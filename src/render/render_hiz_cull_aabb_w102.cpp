#include "wow/render.h"
#include <cfloat>
#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

// 0x1414B3820 (1861B) - RenderHiZCullAABB
uint32_t __fastcall RenderHiZCullAABB(uint64_t self, float* aabb, __m128* mvp, int32_t flags, int32_t mipLevel) {
    __m128 corners[8]{};
    reinterpret_cast<void(__fastcall*)(float*, __m128*)>(0x1414B5190ULL)(aabb, corners);

    uint64_t cfg = *reinterpret_cast<const uint64_t*>(self + 1112);
    float nearDepth = *reinterpret_cast<const float*>(cfg + 124);
    float maxZClip = *reinterpret_cast<const float*>(cfg + 120);
    __m128 m0 = mvp[0], m1 = mvp[1], m2 = mvp[2], m3 = mvp[3];

    auto queryHiZ = [&](float* rect, int32_t lvl) -> uint32_t {
        if (*reinterpret_cast<const uint8_t*>(cfg + 92) & 1) {
            return reinterpret_cast<uint32_t(__fastcall*)(uint64_t, float*, uint32_t)>(0x1414B7910ULL)(self, rect, lvl);
        }
        return reinterpret_cast<uint32_t(__fastcall*)(uint64_t, float*, uint32_t)>(0x1414B7250ULL)(self, rect, lvl);
    };

    auto testHiZRect = [&](float* rect) -> uint32_t {
        if ((flags & 2) == 0) return queryHiZ(rect, mipLevel);
        for (int32_t lvl = 2; lvl >= mipLevel; --lvl) {
            if (!queryHiZ(rect, lvl)) return 0;
        }
        return 1;
    };

    auto projectRect = [&](float* outRect) -> bool {
        outRect[0] = FLT_MAX;  outRect[1] = FLT_MAX;
        outRect[2] = -FLT_MAX; outRect[3] = -FLT_MAX;
        outRect[4] = FLT_MAX;  outRect[5] = FLT_MAX;
        for (int i = 0; i < 8; ++i) {
            float cx = corners[i].m128_f32[0];
            float cy = corners[i].m128_f32[1];
            float cz = corners[i].m128_f32[2];
            float cw = corners[i].m128_f32[3];
            float invW = 1.0f, sx = 0.0f, sy = 0.0f, sz = 0.0f;
            if (std::fabs(cw) > 1.1754944e-35f) {
                invW = 1.0f / cw;
                sx = (cx * invW + 1.0f) * 0.5f;
                sy = 0.5f - (cy * invW) * 0.5f;
                sz = cz * invW;
            }
            if (sz <= nearDepth) return true;
            if (sx < outRect[0]) outRect[0] = sx;
            if (sx > outRect[2]) outRect[2] = sx;
            if (sy < outRect[1]) outRect[1] = sy;
            if (sy > outRect[3]) outRect[3] = sy;
            if (sz < outRect[4]) outRect[4] = sz;
            if (invW < outRect[5]) outRect[5] = invW;
        }
        return false;
    };

    if ((flags & 4) == 0) {
        for (int i = 0; i < 8; ++i) {
            __m128 p = corners[i];
            corners[i] = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), m1), _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), m0)),
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xAA), m2), m3));
        }
        float rect[6];
        if (projectRect(rect)) return 1;
        return testHiZRect(rect);
    }

    uint32_t outCodes[8];
    uint32_t andCode = 31;
    uint32_t orCode = 0;
    for (int i = 0; i < 8; ++i) {
        __m128 p = corners[i];
        __m128 c = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), m1), _mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), m0)),
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xAA), m2), m3));
        corners[i] = c;
        float x = c.m128_f32[0], y = c.m128_f32[1], z = c.m128_f32[2], w = c.m128_f32[3];
        uint32_t code = 0;
        if (x < -w) code |= 2;
        if (x > w)  code |= 1;
        if (y < -w) code |= 4;
        if (y > w)  code |= 8;
        if (z < maxZClip) code |= 16;
        outCodes[i] = code;
        andCode &= code;
        orCode |= code;
    }
    if (andCode) return 0;
    if (orCode) {
        return reinterpret_cast<uint32_t(__fastcall*)(uint64_t, __m128*, uint32_t*, int32_t, int32_t)>(0x1414B3F70ULL)(
            self, corners, outCodes, flags, mipLevel);
    }
    float rect[6];
    if (projectRect(rect)) return 1;
    return testHiZRect(rect);
}
