#pragma once

#include <cstdint>

namespace smby::graphics {

// SMBX-38A sprite frame animation descriptor (to be populated from Ghidra decompilation)
struct AnimationState {
    int32_t frame = 0;
    int32_t frame_count = 1;
    double timer = 0.0;
    double speed = 8.0; // SMBX ticks per frame
    bool loop = true;
    bool finished = false;

    void advance(double dt_ticks = 1.0) noexcept;
};

} // namespace smby::graphics
