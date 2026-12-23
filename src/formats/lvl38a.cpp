#include "formats/lvl38a.hpp"
#include "game/level_state.hpp"

#include <algorithm>
#include <cctype>
#include <filesystem>
#include <fstream>
#include <sstream>

namespace smby::formats {

namespace {

std::vector<std::string> split(const std::string& s, char delim) {
    std::vector<std::string> out;
    size_t start = 0;
    while (true) {
        const size_t pos = s.find(delim, start);
        if (pos == std::string::npos) {
            out.push_back(s.substr(start));
            break;
        }
        out.push_back(s.substr(start, pos - start));
        start = pos + 1;
    }
    return out;
}

int hex_val(char c) noexcept {
    if (c >= '0' && c <= '9') return c - '0';
    if (c >= 'a' && c <= 'f') return 10 + (c - 'a');
    if (c >= 'A' && c <= 'F') return 10 + (c - 'A');
    return -1;
}

std::string pct_decode(const std::string& s) {
    std::string out;
    out.reserve(s.size());
    for (size_t i = 0; i < s.size(); ++i) {
        if (s[i] == '%' && i + 2 < s.size()) {
            const int hi = hex_val(s[i + 1]);
            const int lo = hex_val(s[i + 2]);
            if (hi >= 0 && lo >= 0) {
                out.push_back(static_cast<char>((hi << 4) | lo));
                i += 2;
                continue;
            }
        }
        out.push_back(s[i]);
    }
    return out;
}

std::string pct_encode(const std::string& s) {
    static constexpr const char* kHex = "0123456789ABCDEF";
    std::string out;
    out.reserve(s.size());
    for (unsigned char c : s) {
        if (std::isalnum(c) || c == '_' || c == '-') {
            out.push_back(static_cast<char>(c));
        } else {
            out.push_back('%');
            out.push_back(kHex[(c >> 4) & 0xF]);
            out.push_back(kHex[c & 0xF]);
        }
    }
    return out;
}

int32_t parse_i32(const std::string& s, int32_t fallback = 0) noexcept {
    if (s.empty()) return fallback;
    try { return std::stoi(s); } catch (...) { return fallback; }
}

double parse_f64(const std::string& s, double fallback = 0.0) noexcept {
    if (s.empty()) return fallback;
    try { return std::stod(s); } catch (...) { return fallback; }
}

std::string strip_cr(std::string s) {
    if (!s.empty() && s.back() == '\r') s.pop_back();
    return s;
}

} // namespace

bool load_lvl_38a(const std::string& path, game::LevelState& out_state) {
    std::ifstream in(path, std::ios::binary);
    if (!in.is_open()) {
        return false;
    }

    std::string header;
    if (!std::getline(in, header)) {
        return false;
    }
    header = strip_cr(header);
    // Strip UTF-8 BOM if present
    if (header.size() >= 3 &&
        static_cast<unsigned char>(header[0]) == 0xEF &&
        static_cast<unsigned char>(header[1]) == 0xBB &&
        static_cast<unsigned char>(header[2]) == 0xBF) {
        header.erase(0, 3);
    }

    if (header.rfind("SMBXFile", 0) != 0) {
        return false;
    }

    out_state.clear();
    out_state.meta.source_path = path;
    out_state.meta.file_version = parse_i32(header.substr(8), 69);

    std::string line;
    while (std::getline(in, line)) {
        line = strip_cr(line);
        if (line.empty()) continue;

        const auto f = split(line, '|');
        const std::string& tag = f[0];

        if (tag == "A") {
            if (f.size() > 1) out_state.meta.stars = parse_i32(f[1]);
            if (f.size() > 2 && !f[2].empty()) {
                out_state.meta.title = pct_decode(f[2]);
                out_state.title = out_state.meta.title;
            }
            if (f.size() > 3) out_state.meta.author = pct_decode(f[3]);
            if (f.size() > 4) out_state.meta.custom_intro = pct_decode(f[4]);
        } else if (tag == "P1" && f.size() >= 3) {
            out_state.player_starts[0].set = true;
            out_state.player_starts[0].x = parse_f64(f[1]);
            out_state.player_starts[0].y = parse_f64(f[2]);
        } else if (tag == "P2" && f.size() >= 3) {
            out_state.player_starts[1].set = true;
            out_state.player_starts[1].x = parse_f64(f[1]);
            out_state.player_starts[1].y = parse_f64(f[2]);
        } else if (tag == "M" && f.size() >= 8) {
            // M|id|left|top|width|height|music_id|bg_id|wrap_h|offscreen_exit|underwater|no_turn_back|wrap_v|flags|custom_music
            game::Section s;
            s.id = parse_i32(f[1], 1);
            s.left = parse_f64(f[2]);
            s.top = parse_f64(f[3]);
            const double w = parse_f64(f[4], 800.0);
            const double h = parse_f64(f[5], 600.0);
            s.right = s.left + w;
            s.bottom = s.top + h;
            s.music_id = parse_i32(f[6]);
            s.background_id = parse_i32(f[7]);
            if (f.size() > 8)  s.wrap_h = parse_i32(f[8]) != 0;
            if (f.size() > 9)  s.offscreen_exit = parse_i32(f[9]) != 0;
            if (f.size() > 10) s.underwater = parse_i32(f[10]) != 0;
            if (f.size() > 11) s.no_turn_back = parse_i32(f[11]) != 0;
            if (f.size() > 12) s.wrap_v = parse_i32(f[12]) != 0;
            if (f.size() > 14) s.custom_music = pct_decode(f[14]);
            out_state.sections.push_back(std::move(s));
        } else if (tag == "B" && f.size() >= 5) {
            // B|layer|id|x|y|contents|invisible|slippery|events|w|h
            game::Block b;
            b.layer = f[1].empty() ? "Default" : pct_decode(f[1]);
            b.id = parse_i32(f[2], 1);
            b.x = parse_f64(f[3]);
            b.y = parse_f64(f[4]);
            if (f.size() > 5) b.contents = f[5];
            if (f.size() > 6) b.invisible = parse_i32(f[6]) != 0;
            if (f.size() > 7) b.slippery = parse_i32(f[7]) != 0;
            if (f.size() > 9 && !f[9].empty()) b.w = parse_f64(f[9], 32.0);
            if (f.size() > 10 && !f[10].empty()) b.h = parse_f64(f[10], 32.0);
            out_state.blocks.push_back(std::move(b));
        } else if (tag == "T" && f.size() >= 5) {
            // T|layer|id|x|y
            game::BGO t;
            t.layer = f[1].empty() ? "Default" : pct_decode(f[1]);
            t.id = parse_i32(f[2], 1);
            t.x = parse_f64(f[3]);
            t.y = parse_f64(f[4]);
            out_state.bgos.push_back(std::move(t));
        } else if (tag == "N" && f.size() >= 5) {
            // N|layer|id|x|y|flags|ai|msg|events|attach|extra
            game::NPC n;
            n.layer = f[1].empty() ? "Default" : pct_decode(f[1]);
            n.id = parse_i32(f[2], 1);
            n.x = parse_f64(f[3]);
            n.y = parse_f64(f[4]);
            if (f.size() > 5 && !f[5].empty()) {
                const auto nf = split(f[5], ',');
                if (!nf.empty()) n.direction = parse_i32(nf[0], -1);
                if (nf.size() > 1) n.friendly = parse_i32(nf[1]) != 0;
                if (nf.size() > 2) n.dont_move = parse_i32(nf[2]) != 0;
                if (nf.size() > 3) n.legacy_boss = parse_i32(nf[3]) != 0;
            }
            if (f.size() > 7) n.message = pct_decode(f[7]);
            out_state.npcs.push_back(std::move(n));
        } else if (tag == "W" && f.size() >= 6) {
            game::Warp w;
            w.layer = f[1].empty() ? "Default" : pct_decode(f[1]);
            w.enter_x = parse_f64(f[2]);
            w.enter_y = parse_f64(f[3]);
            w.exit_x = parse_f64(f[4]);
            w.exit_y = parse_f64(f[5]);
            if (f.size() > 6) w.enter_dir = parse_i32(f[6]);
            if (f.size() > 7) w.exit_dir = parse_i32(f[7]);
            if (f.size() > 8) w.type = parse_i32(f[8]);
            out_state.warps.push_back(std::move(w));
        } else if (tag == "Q" && f.size() >= 6) {
            game::Liquid q;
            q.layer = f[1].empty() ? "Default" : pct_decode(f[1]);
            q.x = parse_f64(f[2]);
            q.y = parse_f64(f[3]);
            q.w = parse_f64(f[4]);
            q.h = parse_f64(f[5]);
            if (f.size() > 6 && !f[6].empty()) {
                const auto qf = split(f[6], ',');
                if (!qf.empty()) q.is_quicksand = (parse_i32(qf[0]) == 2);
            }
            out_state.liquids.push_back(std::move(q));
        } else if (tag == "L" && f.size() >= 2) {
            game::Layer l;
            l.name = pct_decode(f[1]);
            if (f.size() > 2) l.hidden = (parse_i32(f[2]) == 0);
            out_state.layers.push_back(std::move(l));
        } else if (tag == "E" && f.size() >= 2) {
            out_state.events.push_back(pct_decode(f[1]));
        } else if (tag == "Su" && f.size() >= 3) {
            out_state.scripts.push_back({pct_decode(f[1]), f[2]});
        } else if (tag == "CW" && f.size() >= 2) {
            const size_t comma = f[1].find(',');
            if (comma != std::string::npos) {
                const int32_t sec_id = parse_i32(f[1].substr(0, comma), -1);
                const std::string mus = pct_decode(f[1].substr(comma + 1));
                for (auto& s : out_state.sections) {
                    if (s.id == sec_id) {
                        s.custom_music = mus;
                        break;
                    }
                }
            }
        }
    }

    if (out_state.title.empty()) {
        out_state.title = std::filesystem::path(path).stem().string();
        out_state.meta.title = out_state.title;
    }
    out_state.ensure_default_section();
    return true;
}

bool save_lvl_38a(const std::string& path, const game::LevelState& state) {
    std::ofstream out(path, std::ios::binary | std::ios::trunc);
    if (!out.is_open()) return false;

    out << "SMBXFile" << (state.meta.file_version > 0 ? state.meta.file_version : 69) << "\n";
    out << "A|" << state.meta.stars << "|"
        << pct_encode(state.meta.title) << "|"
        << pct_encode(state.meta.author) << "|"
        << pct_encode(state.meta.custom_intro) << "|,,,\n";

    if (state.player_starts[0].set) {
        out << "P1|" << state.player_starts[0].x << "|" << state.player_starts[0].y << "\n";
    }
    if (state.player_starts[1].set) {
        out << "P2|" << state.player_starts[1].x << "|" << state.player_starts[1].y << "\n";
    }
    for (const auto& s : state.sections) {
        out << "M|" << s.id << "|" << s.left << "|" << s.top << "|"
            << (s.right - s.left) << "|" << (s.bottom - s.top) << "|"
            << s.music_id << "|" << s.background_id << "|"
            << (s.wrap_h ? 1 : 0) << "|" << (s.offscreen_exit ? 1 : 0) << "|"
            << (s.underwater ? 1 : 0) << "|" << (s.no_turn_back ? 1 : 0) << "|"
            << (s.wrap_v ? 1 : 0) << "|0,-1|" << pct_encode(s.custom_music) << "\n";
    }
    for (const auto& b : state.blocks) {
        const std::string lay = (b.layer == "Default") ? "" : pct_encode(b.layer);
        out << "B|" << lay << "|" << b.id << "|" << b.x << "|" << b.y << "|"
            << b.contents << "|" << (b.invisible ? 1 : 0) << "|" << (b.slippery ? 1 : 0)
            << "||" << b.w << "|" << b.h << "\n";
    }
    for (const auto& t : state.bgos) {
        const std::string lay = (t.layer == "Default") ? "" : pct_encode(t.layer);
        out << "T|" << lay << "|" << t.id << "|" << t.x << "|" << t.y << "\n";
    }
    for (const auto& n : state.npcs) {
        const std::string lay = (n.layer == "Default") ? "" : pct_encode(n.layer);
        out << "N|" << lay << "|" << n.id << "|" << n.x << "|" << n.y << "|"
            << n.direction << "," << (n.friendly ? 1 : 0) << ","
            << (n.dont_move ? 1 : 0) << "," << (n.legacy_boss ? 1 : 0) << ",0,1|0|"
            << pct_encode(n.message) << "||0|\n";
    }
    for (const auto& l : state.layers) {
        out << "L|" << pct_encode(l.name) << "|" << (l.hidden ? 0 : 1) << "\n";
    }
    for (const auto& sc : state.scripts) {
        out << "Su|" << pct_encode(sc.name) << "|" << sc.source_base64 << "\n";
    }
    return out.good();
}

std::vector<std::string> discover_levels(const std::string& worlds_dir, size_t max_results) {
    std::vector<std::string> result;
    std::error_code ec;
    if (!std::filesystem::exists(worlds_dir, ec)) return result;
    for (const auto& entry : std::filesystem::recursive_directory_iterator(worlds_dir, ec)) {
        if (ec) break;
        if (!entry.is_regular_file()) continue;
        std::string ext = entry.path().extension().string();
        std::transform(ext.begin(), ext.end(), ext.begin(),
                       [](unsigned char c) { return static_cast<char>(std::tolower(c)); });
        if (ext == ".lvl") {
            result.push_back(entry.path().generic_string());
            if (result.size() >= max_results) break;
        }
    }
    std::sort(result.begin(), result.end());
    return result;
}

} // namespace smby::formats
