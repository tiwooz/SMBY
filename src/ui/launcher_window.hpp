#pragma once

#include "audio/audio_engine.hpp"
#include "core/config.hpp"

#include <QColor>
#include <QElapsedTimer>
#include <QHash>
#include <QImage>
#include <QPixmap>
#include <QPoint>
#include <QRect>
#include <QString>
#include <QTimer>
#include <QWidget>

#include <cstdint>
#include <string>
#include <vector>

class QWheelEvent;

namespace smby::ui {

// Authentic borderless SMBX-38A startup splash launcher (Form みえ, 0x6c96f3..0x6cd754):
// - Fixed 452x296 frameless window centered on screen with 1px black outer border
// - Exact window fade-in/out animation matching FUN_0065b8fb (0x6cea88, +15/tick at 0x6cf10c)
// - Original embedded 512x512 sprite sheet:
//   * Top 512x384 indexed to 7 source colors & dynamically remapped through the 4 exact
//     seasonal palettes (Spring/Summer/Autumn/Winter) with gradual linear interpolation
//   * Exact 2x nearest-neighbor scrolling window (dt/2000 sin Y, dt/20 + 100*cos(dt/1333) X)
//   * Bottom-left 187x128 logo white-keyed, 2x nearest-neighbor, centered with sin(dt/250)*5 bob
// - Outlined Tahoma Bold underlined links using QPainterPath stroke (matching FUN_00659d67)
// - Built-in retro Music Jukebox cycling/selecting all .ogg/.mp3/.wav/.spc/.nsf tracks in music/
// - In-place Settings subpage reading/writing <data_dir>/config.cfg
class LauncherWindow : public QWidget {
    Q_OBJECT

public:
    static constexpr int kWindowW = 452;
    static constexpr int kWindowH = 296;

    explicit LauncherWindow(const std::string& data_dir, QWidget* parent = nullptr);
    ~LauncherWindow() override;

    // Samples the 4-season 7-color launcher palette (phase in [0, 4), color_index in [0, 6]).
    // Phase 0=Spring, 1=Summer, 2=Autumn, 3=Winter (matching 0x6c9ab0..0x6ca15b & FUN_0065a532).
    static uint32_t sample_seasonal_color(double phase_0_to_4, int color_index) noexcept;

signals:
    void startGameRequested();
    void openEditorRequested();
    void exitRequested();

protected:
    void paintEvent(QPaintEvent* event) override;
    void mouseMoveEvent(QMouseEvent* event) override;
    void mousePressEvent(QMouseEvent* event) override;
    void mouseReleaseEvent(QMouseEvent* event) override;
    void leaveEvent(QEvent* event) override;
    void wheelEvent(QWheelEvent* event) override;
    void keyPressEvent(QKeyEvent* event) override;

private:
    enum class FadeState {
        FadingIn,
        Idle,
        FadingOut,
    };

    struct MenuItem {
        QRect rect;
        QString label;
        int id = 0;
    };

    struct TextCacheEntry {
        QPixmap pixmap;
        QPointF origin; // top-left of pixmap relative to the text baseline
    };

    void load_assets();
    void ensure_bg_warp();
    void init_jukebox();
    void play_track(int index, bool random_start_pos = false);
    void play_random_track();
    void open_track_picker(const QPoint& global_pos);
    void update_palette(double dt_ms);
    void rebuild_menu_items();
    void rebuild_jukebox_rects();
    void begin_fade_out(int action_id);
    void activate_item(int index);
    void run_self_check();
    void save_config();
    QString current_track_short_name() const;
    void draw_outlined_text(QPainter& p, const QPointF& baseline, const QString& text,
                            const QFont& font, const QColor& fill,
                            const QColor& outline = QColor(0, 0, 0), double pen_width = 2.6);

    std::string data_dir_;
    core::Config config_;
    audio::AudioEngine audio_;

    QImage bg_rgb_;
    QImage bg_warped_;
    std::vector<float> bg_warp_dx_;
    std::vector<float> bg_warp_dy_;
    std::vector<uint8_t> bg_indices_;
    int64_t last_palette_ms_ = -1000;
    QImage logo_scaled_;
    QHash<QString, TextCacheEntry> text_cache_;

    QElapsedTimer elapsed_;
    QTimer anim_timer_;
    int64_t t0_ms_ = 0;
    double base_palette_phase_ = 3.0;
    double current_dt_ms_ = 0.0;

    FadeState fade_state_ = FadeState::FadingIn;
    int fade_alpha_ = 0;
    int pending_action_ = -1;

    std::vector<std::string> tracks_;
    int current_track_idx_ = -1;
    int detune_cents_ = 0;
    int wheel_remainder_ = 0;
    std::vector<MenuItem> jukebox_items_;
    int hovered_juke_idx_ = -1;

    bool in_settings_ = false;
    double settings_fade_start_ms_ = 0.0;
    QString status_banner_;
    std::vector<MenuItem> items_;
    int hovered_idx_ = -1;
    int selected_idx_ = 0;

    bool dragging_ = false;
    QPoint drag_offset_;
};

} // namespace smby::ui
