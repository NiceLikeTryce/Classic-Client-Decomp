#include "wow/bnet.h"

#include <cstdint>

// 0x141DB3EB0 (358B) - AccountTypes_MergePartialFromCodedStream
std::uint8_t __fastcall AccountTypes_MergePartialFromCodedStream(std::uint8_t* self, std::uint8_t* input) {
    using ReadTagFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using SkipFieldFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint8_t*);
    using AllocFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t);
    using ReadBytesFn = std::uint8_t(__fastcall*)(std::uint8_t*, void*);

    static constexpr const char* kHdrPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\account_types.pb.h";

    for (;;) {
        std::uint32_t tag = 0u;
        auto* cur = *reinterpret_cast<const std::uint8_t* const*>(input + 8);
        auto* end = *reinterpret_cast<const std::uint8_t* const*>(input + 16);
        if (cur < end && static_cast<std::int8_t>(*cur) > 0) {
            tag = *cur;
            *reinterpret_cast<std::uint32_t*>(input + 32) = tag;
            *reinterpret_cast<const std::uint8_t**>(input + 8) = cur + 1;
        } else {
            tag = reinterpret_cast<ReadTagFn>(0x1403D0700ULL)(input);
            *reinterpret_cast<std::uint32_t*>(input + 32) = tag;
            if (tag - 1u >= 0x7Fu) {
                if (tag == 0u || (tag & 7u) == 4u) {
                    return 1u;
                }
                if (reinterpret_cast<SkipFieldFn>(0x14221DEB0ULL)(input, tag, self + 8) == 0u) {
                    return 0u;
                }
                continue;
            }
        }

        if ((tag >> 3) == 1u && tag == 10u) {
            *reinterpret_cast<std::uint32_t*>(self + 16) |= 1u;
            const auto* emptyStr = *reinterpret_cast<const std::uint64_t* const*>(0x142CB1008ULL);
            auto** dstPtr = reinterpret_cast<std::uint64_t**>(self + 24);
            if (*dstPtr == emptyStr) {
                std::uint32_t hash = 0x811C9DC5u;
                for (const char* p = kHdrPath; *p; ++p) {
                    hash = 16777619u * (hash ^ static_cast<std::uint8_t>(*p));
                }
                std::uint8_t* mem = reinterpret_cast<AllocFn>(0x14020ACE0ULL)(40ULL, 11u, kHdrPath, hash, 7520);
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
            if (reinterpret_cast<ReadBytesFn>(0x1403D1A20ULL)(input, *dstPtr) == 0u) {
                return 0u;
            }
            if (*reinterpret_cast<const std::uint64_t*>(input + 8) == *reinterpret_cast<const std::uint64_t*>(input + 16) &&
                (*reinterpret_cast<const std::uint32_t*>(input + 44) != 0u ||
                 *reinterpret_cast<const std::uint32_t*>(input + 24) == *reinterpret_cast<const std::uint32_t*>(input + 40))) {
                *reinterpret_cast<std::uint32_t*>(input + 32) = 0u;
                input[36] = 1u;
                return 1u;
            }
            continue;
        }

        if (tag == 0u || (tag & 7u) == 4u) {
            return 1u;
        }
        if (reinterpret_cast<SkipFieldFn>(0x14221DEB0ULL)(input, tag, self + 8) == 0u) {
            return 0u;
        }
    }
}
