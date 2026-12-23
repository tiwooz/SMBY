#include "graphics/animation.hpp"

namespace smby::graphics {

void AnimationState::advance(double dt_ticks) noexcept {
    if (finished || frame_count <= 1) return;
    timer += dt_ticks;
    if (timer >= speed) {
        timer -= speed;
        ++frame;
        if (frame >= frame_count) {
            if (loop) {
                frame = 0;
            } else {
                frame = frame_count - 1;
                finished = true;
            }
        }
    }
}

} // namespace smby::graphics
