#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

static inline float ClampF(float v, float lo, float hi) {
    return (v < lo) ? lo : ((v > hi) ? hi : v);
}

static inline __m128 RotVec2(float angle, float radius) {
    float c = std::cos(angle) * radius;
    float s = std::sin(angle) * radius;
    return _mm_set_ps(-c, -s, s, c);
}

// 0x1425380E0 (1815B) - RenderPostProcessBloomCB
void __fastcall RenderPostProcessBloomCB(const int32_t* dims, uint8_t* gfx, const uint8_t* params, const uint8_t* cam, int32_t passIdx) {
    constexpr float kEps = 9.3132257e-10f;
    float cb[60] = {};

    float w = static_cast<float>(dims[4]);
    float h = static_cast<float>(dims[5]);
    cb[0] = 1.0f / w;
    cb[1] = 1.0f / h;
    cb[2] = 1.0f / static_cast<float>(dims[6]);
    cb[3] = 1.0f / static_cast<float>(dims[7]);

    float zFar = cam[104] ? *reinterpret_cast<const float*>(cam + 96) : *reinterpret_cast<const float*>(cam + 84);
    float zNear = *reinterpret_cast<const float*>(cam + 80);
    float negFar = -zFar;
    if (zNear * negFar < 0.0f) {
        zNear = -zNear;
    }
    float invMaxA = 1.0f / (*reinterpret_cast<const float*>(cam + 40) + kEps);
    float maxB = *reinterpret_cast<const float*>(cam + 60) + kEps;
    float invMaxB = 1.0f / maxB;

    cb[4] = negFar;
    cb[5] = zNear;
    cb[6] = invMaxA;
    cb[7] = invMaxB;
    cb[8] = invMaxA + invMaxA;
    cb[9] = invMaxB * -2.0f;
    cb[10] = -invMaxA;
    cb[11] = invMaxB;

    cb[12] = static_cast<float>(passIdx % 2);
    cb[13] = static_cast<float>(passIdx / 2);
    cb[14] = cb[12] / w;
    cb[15] = cb[13] / h;

    cb[16] = cb[0] + cb[0];
    cb[17] = cb[1] + cb[1];
    cb[18] = cb[16] * 0.25f;
    cb[19] = cb[17] * 0.25f;

    float exposure = *reinterpret_cast<const float*>(params);
    float effExp = (exposure >= 0.0f) ? std::fmin(exposure, 100000.0f) : 0.0f;
    float bloomStr = ClampF(*reinterpret_cast<const float*>(params + 4) * 4.3f, 0.0f, 10.0f);
    float bloomRad = ClampF(*reinterpret_cast<const float*>(params + 8), 0.0f, 10.0f);
    float vignette = ClampF(*reinterpret_cast<const float*>(params + 12), 0.0f, 1.0f);
    float lo = *reinterpret_cast<const float*>(params + 20);
    float hi = *reinterpret_cast<const float*>(params + 24);
    float invRange = 1.0f / ((hi - lo) + kEps);
    float sat = ClampF(*reinterpret_cast<const float*>(params + 16), 0.0f, 1.0f);

    float expScale = exposure * 1.2f;
    int32_t mode = *reinterpret_cast<const int32_t*>(params + 28);
    if (mode <= 0) {
        expScale *= 1.5f;
        if (mode < 0) {
            effExp *= 0.8f;
        }
    }

    cb[20] = effExp;
    cb[21] = bloomStr;
    cb[22] = bloomRad;
    cb[23] = vignette;
    cb[24] = -invRange;
    cb[25] = lo * invRange + 1.0f;
    cb[26] = sat;
    cb[27] = 1.0f / (maxB * expScale + kEps);
    cb[28] = 0.9984f;
    cb[29] = -1.0f / (effExp + kEps);
    cb[30] = 9.0f / static_cast<float>(static_cast<double>(dims[9] * dims[8]) * 255.0);
    cb[31] = *reinterpret_cast<const float*>(params + 32);

    float desat = *reinterpret_cast<const float*>(params + 40);
    cb[32] = (desat > 1.0f) ? 0.0f : ((desat >= 0.0f) ? (1.0f - desat) : 1.0f);
    *reinterpret_cast<int32_t*>(&cb[33]) = passIdx;
    cb[34] = 1.0f / static_cast<float>(dims[8]);
    cb[35] = 1.0f / static_cast<float>(dims[9]);

    float angleScale = *reinterpret_cast<const float*>(params + 48);
    float bias = static_cast<float>(passIdx) - 1.5f;
    _mm_storeu_ps(&cb[36], RotVec2(0.0f, (bias * 0.07f + 0.972f) * angleScale));
    _mm_storeu_ps(&cb[40], RotVec2(1.047f, (bias * 0.07f + 0.986f) * angleScale));
    _mm_storeu_ps(&cb[44], RotVec2(2.094f, (bias * 0.07f + 1.028f) * angleScale));
    _mm_storeu_ps(&cb[48], RotVec2(3.141f, (bias * 0.07f + 1.014f) * angleScale));
    _mm_storeu_ps(&cb[52], RotVec2(4.188f, (bias * 0.07f + 1.0f) * angleScale));

    if (params[56]) {
        cb[56] = 2.0f;
        cb[57] = -1.0f;
    } else {
        cb[56] = *reinterpret_cast<const float*>(cam + 108);
        cb[57] = *reinterpret_cast<const float*>(cam + 112);
    }
    cb[58] = static_cast<float>(*reinterpret_cast<const uint32_t*>(params + 52));
    cb[59] = 0.0f;

    void** vtbl = *reinterpret_cast<void***>(gfx);
    using MapCbFn = void* (__fastcall*)(void*, uint8_t, uint64_t, uint64_t);
    using UnmapCbFn = void (__fastcall*)(void*, uint8_t, uint64_t);
    void* dst = reinterpret_cast<MapCbFn>(vtbl[43])(gfx, 2, 0, sizeof(cb));
    std::memcpy(dst, cb, sizeof(cb));
    reinterpret_cast<UnmapCbFn>(vtbl[44])(gfx, 2, 0);
}
