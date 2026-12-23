#include "core/config.hpp"

#include <algorithm>
#include <cctype>
#include <fstream>
#include <sstream>

namespace smby::core {

namespace {

std::string trim(const std::string& s) {
    size_t start = 0;
    while (start < s.size() && std::isspace(static_cast<unsigned char>(s[start]))) {
        ++start;
    }
    size_t end = s.size();
    while (end > start && std::isspace(static_cast<unsigned char>(s[end - 1]))) {
        --end;
    }
    return s.substr(start, end - start);
}

std::string to_lower(std::string s) {
    std::transform(s.begin(), s.end(), s.begin(),
                   [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
    return s;
}

bool parse_bool(const std::string& v, bool fallback) {
    const std::string low = to_lower(trim(v));
    if (low == "true" || low == "1" || low == "-1") return true;
    if (low == "false" || low == "0") return false;
    return fallback;
}

void parse_controls(const std::string& v, std::array<int, 9>& out) {
    std::stringstream ss(v);
    std::string tok;
    size_t idx = 0;
    while (std::getline(ss, tok, ',') && idx < out.size()) {
        try {
            out[idx] = std::stoi(trim(tok));
        } catch (...) {
            // Keep existing value on malformed token
        }
        ++idx;
    }
}

std::string format_controls(const std::array<int, 9>& arr) {
    std::ostringstream oss;
    for (size_t i = 0; i < arr.size(); ++i) {
        if (i > 0) oss << ',';
        oss << arr[i];
    }
    return oss.str();
}

} // namespace

bool Config::load_from_file(const std::string& path) {
    std::ifstream in(path);
    if (!in.is_open()) {
        return false;
    }

    std::string section;
    std::string line;
    while (std::getline(in, line)) {
        line = trim(line);
        if (line.empty() || line[0] == ';' || line[0] == '#') {
            continue;
        }
        if (line.front() == '[' && line.back() == ']') {
            section = to_lower(trim(line.substr(1, line.size() - 2)));
            continue;
        }
        const size_t eq = line.find('=');
        if (eq == std::string::npos) {
            continue;
        }
        const std::string key = to_lower(trim(line.substr(0, eq)));
        const std::string val = trim(line.substr(eq + 1));

        if (key == "version") {
            try { version = std::stoi(val); } catch (...) {}
        } else if (section == "control") {
            if (key == "player1controls") parse_controls(val, player1_controls);
            else if (key == "enablejoystickforp1") enable_joystick_p1 = parse_bool(val, enable_joystick_p1);
            else if (key == "player2controls") parse_controls(val, player2_controls);
            else if (key == "enablejoystickforp2") enable_joystick_p2 = parse_bool(val, enable_joystick_p2);
            else if (key == "exitkey") {
                try { exit_key = std::stoi(val); } catch (...) {}
            }
        } else if (section == "graphics") {
            if (key == "showframerate") show_framerate = parse_bool(val, show_framerate);
            else if (key == "fullscreen") fullscreen = parse_bool(val, fullscreen);
            else if (key == "disableframeskip") disable_frame_skip = parse_bool(val, disable_frame_skip);
            else if (key == "disablesound") disable_sound = parse_bool(val, disable_sound);
            else if (key == "disablemusic") disable_music = parse_bool(val, disable_music);
            else if (key == "occupywholecpu") occupy_whole_cpu = parse_bool(val, occupy_whole_cpu);
            else if (key == "vsync") vsync = parse_bool(val, vsync);
        } else if (section == "soundsystem") {
            if (key == "forcesinglechannel") force_single_channel = parse_bool(val, force_single_channel);
        }
    }
    return true;
}

bool Config::save_to_file(const std::string& path) const {
    std::ofstream out(path);
    if (!out.is_open()) {
        return false;
    }
    auto b = [](bool v) { return v ? "True" : "False"; };
    out << "[Super Mario Bros. X Config]\n"
        << "Version=" << version << "\n"
        << "[Control]\n"
        << "Player1Controls=" << format_controls(player1_controls) << "\n"
        << "EnableJoystickforP1=" << b(enable_joystick_p1) << "\n"
        << "Player2Controls=" << format_controls(player2_controls) << "\n"
        << "EnableJoystickforP2=" << b(enable_joystick_p2) << "\n"
        << "ExitKey=" << exit_key << "\n"
        << "[Graphics]\n"
        << "ShowFramerate=" << b(show_framerate) << "\n"
        << "Fullscreen=" << b(fullscreen) << "\n"
        << "DisableFrameSkip=" << b(disable_frame_skip) << "\n"
        << "DisableSound=" << b(disable_sound) << "\n"
        << "DisableMusic=" << b(disable_music) << "\n"
        << "OccupyWholeCPU=" << b(occupy_whole_cpu) << "\n"
        << "Vsync=" << b(vsync) << "\n"
        << "[SoundSystem]\n"
        << "ForceSingleChannel=" << b(force_single_channel) << "\n";
    return out.good();
}

} // namespace smby::core
