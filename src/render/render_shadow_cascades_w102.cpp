#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

extern "C" {
void __fastcall fn_141597480(__m128* mat, const float* scaleVec, void* arg);
void __fastcall fn_141597610(__m128* mat, const float* transVec);
using BuildCascadeFn = void (__fastcall*)(void*, void*, const void*, const void*, uint32_t, __m128*);
extern BuildCascadeFn g_buildShadowCascadeFn;
extern const __m128 g_identityMat4[4];
extern float g_shadowBiasZ;
extern float g_shadowTexelScale;
extern uint16_t g_shadowAtlasSize;
extern float g_shadowParamsVec[3];
extern float g_shadowParamsOut[4];
extern uint16_t g_shadowCascadeCounts[];
extern uint8_t g_shadowCascadeData[];
extern const float g_shadowCascadeZBias[];
extern __m128 g_shadowRow0[];
extern __m128 g_shadowRow1[];
extern __m128 g_shadowRow2[];
extern float g_shadowCascadeScale[][4];
extern float g_shadowCascadeOffset[][4];
}

// 0x1415034C0 (1840B) - RenderShadowCascadeMatrices
uint32_t __fastcall RenderShadowCascadeMatrices(uint8_t* ctx, void* arg2, void* arg3) {
    alignas(16) __m128 biasMat[4] = {
        g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
    };
    alignas(16) __m128 uvMat[4] = {
        g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
    };

    float vec[3] = {1.0f, -1.0f, g_shadowBiasZ};
    fn_141597480(biasMat, vec, arg3);

    vec[0] = 0.5f / g_shadowTexelScale;
    vec[1] = 0.5f / g_shadowTexelScale;
    vec[2] = 0.0f;
    fn_141597610(uvMat, vec);

    alignas(16) __m128 cascadeMat[4] = {
        g_identityMat4[0], g_identityMat4[1], g_identityMat4[2], g_identityMat4[3]
    };

    g_shadowParamsOut[0] = g_shadowParamsVec[0];
    g_shadowParamsOut[1] = g_shadowParamsVec[1];
    g_shadowParamsOut[2] = g_shadowParamsVec[2];
    g_shadowParamsOut[3] = 1.0f / static_cast<float>(g_shadowAtlasSize);

    uint32_t slot = *reinterpret_cast<const uint32_t*>(ctx + 8);
    uint32_t count = g_shadowCascadeCounts[slot];
    for (uint32_t i = 0; i < count; ++i) {
        size_t off = 144ULL * (i + 4ULL * slot);
        const uint8_t* entry = g_shadowCascadeData + off;
        g_buildShadowCascadeFn(ctx, arg2, entry + 4, entry + 16,
                               *reinterpret_cast<const uint32_t*>(entry), cascadeMat);

        float r3[4];
        std::memcpy(r3, &cascadeMat[3], 16);
        float zAdj = (r3[2] - 0.5f) - g_shadowCascadeZBias[i];
        __m128 c3Adj = _mm_set_ps(r3[3], zAdj, r3[1], r3[0]);

        auto mulRow = [](const __m128& r, const __m128* m) -> __m128 {
            return _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r, r, 0), m[0]),
                           _mm_mul_ps(_mm_shuffle_ps(r, r, 85), m[1])),
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r, r, 170), m[2]),
                           _mm_mul_ps(_mm_shuffle_ps(r, r, 255), m[3])));
        };

        __m128 t0 = mulRow(mulRow(cascadeMat[0], biasMat), uvMat);
        __m128 t1 = mulRow(mulRow(cascadeMat[1], biasMat), uvMat);
        __m128 t2 = mulRow(mulRow(cascadeMat[2], biasMat), uvMat);
        __m128 t3 = mulRow(mulRow(c3Adj, biasMat), uvMat);

        float f0[4], f1[4], f2[4], f3[4];
        _mm_storeu_ps(f0, t0);
        _mm_storeu_ps(f1, t1);
        _mm_storeu_ps(f2, t2);
        _mm_storeu_ps(f3, t3);

        size_t dstIdx = 3ULL * i;
        g_shadowRow0[dstIdx] = _mm_set_ps(f3[0], f2[0], f1[0], f0[0]);
        g_shadowRow1[dstIdx] = _mm_set_ps(f3[1], f2[1], f1[1], f0[1]);
        g_shadowRow2[dstIdx] = _mm_set_ps(f3[2], f2[2], f1[2], f0[2]);

        if (i != 0) {
            float b0x = _mm_cvtss_f32(g_shadowRow0[0]);
            float b0y = _mm_cvtss_f32(_mm_shuffle_ps(g_shadowRow0[0], g_shadowRow0[0], 85));
            float b1x = _mm_cvtss_f32(g_shadowRow1[0]);
            float b1y = _mm_cvtss_f32(_mm_shuffle_ps(g_shadowRow1[0], g_shadowRow1[0], 85));
            float b0w = _mm_cvtss_f32(_mm_shuffle_ps(g_shadowRow0[0], g_shadowRow0[0], 255));
            float b1w = _mm_cvtss_f32(_mm_shuffle_ps(g_shadowRow1[0], g_shadowRow1[0], 255));
            float b2w = _mm_cvtss_f32(_mm_shuffle_ps(g_shadowRow2[0], g_shadowRow2[0], 255));

            float sx = (b0x == 0.0f) ? (f1[0] / b0y) : (f0[0] / b0x);
            float sy = (b1y == 0.0f) ? (f0[1] / b1x) : (f1[1] / b1y);
            uint32_t oIdx = 2u * (i - 1u);
            g_shadowCascadeScale[oIdx][0] = sx;
            g_shadowCascadeScale[oIdx][1] = sy;
            g_shadowCascadeScale[oIdx][2] = 1.0f;
            g_shadowCascadeScale[oIdx][3] = 0.0f;
            g_shadowCascadeOffset[oIdx][0] = f3[0] - sx * b0w;
            g_shadowCascadeOffset[oIdx][1] = f3[1] - sy * b1w;
            g_shadowCascadeOffset[oIdx][2] = f3[2] - b2w;
            g_shadowCascadeOffset[oIdx][3] = 0.0f;
        }
        slot = *reinterpret_cast<const uint32_t*>(ctx + 8);
        count = g_shadowCascadeCounts[slot];
    }
    return count;
}
