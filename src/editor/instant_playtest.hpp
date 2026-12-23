#pragma once

#include "game/level_state.hpp"

namespace smby::editor {

// Implements SMBX-38A's signature instant in-editor level test launcher:
// snapshots the live editor LevelState in memory (zero disk I/O roundtrip)
// and restores it cleanly when exiting test mode.
class InstantPlaytestSession {
public:
    void enter_playtest(const game::LevelState& live_editor_state);
    void exit_playtest(game::LevelState& live_editor_state);

    bool is_active() const noexcept { return active_; }

private:
    game::LevelState snapshot_;
    bool active_ = false;
};

} // namespace smby::editor
