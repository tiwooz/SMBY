#include "core/timing.hpp"

namespace smby::core {

void FrameTimer::reset(uint64_t now_ms) noexcept {
    last_step_ms_ = now_ms;
    fps_window_ms_ = now_ms;
    fps_counter_ = 0;
}

bool FrameTimer::should_step(uint64_t now_ms, bool disable_frame_skip) noexcept {
    const uint64_t elapsed = now_ms - last_step_ms_;
    if (elapsed < 15 && !disable_frame_skip) {
        return false;
    }
    last_step_ms_ = now_ms;
    ++frames_;
    ++fps_counter_;
    if (now_ms - fps_window_ms_ >= 1000) {
        fps_ = static_cast<double>(fps_counter_) * 1000.0 / static_cast<double>(now_ms - fps_window_ms_);
        fps_window_ms_ = now_ms;
        fps_counter_ = 0;
    }
    return true;
}

} // namespace smby::core
