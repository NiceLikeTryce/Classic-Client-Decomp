#include "wow/terrain.h"

#include <cstdint>
#include <xmmintrin.h>

// 0x141321FC0 (519B) - AreaTrigger_GetWorldMatrix
float* __fastcall AreaTrigger_GetWorldMatrix(std::uint8_t* self, float* outMat) {
    using BuildLocalFn = void(__fastcall*)(float*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\AreaTrigger_C.cpp";

    outMat[0] = 1.0f; outMat[1] = 0.0f; outMat[2] = 0.0f; outMat[3] = 0.0f;
    outMat[4] = 0.0f; outMat[5] = 1.0f; outMat[6] = 0.0f; outMat[7] = 0.0f;
    outMat[8] = 0.0f; outMat[9] = 0.0f; outMat[10] = 1.0f; outMat[11] = 0.0f;
    outMat[12] = 0.0f; outMat[13] = 0.0f; outMat[14] = 0.0f; outMat[15] = 1.0f;

    reinterpret_cast<BuildLocalFn>(0x141596290ULL)(outMat);
    outMat[12] = *reinterpret_cast<const float*>(self + 432);
    outMat[13] = *reinterpret_cast<const float*>(self + 436);
    outMat[14] = *reinterpret_cast<const float*>(self + 440);

    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(self);
    std::uint64_t* guidPtr = reinterpret_cast<std::uint64_t*(__fastcall*)(std::uint8_t*)>(vtbl[66])(self);
    if ((guidPtr[1] >> 58) != 0ULL) {
        std::uint8_t* parent = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(self + 416, 1ULL, kSrcPath, 1677);
        if (parent) {
            alignas(16) float pMat[16]{};
            std::uint64_t* const* pVtbl = *reinterpret_cast<std::uint64_t* const* const*>(parent);
            const float* pm = reinterpret_cast<const float*(__fastcall*)(std::uint8_t*, float*)>(pVtbl[90])(parent, pMat);
            __m128 r0 = _mm_loadu_ps(pm);
            __m128 r1 = _mm_loadu_ps(pm + 4);
            __m128 r2 = _mm_loadu_ps(pm + 8);
            __m128 r3 = _mm_loadu_ps(pm + 12);
            for (int row = 0; row < 4; ++row) {
                float* dst = outMat + row * 4;
                __m128 res = _mm_add_ps(
                    _mm_add_ps(
                        _mm_mul_ps(_mm_set1_ps(dst[2]), r2),
                        _mm_mul_ps(_mm_set1_ps(dst[3]), r3)),
                    _mm_add_ps(
                        _mm_mul_ps(_mm_set1_ps(dst[0]), r0),
                        _mm_mul_ps(_mm_set1_ps(dst[1]), r1)));
                _mm_storeu_ps(dst, res);
            }
        }
    }
    return outMat;
}
