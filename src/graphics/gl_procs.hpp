#pragma once

#include <QOpenGLContext>
#include <qopengl.h>

#include <cstdint>

namespace smby::graphics {

// Minimal cross-platform OpenGL 3.0+ function loader via QOpenGLContext::getProcAddress.
// Zero dependency on SDL windowing or external GLAD generation.
struct GLProcs {
    using PFN_glCreateShader = GLuint(APIENTRY*)(GLenum type);
    using PFN_glShaderSource = void(APIENTRY*)(GLuint shader, GLsizei count, const char* const* string, const GLint* length);
    using PFN_glCompileShader = void(APIENTRY*)(GLuint shader);
    using PFN_glGetShaderiv = void(APIENTRY*)(GLuint shader, GLenum pname, GLint* params);
    using PFN_glGetShaderInfoLog = void(APIENTRY*)(GLuint shader, GLsizei bufSize, GLsizei* length, char* infoLog);
    using PFN_glDeleteShader = void(APIENTRY*)(GLuint shader);
    using PFN_glCreateProgram = GLuint(APIENTRY*)();
    using PFN_glAttachShader = void(APIENTRY*)(GLuint program, GLuint shader);
    using PFN_glLinkProgram = void(APIENTRY*)(GLuint program);
    using PFN_glGetProgramiv = void(APIENTRY*)(GLuint program, GLenum pname, GLint* params);
    using PFN_glDeleteProgram = void(APIENTRY*)(GLuint program);
    using PFN_glUseProgram = void(APIENTRY*)(GLuint program);
    using PFN_glGetUniformLocation = GLint(APIENTRY*)(GLuint program, const char* name);
    using PFN_glUniform1i = void(APIENTRY*)(GLint location, GLint v0);
    using PFN_glUniform4f = void(APIENTRY*)(GLint location, GLfloat v0, GLfloat v1, GLfloat v2, GLfloat v3);
    using PFN_glUniformMatrix4fv = void(APIENTRY*)(GLint location, GLsizei count, GLboolean transpose, const GLfloat* value);
    using PFN_glGenVertexArrays = void(APIENTRY*)(GLsizei n, GLuint* arrays);
    using PFN_glDeleteVertexArrays = void(APIENTRY*)(GLsizei n, const GLuint* arrays);
    using PFN_glBindVertexArray = void(APIENTRY*)(GLuint array);
    using PFN_glGenBuffers = void(APIENTRY*)(GLsizei n, GLuint* buffers);
    using PFN_glDeleteBuffers = void(APIENTRY*)(GLsizei n, const GLuint* buffers);
    using PFN_glBindBuffer = void(APIENTRY*)(GLenum target, GLuint buffer);
    using PFN_glBufferData = void(APIENTRY*)(GLenum target, ptrdiff_t size, const void* data, GLenum usage);
    using PFN_glEnableVertexAttribArray = void(APIENTRY*)(GLuint index);
    using PFN_glVertexAttribPointer = void(APIENTRY*)(GLuint index, GLint size, GLenum type, GLboolean normalized, GLsizei stride, const void* pointer);
    using PFN_glActiveTexture = void(APIENTRY*)(GLenum texture);

    PFN_glCreateShader createShader = nullptr;
    PFN_glShaderSource shaderSource = nullptr;
    PFN_glCompileShader compileShader = nullptr;
    PFN_glGetShaderiv getShaderiv = nullptr;
    PFN_glGetShaderInfoLog getShaderInfoLog = nullptr;
    PFN_glDeleteShader deleteShader = nullptr;
    PFN_glCreateProgram createProgram = nullptr;
    PFN_glAttachShader attachShader = nullptr;
    PFN_glLinkProgram linkProgram = nullptr;
    PFN_glGetProgramiv getProgramiv = nullptr;
    PFN_glDeleteProgram deleteProgram = nullptr;
    PFN_glUseProgram useProgram = nullptr;
    PFN_glGetUniformLocation getUniformLocation = nullptr;
    PFN_glUniform1i uniform1i = nullptr;
    PFN_glUniform4f uniform4f = nullptr;
    PFN_glUniformMatrix4fv uniformMatrix4fv = nullptr;
    PFN_glGenVertexArrays genVertexArrays = nullptr;
    PFN_glDeleteVertexArrays deleteVertexArrays = nullptr;
    PFN_glBindVertexArray bindVertexArray = nullptr;
    PFN_glGenBuffers genBuffers = nullptr;
    PFN_glDeleteBuffers deleteBuffers = nullptr;
    PFN_glBindBuffer bindBuffer = nullptr;
    PFN_glBufferData bufferData = nullptr;
    PFN_glEnableVertexAttribArray enableVertexAttribArray = nullptr;
    PFN_glVertexAttribPointer vertexAttribPointer = nullptr;
    PFN_glActiveTexture activeTexture = nullptr;

