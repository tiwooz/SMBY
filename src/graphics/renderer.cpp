#include "graphics/renderer.hpp"
#include "graphics/gl_procs.hpp"
#include "graphics/pixel_font.hpp"

#include <algorithm>
#include <cmath>
#include <cstring>
#include <utility>

namespace smby::graphics {

namespace {

GLProcs g_gl;

constexpr const char* kVertSrc = R"(#version 130
in vec2 aPos;
in vec2 aUV;
in vec4 aColor;
uniform mat4 uProj;
out vec2 vUV;
out vec4 vColor;
void main() {
    vUV = aUV;
    vColor = aColor;
    gl_Position = uProj * vec4(aPos, 0.0, 1.0);
}
)";

constexpr const char* kFragSrc = R"(#version 130
in vec2 vUV;
in vec4 vColor;
uniform sampler2D uTex;
out vec4 FragColor;
void main() {
    FragColor = texture(uTex, vUV) * vColor;
}
)";

GLuint compile_shader(GLenum type, const char* src) {
    GLuint s = g_gl.createShader(type);
    g_gl.shaderSource(s, 1, &src, nullptr);
    g_gl.compileShader(s);
    GLint ok = 0;
    g_gl.getShaderiv(s, GL_COMPILE_STATUS, &ok);
    if (!ok) {
        g_gl.deleteShader(s);
        return 0;
    }
    return s;
}

} // namespace

bool Renderer::init(int logical_w, int logical_h) {
    logical_w_ = logical_w;
    logical_h_ = logical_h;
    if (!g_gl.load()) {
        return false;
    }

    GLuint vs = compile_shader(GL_VERTEX_SHADER, kVertSrc);
    GLuint fs = compile_shader(GL_FRAGMENT_SHADER, kFragSrc);
    if (!vs || !fs) {
        if (vs) g_gl.deleteShader(vs);
        if (fs) g_gl.deleteShader(fs);
        return false;
    }

    GLuint prog = g_gl.createProgram();
    g_gl.attachShader(prog, vs);
    g_gl.attachShader(prog, fs);
    g_gl.linkProgram(prog);
    g_gl.deleteShader(vs);
    g_gl.deleteShader(fs);
    GLint linked = 0;
    g_gl.getProgramiv(prog, GL_LINK_STATUS, &linked);
    if (!linked) {
        g_gl.deleteProgram(prog);
        return false;
    }
    program_ = static_cast<uint32_t>(prog);
    u_proj_loc_ = g_gl.getUniformLocation(prog, "uProj");
    u_tex_loc_ = g_gl.getUniformLocation(prog, "uTex");

    GLuint vao = 0, vbo = 0;
    g_gl.genVertexArrays(1, &vao);
    g_gl.genBuffers(1, &vbo);
    vao_ = static_cast<uint32_t>(vao);
    vbo_ = static_cast<uint32_t>(vbo);

    g_gl.bindVertexArray(vao);
    g_gl.bindBuffer(GL_ARRAY_BUFFER, vbo);
    g_gl.bufferData(GL_ARRAY_BUFFER, static_cast<ptrdiff_t>(6 * 8 * sizeof(float)), nullptr, GL_DYNAMIC_DRAW);
    const GLsizei stride = static_cast<GLsizei>(8 * sizeof(float));
    g_gl.enableVertexAttribArray(0);
    g_gl.vertexAttribPointer(0, 2, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<const void*>(0));
    g_gl.enableVertexAttribArray(1);
    g_gl.vertexAttribPointer(1, 2, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<const void*>(2 * sizeof(float)));
    g_gl.enableVertexAttribArray(2);
    g_gl.vertexAttribPointer(2, 4, GL_FLOAT, GL_FALSE, stride, reinterpret_cast<const void*>(4 * sizeof(float)));
    g_gl.bindVertexArray(0);

    // 1x1 white fallback texture for solid rects
    GLuint wtex = 0;
    const uint8_t white[4] = {255, 255, 255, 255};
    glGenTextures(1, &wtex);
    glBindTexture(GL_TEXTURE_2D, wtex);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, 1, 1, 0, GL_RGBA, GL_UNSIGNED_BYTE, white);
    glBindTexture(GL_TEXTURE_2D, 0);
    white_tex_ = static_cast<uint32_t>(wtex);

    // Built-in crisp 8x8 ASCII bitmap font atlas
    const auto font_pixels = PixelFontAtlas::build_rgba_pixels();
    GLuint ftex = 0;
    glGenTextures(1, &ftex);
    glBindTexture(GL_TEXTURE_2D, ftex);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, PixelFontAtlas::kAtlasW, PixelFontAtlas::kAtlasH,
                 0, GL_RGBA, GL_UNSIGNED_BYTE, font_pixels.data());
    glBindTexture(GL_TEXTURE_2D, 0);
    font_tex_ = static_cast<uint32_t>(ftex);

    initialized_ = true;
    return true;
}

