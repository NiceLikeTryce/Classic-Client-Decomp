#include "wow/animation.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

// 0x141472C00 (636B) - ScriptActor_GetWorldMatrix
__m128* __fastcall ScriptActor_GetWorldMatrix(std::uint8_t* self, __m128* outMat) {
    using GetTypeFn = std::uint32_t(__fastcall*)();
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint32_t, const char*, std::uint64_t);
    using GetAttachFn = std::uint8_t(__fastcall*)(std::uint64_t, __m128*);
    using InvMatFn = void(__fastcall*)(__m128*);
    using NormMatFn = void(__fastcall*)(__m128*, __m128*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ScriptActor.cpp";

    std::uint32_t typeMask = reinterpret_cast<GetTypeFn>(0x1413EA990ULL)();
    std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485300ULL)(self + 16, typeMask & 0xFFu, kSrcPath, 1060ULL);
    if (!obj) {
        std::memset(outMat, 0, 64);
        auto* f = reinterpret_cast<float*>(outMat);
        f[0] = 1.0f;
        f[5] = 1.0f;
        f[10] = 1.0f;
        f[15] = 1.0f;
        return outMat;
    }

    std::uint64_t mover = *reinterpret_cast<const std::uint64_t*>(obj + 48);
    std::uint64_t* const* mVtbl = *reinterpret_cast<std::uint64_t* const* const*>(mover);
    __m128 baseMat[4]{};
    reinterpret_cast<void(__fastcall*)(std::uint64_t, __m128*)>(mVtbl[9])(mover, baseMat);

    __m128 localMat[4]{};
    std::memcpy(localMat, reinterpret_cast<const void*>(0x1425E82E0ULL), 64);

    std::uint64_t attach = *reinterpret_cast<const std::uint64_t*>(self + 32);
    if (reinterpret_cast<GetAttachFn>(0x1413B54A0ULL)(attach, localMat) != 0u) {
        reinterpret_cast<InvMatFn>(0x141596040ULL)(localMat);
        __m128 invMat[4]{};
        reinterpret_cast<NormMatFn>(0x141596490ULL)(localMat, invMat);
        for (int i = 0; i < 4; ++i) {
            __m128 row = baseMat[i];
            outMat[i] = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(row, row, 0x00), invMat[0]),
                    _mm_mul_ps(_mm_shuffle_ps(row, row, 0x55), invMat[1])),
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(row, row, 0xAA), invMat[2]),
                    _mm_mul_ps(_mm_shuffle_ps(row, row, 0xFF), invMat[3])));
        }
    } else {
        for (int i = 0; i < 4; ++i) {
            outMat[i] = baseMat[i];
        }
    }
    return outMat;
}
