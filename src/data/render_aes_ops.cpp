#include "wow/data.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <tmmintrin.h>

namespace wow {

namespace {

struct ShadowLightCaps {
    u8 pad00[136];
    u32 maxSlotCount;
};
static_assert(offsetof(ShadowLightCaps, maxSlotCount) == 136, "ShadowLightCaps::maxSlotCount offset mismatch");

struct LightQuad128 {
    u8 raw00[128];
    float minX;
    float minY;
    float maxX;
    float maxY;
    u8 pad90[16];
    u64 customPass;
};
static_assert(offsetof(LightQuad128, minX) == 128, "LightQuad128::minX offset mismatch");
static_assert(offsetof(LightQuad128, maxY) == 140, "LightQuad128::maxY offset mismatch");
static_assert(offsetof(LightQuad128, customPass) == 160, "LightQuad128::customPass offset mismatch");

struct ShadowPassCtx {
    u8 pad00[24];
    u8 clearColor[16];
};
static_assert(offsetof(ShadowPassCtx, clearColor) == 24, "ShadowPassCtx::clearColor offset mismatch");

struct ShadowTargetState {
    void* vtbl;
    u8 pad08[16];
    u8 dirty;
    u8 pad19[3];
    float vpMinX;
    float vpMaxX;
    float vpMinY;
    float vpMaxY;
    float vpNear;
    float vpFar;
};
static_assert(offsetof(ShadowTargetState, dirty) == 24, "ShadowTargetState::dirty offset mismatch");
static_assert(offsetof(ShadowTargetState, vpMinX) == 28, "ShadowTargetState::vpMinX offset mismatch");
static_assert(offsetof(ShadowTargetState, vpFar) == 48, "ShadowTargetState::vpFar offset mismatch");

struct ShadowRenderItem {
    u8 pad00[280];
    u8 isVolumetric;
};
static_assert(offsetof(ShadowRenderItem, isVolumetric) == 280, "ShadowRenderItem::isVolumetric offset mismatch");

struct ShadowPassParams304 {
    u8 data[304];
};
static_assert(sizeof(ShadowPassParams304) == 304, "ShadowPassParams304 size mismatch");

struct LightQuadVert128 {
    u8 pad00[48];
    u8 color[16];
    u8 quadData[128];
};

struct LightBatchHeader {
    u8 pad00[48];
    u8 color[16];
};

struct GxCmdVtbl {
    void* slots[45];
};

} // namespace

extern "C" {
extern const u8 g_w56c_aesNibbleMask[];                                            // 0x14290A520
extern const u8 g_w56c_aesInvSboxLo[];                                              // 0x14290A500
extern const u8 g_w56c_aesInvSboxHi[];                                              // 0x14290A510
extern const u8 g_w56c_aesRotConst[];                                               // 0x14290A5E0
extern const u8 g_w56c_aesShiftL[];                                                 // 0x14290A750
extern const u8 g_w56c_aesShiftH[];                                                 // 0x14290A760
extern const u8 g_w56c_aesCol0[];                                                   // 0x14290A770
extern const u8 g_w56c_aesCol1[];                                                   // 0x14290A780
extern const u8 g_w56c_aesMixTables[];                                              // 0x14290A790
extern const u8 g_w56c_aesCol2[];                                                   // 0x14290A7B0
extern const u8 g_w56c_aesCol3[];                                                   // 0x14290A7C0
extern const u8 g_w56c_aesFinalPerm[];                                              // 0x14290A650

extern u64 g_w56c_lightBatchShaders[];                                              // 0x14316E1C0
extern u64 g_w56c_lightSingleShader;                                                // 0x14316E1C8

ShadowLightCaps* w56c_GetLightCaps();                                               // 0x1403E4190
u8 w56c_CheckCustomLightPass();                                                     // 0x1414C4E00
void w56c_SetupLightBatch(void* gxCtx, const void* passCtx);                        // 0x141506C70
void w56c_SetupLightSingles(void* gxCtx, const void* passCtx, void** items, u32 n); // 0x141506840

ShadowPassParams304* w56c_BuildShadowParams(ShadowPassParams304* out, i32 a2, i32 a3, i32 a4, const void* a5); // 0x1415079E0
void w56c_RenderShadowVolumetricPass(void* gxCtx, const void* a6, i32 a7, const void* a5, const ShadowPassParams304* p); // 0x141509540
void w56c_RenderShadowItemsA(void* gxCtx, void** items, u32 n, const void* a5, const ShadowPassParams304* p); // 0x14150AB30
void w56c_RenderShadowItemsB(void* gxCtx, void** items, u32 n, const void* a5, const ShadowPassParams304* p); // 0x14150B530
}

// 0x142114B60 (828B)
void AesCbcDecryptSsse3(u8* blocks, u64 numBlocks, const u8* roundKeys, u8* ivPair) {
    const __m128i mask = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesNibbleMask));
    const __m128i sLo = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesInvSboxLo));
    const __m128i sHi = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesInvSboxHi));
    const __m128i rot = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesRotConst));
    const __m128i shL = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesShiftL));
    const __m128i shH = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesShiftH));
    const __m128i c0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesCol0));
    const __m128i c1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesCol1));
    const __m128i c2 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesCol2));
    const __m128i c3 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesCol3));
    const __m128i mTbl0 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesMixTables));
    const __m128i mTbl1 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesMixTables + 16));
    const __m128i mTbl4 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesMixTables + 64));
    const __m128i mTbl5 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesMixTables + 80));
    const __m128i mTbl6 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesMixTables + 96));
    const __m128i mTbl7 = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesMixTables + 112));
    const __m128i finalPerm = _mm_loadu_si128(reinterpret_cast<const __m128i*>(g_w56c_aesFinalPerm));

    auto* blk = reinterpret_cast<__m128i*>(blocks);
    const auto* rks = reinterpret_cast<const __m128i*>(roundKeys);
    auto* iv = reinterpret_cast<__m128i*>(ivPair);

    for (u64 i = 0; i < numBlocks; ++i) {
        _mm_storeu_si128(iv, _mm_loadu_si128(iv + 1));
        const __m128i inBlk = _mm_loadu_si128(blk);
        _mm_storeu_si128(iv + 1, inBlk);

        __m128i st = _mm_xor_si128(
            _mm_shuffle_epi8(shH, _mm_srli_epi32(_mm_andnot_si128(mask, inBlk), 4)),
            _mm_xor_si128(_mm_shuffle_epi8(shL, _mm_and_si128(inBlk, mask)), _mm_loadu_si128(rks)));
        __m128i rCur = rot;
        const __m128i* rkPtr = rks + 1;
        __m128i rk = _mm_loadu_si128(rkPtr);

        __m128i hi = _mm_srli_epi32(_mm_andnot_si128(mask, st), 4);
        __m128i lo = _mm_and_si128(st, mask);
        __m128i x = _mm_xor_si128(hi, lo);
        __m128i l = _mm_shuffle_epi8(sHi, lo);
        __m128i p = _mm_xor_si128(_mm_shuffle_epi8(sLo, _mm_xor_si128(_mm_shuffle_epi8(sLo, hi), l)), x);
        __m128i q = _mm_xor_si128(_mm_shuffle_epi8(sLo, _mm_xor_si128(_mm_shuffle_epi8(sLo, x), l)), hi);

        for (i32 r = 0; r < 9; ++r) {
            ++rkPtr;
            __m128i m = _mm_shuffle_epi8(_mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi8(c0, p), rk), _mm_shuffle_epi8(c1, q)), rCur);
            m = _mm_shuffle_epi8(_mm_xor_si128(_mm_xor_si128(m, _mm_shuffle_epi8(mTbl0, p)), _mm_shuffle_epi8(mTbl1, q)), rCur);
            m = _mm_shuffle_epi8(_mm_xor_si128(_mm_xor_si128(m, _mm_shuffle_epi8(c2, p)), _mm_shuffle_epi8(c3, q)), rCur);
            rCur = _mm_alignr_epi8(rCur, rCur, 12);
            st = _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi8(mTbl4, p), m), _mm_shuffle_epi8(mTbl5, q));
            hi = _mm_srli_epi32(_mm_andnot_si128(mask, st), 4);
            lo = _mm_and_si128(st, mask);
            x = _mm_xor_si128(hi, lo);
            l = _mm_shuffle_epi8(sHi, lo);
            p = _mm_xor_si128(_mm_shuffle_epi8(sLo, _mm_xor_si128(_mm_shuffle_epi8(sLo, hi), l)), x);
            q = _mm_xor_si128(_mm_shuffle_epi8(sLo, _mm_xor_si128(_mm_shuffle_epi8(sLo, x), l)), hi);
            rk = _mm_loadu_si128(rkPtr);
        }

        const __m128i outBlk = _mm_xor_si128(
            _mm_shuffle_epi8(
                _mm_xor_si128(_mm_xor_si128(_mm_shuffle_epi8(mTbl6, p), rk), _mm_shuffle_epi8(mTbl7, q)),
                finalPerm),
            _mm_loadu_si128(iv));
        _mm_storeu_si128(blk++, outBlk);
    }
}