    bool load() noexcept {
        QOpenGLContext* ctx = QOpenGLContext::currentContext();
        if (!ctx) {
            return false;
        }
        auto get = [ctx](const char* name) { return ctx->getProcAddress(name); };
        createShader = reinterpret_cast<PFN_glCreateShader>(get("glCreateShader"));
        shaderSource = reinterpret_cast<PFN_glShaderSource>(get("glShaderSource"));
        compileShader = reinterpret_cast<PFN_glCompileShader>(get("glCompileShader"));
        getShaderiv = reinterpret_cast<PFN_glGetShaderiv>(get("glGetShaderiv"));
        getShaderInfoLog = reinterpret_cast<PFN_glGetShaderInfoLog>(get("glGetShaderInfoLog"));
        deleteShader = reinterpret_cast<PFN_glDeleteShader>(get("glDeleteShader"));
        createProgram = reinterpret_cast<PFN_glCreateProgram>(get("glCreateProgram"));
        attachShader = reinterpret_cast<PFN_glAttachShader>(get("glAttachShader"));
        linkProgram = reinterpret_cast<PFN_glLinkProgram>(get("glLinkProgram"));
        getProgramiv = reinterpret_cast<PFN_glGetProgramiv>(get("glGetProgramiv"));
        deleteProgram = reinterpret_cast<PFN_glDeleteProgram>(get("glDeleteProgram"));
        useProgram = reinterpret_cast<PFN_glUseProgram>(get("glUseProgram"));
        getUniformLocation = reinterpret_cast<PFN_glGetUniformLocation>(get("glGetUniformLocation"));
        uniform1i = reinterpret_cast<PFN_glUniform1i>(get("glUniform1i"));
        uniform4f = reinterpret_cast<PFN_glUniform4f>(get("glUniform4f"));
        uniformMatrix4fv = reinterpret_cast<PFN_glUniformMatrix4fv>(get("glUniformMatrix4fv"));
        genVertexArrays = reinterpret_cast<PFN_glGenVertexArrays>(get("glGenVertexArrays"));
        deleteVertexArrays = reinterpret_cast<PFN_glDeleteVertexArrays>(get("glDeleteVertexArrays"));
        bindVertexArray = reinterpret_cast<PFN_glBindVertexArray>(get("glBindVertexArray"));
        genBuffers = reinterpret_cast<PFN_glGenBuffers>(get("glGenBuffers"));
        deleteBuffers = reinterpret_cast<PFN_glDeleteBuffers>(get("glDeleteBuffers"));
        bindBuffer = reinterpret_cast<PFN_glBindBuffer>(get("glBindBuffer"));
        bufferData = reinterpret_cast<PFN_glBufferData>(get("glBufferData"));
        enableVertexAttribArray = reinterpret_cast<PFN_glEnableVertexAttribArray>(get("glEnableVertexAttribArray"));
        vertexAttribPointer = reinterpret_cast<PFN_glVertexAttribPointer>(get("glVertexAttribPointer"));
        activeTexture = reinterpret_cast<PFN_glActiveTexture>(get("glActiveTexture"));

        return createShader && shaderSource && compileShader && createProgram &&
               attachShader && linkProgram && useProgram && genVertexArrays &&
               bindVertexArray && genBuffers && bindBuffer && bufferData &&
               enableVertexAttribArray && vertexAttribPointer && activeTexture;
    }
};

#ifndef APIENTRY
#define APIENTRY
#endif
#ifndef GL_VERTEX_SHADER
#define GL_VERTEX_SHADER 0x8B31
#endif
#ifndef GL_FRAGMENT_SHADER
#define GL_FRAGMENT_SHADER 0x8B30
#endif
#ifndef GL_COMPILE_STATUS
#define GL_COMPILE_STATUS 0x8B81
#endif
#ifndef GL_LINK_STATUS
#define GL_LINK_STATUS 0x8B82
#endif
#ifndef GL_ARRAY_BUFFER
#define GL_ARRAY_BUFFER 0x8892
#endif
#ifndef GL_DYNAMIC_DRAW
#define GL_DYNAMIC_DRAW 0x88E8
#endif
#ifndef GL_TEXTURE0
#define GL_TEXTURE0 0x84C0
#endif
#ifndef GL_CLAMP_TO_EDGE
#define GL_CLAMP_TO_EDGE 0x812F
#endif

} // namespace smby::graphics
