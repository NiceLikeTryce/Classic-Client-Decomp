#include "wow/ui.h"
#include <cstdint>

extern "C" {
const float* sub_14159F660(float* outMat, const void* inMat);
float sub_141595860(const float* mat);
void sub_1415A1DF0(float* mat, float invScale);
void sub_141B7C630(void* renderer, void* passCtx);
void sub_141B7D050(void* renderer, void* passCtx);
void sub_141B7C0E0(void* renderer, void* passCtx);
void sub_141B7CAF0(void* renderer, void* passCtx);
void sub_141B7BC20(void* renderer, void* passCtx);
}

namespace {

struct TerrainPassDesc {
    uint8_t pad00[0x160];
    uint32_t passA;
    uint32_t passC;
    uint32_t passB;
    uint32_t passE;
    uint32_t pad170;
    uint32_t passD;
};

struct TerrainSourceObj {
    uint8_t pad00[0x48];
    uint32_t sortKey;
    uint8_t pad4C[0x1C];
    void* lightData;
    uint8_t pad70[0x80];
    uint8_t xformMatrix[0x40];
};

struct TerrainDrawItem {
    uint8_t pad00[0x18];
    TerrainSourceObj* source;
    TerrainPassDesc* slots[2];
    uint8_t pad30[0x71];
    uint8_t slotIdx;
};

struct TerrainViewCfg {
    uint8_t pad00[0x14B0];
    float distScale;
    float bias;
};

struct TerrainCameraRef {
    uint8_t pad00[0x488];
    uint8_t posA[0x0C];
    uint8_t posB[0x0C];
};

struct TerrainRenderer {
    uint8_t pad00[0x10];
    TerrainViewCfg* viewCfg;
    uint8_t pad18[0x08];
    TerrainCameraRef* camera;
};

struct TerrainPassCtx {
    TerrainSourceObj* source;
    TerrainPassDesc* desc;
    void* camPosA;
    void* camPosB;
    float mat[9];
    float distScale;
    float bias;
    uint32_t sortKey;
    uint8_t hasLight;
};

} // namespace

// 0x141b7ba90 (391B) - ui_dispatch_terrain_passes
void ui_dispatch_terrain_passes(TerrainRenderer* renderer, TerrainDrawItem* item) {
    TerrainPassDesc* desc = item->slots[item->slotIdx];
    TerrainSourceObj* src = item->source;

    if (desc->passA == 0 && desc->passC == 0 && desc->passB == 0 &&
        desc->passD == 0 && desc->passE == 0) {
        return;
    }

    TerrainPassCtx ctx = {};
    ctx.source = src;
    ctx.desc = desc;
    ctx.camPosA = renderer->camera->posA;
    ctx.camPosB = renderer->camera->posB;
    ctx.distScale = renderer->viewCfg->distScale * 0.01f;
    ctx.bias = renderer->viewCfg->bias;
    ctx.sortKey = src->sortKey;
    ctx.hasLight = src->lightData != nullptr ? 1 : 0;

    float tempMat[12] = {};
    const float* m = sub_14159F660(tempMat, src->xformMatrix);
    for (int i = 0; i < 9; ++i) {
        ctx.mat[i] = m[i];
    }
    const float scale = sub_141595860(ctx.mat);
    sub_1415A1DF0(ctx.mat, 1.0f / scale);

    if (desc->passA != 0) {
        sub_141B7C630(renderer, &ctx);
    }
    if (desc->passB != 0) {
        sub_141B7D050(renderer, &ctx);
    }
    if (desc->passC != 0) {
        sub_141B7C0E0(renderer, &ctx);
    }
    if (desc->passD != 0) {
        sub_141B7CAF0(renderer, &ctx);
    }
    if (desc->passE != 0) {
        sub_141B7BC20(renderer, &ctx);
    }
}
