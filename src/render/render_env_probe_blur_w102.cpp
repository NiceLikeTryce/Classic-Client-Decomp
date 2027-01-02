#include "wow/render.h"
#include <cstdint>
#include <xmmintrin.h>

// 0x141500340 (1904B) - EnvProbeRenderBlurPass
void __fastcall EnvProbeRenderBlurPass(const uint64_t* ctx) {
    if (!*reinterpret_cast<const uint8_t*>(0x142BACA38ULL + 15)) {
        return;
    }

    const uint32_t* targetPos = reinterpret_cast<const uint32_t*>(ctx[4]);
    const float* origin = reinterpret_cast<const float*>(ctx[3]);
    uint64_t srcObj = ctx[2];
    uint64_t rtState = ctx[0];
    uint64_t params = ctx[1];

    uint64_t sizePair = 0x0000020000000200ULL;
    reinterpret_cast<void(__fastcall*)(uint64_t, uint64_t*, int64_t)>(0x1414ED7C0ULL)(rtState, &sizePair, 5);
    reinterpret_cast<void(__fastcall*)(uint64_t)>(0x1414ED2D0ULL)(rtState);

    float dx = *reinterpret_cast<const float*>(&targetPos[0]) - origin[0];
    float dy = *reinterpret_cast<const float*>(&targetPos[1]) - origin[1];
    float dz = *reinterpret_cast<const float*>(&targetPos[2]) - origin[2];

    __m128 clip = _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_set1_ps(dy), *reinterpret_cast<const __m128*>(ctx + 7)),
            _mm_mul_ps(_mm_set1_ps(dx), *reinterpret_cast<const __m128*>(ctx + 5))),
        _mm_add_ps(
            _mm_mul_ps(_mm_set1_ps(dz), *reinterpret_cast<const __m128*>(ctx + 9)),
            *reinterpret_cast<const __m128*>(ctx + 11)));

    float w = _mm_shuffle_ps(clip, clip, 255).m128_f32[0];
    if (w < 0.00000011920929f) {
        return;
    }

    float invW = 1.0f / w;
    __m128 ndc = _mm_set_ps(w * invW, clip.m128_f32[2] * invW, clip.m128_f32[1] * invW, clip.m128_f32[0] * invW);

    uint8_t* dev = *reinterpret_cast<uint8_t**>(0x142CB30C0ULL);
    void** vtbl = *reinterpret_cast<void***>(dev);
    float* vp = reinterpret_cast<float*>(dev + 28);
    float saved4 = vp[4];
    float saved5 = vp[5];
    if (vp[0] != 0.0f || vp[1] != 1.0f || vp[2] != 0.0f || vp[3] != 1.0f || saved4 != 0.0f || saved5 != 1.0f) {
        dev[24] = 1;
        vp[0] = 0.0f;
        vp[1] = 1.0f;
        vp[2] = 0.0f;
        vp[3] = 1.0f;
        vp[4] = 0.0f;
        vp[5] = 1.0f;
    }

    const uint16_t* srcDims = *reinterpret_cast<const uint16_t* const*>(params + 72);
    float srcInvW = 1.0f / static_cast<float>(srcDims[0]);
    float srcInvH = 1.0f / static_cast<float>(srcDims[1]);

    __m128 extraParam{};
    reinterpret_cast<void(__fastcall*)(uint64_t, __m128*)>(0x1414FE3B0ULL)(srcObj, &extraParam);

    uint8_t blurRt[256]{};
    reinterpret_cast<void(__fastcall*)(void*, uint64_t, int64_t)>(0x1414EC210ULL)(blurRt, rtState + 108, 5);
    reinterpret_cast<void(__fastcall*)(void*)>(0x1414ED2D0ULL)(blurRt);

    reinterpret_cast<void(__fastcall*)(void*)>(vtbl[7])(dev);
    void* blurTex = (*reinterpret_cast<const uint16_t*>(blurRt + 148)) ? (blurRt + 128) : nullptr;
    reinterpret_cast<void(__fastcall*)(void*, void*, int64_t, uint64_t, float, uint8_t)>(vtbl[21])(
        dev, blurTex, 1, 0, 1.0f, 0);
    reinterpret_cast<void(__fastcall*)(void*, uint64_t)>(vtbl[17])(
        dev, *reinterpret_cast<uint64_t*>(0x14316C468ULL));
    reinterpret_cast<void(__fastcall*)(void*, uint8_t, uint64_t, const uint16_t*, uint8_t)>(vtbl[2])(
        dev, 2, 0, srcDims, 0);
    reinterpret_cast<void(__fastcall*)(void*, uint8_t, uint64_t, uint64_t)>(vtbl[5])(
        dev, 2, 0, 0x0000800200000000ULL);

    float* cb0 = reinterpret_cast<float*(__fastcall*)(void*, uint8_t, int64_t)>(vtbl[43])(dev, 2, 1);
    cb0[0] = srcInvW;
    cb0[1] = srcInvH;
    cb0[2] = srcInvW * 0.5f;
    cb0[3] = srcInvH * 0.5f;
    *reinterpret_cast<__m128*>(cb0 + 4) = *reinterpret_cast<const __m128*>(0x1427D89D0ULL);
    *reinterpret_cast<__m128*>(cb0 + 8) = extraParam;
    reinterpret_cast<void(__fastcall*)(void*, uint8_t, int64_t)>(vtbl[44])(dev, 2, 1);
    reinterpret_cast<void(__fastcall*)(void*, int64_t, int64_t)>(vtbl[39])(dev, 3, 1);

    float rtInvW = 1.0f / static_cast<float>(*reinterpret_cast<const int32_t*>(rtState + 108));
    float rtInvH = 1.0f / static_cast<float>(*reinterpret_cast<const int32_t*>(rtState + 112));
    float halfRtH = rtInvH * 0.5f;

    __m128* vsCb = reinterpret_cast<__m128*(__fastcall*)(void*, uint64_t, int64_t, int64_t)>(vtbl[43])(dev, 0, 1, 16);
    *vsCb = *reinterpret_cast<const __m128*>(0x1427D89C0ULL);
    reinterpret_cast<void(__fastcall*)(void*, uint64_t, int64_t)>(vtbl[44])(dev, 0, 1);

    float* psCb = reinterpret_cast<float*(__fastcall*)(void*, uint8_t, int64_t)>(vtbl[43])(dev, 2, 1);
    psCb[0] = rtInvW;
    psCb[1] = rtInvH;
    psCb[2] = rtInvW * 0.5f;
    psCb[3] = halfRtH;
    *reinterpret_cast<__m128*>(psCb + 4) = ndc;
    reinterpret_cast<void(__fastcall*)(void*, uint8_t, int64_t)>(vtbl[44])(dev, 2, 1);

    uint64_t targets[2] = {
        reinterpret_cast<uint64_t>(blurTex),
        (*reinterpret_cast<const uint16_t*>(rtState + 148)) ? (rtState + 128) : 0
    };
    uint64_t views[2] = {
        *reinterpret_cast<const uint64_t*>(blurRt + 200),
        *reinterpret_cast<const uint64_t*>(rtState + 200)
    };

    int32_t ping = 0;
    __m128 offsetVec = _mm_setzero_ps();
    for (int pass = 0; pass < 3; ++pass) {
        ping ^= 1;
        reinterpret_cast<void(__fastcall*)(void*)>(vtbl[7])(dev);
        reinterpret_cast<void(__fastcall*)(void*, uint64_t, int64_t, uint64_t, float, uint8_t)>(vtbl[21])(
            dev, targets[ping], 1, 0, 1.0f, 0);
        reinterpret_cast<void(__fastcall*)(void*, uint64_t)>(vtbl[17])(
            dev, *reinterpret_cast<uint64_t*>(0x14316C470ULL));

        float step = static_cast<float>(pass) * rtInvW;
        offsetVec = _mm_shuffle_ps(_mm_set_ss(step + rtInvW * 0.5f), offsetVec, 225);
        offsetVec.m128_f32[0] = step + halfRtH;
        offsetVec = _mm_shuffle_ps(offsetVec, offsetVec, 225);
        *reinterpret_cast<__m128*(__fastcall*)(void*, int64_t, int64_t, int64_t)>(vtbl[43])(dev, 2, 2, 16) = offsetVec;
        reinterpret_cast<void(__fastcall*)(void*, int64_t)>(vtbl[44])(dev, 2);

        uint64_t srv = views[(ping - 1) & 1];
        for (int slot = 0; slot < 8; ++slot) {
            reinterpret_cast<void(__fastcall*)(void*, uint8_t, int64_t, uint64_t)>(vtbl[6])(dev, 2, slot, srv);
        }
        reinterpret_cast<void(__fastcall*)(void*, int64_t, int64_t)>(vtbl[39])(dev, 3, 1);
    }

    reinterpret_cast<void(__fastcall*)(void*)>(0x1414EDB00ULL)(blurRt);
    reinterpret_cast<void(__fastcall*)(int, int, int, int, float, float)>(0x1408AD3D0ULL)(0, 0, 0, 0, saved4, saved5);
    reinterpret_cast<void(__fastcall*)(void*)>(vtbl[7])(dev);
}
