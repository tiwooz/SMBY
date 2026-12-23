#include "game/engine.hpp"

#include "core/vb6_compat.hpp"

#include <algorithm>
#include <cmath>

namespace smby::game {

namespace {

bool aabb_overlap(double ax, double ay, double aw, double ah,
                  double bx, double by, double bw, double bh) noexcept {
    return ax < bx + bw && ax + aw > bx && ay < by + bh && ay + ah > by;
}

} // namespace

void Engine::step_player_physics(PlayerState& p, const LevelState& level,
                                 bool move_left, bool move_right, bool jump, bool run) {
    // Classic SMBX-38A player kinematics (64.1 Hz tick, using vb6::sgn precision quirk)
    const double max_speed = run ? 6.0 : 3.0;
    const double accel = run ? 0.14 : 0.10;
    const double decel = 0.12;
    const double gravity = 0.40;
    const double max_fall = 12.0;

    if (move_left && !move_right) {
        p.direction = -1;
        p.vx = std::max(-max_speed, p.vx - accel);
    } else if (move_right && !move_left) {
        p.direction = 1;
        p.vx = std::min(max_speed, p.vx + accel);
    } else {
        if (std::fabs(p.vx) <= decel) p.vx = 0.0;
        else p.vx -= vb6::sgn(p.vx) * decel;
    }

    if (jump && p.on_ground) {
        p.vy = -10.0;
        p.on_ground = false;
    }
    p.vy = std::min(max_fall, p.vy + gravity);
    p.is_running = (std::fabs(p.vx) > 0.2);

    // Horizontal step + AABB block collision
    p.x += p.vx;
    for (const auto& b : level.blocks) {
        if (b.invisible) continue;
        if (aabb_overlap(p.x, p.y, p.w, p.h, b.x, b.y, b.w, b.h)) {
            if (p.vx > 0.0) p.x = b.x - p.w;
            else if (p.vx < 0.0) p.x = b.x + b.w;
            p.vx = 0.0;
        }
    }

    // Vertical step + AABB block collision
    p.y += p.vy;
    p.on_ground = false;
    for (const auto& b : level.blocks) {
        if (b.invisible) continue;
        if (aabb_overlap(p.x, p.y, p.w, p.h, b.x, b.y, b.w, b.h)) {
            if (p.vy > 0.0) {
                p.y = b.y - p.h;
                p.on_ground = true;
            } else if (p.vy < 0.0) {
                p.y = b.y + b.h;
            }
            p.vy = 0.0;
        }
    }
}

void Engine::seed_starter_level(LevelState& level) {
    // The original Level Editor opens with one empty 800x600 section:
    // X=-200000, Y=-200600, background 0 (None), no blocks and no starts.
    level.clear();
    level.ensure_default_section();
    level.title = "Untitled";
    level.meta.title = "Untitled";
    level.sections[0].background_id = 0;
}

} // namespace smby::game
