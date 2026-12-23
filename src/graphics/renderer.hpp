#pragma once

#include <cstdint>
#include <string>

namespace smby::graphics {

struct Color {
    float r = 1.0f;
    float g = 1.0f;
    float b = 1.0f;
    float a = 1.0f;
};

struct SpriteDrawParams {
    uint32_t texture_id = 0;
    int tex_w = 1;
    int tex_h = 1;
    float src_x = 0, src_y = 0, src_w = 0, src_h = 0;
    float dst_x = 0, dst_y = 0, dst_w = 0, dst_h = 0;
    float rotation_rad = 0.0f;
    float origin_x = 0.0f, origin_y = 0.0f;
    bool flip_x = false;
    bool flip_y = false;
    Color tint = {};
};

// Cross-platform OpenGL 3.0+ 2D renderer replacing SMBX-38A's D3D9/D3DX9 sprite, parallax,
// and retro bitmap-font pipeline. Uses QOpenGLContext via GLProcs (zero SDL window/ImGui dependency).
class Renderer {
public:
    bool init(int logical_w, int logical_h);
    void shutdown();

    void set_viewport(int view_w, int view_h);
    void begin_frame(const Color& clear_color);
    void begin_frame_in_viewport(int px_x, int px_y, int px_w, int px_h,
                                 int logical_w, int logical_h, const Color& clear_color);
    void draw_sprite(const SpriteDrawParams& params);
    void draw_rect(float x, float y, float w, float h, const Color& color);
    void draw_bordered_box(float x, float y, float w, float h,
                           const Color& bg, const Color& border, float thickness = 2.0f);
    void draw_pixel_text(const std::string& text, float x, float y, float scale,
                         const Color& color, bool shadow = true,
                         const Color& shadow_color = {0.0f, 0.0f, 0.0f, 0.85f});
    static float measure_pixel_text_width(const std::string& text, float scale) noexcept;

    void draw_parallax_background(uint32_t texture_id, int tex_w, int tex_h,
                                  double scroll_x, double scroll_y,
                                  int view_w, int view_h,
                                  double parallax_x = 0.5);
    void end_frame();

    int logical_width() const noexcept { return logical_w_; }
    int logical_height() const noexcept { return logical_h_; }

private:
    void draw_quad_raw(uint32_t texture_id, bool use_tex,
                       float x0, float y0, float x1, float y1,
                       float u0, float v0, float u1, float v1,
                       const Color& tint,
                       float rot_rad = 0.0f, float ox = 0.0f, float oy = 0.0f);

    int logical_w_ = 800;
    int logical_h_ = 600;
    uint32_t program_ = 0;
    uint32_t vao_ = 0;
    uint32_t vbo_ = 0;
    uint32_t white_tex_ = 0;
    uint32_t font_tex_ = 0;
    int u_proj_loc_ = -1;
    int u_tex_loc_ = -1;
    bool initialized_ = false;
};

} // namespace smby::graphics
