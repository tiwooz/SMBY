#pragma once

#include <cstdint>

namespace smby::core {

// SMBX-38A targets 64.102564 Hz (15.6 ms / frame, matching Windows GetTickCount / timeGetTime granularity)
class FrameTimer {
public:
    static constexpr double TARGET_FPS = 64.102564;
    static constexpr double FRAME_MS = 1000.0 / TARGET_FPS;

    void reset(uint64_t now_ms) noexcept;
    // Returns true if a simulation step should execute; tracks frame-skip state
    bool should_step(uint64_t now_ms, bool disable_frame_skip) noexcept;

    double measured_fps() const noexcept { return fps_; }
    uint64_t total_frames() const noexcept { return frames_; }

private:
    uint64_t last_step_ms_ = 0;
    uint64_t fps_window_ms_ = 0;
    uint64_t fps_counter_ = 0;
    uint64_t frames_ = 0;
    double fps_ = 0.0;
};

} // namespace smby::core
