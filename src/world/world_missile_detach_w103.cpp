#include "wow/world.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

// 0x141378A50 (957B) - Missile_C_DetachAndUpdateTransform
std::uint64_t __fastcall Missile_C_DetachAndUpdateTransform(std::uint8_t* missile) {
    using VoidFn = void(__fastcall*)();
    using CheckFlagFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using HashGuidFn = std::uint32_t(__fastcall*)(const void*);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint32_t, const char*, std::uint64_t);
    using CheckObjFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint8_t);
    using CheckModelFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using GetModelFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using InitMissileFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using GetOffsetFn = void(__fastcall*)(std::uint64_t, __m128*);
    using GetMatrixFn = const __m128*(__fastcall*)(std::uint64_t);
    using BuildTransFn = const __m128*(__fastcall*)(const __m128*, void*);
    using SetMatrixFn = void(__fastcall*)(std::uint64_t, const __m128*);
    using UpdateNodeFn = std::uint64_t(__fastcall*)(std::uint64_t, void*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp";

    reinterpret_cast<VoidFn>(0x14137AE20ULL)();
    std::uint8_t* node = *reinterpret_cast<std::uint8_t**>(missile + 64);
    node[144] |= 0x20u;

    std::uint64_t attach = *reinterpret_cast<const std::uint64_t*>(missile + 600);
    if (attach && reinterpret_cast<CheckFlagFn>(0x1409D0660ULL)(attach) != 0u) {
        *reinterpret_cast<std::uint32_t*>(attach + 8) |= 0x700000u;
    }

    auto** prevPtr = *reinterpret_cast<std::uint8_t***>(missile + 616);
    if (prevPtr) {
        *prevPtr = *reinterpret_cast<std::uint8_t**>(missile + 624);
    }
    auto* next = *reinterpret_cast<std::uint8_t**>(missile + 624);
    if (next) {
        *reinterpret_cast<std::uint8_t***>(next + 616) = *reinterpret_cast<std::uint8_t***>(missile + 616);
    }

    auto** listHead = reinterpret_cast<std::uint8_t**>(0x142F924B0ULL);
    *reinterpret_cast<std::uint8_t***>(missile + 616) = listHead;
    *reinterpret_cast<std::uint8_t**>(missile + 624) = *listHead;
    *listHead = missile;
    if (*reinterpret_cast<std::uint8_t**>(missile + 624)) {
        *reinterpret_cast<std::uint8_t***>(*reinterpret_cast<std::uint8_t**>(missile + 624) + 616) =
            reinterpret_cast<std::uint8_t**>(missile + 624);
    }

    std::uint32_t hash = reinterpret_cast<HashGuidFn>(0x14020B5A0ULL)(missile + 624);
    std::uint8_t* target = reinterpret_cast<GetObjFn>(0x141485300ULL)(missile + 32, hash & 0xFFu, kSrcPath, 3559ULL);
    std::uint64_t result = reinterpret_cast<std::uint64_t>(target);

    if (!target || reinterpret_cast<CheckObjFn>(0x1412978A0ULL)(target, 4u) == 0u) {
        target = nullptr;
    }

    node = *reinterpret_cast<std::uint8_t**>(missile + 64);
    if (!node) {
        return result;
    }
    std::uint64_t model = *reinterpret_cast<const std::uint64_t*>(node + 24);
    result = reinterpret_cast<CheckModelFn>(0x141A574E0ULL)(model);
    if ((result & 0xFFu) == 0u) {
        return result;
    }
    model = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(missile + 64) + 24);
    result = reinterpret_cast<CheckModelFn>(0x141A575B0ULL)(model);
    if ((result & 0xFFu) == 0u) {
        return result;
    }
    if ((*reinterpret_cast<const std::uint32_t*>(missile + 224) & 0x20000000u) != 0u) {
        return result;
    }
    if (*reinterpret_cast<const std::uint32_t*>(missile + 524) == 0u) {
        result = reinterpret_cast<InitMissileFn>(0x141380CE0ULL)(missile);
    }
    if (!target) {
        return result;
    }
    std::uint64_t targetModel = reinterpret_cast<GetModelFn>(0x141296140ULL)(target);
    result = targetModel;
    if (!targetModel) {
        return result;
    }
    result = reinterpret_cast<CheckModelFn>(0x141A574E0ULL)(targetModel);
    if ((result & 0xFFu) == 0u) {
        return result;
    }
    attach = *reinterpret_cast<const std::uint64_t*>(missile + 600);
    if (!attach || (*reinterpret_cast<const std::uint32_t*>(attach + 8) & 0x700u) == 0u) {
        return result;
    }

    __m128 offset[4]{};
    reinterpret_cast<GetOffsetFn>(0x1409CEA00ULL)(attach, offset);
    float ox = 0.0f, oy = 0.0f, oz = 0.0f;
    alignas(16) float offVals[4]{};
    _mm_store_ps(offVals, offset[0]);
    ox = offVals[0];
    oy = offVals[1];
    oz = offVals[2];

    if ((ox * ox + oy * oy + oz * oz) > 1.1920929e-7f) {
        std::uint64_t curModel = *reinterpret_cast<const std::uint64_t*>(*reinterpret_cast<const std::uint64_t*>(missile + 64) + 24);
        const __m128* baseMat = reinterpret_cast<GetMatrixFn>(0x141A571B0ULL)(curModel);
        std::uint8_t transBuf[64]{};
        const __m128* trans = reinterpret_cast<BuildTransFn>(0x141594FC0ULL)(offset, transBuf);
        __m128 outMat[4]{};
        for (int i = 0; i < 4; ++i) {
            __m128 row = baseMat[i];
            outMat[i] = _mm_add_ps(
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(row, row, 0x00), trans[0]),
                    _mm_mul_ps(_mm_shuffle_ps(row, row, 0x55), trans[1])),
                _mm_add_ps(
                    _mm_mul_ps(_mm_shuffle_ps(row, row, 0xAA), trans[2]),
                    _mm_mul_ps(_mm_shuffle_ps(row, row, 0xFF), trans[3])));
        }
        reinterpret_cast<SetMatrixFn>(0x1409D15F0ULL)(*reinterpret_cast<const std::uint64_t*>(missile + 600), outMat);
    }

    return reinterpret_cast<UpdateNodeFn>(0x141391770ULL)(*reinterpret_cast<const std::uint64_t*>(missile + 64), missile + 600);
}
