#pragma once

#include <cstdint>
#include <string>
#include <unordered_map>
#include <vector>

namespace smby::graphics {

struct ImageData {
    int width = 0;
    int height = 0;
    std::vector<uint8_t> rgba;
};

struct TextureInfo {
    uint32_t gl_id = 0;
    int width = 0;
    int height = 0;
    bool valid = false;
};

// Cross-platform QImage-based image & OpenGL texture loader (replaces Windows-only 32-bit FreeImage.dll).
// Supports PNG, BMP, GIF, JPG, etc. on Windows, Linux, and macOS (x64 & arm64).
class TextureLoader {
public:
    bool init(const std::string& search_dir = "");
    void shutdown();

    bool is_available() const noexcept { return available_; }
    bool load_rgba(const std::string& path, ImageData& out) const;
    bool load_rgba_from_memory(const uint8_t* data, size_t size, ImageData& out) const;

    // OpenGL texture cache (GL_NEAREST matching FUN_0047f0db point sampling)
    TextureInfo get_or_load_gl(const std::string& full_path, bool repeat_wrap = false);
    TextureInfo upload_rgba_gl(const ImageData& img, bool repeat_wrap = false);
    void clear_gl_cache();

private:
    bool available_ = true;
    std::unordered_map<std::string, TextureInfo> cache_;
};

} // namespace smby::graphics
