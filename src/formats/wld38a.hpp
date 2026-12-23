#pragma once

#include <string>

namespace smby::formats {

struct WorldData {
    std::string title;
};

bool load_wld_38a(const std::string& path, WorldData& out_world);

} // namespace smby::formats
