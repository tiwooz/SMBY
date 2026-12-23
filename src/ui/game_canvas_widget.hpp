#pragma once

#include "audio/audio_engine.hpp"
#include "core/config.hpp"
#include "core/timing.hpp"
#include "editor/instant_playtest.hpp"
#include "game/engine.hpp"
#include "game/level_state.hpp"
#include "game/title_screen.hpp"
#include "graphics/animation.hpp"
#include "graphics/renderer.hpp"
#include "graphics/texture_loader.hpp"
#include "scripting/teascript_vm.hpp"

#include <QElapsedTimer>
#include <QOpenGLWidget>
#include <QPoint>
#include <QSet>
#include <QTimer>

#include <string>

namespace smby::ui {

enum class PlaceTool {
    Select,
    Block,
    BGO,
    NPC,
    Erase,
};

// Cross-platform QOpenGLWidget canvas shared between:
// - TitleScreen mode (pure 800x600 OpenGL canvas, zero Qt/ImGui chrome)
// - Level Editor mode (live interactive viewport with snapping grid & camera pan)
// - Instant Playtest / Game mode (zero-disk-roundtrip F5 test with live snapshot restore)
class GameCanvasWidget : public QOpenGLWidget {
    Q_OBJECT

public:
    explicit GameCanvasWidget(const std::string& data_dir,
                              game::EngineMode initial_mode = game::EngineMode::TitleScreen,
                              const std::string& initial_level = "",
                              QWidget* parent = nullptr);
    ~GameCanvasWidget() override;

    game::EngineMode mode() const noexcept { return mode_; }
    game::LevelState& level_state() noexcept { return level_state_; }
    const game::LevelState& level_state() const noexcept { return level_state_; }
    const std::string& data_dir() const noexcept { return data_dir_; }
    const core::Config& config() const noexcept { return config_; }
    const game::TitleScreen& title_screen() const noexcept { return title_screen_; }
    PlaceTool active_tool() const noexcept { return active_tool_; }
    int selected_id() const noexcept { return selected_id_; }
    int grid_size() const noexcept { return grid_size_; }
    bool show_grid() const noexcept { return show_grid_; }
    int active_section_index() const noexcept { return active_section_idx_; }
    double measured_fps() const noexcept { return timer_.measured_fps(); }

    void set_active_tool(PlaceTool tool);
    void set_selected_id(int id);
    void set_grid_size(int size);
    void set_show_grid(bool show);
    void set_active_section_index(int index);
    void set_section_background(int index, int bg_id);
    void set_auto_align(bool enabled);
    void set_allow_overlap(bool enabled);
    void set_editing_disabled(bool disabled);
    void set_start_point_mode(int player);
    bool auto_align() const noexcept { return auto_align_; }
    bool allow_overlap() const noexcept { return allow_overlap_; }
    bool has_selection() const noexcept { return sel_kind_ != SelKind::None; }

    void clear_selection();
    void copy_selection();
    void paste_selection();
    void delete_selection();
    void flip_selection(bool horizontal);

    void new_level();
    bool load_level(const std::string& path);
    bool save_level(const std::string& path = "");
    void reset_camera_to_start();

    void enter_title_screen();
    void enter_editor();
    void start_playtest(int player_count = 1);
    void stop_playtest();
    void toggle_instant_playtest(int player_count = 1);

signals:
    void modeChanged(smby::game::EngineMode mode);
    void levelLoaded(const QString& path);
    void levelModified();
    void activeSectionChanged(int index);
    void statusMessage(const QString& msg);
    void quitRequested();

protected:
    void initializeGL() override;
    void resizeGL(int w, int h) override;
    void paintGL() override;

    void keyPressEvent(QKeyEvent* event) override;
    void keyReleaseEvent(QKeyEvent* event) override;
    void mousePressEvent(QMouseEvent* event) override;
    void mouseMoveEvent(QMouseEvent* event) override;
    void mouseReleaseEvent(QMouseEvent* event) override;
    void wheelEvent(QWheelEvent* event) override;

private:
    void on_tick();
    void step_simulation();
    void render_level_world(int view_w, int view_h, bool draw_grid);
    bool map_to_title_logical(const QPoint& widget_pos, float& out_x, float& out_y) const noexcept;
    void compute_aspect_viewport(int fb_w, int fb_h, int target_w, int target_h,
                                 int& vx, int& vy, int& vw, int& vh) const noexcept;
    void apply_editor_tool_at(const QPoint& widget_pos, bool force_erase);
    void handle_title_action(game::TitleAction act, const std::string& selected_level);
    bool is_layer_hidden(const std::string& layer_name) const noexcept;

    enum class SelKind { None, Block, BGO, NPC };
    bool hit_test_object(double wx, double wy, SelKind& kind, int& index) const;
    void select_object_at(double wx, double wy);
    void erase_object_at(double wx, double wy);
    void clamp_playtest_camera();

    std::string data_dir_;
    std::string pending_initial_level_;
    core::Config config_;
    core::FrameTimer timer_;
    QElapsedTimer clock_;
    QTimer tick_timer_;

    graphics::Renderer renderer_;
    graphics::TextureLoader textures_;
    audio::AudioEngine audio_;
    scripting::TeaScriptVM teascript_;
    game::LevelState level_state_;
    game::TitleScreen title_screen_;
    editor::InstantPlaytestSession playtest_;

    double cam_x_ = -200000.0;
    double cam_y_ = -200600.0;
    graphics::AnimationState player_anim_;

    game::EngineMode mode_ = game::EngineMode::TitleScreen;
    PlaceTool active_tool_ = PlaceTool::Block;
    int selected_id_ = 1;
    int grid_size_ = 32;
    bool show_grid_ = false;
    int active_section_idx_ = 0;
    bool auto_align_ = true;
    bool allow_overlap_ = false;
    bool editing_disabled_ = false;
    int pending_start_player_ = 0;

    bool panning_ = false;
    bool painting_ = false;
    bool painting_erase_ = false;
    QPoint last_mouse_pos_;

    // Editor selection and object clipboard (Select/Copy/Paste/Flip/Delete tools).
    SelKind sel_kind_ = SelKind::None;
    int sel_index_ = -1;
    bool dragging_sel_ = false;
    double drag_start_wx_ = 0.0;
    double drag_start_wy_ = 0.0;
    double drag_start_obj_x_ = 0.0;
    double drag_start_obj_y_ = 0.0;
    bool has_clipboard_ = false;
    SelKind clip_kind_ = SelKind::None;
    game::Block clip_block_;
    game::BGO clip_bgo_;
    game::NPC clip_npc_;
    bool has_last_paint_ = false;
    int last_paint_cell_x_ = 0;
    int last_paint_cell_y_ = 0;
    double hover_wx_ = 0.0;
    double hover_wy_ = 0.0;

    // Editor camera saved on entering playtest and restored when returning.
    bool has_saved_editor_cam_ = false;
    double editor_saved_cam_x_ = 0.0;
    double editor_saved_cam_y_ = 0.0;
    int editor_saved_section_ = 0;
    QSet<int> held_keys_;
    bool gl_ready_ = false;
};

} // namespace smby::ui
