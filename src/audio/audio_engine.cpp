#include "audio/audio_engine.hpp"

#include <algorithm>
#include <array>
#include <cctype>
#include <cmath>
#include <cstdint>
#include <cstring>
#include <filesystem>
#include <random>

#ifdef SMBY_HAS_SDL_MIXER
#include <SDL.h>
#include <SDL_mixer.h>
#endif

#ifdef SMBY_HAS_GME
#include <gme/gme.h>
#endif

namespace smby::audio {

namespace {

std::string lowercase_ext(const std::string& path) {
    const std::string ext = std::filesystem::path(path).extension().string();
    std::string out = ext;
    std::transform(out.begin(), out.end(), out.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return out;
}

bool is_standard_music_ext(const std::string& ext) noexcept {
    return ext == ".ogg" || ext == ".mp3" || ext == ".wav";
}

bool is_gme_ext(const std::string& ext) noexcept {
    return ext == ".spc" || ext == ".nsf" || ext == ".gbs" || ext == ".vgm" ||
           ext == ".vgz" || ext == ".hes" || ext == ".kss" || ext == ".sap" || ext == ".ay";
}

#ifdef SMBY_HAS_SDL_MIXER
// Pitch-only detune shifter: WSOLA (waveform-similarity overlap-add) granular pitch shift.
// Grains are read at the detuned rate, but scheduled at the normal output rate with a
// correlation-aligned start position. Pitch changes while playback speed stays the same.
// Unlike a two-tap crossfade shifter, overlapping grains are phase-aligned, so the track is
// not played twice (no echo/doubling).
constexpr int kWsolaGrain = 1024;  // grain length in frames (~23 ms at 44.1 kHz)
constexpr int kWsolaHop = kWsolaGrain / 2;
constexpr int kWsolaSearch = 768;  // +/- alignment search range in frames (~17 ms)
constexpr int kWsolaCorrLen = 128; // correlation window in output frames
constexpr int kGmeLookahead = kWsolaSearch + 2 * kWsolaGrain + 64;

struct PitchSource {
    const short* pcm = nullptr;   // decoded standard-format PCM (mixer format)
    int64_t pcm_frames = 0;
    int64_t pcm_start = 0;
    int pcm_channels = 2;
    const short* ring = nullptr;  // GME stereo PCM history ring
    int64_t ring_frames = 0;
    int64_t ring_total = 0;
    bool use_ring = false;
    int out_channels = 2;

    double channel_at(int64_t idx, int ch) const {
        if (use_ring) {
            if (idx < 0 || idx >= ring_total || ring_frames <= 0) return 0.0;
            if (ring_total - idx > ring_frames) return 0.0;
            const short* fr = ring + (idx % ring_frames) * 2;
            if (out_channels == 1) {
                return 0.5 * (static_cast<double>(fr[0]) + static_cast<double>(fr[1]));
            }
            return static_cast<double>(fr[std::clamp(ch, 0, 1)]);
        }
        if (idx < 0 || !pcm || pcm_frames <= 0) return 0.0;
        int64_t rel = idx + pcm_start;
        if (rel >= pcm_frames || rel < 0) {
            rel %= pcm_frames;
            if (rel < 0) rel += pcm_frames;
        }
        const int cc = std::clamp(ch, 0, pcm_channels - 1);
        return static_cast<double>(pcm[rel * pcm_channels + cc]);
    }

    double sample(double pos, int ch) const {
        const int64_t i0 = static_cast<int64_t>(std::floor(pos));
        const double frac = pos - static_cast<double>(i0);
        const double s0 = channel_at(i0, ch);
        const double s1 = channel_at(i0 + 1, ch);
        return s0 + (s1 - s0) * frac;
    }
};

const std::array<double, kWsolaGrain>& hann_window() {
    static const std::array<double, kWsolaGrain> w = [] {
        std::array<double, kWsolaGrain> a{};
        constexpr double two_pi = 6.283185307179586476925286766559;
        for (int i = 0; i < kWsolaGrain; ++i) {
            a[static_cast<size_t>(i)] =
                0.5 * (1.0 - std::cos(two_pi * static_cast<double>(i) / static_cast<double>(kWsolaGrain)));
        }
        return a;
    }();
    return w;
}

void schedule_grain(const PitchSource& src, double in_pos, double rate,
                    std::vector<double>& acc, int channels) {
    const auto& win = hann_window();
    for (int j = 0; j < kWsolaGrain; ++j) {
        const double pos = in_pos + rate * static_cast<double>(j);
        const double w = win[static_cast<size_t>(j)];
        for (int c = 0; c < channels; ++c) {
            acc[static_cast<size_t>(j) * static_cast<size_t>(channels) + static_cast<size_t>(c)] +=
                src.sample(pos, c) * w;
        }
    }
}

// Find the input offset (relative to center) whose grain head best correlates with the
// reference continuation of the previous grain, so overlap-add stays phase-coherent.
double choose_wsola_offset(const PitchSource& src, double ref_start, double center, double rate) {
    constexpr int L = kWsolaCorrLen;
    double ref[L];
    double ref_energy = 0.0;
    for (int o = 0; o < L; ++o) {
        const double v = src.sample(ref_start + rate * static_cast<double>(o), 0);
        ref[o] = v;
        ref_energy += v * v;
    }
    if (ref_energy < 1e-6) return 0.0;

    auto eval = [&](int delta) -> double {
        const double cand = center + static_cast<double>(delta);
        if (cand < 0.0) return -2.0;
        double cross = 0.0;
        double energy = 0.0;
        for (int o = 0; o < L; ++o) {
            const double cv = src.sample(cand + rate * static_cast<double>(o), 0);
            cross += ref[o] * cv;
            energy += cv * cv;
        }
        if (energy < 1e-9) return -2.0;
        return cross / std::sqrt(energy);
    };

    constexpr int kCoarse = 8;
    int best_delta = 0;
    double best_score = eval(0);
    for (int d = -kWsolaSearch; d <= kWsolaSearch; d += kCoarse) {
        const double sc = eval(d);
        if (sc > best_score) {
            best_score = sc;
            best_delta = d;
        }
    }
    const int fine_lo = std::max(-kWsolaSearch, best_delta - (kCoarse - 1));
    const int fine_hi = std::min(kWsolaSearch, best_delta + (kCoarse - 1));
    for (int d = fine_lo; d <= fine_hi; ++d) {
        if (d == best_delta) continue;
        const double sc = eval(d);
        if (sc > best_score) {
            best_score = sc;
            best_delta = d;
        }
    }
    return static_cast<double>(best_delta);
}

void render_pitch_shifted(const PitchSource& src, short* out, int out_frames,
                          double cents, int volume, detail::PitchShifterState& st,
                          int64_t& frame) {
    const int channels = src.out_channels;
    const double vol = static_cast<double>(volume) / 128.0;
    auto to_short = [](double v) -> short {
        return static_cast<short>(std::clamp<long long>(std::llround(v), -32768LL, 32767LL));
    };

    if (cents == 0.0) {
        // Bypass: no latency or coloring when not detuned.
        st.primed = false;
        for (int f = 0; f < out_frames; ++f) {
            const int64_t t = frame;
            for (int c = 0; c < channels; ++c) {
                out[static_cast<size_t>(f) * channels + static_cast<size_t>(c)] =
                    to_short(src.channel_at(t, c) * vol);
            }
            frame = t + 1;
        }
        return;
    }

    const double rate = std::pow(2.0, cents / 1200.0); // 1 cent = 1/1200 octave
    const size_t acc_size = static_cast<size_t>(kWsolaGrain) * static_cast<size_t>(channels);
    if (!st.primed || st.channels != channels || st.acc.size() != acc_size) {
        st.acc.assign(acc_size, 0.0);
        st.channels = channels;
        st.emit_off = 0;
        st.base_out = frame;
        st.in_pos = static_cast<double>(frame);
        schedule_grain(src, st.in_pos, rate, st.acc, channels);
        st.primed = true;
    }

    const size_t hop_values = static_cast<size_t>(kWsolaHop) * static_cast<size_t>(channels);
    for (int f = 0; f < out_frames; ++f) {
        const double* a = st.acc.data() +
                          static_cast<size_t>(st.emit_off) * static_cast<size_t>(channels);
        for (int c = 0; c < channels; ++c) {
            out[static_cast<size_t>(f) * channels + static_cast<size_t>(c)] =
                to_short(a[c] * vol);
        }
        ++frame;
        ++st.emit_off;
        if (st.emit_off == kWsolaHop) {
            // The emitted hop is complete; shift the window and add the next aligned grain.
            std::move(st.acc.begin() + static_cast<std::ptrdiff_t>(hop_values), st.acc.end(),
                      st.acc.begin());
            std::fill(st.acc.end() - static_cast<std::ptrdiff_t>(hop_values), st.acc.end(), 0.0);
            st.base_out += kWsolaHop;
            st.emit_off = 0;
            const double ref_start = st.in_pos + rate * static_cast<double>(kWsolaHop);
            const double center = static_cast<double>(st.base_out);
            st.in_pos = center + choose_wsola_offset(src, ref_start, center, rate);
            schedule_grain(src, st.in_pos, rate, st.acc, channels);
        }
    }
}
#endif

} // namespace

bool AudioEngine::is_gme_path(const std::string& path) noexcept {
    return is_gme_ext(lowercase_ext(path));
}

std::vector<std::string> AudioEngine::discover_music_tracks(const std::string& music_dir) {
    std::vector<std::string> tracks;
    std::error_code ec;
    if (!std::filesystem::is_directory(music_dir, ec)) {
        return tracks;
    }
    for (const auto& entry : std::filesystem::directory_iterator(music_dir, ec)) {
        if (!entry.is_regular_file(ec)) continue;
        const std::string full = entry.path().string();
        const std::string ext = lowercase_ext(full);
        bool supported = is_standard_music_ext(ext);
#ifdef SMBY_HAS_GME
        supported = supported || is_gme_ext(ext);
#endif
        if (supported) {
            tracks.push_back(full);
        }
    }
    std::sort(tracks.begin(), tracks.end(), [](const std::string& a, const std::string& b) {
        std::string na = std::filesystem::path(a).filename().string();
        std::string nb = std::filesystem::path(b).filename().string();
        std::transform(na.begin(), na.end(), na.begin(),
                       [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
        std::transform(nb.begin(), nb.end(), nb.begin(),
                       [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
        return na < nb;
    });
    return tracks;
}

void AudioEngine::gme_hook_cb(void* udata, unsigned char* stream, int len) {
#if defined(SMBY_HAS_SDL_MIXER) && defined(SMBY_HAS_GME)
    auto* self = static_cast<AudioEngine*>(udata);
    if (!self || !self->gme_emu_ || self->music_paused_.load() || len <= 0) {
        std::memset(stream, 0, static_cast<size_t>(len));
        return;
    }
    auto* emu = static_cast<Music_Emu*>(self->gme_emu_);
    int freq = 0, channels = 0;
    Uint16 fmt = 0;
    Mix_QuerySpec(&freq, &fmt, &channels);
    channels = std::max(1, channels);
    const int total_shorts = len / static_cast<int>(sizeof(short));
    const int frames = total_shorts / channels;
    if (frames <= 0) {
        std::memset(stream, 0, static_cast<size_t>(len));
        return;
    }
    // GME always renders stereo PCM at normal tempo. Generate input ahead of the output
    // position because WSOLA grains read into the future; detune is applied afterwards.
    const int64_t oldest_needed =
        std::max<int64_t>(0, self->pitch_out_frame_ - kWsolaSearch - kWsolaHop - 16);
    const int64_t target_gen = self->pitch_out_frame_ + frames + kGmeLookahead;
    const size_t need_frames = static_cast<size_t>(target_gen - oldest_needed + frames + 16);
    if (self->gme_ring_.size() < need_frames * 2u) {
        const int64_t old_frames = static_cast<int64_t>(self->gme_ring_.size() / 2u);
        std::vector<short> grown(need_frames * 2u, 0);
        if (old_frames > 0) {
            const int64_t keep = std::min<int64_t>(self->gme_ring_total_, old_frames);
            for (int64_t i = 0; i < keep; ++i) {
                const int64_t abs = self->gme_ring_total_ - keep + i;
                const int64_t old_slot = abs % old_frames;
                const int64_t new_slot = abs % static_cast<int64_t>(need_frames);
                grown[new_slot * 2] = self->gme_ring_[old_slot * 2];
                grown[new_slot * 2 + 1] = self->gme_ring_[old_slot * 2 + 1];
            }
        }
        self->gme_ring_.swap(grown);
    }
    const int64_t ring_frames = static_cast<int64_t>(self->gme_ring_.size() / 2u);
    while (self->gme_ring_total_ < target_gen) {
        if (gme_track_ended(emu)) {
            gme_start_track(emu, 0);
            gme_set_fade(emu, -1);
        }
        const int chunk = static_cast<int>(std::min<int64_t>(1024, target_gen - self->gme_ring_total_));
        self->gme_block_.resize(static_cast<size_t>(chunk) * 2u);
        const bool ok = gme_play(emu, chunk * 2, self->gme_block_.data()) == nullptr;
        for (int f = 0; f < chunk; ++f) {
            const int64_t abs = self->gme_ring_total_ + f;
            const int64_t slot = abs % ring_frames;
            if (ok) {
                self->gme_ring_[slot * 2] = self->gme_block_[static_cast<size_t>(f) * 2];
                self->gme_ring_[slot * 2 + 1] = self->gme_block_[static_cast<size_t>(f) * 2 + 1];
            } else {
                self->gme_ring_[slot * 2] = 0;
                self->gme_ring_[slot * 2 + 1] = 0;
            }
        }
        self->gme_ring_total_ += chunk;
        if (!ok) break;
    }

    PitchSource src;
    src.use_ring = true;
    src.ring = self->gme_ring_.data();
    src.ring_frames = ring_frames;
    src.ring_total = self->gme_ring_total_;
    src.out_channels = channels;
    const int vol = std::clamp(self->music_volume_.load(), 0, 128);
    const double cents = static_cast<double>(self->music_detune_cents_.load());
    render_pitch_shifted(src, reinterpret_cast<short*>(stream), frames, cents, vol,
                         self->pitch_state_, self->pitch_out_frame_);
#else
    (void)udata;
    if (stream && len > 0) {
        std::memset(stream, 0, static_cast<size_t>(len));
    }
#endif
}

void AudioEngine::pcm_hook_cb(void* udata, unsigned char* stream, int len) {
#if defined(SMBY_HAS_SDL_MIXER)
    auto* self = static_cast<AudioEngine*>(udata);
    if (!stream || len <= 0) return;
    if (!self || !self->pcm_music_ || self->music_paused_.load()) {
        std::memset(stream, 0, static_cast<size_t>(len));
        return;
    }
    auto* chunk = static_cast<Mix_Chunk*>(self->pcm_music_);
    const int channels = std::max(1, self->pcm_channels_);
    const int frames = len / (2 * channels);
    if (!chunk->abuf || frames <= 0) {
        std::memset(stream, 0, static_cast<size_t>(len));
        return;
    }
    const int64_t total_frames =
        static_cast<int64_t>(chunk->alen) / (static_cast<int64_t>(sizeof(short)) * channels);
    if (total_frames <= 0) {
        std::memset(stream, 0, static_cast<size_t>(len));
        return;
    }
    PitchSource src;
    src.use_ring = false;
    src.pcm = reinterpret_cast<const short*>(chunk->abuf);
    src.pcm_frames = total_frames;
    src.pcm_start = self->pcm_start_frame_;
    src.pcm_channels = channels;
    src.out_channels = channels;
    const int vol = std::clamp(self->music_volume_.load(), 0, 128);
    const double cents = static_cast<double>(self->music_detune_cents_.load());
    render_pitch_shifted(src, reinterpret_cast<short*>(stream), frames, cents, vol,
                         self->pitch_state_, self->pitch_out_frame_);
#else
    (void)udata;
    if (stream && len > 0) std::memset(stream, 0, static_cast<size_t>(len));
#endif
}

bool AudioEngine::init(bool disable_sound, bool disable_music, bool force_single_channel) {
    disable_sound_ = disable_sound;
    disable_music_ = disable_music;
    force_single_channel_ = force_single_channel;
    if (disable_sound_ && disable_music_) {
        initialized_ = true;
        return true;
    }
#ifdef SMBY_HAS_SDL_MIXER
    if ((SDL_WasInit(SDL_INIT_AUDIO) & SDL_INIT_AUDIO) == 0) {
        if (SDL_InitSubSystem(SDL_INIT_AUDIO | SDL_INIT_JOYSTICK) != 0) {
            return false;
        }
    }
    int freq = 0, channels = 0;
    Uint16 format = 0;
    if (Mix_QuerySpec(&freq, &format, &channels) == 0) {
        if (Mix_OpenAudio(44100, AUDIO_S16SYS, force_single_channel_ ? 1 : 2, 512) < 0) {
            return false;
        }
        owns_mixer_ = true;
        Mix_AllocateChannels(32);
    } else {
        owns_mixer_ = false;
    }
#endif
    initialized_ = true;
    return true;
}

void AudioEngine::shutdown() {
#ifdef SMBY_HAS_SDL_MIXER
    halt_music();
    for (auto& [id, ptr] : sfx_chunks_) {
        if (ptr) Mix_FreeChunk(static_cast<Mix_Chunk*>(ptr));
    }
    sfx_chunks_.clear();
    if (initialized_ && owns_mixer_) {
        Mix_CloseAudio();
        owns_mixer_ = false;
    }
#endif
    initialized_ = false;
}

bool AudioEngine::is_playing() const noexcept {
#ifdef SMBY_HAS_SDL_MIXER
    if (!initialized_ || disable_music_) return false;
    if (gme_emu_) return true;
    if (pcm_music_) return true;
    return current_music_ != nullptr && Mix_PlayingMusic() != 0;
#else
    return false;
#endif
}

bool AudioEngine::load_and_play_music(const std::string& path, int loops, bool random_start_pos) {
    if (!initialized_ || disable_music_ || path.empty()) return false;
#ifdef SMBY_HAS_SDL_MIXER
    if (!random_start_pos && current_music_path_ == path && is_playing()) {
        resume_music();
        return true;
    }
    halt_music();
    music_paused_.store(false);
    last_start_pos_sec_ = 0.0;

    static thread_local std::mt19937 rng{std::random_device{}()};

    if (is_gme_path(path)) {
#ifdef SMBY_HAS_GME
        Music_Emu* emu = nullptr;
        int freq = 44100;
        int channels = 2;
        Uint16 fmt = 0;
        Mix_QuerySpec(&freq, &fmt, &channels);
        if (gme_open_file(path.c_str(), &emu, freq > 0 ? freq : 44100) != nullptr || !emu) {
            return false;
        }
        if (gme_start_track(emu, 0) != nullptr) {
            gme_delete(emu);
            return false;
        }
        // Keep track looping indefinitely (no auto-fade stop)
        gme_set_fade(emu, -1);

        if (random_start_pos) {
            gme_info_t* info = nullptr;
            int play_len = 60000;
            if (gme_track_info(emu, &info, 0) == nullptr && info) {
                if (info->play_length > 0) {
                    play_len = info->play_length;
                } else if (info->length > 0) {
                    play_len = info->length;
                }
                gme_free_info(info);
            }
            const int max_ms = std::clamp(play_len / 2, 4000, 12000);
            std::uniform_int_distribution<int> dist(0, max_ms);
            const int offset_ms = dist(rng);
            if (offset_ms > 0) {
                gme_seek(emu, offset_ms);
            }
            last_start_pos_sec_ = static_cast<double>(offset_ms) / 1000.0;
        }

        gme_emu_ = emu;
        gme_ring_.clear();
        gme_ring_total_ = 0;
        pitch_state_ = detail::PitchShifterState{};
        pitch_out_frame_ = 0;
        current_music_path_ = path;
        Mix_HookMusic(gme_hook_cb, this);
        return true;
#else
        return false;
#endif
    }

    // Standard formats: decode to PCM (Mix_LoadWAV supports OGG/MP3/WAV) and render through
    // Mix_HookMusic so live detune can pitch-shift by resampling.
    Mix_Chunk* chunk = Mix_LoadWAV(path.c_str());
    if (!chunk) {
        return false;
    }
    int mixer_freq = 0, mixer_channels = 0;
    Uint16 mixer_fmt = 0;
    Mix_QuerySpec(&mixer_freq, &mixer_fmt, &mixer_channels);
    pcm_channels_ = std::max(1, mixer_channels);
    pcm_freq_ = mixer_freq > 0 ? mixer_freq : 44100;
    pcm_music_ = chunk;
    current_music_path_ = path;
    pcm_start_frame_ = 0;
    pitch_state_ = detail::PitchShifterState{};
    pitch_out_frame_ = 0;
    const int64_t total_frames =
        static_cast<int64_t>(chunk->alen) / (static_cast<int64_t>(sizeof(short)) * pcm_channels_);
    if (random_start_pos && total_frames > 0) {
        const double dur = static_cast<double>(total_frames) / static_cast<double>(pcm_freq_);
        if (dur > 4.0) {
            std::uniform_real_distribution<double> dist(0.0, dur * 0.65);
            const double pos = dist(rng);
            if (pos > 0.0) {
                pcm_start_frame_ = static_cast<int64_t>(pos * static_cast<double>(pcm_freq_));
                last_start_pos_sec_ = pos;
            }
        }
    }
    (void)loops;
    Mix_HookMusic(pcm_hook_cb, this);
    return true;
#else
    (void)path;
    (void)loops;
    (void)random_start_pos;
    return false;
#endif
}

void AudioEngine::fade_out_music(int ms) {
#ifdef SMBY_HAS_SDL_MIXER
    if (initialized_ && !disable_music_) {
        if (gme_emu_ || pcm_music_) {
            halt_music();
        } else {
            Mix_FadeOutMusic(ms);
        }
    }
#else
    (void)ms;
#endif
}

void AudioEngine::set_music_volume(int volume_0_to_128) {
    const int v = std::clamp(volume_0_to_128, 0, 128);
    music_volume_.store(v);
#ifdef SMBY_HAS_SDL_MIXER
    if (initialized_ && !disable_music_) {
        Mix_VolumeMusic(v);
    }
#endif
}

void AudioEngine::set_music_detune_cents(int cents) {
    music_detune_cents_.store(std::clamp(cents, -1200, 1200));
}

void AudioEngine::halt_music() {
#ifdef SMBY_HAS_SDL_MIXER
    if (initialized_) {
        // Always unhook BEFORE deleting gme/pcm state so the SDL audio thread cannot race!
        if (gme_emu_ || pcm_music_) {
            Mix_HookMusic(nullptr, nullptr);
        }
        if (gme_emu_) {
#ifdef SMBY_HAS_GME
            gme_delete(static_cast<Music_Emu*>(gme_emu_));
#endif
            gme_emu_ = nullptr;
        }
        if (pcm_music_) {
            Mix_FreeChunk(static_cast<Mix_Chunk*>(pcm_music_));
            pcm_music_ = nullptr;
        }
        gme_ring_.clear();
        gme_ring_total_ = 0;
        pitch_state_ = detail::PitchShifterState{};
        pitch_out_frame_ = 0;
        pcm_start_frame_ = 0;
        if (current_music_) {
            Mix_HaltMusic();
            Mix_FreeMusic(static_cast<Mix_Music*>(current_music_));
            current_music_ = nullptr;
        }
        music_paused_.store(false);
        current_music_path_.clear();
    }
#endif
}

void AudioEngine::pause_music() {
    music_paused_.store(true);
#ifdef SMBY_HAS_SDL_MIXER
    if (initialized_ && !disable_music_ && !gme_emu_) {
        Mix_PauseMusic();
    }
#endif
}

void AudioEngine::resume_music() {
    music_paused_.store(false);
#ifdef SMBY_HAS_SDL_MIXER
    if (initialized_ && !disable_music_ && !gme_emu_) {
        Mix_ResumeMusic();
    }
#endif
}

bool AudioEngine::load_sfx(int sfx_id, const std::string& path) {
    if (!initialized_ || disable_sound_) return false;
#ifdef SMBY_HAS_SDL_MIXER
    Mix_Chunk* chk = Mix_LoadWAV(path.c_str());
    if (!chk) return false;
    auto it = sfx_chunks_.find(sfx_id);
    if (it != sfx_chunks_.end() && it->second) {
        Mix_FreeChunk(static_cast<Mix_Chunk*>(it->second));
    }
    sfx_chunks_[sfx_id] = chk;
    return true;
#else
    (void)sfx_id;
    (void)path;
    return false;
#endif
}

bool AudioEngine::load_sfx_from_memory(int sfx_id, const unsigned char* data, std::size_t size) {
    if (!initialized_ || disable_sound_ || !data || size == 0) return false;
#ifdef SMBY_HAS_SDL_MIXER
    SDL_RWops* rw = SDL_RWFromConstMem(data, static_cast<int>(size));
    if (!rw) return false;
    Mix_Chunk* chk = Mix_LoadWAV_RW(rw, 1);
    if (!chk) return false;
    auto it = sfx_chunks_.find(sfx_id);
    if (it != sfx_chunks_.end() && it->second) {
        Mix_FreeChunk(static_cast<Mix_Chunk*>(it->second));
    }
    sfx_chunks_[sfx_id] = chk;
    return true;
#else
    (void)sfx_id;
    return false;
#endif
}

bool AudioEngine::play_sfx(int sfx_id, int channel, int volume) {
    if (!initialized_ || disable_sound_) return false;
#ifdef SMBY_HAS_SDL_MIXER
    auto it = sfx_chunks_.find(sfx_id);
    if (it == sfx_chunks_.end() || !it->second) return false;
    auto* chunk = static_cast<Mix_Chunk*>(it->second);
    if (volume >= 0) {
        Mix_VolumeChunk(chunk, std::clamp(volume, 0, 128));
    }
    return Mix_PlayChannelTimed(channel, chunk, 0, -1) >= 0;
#else
    (void)sfx_id;
    (void)channel;
    (void)volume;
    return false;
#endif
}

} // namespace smby::audio
