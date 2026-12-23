#include "editor/instant_playtest.hpp"

namespace smby::editor {

void InstantPlaytestSession::enter_playtest(const game::LevelState& live_editor_state) {
    snapshot_ = live_editor_state;
    active_ = true;
}

void InstantPlaytestSession::exit_playtest(game::LevelState& live_editor_state) {
    if (!active_) return;
    live_editor_state = snapshot_;
    snapshot_.clear();
    active_ = false;
}

} // namespace smby::editor
