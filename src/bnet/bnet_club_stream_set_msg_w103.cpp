#include "wow/bnet.h"

#include <cstdint>

// 0x14192BCC0 (359B) - ClubStream_SetMessageContent
std::uint64_t __fastcall ClubStream_SetMessageContent(std::uint8_t* self, const std::uint8_t* src, std::uint8_t escape) {
    using ReserveFn = void(__fastcall*)(void*, std::uint64_t);
    using EscapeFn = void(__fastcall*)(const void*, void*, std::uint64_t, std::int32_t, std::int32_t, std::int32_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t);
    using AssignFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using FreeFn = std::uint64_t(__fastcall*)(void*, const char*, std::uint64_t);

    static constexpr const char* kHdrPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_stream.pb.h";
    static constexpr const char* kAllocTag = ".D";

    const char* str = *reinterpret_cast<const char* const*>(src);
    std::uint8_t stackBuf[2048]{};
    struct SmallStr {
        char* data;
        std::uint64_t len;
        std::uint64_t cap;
    } tmp{ reinterpret_cast<char*>(stackBuf), 0ULL, 0x8000000000000800ULL };

    if (escape) {
        std::uint64_t srcLen = *reinterpret_cast<const std::uint64_t*>(src + 8);
        reinterpret_cast<ReserveFn>(0x1402B5EA0ULL)(&tmp, srcLen + 1ULL);
        reinterpret_cast<EscapeFn>(0x1423649A0ULL)(*reinterpret_cast<const void* const*>(src), tmp.data, srcLen + 1ULL, 0, 1, 0);
        str = tmp.data;
    }

    *reinterpret_cast<std::uint32_t*>(self + 16) |= 1u;
    auto** dstPtr = reinterpret_cast<std::uint64_t**>(self + 24);
    const auto* emptyStr = *reinterpret_cast<const std::uint64_t* const*>(0x142CB1008ULL);
    if (*dstPtr == emptyStr) {
        std::uint32_t hash = 0x811C9DC5u;
        for (const char* p = kHdrPath; *p; ++p) {
            hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
        }
        std::uint8_t* mem = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40ULL, 11u, kHdrPath, hash, 3005);
        if (mem) {
            auto* s = reinterpret_cast<std::uint64_t*>(mem);
            s[1] = 0ULL;
            s[2] = 0x800000000000000FULL;
            s[0] = reinterpret_cast<std::uint64_t>(mem + 24);
            mem[24] = 0u;
            *dstPtr = s;
        } else {
            *dstPtr = nullptr;
        }
    }

    std::uint64_t len = 0ULL;
    while (str[len]) {
        ++len;
    }
    reinterpret_cast<AssignFn>(0x140200F20ULL)(*dstPtr, str, len);

    std::uint64_t res = 0x8000000000000000ULL;
    if (static_cast<std::int64_t>(tmp.cap) >= 0) {
        res = reinterpret_cast<FreeFn>(0x14020BD90ULL)(tmp.data, kAllocTag, 0xFFFFFFFAULL);
    }
    return res;
}
