#include "wow/ui.h"

#include <cstdint>

// 0x141B05410 (569B) - ui_test_point_in_wmo_or_terrain_141B05410

extern "C" {
void sub_14159A530(float* outVec, const float* inVec4);
uint8_t sub_141A8C300(void* wmo, uint32_t flags, const float* localPos, uint32_t* outHit);
uint8_t sub_141A8D430(void* wmo, const float* localPos);
void* sub_141AB3F80(void* world, int32_t tileX, int32_t tileY);
uint8_t sub_141B19F60(void* chunk, const int32_t* cellXY);
void* sub_141B3CAE0(void* adt, uint32_t refId);
}

namespace {

constexpr float kMapOrigin = 17066.666f;
constexpr float kGridScale = 0.24f;

struct WmoInstance {
    uint8_t pad00[0x58];
    void* wmoData;
    uint8_t pad60[0x5C];
    float bboxMin[3];
    float bboxMax[3];
    uint8_t padD4[0x5C];
    float invMat[4][4];
};

struct TerrainChunkRef {
    uint8_t pad00[0xB2];
    uint16_t wmoCount;
    uint8_t padB4[0xCC];
    const uint32_t* wmoIds;
};

struct TerrainSubGrid {
    uint8_t pad00[0x78];
    TerrainChunkRef* chunks[4];
};

struct AdtTile {
    uint8_t pad00[0x598];
    TerrainSubGrid* subGrids[64];
};

void transform_point(const float mat[4][4], const float p[3], float out[4]) {
    for (int i = 0; i < 4; ++i) {
        out[i] = p[0] * mat[0][i] + p[1] * mat[1][i] + p[2] * mat[2][i] + mat[3][i];
    }
}

}  // namespace

uint8_t ui_test_point_in_wmo_or_terrain_141B05410(void* world, const float* pos, uint32_t* outHit) {
    int32_t gridX = static_cast<int32_t>((pos[1] - kMapOrigin) * kGridScale);
    int32_t gridY = static_cast<int32_t>((pos[0] - kMapOrigin) * kGridScale);

    auto* adt = static_cast<AdtTile*>(sub_141AB3F80(world, (gridX >> 7) & 0x3F, (gridY >> 7) & 0x3F));
    if (!adt) {
        return 0;
    }

    int32_t cx = (gridX >> 3) & 0x0F;
    int32_t cy = (gridY >> 3) & 0x0F;
    TerrainSubGrid* sub = adt->subGrids[(cx >> 1) + ((cy & 0x0E) << 2)];
    if (!sub) {
        return 0;
    }
    TerrainChunkRef* chunk = sub->chunks[(cx & 1) + ((cy & 1) << 1)];
    if (!chunk) {
        return 0;
    }

    for (uint32_t i = 0; i < chunk->wmoCount; ++i) {
        auto* inst = static_cast<WmoInstance*>(sub_141B3CAE0(adt, chunk->wmoIds[i]));
        if (!inst) {
            continue;
        }
        if (pos[0] < inst->bboxMin[0] || pos[1] < inst->bboxMin[1] || pos[2] < inst->bboxMin[2] ||
            pos[0] > inst->bboxMax[0] || pos[1] > inst->bboxMax[1] || pos[2] > inst->bboxMax[2]) {
            continue;
        }
        float tmp4[4]{};
        float localPos[4]{};
        transform_point(inst->invMat, pos, tmp4);
        sub_14159A530(localPos, tmp4);
        if (sub_141A8D430(inst->wmoData, localPos) &&
            sub_141A8C300(inst->wmoData, 0x2000u, localPos, outHit)) {
            return 1;
        }
    }

    int32_t cellXY[2]{gridX & 7, gridY & 7};
    if (sub_141B19F60(chunk, cellXY)) {
        *outHit = 1u;
        return 1;
    }
    return 0;
}
