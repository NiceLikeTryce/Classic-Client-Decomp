#include "wow/render.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace render {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct RenderVertexStreamVtable {
    u8 pad00[0x158];
    void* (*allocVertices)(void* self, u8 streamId, u32 count, u32 byteSize); // +0x158
    void (*commitVertices)(void* self, u8 streamId, u32 count); // +0x160
};

struct RenderStream {
    const RenderVertexStreamVtable* vtable; // +0x00
};

struct RenderCallbackVtable {
    u8 pad00[0x18];
    void (*applyParams)(void* self, void* params); // +0x18
};

struct RenderCallback {
    const RenderCallbackVtable* vtable; // +0x00
};

struct RenderChunk {
    u8 pad00[0x18];
    RenderCallback* callback; // +0x18
    u8 pad20[0x48];
    u8 meshData[0x34]; // +0x68
    u8 paramBlock[0x40]; // +0x9c
};

struct RenderParams {
    u8 pad00[0x08];
    u64 reserved08; // +0x08
    u64 reserved10; // +0x10
    u8 pad18[0x04];
    u32 flags1c; // +0x1c
    u8 body[0xc0]; // +0x20..+0xdf
    u32 modeE0; // +0xe0
    u64 tailE8; // +0xe8
    float scaleF0; // +0xf0
    u32 tailF4; // +0xf4
};

extern "C" {
void render_params_init_ext(RenderParams* params, i32 mode, u8* meshData); // 0x141150b90
void render_build_constant_buf_ext(u8* outBuf, RenderParams* params, u8* paramBlock,
                                   RenderChunk* chunk, void* extra); // 0x142523c50
extern const float g_renderDefaultScale; // 0x1425e4858
extern u8 g_renderConstantBuf256[0x100]; // 0x14337ecd0
}

} // namespace

// 0x14251E870 (370B)
extern "C" i32 render_emit_chunk_constants_256(void* /*unused*/, RenderStream* stream,
                                               RenderChunk* chunk, void* extra) {
    RenderParams params{};
    params.scaleF0 = g_renderDefaultScale;
    params.modeE0 = 8;
    render_params_init_ext(&params, 0, chunk->meshData);
    chunk->callback->vtable->applyParams(chunk->callback, &params);
    render_build_constant_buf_ext(
        g_renderConstantBuf256, &params, chunk->paramBlock, chunk, extra);

    void* dst = stream->vtable->allocVertices(stream, 2, 1, 0x100);
    std::memcpy(dst, g_renderConstantBuf256, 0x100);
    stream->vtable->commitVertices(stream, 2, 1);
    return 1;
}

} // namespace render
} // namespace wow
