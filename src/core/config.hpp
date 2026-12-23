#pragma once

#include <array>
#include <cstdint>
#include <string>

namespace smby::core {

// Exact mirror of SMBX-38A config.cfg layout (Version=69)
struct Config {
    int version = 69;

    // [Control] — Win32 VK codes: Up/Down/Left/Right/Jump/AltJump/Run/AltRun/Drop/Start
    std::array<int, 9> player1_controls = {16, 83, 88, 90, 65, 38, 40, 37, 39};
    bool enable_joystick_p1 = false;
    std::array<int, 9> player2_controls = {16, 83, 88, 90, 65, 38, 40, 37, 39};
    bool enable_joystick_p2 = false;
    int exit_key = 27; // VK_ESCAPE

    // [Graphics]
    bool show_framerate = false;
    bool fullscreen = false;
    bool disable_frame_skip = false;
    bool disable_sound = false;
    bool disable_music = false;
    bool occupy_whole_cpu = false;
    bool vsync = false;

    // [SoundSystem]
    bool force_single_channel = false;

    bool load_from_file(const std::string& path);
    bool save_to_file(const std::string& path) const;
};

} // namespace smby::core
