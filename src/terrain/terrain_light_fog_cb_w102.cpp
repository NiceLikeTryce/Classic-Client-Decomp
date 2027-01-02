#include "wow/terrain.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

extern "C" {
void __fastcall fn_141B0B0B0(__m128* out);
void __fastcall fn_141AED960(const __m128* cam, float* outFog, uint64_t zero);
void __fastcall fn_14159B130(__m128* outNorm, const __m128* inVec);
const float* __fastcall fn_141A4F240();
const float* __fastcall fn_141A4F280();
extern float g_terrainFarClip;
extern __m128 g_terrainLightDefault;
extern uint8_t g_terrainFogEnabled;
}

// 0x141B0BD50 (1808B) - TerrainUploadLightFogCB
void __fastcall TerrainUploadLightFogCB(void** gfx, const uint8_t* scene, const __m128* cam, const uint8_t* xform) {
    alignas(16) __m128 rows[18] = {};
    fn_141B0B0B0(rows);

    __m128 m0, m1, m2, m3;
    float invScale = 1.0f;
    if (xform) {
        const float* mat = reinterpret_cast<const float*>(*reinterpret_cast<const uint8_t* const*>(xform + 24) + 240);
        auto mulRow = [&](const float* r) -> __m128 {
            return _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(r[0]), cam[50]),
                           _mm_mul_ps(_mm_set1_ps(r[1]), cam[51])),
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(r[2]), cam[52]),
                           _mm_mul_ps(_mm_set1_ps(r[3]), cam[53])));
        };
        m0 = mulRow(mat + 0);
        m1 = mulRow(mat + 4);
        m2 = mulRow(mat + 8);
        m3 = mulRow(mat + 12);
        invScale = 1.0f / *reinterpret_cast<const float*>(*reinterpret_cast<const uint8_t* const*>(xform + 24) + 372);
    } else {
        m0 = cam[50];
        m1 = cam[51];
        m2 = cam[52];
        m3 = cam[53];
    }

    __m128 t0 = _mm_shuffle_ps(m0, m1, 68);
    __m128 t1 = _mm_shuffle_ps(m2, m3, 68);
    __m128 t2 = _mm_shuffle_ps(m0, m1, 238);
    __m128 t3 = _mm_shuffle_ps(m2, m3, 238);
    rows[0] = _mm_shuffle_ps(t0, t1, 136);
    rows[1] = _mm_shuffle_ps(t0, t1, 221);
    rows[2] = _mm_shuffle_ps(t2, t3, 136);
    rows[3] = _mm_shuffle_ps(t2, t3, 221);
    float* r4 = reinterpret_cast<float*>(&rows[4]);
    r4[0] = invScale;

    void** vtbl = *reinterpret_cast<void***>(gfx);
    using MapCbFn = __m128* (__fastcall*)(void*, uint8_t, uint64_t, uint64_t);
    using UnmapCbFn = void (__fastcall*)(void*, uint8_t, uint64_t);

    float farClip = g_terrainFarClip;
    float invFogSpan = 1.0f / (farClip - farClip * 0.85f);
    __m128 fogParam = _mm_set_ps(0.0f, 0.0f, invFogSpan * farClip, -invFogSpan);
    *reinterpret_cast<MapCbFn>(vtbl[43])(gfx, 0, 2, 16) = fogParam;
    reinterpret_cast<UnmapCbFn>(vtbl[44])(gfx, 0, 2);

    float fogInfo[7] = {};
    fn_141AED960(cam, fogInfo, 0);
    float* r5 = reinterpret_cast<float*>(&rows[5]);
    r5[0] = fogInfo[0];
    r5[1] = fogInfo[1];
    r5[2] = 1.0f / (fogInfo[4] + 9.094947e-13f);
    r5[3] = 0.0f;

    const uint8_t* lights = *reinterpret_cast<const uint8_t* const*>(scene + 88);
    if (lights && lights[368]) {
        uint32_t count = *reinterpret_cast<const uint32_t*>(lights + 8);
        if (count > 6u) {
            count = 6u;
        }
        const uint8_t* arr = *reinterpret_cast<const uint8_t* const*>(lights);
        float* atten = reinterpret_cast<float*>(&rows[15]);
        for (uint32_t i = 0; i < count; ++i) {
            const float* lf = reinterpret_cast<const float*>(arr + 40ULL * i);
            float inner = lf[4];
            float span = lf[5] - inner;
            if (span == 0.0f) {
                span = 1.0f;
            }
            float inv = 1.0f / span;
            atten[2ULL * i] = inv;
            atten[2ULL * i + 1] = -(inv * inner);

            __m128 viewPos = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(lf[1]), cam[50]),
                           _mm_mul_ps(_mm_set1_ps(lf[2]), cam[51])),
                _mm_add_ps(_mm_mul_ps(_mm_set1_ps(lf[3]), cam[52]), cam[53]));
            __m128 normPos;
            fn_14159B130(&normPos, &viewPos);
            float nf[4];
            _mm_storeu_ps(nf, normPos);
            rows[9 + i] = _mm_set_ps(lf[8], nf[2], nf[1], nf[0]);
        }
        for (uint32_t i = count; i < 6u; ++i) {
            atten[2ULL * i] = 1.0f;
            atten[2ULL * i + 1] = 1.0f;
            rows[9 + i] = g_terrainLightDefault;
        }
    }

    rows[6] = _mm_loadu_ps(reinterpret_cast<const float*>(scene + 5252));
    const float* sunDir = fn_141A4F240();
    __m128 sDir = _mm_set_ps(1.0f, sunDir[2], sunDir[1], sunDir[0]);
    if (xform) {
        const __m128* xm = reinterpret_cast<const __m128*>(*reinterpret_cast<const uint8_t* const*>(xform + 24) + 304);
        sDir = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(sunDir[0]), xm[0]),
                       _mm_mul_ps(_mm_set1_ps(sunDir[1]), xm[1])),
            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(sunDir[2]), xm[2]), xm[3]));
    }
    const float* sunLen = fn_141A4F280();
    float len = std::sqrt(sunLen[0] * sunLen[0] + sunLen[1] * sunLen[1] + sunLen[2] * sunLen[2]);
    float df[4];
    _mm_storeu_ps(df, sDir);
    rows[7] = _mm_set_ps(len, df[2], df[1], df[0]);
    rows[8] = _mm_loadu_ps(reinterpret_cast<const float*>(scene + 5268));

    if (!g_terrainFogEnabled) {
        float* r6 = reinterpret_cast<float*>(&rows[6]);
        r6[0] = 0.0f;
        r6[1] = 0.0f;
        r6[2] = 0.0f;
    }

    __m128* dst = reinterpret_cast<MapCbFn>(vtbl[43])(gfx, 0, 1, 288);
    std::memcpy(dst, rows, 288);
    reinterpret_cast<UnmapCbFn>(vtbl[44])(gfx, 0, 1);
}
