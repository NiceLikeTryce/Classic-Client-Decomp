#include "wow/terrain.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

using BindTargetFn = int64_t (*)(int64_t, int64_t);
using SortBatchFn = void (*)(uint64_t, uint64_t, uint32_t, uint8_t);
using InitStateFn = void (*)(void*);
using CopyMat33Fn = void (*)(void*, const void*);
using InvertMat33Fn = void (*)(void*);
using RotateAxisFn = void (*)(void*, uint64_t, const __m128*, uint8_t);
using MulMat33Fn = int64_t (*)(void*, const void*, const void*);
using GetTexFn = int64_t (*)(int64_t);
using GetFallbackTexFn = int64_t (*)();
using EnsureBufFn = void (*)(int64_t);
using CheckBufFn = uint8_t (*)();
using UploadBufFn = void (*)(int64_t, int64_t);
using UploadLightFn = void (*)(int32_t, int32_t, int64_t, int64_t, int64_t);
using SubmitDrawFn = void (*)(int64_t*, uint64_t*, uint16_t*, uint8_t);
using GetPassFlagsFn = int32_t (*)(int64_t, int64_t);

const auto fn_bindTarget = reinterpret_cast<BindTargetFn>(0x1414F9150ULL);
const auto fn_sortBatch = reinterpret_cast<SortBatchFn>(0x141B0A4C0ULL);
const auto fn_initState = reinterpret_cast<InitStateFn>(0x141B0B0B0ULL);
const auto fn_copyMat33 = reinterpret_cast<CopyMat33Fn>(0x1415A0260ULL);
const auto fn_invertMat33 = reinterpret_cast<InvertMat33Fn>(0x1415A29F0ULL);
const auto fn_rotateAxis = reinterpret_cast<RotateAxisFn>(0x1415A2510ULL);
const auto fn_mulMat33 = reinterpret_cast<MulMat33Fn>(0x1415A03E0ULL);
const auto fn_getTex = reinterpret_cast<GetTexFn>(0x1414C46C0ULL);
const auto fn_getFallbackTex = reinterpret_cast<GetFallbackTexFn>(0x1414C4980ULL);
const auto fn_ensureMat = reinterpret_cast<EnsureBufFn>(0x141A7A390ULL);
const auto fn_uploadV1 = reinterpret_cast<UploadBufFn>(0x141A7B2D0ULL);
const auto fn_uploadV2 = reinterpret_cast<UploadBufFn>(0x141A7ADF0ULL);
const auto fn_checkDirty = reinterpret_cast<CheckBufFn>(0x1403E39B0ULL);
const auto fn_ensureGeo = reinterpret_cast<EnsureBufFn>(0x141A7A3C0ULL);
const auto fn_uploadGeo = reinterpret_cast<UploadBufFn>(0x141A7AE90ULL);
const auto fn_uploadLight = reinterpret_cast<UploadLightFn>(0x141B0CBB0ULL);
const auto fn_submitDraw = reinterpret_cast<SubmitDrawFn>(0x1403EA210ULL);
const auto fn_getPassFlags = reinterpret_cast<GetPassFlagsFn>(0x141A7B950ULL);

static int64_t* const g_device = reinterpret_cast<int64_t*>(0x142CB30C0ULL);
static const int64_t* const g_shaders = reinterpret_cast<const int64_t*>(0x1432495E0ULL);
static const float* const g_identity = reinterpret_cast<const float*>(0x1425E82E0ULL);
static const uint8_t* const g_renderQuality = reinterpret_cast<const uint8_t*>(0x142BACA48ULL);

} // namespace

