#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetTexIdFn = uint32_t (*)();
using ResolveTexFn = void (*)(uint32_t*, uint32_t, const void*);
using GetAtlasFn = uint8_t* (*)(uint32_t*);
using GetUvFn = void (*)(uint32_t*, float*);
using MatRotZFn = void (*)(float*, float);
using MatTransformFn = void (*)(float*, const float*);
using GrowFn = void (*)(void*, uint32_t, void*);
using GetGuidFn = const uint64_t* (*)(void*);
using IsFlaggedFn = uint8_t (*)();

const auto fn_getAtlasId = reinterpret_cast<GetTexIdFn>(0x1408FE070ULL);
const auto fn_resolveTex = reinterpret_cast<ResolveTexFn>(0x1408D5D40ULL);
const auto fn_getAtlas = reinterpret_cast<GetAtlasFn>(0x1408D57E0ULL);
const auto fn_getUv = reinterpret_cast<GetUvFn>(0x1408D5710ULL);
const auto fn_matRotZ = reinterpret_cast<MatRotZFn>(0x141596D70ULL);
const auto fn_matTransform = reinterpret_cast<MatTransformFn>(0x14159B130ULL);
const auto fn_growVerts = reinterpret_cast<GrowFn>(0x140237EE0ULL);
const auto fn_growIdx = reinterpret_cast<GrowFn>(0x14185C7C0ULL);
const auto fn_growUv = reinterpret_cast<GrowFn>(0x14185CA00ULL);
const auto fn_growCol = reinterpret_cast<GrowFn>(0x1408FA8C0ULL);
const auto fn_growBlips = reinterpret_cast<GrowFn>(0x14185C8D0ULL);
const auto fn_getTarget = reinterpret_cast<GetGuidFn>(0x1409C6250ULL);
const auto fn_getFocus = reinterpret_cast<GetGuidFn>(0x1409C61C0ULL);
const auto fn_isAltMode = reinterpret_cast<IsFlaggedFn>(0x14191A360ULL);

static const float* const g_scaleA = reinterpret_cast<const float*>(0x142B8CE5CULL);
static const float* const g_scaleB = reinterpret_cast<const float*>(0x142B8CE54ULL);
static const float* const g_matId = reinterpret_cast<const float*>(0x1425E82E0ULL);
static uint32_t* const g_vertCount = reinterpret_cast<uint32_t*>(0x1431DE610ULL);
static float** const g_vertData = reinterpret_cast<float**>(0x1431DE618ULL);
static uint32_t* const g_uvCount = reinterpret_cast<uint32_t*>(0x1431DE630ULL);
static float** const g_uvData = reinterpret_cast<float**>(0x1431DE638ULL);
static uint32_t* const g_idxCount = reinterpret_cast<uint32_t*>(0x1431DE650ULL);
static uint16_t** const g_idxData = reinterpret_cast<uint16_t**>(0x1431DE658ULL);
static uint32_t* const g_colCount = reinterpret_cast<uint32_t*>(0x1431DE670ULL);
static uint32_t** const g_colData = reinterpret_cast<uint32_t**>(0x1431DE678ULL);
static uint32_t* const g_blipCount = reinterpret_cast<uint32_t*>(0x1431DE690ULL);
static uint8_t** const g_blipData = reinterpret_cast<uint8_t**>(0x1431DE698ULL);
static uint8_t* const g_encSlots = reinterpret_cast<uint8_t*>(0x1431DE6B8ULL);
static const uint32_t* const g_teamMask = reinterpret_cast<const uint32_t*>(0x1431D2B1CULL);
static const uint8_t* const g_teamTable = reinterpret_cast<const uint8_t*>(0x14280EEA8ULL);
static void* const g_guidMgr = reinterpret_cast<void*>(0x142D25320ULL);
static const uint8_t* const g_cfgPtr = reinterpret_cast<const uint8_t*>(0x143172428ULL);

static inline bool guidEq(const uint64_t* a, const uint64_t* b) {
    return a[0] == b[0] && a[1] == b[1];
}

} // namespace

