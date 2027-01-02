#include "wow/bnet.h"

#include <cstdint>

// 0x141F0A9D0 (419B) - GameUtil_ServerResponseMergeFrom
void __fastcall GameUtil_ServerResponseMergeFrom(std::uint8_t* self, const std::uint8_t* from) {
    using LogInitFn = std::uint64_t(__fastcall*)(void*, std::int32_t, const char*, std::int32_t);
    using LogStrFn = std::uint64_t(__fastcall*)(std::uint64_t, const char*);
    using LogFinishFn = void(__fastcall*)(std::int32_t*, std::uint64_t);
    using LogDtorFn = void(__fastcall*)(void*);
    using MutFieldFn = std::uint64_t(__fastcall*)(void*);
    using CopyFieldFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t);
    using AssignStrFn = void(__fastcall*)(void*, const void*, std::uint64_t);
    using MergeUnknownFn = void(__fastcall*)(void*, const void*);

    static constexpr const char* kCcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\game_utilities_service.pb.cc";
    static constexpr const char* kHdrPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\game_utilities_service.pb.h";

    if (from == self) {
        std::uint8_t logObj[72]{};
        std::int32_t dummy = 0;
        std::uint64_t s = reinterpret_cast<LogInitFn>(0x1403CD540ULL)(logObj, 3, kCcPath, 2310);
        s = reinterpret_cast<LogStrFn>(0x1403CDD70ULL)(s, "CHECK failed: (&from) != (this): ");
        reinterpret_cast<LogFinishFn>(0x1403CD730ULL)(&dummy, s);
        reinterpret_cast<LogDtorFn>(0x1403CD670ULL)(logObj);
    }

    std::uint8_t bits = from[16];
    const auto* defObj = *reinterpret_cast<const std::uint8_t* const*>(0x14329D3C8ULL);
    if (bits != 0u) {
        if ((bits & 1u) != 0u) {
            std::uint64_t dst = reinterpret_cast<MutFieldFn>(0x141F0EF50ULL)(self);
            std::uint64_t src = *reinterpret_cast<const std::uint64_t*>(from + 24);
            if (!src) src = *reinterpret_cast<const std::uint64_t*>(defObj + 24);
            reinterpret_cast<CopyFieldFn>(0x141E3CDA0ULL)(dst, src);
        }
        if ((bits & 2u) != 0u) {
            std::uint64_t dst = reinterpret_cast<MutFieldFn>(0x141F0F190ULL)(self);
            std::uint64_t src = *reinterpret_cast<const std::uint64_t*>(from + 32);
            if (!src) src = *reinterpret_cast<const std::uint64_t*>(defObj + 32);
            reinterpret_cast<CopyFieldFn>(0x141E719A0ULL)(dst, src);
        }
        if ((bits & 4u) != 0u) {
            auto** dstPtr = reinterpret_cast<std::uint64_t**>(self + 40);
            const auto* srcStr = *reinterpret_cast<const std::uint64_t* const*>(from + 40);
            *reinterpret_cast<std::uint32_t*>(self + 16) |= 4u;
            const auto* emptyStr = *reinterpret_cast<const std::uint64_t* const*>(0x142CB1008ULL);
            if (*dstPtr == emptyStr) {
                std::uint32_t hash = 0x811C9DC5u;
                for (const char* p = kHdrPath; *p; ++p) {
                    hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
                }
                std::uint8_t* mem = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40ULL, 11u, kHdrPath, hash, 1904);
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
            if (*dstPtr != srcStr) {
                reinterpret_cast<AssignStrFn>(0x140200F20ULL)(*dstPtr, reinterpret_cast<const void*>(srcStr[0]), srcStr[1]);
            }
        }
    }
    reinterpret_cast<MergeUnknownFn>(0x142211220ULL)(self + 8, from + 8);
}
