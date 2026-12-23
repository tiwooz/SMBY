#pragma once

#include <cstdint>
#include <vector>

namespace smby::graphics {

// Built-in crisp 8x8 ASCII (32..126) bitmap font atlas for retro SMBX-38A HUD,
// title menu, credits crawl, and in-canvas level picker (zero Qt/ImGui overlays).
struct PixelFontAtlas {
    static constexpr int kGlyphW = 8;
    static constexpr int kGlyphH = 8;
    static constexpr int kFirstChar = 32;
    static constexpr int kLastChar = 126;
    static constexpr int kCols = 16;
    static constexpr int kRows = 6; // 96 slots covers 95 printable ASCII chars
    static constexpr int kAtlasW = kCols * kGlyphW; // 128
    static constexpr int kAtlasH = kRows * kGlyphH; // 48

    uint32_t gl_id = 0;

    static std::vector<uint8_t> build_rgba_pixels();
    static bool glyph_uv(char ch, float& u0, float& v0, float& u1, float& v1) noexcept;
};

} // namespace smby::graphics