// 0x14184F480 (1494B) - MinimapEmitIconQuad
void MinimapEmitIconQuad(uint8_t* mapCtx, const float* center, uint32_t texId, const uint32_t* color, float angle, float scale) {
    struct { uint32_t id; uint8_t flag; } key{ fn_getAtlasId(), 1 };
    uint32_t handle = 0;
    fn_resolveTex(&handle, texId, &key);
    if (!handle) return;
    uint8_t* atlas = fn_getAtlas(&handle);
    if (!atlas) return;

    float rect[4]{};
    fn_getUv(&handle, rect);
    float mat[16];
    std::memcpy(mat, g_matId, sizeof(mat));
    fn_matRotZ(mat, angle);

    float factor = (*g_scaleB / (*g_scaleA * 1024.0f)) * 0.25f * reinterpret_cast<const UiMinimapQuadBlips_MapctxLayout*>(mapCtx)->off_0x1C0_float * scale;
    float hx = static_cast<float>(static_cast<int32_t>(rect[2] - rect[0])) * factor;
    float hy = static_cast<float>(static_cast<int32_t>(rect[3] - rect[1])) * factor;

    float corners[4][3]{};
    float signs[4][2] = { { -hx, -hy }, { hx, -hy }, { -hx, hy }, { hx, hy } };
    for (int i = 0; i < 4; ++i) {
        float src[4]{
            mat[0] * signs[i][1] + mat[4] * signs[i][0] + mat[12],
            mat[1] * signs[i][1] + mat[5] * signs[i][0] + mat[13],
            mat[2] * signs[i][1] + mat[6] * signs[i][0] + mat[14],
            mat[3] * signs[i][1] + mat[7] * signs[i][0] + mat[15],
        };
        float out[4]{};
        fn_matTransform(out, src);
        corners[i][0] = out[0] + center[0];
        corners[i][1] = out[1] + center[1];
        corners[i][2] = out[2];
    }

    uint32_t base = *g_vertCount;
    fn_growVerts(g_vertCount, 4, nullptr);
    for (int i = 0; i < 4; ++i) {
        float* v = *g_vertData + (*g_vertCount + i) * 3;
        v[0] = corners[i][0]; v[1] = corners[i][1]; v[2] = corners[i][2];
    }
    *g_vertCount += 4;

    uint16_t idx[6] = {
        static_cast<uint16_t>(base), static_cast<uint16_t>(base + 1), static_cast<uint16_t>(base + 2),
        static_cast<uint16_t>(base + 2), static_cast<uint16_t>(base + 1), static_cast<uint16_t>(base + 3),
    };
    fn_growIdx(g_idxCount, 6, nullptr);
    std::memcpy(*g_idxData + *g_idxCount, idx, sizeof(idx));
    *g_idxCount += 6;

    float invW = 1.0f / static_cast<float>(reinterpret_cast<const UiMinimapQuadBlips_AtlasLayout*>(atlas)->off_0x4_uint16_t);
    float invH = 1.0f / static_cast<float>(reinterpret_cast<const UiMinimapQuadBlips_AtlasLayout*>(atlas)->off_0x6_uint16_t);
    float u0 = rect[1] * invW, u1 = rect[3] * invW;
    float v0 = rect[2] * invH, v1 = rect[0] * invH;
    float uvs[8] = { u0, v0, u1, v0, u0, v1, u1, v1 };
    fn_growUv(g_uvCount, 4, nullptr);
    std::memcpy(*g_uvData + *g_uvCount * 2, uvs, sizeof(uvs));
    *g_uvCount += 4;

    for (int i = 0; i < 4; ++i) {
        fn_growCol(g_colCount, 1, nullptr);
        (*g_colData)[(*g_colCount)++] = *color;
    }
}

