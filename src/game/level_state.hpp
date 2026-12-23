#pragma once

#include <array>
#include <cstdint>
#include <string>
#include <vector>

namespace smby::game {

struct Section {
    int32_t id = 1;
    double left = -200000.0;
    double top = -200600.0;
    double right = -199200.0;
    double bottom = -200000.0;
    int32_t music_id = 0;
    int32_t background_id = 0;
    bool wrap_h = false;
    bool wrap_v = false;
    bool underwater = false;
    bool offscreen_exit = false;
    bool no_turn_back = false;
    std::string custom_music;
};

struct PlayerStart {
    bool set = false;
    double x = -199920.0;
    double y = -200150.0;
    double w = 24.0;
    double h = 32.0;
};

struct Block {
    int32_t id = 1;
    double x = 0, y = 0, w = 32, h = 32;
    std::string contents;
    bool invisible = false;
    bool slippery = false;
    std::string layer = "Default";
    std::string event_destroy;
    std::string event_hit;
    std::string event_empty;
};

struct BGO {
    int32_t id = 1;
    double x = 0, y = 0;
    std::string layer = "Default";
};

struct NPC {
    int32_t id = 1;
    double x = 0, y = 0, vx = 0, vy = 0;
    int32_t direction = -1;
    bool friendly = false;
    bool dont_move = false;
    bool legacy_boss = false;
    std::string message;
    std::string layer = "Default";
};

struct Warp {
    double enter_x = 0, enter_y = 0;
    double exit_x = 0, exit_y = 0;
    int32_t enter_dir = 0;
    int32_t exit_dir = 0;
    int32_t type = 0;
    bool locked = false;
    int32_t stars = 0;
    std::string layer = "Default";
};

struct Liquid {
    double x = 0, y = 0, w = 0, h = 0;
    bool is_quicksand = false;
    std::string layer = "Default";
};

struct Layer {
    std::string name = "Default";
    bool hidden = false;
};

struct LevelScript {
    std::string name;
    std::string source_base64;
};

struct LevelMeta {
    int32_t file_version = 69;
    int32_t stars = 0;
    std::string title;
    std::string author;
    std::string custom_intro;
    std::string source_path;
};

struct PlayerState {
    double x = 0, y = 0, vx = 0, vy = 0;
    double w = 24.0, h = 32.0;
    int32_t powerup = 1;
    int32_t character = 1; // 1=Mario, 2=Luigi
    int32_t direction = 1;
    bool on_ground = false;
    bool is_running = false;
};

// Snapshot-capable state container mirroring SMBX-38A level memory layout
// for instant in-editor level testing (zero disk roundtrip).
struct LevelState {
    LevelMeta meta;
    std::string title; // convenience alias synced with meta.title
    std::array<PlayerStart, 2> player_starts;
    std::vector<Section> sections;
    std::vector<Block> blocks;
    std::vector<BGO> bgos;
    std::vector<NPC> npcs;
    std::vector<Warp> warps;
    std::vector<Liquid> liquids;
    std::vector<Layer> layers;
    std::vector<std::string> events;
    std::vector<LevelScript> scripts;
    std::vector<PlayerState> players;

    void clear();
    void ensure_default_section();
    const Section* find_section_for(double x, double y) const noexcept;
};

} // namespace smby::game
