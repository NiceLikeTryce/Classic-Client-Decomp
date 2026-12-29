#pragma once

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TerrainVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(TerrainVec3) == 12, "TerrainVec3 must be 12 bytes");

struct TerrainMapHeader {
    u8 pad_00[0x5C];
    u32 flags;
};
static_assert(offsetof(TerrainMapHeader, flags) == 0x5C, "TerrainMapHeader::flags offset");

struct TerrainChunkGrid {
    u8 pad_00[0x18];
    TerrainMapHeader* mapHeader;
    u8 pad_20[0x20];
    float originX;
    float originY;
    u8 pad_48[0x1F8];
    int16_t* heights;
};
static_assert(offsetof(TerrainChunkGrid, mapHeader) == 0x18, "TerrainChunkGrid::mapHeader offset");
static_assert(offsetof(TerrainChunkGrid, originX) == 0x40, "TerrainChunkGrid::originX offset");
static_assert(offsetof(TerrainChunkGrid, originY) == 0x44, "TerrainChunkGrid::originY offset");
static_assert(offsetof(TerrainChunkGrid, heights) == 0x240, "TerrainChunkGrid::heights offset");

void* __fastcall BuildTerrainChunkVertexGrid(const TerrainChunkGrid* chunk, void* outVertices);

}  // namespace wow
