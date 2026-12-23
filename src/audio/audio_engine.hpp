#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

namespace smby::audio {

namespace detail {
// State of the WSOLA pitch-only detune shifter (one instance per audio engine).
struct PitchShifterState {
    std::vector<double> acc; // grain overlap-add accumulator (kWsolaGrain frames x channels)
    int channels = 0;
    int emit_off = 0;
    bool primed = false;
    double in_pos = 0.0;     // input-frame position of the last scheduled grain
    int64_t base_out = 0;    // output frame position of acc[0]
};
} // namespace detail

// Cross-platform SDL2_mixer + optional libgme (SPC/NSF/GBS/VGM/HES/KSS/SAP/AY) audio engine
// matching SMBX-38A's 87 SDL2MixerVB.dll imports (0x5cbf6a..0x5ce1de).
class AudioEngine {
public:
    bool init(bool disable_sound, bool disable_music, bool force_single_channel);
    void shutdown();

    static std::vector<std::string> discover_music_tracks(const std::string& music_dir);

    bool load_and_play_music(const std::string& path, int loops = -1, bool random_start_pos = false);
    void fade_out_music(int ms = 500);
    void set_music_volume(int volume_0_to_128);
    void set_music_detune_cents(int cents);
    int music_detune_cents() const noexcept { return music_detune_cents_.load(); }
    void halt_music();
    void pause_music();
    void resume_music();

    bool load_sfx(int sfx_id, const std::string& path);
    bool load_sfx_from_memory(int sfx_id, const unsigned char* data, std::size_t size);
    bool play_sfx(int sfx_id, int channel = -1, int volume = -1);

    bool is_initialized() const noexcept { return initialized_; }
    bool is_playing() const noexcept;
    bool is_paused() const noexcept { return music_paused_.load(); }
    double last_start_position_sec() const noexcept { return last_start_pos_sec_; }
    const std::string& current_music_path() const noexcept { return current_music_path_; }

private:
    static bool is_gme_path(const std::string& path) noexcept;
    static void gme_hook_cb(void* udata, unsigned char* stream, int len);
    static void pcm_hook_cb(void* udata, unsigned char* stream, int len);

    bool initialized_ = false;
    bool owns_mixer_ = false;
    bool disable_sound_ = false;
    bool disable_music_ = false;
    bool force_single_channel_ = false;
    void* current_music_ = nullptr;
    void* gme_emu_ = nullptr;
    void* pcm_music_ = nullptr;
    int pcm_channels_ = 2;
    int pcm_freq_ = 44100;
    // Pitch-only detune shifter state (WSOLA granular overlap-add; playback speed stays unchanged)
    std::vector<short> gme_ring_;
    std::vector<short> gme_block_;
    int64_t gme_ring_total_ = 0;
    detail::PitchShifterState pitch_state_;
    int64_t pitch_out_frame_ = 0;
    int64_t pcm_start_frame_ = 0;
    std::atomic<bool> music_paused_{false};
    std::atomic<int> music_volume_{128};
    std::atomic<int> music_detune_cents_{0};
    double last_start_pos_sec_ = 0.0;
    std::string current_music_path_;
    std::unordered_map<int, void*> sfx_chunks_;
};

} // namespace smby::audio
