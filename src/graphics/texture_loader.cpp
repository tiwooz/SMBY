#include "graphics/texture_loader.hpp"
#include "graphics/gl_procs.hpp"

#include <QImage>
#include <QString>
#include <qopengl.h>

#include <cstring>

namespace smby::graphics {

namespace {

bool convert_qimage_to_rgba(const QImage& raw, ImageData& out) {
    if (raw.isNull()) {
        return false;
    }
    const QImage rgba = raw.convertToFormat(QImage::Format_RGBA8888);
    if (rgba.isNull() || rgba.width() <= 0 || rgba.height() <= 0) {
        return false;
    }
    const int w = rgba.width();
    const int h = rgba.height();
    out.width = w;
    out.height = h;
    out.rgba.resize(static_cast<size_t>(w) * static_cast<size_t>(h) * 4u);
    const size_t row_bytes = static_cast<size_t>(w) * 4u;
    for (int y = 0; y < h; ++y) {
        std::memcpy(out.rgba.data() + static_cast<size_t>(y) * row_bytes,
                    rgba.constScanLine(y), row_bytes);
    }
    return true;
}

} // namespace

bool TextureLoader::init(const std::string& /*search_dir*/) {
    available_ = true;
    return true;
}

void TextureLoader::shutdown() {
    clear_gl_cache();
}

bool TextureLoader::load_rgba(const std::string& path, ImageData& out) const {
    out = ImageData{};
    if (path.empty()) {
        return false;
    }
    QImage img;
    if (!img.load(QString::fromUtf8(path.c_str()))) {
        return false;
    }
    return convert_qimage_to_rgba(img, out);
}

bool TextureLoader::load_rgba_from_memory(const uint8_t* data, size_t size, ImageData& out) const {
    out = ImageData{};
    if (!data || size == 0) {
        return false;
    }
    QImage img;
    if (!img.loadFromData(reinterpret_cast<const uchar*>(data), static_cast<int>(size))) {
        return false;
    }
    return convert_qimage_to_rgba(img, out);
}

TextureInfo TextureLoader::upload_rgba_gl(const ImageData& img, bool repeat_wrap) {
    TextureInfo info;
    if (img.width <= 0 || img.height <= 0 ||
        img.rgba.size() < static_cast<size_t>(img.width) * static_cast<size_t>(img.height) * 4u) {
        return info;
    }

    GLuint tex = 0;
    glGenTextures(1, &tex);
    glBindTexture(GL_TEXTURE_2D, tex);
    // Point sampling matches SMBX-38A D3D9 sampler setup in FUN_0047f0db
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MIN_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_MAG_FILTER, GL_NEAREST);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_S, repeat_wrap ? GL_REPEAT : GL_CLAMP_TO_EDGE);
    glTexParameteri(GL_TEXTURE_2D, GL_TEXTURE_WRAP_T, GL_CLAMP_TO_EDGE);
    glTexImage2D(GL_TEXTURE_2D, 0, GL_RGBA, img.width, img.height, 0,
                 GL_RGBA, GL_UNSIGNED_BYTE, img.rgba.data());
    glBindTexture(GL_TEXTURE_2D, 0);

    info.gl_id = static_cast<uint32_t>(tex);
    info.width = img.width;
    info.height = img.height;
    info.valid = (tex != 0);
    return info;
}

TextureInfo TextureLoader::get_or_load_gl(const std::string& full_path, bool repeat_wrap) {
    const std::string key = repeat_wrap ? (full_path + "#R") : full_path;
    auto it = cache_.find(key);
    if (it != cache_.end()) {
        return it->second;
    }

    TextureInfo info;
    ImageData img;
    if (load_rgba(full_path, img)) {
        info = upload_rgba_gl(img, repeat_wrap);
    }
    cache_.emplace(key, info);
    return info;
}

void TextureLoader::clear_gl_cache() {
    for (auto& [k, info] : cache_) {
        if (info.gl_id != 0) {
            GLuint id = static_cast<GLuint>(info.gl_id);
            glDeleteTextures(1, &id);
        }
    }
    cache_.clear();
}

} // namespace smby::graphics
