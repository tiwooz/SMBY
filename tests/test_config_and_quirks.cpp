#include "core/config.hpp"
#include "core/vb6_compat.hpp"
#include "editor/instant_playtest.hpp"
#include "game/level_state.hpp"
#include "graphics/animation.hpp"

#include <cassert>
#include <cmath>
#include <iostream>
#include <string>

#ifndef SMBY_WORKSPACE_DIR
#define SMBY_WORKSPACE_DIR "."
#endif

int main() {
    // 1. Parse real SMBX-38A config.cfg
    const std::string cfg_path = std::string(SMBY_WORKSPACE_DIR) + "/SMBX 38A v1.4.5 parche 31.1 completo/config.cfg";
    smby::core::Config cfg;
    const bool loaded = cfg.load_from_file(cfg_path);
    assert(loaded && "Failed to load real SMBX-38A config.cfg");
    assert(cfg.version == 69);
    assert(cfg.exit_key == 27);
    assert(cfg.player1_controls[0] == 16);
    assert(cfg.player1_controls[1] == 83);
    assert(cfg.player1_controls[8] == 39);
    assert(!cfg.fullscreen);
    assert(!cfg.vsync);
    assert(!cfg.force_single_channel);
    std::cout << "[PASS] Loaded real SMBX-38A config.cfg (Version=" << cfg.version << ")\n";

    // 2. Verify VB6 banker's rounding & math quirks
    assert(smby::vb6::cint(0.5) == 0);
    assert(smby::vb6::cint(1.5) == 2);
    assert(smby::vb6::cint(2.5) == 2);
    assert(smby::vb6::cint(3.5) == 4);
    assert(smby::vb6::cint(-2.5) == -2);
    assert(smby::vb6::cint(-3.5) == -4);
    assert(smby::vb6::vb_int(-1.1) == -2.0);
    assert(smby::vb6::vb_fix(-1.1) == -1.0);
    assert(smby::vb6::sgn(0) == 0);
    assert(smby::vb6::sgn(-42) == -1);
    assert(smby::vb6::sgn(42) == 1);
    assert(smby::vb6::idiv(7.5, 2.0) == 4); // CInt(7.5)=8, 8\2=4
    assert(smby::vb6::VB_TRUE == -1);
    std::cout << "[PASS] VB6 math/rounding/quirks verified\n";

    // 3. Verify instant playtest snapshot & restore (zero mutation leaked back to editor)
    smby::game::LevelState level;
    level.title = "Test Level";
    level.blocks.push_back({1, 64.0, 128.0, 32.0, 32.0, "Default"});
    smby::editor::InstantPlaytestSession session;
    session.enter_playtest(level);
    level.blocks[0].x = 999.0;
    level.blocks.push_back({2, 0.0, 0.0, 32.0, 32.0, "Default"});
    session.exit_playtest(level);
    assert(level.blocks.size() == 1);
    assert(std::abs(level.blocks[0].x - 64.0) < 1e-9);
    std::cout << "[PASS] Instant playtest snapshot/restore verified\n";

    // 4. Verify animation stepping
    smby::graphics::AnimationState anim;
    anim.frame_count = 3;
    anim.speed = 4.0;
    anim.advance(4.0);
    assert(anim.frame == 1);
    anim.advance(4.0);
    assert(anim.frame == 2);
    anim.advance(4.0);
    assert(anim.frame == 0);
    std::cout << "[PASS] Animation stepping verified\n";

    return 0;
}