// 0x1415089C0 (784B)
u8 RenderLightQuadsBatch(void* rawGxCtx, void** rawLights, u32 lightCount, const void* rawPassCtx) {
    const auto* passCtx = static_cast<const ShadowPassCtx*>(rawPassCtx);
    const ShadowLightCaps* caps = w56c_GetLightCaps();
    const u32 maxBatch = ((caps->maxSlotCount - 4u) >> 3) < 8u ? ((caps->maxSlotCount - 4u) >> 3) : 8u;

    void* batched[8]{};
    void* singles[32]{};
    u32 nBatched = 0;
    u32 nSingles = 0;

    if (lightCount == 0) {
        return 0;
    }

    for (u32 i = 0; i < lightCount; ++i) {
        auto* light = static_cast<LightQuad128*>(rawLights[i]);
        if (light->customPass != 0 && w56c_CheckCustomLightPass() != 0) {
            continue;
        }
        const float area = (light->maxY - light->minY) * (light->maxX - light->minX);
        if (nBatched < maxBatch && area > 0.94999999f) {
            batched[nBatched++] = light;
        } else {
            singles[nSingles++] = light;
        }
    }

    auto* vtbl = *reinterpret_cast<const GxCmdVtbl* const*>(rawGxCtx);
    using SetShaderFn = void (*)(void*, u64);
    using MapBufFn = void* (*)(void*, u8, u64, u64);
    using UnmapBufFn = void (*)(void*, u8, u64);
    using DrawBatchFn = void (*)(void*, u64, u64);
    using DrawSingleFn = void (*)(void*, u64, u64, u32, u32, u32, u8);

    if (nBatched != 0) {
        reinterpret_cast<SetShaderFn>(vtbl->slots[17])(
            rawGxCtx, g_w56c_lightBatchShaders[static_cast<u16>(4 * (nBatched - 1) + 1)]);
        w56c_SetupLightBatch(rawGxCtx, passCtx);
        auto* mapped = static_cast<u8*>(
            reinterpret_cast<MapBufFn>(vtbl->slots[43])(rawGxCtx, 2, 1, (static_cast<u64>(nBatched) << 7) + 64));
        auto* hdr = reinterpret_cast<LightBatchHeader*>(mapped);
        std::memcpy(hdr->color, passCtx->clearColor, 16);
        u8* dst = mapped + 64;
        for (u32 i = 0; i < nBatched; ++i) {
            std::memcpy(dst, batched[i], 128);
            dst += 128;
        }
        reinterpret_cast<UnmapBufFn>(vtbl->slots[44])(rawGxCtx, 2, 1);
        reinterpret_cast<DrawBatchFn>(vtbl->slots[40])(rawGxCtx, 6, 1);
    }

    if (nSingles != 0) {
        reinterpret_cast<SetShaderFn>(vtbl->slots[17])(rawGxCtx, g_w56c_lightSingleShader);
        w56c_SetupLightSingles(rawGxCtx, passCtx, singles, nSingles);
        u32 baseVertex = 0;
        for (u32 i = 0; i < nSingles; ++i) {
            auto* mapped = static_cast<LightQuadVert128*>(
                reinterpret_cast<MapBufFn>(vtbl->slots[43])(rawGxCtx, 2, 1, 192));
            std::memcpy(mapped->color, passCtx->clearColor, 16);
            std::memcpy(mapped->quadData, singles[i], 128);
            reinterpret_cast<UnmapBufFn>(vtbl->slots[44])(rawGxCtx, 2, 1);
            reinterpret_cast<DrawSingleFn>(vtbl->slots[40])(rawGxCtx, 6, 1, baseVertex, 0, 0, 0);
            baseVertex += 6;
        }
    }
    return 1;
}