void Renderer::shutdown() {
    if (font_tex_) {
        GLuint id = static_cast<GLuint>(font_tex_);
        glDeleteTextures(1, &id);
        font_tex_ = 0;
    }
    if (white_tex_) {
        GLuint id = static_cast<GLuint>(white_tex_);
        glDeleteTextures(1, &id);
        white_tex_ = 0;
    }
    if (vbo_) {
        GLuint id = static_cast<GLuint>(vbo_);
        g_gl.deleteBuffers(1, &id);
        vbo_ = 0;
    }
    if (vao_) {
        GLuint id = static_cast<GLuint>(vao_);
        g_gl.deleteVertexArrays(1, &id);
        vao_ = 0;
    }
    if (program_) {
        g_gl.deleteProgram(static_cast<GLuint>(program_));
        program_ = 0;
    }
    initialized_ = false;
}

void Renderer::set_viewport(int view_w, int view_h) {
    logical_w_ = (view_w > 0) ? view_w : 1;
    logical_h_ = (view_h > 0) ? view_h : 1;
}

void Renderer::begin_frame(const Color& c) {
    begin_frame_in_viewport(0, 0, logical_w_, logical_h_, logical_w_, logical_h_, c);
}

void Renderer::begin_frame_in_viewport(int px_x, int px_y, int px_w, int px_h,
                                       int logical_w, int logical_h, const Color& c) {
    if (!initialized_) return;
    logical_w_ = (logical_w > 0) ? logical_w : 1;
    logical_h_ = (logical_h > 0) ? logical_h : 1;

    glDisable(GL_DEPTH_TEST);
    glDisable(GL_SCISSOR_TEST);
    glDisable(GL_CULL_FACE);
    glClearColor(0.0f, 0.0f, 0.0f, 1.0f);
    glClear(GL_COLOR_BUFFER_BIT);

    glViewport(px_x, px_y, (px_w > 0) ? px_w : 1, (px_h > 0) ? px_h : 1);
    glEnable(GL_SCISSOR_TEST);
    glScissor(px_x, px_y, (px_w > 0) ? px_w : 1, (px_h > 0) ? px_h : 1);
    glClearColor(c.r, c.g, c.b, c.a);
    glClear(GL_COLOR_BUFFER_BIT);
    glDisable(GL_SCISSOR_TEST);

    glEnable(GL_BLEND);
    glBlendFunc(GL_SRC_ALPHA, GL_ONE_MINUS_SRC_ALPHA);

    // Orthographic projection: (0,0) top-left -> (logical_w_, logical_h_) bottom-right
    const float L = 0.0f;
    const float R = static_cast<float>(logical_w_);
    const float B = static_cast<float>(logical_h_);
    const float T = 0.0f;
    const float proj[16] = {
        2.0f / (R - L), 0.0f,           0.0f, 0.0f,
        0.0f,           2.0f / (T - B), 0.0f, 0.0f,
        0.0f,           0.0f,          -1.0f, 0.0f,
        -(R + L) / (R - L), -(T + B) / (T - B), 0.0f, 1.0f
    };

    g_gl.useProgram(static_cast<GLuint>(program_));
    g_gl.uniformMatrix4fv(u_proj_loc_, 1, GL_FALSE, proj);
    g_gl.uniform1i(u_tex_loc_, 0);
    g_gl.activeTexture(GL_TEXTURE0);
    g_gl.bindVertexArray(static_cast<GLuint>(vao_));
}

