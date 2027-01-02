#include "wow/terrain.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace terrain {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct TerrainVertexStreamVtable {
    u8 pad00[0x158];
    void* (*allocVertices)(void* self, u8 streamId, u32 count, u32 byteSize); // +0x158
    void (*commitVertices)(void* self, u8 streamId, u32 count); // +0x160
};

struct TerrainStream {
    const TerrainVertexStreamVtable* vtable; // +0x00
};

struct TerrainCallbackVtable {
    u8 pad00[0x18];
    void (*applyParams)(void* self, void* params); // +0x18
};

struct TerrainCallback {
    const TerrainCallbackVtable* vtable; // +0x00
};

struct TerrainChunk {
    u8 pad00[0x18];
    TerrainCallback* callback; // +0x18
    u8 pad20[0x48];
    u8 meshData[0x34]; // +0x68
    u8 paramBlock[0x40]; // +0x9c
};

struct TerrainParams {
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
void terrain_params_init(TerrainParams* params, i32 mode, u8* meshData); // 0x141150b90
void terrain_build_constant_buf(u8* outBuf, TerrainParams* params, u8* paramBlock,
                                TerrainChunk* chunk, void* extra); // 0x142523c50
extern const float g_terrainDefaultScale; // 0x1425e4858
extern u8 g_terrainConstantBuf[0xd0]; // 0x14337e480
}

} // namespace

// 0x142519B20 (404B)
extern "C" i32 terrain_emit_chunk_constants(void* /*unused*/, TerrainStream* stream,
                                            TerrainChunk* chunk, void* extra) {
    TerrainParams params{};
    params.scaleF0 = g_terrainDefaultScale;
    params.modeE0 = 8;
    terrain_params_init(&params, 0, chunk->meshData);
    chunk->callback->vtable->applyParams(chunk->callback, &params);
    terrain_build_constant_buf(
        g_terrainConstantBuf, &params, chunk->paramBlock, chunk, extra);

    void* dst = stream->vtable->allocVertices(stream, 2, 1, 0xd0);
    std::memcpy(dst, g_terrainConstantBuf, 0xd0);
    stream->vtable->commitVertices(stream, 2, 1);
    return 1;
}

} // namespace terrain
} // namespace wow