// 0x141B0C4D0 (1745B) - TerrainDrawWorldPassLoop
int64_t TerrainDrawWorldPassLoop(int64_t* cmd, int64_t scene, const uint32_t* batch, const uint32_t* flags, int64_t light) {
    int64_t res = fn_bindTarget(*reinterpret_cast<int64_t*>(scene + 5216), *g_device);
    uint32_t count = batch[0];
    if (!count) return res;

    int64_t sub = *reinterpret_cast<int64_t*>(scene + 88);
    int32_t mode = (sub && *reinterpret_cast<uint8_t*>(sub + 368)) ? 1 : 0;
    mode += (*flags & 0x400u) ? 2 : 0;
    mode += light ? 4 : 0;
    int64_t shBase = mode * 6;

    uint64_t itemsPtr = *reinterpret_cast<const uint64_t*>(batch + 2);
    fn_sortBatch(itemsPtr, itemsPtr + 16ULL * count, count, static_cast<uint8_t>(scene));

    uint16_t passState = 6931;
    uint8_t drawCtx[288];
    fn_initState(drawCtx);

    int64_t sh[6];
    for (int i = 0; i < 6; ++i) sh[i] = g_shaders[shBase + i];

    float rotMat[9];
    std::memcpy(rotMat, g_identity, 32);
    rotMat[8] = 1.0f;

    if (light) {
        float m0[9];
        fn_copyMat33(m0, reinterpret_cast<const void*>(*reinterpret_cast<int64_t*>(light + 24) + 240));
        fn_invertMat33(m0);
        float mt[9] = { m0[0], m0[3], m0[6], m0[1], m0[4], m0[7], m0[2], m0[5], m0[8] };
        float invLen = 1.0f / std::sqrt(m0[6] * m0[6] + m0[7] * m0[7] + m0[8] * m0[8]);
        float nx = invLen * m0[6];
        float ny = -(invLen * m0[7]);
        __m128 axis;
        if (ny * ny + nx * nx >= 0.00000023841858f) {
            float s = 1.0f / std::sqrt(ny * ny + nx * nx);
            axis = _mm_set_ps(0.0f, 0.0f, nx * s, ny * s);
            (void)std::acos(invLen * m0[8]);
        } else {
            axis = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
        }
        fn_rotateAxis(rotMat, 0, &axis, 1);
        float t1[9], t2[9];
        int64_t p1 = fn_mulMat33(t1, m0, rotMat);
        int64_t p2 = fn_mulMat33(t2, reinterpret_cast<const void*>(p1), mt);
        std::memcpy(rotMat, reinterpret_cast<const void*>(p2), 36);
    }

    auto vtbl = *reinterpret_cast<void***>(cmd);
    using SetStateFn = int64_t (*)(int64_t*, uint64_t, uint64_t, uint64_t);
    using SetShFn = void (*)(int64_t*, int64_t);
    using SetTexFn = void (*)(int64_t*, uint64_t, uint64_t, int64_t);
    using MapCbFn = __m128* (*)(int64_t*, uint64_t, uint64_t, uint64_t);
    using UnmapCbFn = void (*)(int64_t*, uint64_t, uint64_t);
    using BindVbFn = void (*)(int64_t*, uint64_t, uint64_t);

    res = reinterpret_cast<SetStateFn>(vtbl[5])(cmd, 2, 3, 0x800200000001ULL);
    int64_t curSh = 0;
    int64_t curMat = 0;
    uint64_t vbs[2]{};

    for (uint32_t i = 0; i < count; ++i) {
        const auto* item = reinterpret_cast<const uint64_t*>(itemsPtr + 16ULL * i);
        int64_t node = static_cast<int64_t>(item[0]);
        int64_t wantSh = sh[item[1] >> 62];
        if (wantSh != curSh) {
            reinterpret_cast<SetShFn>(vtbl[17])(cmd, wantSh);
            curSh = wantSh;
        }

        int64_t mat = *reinterpret_cast<const int64_t*>(node + 48);
        if (mat != curMat) {
            int64_t owner = *reinterpret_cast<const int64_t*>(mat + 56);
            int64_t hdr = *reinterpret_cast<const int64_t*>(owner + 616);
            uintptr_t texDesc = static_cast<uintptr_t>(
                *reinterpret_cast<const uint32_t*>(hdr + 40) |
                (static_cast<uint64_t>(*reinterpret_cast<const uint16_t*>(hdr + 38)) << 32));
            uint16_t tcnt = *reinterpret_cast<const uint16_t*>(*reinterpret_cast<const int64_t*>(owner + 472) + 80);
            int64_t tex0 = tcnt ? **reinterpret_cast<const int64_t* const*>(owner + 904) : 0;
            reinterpret_cast<SetTexFn>(vtbl[6])(cmd, 2, 0, fn_getTex(tex0));

            if (*reinterpret_cast<const uint16_t*>(texDesc + 14) <= 1u) {
                reinterpret_cast<SetTexFn>(vtbl[6])(cmd, 2, 2, fn_getFallbackTex());
            } else {
                int64_t tex1 = (tcnt > 1u) ? (*reinterpret_cast<const int64_t* const*>(owner + 904))[1] : 0;
                reinterpret_cast<SetTexFn>(vtbl[6])(cmd, 2, 2, fn_getTex(tex1 ? tex1 : tex0));
            }

            float alpha = (g_renderQuality[14] < 2u) ? 1.0f : 0.0f;
            __m128* cb = reinterpret_cast<MapCbFn>(vtbl[43])(cmd, 2, 1, 16);
            *cb = _mm_set_ps(1.0f, 0.0f, alpha, 0.0f);
            reinterpret_cast<UnmapCbFn>(vtbl[44])(cmd, 2, 1);

            int64_t vbufs = *reinterpret_cast<const int64_t*>(mat + 72);
            if (!vbufs) {
                fn_ensureMat(mat);
                vbufs = *reinterpret_cast<const int64_t*>(mat + 72);
            }
            int64_t vb1 = *reinterpret_cast<const int64_t*>(vbufs + 16);
            if (fn_checkDirty() && (!*reinterpret_cast<const uint8_t*>(vb1 + 6) || !*reinterpret_cast<const uint8_t*>(vb1 + 7))) {
                fn_uploadV1(mat, vb1);
            }
            int64_t vb2 = *reinterpret_cast<const int64_t*>(vbufs + 24);
            if (fn_checkDirty() && (!*reinterpret_cast<const uint8_t*>(vb2 + 6) || !*reinterpret_cast<const uint8_t*>(vb2 + 7))) {
                fn_uploadV2(mat, vb2);
            }
            vbs[0] = static_cast<uint64_t>(vb1);
            reinterpret_cast<BindVbFn>(vtbl[38])(cmd, static_cast<uint64_t>(vb2), 1);

            float s = *reinterpret_cast<const float*>(mat + 92);
            float t = s * *reinterpret_cast<const float*>(mat + 88);
            __m128* cb0 = reinterpret_cast<MapCbFn>(vtbl[43])(cmd, 0, 2, 16);
            *cb0 = _mm_set_ps(0.0f, 0.0f, t, -s);
            reinterpret_cast<UnmapCbFn>(vtbl[44])(cmd, 0, 2);
            curMat = mat;
        }

        int64_t geo = *reinterpret_cast<const int64_t*>(node + 56);
        if (!geo) {
            fn_ensureGeo(node);
            geo = *reinterpret_cast<const int64_t*>(node + 56);
        }
        int64_t gvb = *reinterpret_cast<const int64_t*>(geo + 16);
        if (fn_checkDirty() && (!*reinterpret_cast<const uint8_t*>(gvb + 6) || !*reinterpret_cast<const uint8_t*>(gvb + 7))) {
            fn_uploadGeo(node, gvb);
        }
        vbs[1] = static_cast<uint64_t>(gvb);

        if (light) {
            fn_uploadLight(static_cast<int32_t>(scene), static_cast<int32_t>(reinterpret_cast<uintptr_t>(flags)),
                           node, light, reinterpret_cast<int64_t>(rotMat));
        }
        fn_submitDraw(cmd, vbs, &passState, 31);
        res = fn_getPassFlags(node, light);
        if (static_cast<uint32_t>(res)) {
            int64_t dev = *g_device;
            auto dvtbl = *reinterpret_cast<void***>(dev);
            using DrawExtraFn = int64_t (*)(int64_t, uint32_t, uint32_t, uint64_t, int32_t, int32_t, int32_t);
            res = reinterpret_cast<DrawExtraFn>(dvtbl[40])(
                dev, *reinterpret_cast<const uint32_t*>(curMat + 84), static_cast<uint32_t>(res), 0, 0, 0, 0);
        }
    }
    return res;
}

} // namespace wow
