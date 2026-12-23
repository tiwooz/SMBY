#pragma once

#include "game/level_state.hpp"
#include "graphics/animation.hpp"

#include <string>
#include <vector>

namespace smby::audio {
class AudioEngine;
}
namespace smby::graphics {
class Renderer;
class TextureLoader;
}

namespace smby::game {

enum class TitleAction {
    None,
    Start1Player,
    Start2Player,
    BattleGame,
    OpenEditor,
    OpenOptions,
    Quit,
};

enum class TitleSubView {
    MainMenu,
    LevelPicker,
    Credits,
    Options,
};

// Zero-ImGui mirror of SMBX-38A's startup scrolling title screen (0x489cd0 + 0x4827b1 + 0x483a85):
// - Attempts to load <data_dir>/intro.lvl; falls back to the classic scrolling Mario world scene
// - Plays music/smg-title.ogg when music is enabled
// - Smoothly scrolls parallax background2 + ground + pipes/hills/bushes + animated Mario/Luigi
// - Renders classic retro pixel title banner, bordered menu with mushroom cursor (npc-9.png),
//   in-canvas scrollable level picker, options view, and credits crawl (string 0x44f54a)
class TitleScreen {
public:
    static constexpr int kLogicalW = 800;
    static constexpr int kLogicalH = 600;

    static constexpr const char* kCreditsText =
        "Super Mario Bros. X\n\n\n"
        "Created By:\n"
        "Andrew Spinks 'Redigit'\n\n"
        "Redeveloped By:\n"
        "'5438A38A'\n\n\n"
        "Custom Sprites:\n"
        "Blue / Iceman404 / LuigiFan / NameUser\n"
        "Redigit / Rotom407 / Valtteri / Xiong Rui\n\n\n"
        "Special Thanks:\n"
        "4matsy, AndyDark, Bikcmp, Blue, Captain Obvious,\n"
        "CaptainTrek, Chase, Coldwin, CrystalMike, DarkMatt,\n"
        "FallingSnow, Garro, KFCMario, Knuckles96, Kuribo,\n"
        "Kyasarin, litteryoshi, Luminous, Lx Xzit, m4sterbr0s,\n"
        "NameUser, Namyrr, Qig, Quill, Red_Yoshi, Rotom407,\n"
        "Spitfire, Valtteri, Vandarx, Wohlstand, Zephyr\n\n\n"
        "'He has delivered us from the power\n"
        "of darkness and conveyed us into\n"
        "the kingdom of the Son of His love.'\n\n"
        "Colossians 1:13\n\n\n"
        "Thank you for playing!";

    void init(const std::string& data_dir, audio::AudioEngine* audio);
    void enter(const std::string& data_dir, audio::AudioEngine* audio);
    void step_tick(); // Called at 64.1 Hz

    // Renders both the scrolling world AND the retro pixel menu/picker/credits inside logical 800x600
    void render_scene(graphics::Renderer& renderer, graphics::TextureLoader& textures,
                      const std::string& data_dir, int view_w, int view_h);

    void move_selection(int delta);
    void scroll_level_picker(int delta);
    TitleAction confirm_selection();
    TitleAction confirm_selection(std::string& out_selected_level);
    void set_subview(TitleSubView view);

    void handle_hover(float logical_x, float logical_y);
    TitleAction handle_click(float logical_x, float logical_y, std::string& out_selected_level);

    double scroll_x() const noexcept { return scroll_x_; }
    int selected_index() const noexcept { return selected_idx_; }
    int level_picker_index() const noexcept { return level_selected_idx_; }
    TitleSubView subview() const noexcept { return subview_; }
    bool has_custom_intro() const noexcept { return has_custom_intro_; }
    const graphics::AnimationState& walk_anim() const noexcept { return walk_anim_; }
    const std::vector<std::string>& discovered_levels() const noexcept { return levels_; }

private:
    void render_overlay(graphics::Renderer& renderer, graphics::TextureLoader& textures,
                        const std::string& data_dir, int view_w, int view_h);
    void ensure_level_visible() noexcept;

    LevelState intro_level_;
    bool has_custom_intro_ = false;
    double scroll_x_ = 0.0;
    double credits_y_ = 0.0;
    int selected_idx_ = 0;
    int level_selected_idx_ = 0;
    int level_scroll_offset_ = 0;
    TitleSubView subview_ = TitleSubView::MainMenu;
    graphics::AnimationState walk_anim_;
    std::vector<std::string> levels_;
};

} // namespace smby::game
