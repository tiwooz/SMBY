#pragma once

#include <string>
#include <vector>

namespace smby::game {
struct LevelState;
}

namespace smby::formats {

// Real SMBX-38A SMBXFile64..SMBXFile69 pipe-delimited .lvl loader & saver
bool load_lvl_38a(const std::string& path, game::LevelState& out_state);
bool save_lvl_38a(const std::string& path, const game::LevelState& state);

// Recursively discover .lvl files under <data_dir>/worlds (sorted by relative path)
std::vector<std::string> discover_levels(const std::string& worlds_dir, size_t max_results = 200);

} // namespace smby::formats
