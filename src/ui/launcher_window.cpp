#include "ui/launcher_window.hpp"

#include "ui/launcher_font_data.hpp"
#include "ui/launcher_logo_data.hpp"
#include "ui/launcher_sfx_data.hpp"
#include "ui/launcher_sheet_data.hpp"

#include <QByteArray>
#include <QDate>
#include <QDateTime>
#include <QDir>
#include <QFileInfo>
#include <QFont>
#include <QFontDatabase>
#include <QGuiApplication>
#include <QKeyEvent>
#include <QMenu>
#include <QMouseEvent>
#include <QPainter>
#include <QPainterPath>
#include <QPen>
#include <QScreen>
#include <QVector>
#include <QWheelEvent>

#include <algorithm>
#include <array>
#include <cmath>
#include <filesystem>
#include <limits>
#include <random>

namespace smby::ui {

namespace {

constexpr int kBgSrcW = 512;
constexpr int kBgSrcH = 384;
constexpr int kMaxMusicVol = 96;
// Launcher music detune (pitch shift in cents): +/-1200 cents = +/-1 octave
constexpr int kDetuneMaxCents = 1200;
constexpr int kDetuneWheelCentsPerNotch = 10;
// Launcher animation timer: ~90 fps for smoother background, logo bob and fades
constexpr int kLauncherFrameMs = 11; // 1000 / 90
// Launcher text fonts (embedded in launcher_font_data.hpp)
constexpr char kLauncherFontFamily[] = "Archivo Narrow";
constexpr char kSettingsFontFamily[] = "Mario64"; // SM64 in-game pixel font recreation

// Centered Settings box: slightly larger than 75% and pitch black (376x244 inside 452x296)
constexpr int kSettingsBoxW = 376;
constexpr int kSettingsBoxH = 244;
constexpr int kSettingsBoxX = (LauncherWindow::kWindowW - kSettingsBoxW) / 2;
constexpr int kSettingsBoxY = (LauncherWindow::kWindowH - kSettingsBoxH) / 2;

void ensure_launcher_fonts_loaded() {
    static const bool loaded = []() {
        QFontDatabase::addApplicationFontFromData(QByteArray::fromRawData(
            reinterpret_cast<const char*>(kArchivoNarrowRegularTtf),
            static_cast<int>(kArchivoNarrowRegularTtfSize)));
        QFontDatabase::addApplicationFontFromData(QByteArray::fromRawData(
            reinterpret_cast<const char*>(kArchivoNarrowBoldTtf),
            static_cast<int>(kArchivoNarrowBoldTtfSize)));
        QFontDatabase::addApplicationFontFromData(QByteArray::fromRawData(
            reinterpret_cast<const char*>(kArchivoNarrowBoldItalicTtf),
            static_cast<int>(kArchivoNarrowBoldItalicTtfSize)));
        QFontDatabase::addApplicationFontFromData(QByteArray::fromRawData(
            reinterpret_cast<const char*>(kSm64FontTtf),
            static_cast<int>(kSm64FontTtfSize)));
        return true;
    }();
    (void)loaded;
}

// Exact 4 seasonal 7-color palettes recovered from smbxgame.exe (0x6c9ab0..0x6ca15b).
// Order: Spring (0), Summer (1), Autumn (2), Winter (3).
constexpr std::array<std::array<uint32_t, 7>, 4> kSeasonalPalettes = {{
    {{0x005810u, 0x206800u, 0x407800u, 0x608800u, 0x88A000u, 0xA8B800u, 0xF8E0B0u}}, // Spring
    {{0x007805u, 0x3B8700u, 0x609500u, 0x80A300u, 0xA3B700u, 0xBECA00u, 0xFAE997u}}, // Summer
    {{0x003905u, 0x3B4800u, 0x605800u, 0x806900u, 0xA38400u, 0xBEA100u, 0xFAD497u}}, // Autumn
    {{0x000C58u, 0x004168u, 0x006678u, 0x008844u, 0x00A084u, 0x00B88Du, 0xB0F8C9u}}, // Winter
}};

// Main menu item IDs
constexpr int kCmdStartGame = 0;
constexpr int kCmdLevelEditor = 1;
constexpr int kCmdSettings = 2;
constexpr int kCmdExit = 3;

// Settings item IDs (mirroring 0x6cc444..0x6cc826)
constexpr int kOptDisableMusic = 10;
constexpr int kOptDisableSound = 11;
constexpr int kOptDisableFrameSkip = 12;
constexpr int kOptFullscreen = 13;
constexpr int kOptShowFps = 14;
constexpr int kOptSelfCheck = 15;
constexpr int kOptBack = 16;

// Built-in retro Jukebox control IDs
constexpr int kJukePrev = 20;
constexpr int kJukePick = 21;
constexpr int kJukeNext = 22;
constexpr int kJukeToggle = 23;

// Launcher sound effect IDs
constexpr int kSfxSettingsOpen = 1;
constexpr int kSfxSettingsOpenVolume = 48; // 0..128, quieter than full volume

double compute_initial_season_phase() {
    const QDate today = QDate::currentDate();
    QDate mar15(today.year(), 3, 15);
    if (today < mar15) {
        mar15 = QDate(today.year() - 1, 3, 15);
    }
    const QDate next_mar15 = mar15.addYears(1);
    const double days_in_year = static_cast<double>(std::max(1, static_cast<int>(mar15.daysTo(next_mar15))));
    const double days_elapsed = static_cast<double>(mar15.daysTo(today));
    return std::fmod((days_elapsed / days_in_year) * 4.0, 4.0);
}

std::vector<uint8_t> build_background_indices(const QImage& src_rgb) {
    const QImage rgb = src_rgb.convertToFormat(QImage::Format_RGB32);
    const int w = rgb.width();
    const int h = rgb.height();
    std::vector<uint8_t> indices(static_cast<size_t>(w) * static_cast<size_t>(h), 0);
    const auto& base_pal = kSeasonalPalettes[0];

    for (int y = 0; y < h; ++y) {
        const QRgb* src_row = reinterpret_cast<const QRgb*>(rgb.constScanLine(y));
        uint8_t* dst_row = indices.data() + static_cast<size_t>(y) * static_cast<size_t>(w);
        for (int x = 0; x < w; ++x) {
            const int sr = qRed(src_row[x]);
            const int sg = qGreen(src_row[x]);
            const int sb = qBlue(src_row[x]);
            int best_idx = 0;
            int best_dist = std::numeric_limits<int>::max();
            for (int i = 0; i < 7; ++i) {
                const uint32_t pc = base_pal[static_cast<size_t>(i)];
                const int dr = sr - static_cast<int>((pc >> 16) & 0xFFu);
                const int dg = sg - static_cast<int>((pc >> 8) & 0xFFu);
                const int db = sb - static_cast<int>(pc & 0xFFu);
                const int dist = dr * dr + dg * dg + db * db;
                if (dist < best_dist) {
                    best_dist = dist;
                    best_idx = i;
                }
            }
            dst_row[x] = static_cast<uint8_t>(best_idx);
        }
    }
    return indices;
}

QString track_display_stem(const std::string& path) {
    return QString::fromStdString(std::filesystem::path(path).stem().string());
}

} // namespace

uint32_t LauncherWindow::sample_seasonal_color(double phase_0_to_4, int color_index) noexcept {
    const int ci = std::clamp(color_index, 0, 6);
    double wrapped = std::fmod(phase_0_to_4, 4.0);
    if (wrapped < 0.0) {
        wrapped += 4.0;
    }
    const int idx0 = static_cast<int>(std::floor(wrapped)) % 4;
    const int idx1 = (idx0 + 1) % 4;
    const double t = wrapped - std::floor(wrapped);

    const uint32_t c0 = kSeasonalPalettes[static_cast<size_t>(idx0)][static_cast<size_t>(ci)];
    const uint32_t c1 = kSeasonalPalettes[static_cast<size_t>(idx1)][static_cast<size_t>(ci)];

    const int r0 = static_cast<int>((c0 >> 16) & 0xFFu);
    const int g0 = static_cast<int>((c0 >> 8) & 0xFFu);
    const int b0 = static_cast<int>(c0 & 0xFFu);

    const int r1 = static_cast<int>((c1 >> 16) & 0xFFu);
    const int g1 = static_cast<int>((c1 >> 8) & 0xFFu);
    const int b1 = static_cast<int>(c1 & 0xFFu);

    const int r = std::clamp(static_cast<int>(std::llround(r0 + (r1 - r0) * t)), 0, 255);
    const int g = std::clamp(static_cast<int>(std::llround(g0 + (g1 - g0) * t)), 0, 255);
    const int b = std::clamp(static_cast<int>(std::llround(b0 + (b1 - b0) * t)), 0, 255);
    return (static_cast<uint32_t>(r) << 16) |
           (static_cast<uint32_t>(g) << 8) |
           static_cast<uint32_t>(b);
}

LauncherWindow::LauncherWindow(const std::string& data_dir, QWidget* parent)
    : QWidget(parent), data_dir_(data_dir) {
    setWindowFlags(Qt::FramelessWindowHint | Qt::Window);
    setAttribute(Qt::WA_OpaquePaintEvent, true);
    setFixedSize(kWindowW, kWindowH);
    setMouseTracking(true);
    setFocusPolicy(Qt::StrongFocus);
    setWindowTitle(QStringLiteral("Super Mario Bros. X by 38A"));

    // Start fully transparent for authentic SMBX-38A fade-in (0x6cea88 + 0x6cf10c)
    fade_state_ = FadeState::FadingIn;
    fade_alpha_ = 0;
    setWindowOpacity(0.0);

    ensure_launcher_fonts_loaded();
    config_.load_from_file(data_dir_ + "/config.cfg");
    base_palette_phase_ = compute_initial_season_phase();
    t0_ms_ = static_cast<int64_t>(QDateTime::currentMSecsSinceEpoch() & 0x7FFFFFFFLL);
    elapsed_.start();

    load_assets();
    update_palette(0.0);
    init_jukebox();
    rebuild_menu_items();
    rebuild_jukebox_rects();

    if (const QScreen* screen = QGuiApplication::primaryScreen()) {
        const QRect avail = screen->availableGeometry();
        move(avail.center() - QPoint(kWindowW / 2, kWindowH / 2));
    }

    anim_timer_.setTimerType(Qt::PreciseTimer);
    connect(&anim_timer_, &QTimer::timeout, this, [this]() {
        current_dt_ms_ = static_cast<double>(elapsed_.elapsed());
        update_palette(current_dt_ms_);

        if (fade_state_ == FadeState::FadingIn) {
            // Smooth synced window + music fade-in (~350ms at 90 fps)
            fade_alpha_ = std::min(255, fade_alpha_ + 8);
            setWindowOpacity(static_cast<double>(fade_alpha_) / 255.0);
            audio_.set_music_volume((fade_alpha_ * kMaxMusicVol) / 255);
            if (fade_alpha_ >= 255) {
                fade_state_ = FadeState::Idle;
            }
        } else if (fade_state_ == FadeState::FadingOut) {
            // Smooth synced window + music fade-out (~280ms at 90 fps)
            fade_alpha_ = std::max(0, fade_alpha_ - 10);
            setWindowOpacity(static_cast<double>(fade_alpha_) / 255.0);
            audio_.set_music_volume((fade_alpha_ * kMaxMusicVol) / 255);
            if (fade_alpha_ <= 0) {
                anim_timer_.stop();
                audio_.shutdown();
                if (pending_action_ == kCmdStartGame) {
                    emit startGameRequested();
                } else if (pending_action_ == kCmdLevelEditor) {
                    emit openEditorRequested();
                } else {
                    emit exitRequested();
                }
                return;
            }
        }

        update();
    });
    anim_timer_.start(kLauncherFrameMs);
}

LauncherWindow::~LauncherWindow() {
    anim_timer_.stop();
    audio_.shutdown();
}

void LauncherWindow::load_assets() {
    QImage sheet;
    if (!sheet.loadFromData(kLauncherSheetPng, static_cast<int>(kLauncherSheetPngSize), "PNG")) {
        return;
    }
    if (sheet.width() >= kBgSrcW && sheet.height() >= kBgSrcH) {
        bg_indices_ = build_background_indices(sheet.copy(0, 0, kBgSrcW, kBgSrcH));
        bg_rgb_ = QImage(kBgSrcW, kBgSrcH, QImage::Format_RGB32);
    }
    QImage logo;
    if (logo.loadFromData(kLauncherLogoPng, static_cast<int>(kLauncherLogoPngSize), "PNG")) {
        // Scale 2x nearest-neighbor, matching the original GdiTransparentBlt at 0x6cb1bf
        logo_scaled_ = logo.scaled(logo.width() * 2, logo.height() * 2,
                                   Qt::IgnoreAspectRatio, Qt::FastTransformation);
    }
}

void LauncherWindow::ensure_bg_warp() {
    const int w = kWindowW;
    const int h = kWindowH;
    const size_t n = static_cast<size_t>(w) * static_cast<size_t>(h);
    if (bg_warp_dx_.size() == n && bg_warp_dy_.size() == n && !bg_warped_.isNull()) {
        return;
    }
    bg_warp_dx_.resize(n);
    bg_warp_dy_.resize(n);
    // Inverse fisheye (pincushion): sample closer to the center near the edges, so the
    // center looks compressed and the edges pull the background outward.
    const double cx = (w - 1) * 0.5;
    const double cy = (h - 1) * 0.5;
    // Effect radius in pixels: bend is kept near the edges (corner distance = 270 px)
    // and the center stays flat. Raise radius_px to push the bend closer to the edges.
    const double radius_px = 340.0;
    const double strength = 0.7; // 0 = flat, higher = stronger pincushion near edges
    for (int y = 0; y < h; ++y) {
        for (int x = 0; x < w; ++x) {
            const double dx = static_cast<double>(x) - cx;
            const double dy = static_cast<double>(y) - cy;
            const double r = std::hypot(dx, dy) / radius_px;
            const double r4 = r * r * r * r; // r^4 keeps the center flat
            const double factor = std::max(0.2, 1.0 - strength * r4);
            const size_t i = static_cast<size_t>(y) * static_cast<size_t>(w) + static_cast<size_t>(x);
            // 2 screen pixels = 1 background pixel.
            bg_warp_dx_[i] = static_cast<float>(dx * 0.5 * factor);
            bg_warp_dy_[i] = static_cast<float>(dy * 0.5 * factor);
        }
    }
    bg_warped_ = QImage(w, h, QImage::Format_RGB32);
}

void LauncherWindow::init_jukebox() {
    tracks_ = audio::AudioEngine::discover_music_tracks(data_dir_ + "/music");
    audio_.init(config_.disable_sound, config_.disable_music, config_.force_single_channel);
    // Preload the Settings sound so the click only starts playback (no load delay).
    audio_.load_sfx_from_memory(kSfxSettingsOpen, kSettingsOpenSfxWav, kSettingsOpenSfxWavSize);
    audio_.set_music_volume(0); // ramped smoothly with fade-in
    // Start with a random detune value in [-1200, +1200] cents
    std::mt19937 detune_rng{std::random_device{}()};
    std::uniform_int_distribution<int> detune_dist(-kDetuneMaxCents, kDetuneMaxCents);
    detune_cents_ = detune_dist(detune_rng);
    audio_.set_music_detune_cents(detune_cents_);
    if (!tracks_.empty()) {
        std::mt19937 rng{std::random_device{}()};
        std::uniform_int_distribution<int> dist(0, static_cast<int>(tracks_.size()) - 1);
        current_track_idx_ = dist(rng);
        if (!config_.disable_music) {
            play_track(current_track_idx_, true);
        }
    }
}

void LauncherWindow::play_track(int index, bool random_start_pos) {
    if (tracks_.empty()) {
        return;
    }
    const int n = static_cast<int>(tracks_.size());
    current_track_idx_ = ((index % n) + n) % n;
    if (config_.disable_music) {
        return;
    }
    if (!audio_.is_initialized()) {
        audio_.init(config_.disable_sound, false, config_.force_single_channel);
    }
    audio_.set_music_volume((fade_alpha_ * kMaxMusicVol) / 255);
    audio_.load_and_play_music(tracks_[static_cast<size_t>(current_track_idx_)], -1, random_start_pos);
}

void LauncherWindow::play_random_track() {
    if (tracks_.empty()) {
        return;
    }
    std::mt19937 rng{std::random_device{}()};
    std::uniform_int_distribution<int> dist(0, static_cast<int>(tracks_.size()) - 1);
    int next_idx = dist(rng);
    if (tracks_.size() > 1 && next_idx == current_track_idx_) {
        next_idx = (next_idx + 1) % static_cast<int>(tracks_.size());
    }
    if (config_.disable_music) {
        config_.disable_music = false;
        save_config();
        audio_.shutdown();
        audio_.init(config_.disable_sound, false, config_.force_single_channel);
    }
    play_track(next_idx, true);
}

QString LauncherWindow::current_track_short_name() const {
    if (current_track_idx_ < 0 || current_track_idx_ >= static_cast<int>(tracks_.size())) {
        return QStringLiteral("(no music)");
    }
    // Full track name: long names scroll in the jukebox instead of being cut short.
    return track_display_stem(tracks_[static_cast<size_t>(current_track_idx_)]);
}

void LauncherWindow::open_track_picker(const QPoint& global_pos) {
    if (tracks_.empty()) {
        return;
    }
    QMenu menu(this);
    menu.setStyleSheet(
        "QMenu { background-color: #0b2434; color: #ffffff; border: 1px solid #ffffff; font: bold 9pt 'Archivo Narrow'; }"
        "QMenu::item { padding: 3px 18px 3px 20px; }"
        "QMenu::item:selected { background-color: #1c5a80; color: #ffff00; }");

    QAction* act_rand = menu.addAction(QString(QChar(0x2605)) + QStringLiteral(" Random Track"));
    connect(act_rand, &QAction::triggered, this, [this]() {
        play_random_track();
        update();
    });
    menu.addSeparator();

    for (int i = 0; i < static_cast<int>(tracks_.size()); ++i) {
        const QString name = QString::fromStdString(
            std::filesystem::path(tracks_[static_cast<size_t>(i)]).filename().string());
        QAction* act = menu.addAction(name);
        act->setCheckable(true);
        act->setChecked(i == current_track_idx_);
        connect(act, &QAction::triggered, this, [this, i]() {
            if (config_.disable_music) {
                config_.disable_music = false;
                save_config();
                audio_.shutdown();
                audio_.init(config_.disable_sound, false, config_.force_single_channel);
            }
            play_track(i, false);
            update();
        });
    }
    menu.exec(global_pos);
}

void LauncherWindow::update_palette(double dt_ms) {
    if (bg_rgb_.isNull() || bg_indices_.empty()) {
        return;
    }
    // Seasonal colors drift slowly; refresh at ~20 Hz is enough and keeps 90 fps painting cheap.
    if (dt_ms > 0.0 && last_palette_ms_ >= 0 &&
        (dt_ms - static_cast<double>(last_palette_ms_)) < 50.0) {
        return;
    }
    last_palette_ms_ = static_cast<int64_t>(dt_ms);
    // Gradual seasonal cycle: 12 seconds per season (48s full 4-season cycle)
    const double phase = std::fmod(base_palette_phase_ + dt_ms / 12000.0, 4.0);
    std::array<uint32_t, 7> lut{};
    for (int i = 0; i < 7; ++i) {
        lut[static_cast<size_t>(i)] = sample_seasonal_color(phase, i);
    }
    const int w = bg_rgb_.width();
    const int h = bg_rgb_.height();
    for (int y = 0; y < h; ++y) {
        QRgb* row = reinterpret_cast<QRgb*>(bg_rgb_.scanLine(y));
        const uint8_t* src = bg_indices_.data() + static_cast<size_t>(y) * static_cast<size_t>(w);
        for (int x = 0; x < w; ++x) {
            const uint32_t c = lut[static_cast<size_t>(src[x] & 7u)];
            row[x] = qRgb(static_cast<int>((c >> 16) & 0xFFu), static_cast<int>((c >> 8) & 0xFFu),
                          static_cast<int>(c & 0xFFu));
        }
    }
}

void LauncherWindow::rebuild_menu_items() {
    items_.clear();
    if (!in_settings_) {
        // One tight centered horizontal row at the bottom, above the jukebox and version label
        const QString item_label[] = {QStringLiteral("START GAME"), QStringLiteral("LEVEL EDITOR"),
                                      QStringLiteral("SETTINGS"), QStringLiteral("EXIT")};
        const int item_id[] = {kCmdStartGame, kCmdLevelEditor, kCmdSettings, kCmdExit};
        QFont menu_font(QString::fromLatin1(kLauncherFontFamily));
        menu_font.setBold(true);
        menu_font.setItalic(true);
        menu_font.setPointSize(11);
        const QFontMetrics fm(menu_font);
        const int pad = 2;
        const int gap = 6;
        int item_w[4]{};
        int total_w = gap * 3;
        for (int i = 0; i < 4; ++i) {
            item_w[i] = fm.horizontalAdvance(item_label[i]) + pad * 2;
            total_w += item_w[i];
        }
        int x = (kWindowW - total_w) / 2;
        for (int i = 0; i < 4; ++i) {
            items_.push_back({QRect(x, 240, item_w[i], 20), item_label[i], item_id[i]});
            x += item_w[i] + gap;
        }
        selected_idx_ = 0;
    } else {
        // Settings list centered vertically inside the centered 75% settings box
        const int item_x = kSettingsBoxX + 20;
        const int item_count = 7;
        const int item_h = 20;
        const int list_h = item_count * item_h;
        const int start_y = kSettingsBoxY + (kSettingsBoxH - list_h) / 2;
        items_.push_back({QRect(item_x, start_y + 0 * item_h, 130, item_h), QStringLiteral("Disable Music"), kOptDisableMusic});
        items_.push_back({QRect(item_x, start_y + 1 * item_h, 130, item_h), QStringLiteral("Disable Sound"), kOptDisableSound});
        items_.push_back({QRect(item_x, start_y + 2 * item_h, 156, item_h), QStringLiteral("Disable Frameskip"), kOptDisableFrameSkip});
        items_.push_back({QRect(item_x, start_y + 3 * item_h, 108, item_h), QStringLiteral("Fullscreen"), kOptFullscreen});
        items_.push_back({QRect(item_x, start_y + 4 * item_h, 104, item_h), QStringLiteral("Show FPS"), kOptShowFps});
        items_.push_back({QRect(item_x, start_y + 5 * item_h, 148, item_h), QStringLiteral("Self-Checking"), kOptSelfCheck});
        items_.push_back({QRect(item_x, start_y + 6 * item_h, 72, item_h), QStringLiteral("Back"), kOptBack});
        selected_idx_ = 0;
    }
    hovered_idx_ = -1;
}

void LauncherWindow::rebuild_jukebox_rects() {
    jukebox_items_.clear();
    // Stays at the bottom-left in both Main and Settings views
    const int base_x = 8;
    const int y = 270;
    const int h = 20;
    jukebox_items_.push_back({QRect(base_x, y, 16, h), QString(QChar(0x25C4)), kJukePrev});       // ◄
    jukebox_items_.push_back({QRect(base_x + 18, y, 100, h), QString(), kJukePick});              // ♪ <track>
    jukebox_items_.push_back({QRect(base_x + 120, y, 16, h), QString(QChar(0x25BA)), kJukeNext}); // ►
    jukebox_items_.push_back({QRect(base_x + 138, y, 16, h), QString(), kJukeToggle});            // ■ / ▶
    hovered_juke_idx_ = -1;
}

void LauncherWindow::save_config() {
    config_.save_to_file(data_dir_ + "/config.cfg");
}

void LauncherWindow::run_self_check() {
    const QDir base(QString::fromUtf8(data_dir_.c_str()));
    const bool has_gfx = QFileInfo(base.filePath("graphics")).isDir();
    const bool has_mus = QFileInfo(base.filePath("music")).isDir();
    const bool has_cfg = QFileInfo(base.filePath("config.cfg")).isFile();
    const int ok_count = (has_gfx ? 1 : 0) + (has_mus ? 1 : 0) + (has_cfg ? 1 : 0);
    status_banner_ = QString("Check: %1/3 OK (gfx:%2 mus:%3 cfg:%4)")
                         .arg(ok_count)
                         .arg(has_gfx ? "Y" : "N")
                         .arg(has_mus ? "Y" : "N")
                         .arg(has_cfg ? "Y" : "N");
}

void LauncherWindow::begin_fade_out(int action_id) {
    if (fade_state_ == FadeState::FadingOut) {
        return;
    }
    pending_action_ = action_id;
    fade_state_ = FadeState::FadingOut;
}

void LauncherWindow::activate_item(int index) {
    if (fade_state_ == FadeState::FadingOut) {
        return;
    }
    if (index < 0 || index >= static_cast<int>(items_.size())) {
        return;
    }
    const int id = items_[static_cast<size_t>(index)].id;
    switch (id) {
        case kCmdStartGame:
        case kCmdLevelEditor:
        case kCmdExit:
            begin_fade_out(id);
            break;
        case kCmdSettings:
            audio_.play_sfx(kSfxSettingsOpen, -1, kSfxSettingsOpenVolume);
            in_settings_ = true;
            settings_fade_start_ms_ = current_dt_ms_;
            status_banner_.clear();
            rebuild_menu_items();
            rebuild_jukebox_rects();
            update();
            break;
        case kOptDisableMusic:
            config_.disable_music = !config_.disable_music;
            save_config();
            if (config_.disable_music) {
                audio_.halt_music();
            } else {
                audio_.shutdown();
                audio_.init(config_.disable_sound, false, config_.force_single_channel);
                audio_.load_sfx_from_memory(kSfxSettingsOpen, kSettingsOpenSfxWav, kSettingsOpenSfxWavSize);
                audio_.set_music_volume(kMaxMusicVol);
                if (current_track_idx_ >= 0) {
                    play_track(current_track_idx_);
                }
            }
            update();
            break;
        case kOptDisableSound:
            config_.disable_sound = !config_.disable_sound;
            save_config();
            update();
            break;
        case kOptDisableFrameSkip:
            config_.disable_frame_skip = !config_.disable_frame_skip;
            save_config();
            update();
            break;
        case kOptFullscreen:
            config_.fullscreen = !config_.fullscreen;
            save_config();
            update();
            break;
        case kOptShowFps:
            config_.show_framerate = !config_.show_framerate;
            save_config();
            update();
            break;
        case kOptSelfCheck:
            run_self_check();
            update();
            break;
        case kOptBack:
            in_settings_ = false;
            status_banner_.clear();
            rebuild_menu_items();
            rebuild_jukebox_rects();
            update();
            break;
        default:
            break;
    }
}

void LauncherWindow::draw_outlined_text(QPainter& p, const QPointF& baseline, const QString& text,
                                        const QFont& font, const QColor& fill,
                                        const QColor& outline, double pen_width) {
    // Cache rendered outlined text as pixmaps: re-stroking glyph paths every frame is slow.
    const QString key = text + QLatin1Char('\x1f') + font.toString() + QLatin1Char('\x1f') +
                        QString::number(fill.rgba()) + QLatin1Char('\x1f') +
                        QString::number(outline.rgba()) + QLatin1Char('\x1f') +
                        QString::number(pen_width, 'f', 2);
    auto it = text_cache_.find(key);
    if (it == text_cache_.end()) {
        QPainterPath path;
        path.addText(QPointF(0.0, 0.0), font, text);
        const QRectF br = path.boundingRect();
        const double pad = std::ceil(pen_width) + 2.0;
        const int w = std::max(1, static_cast<int>(std::ceil(br.width() + 2.0 * pad)));
        const int h = std::max(1, static_cast<int>(std::ceil(br.height() + 2.0 * pad)));
        QPixmap pm(w, h);
        pm.fill(Qt::transparent);
        {
            QPainter tp(&pm);
            tp.setRenderHint(QPainter::Antialiasing, true);
            tp.translate(-br.left() + pad, -br.top() + pad);
            const QPen pen(outline, pen_width, Qt::SolidLine, Qt::RoundCap, Qt::RoundJoin);
            tp.setPen(pen);
            tp.setBrush(Qt::NoBrush);
            tp.drawPath(path);
            tp.setPen(Qt::NoPen);
            tp.setBrush(fill);
            tp.drawPath(path);
        }
        TextCacheEntry entry;
        entry.pixmap = pm;
        entry.origin = QPointF(br.left() - pad, br.top() - pad);
        if (text_cache_.size() >= 256) {
            text_cache_.clear();
        }
        it = text_cache_.insert(key, entry);
    }
    p.drawPixmap(baseline + it.value().origin, it.value().pixmap);
}

void LauncherWindow::paintEvent(QPaintEvent* /*event*/) {
    QPainter p(this);
    const double dt = current_dt_ms_;

    // 1. 2x nearest-neighbor background movement & wrap with sub-pixel scrolling. Using a
    //    fractional source offset keeps each pixel crisp while stepping in 1 screen pixel
    //    increments, so the 90 fps timer gives smooth motion instead of 2 px jumps.
    p.setRenderHint(QPainter::SmoothPixmapTransform, false);
    if (!bg_rgb_.isNull()) {
        const double src_h = static_cast<double>(kWindowH / 2); // 148

        const double sy_phase = dt / 2000.0 + static_cast<double>(t0_ms_ % 2333) / 1111.0;
        const double max_src_y = static_cast<double>(kBgSrcH) - src_h;
        const double src_y_f = std::clamp((0.5 * std::sin(sy_phase) + 0.5) * max_src_y, 0.0, max_src_y);

        const double sx_wave = std::cos(dt / 1333.0 + static_cast<double>(t0_ms_ % 7999) / 3333.0);
        const double raw_x = dt / 20.0 + 512.0 + 100.0 * sx_wave + static_cast<double>(t0_ms_ % 512);
        double src_x_f = std::fmod(raw_x, static_cast<double>(kBgSrcW));
        if (src_x_f < 0.0) {
            src_x_f += static_cast<double>(kBgSrcW);
        }

        // Sample through the inverse fisheye (pincushion) map.
        ensure_bg_warp();
        const double cx = (static_cast<double>(kWindowW) - 1.0) * 0.5;
        const double cy = (static_cast<double>(kWindowH) - 1.0) * 0.5;
        const double base_x = src_x_f + cx * 0.5;
        const double base_y = src_y_f + cy * 0.5;
        const float* wdx = bg_warp_dx_.data();
        const float* wdy = bg_warp_dy_.data();
        for (int y = 0; y < kWindowH; ++y) {
            QRgb* dst = reinterpret_cast<QRgb*>(bg_warped_.scanLine(y));
            const size_t row = static_cast<size_t>(y) * static_cast<size_t>(kWindowW);
            for (int x = 0; x < kWindowW; ++x) {
                const size_t i = row + static_cast<size_t>(x);
                // Horizontal wrap uses the 512-wide power-of-two tile.
                const int sx = static_cast<int>(base_x + wdx[i]) & (kBgSrcW - 1);
                int sy = static_cast<int>(base_y + wdy[i]);
                sy = std::clamp(sy, 0, kBgSrcH - 1);
                dst[x] = reinterpret_cast<const QRgb*>(bg_rgb_.constScanLine(sy))[sx];
            }
        }
        p.drawImage(0, 0, bg_warped_);
    } else {
        p.fillRect(rect(), QColor(0, 12, 88));
    }

    // 2. Centered SMBY logo with smooth sub-pixel vertical bob (0x6cb068..0x6cb1bf)
    if (!logo_scaled_.isNull()) {
        const double logo_bob = std::sin(dt / 250.0) * 5.0;
        const double logo_x = (static_cast<double>(kWindowW) - logo_scaled_.width()) / 2.0;
        const double logo_y = (static_cast<double>(kWindowH) - logo_scaled_.height()) / 2.0 + logo_bob;
        p.setRenderHint(QPainter::SmoothPixmapTransform, true);
        p.drawImage(QRectF(logo_x, logo_y, static_cast<double>(logo_scaled_.width()),
                           static_cast<double>(logo_scaled_.height())),
                    logo_scaled_);
        p.setRenderHint(QPainter::SmoothPixmapTransform, false);
    }

    p.setRenderHint(QPainter::Antialiasing, true);

    // Centered Settings box: 75% of the launcher resolution
    if (in_settings_) {
        const QRect box(kSettingsBoxX, kSettingsBoxY, kSettingsBoxW, kSettingsBoxH);
        p.fillRect(box, QColor(0, 0, 0));
        p.setPen(QPen(QColor(255, 255, 255), 1));
        p.setBrush(Qt::NoBrush);
        p.drawRect(box.adjusted(0, 0, -1, -1));
    }

    // 3. Menu links (Archivo Narrow Bold Italic) / Settings toggles (Mario64 SM64 font)
    QFont menu_font(QString::fromLatin1(in_settings_ ? kSettingsFontFamily : kLauncherFontFamily));
    menu_font.setBold(!in_settings_);
    menu_font.setItalic(!in_settings_);
    menu_font.setPointSize(in_settings_ ? 13 : 11);
    menu_font.setUnderline(false);

    // Settings options fade in over 140 ms when the page opens.
    if (in_settings_) {
        const double fade = std::clamp((dt - settings_fade_start_ms_) / 140.0, 0.0, 1.0);
        p.setOpacity(fade);
    }

    const int active_idx = (hovered_idx_ >= 0) ? hovered_idx_ : selected_idx_;
    for (int i = 0; i < static_cast<int>(items_.size()); ++i) {
        const MenuItem& item = items_[static_cast<size_t>(i)];
        const bool hi = (i == active_idx);
        const QColor fill = hi ? QColor(255, 255, 0) : QColor(255, 255, 255);

        QString bullet;
        if (in_settings_) {
            bullet = QString(QChar(0x25C6)); // ◆
            bool checked = false;
            bool is_toggle = true;
            switch (item.id) {
                case kOptDisableMusic: checked = config_.disable_music; break;
                case kOptDisableSound: checked = config_.disable_sound; break;
                case kOptDisableFrameSkip: checked = config_.disable_frame_skip; break;
                case kOptFullscreen: checked = config_.fullscreen; break;
                case kOptShowFps: checked = config_.show_framerate; break;
                default: is_toggle = false; break;
            }
            if (is_toggle && !checked) {
                bullet = QString(QChar(0x25C7)); // ◇
            }
        }

        const QString full_text = bullet + item.label;
        const double baseline_y = item.rect.y() + item.rect.height() - 4.0;
        draw_outlined_text(p, QPointF(item.rect.x(), baseline_y), full_text, menu_font, fill,
                           QColor(0, 0, 0), in_settings_ ? 2.2 : 2.8);
    }
    if (in_settings_) {
        p.setOpacity(1.0);
    }

    if (in_settings_ && !status_banner_.isEmpty()) {
        QFont st_font(QString::fromLatin1(kLauncherFontFamily));
        st_font.setBold(true);
        st_font.setPointSize(8);
        const QFontMetrics sfm(st_font);
        const double sx = kSettingsBoxX + (kSettingsBoxW - sfm.horizontalAdvance(status_banner_)) / 2.0;
        const double sy = kSettingsBoxY + kSettingsBoxH - 14.0;
        draw_outlined_text(p, QPointF(sx, sy), status_banner_, st_font,
                           QColor(255, 255, 160), QColor(0, 0, 0), 2.0);
    }

    // 4. Top-right version label ("v1.4.5 - Patch 31.1", string at 0x6cbb78)
    QFont ver_font(QString::fromLatin1(kLauncherFontFamily));
    ver_font.setBold(true);
    ver_font.setPointSize(9);
    const QString ver_text = QStringLiteral("v1.4.5 - Patch 31.1");
    const QFontMetrics fm(ver_font);
    const double vx = kWindowW - 8.0 - fm.horizontalAdvance(ver_text);
    draw_outlined_text(p, QPointF(vx, 18.0), ver_text, ver_font,
                       QColor(255, 255, 0), QColor(0, 0, 0), 2.6);

    // 5. Compact outlined retro Music Jukebox inside the launcher
    QFont juke_font(QString::fromLatin1(kLauncherFontFamily));
    juke_font.setBold(true);
    juke_font.setPointSize(8);
    const bool playing = audio_.is_playing() && !audio_.is_paused() && !config_.disable_music;

    for (int i = 0; i < static_cast<int>(jukebox_items_.size()); ++i) {
        const MenuItem& ji = jukebox_items_[static_cast<size_t>(i)];
        const bool hi = (i == hovered_juke_idx_);
        const QColor fill = hi ? QColor(255, 255, 0) : QColor(235, 245, 255);
        if (ji.id == kJukePick) {
            const QString label = QString(QChar(0x266A)) + QLatin1Char(' ') + current_track_short_name();
            const QFontMetrics jfm(juke_font);
            const double text_w = static_cast<double>(jfm.horizontalAdvance(label));
            const double avail_w = static_cast<double>(ji.rect.width());
            if (text_w <= avail_w) {
                // Short name: stays at the left edge of the jukebox pick area.
                draw_outlined_text(p, QPointF(ji.rect.x(), ji.rect.y() + 15.0), label, juke_font, fill,
                                   QColor(0, 0, 0), 2.0);
            } else {
                // Long name: pause, scroll left, pause, then wrap and repeat.
                const double gap = 28.0;
                const double period = text_w + gap;
                const double speed = 18.0; // px per second
                const double pause_s = 1.2; // pause at each end of the scroll
                const double scroll_s = period / speed;
                const double cycle_s = pause_s * 2.0 + scroll_s;
                const double phase = std::fmod(dt / 1000.0, cycle_s);
                double offset = 0.0;
                if (phase >= pause_s && phase < pause_s + scroll_s) {
                    offset = (phase - pause_s) * speed;
                } else if (phase >= pause_s + scroll_s) {
                    offset = period; // second copy is at the start position
                }
                p.save();
                p.setClipRect(QRectF(ji.rect.x() - 1.0, ji.rect.y() - 2.0,
                                     avail_w + 2.0, static_cast<double>(ji.rect.height()) + 4.0));
                const double baseline = static_cast<double>(ji.rect.y()) + 15.0;
                draw_outlined_text(p, QPointF(ji.rect.x() - offset, baseline), label, juke_font, fill,
                                   QColor(0, 0, 0), 2.0);
                draw_outlined_text(p, QPointF(ji.rect.x() - offset + period, baseline), label, juke_font,
                                   fill, QColor(0, 0, 0), 2.0);
                p.restore();
            }
            continue;
        }
        QString label = ji.label;
        if (ji.id == kJukeToggle) {
            label = playing ? QString(QChar(0x25A0)) : QString(QChar(0x25B6)); // ■ / ▶
        }
        draw_outlined_text(p, QPointF(ji.rect.x(), ji.rect.y() + 15.0), label, juke_font, fill,
                           QColor(0, 0, 0), 2.0);
    }

    // 6. Crisp 1px black outer border
    p.setRenderHint(QPainter::Antialiasing, false);
    p.setPen(QPen(QColor(0, 0, 0), 1));
    p.setBrush(Qt::NoBrush);
    p.drawRect(0, 0, kWindowW - 1, kWindowH - 1);
}

void LauncherWindow::mouseMoveEvent(QMouseEvent* event) {
    if (dragging_) {
        move(event->globalPos() - drag_offset_);
        return;
    }
    int hit = -1;
    for (int i = 0; i < static_cast<int>(items_.size()); ++i) {
        if (items_[static_cast<size_t>(i)].rect.contains(event->pos())) {
            hit = i;
            break;
        }
    }
    int jhit = -1;
    if (hit < 0) {
        for (int i = 0; i < static_cast<int>(jukebox_items_.size()); ++i) {
            if (jukebox_items_[static_cast<size_t>(i)].rect.contains(event->pos())) {
                jhit = i;
                break;
            }
        }
    }
    if (hit != hovered_idx_ || jhit != hovered_juke_idx_) {
        hovered_idx_ = hit;
        hovered_juke_idx_ = jhit;
        if (hit >= 0) {
            selected_idx_ = hit;
            setCursor(Qt::PointingHandCursor);
        } else if (jhit >= 0) {
            setCursor(Qt::PointingHandCursor);
        } else {
            unsetCursor();
        }
        update();
    }
}

void LauncherWindow::mousePressEvent(QMouseEvent* event) {
    if (event->button() != Qt::LeftButton || fade_state_ == FadeState::FadingOut) {
        return;
    }
    for (int i = 0; i < static_cast<int>(items_.size()); ++i) {
        if (items_[static_cast<size_t>(i)].rect.contains(event->pos())) {
            activate_item(i);
            return;
        }
    }
    for (int i = 0; i < static_cast<int>(jukebox_items_.size()); ++i) {
        const MenuItem& ji = jukebox_items_[static_cast<size_t>(i)];
        if (ji.rect.contains(event->pos())) {
            if (ji.id == kJukePrev) {
                play_track(current_track_idx_ - 1);
            } else if (ji.id == kJukeNext) {
                play_track(current_track_idx_ + 1);
            } else if (ji.id == kJukePick) {
                open_track_picker(event->globalPos());
            } else if (ji.id == kJukeToggle) {
                if (config_.disable_music) {
                    config_.disable_music = false;
                    save_config();
                    audio_.shutdown();
                    audio_.init(config_.disable_sound, false, config_.force_single_channel);
                    play_track(current_track_idx_);
                } else if (audio_.is_playing() && !audio_.is_paused()) {
                    audio_.pause_music();
                } else if (audio_.is_playing()) {
                    audio_.resume_music();
                } else {
                    play_track(current_track_idx_);
                }
            }
            update();
            return;
        }
    }
    dragging_ = true;
    drag_offset_ = event->globalPos() - frameGeometry().topLeft();
}

void LauncherWindow::mouseReleaseEvent(QMouseEvent* /*event*/) {
    dragging_ = false;
}

void LauncherWindow::leaveEvent(QEvent* /*event*/) {
    if (hovered_idx_ != -1 || hovered_juke_idx_ != -1) {
        hovered_idx_ = -1;
        hovered_juke_idx_ = -1;
        unsetCursor();
        update();
    }
}

void LauncherWindow::wheelEvent(QWheelEvent* event) {
    if (fade_state_ == FadeState::FadingOut) {
        return;
    }
    wheel_remainder_ += event->angleDelta().y();
    const int steps = wheel_remainder_ / 120;
    wheel_remainder_ -= steps * 120;
    if (steps == 0) {
        event->ignore();
        return;
    }
    // Mouse wheel changes the music detune by 10 cents per notch (up = higher pitch),
    // clamped to [-1200, +1200] cents.
    detune_cents_ = std::clamp(detune_cents_ + steps * kDetuneWheelCentsPerNotch,
                               -kDetuneMaxCents, kDetuneMaxCents);
    audio_.set_music_detune_cents(detune_cents_);
    update();
    event->accept();
}

void LauncherWindow::keyPressEvent(QKeyEvent* event) {
    if (fade_state_ == FadeState::FadingOut) {
        return;
    }
    const int n = static_cast<int>(items_.size());
    if (event->key() == Qt::Key_Up && n > 0) {
        hovered_idx_ = -1;
        selected_idx_ = (selected_idx_ - 1 + n) % n;
        update();
    } else if (event->key() == Qt::Key_Down && n > 0) {
        hovered_idx_ = -1;
        selected_idx_ = (selected_idx_ + 1) % n;
        update();
    } else if (event->key() == Qt::Key_Return || event->key() == Qt::Key_Enter || event->key() == Qt::Key_Space) {
        activate_item((hovered_idx_ >= 0) ? hovered_idx_ : selected_idx_);
    } else if (event->key() == Qt::Key_Escape) {
        if (in_settings_) {
            in_settings_ = false;
            status_banner_.clear();
            rebuild_menu_items();
            rebuild_jukebox_rects();
            update();
        } else {
            begin_fade_out(kCmdExit);
        }
    } else {
        QWidget::keyPressEvent(event);
    }
}

} // namespace smby::ui