// 0x14184FB30 (909B) - MinimapEmitEncounterBlips
void MinimapEmitEncounterBlips(const uint8_t* mapView) {
    uint32_t mask = *g_teamMask;
    uint64_t t5[2]{}, t6[2]{};
    for (int i = 0; i < 13; ++i) {
        const uint8_t* e = g_teamTable + i * 0x30;
        if (*reinterpret_cast<const uint32_t*>(e - 0x28) == 5) {
            uint32_t m = *reinterpret_cast<const uint32_t*>(e);
            if (!m || (m & mask)) {
                std::memcpy(t5, fn_getTarget(g_guidMgr), sizeof(t5));
                break;
            }
        }
    }
    for (int i = 0; i < 13; ++i) {
        const uint8_t* e = g_teamTable + i * 0x30;
        if (*reinterpret_cast<const uint32_t*>(e - 0x28) == 6) {
            uint32_t m = *reinterpret_cast<const uint32_t*>(e);
            if (!m || (m & mask)) {
                std::memcpy(t6, fn_getFocus(g_guidMgr), sizeof(t6));
                break;
            }
        }
    }

    const uint8_t* slot = g_encSlots;
    for (int i = 0; i < 40; ++i, slot += 0x68) {
        if (!reinterpret_cast<const UiMinimapQuadBlips_SlotLayout*>(slot)->off_0x40_uint32_t) continue;
        fn_growBlips(g_blipCount, 1, nullptr);
        uint32_t idx = (*g_blipCount)++;
        uint8_t* b = *g_blipData + idx * 0x48;
        std::memset(b, 0, 0x48);
        reinterpret_cast<UiMinimapQuadBlips_BLayout*>(b)->off_0x2C_int32_t = -1;
        reinterpret_cast<UiMinimapQuadBlips_BLayout*>(b)->off_0x40_float = 1.0f;

        uint32_t tex = 0;
        if (reinterpret_cast<const UiMinimapQuadBlips_SlotLayout*>(slot)->off_0x44_uint32_t) {
            tex = fn_isAltMode() ? 0x126Au : 0x126Fu;
        } else {
            tex = fn_isAltMode() ? 0x127Cu : 0u;
        }
        reinterpret_cast<UiMinimapQuadBlips_BLayout*>(b)->off_0x38_uint32_t = tex;
        std::memcpy(b, slot - 8, 16);

        float cx = reinterpret_cast<const UiMinimapQuadBlips_MapviewLayout*>(mapView)->off_0x4D0_float;
        float cy = reinterpret_cast<const UiMinimapQuadBlips_MapviewLayout*>(mapView)->off_0x4D4_float;
        float cz = reinterpret_cast<const UiMinimapQuadBlips_MapviewLayout*>(mapView)->off_0x4D8_float;
        float invZoom = 1.0f / reinterpret_cast<const UiMinimapQuadBlips_MapviewLayout*>(mapView)->off_0x4EC_float;
        float halfSz = reinterpret_cast<const UiMinimapQuadBlips_MapviewLayout*>(mapView)->off_0x4F8_float * reinterpret_cast<const UiMinimapQuadBlips_MapviewLayout*>(mapView)->off_0x4E8_float * 0.5f;
        float px = (reinterpret_cast<const UiMinimapQuadBlips_SlotLayout*>(slot)->off_0x4C_float - cx) * halfSz * invZoom + halfSz;
        float py = halfSz - (reinterpret_cast<const UiMinimapQuadBlips_SlotLayout*>(slot)->off_0x50_float - cy) * halfSz * invZoom;

        if (reinterpret_cast<const UiMinimapQuadBlips_GCfgptrLayout*>(g_cfgPtr)->off_0x5C_uint32_t) {
            const float* m0 = reinterpret_cast<const float*>(mapView + 0x4FC);
            const float* m1 = reinterpret_cast<const float*>(mapView + 0x50C);
            const float* mt = reinterpret_cast<const float*>(mapView + 0x52C);
            float src[4]{
                px * m1[0] + py * m0[0] + mt[0],
                px * m1[1] + py * m0[1] + mt[1],
                px * m1[2] + py * m0[2] + mt[2],
                px * m1[3] + py * m0[3] + mt[3],
            };
            float out[4]{};
            fn_matTransform(out, src);
            px = out[0];
            py = out[1];
        }
        reinterpret_cast<UiMinimapQuadBlips_BLayout*>(b)->off_0x10_float = px;
        reinterpret_cast<UiMinimapQuadBlips_BLayout*>(b)->off_0x14_float = py;
        reinterpret_cast<UiMinimapQuadBlips_BLayout*>(b)->off_0x24_uint32_t = reinterpret_cast<const UiMinimapQuadBlips_SlotLayout*>(slot)->off_0x5C_uint32_t;
        const auto* g = reinterpret_cast<const uint64_t*>(slot - 8);
        if ((t5[1] >> 58) && guidEq(g, t5)) reinterpret_cast<UiMinimapQuadBlips_BLayout*>(b)->off_0x2C_int32_t = 0;
        if ((t6[1] >> 58) && guidEq(g, t6)) reinterpret_cast<UiMinimapQuadBlips_BLayout*>(b)->off_0x2C_int32_t = 1;
        reinterpret_cast<UiMinimapQuadBlips_BLayout*>(b)->off_0x30_float = reinterpret_cast<const UiMinimapQuadBlips_SlotLayout*>(slot)->off_0x54_float - cz;
        reinterpret_cast<UiMinimapQuadBlips_BLayout*>(b)->off_0x40_float = 4.0f / 3.0f;
    }
}

} // namespace wow