void Renderer::draw_quad_raw(uint32_t texture_id, bool use_tex,
                             float x0, float y0, float x1, float y1,
                             float u0, float v0, float u1, float v1,
                             const Color& tint,
                             float rot_rad, float ox, float oy) {
    if (!initialized_) return;

    float px[4] = {x0, x1, x1, x0};
    float py[4] = {y0, y0, y1, y1};
    if (std::fabs(rot_rad) > 1e-6f) {
        const float cs = std::cos(rot_rad);
        const float sn = std::sin(rot_rad);
        const float cx = x0 + ox;
        const float cy = y0 + oy;
        for (int i = 0; i < 4; ++i) {
            const float dx = px[i] - cx;
            const float dy = py[i] - cy;
            px[i] = cx + dx * cs - dy * sn;
            py[i] = cy + dx * sn + dy * cs;
        }
    }

    const float verts[6 * 8] = {
        px[0], py[0], u0, v0, tint.r, tint.g, tint.b, tint.a,
        px[1], py[1], u1, v0, tint.r, tint.g, tint.b, tint.a,
        px[2], py[2], u1, v1, tint.r, tint.g, tint.b, tint.a,

        px[0], py[0], u0, v0, tint.r, tint.g, tint.b, tint.a,
        px[2], py[2], u1, v1, tint.r, tint.g, tint.b, tint.a,
        px[3], py[3], u0, v1, tint.r, tint.g, tint.b, tint.a,
    };

    glBindTexture(GL_TEXTURE_2D, use_tex ? static_cast<GLuint>(texture_id) : static_cast<GLuint>(white_tex_));
    g_gl.bindBuffer(GL_ARRAY_BUFFER, static_cast<GLuint>(vbo_));
    g_gl.bufferData(GL_ARRAY_BUFFER, static_cast<ptrdiff_t>(sizeof(verts)), verts, GL_DYNAMIC_DRAW);
    glDrawArrays(GL_TRIANGLES, 0, 6);
}

void Renderer::draw_sprite(const SpriteDrawParams& p) {
    if (!initialized_ || p.texture_id == 0 || p.tex_w <= 0 || p.tex_h <= 0) return;
    const float sw = (p.src_w > 0.0f) ? p.src_w : static_cast<float>(p.tex_w);
    const float sh = (p.src_h > 0.0f) ? p.src_h : static_cast<float>(p.tex_h);
    const float dw = (p.dst_w > 0.0f) ? p.dst_w : sw;
    const float dh = (p.dst_h > 0.0f) ? p.dst_h : sh;

    float u0 = p.src_x / static_cast<float>(p.tex_w);
    float v0 = p.src_y / static_cast<float>(p.tex_h);
    float u1 = (p.src_x + sw) / static_cast<float>(p.tex_w);
    float v1 = (p.src_y + sh) / static_cast<float>(p.tex_h);
    if (p.flip_x) std::swap(u0, u1);
    if (p.flip_y) std::swap(v0, v1);

    draw_quad_raw(p.texture_id, true, p.dst_x, p.dst_y, p.dst_x + dw, p.dst_y + dh,
                  u0, v0, u1, v1, p.tint, p.rotation_rad, p.origin_x, p.origin_y);
}

