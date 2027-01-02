#include "wow/render.h"

#include <cfloat>
#include <cmath>
#include <cstdint>
#include <emmintrin.h>
#include <xmmintrin.h>

extern "C" {
uint32_t __fastcall fn_1414B4A40(uint8_t* hiz, const float* verts, uint32_t count, const __m128* mvp, char flags, int mip);
uint32_t __fastcall fn_1414B7910(uint8_t* hiz, const float* rect, uint32_t mip);
uint32_t __fastcall fn_1414B7250(uint8_t* hiz, const float* rect, uint32_t mip);
extern const __m128i g_hizCacheInit;
extern const float g_hizRectInit[4];
}

static uint32_t TestHiZRect(uint8_t* hiz, const float* rect, char flags, int mip, bool mode1) {
    if ((flags & 2) == 0) {
        return mode1 ? fn_1414B7910(hiz, rect, static_cast<uint32_t>(mip))
                     : fn_1414B7250(hiz, rect, static_cast<uint32_t>(mip));
    }
    if (mip > 2) {
        return 1;
    }
    for (int m = 2; m >= mip; --m) {
        uint32_t vis = mode1 ? fn_1414B7910(hiz, rect, static_cast<uint32_t>(m))
                             : fn_1414B7250(hiz, rect, static_cast<uint32_t>(m));
        if (!vis) {
            return 0;
        }
    }
    return 1;
}

// 0x1414B4330 (1808B) - RenderHiZCullVertexArray
uint32_t __fastcall RenderHiZCullVertexArray(uint8_t* hiz, const float* verts, uint32_t count, const __m128* mvp, char flags, int mip) {
    __m128i init = g_hizCacheInit;
    *reinterpret_cast<__m128i*>(hiz + 832) = init;
    *reinterpret_cast<__m128i*>(hiz + 848) = init;
    *reinterpret_cast<__m128i*>(hiz + 864) = init;
    *reinterpret_cast<__m128i*>(hiz + 880) = init;

    const uint8_t* cfg = *reinterpret_cast<const uint8_t* const*>(hiz + 1112);
    float nearZ = *reinterpret_cast<const float*>(cfg + 120);
    float nearEps = *reinterpret_cast<const float*>(cfg + 124);
    bool mode1 = (cfg[92] & 1u) != 0;

    if ((flags & 4) != 0) {
        if (!count) {
            return 0;
        }
        uint16_t mask = *reinterpret_cast<const uint16_t*>(hiz + 896);
        uint32_t allOut = 31;
        uint32_t anyOut = 0;

        for (uint32_t i = 0; i < count; ++i) {
            uint32_t slot = mask & i;
            if (*reinterpret_cast<const uint16_t*>(hiz + 832 + 2ULL * slot) != static_cast<uint16_t>(i)) {
                *reinterpret_cast<uint16_t*>(hiz + 832 + 2ULL * slot) = static_cast<uint16_t>(i);
                const float* p = verts + 3ULL * i;
                __m128 clip = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(p[0]), mvp[0]),
                               _mm_mul_ps(_mm_set1_ps(p[1]), mvp[1])),
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(p[2]), mvp[2]), mvp[3]));
                reinterpret_cast<__m128*>(hiz + 192)[slot] = clip;

                float cf[4];
                _mm_storeu_ps(cf, clip);
                uint32_t code = 0;
                if (cf[2] < nearZ) code |= 16u;
                if (cf[3] < cf[0]) code |= 1u;
                if (cf[3] < cf[1]) code |= 8u;
                if (cf[0] < -cf[3]) code |= 2u;
                if (cf[1] < -cf[3]) code |= 4u;
                *reinterpret_cast<uint32_t*>(hiz + 704 + 4ULL * slot) = code;
            }
            uint32_t c = *reinterpret_cast<const uint32_t*>(hiz + 704 + 4ULL * slot);
            allOut &= c;
            anyOut |= c;
        }
        if (allOut) {
            return 0;
        }
        if (anyOut) {
            return fn_1414B4A40(hiz, verts, count, mvp, flags, mip);
        }

        float rect[6] = {g_hizRectInit[0], g_hizRectInit[1], g_hizRectInit[2], g_hizRectInit[3], FLT_MAX, FLT_MAX};
        float minZ = FLT_MAX;
        float minInvW = FLT_MAX;
        for (uint32_t i = 0; i < count; ++i) {
            uint32_t slot = mask & i;
            if (*reinterpret_cast<const uint16_t*>(hiz + 832 + 2ULL * slot) != static_cast<uint16_t>(i)) {
                *reinterpret_cast<uint16_t*>(hiz + 832 + 2ULL * slot) = static_cast<uint16_t>(i);
                const float* p = verts + 3ULL * i;
                reinterpret_cast<__m128*>(hiz + 192)[slot] = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(p[0]), mvp[0]),
                               _mm_mul_ps(_mm_set1_ps(p[1]), mvp[1])),
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(p[2]), mvp[2]), mvp[3]));
            }
            float cf[4];
            _mm_storeu_ps(cf, reinterpret_cast<__m128*>(hiz + 192)[slot]);
            float invW = 1.0f;
            float u = 0.0f, v = 0.0f, z = 0.0f;
            if (std::fabs(cf[3]) > 1.1754944e-35f) {
                invW = 1.0f / cf[3];
                u = (cf[0] * invW + 1.0f) * 0.5f;
                v = 0.5f - (cf[1] * invW) * 0.5f;
                z = cf[2] * invW;
            }
            if (z <= nearEps) {
                return 1;
            }
            if (u < rect[0]) rect[0] = u;
            if (u > rect[2]) rect[2] = u;
            if (v < rect[1]) rect[1] = v;
            if (v > rect[3]) rect[3] = v;
            if (z < minZ) { minZ = z; rect[4] = z; }
            if (invW < minInvW) { minInvW = invW; rect[5] = invW; }
        }
        return TestHiZRect(hiz, rect, flags, mip, mode1);
    }

    float rect[6] = {g_hizRectInit[0], g_hizRectInit[1], g_hizRectInit[2], g_hizRectInit[3], FLT_MAX, FLT_MAX};
    float minZ = FLT_MAX;
    float minInvW = FLT_MAX;
    for (uint32_t i = 0; i < count; ++i) {
        const float* p = verts + 3ULL * i;
        __m128 clip = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(p[0]), mvp[0]),
                       _mm_mul_ps(_mm_set1_ps(p[1]), mvp[1])),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(p[2]), mvp[2]), mvp[3]));
        float cf[4];
        _mm_storeu_ps(cf, clip);
        float invW = 1.0f;
        float u = 0.0f, v = 0.0f, z = 0.0f;
        if (std::fabs(cf[3]) > 1.1754944e-35f) {
            invW = 1.0f / cf[3];
            u = (cf[0] * invW + 1.0f) * 0.5f;
            v = 0.5f - (cf[1] * invW) * 0.5f;
            z = cf[2] * invW;
        }
        if (z <= nearEps) {
            return 1;
        }
        if (u < rect[0]) rect[0] = u;
        if (u > rect[2]) rect[2] = u;
        if (v < rect[1]) rect[1] = v;
        if (v > rect[3]) rect[3] = v;
        if (z < minZ) { minZ = z; rect[4] = z; }
        if (invW < minInvW) { minInvW = invW; rect[5] = invW; }
    }
    return TestHiZRect(hiz, rect, flags, mip, mode1);
}
