#include "wow/data.h"

#include <cstdint>

// 0x1411972C0 (271B) - Blz_CloneUniquePtrVector
std::uint64_t* __fastcall Blz_CloneUniquePtrVector(std::uint64_t* out, const std::uint64_t* src) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::int32_t, const char*, std::uint32_t, std::int32_t);
    using AllocBufFn = std::uint64_t*(__fastcall*)(std::uint8_t*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kSrcPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint8_t* vec = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(32ULL, 11, kSrcPath, hash, 487);
    if (!vec) {
        *out = 0ULL;
        return out;
    }

    *reinterpret_cast<std::uint64_t*>(vec) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(vec + 8) = 0ULL;
    *reinterpret_cast<std::uint64_t*>(vec + 16) = 0ULL;

    const auto* begin = reinterpret_cast<const std::uint64_t*>(src[0]);
    std::uint64_t count = src[1];
    const std::uint64_t* end = begin + count;
    std::uint64_t* dst = reinterpret_cast<AllocBufFn>(0x14119A190ULL)(vec, count);
    *reinterpret_cast<std::uint64_t**>(vec) = dst;
    *reinterpret_cast<std::uint64_t*>(vec + 16) = count & 0x7FFFFFFFFFFFFFFFULL;
    while (begin != end) {
        *dst++ = *begin++;
    }
    *reinterpret_cast<std::uint64_t*>(vec + 8) = count;
    *reinterpret_cast<std::uint16_t*>(vec + 24) = *reinterpret_cast<const std::uint16_t*>(src + 3);
    *out = reinterpret_cast<std::uint64_t>(vec);
    return out;
}