void Renderer::draw_rect(float x, float y, float w, float h, const Color& color) {
    draw_quad_raw(white_tex_, false, x, y, x + w, y + h, 0.0f, 0.0f, 1.0f, 1.0f, color);
}

void Renderer::draw_bordered_box(float x, float y, float w, float h,
                                 const Color& bg, const Color& border, float thickness) {
    draw_rect(x, y, w, h, bg);
    // Outer frame
    draw_rect(x, y, w, thickness, border);
    draw_rect(x, y + h - thickness, w, thickness, border);
    draw_rect(x, y, thickness, h, border);
    draw_rect(x + w - thickness, y, thickness, h, border);
}

float Renderer::measure_pixel_text_width(const std::string& text, float scale) noexcept {
    size_t max_len = 0;
    size_t cur = 0;
    for (char ch : text) {
        if (ch == '\n') {
            max_len = std::max(max_len, cur);
            cur = 0;
        } else {
            ++cur;
        }
    }
    max_len = std::max(max_len, cur);
    return static_cast<float>(max_len) * static_cast<float>(PixelFontAtlas::kGlyphW) * scale;
}

void Renderer::draw_pixel_text(const std::string& text, float x, float y, float scale,
                               const Color& color, bool shadow, const Color& shadow_color) {
    if (!initialized_ || font_tex_ == 0 || scale <= 0.0f) return;
    const float adv_x = static_cast<float>(PixelFontAtlas::kGlyphW) * scale;
    const float adv_y = static_cast<float>(PixelFontAtlas::kGlyphH + 2) * scale;
    const float gw = static_cast<float>(PixelFontAtlas::kGlyphW) * scale;
    const float gh = static_cast<float>(PixelFontAtlas::kGlyphH) * scale;
    const float sh_off = std::max(1.0f, scale);

    auto draw_pass = [&](float ox, float oy, const Color& col) {
        float cx = x + ox;
        float cy = y + oy;
        for (char ch : text) {
            if (ch == '\n') {
                cx = x + ox;
                cy += adv_y;
                continue;
            }
            float u0 = 0, v0 = 0, u1 = 0, v1 = 0;
            if (PixelFontAtlas::glyph_uv(ch, u0, v0, u1, v1)) {
                draw_quad_raw(font_tex_, true, cx, cy, cx + gw, cy + gh, u0, v0, u1, v1, col);
            }
            cx += adv_x;
        }
    };

    if (shadow) {
        draw_pass(sh_off, sh_off, shadow_color);
    }
    draw_pass(0.0f, 0.0f, color);
}

void Renderer::draw_parallax_background(uint32_t texture_id, int tex_w, int tex_h,
                                        double scroll_x, double scroll_y,
                                        int view_w, int view_h,
                                        double parallax_x) {
    if (!initialized_ || texture_id == 0 || tex_w <= 0 || tex_h <= 0) return;

    const double scale = (tex_h < view_h) ? (static_cast<double>(view_h) / static_cast<double>(tex_h)) : 1.0;
    const float draw_w = static_cast<float>(tex_w * scale);
    const float draw_h = static_cast<float>(tex_h * scale);

    double offset = std::fmod(scroll_x * parallax_x * scale, static_cast<double>(draw_w));
    if (offset < 0.0) offset += draw_w;
    const float start_x = -static_cast<float>(offset);
    const float y = static_cast<float>(view_h - draw_h - scroll_y);

    for (float x = start_x; x < static_cast<float>(view_w); x += draw_w) {
        draw_quad_raw(texture_id, true, x, y, x + draw_w, y + draw_h, 0.0f, 0.0f, 1.0f, 1.0f, Color{});
    }
}

void Renderer::end_frame() {
    if (!initialized_) return;
    g_gl.bindVertexArray(0);
    g_gl.useProgram(0);
    glBindTexture(GL_TEXTURE_2D, 0);
}

} // namespace smby::graphics
