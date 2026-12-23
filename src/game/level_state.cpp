#include "game/level_state.hpp"

namespace smby::game {

void LevelState::clear() {
    meta = LevelMeta{};
    title.clear();
    player_starts = {};
    sections.clear();
    blocks.clear();
    bgos.clear();
    npcs.clear();
    warps.clear();
    liquids.clear();
    layers.clear();
    events.clear();
    scripts.clear();
    players.clear();
}

void LevelState::ensure_default_section() {
    if (sections.empty()) {
        Section s;
        s.id = 1;
        s.left = -200000.0;
        s.top = -200600.0;
        s.right = -199200.0;
        s.bottom = -200000.0;
        s.background_id = 1;
        sections.push_back(s);
    }
    if (layers.empty()) {
        layers.push_back({"Default", false});
    }
}

const Section* LevelState::find_section_for(double x, double y) const noexcept {
    for (const auto& s : sections) {
        if (x >= s.left && x <= s.right && y >= s.top && y <= s.bottom) {
            return &s;
        }
    }
    return sections.empty() ? nullptr : &sections.front();
}

} // namespace smby::game
