#include <wow/terrain_grid_builder.h>

#include <cstring>
#include <malloc.h>

namespace wow {

namespace {
constexpr u32 kTerrainMapFlagSkirt = 0x100u;
constexpr size_t kBaseGridBytes = 545u * sizeof(TerrainVec3);   // 6540B (17x17 + 16x16)
constexpr size_t kSkirtGridBytes = 609u * sizeof(TerrainVec3);  // 7308B (+ 64 perimeter skirt verts)
constexpr float kTileStep = -33.333332f;
constexpr float kHalfTileStep = 16.666666f;
constexpr float kSkirtDropZ = 196.0f;
}  // namespace

void* __fastcall BuildTerrainChunkVertexGrid(const TerrainChunkGrid* chunk, void* outVertices) {
    u32 heightIdx = 0;
    float x = chunk->originX;
    const i32 hasSkirt = static_cast<i32>(chunk->mapHeader->flags & kTerrainMapFlagSkirt);
    size_t totalBytes = kBaseGridBytes;
    if (hasSkirt) {
        totalBytes = kSkirtGridBytes;
    }

    auto* const baseVerts = static_cast<TerrainVec3*>(_alloca(totalBytes));
    TerrainVec3* dst = baseVerts;

    for (int row = 0; row < 17; ++row) {
        float y = chunk->originY;
        for (int col = 0; col < 17; ++col) {
            dst->x = x;
            dst->y = y;
            dst->z = static_cast<float>(chunk->heights[heightIdx]);
            ++heightIdx;
            y += kTileStep;
            ++dst;
        }
        x += kTileStep;
    }

    float innerX = chunk->originX - kHalfTileStep;
    for (int row = 0; row < 16; ++row) {
        float y = chunk->originY - kHalfTileStep;
        for (int col = 0; col < 16; ++col) {
            dst->x = innerX;
            dst->y = y;
            dst->z = static_cast<float>(chunk->heights[heightIdx]);
            ++heightIdx;
            y += kTileStep;
            ++dst;
        }
        innerX += kTileStep;
    }

    if (hasSkirt) {
        for (int i = 0; i < 16; ++i) {
            *dst = baseVerts[i];
            dst->z -= kSkirtDropZ;
            ++dst;
        }
        for (int i = 0; i < 16; ++i) {
            *dst = baseVerts[16 + i * 17];
            dst->z -= kSkirtDropZ;
            ++dst;
        }
        for (int i = 0; i < 16; ++i) {
            *dst = baseVerts[16 * 17 + (16 - i)];
            dst->z -= kSkirtDropZ;
            ++dst;
        }
        for (int i = 0; i < 16; ++i) {
            *dst = baseVerts[(16 - i) * 17];
            dst->z -= kSkirtDropZ;
            ++dst;
        }
    }

    return std::memmove(outVertices, baseVerts, totalBytes);
}

}  // namespace wow
