#include "wow/core.h"

#include <cstdint>
#include <emmintrin.h>

// 0x1411F70D0 (409B) - ObjectAlloc_InitPool
std::uint8_t __fastcall ObjectAlloc_InitPool(
    std::uint8_t* pool, std::uint32_t objSize, std::uint32_t capacity,
    std::int32_t allocTag, std::uint8_t alignPad) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\ObjectAlloc\\ObjectAlloc.cpp";

    std::uint32_t stride = objSize + 15u * alignPad;
    std::uint32_t totalBytes = capacity * stride + 4u * capacity;
    std::int32_t tag = allocTag ? allocTag : 26;

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint8_t* mem = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(totalBytes, tag, kSrcPath, hash, 392, 0);
    *reinterpret_cast<std::uint8_t**>(pool) = mem;
    if (!mem) {
        return 0u;
    }

    auto* freeList = reinterpret_cast<std::uint32_t*>(mem + static_cast<std::uint64_t>(capacity) * stride);
    *reinterpret_cast<std::uint32_t**>(pool + 8) = freeList;

    std::uint32_t i = 0u;
    if (capacity >= 16u) {
        auto freeStart = reinterpret_cast<std::uintptr_t>(freeList);
        auto freeEnd = freeStart + 4ULL * (capacity - 1u);
        auto slotAddr = reinterpret_cast<std::uintptr_t>(pool + 8);
        if (!(freeStart <= slotAddr && freeEnd >= slotAddr)) {
            __m128i ramp = _mm_set_epi32(3, 2, 1, 0);
            std::uint32_t vecEnd = capacity & ~15u;
            for (; i < vecEnd; i += 16u) {
                _mm_storeu_si128(reinterpret_cast<__m128i*>(freeList + i), _mm_add_epi32(_mm_set1_epi32(static_cast<std::int32_t>(i)), ramp));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(freeList + i + 4), _mm_add_epi32(_mm_set1_epi32(static_cast<std::int32_t>(i + 4u)), ramp));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(freeList + i + 8), _mm_add_epi32(_mm_set1_epi32(static_cast<std::int32_t>(i + 8u)), ramp));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(freeList + i + 12), _mm_add_epi32(_mm_set1_epi32(static_cast<std::int32_t>(i + 12u)), ramp));
            }
        }
    }
    for (; i < capacity; ++i) {
        freeList[i] = i;
    }

    *reinterpret_cast<std::uint32_t*>(pool + 16) = 0u;
    return 1u;
}
