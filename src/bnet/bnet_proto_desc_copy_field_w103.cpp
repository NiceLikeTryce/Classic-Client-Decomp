#include "wow/bnet.h"

#include <cstdint>

// 0x1421F6BC0 (343B) - ProtobufDesc_CopyFieldInfo
std::uint64_t __fastcall ProtobufDesc_CopyFieldInfo(const std::uint8_t* src, std::uint8_t* dst) {
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t);
    using AssignStrFn = void(__fastcall*)(void*, const void*, std::uint64_t);
    using GetDefFn = std::uint64_t(__fastcall*)();
    using InitOptFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using CopyOptFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t);

    static constexpr const char* kHdrPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\descriptor.pb.h";

    auto hashHdr = [&]() -> std::uint32_t {
        std::uint32_t h = 0x811C9DC5u;
        for (const char* p = kHdrPath; *p; ++p) h = 16777619u * (h ^ static_cast<std::uint8_t>(*p));
        return h;
    };

    const auto* srcStr = *reinterpret_cast<const std::uint64_t* const*>(src);
    *reinterpret_cast<std::uint32_t*>(dst + 16) |= 1u;
    auto** dstPtr = reinterpret_cast<std::uint64_t**>(dst + 24);
    const auto* emptyStr = *reinterpret_cast<const std::uint64_t* const*>(0x142CB1008ULL);
    if (*dstPtr == emptyStr) {
        std::uint8_t* mem = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40ULL, 11u, kHdrPath, hashHdr(), 4451);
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

    *reinterpret_cast<std::uint32_t*>(dst + 16) |= 2u;
    *reinterpret_cast<std::uint32_t*>(dst + 40) = *reinterpret_cast<const std::uint32_t*>(src + 16);

    std::uint64_t defOpt = reinterpret_cast<GetDefFn>(0x142249E90ULL)();
    std::uint64_t srcOpt = *reinterpret_cast<const std::uint64_t*>(src + 32);
    if (srcOpt == defOpt) {
        return defOpt;
    }

    *reinterpret_cast<std::uint32_t*>(dst + 16) |= 4u;
    std::uint64_t dstOpt = *reinterpret_cast<const std::uint64_t*>(dst + 32);
    if (!dstOpt) {
        std::uint8_t* mem = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(96ULL, 11u, kHdrPath, hashHdr(), 4548);
        if (mem) {
            dstOpt = reinterpret_cast<InitOptFn>(0x142235C20ULL)(mem);
        }
        *reinterpret_cast<std::uint64_t*>(dst + 32) = dstOpt;
    }
    return reinterpret_cast<CopyOptFn>(0x14223B660ULL)(dstOpt, srcOpt);
}
