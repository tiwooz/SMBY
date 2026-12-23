#include "game/title_screen.hpp"

#include "audio/audio_engine.hpp"
#include "formats/lvl38a.hpp"
#include "graphics/renderer.hpp"
#include "graphics/texture_loader.hpp"

#include <algorithm>
#include <cmath>
#include <filesystem>

namespace smby::game {

namespace {

constexpr const char* kMenuItems[] = {
    "1 PLAYER GAME",
    "2 PLAYER GAME",
    "BATTLE GAME",
    "LEVEL EDITOR",
    "OPTIONS",
    "VIEW CREDITS",
    "QUIT",
};
constexpr int kMenuCount = static_cast<int>(sizeof(kMenuItems) / sizeof(kMenuItems[0]));

// Fixed layout geometry inside logical 800x600 screen
constexpr float kMenuBoxX = 240.0f;
constexpr float kMenuBoxY = 266.0f;
constexpr float kMenuBoxW = 320.0f;
constexpr float kMenuRowH = 34.0f;
constexpr float kMenuPadTop = 18.0f;
constexpr float kMenuBoxH = kMenuPadTop * 2.0f + kMenuCount * kMenuRowH;

constexpr float kPickerBoxX = 90.0f;
constexpr float kPickerBoxY = 120.0f;
constexpr float kPickerBoxW = 620.0f;
constexpr float kPickerBoxH = 400.0f;
constexpr float kPickerListTop = kPickerBoxY + 52.0f;
constexpr float kPickerRowH = 28.0f;
constexpr int kPickerVisibleRows = 10;

std::string gfx_path(const std::string& data_dir, const std::string& rel) {
    return data_dir + "/graphics/" + rel;
}

std::string short_level_label(const std::string& full_path) {
    std::filesystem::path p(full_path);
    std::string parent = p.parent_path().filename().string();
    std::string name = p.filename().string();
    std::string out = (!parent.empty() && parent != "worlds") ? (parent + "/" + name) : name;
    if (out.size() > 34) {
        out = out.substr(0, 31) + "...";
    }
    return out;
}

bool point_in_rect(float px, float py, float x, float y, float w, float h) noexcept {
    return px >= x && px < x + w && py >= y && py < y + h;
}

} // namespace

void TitleScreen::init(const std::string& data_dir, audio::AudioEngine* audio) {
    walk_anim_.frame = 0;
    walk_anim_.frame_count = 3;
    walk_anim_.speed = 8.0;
    walk_anim_.loop = true;

    levels_ = formats::discover_levels(data_dir + "/worlds", 200);
    level_selected_idx_ = 0;
    level_scroll_offset_ = 0;

    // Mirror FUN_00489cd0: check for <data_dir>/intro.lvl first
    const std::string intro_path = data_dir + "/intro.lvl";
    std::error_code ec;
    if (std::filesystem::exists(intro_path, ec) && formats::load_lvl_38a(intro_path, intro_level_)) {
        has_custom_intro_ = true;
    } else {
        has_custom_intro_ = false;
        intro_level_.clear();
        intro_level_.ensure_default_section();
        intro_level_.sections[0].background_id = 1;
    }

    enter(data_dir, audio);
}

void TitleScreen::enter(const std::string& data_dir, audio::AudioEngine* audio) {
    subview_ = TitleSubView::MainMenu;
    credits_y_ = 460.0;
    if (audio && audio->is_initialized()) {
        const std::string title_bgm = data_dir + "/music/smg-title.ogg";
        std::error_code ec;
        if (std::filesystem::exists(title_bgm, ec)) {
            audio->load_and_play_music(title_bgm, -1);
        }
    }
}

void TitleScreen::step_tick() {
    scroll_x_ += 1.5;
    if (scroll_x_ >= 1000000.0) {
        scroll_x_ = 0.0;
    }
    walk_anim_.advance(1.0);
    if (subview_ == TitleSubView::Credits) {
        credits_y_ -= 0.75;
        if (credits_y_ < -780.0) {
            credits_y_ = 460.0;
        }
    }
}

void TitleScreen::ensure_level_visible() noexcept {
    if (levels_.empty()) {
        level_selected_idx_ = 0;
        level_scroll_offset_ = 0;
        return;
    }
    level_selected_idx_ = std::clamp(level_selected_idx_, 0, static_cast<int>(levels_.size()) - 1);
    if (level_selected_idx_ < level_scroll_offset_) {
        level_scroll_offset_ = level_selected_idx_;
    } else if (level_selected_idx_ >= level_scroll_offset_ + kPickerVisibleRows) {
        level_scroll_offset_ = level_selected_idx_ - kPickerVisibleRows + 1;
    }
    const int max_off = std::max(0, static_cast<int>(levels_.size()) - kPickerVisibleRows);
    level_scroll_offset_ = std::clamp(level_scroll_offset_, 0, max_off);
}

void TitleScreen::move_selection(int delta) {
    if (subview_ == TitleSubView::MainMenu) {
        selected_idx_ = (selected_idx_ + delta + kMenuCount) % kMenuCount;
    } else if (subview_ == TitleSubView::LevelPicker && !levels_.empty()) {
        const int n = static_cast<int>(levels_.size());
        level_selected_idx_ = (level_selected_idx_ + delta + n) % n;
        ensure_level_visible();
    }
}

void TitleScreen::scroll_level_picker(int delta) {
    if (subview_ != TitleSubView::LevelPicker || levels_.empty()) return;
    const int max_off = std::max(0, static_cast<int>(levels_.size()) - kPickerVisibleRows);
    level_scroll_offset_ = std::clamp(level_scroll_offset_ + delta, 0, max_off);
}

void TitleScreen::set_subview(TitleSubView view) {
    subview_ = view;
    if (view == TitleSubView::Credits) {
        credits_y_ = 460.0;
    } else if (view == TitleSubView::LevelPicker) {
        ensure_level_visible();
    }
}

TitleAction TitleScreen::confirm_selection() {
    std::string ignored;
    return confirm_selection(ignored);
}

TitleAction TitleScreen::confirm_selection(std::string& out_selected_level) {
    out_selected_level.clear();
    if (subview_ == TitleSubView::LevelPicker) {
        if (!levels_.empty() && level_selected_idx_ >= 0 &&
            level_selected_idx_ < static_cast<int>(levels_.size())) {
            out_selected_level = levels_[static_cast<size_t>(level_selected_idx_)];
            subview_ = TitleSubView::MainMenu;
            return TitleAction::Start1Player;
        }
        subview_ = TitleSubView::MainMenu;
        return TitleAction::None;
    }
    if (subview_ == TitleSubView::Credits || subview_ == TitleSubView::Options) {
        subview_ = TitleSubView::MainMenu;
        return TitleAction::None;
    }
    switch (selected_idx_) {
        case 0: set_subview(TitleSubView::LevelPicker); return TitleAction::None;
        case 1: return TitleAction::Start2Player;
        case 2: return TitleAction::BattleGame;
        case 3: return TitleAction::OpenEditor;
        case 4: set_subview(TitleSubView::Options); return TitleAction::None;
        case 5: set_subview(TitleSubView::Credits); return TitleAction::None;
        case 6: return TitleAction::Quit;
        default: return TitleAction::None;
    }
}

void TitleScreen::handle_hover(float lx, float ly) {
    if (subview_ == TitleSubView::MainMenu) {
        if (point_in_rect(lx, ly, kMenuBoxX, kMenuBoxY + kMenuPadTop, kMenuBoxW, kMenuCount * kMenuRowH)) {
            const int idx = static_cast<int>((ly - (kMenuBoxY + kMenuPadTop)) / kMenuRowH);
            if (idx >= 0 && idx < kMenuCount) {
                selected_idx_ = idx;
            }
        }
    } else if (subview_ == TitleSubView::LevelPicker && !levels_.empty()) {
        if (point_in_rect(lx, ly, kPickerBoxX + 16.0f, kPickerListTop,
                          kPickerBoxW - 32.0f, kPickerVisibleRows * kPickerRowH)) {
            const int row = static_cast<int>((ly - kPickerListTop) / kPickerRowH);
            const int idx = level_scroll_offset_ + row;
            if (idx >= 0 && idx < static_cast<int>(levels_.size())) {
                level_selected_idx_ = idx;
            }
        }
    }
}

TitleAction TitleScreen::handle_click(float lx, float ly, std::string& out_selected_level) {
    out_selected_level.clear();
    if (subview_ == TitleSubView::MainMenu) {
        if (point_in_rect(lx, ly, kMenuBoxX, kMenuBoxY + kMenuPadTop, kMenuBoxW, kMenuCount * kMenuRowH)) {
            const int idx = static_cast<int>((ly - (kMenuBoxY + kMenuPadTop)) / kMenuRowH);
            if (idx >= 0 && idx < kMenuCount) {
                selected_idx_ = idx;
                return confirm_selection(out_selected_level);
            }
        }
        return TitleAction::None;
    }
    if (subview_ == TitleSubView::LevelPicker) {
        // Back button area
        if (point_in_rect(lx, ly, kPickerBoxX + 16.0f, kPickerBoxY + kPickerBoxH - 46.0f, 120.0f, 32.0f)) {
            subview_ = TitleSubView::MainMenu;
            return TitleAction::None;
        }
        if (!levels_.empty() &&
            point_in_rect(lx, ly, kPickerBoxX + 16.0f, kPickerListTop,
                          kPickerBoxW - 32.0f, kPickerVisibleRows * kPickerRowH)) {
            const int row = static_cast<int>((ly - kPickerListTop) / kPickerRowH);
            const int idx = level_scroll_offset_ + row;
            if (idx >= 0 && idx < static_cast<int>(levels_.size())) {
                level_selected_idx_ = idx;
                return confirm_selection(out_selected_level);
            }
        }
        return TitleAction::None;
    }
    // Credits / Options: click anywhere returns to menu
    subview_ = TitleSubView::MainMenu;
    return TitleAction::None;
}

void TitleScreen::render_scene(graphics::Renderer& renderer, graphics::TextureLoader& textures,
                               const std::string& data_dir, int view_w, int view_h) {
    // 1. Parallax scrolling background (background2-1.png)
    const int bg_id = (!intro_level_.sections.empty() && intro_level_.sections[0].background_id > 0)
        ? intro_level_.sections[0].background_id
        : 1;
    const auto bg_tex = textures.get_or_load_gl(
        gfx_path(data_dir, "background2/background2-" + std::to_string(bg_id) + ".png"), true);
    if (bg_tex.valid) {
        renderer.draw_parallax_background(bg_tex.gl_id, bg_tex.width, bg_tex.height,
                                          scroll_x_, 0.0, view_w, view_h, 0.45);
    }

    const float ground_y = static_cast<float>(view_h - 64);

    if (has_custom_intro_ && !intro_level_.blocks.empty()) {
        // Render custom intro.lvl scrolling horizontally across section 1
        const auto& sec = intro_level_.sections[0];
        const double span = std::max(static_cast<double>(view_w), sec.right - sec.left);
        const double cam_x = sec.left + std::fmod(scroll_x_, span);
        const double cam_y = sec.bottom - view_h;

        for (const auto& t : intro_level_.bgos) {
            const float sx = static_cast<float>(t.x - cam_x);
            const float sy = static_cast<float>(t.y - cam_y);
            if (sx < -256 || sx > view_w + 256) continue;
            const auto tex = textures.get_or_load_gl(
                gfx_path(data_dir, "background/background-" + std::to_string(t.id) + ".png"));
            if (tex.valid) {
                renderer.draw_sprite({tex.gl_id, tex.width, tex.height,
                                      0, 0, static_cast<float>(tex.width), static_cast<float>(tex.height),
                                      sx, sy, static_cast<float>(tex.width), static_cast<float>(tex.height)});
            }
        }
        for (const auto& b : intro_level_.blocks) {
            const float sx = static_cast<float>(b.x - cam_x);
            const float sy = static_cast<float>(b.y - cam_y);
            if (sx < -b.w || sx > view_w + b.w) continue;
            const auto tex = textures.get_or_load_gl(
                gfx_path(data_dir, "block/block-" + std::to_string(b.id) + ".png"));
            if (tex.valid) {
                renderer.draw_sprite({tex.gl_id, tex.width, tex.height,
                                      0, 0, static_cast<float>(b.w), static_cast<float>(b.h),
                                      sx, sy, static_cast<float>(b.w), static_cast<float>(b.h)});
            }
        }
    } else {
        // Classic built-in scrolling intro world scene (fallback when intro.lvl is absent)
        const auto bush_tex = textures.get_or_load_gl(gfx_path(data_dir, "background/background-1.png"));
        const auto hill_tex = textures.get_or_load_gl(gfx_path(data_dir, "background/background-2.png"));
        const auto tile_tex = textures.get_or_load_gl(gfx_path(data_dir, "block/block-1.png"));
        const auto qblk_tex = textures.get_or_load_gl(gfx_path(data_dir, "block/block-2.png"));
        const auto pipe_tex = textures.get_or_load_gl(gfx_path(data_dir, "background/background-13.png"));

        const float decor_period = 420.0f;
        const float doff = static_cast<float>(std::fmod(scroll_x_ * 0.85, decor_period));
        for (float x = -doff - decor_period; x < view_w + decor_period; x += decor_period) {
            if (hill_tex.valid) {
                renderer.draw_sprite({hill_tex.gl_id, hill_tex.width, hill_tex.height,
                                      0, 0, static_cast<float>(hill_tex.width), static_cast<float>(hill_tex.height),
                                      x + 30.0f, ground_y - static_cast<float>(hill_tex.height),
                                      static_cast<float>(hill_tex.width), static_cast<float>(hill_tex.height)});
            }
            if (bush_tex.valid) {
                renderer.draw_sprite({bush_tex.gl_id, bush_tex.width, bush_tex.height,
                                      0, 0, static_cast<float>(bush_tex.width), static_cast<float>(bush_tex.height),
                                      x + 220.0f, ground_y - static_cast<float>(bush_tex.height),
                                      static_cast<float>(bush_tex.width), static_cast<float>(bush_tex.height)});
            }
            if (pipe_tex.valid) {
                renderer.draw_sprite({pipe_tex.gl_id, pipe_tex.width, pipe_tex.height,
                                      0, 0, static_cast<float>(pipe_tex.width), static_cast<float>(pipe_tex.height),
                                      x + 320.0f, ground_y - static_cast<float>(pipe_tex.height),
                                      static_cast<float>(pipe_tex.width), static_cast<float>(pipe_tex.height)});
            }
            if (qblk_tex.valid) {
                renderer.draw_sprite({qblk_tex.gl_id, qblk_tex.width, qblk_tex.height,
                                      0, 0, 32.0f, 32.0f,
                                      x + 150.0f, ground_y - 128.0f, 32.0f, 32.0f});
            }
        }

        // Ground blocks (2 rows of 32x32)
        const float goff = static_cast<float>(std::fmod(scroll_x_, 32.0));
        for (float x = -goff - 32.0f; x < view_w + 32.0f; x += 32.0f) {
            if (tile_tex.valid) {
                renderer.draw_sprite({tile_tex.gl_id, tile_tex.width, tile_tex.height,
                                      0, 0, 32.0f, 32.0f, x, ground_y, 32.0f, 32.0f});
                renderer.draw_sprite({tile_tex.gl_id, tile_tex.width, tile_tex.height,
                                      0, 0, 32.0f, 32.0f, x, ground_y + 32.0f, 32.0f, 32.0f});
            } else {
                renderer.draw_rect(x, ground_y, 31.0f, 64.0f, {0.55f, 0.30f, 0.14f, 1.0f});
            }
        }

        // Animated Mario & Luigi running across the intro scene
        const auto mario_tex = textures.get_or_load_gl(gfx_path(data_dir, "mario/mario-1.png"));
        const auto luigi_tex = textures.get_or_load_gl(gfx_path(data_dir, "luigi/luigi-1.png"));
        const float bob = (walk_anim_.frame == 1) ? -4.0f : 0.0f;
        const float actor_x = static_cast<float>(view_w * 0.22);
        if (mario_tex.valid) {
            const float fw = std::min(100.0f, static_cast<float>(mario_tex.width));
            const float fh = std::min(100.0f, static_cast<float>(mario_tex.height));
            renderer.draw_sprite({mario_tex.gl_id, mario_tex.width, mario_tex.height,
                                  0, 0, fw, fh, actor_x, ground_y - 44.0f + bob, 44.0f, 44.0f});
        } else {
            renderer.draw_rect(actor_x, ground_y - 36.0f + bob, 24.0f, 36.0f, {0.9f, 0.15f, 0.15f, 1.0f});
        }
        if (luigi_tex.valid) {
            const float fw = std::min(100.0f, static_cast<float>(luigi_tex.width));
            const float fh = std::min(100.0f, static_cast<float>(luigi_tex.height));
            renderer.draw_sprite({luigi_tex.gl_id, luigi_tex.width, luigi_tex.height,
                                  0, 0, fw, fh, actor_x - 56.0f, ground_y - 46.0f - bob * 0.5f, 46.0f, 46.0f});
        }
    }

    // Subtle dark vignette for crisp retro text contrast
    renderer.draw_rect(0.0f, 0.0f, static_cast<float>(view_w), static_cast<float>(view_h),
                       {0.0f, 0.0f, 0.0f, 0.18f});

    render_overlay(renderer, textures, data_dir, view_w, view_h);
}

void TitleScreen::render_overlay(graphics::Renderer& renderer, graphics::TextureLoader& textures,
                                 const std::string& data_dir, int view_w, int view_h) {
    const float vw = static_cast<float>(view_w);
    const auto mushroom = textures.get_or_load_gl(gfx_path(data_dir, "npc/npc-9.png"));

    if (subview_ == TitleSubView::MainMenu) {
        // Retro SMBX-38A title banner plaque (no ImGui, no Qt chrome)
        const float plaque_w = 560.0f;
        const float plaque_h = 122.0f;
        const float plaque_x = (vw - plaque_w) * 0.5f;
        const float plaque_y = 68.0f;
        // Drop shadow plaque
        renderer.draw_rect(plaque_x + 6.0f, plaque_y + 6.0f, plaque_w, plaque_h, {0.0f, 0.0f, 0.0f, 0.55f});
        renderer.draw_bordered_box(plaque_x, plaque_y, plaque_w, plaque_h,
                                   {0.78f, 0.30f, 0.08f, 0.96f}, {0.98f, 0.85f, 0.55f, 1.0f}, 4.0f);
        renderer.draw_bordered_box(plaque_x + 6.0f, plaque_y + 6.0f, plaque_w - 12.0f, plaque_h - 12.0f,
                                   {0.78f, 0.30f, 0.08f, 0.0f}, {0.20f, 0.06f, 0.02f, 1.0f}, 2.0f);

        const std::string title = "SUPER MARIO BROS. X";
        const float title_scale = 3.0f;
        const float title_w = graphics::Renderer::measure_pixel_text_width(title, title_scale);
        renderer.draw_pixel_text(title, (vw - title_w) * 0.5f, plaque_y + 28.0f, title_scale,
                                 {1.0f, 0.94f, 0.28f, 1.0f}, true, {0.10f, 0.04f, 0.02f, 1.0f});

        const std::string subtitle = "by 38A - Version 1.4.5";
        const float sub_scale = 2.0f;
        const float sub_w = graphics::Renderer::measure_pixel_text_width(subtitle, sub_scale);
        renderer.draw_pixel_text(subtitle, (vw - sub_w) * 0.5f, plaque_y + 78.0f, sub_scale,
                                 {1.0f, 1.0f, 1.0f, 1.0f}, true, {0.0f, 0.0f, 0.0f, 0.95f});

        // Classic black/white bordered menu box with mushroom cursor
        renderer.draw_rect(kMenuBoxX + 5.0f, kMenuBoxY + 5.0f, kMenuBoxW, kMenuBoxH, {0.0f, 0.0f, 0.0f, 0.50f});
        renderer.draw_bordered_box(kMenuBoxX, kMenuBoxY, kMenuBoxW, kMenuBoxH,
                                   {0.02f, 0.04f, 0.14f, 0.88f}, {1.0f, 1.0f, 1.0f, 0.96f}, 3.0f);

        for (int i = 0; i < kMenuCount; ++i) {
            const float row_y = kMenuBoxY + kMenuPadTop + static_cast<float>(i) * kMenuRowH;
            const bool sel = (i == selected_idx_);
            if (sel) {
                renderer.draw_rect(kMenuBoxX + 8.0f, row_y + 1.0f, kMenuBoxW - 16.0f, kMenuRowH - 4.0f,
                                   {0.18f, 0.34f, 0.72f, 0.70f});
                if (mushroom.valid) {
                    const float fh = std::min(32.0f, static_cast<float>(mushroom.height));
                    const float fw = std::min(32.0f, static_cast<float>(mushroom.width));
                    renderer.draw_sprite({mushroom.gl_id, mushroom.width, mushroom.height,
                                          0, 0, fw, fh,
                                          kMenuBoxX + 18.0f, row_y + 2.0f, 24.0f, 24.0f});
                } else {
                    renderer.draw_rect(kMenuBoxX + 24.0f, row_y + 9.0f, 10.0f, 10.0f, {1.0f, 0.86f, 0.15f, 1.0f});
                }
            }
            const graphics::Color text_col = sel ? graphics::Color{1.0f, 0.94f, 0.25f, 1.0f}
                                                 : graphics::Color{0.96f, 0.96f, 0.96f, 1.0f};
            renderer.draw_pixel_text(kMenuItems[i], kMenuBoxX + 52.0f, row_y + 7.0f, 2.0f, text_col);
        }

        // Bottom copyright line
        const std::string copy = "1P/2P/Battle | F5 Quick Test | Esc Back";
        const float copy_w = graphics::Renderer::measure_pixel_text_width(copy, 1.5f);
        renderer.draw_pixel_text(copy, (vw - copy_w) * 0.5f, static_cast<float>(view_h - 32), 1.5f,
                                 {1.0f, 1.0f, 1.0f, 0.95f});
    } else if (subview_ == TitleSubView::LevelPicker) {
        renderer.draw_bordered_box(kPickerBoxX, kPickerBoxY, kPickerBoxW, kPickerBoxH,
                                   {0.02f, 0.04f, 0.14f, 0.92f}, {1.0f, 1.0f, 1.0f, 0.96f}, 3.0f);
        renderer.draw_pixel_text("SELECT LEVEL", kPickerBoxX + 20.0f, kPickerBoxY + 16.0f, 2.0f,
                                 {1.0f, 0.92f, 0.25f, 1.0f});

        if (levels_.empty()) {
            renderer.draw_pixel_text("No .lvl files found in worlds/.",
                                     kPickerBoxX + 28.0f, kPickerListTop + 20.0f, 2.0f,
                                     {0.85f, 0.85f, 0.85f, 1.0f});
        } else {
            const int end = std::min(static_cast<int>(levels_.size()), level_scroll_offset_ + kPickerVisibleRows);
            for (int i = level_scroll_offset_; i < end; ++i) {
                const int row = i - level_scroll_offset_;
                const float ry = kPickerListTop + static_cast<float>(row) * kPickerRowH;
                const bool sel = (i == level_selected_idx_);
                if (sel) {
                    renderer.draw_rect(kPickerBoxX + 12.0f, ry, kPickerBoxW - 24.0f, kPickerRowH - 2.0f,
                                       {0.18f, 0.36f, 0.78f, 0.85f});
                    if (mushroom.valid) {
                        const float fw = std::min(32.0f, static_cast<float>(mushroom.width));
                        const float fh = std::min(32.0f, static_cast<float>(mushroom.height));
                        renderer.draw_sprite({mushroom.gl_id, mushroom.width, mushroom.height,
                                              0, 0, fw, fh,
                                              kPickerBoxX + 18.0f, ry + 3.0f, 20.0f, 20.0f});
                    }
                }
                const std::string label = short_level_label(levels_[static_cast<size_t>(i)]);
                renderer.draw_pixel_text(label, kPickerBoxX + 46.0f, ry + 5.0f, 1.75f,
                                         sel ? graphics::Color{1.0f, 0.94f, 0.25f, 1.0f}
                                             : graphics::Color{0.94f, 0.94f, 0.94f, 1.0f});
            }
            const std::string count_txt =
                std::to_string(level_selected_idx_ + 1) + "/" + std::to_string(levels_.size());
            const float cw = graphics::Renderer::measure_pixel_text_width(count_txt, 1.5f);
            renderer.draw_pixel_text(count_txt, kPickerBoxX + kPickerBoxW - cw - 20.0f,
                                     kPickerBoxY + 20.0f, 1.5f, {0.85f, 0.90f, 1.0f, 1.0f});
        }

        // Back button
        renderer.draw_bordered_box(kPickerBoxX + 16.0f, kPickerBoxY + kPickerBoxH - 46.0f, 120.0f, 32.0f,
                                   {0.12f, 0.16f, 0.30f, 0.95f}, {1.0f, 1.0f, 1.0f, 0.9f}, 2.0f);
        renderer.draw_pixel_text("< BACK", kPickerBoxX + 34.0f, kPickerBoxY + kPickerBoxH - 36.0f, 1.5f,
                                 {1.0f, 1.0f, 1.0f, 1.0f});
        renderer.draw_pixel_text("Enter: Play   Esc: Back",
                                 kPickerBoxX + 165.0f, kPickerBoxY + kPickerBoxH - 36.0f, 1.5f,
                                 {0.82f, 0.85f, 0.92f, 1.0f});
    } else if (subview_ == TitleSubView::Credits) {
        renderer.draw_rect(0.0f, 0.0f, vw, static_cast<float>(view_h), {0.0f, 0.0f, 0.0f, 0.72f});
        // Render credits text line by line centered
        const float scale = 1.75f;
        const float line_h = 20.0f;
        float cy = static_cast<float>(credits_y_);
        size_t pos = 0;
        const std::string text(kCreditsText);
        while (pos <= text.size()) {
            const size_t nl = text.find('\n', pos);
            const std::string line = (nl == std::string::npos) ? text.substr(pos) : text.substr(pos, nl - pos);
            if (cy > -24.0f && cy < static_cast<float>(view_h) - 36.0f && !line.empty()) {
                const float lw = graphics::Renderer::measure_pixel_text_width(line, scale);
                const bool highlight = (line == "Super Mario Bros. X" || line == "Created By:" ||
                                        line == "Redeveloped By:" || line == "Custom Sprites:" ||
                                        line == "Special Thanks:" || line == "Thank you for playing!");
                renderer.draw_pixel_text(line, (vw - lw) * 0.5f, cy, scale,
                                         highlight ? graphics::Color{1.0f, 0.92f, 0.25f, 1.0f}
                                                   : graphics::Color{0.96f, 0.96f, 0.96f, 1.0f});
            }
            cy += line_h;
            if (nl == std::string::npos) break;
            pos = nl + 1;
        }
        const std::string hint = "Click or Press Esc to Return";
        const float hw = graphics::Renderer::measure_pixel_text_width(hint, 1.5f);
        renderer.draw_pixel_text(hint, (vw - hw) * 0.5f, static_cast<float>(view_h - 30), 1.5f,
                                 {0.85f, 0.85f, 0.85f, 1.0f});
    } else if (subview_ == TitleSubView::Options) {
        const float bx = 170.0f, by = 160.0f, bw = 460.0f, bh = 260.0f;
        renderer.draw_bordered_box(bx, by, bw, bh, {0.02f, 0.04f, 0.14f, 0.92f}, {1.0f, 1.0f, 1.0f, 0.96f}, 3.0f);
        renderer.draw_pixel_text("OPTIONS", bx + 24.0f, by + 20.0f, 2.0f, {1.0f, 0.92f, 0.25f, 1.0f});
        renderer.draw_pixel_text("Settings loaded from config.cfg (v69)", bx + 24.0f, by + 68.0f, 1.5f, {1, 1, 1, 1});
        renderer.draw_pixel_text("Audio: SDL2_mixer (OGG/MP3/WAV)", bx + 24.0f, by + 104.0f, 1.5f, {0.88f, 0.92f, 1.0f, 1});
        renderer.draw_pixel_text("Graphics: Cross-platform OpenGL + Qt", bx + 24.0f, by + 136.0f, 1.5f, {0.88f, 0.92f, 1.0f, 1});
        renderer.draw_pixel_text("Controls: Arrows/WASD, Z/Space Jump,", bx + 24.0f, by + 168.0f, 1.5f, {0.88f, 0.92f, 1.0f, 1});
        renderer.draw_pixel_text("          X/Shift Run, F5 Playtest", bx + 24.0f, by + 190.0f, 1.5f, {0.88f, 0.92f, 1.0f, 1});
        renderer.draw_pixel_text("Click or Press Esc to Return", bx + 24.0f, by + 224.0f, 1.5f, {1.0f, 0.92f, 0.25f, 1});
    }
}

} // namespace smby::game
