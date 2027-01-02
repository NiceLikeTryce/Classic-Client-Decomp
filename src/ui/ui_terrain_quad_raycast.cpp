#include "wow/ui.h"
#include <cstdint>

extern "C" {
float sub_142513860(uint32_t mapId, const void* heightData, uint16_t flags, int32_t index);
bool sub_1415AD720(const void* ray, const void* verts, const int32_t* tri, float* outDist, void* reserved);
bool sub_1415ABB60(const void* ray, const void* verts, const int32_t* tri, float* outDist, void* reserved, float eps);
}

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct TerrainHeightBase {
    uint8_t pad00[0x80];
    float baseHeight;
};

struct TerrainChunkCtx {
    uint32_t pad00;
    uint32_t mapId;
    uint8_t pad08[0x24];
    int32_t originY;
    int32_t originX;
    uint32_t pad34;
    int32_t maxX;
    uint16_t flags;
    uint16_t pad3E;
    void* heightData;
    uint8_t pad48[0x18];
    TerrainHeightBase* heightBase;
};

struct TriOffset {
    int32_t i0;
    int32_t i1;
    int32_t i2;
};

} // namespace

extern float g_terrainQuadVerts[];
extern const int32_t g_terrainQuadTris[6];

// 0x141b52b50 (503B) - terrain_quad_raycast
bool terrain_quad_raycast(
    const TerrainChunkCtx* chunk,
    int32_t cellX,
    int32_t cellY,
    const void* ray,
    float* bestDist,
    uint8_t exactMode) {
    const int32_t stride = (chunk->maxX - chunk->originX) + 1;
    const int32_t baseVert = (cellY << 4) + cellY + cellX;
    const int32_t baseIdx = ((cellY - chunk->originY) * stride) - chunk->originX + cellX;
    const float baseZ = chunk->heightBase->baseHeight;

    Vec3f* verts = reinterpret_cast<Vec3f*>(g_terrainQuadVerts);
    verts[baseVert].z =
        sub_142513860(chunk->mapId, chunk->heightData, chunk->flags, baseIdx) - baseZ;
    verts[baseVert + 1].z =
        sub_142513860(chunk->mapId, chunk->heightData, chunk->flags, baseIdx + 1) - baseZ;
    verts[baseVert + 0x11].z =
        sub_142513860(chunk->mapId, chunk->heightData, chunk->flags, baseIdx + stride) - baseZ;
    verts[baseVert + 0x12].z =
        sub_142513860(chunk->mapId, chunk->heightData, chunk->flags, baseIdx + stride + 1) - baseZ;

    bool hit = false;
    for (int i = 0; i < 2; ++i) {
        int32_t tri[3] = {
            g_terrainQuadTris[i * 3 + 0] + baseVert,
            g_terrainQuadTris[i * 3 + 1] + baseVert,
            g_terrainQuadTris[i * 3 + 2] + baseVert,
        };
        float dist = 0.0f;
        const bool ok = exactMode != 0
            ? sub_1415AD720(ray, verts, tri, &dist, nullptr)
            : sub_1415ABB60(ray, verts, tri, &dist, nullptr, 0.01f);
        if (ok) {
            hit = true;
            if (dist < *bestDist && dist >= 0.0f) {
                *bestDist = dist;
            }
        }
    }
    return hit;
}
