#pragma once

#include "game/level_state.hpp"

namespace smby::game {

enum class EngineMode {
    TitleScreen,
    Editor,
    InstantPlaytest,
    Game,
};

// Headless, cross-platform simulation helpers mirroring SMBX-38A physics & timing quirks.
// Windowing, OpenGL context, and UI live in src/ui/ (Qt Widgets + QOpenGLWidget).
class Engine {
public:
    static void step_player_physics(PlayerState& p, const LevelState& level,
                                    bool move_left, bool move_right, bool jump, bool run);
    static void seed_starter_level(LevelState& level);
};

} // namespace smby::game
