#include "ui/game_canvas_widget.hpp"

#include "formats/lvl38a.hpp"

#include <QKeyEvent>
#include <QMessageBox>
#include <QMouseEvent>
#include <QOpenGLContext>
#include <QSurfaceFormat>
#include <QWheelEvent>

#include <algorithm>
#include <cmath>

namespace smby::ui {

namespace {

std::string gfx_path(const std::string& data_dir, const std::string& rel) {
    return data_dir + "/graphics/" + rel;
}

} // namespace

GameCanvasWidget::GameCanvasWidget(const std::string& data_dir,
                                   game::EngineMode initial_mode,
                                   const std::string& initial_level,
                                   QWidget* parent)
    : QOpenGLWidget(parent),
      data_dir_(data_dir),
      pending_initial_level_(initial_level),
      mode_(initial_mode) {
    setFocusPolicy(Qt::StrongFocus);
    setMouseTracking(true);

    QSurfaceFormat fmt;
    fmt.setVersion(3, 0);
    fmt.setSwapBehavior(QSurfaceFormat::DoubleBuffer);
    fmt.setSwapInterval(1);
    setFormat(fmt);

    config_.load_from_file(data_dir_ + "/config.cfg");
    audio_.init(config_.disable_sound, config_.disable_music, config_.force_single_channel);

    player_anim_.frame_count = 3;
    player_anim_.speed = 6.0;
    player_anim_.loop = true;

    title_screen_.init(data_dir_, (mode_ == game::EngineMode::TitleScreen) ? &audio_ : nullptr);

    if (!pending_initial_level_.empty() && load_level(pending_initial_level_)) {
        // Loaded successfully
    } else {
        game::Engine::seed_starter_level(level_state_);
        reset_camera_to_start();
    }

    if (mode_ == game::EngineMode::Editor) {
        audio_.fade_out_music(200);
        setCursor(Qt::ArrowCursor);
    }

    clock_.start();
    timer_.reset(static_cast<uint64_t>(clock_.elapsed()));

    // 64.1 Hz SMBX-38A tick target (~15.6 ms)
    tick_timer_.setTimerType(Qt::PreciseTimer);
    connect(&tick_timer_, &QTimer::timeout, this, &GameCanvasWidget::on_tick);
    tick_timer_.start(15);
}

GameCanvasWidget::~GameCanvasWidget() {
    tick_timer_.stop();
    audio_.shutdown();
    if (gl_ready_ && context() && context()->isValid()) {
        makeCurrent();
        textures_.shutdown();
        renderer_.shutdown();
        doneCurrent();
    }
    gl_ready_ = false;
}

void GameCanvasWidget::initializeGL() {
    gl_ready_ = renderer_.init(game::TitleScreen::kLogicalW, game::TitleScreen::kLogicalH);
    textures_.init(data_dir_);
}

void GameCanvasWidget::resizeGL(int /*w*/, int /*h*/) {
    // Viewport is computed dynamically in paintGL() for HiDPI & aspect preservation.
}

void GameCanvasWidget::compute_aspect_viewport(int fb_w, int fb_h, int target_w, int target_h,
                                               int& vx, int& vy, int& vw, int& vh) const noexcept {
    if (fb_w <= 0 || fb_h <= 0 || target_w <= 0 || target_h <= 0) {
        vx = 0; vy = 0; vw = 1; vh = 1;
        return;
    }
    const double target_aspect = static_cast<double>(target_w) / static_cast<double>(target_h);
    const double fb_aspect = static_cast<double>(fb_w) / static_cast<double>(fb_h);
    if (fb_aspect > target_aspect) {
        vh = fb_h;
        vw = static_cast<int>(std::round(fb_h * target_aspect));
        vx = (fb_w - vw) / 2;
        vy = 0;
    } else {
        vw = fb_w;
        vh = static_cast<int>(std::round(fb_w / target_aspect));
        vx = 0;
        vy = (fb_h - vh) / 2;
    }
}

bool GameCanvasWidget::map_to_title_logical(const QPoint& widget_pos, float& out_x, float& out_y) const noexcept {
    int vx = 0, vy = 0, vw = 1, vh = 1;
    compute_aspect_viewport(width(), height(), game::TitleScreen::kLogicalW, game::TitleScreen::kLogicalH,
                            vx, vy, vw, vh);
    if (vw <= 0 || vh <= 0) return false;
    out_x = static_cast<float>(widget_pos.x() - vx) *
            static_cast<float>(game::TitleScreen::kLogicalW) / static_cast<float>(vw);
    out_y = static_cast<float>(widget_pos.y() - vy) *
            static_cast<float>(game::TitleScreen::kLogicalH) / static_cast<float>(vh);
    return out_x >= 0.0f && out_x <= game::TitleScreen::kLogicalW &&
           out_y >= 0.0f && out_y <= game::TitleScreen::kLogicalH;
}

bool GameCanvasWidget::is_layer_hidden(const std::string& layer_name) const noexcept {
    if (layer_name.empty()) return false;
    for (const auto& l : level_state_.layers) {
        if (l.name == layer_name) {
            return l.hidden;
        }
    }
    return false;
}

void GameCanvasWidget::set_active_tool(PlaceTool tool) {
    active_tool_ = tool;
    emit statusMessage(QString("Tool changed"));
}

void GameCanvasWidget::set_selected_id(int id) {
    selected_id_ = std::max(1, id);
}

void GameCanvasWidget::set_grid_size(int size) {
    grid_size_ = std::clamp(size, 4, 64);
    update();
}

void GameCanvasWidget::set_show_grid(bool show) {
    show_grid_ = show;
    update();
}

void GameCanvasWidget::set_active_section_index(int index) {
    if (index >= 0 && index < static_cast<int>(level_state_.sections.size())) {
        active_section_idx_ = index;
        const auto& sec = level_state_.sections[static_cast<size_t>(index)];
        cam_x_ = sec.left;
        cam_y_ = sec.top;
        emit activeSectionChanged(index);
        update();
    }
}

void GameCanvasWidget::set_section_background(int index, int bg_id) {
    if (index >= 0 && index < static_cast<int>(level_state_.sections.size())) {
        level_state_.sections[static_cast<size_t>(index)].background_id = std::max(0, bg_id);
        emit levelModified();
        update();
    }
}

void GameCanvasWidget::set_auto_align(bool enabled) {
    auto_align_ = enabled;
}

void GameCanvasWidget::set_allow_overlap(bool enabled) {
    allow_overlap_ = enabled;
}

void GameCanvasWidget::set_editing_disabled(bool disabled) {
    editing_disabled_ = disabled;
}

void GameCanvasWidget::set_start_point_mode(int player) {
    pending_start_player_ = (player == 1 || player == 2) ? player : 0;
    if (pending_start_player_ != 0) {
        emit statusMessage(QString("Click in the section to set Player %1's start point.").arg(pending_start_player_));
    }
}

void GameCanvasWidget::clear_selection() {
    if (sel_kind_ == SelKind::None && sel_index_ < 0) return;
    sel_kind_ = SelKind::None;
    sel_index_ = -1;
    dragging_sel_ = false;
    update();
}

bool GameCanvasWidget::hit_test_object(double wx, double wy, SelKind& kind, int& index) const {
    // Topmost object first (same order as rendering: NPCs over BGOs over blocks).
    for (int i = static_cast<int>(level_state_.npcs.size()) - 1; i >= 0; --i) {
        const auto& n = level_state_.npcs[static_cast<size_t>(i)];
        if (wx >= n.x && wx < n.x + 32.0 && wy >= n.y && wy < n.y + 32.0) {
            kind = SelKind::NPC; index = i; return true;
        }
    }
    for (int i = static_cast<int>(level_state_.bgos.size()) - 1; i >= 0; --i) {
        const auto& t = level_state_.bgos[static_cast<size_t>(i)];
        if (wx >= t.x && wx < t.x + 32.0 && wy >= t.y && wy < t.y + 32.0) {
            kind = SelKind::BGO; index = i; return true;
        }
    }
    for (int i = static_cast<int>(level_state_.blocks.size()) - 1; i >= 0; --i) {
        const auto& b = level_state_.blocks[static_cast<size_t>(i)];
        if (wx >= b.x && wx < b.x + b.w && wy >= b.y && wy < b.y + b.h) {
            kind = SelKind::Block; index = i; return true;
        }
    }
    kind = SelKind::None; index = -1;
    return false;
}

void GameCanvasWidget::select_object_at(double wx, double wy) {
    SelKind kind = SelKind::None; int index = -1;
    if (hit_test_object(wx, wy, kind, index)) {
        sel_kind_ = kind; sel_index_ = index;
    } else {
        sel_kind_ = SelKind::None; sel_index_ = -1;
    }
    update();
}

void GameCanvasWidget::erase_object_at(double wx, double wy) {
    SelKind kind = SelKind::None; int index = -1;
    if (!hit_test_object(wx, wy, kind, index)) return;
    auto same_selection = [&]() { return sel_kind_ == kind && sel_index_ == index; };
    if (kind == SelKind::NPC && index >= 0 && index < static_cast<int>(level_state_.npcs.size())) {
        level_state_.npcs.erase(level_state_.npcs.begin() + index);
    } else if (kind == SelKind::BGO && index >= 0 && index < static_cast<int>(level_state_.bgos.size())) {
        level_state_.bgos.erase(level_state_.bgos.begin() + index);
    } else if (kind == SelKind::Block && index >= 0 && index < static_cast<int>(level_state_.blocks.size())) {
        level_state_.blocks.erase(level_state_.blocks.begin() + index);
    }
    if (same_selection()) clear_selection();
    else if (sel_index_ > index && sel_kind_ == kind) --sel_index_;
    emit levelModified();
    update();
}

void GameCanvasWidget::delete_selection() {
    if (sel_kind_ == SelKind::None) return;
    if (sel_kind_ == SelKind::NPC && sel_index_ >= 0 && sel_index_ < static_cast<int>(level_state_.npcs.size())) {
        level_state_.npcs.erase(level_state_.npcs.begin() + sel_index_);
    } else if (sel_kind_ == SelKind::BGO && sel_index_ >= 0 && sel_index_ < static_cast<int>(level_state_.bgos.size())) {
        level_state_.bgos.erase(level_state_.bgos.begin() + sel_index_);
    } else if (sel_kind_ == SelKind::Block && sel_index_ >= 0 && sel_index_ < static_cast<int>(level_state_.blocks.size())) {
        level_state_.blocks.erase(level_state_.blocks.begin() + sel_index_);
    }
    clear_selection();
    emit levelModified();
    emit statusMessage("Deleted selected object.");
    update();
}

void GameCanvasWidget::copy_selection() {
    if (sel_kind_ == SelKind::None) {
        emit statusMessage("No selected object to copy.");
        return;
    }
    if (sel_kind_ == SelKind::Block && sel_index_ >= 0 && sel_index_ < static_cast<int>(level_state_.blocks.size())) {
        clip_block_ = level_state_.blocks[static_cast<size_t>(sel_index_)];
        clip_kind_ = SelKind::Block;
    } else if (sel_kind_ == SelKind::BGO && sel_index_ >= 0 && sel_index_ < static_cast<int>(level_state_.bgos.size())) {
        clip_bgo_ = level_state_.bgos[static_cast<size_t>(sel_index_)];
        clip_kind_ = SelKind::BGO;
    } else if (sel_kind_ == SelKind::NPC && sel_index_ >= 0 && sel_index_ < static_cast<int>(level_state_.npcs.size())) {
        clip_npc_ = level_state_.npcs[static_cast<size_t>(sel_index_)];
        clip_kind_ = SelKind::NPC;
    } else {
        return;
    }
    has_clipboard_ = true;
    emit statusMessage("Copied selected object to clipboard.");
}

void GameCanvasWidget::paste_selection() {
    if (!has_clipboard_ || clip_kind_ == SelKind::None) {
        emit statusMessage("Clipboard is empty.");
        return;
    }
    const double gs = static_cast<double>(std::max(1, grid_size_));
    const double wx = auto_align_ ? std::floor(hover_wx_ / gs) * gs : hover_wx_;
    const double wy = auto_align_ ? std::floor(hover_wy_ / gs) * gs : hover_wy_;
    if (clip_kind_ == SelKind::Block) {
        game::Block b = clip_block_; b.x = wx; b.y = wy;
        if (!allow_overlap_) {
            for (const auto& e : level_state_.blocks)
                if (std::fabs(e.x - wx) < 0.5 && std::fabs(e.y - wy) < 0.5) return;
        }
        level_state_.blocks.push_back(b);
        sel_kind_ = SelKind::Block; sel_index_ = static_cast<int>(level_state_.blocks.size()) - 1;
    } else if (clip_kind_ == SelKind::BGO) {
        game::BGO t = clip_bgo_; t.x = wx; t.y = wy;
        if (!allow_overlap_) {
            for (const auto& e : level_state_.bgos)
                if (std::fabs(e.x - wx) < 0.5 && std::fabs(e.y - wy) < 0.5) return;
        }
        level_state_.bgos.push_back(t);
        sel_kind_ = SelKind::BGO; sel_index_ = static_cast<int>(level_state_.bgos.size()) - 1;
    } else {
        game::NPC n = clip_npc_; n.x = wx; n.y = wy;
        if (!allow_overlap_) {
            for (const auto& e : level_state_.npcs)
                if (std::fabs(e.x - wx) < 0.5 && std::fabs(e.y - wy) < 0.5) return;
        }
        level_state_.npcs.push_back(n);
        sel_kind_ = SelKind::NPC; sel_index_ = static_cast<int>(level_state_.npcs.size()) - 1;
    }
    emit levelModified();
    emit statusMessage("Pasted object from clipboard.");
    update();
}

void GameCanvasWidget::flip_selection(bool horizontal) {
    if (sel_kind_ == SelKind::None) {
        emit statusMessage("No selected object to flip.");
        return;
    }
    if (sel_kind_ == SelKind::NPC && sel_index_ >= 0 && sel_index_ < static_cast<int>(level_state_.npcs.size())) {
        auto& n = level_state_.npcs[static_cast<size_t>(sel_index_)];
        if (horizontal) n.direction = -n.direction;
        emit levelModified();
        update();
    }
    emit statusMessage(horizontal ? "Flipped selected object horizontally." : "Flipped selected object vertically.");
}

void GameCanvasWidget::clamp_playtest_camera() {
    if (level_state_.players.empty()) return;
    const auto& p = level_state_.players[0];
    const int view_w = game::TitleScreen::kLogicalW;
    const int view_h = game::TitleScreen::kLogicalH;
    cam_x_ = p.x + p.w * 0.5 - view_w * 0.5;
    cam_y_ = p.y + p.h * 0.5 - view_h * 0.5;
    if (const auto* sec = level_state_.find_section_for(p.x, p.y)) {
        if (sec->right - sec->left > view_w) {
            cam_x_ = std::clamp(cam_x_, sec->left, sec->right - view_w);
        }
        if (sec->bottom - sec->top > view_h) {
            cam_y_ = std::clamp(cam_y_, sec->top, sec->bottom - view_h);
        }
    }
}

void GameCanvasWidget::new_level() {
    if (mode_ == game::EngineMode::InstantPlaytest) {
        stop_playtest();
    }
    game::Engine::seed_starter_level(level_state_);
    active_section_idx_ = 0;
    clear_selection();
    has_saved_editor_cam_ = false;
    reset_camera_to_start();
    emit levelLoaded(QString());
    emit levelModified();
    emit statusMessage("New level created");
    update();
}

bool GameCanvasWidget::load_level(const std::string& path) {
    game::LevelState loaded;
    if (!formats::load_lvl_38a(path, loaded)) {
        emit statusMessage(QString("Failed to load: %1").arg(QString::fromUtf8(path.c_str())));
        return false;
    }
    if (mode_ == game::EngineMode::InstantPlaytest) {
        playtest_.exit_playtest(level_state_);
        teascript_.reset();
        mode_ = game::EngineMode::Editor;
    }
    level_state_ = std::move(loaded);
    active_section_idx_ = 0;
    clear_selection();
    has_saved_editor_cam_ = false;
    reset_camera_to_start();
    emit levelLoaded(QString::fromUtf8(path.c_str()));
    emit levelModified();
    emit statusMessage(QString("Loaded: %1 (%2 blocks, %3 BGOs, %4 NPCs)")
                           .arg(QString::fromUtf8(path.c_str()))
                           .arg(level_state_.blocks.size())
                           .arg(level_state_.bgos.size())
                           .arg(level_state_.npcs.size()));
    update();
    return true;
}

bool GameCanvasWidget::save_level(const std::string& path) {
    const std::string target = path.empty() ? level_state_.meta.source_path : path;
    if (target.empty()) {
        return false;
    }
    if (!formats::save_lvl_38a(target, level_state_)) {
        emit statusMessage(QString("Failed to save: %1").arg(QString::fromUtf8(target.c_str())));
        return false;
    }
    level_state_.meta.source_path = target;
    emit statusMessage(QString("Saved: %1").arg(QString::fromUtf8(target.c_str())));
    return true;
}

void GameCanvasWidget::reset_camera_to_start() {
    if (!level_state_.sections.empty()) {
        // SMBX-38A editor anchors the current section at the top-left of the
        // level viewport; the 2 px red border is drawn inside the section box.
        cam_x_ = level_state_.sections[static_cast<size_t>(active_section_idx_)].left;
        cam_y_ = level_state_.sections[static_cast<size_t>(active_section_idx_)].top;
    }
    if (mode_ != game::EngineMode::Editor && level_state_.player_starts[0].set) {
        cam_x_ = level_state_.player_starts[0].x - 360.0;
        cam_y_ = level_state_.player_starts[0].y - 320.0;
    }
}

void GameCanvasWidget::enter_title_screen() {
    if (mode_ == game::EngineMode::InstantPlaytest) {
        playtest_.exit_playtest(level_state_);
        teascript_.reset();
    }
    mode_ = game::EngineMode::TitleScreen;
    unsetCursor();
    title_screen_.enter(data_dir_, &audio_);
    emit modeChanged(mode_);
    update();
}

void GameCanvasWidget::enter_editor() {
    if (mode_ == game::EngineMode::InstantPlaytest) {
        playtest_.exit_playtest(level_state_);
        teascript_.reset();
    }
    audio_.fade_out_music(250);
    mode_ = game::EngineMode::Editor;
    clear_selection();
    has_saved_editor_cam_ = false;
    setCursor(Qt::ArrowCursor);
    emit modeChanged(mode_);
    setFocus();
    update();
}

void GameCanvasWidget::start_playtest(int player_count) {
    if (mode_ == game::EngineMode::InstantPlaytest) {
        return;
    }
    if (mode_ != game::EngineMode::Editor) {
        mode_ = game::EngineMode::Editor;
    }

    // SMBX-38A refuses to start a test when a required player start point is
    // missing (entry5 string 0x44b7c4: "You have to set the start points of
    // players to test the level.").
    const int needed = std::clamp(player_count, 1, 2);
    bool starts_ok = true;
    for (int i = 0; i < needed; ++i) {
        if (!level_state_.player_starts[static_cast<size_t>(i)].set) starts_ok = false;
    }
    if (!starts_ok) {
        const QString msg = QStringLiteral("You have to set the start points of players to test the level.");
        emit statusMessage(msg);
        QMessageBox::warning(this, QStringLiteral("Super Mario Bros. X by 38A"), msg);
        return;
    }

    if (!has_saved_editor_cam_) {
        editor_saved_cam_x_ = cam_x_;
        editor_saved_cam_y_ = cam_y_;
        editor_saved_section_ = active_section_idx_;
        has_saved_editor_cam_ = true;
    }
    pending_start_player_ = 0;
    clear_selection();

    playtest_.enter_playtest(level_state_);
    level_state_.players.clear();
    for (int i = 0; i < needed; ++i) {
        game::PlayerState p;
        p.character = i + 1;
        p.x = level_state_.player_starts[static_cast<size_t>(i)].x;
        p.y = level_state_.player_starts[static_cast<size_t>(i)].y;
        level_state_.players.push_back(p);
    }
    clamp_playtest_camera();
    mode_ = game::EngineMode::InstantPlaytest;
    unsetCursor();
    emit modeChanged(mode_);
    emit statusMessage("Instant Playtest active (Esc / F5 to return to Editor)");
    setFocus();
    update();
}

void GameCanvasWidget::stop_playtest() {
    if (mode_ != game::EngineMode::InstantPlaytest && mode_ != game::EngineMode::Game) {
        return;
    }
    playtest_.exit_playtest(level_state_);
    teascript_.reset();
    mode_ = game::EngineMode::Editor;
    if (has_saved_editor_cam_) {
        cam_x_ = editor_saved_cam_x_;
        cam_y_ = editor_saved_cam_y_;
        active_section_idx_ = editor_saved_section_;
        has_saved_editor_cam_ = false;
        emit activeSectionChanged(active_section_idx_);
    }
    held_keys_.clear();
    setCursor(Qt::ArrowCursor);
    emit modeChanged(mode_);
    emit levelModified();
    emit statusMessage("Returned to Level Editor (state restored from snapshot)");
    setFocus();
    update();
}

void GameCanvasWidget::toggle_instant_playtest(int player_count) {
    if (mode_ == game::EngineMode::Editor) {
        start_playtest(player_count);
    } else if (mode_ == game::EngineMode::InstantPlaytest || mode_ == game::EngineMode::Game) {
        stop_playtest();
    }
}

void GameCanvasWidget::handle_title_action(game::TitleAction act, const std::string& selected_level) {
    switch (act) {
        case game::TitleAction::OpenEditor:
            enter_editor();
            break;
        case game::TitleAction::Start1Player:
            if (!selected_level.empty()) {
                load_level(selected_level);
            }
            enter_editor();
            start_playtest(1);
            break;
        case game::TitleAction::Start2Player:
        case game::TitleAction::BattleGame:
            enter_editor();
            start_playtest(2);
            break;
        case game::TitleAction::Quit:
            emit quitRequested();
            break;
        default:
            break;
    }
}

void GameCanvasWidget::on_tick() {
    if (timer_.should_step(static_cast<uint64_t>(clock_.elapsed()), config_.disable_frame_skip)) {
        step_simulation();
        update();
    }
}

void GameCanvasWidget::step_simulation() {
    if (mode_ == game::EngineMode::TitleScreen) {
        title_screen_.step_tick();
        return;
    }

    if (mode_ == game::EngineMode::Editor) {
        const double pan_speed = held_keys_.contains(Qt::Key_Shift) ? 16.0 : 8.0;
        if (held_keys_.contains(Qt::Key_Left))  cam_x_ -= pan_speed;
        if (held_keys_.contains(Qt::Key_Right)) cam_x_ += pan_speed;
        if (held_keys_.contains(Qt::Key_Up))    cam_y_ -= pan_speed;
        if (held_keys_.contains(Qt::Key_Down))  cam_y_ += pan_speed;
        return;
    }

    if (mode_ == game::EngineMode::InstantPlaytest || mode_ == game::EngineMode::Game) {
        teascript_.step_tick();
        if (!level_state_.players.empty()) {
            const bool left  = held_keys_.contains(Qt::Key_Left) || held_keys_.contains(Qt::Key_A);
            const bool right = held_keys_.contains(Qt::Key_Right) || held_keys_.contains(Qt::Key_D);
            const bool jump  = held_keys_.contains(Qt::Key_Z) || held_keys_.contains(Qt::Key_Space) ||
                               held_keys_.contains(Qt::Key_Up);
            const bool run   = held_keys_.contains(Qt::Key_X) || held_keys_.contains(Qt::Key_Shift);
            game::Engine::step_player_physics(level_state_.players[0], level_state_, left, right, jump, run);
            if (level_state_.players[0].is_running) {
                player_anim_.advance(1.0);
            }
            clamp_playtest_camera();
        }
    }
}

void GameCanvasWidget::render_level_world(int view_w, int view_h, bool draw_grid) {
    if (mode_ == game::EngineMode::Editor) {
        // SMBX-38A editor renders sections as black boxes on a dark gray world.
        for (const auto& s : level_state_.sections) {
            const float sx = static_cast<float>(s.left - cam_x_);
            const float sy = static_cast<float>(s.top - cam_y_);
            const float sw = static_cast<float>(s.right - s.left);
            const float sh = static_cast<float>(s.bottom - s.top);
            if (sw <= 0 || sh <= 0) continue;
            if (sx > view_w || sy > view_h || sx + sw < 0 || sy + sh < 0) continue;
            renderer_.draw_rect(sx, sy, sw, sh, {0.0f, 0.0f, 0.0f, 1.0f});
        }
        // Red 2px border around the active section (matches SMBX-38A editor).
        if (active_section_idx_ >= 0 && active_section_idx_ < static_cast<int>(level_state_.sections.size())) {
            const auto& s = level_state_.sections[static_cast<size_t>(active_section_idx_)];
            const float sx = static_cast<float>(s.left - cam_x_);
            const float sy = static_cast<float>(s.top - cam_y_);
            const float sw = static_cast<float>(s.right - s.left);
            const float sh = static_cast<float>(s.bottom - s.top);
            const graphics::Color red{1.0f, 0.0f, 0.0f, 1.0f};
            const float t = 2.0f;
            renderer_.draw_rect(sx, sy, sw, t, red);
            renderer_.draw_rect(sx, sy + sh - t, sw, t, red);
            renderer_.draw_rect(sx, sy, t, sh, red);
            renderer_.draw_rect(sx + sw - t, sy, t, sh, red);
        }
    } else {
        // Parallax background2 for active section
        const auto* sec = level_state_.find_section_for(cam_x_ + view_w * 0.5, cam_y_ + view_h * 0.5);
        const int bg_id = (sec && sec->background_id > 0) ? sec->background_id : 1;
        const auto bg_tex = textures_.get_or_load_gl(
            gfx_path(data_dir_, "background2/background2-" + std::to_string(bg_id) + ".png"), true);
        if (bg_tex.valid) {
            renderer_.draw_parallax_background(bg_tex.gl_id, bg_tex.width, bg_tex.height,
                                              cam_x_, 0.0, view_w, view_h, 0.5);
        }
    }

    // Optional editor grid
    if (draw_grid) {
        const double gs = static_cast<double>(grid_size_);
        const double start_x = std::floor(cam_x_ / gs) * gs;
        const double start_y = std::floor(cam_y_ / gs) * gs;
        for (double gx = start_x; gx < cam_x_ + view_w; gx += gs) {
            renderer_.draw_rect(static_cast<float>(gx - cam_x_), 0.0f, 1.0f, static_cast<float>(view_h),
                                {1.0f, 1.0f, 1.0f, 0.14f});
        }
        for (double gy = start_y; gy < cam_y_ + view_h; gy += gs) {
            renderer_.draw_rect(0.0f, static_cast<float>(gy - cam_y_), static_cast<float>(view_w), 1.0f,
                                {1.0f, 1.0f, 1.0f, 0.14f});
        }
    }

    // BGOs
    for (const auto& t : level_state_.bgos) {
        if (is_layer_hidden(t.layer)) continue;
        const float sx = static_cast<float>(t.x - cam_x_);
        const float sy = static_cast<float>(t.y - cam_y_);
        if (sx < -256 || sx > view_w + 256 || sy < -256 || sy > view_h + 256) continue;
        const auto tex = textures_.get_or_load_gl(
            gfx_path(data_dir_, "background/background-" + std::to_string(t.id) + ".png"));
        if (tex.valid) {
            renderer_.draw_sprite({tex.gl_id, tex.width, tex.height,
                                  0, 0, static_cast<float>(tex.width), static_cast<float>(tex.height),
                                  sx, sy, static_cast<float>(tex.width), static_cast<float>(tex.height)});
        }
    }

    // Blocks
    for (const auto& b : level_state_.blocks) {
        if (is_layer_hidden(b.layer)) continue;
        const float sx = static_cast<float>(b.x - cam_x_);
        const float sy = static_cast<float>(b.y - cam_y_);
        if (sx < -b.w || sx > view_w + b.w || sy < -b.h || sy > view_h + b.h) continue;
        const auto tex = textures_.get_or_load_gl(
            gfx_path(data_dir_, "block/block-" + std::to_string(b.id) + ".png"));
        if (tex.valid) {
            renderer_.draw_sprite({tex.gl_id, tex.width, tex.height,
                                  0, 0, static_cast<float>(b.w), static_cast<float>(b.h),
                                  sx, sy, static_cast<float>(b.w), static_cast<float>(b.h),
                                  0.0f, 0.0f, 0.0f, false, false,
                                  b.invisible ? graphics::Color{1.0f, 1.0f, 1.0f, 0.45f} : graphics::Color{}});
        } else {
            renderer_.draw_rect(sx, sy, static_cast<float>(b.w), static_cast<float>(b.h),
                                {0.65f, 0.40f, 0.18f, b.invisible ? 0.45f : 1.0f});
        }
    }

    // NPCs
    for (const auto& n : level_state_.npcs) {
        if (is_layer_hidden(n.layer)) continue;
        const float sx = static_cast<float>(n.x - cam_x_);
        const float sy = static_cast<float>(n.y - cam_y_);
        if (sx < -128 || sx > view_w + 128 || sy < -128 || sy > view_h + 128) continue;
        const auto tex = textures_.get_or_load_gl(
            gfx_path(data_dir_, "npc/npc-" + std::to_string(n.id) + ".png"));
        if (tex.valid) {
            const float fw = std::min(32.0f, static_cast<float>(tex.width));
            const float fh = std::min(32.0f, static_cast<float>(tex.height));
            renderer_.draw_sprite({tex.gl_id, tex.width, tex.height,
                                  0, 0, fw, fh, sx, sy, fw, fh});
        } else {
            renderer_.draw_rect(sx, sy, 28.0f, 28.0f, {0.9f, 0.7f, 0.1f, 1.0f});
        }
    }

    // Player starts in Editor mode
    if (mode_ == game::EngineMode::Editor) {
        for (int i = 0; i < 2; ++i) {
            if (!level_state_.player_starts[i].set) continue;
            const float sx = static_cast<float>(level_state_.player_starts[i].x - cam_x_);
            const float sy = static_cast<float>(level_state_.player_starts[i].y - cam_y_);
            const auto col = (i == 0) ? graphics::Color{0.92f, 0.15f, 0.15f, 0.78f}
                                      : graphics::Color{0.15f, 0.85f, 0.25f, 0.78f};
            renderer_.draw_bordered_box(sx, sy, 24.0f, 32.0f, col, {1.0f, 1.0f, 1.0f, 0.9f}, 1.5f);
            renderer_.draw_pixel_text((i == 0) ? "P1" : "P2", sx + 4.0f, sy + 10.0f, 1.0f, {1, 1, 1, 1});
        }

        // Highlight the object selected with the Select tool.
        if (sel_kind_ != SelKind::None) {
            double ox = 0.0, oy = 0.0, ow = 32.0, oh = 32.0;
            bool valid = false;
            if (sel_kind_ == SelKind::Block && sel_index_ >= 0 &&
                sel_index_ < static_cast<int>(level_state_.blocks.size())) {
                const auto& b = level_state_.blocks[static_cast<size_t>(sel_index_)];
                ox = b.x; oy = b.y; ow = b.w; oh = b.h; valid = true;
            } else if (sel_kind_ == SelKind::BGO && sel_index_ >= 0 &&
                       sel_index_ < static_cast<int>(level_state_.bgos.size())) {
                const auto& t = level_state_.bgos[static_cast<size_t>(sel_index_)];
                ox = t.x; oy = t.y; valid = true;
            } else if (sel_kind_ == SelKind::NPC && sel_index_ >= 0 &&
                       sel_index_ < static_cast<int>(level_state_.npcs.size())) {
                const auto& n = level_state_.npcs[static_cast<size_t>(sel_index_)];
                ox = n.x; oy = n.y; valid = true;
            }
            if (valid) {
                renderer_.draw_bordered_box(static_cast<float>(ox - cam_x_),
                                            static_cast<float>(oy - cam_y_),
                                            static_cast<float>(ow), static_cast<float>(oh),
                                            {1.0f, 1.0f, 1.0f, 0.0f}, {1.0f, 1.0f, 0.0f, 1.0f}, 1.5f);
            }
        }
    }

    // Live players & retro HUD during InstantPlaytest / Game
    if (mode_ == game::EngineMode::InstantPlaytest || mode_ == game::EngineMode::Game) {
        for (const auto& p : level_state_.players) {
            const float sx = static_cast<float>(p.x - cam_x_);
            const float sy = static_cast<float>(p.y - cam_y_);
            const std::string sprite = (p.character == 2) ? "luigi/luigi-1.png" : "mario/mario-1.png";
            const auto tex = textures_.get_or_load_gl(gfx_path(data_dir_, sprite));
            if (tex.valid) {
                const float fw = std::min(100.0f, static_cast<float>(tex.width));
                const float fh = std::min(100.0f, static_cast<float>(tex.height));
                renderer_.draw_sprite({tex.gl_id, tex.width, tex.height,
                                      0, 0, fw, fh, sx - 8.0f, sy - 10.0f, 40.0f, 42.0f,
                                      0.0f, 0.0f, 0.0f, (p.direction < 0), false});
            } else {
                renderer_.draw_rect(sx, sy, static_cast<float>(p.w), static_cast<float>(p.h),
                                    {0.95f, 0.15f, 0.15f, 1.0f});
            }
        }
    }
}

void GameCanvasWidget::paintGL() {
    if (!gl_ready_) return;
    const qreal dpr = devicePixelRatioF();
    const int fb_w = std::max(1, static_cast<int>(std::round(width() * dpr)));
    const int fb_h = std::max(1, static_cast<int>(std::round(height() * dpr)));

    if (mode_ == game::EngineMode::Editor) {
        const int lw = std::max(1, width());
        const int lh = std::max(1, height());
        renderer_.begin_frame_in_viewport(0, 0, fb_w, fb_h, lw, lh, {64.0f / 255.0f, 64.0f / 255.0f, 64.0f / 255.0f, 1.0f});
        render_level_world(lw, lh, show_grid_);
        renderer_.end_frame();
    } else {
        int vx = 0, vy = 0, vw = fb_w, vh = fb_h;
        compute_aspect_viewport(fb_w, fb_h, game::TitleScreen::kLogicalW, game::TitleScreen::kLogicalH,
                                vx, vy, vw, vh);
        renderer_.begin_frame_in_viewport(vx, vy, vw, vh,
                                          game::TitleScreen::kLogicalW, game::TitleScreen::kLogicalH,
                                          {0.36f, 0.58f, 0.98f, 1.0f});
        if (mode_ == game::EngineMode::TitleScreen) {
            title_screen_.render_scene(renderer_, textures_, data_dir_,
                                       game::TitleScreen::kLogicalW, game::TitleScreen::kLogicalH);
        } else {
            render_level_world(game::TitleScreen::kLogicalW, game::TitleScreen::kLogicalH, false);
        }
        renderer_.end_frame();
    }
}

void GameCanvasWidget::apply_editor_tool_at(const QPoint& widget_pos, bool force_erase) {
    if (editing_disabled_) return;
    const double gs = static_cast<double>(std::max(1, grid_size_));
    const double raw_x = cam_x_ + widget_pos.x();
    const double raw_y = cam_y_ + widget_pos.y();
    hover_wx_ = raw_x;
    hover_wy_ = raw_y;
    const double wx = auto_align_ ? std::floor(raw_x / gs) * gs : raw_x;
    const double wy = auto_align_ ? std::floor(raw_y / gs) * gs : raw_y;

    if (pending_start_player_ >= 1 && pending_start_player_ <= 2) {
        const int player_num = pending_start_player_;
        auto& start = level_state_.player_starts[static_cast<size_t>(player_num - 1)];
        start.set = true;
        start.x = wx;
        start.y = wy;
        pending_start_player_ = 0;
        emit levelModified();
        emit statusMessage(QString("Player %1 start point set at (%2, %3).")
                               .arg(player_num)
                               .arg(static_cast<int>(wx))
                               .arg(static_cast<int>(wy)));
        update();
        return;
    }

    if (force_erase || active_tool_ == PlaceTool::Erase) {
        erase_object_at(raw_x, raw_y);
        return;
    }
    if (active_tool_ == PlaceTool::Select) return;

    if (active_tool_ == PlaceTool::Block) {
        if (!allow_overlap_) {
            for (const auto& b : level_state_.blocks) {
                if (std::fabs(b.x - wx) < 0.5 && std::fabs(b.y - wy) < 0.5) return;
            }
        }
        level_state_.blocks.push_back({selected_id_, wx, wy, 32.0, 32.0});
        emit levelModified();
    } else if (active_tool_ == PlaceTool::BGO) {
        if (!allow_overlap_) {
            for (const auto& t : level_state_.bgos) {
                if (std::fabs(t.x - wx) < 0.5 && std::fabs(t.y - wy) < 0.5) return;
            }
        }
        level_state_.bgos.push_back({selected_id_, wx, wy});
        emit levelModified();
    } else if (active_tool_ == PlaceTool::NPC) {
        if (!allow_overlap_) {
            for (const auto& n : level_state_.npcs) {
                if (std::fabs(n.x - wx) < 0.5 && std::fabs(n.y - wy) < 0.5) return;
            }
        }
        level_state_.npcs.push_back({selected_id_, wx, wy});
        emit levelModified();
    }
    update();
}

void GameCanvasWidget::keyPressEvent(QKeyEvent* event) {
    if (event->isAutoRepeat()) {
        return;
    }
    const int key = event->key();
    held_keys_.insert(key);

    if (mode_ == game::EngineMode::TitleScreen) {
        if (key == Qt::Key_Up) {
            title_screen_.move_selection(-1);
        } else if (key == Qt::Key_Down) {
            title_screen_.move_selection(1);
        } else if (key == Qt::Key_PageUp) {
            title_screen_.scroll_level_picker(-5);
        } else if (key == Qt::Key_PageDown) {
            title_screen_.scroll_level_picker(5);
        } else if (key == Qt::Key_Return || key == Qt::Key_Enter) {
            std::string chosen;
            const auto act = title_screen_.confirm_selection(chosen);
            handle_title_action(act, chosen);
        } else if (key == Qt::Key_Escape) {
            title_screen_.set_subview(game::TitleSubView::MainMenu);
        } else if (key == Qt::Key_F5) {
            enter_editor();
            start_playtest(1);
        }
        update();
        return;
    }

    if (mode_ == game::EngineMode::Editor) {
        if (event->modifiers() & Qt::ControlModifier) {
            if (key == Qt::Key_C) { copy_selection(); return; }
            if (key == Qt::Key_V) { paste_selection(); return; }
        }
        if (key == Qt::Key_Delete || key == Qt::Key_Backspace) {
            delete_selection();
            return;
        }
        if (key == Qt::Key_Escape) {
            pending_start_player_ = 0;
            clear_selection();
            return;
        }
    }
    if (mode_ == game::EngineMode::Editor &&
        (key == Qt::Key_PageUp || key == Qt::Key_PageDown)) {
        if (!level_state_.sections.empty()) {
            const int count = static_cast<int>(level_state_.sections.size());
            int idx = active_section_idx_ + (key == Qt::Key_PageDown ? 1 : -1);
            idx = (idx % count + count) % count;
            set_active_section_index(idx);
        }
        return;
    }
    if (key == Qt::Key_F5) {
        toggle_instant_playtest(1);
        return;
    }
    if (key == Qt::Key_Escape && (mode_ == game::EngineMode::InstantPlaytest || mode_ == game::EngineMode::Game)) {
        stop_playtest();
        return;
    }
    QOpenGLWidget::keyPressEvent(event);
}

void GameCanvasWidget::keyReleaseEvent(QKeyEvent* event) {
    if (!event->isAutoRepeat()) {
        held_keys_.remove(event->key());
    }
    QOpenGLWidget::keyReleaseEvent(event);
}

void GameCanvasWidget::mousePressEvent(QMouseEvent* event) {
    setFocus();
    if (mode_ == game::EngineMode::TitleScreen) {
        float lx = 0, ly = 0;
        if (map_to_title_logical(event->pos(), lx, ly) && event->button() == Qt::LeftButton) {
            std::string chosen;
            const auto act = title_screen_.handle_click(lx, ly, chosen);
            handle_title_action(act, chosen);
            update();
        }
        return;
    }

    if (mode_ == game::EngineMode::Editor) {
        last_mouse_pos_ = event->pos();
        const double raw_x = cam_x_ + event->pos().x();
        const double raw_y = cam_y_ + event->pos().y();
        hover_wx_ = raw_x;
        hover_wy_ = raw_y;
        if (event->button() == Qt::MiddleButton) {
            panning_ = true;
            setCursor(Qt::ClosedHandCursor);
            return;
        }
        if (event->button() == Qt::RightButton) {
            if (pending_start_player_ > 0) {
                pending_start_player_ = 0;
                return;
            }
            painting_ = true;
            painting_erase_ = true;
            has_last_paint_ = false;
            apply_editor_tool_at(event->pos(), true);
        } else if (event->button() == Qt::LeftButton) {
            if (pending_start_player_ > 0) {
                apply_editor_tool_at(event->pos(), false);
                return;
            }
            if (active_tool_ == PlaceTool::Select) {
                SelKind kind = SelKind::None;
                int index = -1;
                if (hit_test_object(raw_x, raw_y, kind, index)) {
                    sel_kind_ = kind;
                    sel_index_ = index;
                    dragging_sel_ = true;
                    drag_start_wx_ = raw_x;
                    drag_start_wy_ = raw_y;
                    if (kind == SelKind::Block) {
                        const auto& b = level_state_.blocks[static_cast<size_t>(index)];
                        drag_start_obj_x_ = b.x; drag_start_obj_y_ = b.y;
                    } else if (kind == SelKind::BGO) {
                        const auto& t = level_state_.bgos[static_cast<size_t>(index)];
                        drag_start_obj_x_ = t.x; drag_start_obj_y_ = t.y;
                    } else {
                        const auto& n = level_state_.npcs[static_cast<size_t>(index)];
                        drag_start_obj_x_ = n.x; drag_start_obj_y_ = n.y;
                    }
                    update();
                } else {
                    clear_selection();
                }
                return;
            }
            painting_ = true;
            painting_erase_ = false;
            has_last_paint_ = false;
            apply_editor_tool_at(event->pos(), false);
        }
    }
}

void GameCanvasWidget::mouseMoveEvent(QMouseEvent* event) {
    if (mode_ == game::EngineMode::TitleScreen) {
        float lx = 0, ly = 0;
        if (map_to_title_logical(event->pos(), lx, ly)) {
            title_screen_.handle_hover(lx, ly);
            update();
        }
        return;
    }

    if (mode_ == game::EngineMode::Editor) {
        const double raw_x = cam_x_ + event->pos().x();
        const double raw_y = cam_y_ + event->pos().y();
        hover_wx_ = raw_x;
        hover_wy_ = raw_y;
        if (panning_) {
            const QPoint delta = event->pos() - last_mouse_pos_;
            cam_x_ -= delta.x();
            cam_y_ -= delta.y();
            last_mouse_pos_ = event->pos();
            update();
            return;
        }
        if (dragging_sel_ && sel_kind_ != SelKind::None) {
            const double gs = static_cast<double>(std::max(1, grid_size_));
            double nx = drag_start_obj_x_ + (raw_x - drag_start_wx_);
            double ny = drag_start_obj_y_ + (raw_y - drag_start_wy_);
            if (auto_align_) {
                nx = std::floor(nx / gs) * gs;
                ny = std::floor(ny / gs) * gs;
            }
            if (sel_kind_ == SelKind::Block && sel_index_ >= 0 &&
                sel_index_ < static_cast<int>(level_state_.blocks.size())) {
                auto& b = level_state_.blocks[static_cast<size_t>(sel_index_)];
                b.x = nx; b.y = ny;
            } else if (sel_kind_ == SelKind::BGO && sel_index_ >= 0 &&
                       sel_index_ < static_cast<int>(level_state_.bgos.size())) {
                auto& t = level_state_.bgos[static_cast<size_t>(sel_index_)];
                t.x = nx; t.y = ny;
            } else if (sel_kind_ == SelKind::NPC && sel_index_ >= 0 &&
                       sel_index_ < static_cast<int>(level_state_.npcs.size())) {
                auto& n = level_state_.npcs[static_cast<size_t>(sel_index_)];
                n.x = nx; n.y = ny;
            }
            update();
            return;
        }
        if (painting_) {
            const double gs = static_cast<double>(std::max(1, grid_size_));
            const int cell_x = static_cast<int>(std::floor(raw_x / gs));
            const int cell_y = static_cast<int>(std::floor(raw_y / gs));
            if (!has_last_paint_ || cell_x != last_paint_cell_x_ || cell_y != last_paint_cell_y_) {
                has_last_paint_ = true;
                last_paint_cell_x_ = cell_x;
                last_paint_cell_y_ = cell_y;
                apply_editor_tool_at(event->pos(), painting_erase_);
            }
            return;
        }
        const double wx = std::floor(raw_x / grid_size_) * grid_size_;
        const double wy = std::floor(raw_y / grid_size_) * grid_size_;
        emit statusMessage(QString("Cursor: (%1, %2) | Blocks: %3 | BGOs: %4 | NPCs: %5")
                               .arg(static_cast<int>(wx))
                               .arg(static_cast<int>(wy))
                               .arg(level_state_.blocks.size())
                               .arg(level_state_.bgos.size())
                               .arg(level_state_.npcs.size()));
    }
}

void GameCanvasWidget::mouseReleaseEvent(QMouseEvent* event) {
    Q_UNUSED(event);
    if (dragging_sel_) {
        dragging_sel_ = false;
        emit levelModified();
        emit statusMessage("Moved selected object.");
    }
    if (panning_) {
        panning_ = false;
        if (mode_ == game::EngineMode::Editor) setCursor(Qt::ArrowCursor);
        else unsetCursor();
    }
    painting_ = false;
    painting_erase_ = false;
    has_last_paint_ = false;
}

void GameCanvasWidget::wheelEvent(QWheelEvent* event) {
    if (mode_ == game::EngineMode::TitleScreen) {
        const int steps = event->angleDelta().y() > 0 ? -2 : 2;
        title_screen_.scroll_level_picker(steps);
        update();
        return;
    }
    QOpenGLWidget::wheelEvent(event);
}

} // namespace smby::ui
