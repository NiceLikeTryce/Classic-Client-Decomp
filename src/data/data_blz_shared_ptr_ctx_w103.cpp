#include "wow/data.h"

#include <cstdint>
#include <intrin.h>

// 0x1403701B0 (332B) - BlzMemSharedPtr_CreateTelemetryCtx
std::uint64_t* __fastcall BlzMemSharedPtr_CreateTelemetryCtx(std::uint64_t* out, const std::uint64_t* src) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t);
    using InitBaseFn = void(__fastcall*)(std::uint8_t*, const std::uint64_t*);
    using CloseFn = void(__fastcall*)(void*);

    static constexpr const char* kHdrPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

    std::uint32_t hash = 0x811C9DC5u;
    for (const char* p = kHdrPath; *p; ++p) {
        hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
    }

    std::uint8_t* block = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(200ULL, 11u, kHdrPath, hash, 920);
    if (block) {
        *reinterpret_cast<std::int32_t*>(block + 8) = 1;
        *reinterpret_cast<std::int32_t*>(block + 12) = 1;
        *reinterpret_cast<std::uint64_t*>(block) = 0x1426A5B28ULL;

        std::uint8_t* obj = block + 16;
        reinterpret_cast<InitBaseFn>(0x140383C80ULL)(obj, src);
        *reinterpret_cast<std::uint64_t*>(obj) = 0x1426A58B8ULL;
        reinterpret_cast<CloseFn>(0x1404E1920ULL)(block + 144);
        *reinterpret_cast<std::uint64_t*>(block + 152) = src[1];
        std::uint64_t ctrl = src[2];
        *reinterpret_cast<std::uint64_t*>(block + 160) = ctrl;
        if (ctrl) {
            auto* refPtr = reinterpret_cast<volatile long*>(ctrl + 8);
            long cur = *refPtr;
            while (cur != 0) {
                long prev = _InterlockedCompareExchange(refPtr, cur + 1, cur);
                if (prev == cur) {
                    break;
                }
                cur = prev;
            }
            if (cur == 0) {
                *reinterpret_cast<std::uint64_t*>(block + 152) = 0ULL;
            }
        }
        reinterpret_cast<CloseFn>(0x1404E1920ULL)(block + 168);
        *reinterpret_cast<std::uint64_t*>(block + 176) = 0ULL;
        *reinterpret_cast<std::uint64_t*>(block + 184) = 0ULL;
        *reinterpret_cast<std::uint16_t*>(block + 192) = 0u;
    }

    out[0] = reinterpret_cast<std::uint64_t>(block + 16);
    out[1] = reinterpret_cast<std::uint64_t>(block);
    return out;
}