// 0x14150A270 (726B)
void RenderShadowPass(
    void* rawTarget,
    i32 a2,
    i32 a3,
    i32 a4,
    const void* a5,
    const void* a6,
    i32 a7,
    void** rawItems,
    u32 itemCount) {
    auto* target = static_cast<ShadowTargetState*>(rawTarget);
    ShadowPassParams304 tmpParams{};
    ShadowPassParams304 params{};
    w56c_BuildShadowParams(&tmpParams, a2, a3, a4, a5);
    params = tmpParams;

    const float oldMinX = target->vpMinX;
    const float oldMaxX = target->vpMaxX;
    const float oldMinY = target->vpMinY;
    const float oldMaxY = target->vpMaxY;
    const float oldNear = target->vpNear;
    const float oldFar = target->vpFar;

    if (oldMinX != 0.0f || oldMaxX != 1.0f || oldMinY != 0.0f || oldMaxY != 1.0f ||
        oldNear != 0.000015258789f || oldFar != 1.0f) {
        target->dirty = 1;
        target->vpMinX = 0.0f;
        target->vpMaxX = 1.0f;
        target->vpMinY = 0.0f;
        target->vpMaxY = 1.0f;
        target->vpNear = 0.000015258789f;
        target->vpFar = 1.0f;
    }

    using FlushStateFn = void (*)(void*);
    auto* vtbl = *reinterpret_cast<const FlushStateFn* const*>(target);
    vtbl[7](target);

    if (a7 != 0) {
        w56c_RenderShadowVolumetricPass(target, a6, a7, a5, &params);
    }
    if (itemCount != 0) {
        void* listA[32]{};
        void* listB[38]{};
        u32 nA = 0;
        u32 nB = 0;
        for (u32 i = 0; i < itemCount; ++i) {
            auto* item = static_cast<ShadowRenderItem*>(rawItems[i]);
            if (item->isVolumetric != 0) {
                listA[nA++] = item;
            } else {
                listB[nB++] = item;
            }
        }
        if (nA != 0) {
            w56c_RenderShadowItemsA(target, listA, nA, a5, &params);
        }
        if (nB != 0) {
            w56c_RenderShadowItemsB(target, listB, nB, a5, &params);
        }
    }

    vtbl[7](target);
    const float newMinX = std::max(oldMinX, 0.0f);
    const float newMaxX = std::min(oldMaxX, 1.0f);
    const float newMinY = std::max(oldMinY, 0.0f);
    const float newMaxY = std::min(oldMaxY, 1.0f);
    if (newMinX != target->vpMinX || newMaxX != target->vpMaxX || newMinY != target->vpMinY ||
        newMaxY != target->vpMaxY || oldNear != target->vpNear || oldFar != target->vpFar) {
        target->vpMinX = newMinX;
        target->vpMaxX = newMaxX;
        target->vpMinY = newMinY;
        target->vpMaxY = newMaxY;
        target->vpNear = oldNear;
        target->vpFar = oldFar;
        target->dirty = 1;
    }
}

} // namespace wow
