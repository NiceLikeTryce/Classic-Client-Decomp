#include "wow/terrain.h"

#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <xmmintrin.h>

// 0x141321440 (843B) - AreaTrigger_C_ResolveParentTransform
std::uint8_t __fastcall AreaTrigger_C_ResolveParentTransform(
    const std::uint8_t* guid, std::uint64_t unused, std::uint32_t flags,
    __m128* outMatrix, std::uint8_t** outRoot, std::uint8_t skipInverse) {
    using HandleType6Fn = void(__fastcall*)(const std::uint8_t*, std::uint32_t);
    using GetObjFn = std::uint8_t*(__fastcall*)(const std::uint8_t*, std::uint64_t, const char*, std::uint64_t);
    using MulMatFn = void(__fastcall*)(__m128*, std::uint64_t);
    using InvMatFn = void(__fastcall*)(__m128*);
    using SelfFn = std::uint8_t(__fastcall*)(const void*, std::uint64_t, std::uint32_t, __m128*, std::uint8_t**, std::uint8_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\AreaTrigger_C.cpp";

    std::uint64_t hi = *reinterpret_cast<const std::uint64_t*>(guid + 8);
    std::uint32_t type = static_cast<std::uint32_t>(hi >> 58);
    if (type == 0u) {
        return 0u;
    }
    if (type == 6u) {
        reinterpret_cast<HandleType6Fn>(0x141286BB0ULL)(guid, flags);
        return 1u;
    }

    std::uint8_t* obj = reinterpret_cast<GetObjFn>(0x141485370ULL)(guid, 8ULL, kSrcPath, 1143ULL);
    if (!obj) {
        return 0u;
    }

    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(obj);
    const std::uint8_t* parentGuidPtr = reinterpret_cast<const std::uint8_t*(__fastcall*)(std::uint8_t*)>(vtbl[66])(obj);
    std::uint8_t parentGuid[16]{};
    std::memcpy(parentGuid, parentGuidPtr, 16);
    std::uint64_t parentType = *reinterpret_cast<const std::uint64_t*>(parentGuid + 8) >> 58;

    std::uint8_t xformBuf[16]{};
    if (parentType == 0ULL) {
        std::uint64_t localMat = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint8_t*, std::uint8_t*)>(vtbl[57])(obj, xformBuf);
        reinterpret_cast<MulMatFn>(0x141597610ULL)(outMatrix, localMat);
        if (!skipInverse) {
            reinterpret_cast<void(__fastcall*)(std::uint8_t*)>(vtbl[85])(obj);
            reinterpret_cast<InvMatFn>(0x141596D70ULL)(outMatrix);
        }
        if (outRoot) {
            *outRoot = obj;
        }
        return 0u;
    }

    __m128 parentMat[4]{};
    std::memcpy(parentMat, reinterpret_cast<const void*>(0x1425E82E0ULL), 64);

    std::uint8_t res = reinterpret_cast<SelfFn>(0x141322040ULL)(
        parentGuid, unused, flags, parentMat, outRoot, skipInverse);

    if (parentType == 6ULL) {
        reinterpret_cast<void(__fastcall*)(std::uint8_t*)>(vtbl[85])(obj);
    } else {
        reinterpret_cast<void(__fastcall*)(std::uint8_t*)>(vtbl[59])(obj);
    }

    std::uint64_t localMat = reinterpret_cast<std::uint64_t(__fastcall*)(std::uint8_t*, std::uint8_t*)>(vtbl[57])(obj, xformBuf);
    reinterpret_cast<MulMatFn>(0x141597610ULL)(outMatrix, localMat);
    if (!skipInverse) {
        reinterpret_cast<InvMatFn>(0x141596D70ULL)(outMatrix);
    }

    __m128 tmp[4]{};
    for (int i = 0; i < 4; ++i) {
        __m128 row = outMatrix[i];
        tmp[i] = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(row, row, 0x00), parentMat[0]),
                _mm_mul_ps(_mm_shuffle_ps(row, row, 0x55), parentMat[1])),
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(row, row, 0xAA), parentMat[2]),
                _mm_mul_ps(_mm_shuffle_ps(row, row, 0xFF), parentMat[3])));
    }
    for (int i = 0; i < 4; ++i) {
        outMatrix[i] = tmp[i];
    }

    if (outRoot && parentType == 6ULL) {
        *outRoot = obj;
    }
    return res;
}
