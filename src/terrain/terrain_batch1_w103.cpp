#include "wow/terrain.h"

#include <cstdint>

namespace wow {

// 0x141A84030 (383B) - MapChunkBuf_UpdateCacheLink
std::uint64_t Terrain_MapChunkBuf_UpdateCacheLink(std::uint64_t entry) {
    using AllocFn = std::uint64_t(__fastcall*)(int, int, const char*, int, int, int);
    using NowFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using EvictFn = std::uint64_t(__fastcall*)(std::uint64_t);

    auto unlinkNode = [](std::uint64_t* node) {
        std::uint64_t next = node[0];
        if (!next) return;
        std::uint64_t prev = node[1];
        std::uint64_t* prevPtr = ((prev & 1u) || !prev)
            ? reinterpret_cast<std::uint64_t*>(prev & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prev + static_cast<std::int64_t>(static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(node))) - *reinterpret_cast<const std::int32_t*>(next + 8));
        *prevPtr = next;
        *reinterpret_cast<std::uint64_t*>(next + 8) = prev;
        node[0] = 0;
        node[1] = 0;
    };

    if (*reinterpret_cast<const std::uint8_t*>(entry) & 1u) {
        std::uint64_t bucket = *reinterpret_cast<const std::uint64_t*>(0x142BC4A20ULL);
        int k0 = *reinterpret_cast<const int*>(entry + 8);
        int k1 = *reinterpret_cast<const int*>(entry + 12);
        while (bucket && (bucket & 1u) == 0u) {
            if (*reinterpret_cast<const int*>(bucket) == k0 && *reinterpret_cast<const int*>(bucket + 4) == k1) {
                break;
            }
            bucket = *reinterpret_cast<const std::uint64_t*>(bucket + 40);
        }
        if (!bucket || (bucket & 1u)) {
            constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapChunkBuf.cpp";
            std::uint32_t hash = 0x811C9DC5u;
            const char* p = kSrc + 1;
            int ch = 68;
            do {
                hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
                ch = static_cast<unsigned char>(*p++);
            } while (ch);

            bucket = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(48, 39, kSrc, static_cast<int>(hash), 156, 0);
            *reinterpret_cast<int*>(bucket + 8) = 32;
            *reinterpret_cast<std::uint64_t*>(bucket + 16) = bucket + 16;
            *reinterpret_cast<std::uint64_t*>(bucket + 24) = (bucket + 16) | 1ULL;
            *reinterpret_cast<std::uint64_t*>(bucket + 32) = 0;
            *reinterpret_cast<std::uint64_t*>(bucket + 40) = 0;
            *reinterpret_cast<int*>(bucket + 0) = k0;
            *reinterpret_cast<int*>(bucket + 4) = k1;

            int bOff = *reinterpret_cast<const int*>(0x142BC4A10ULL);
            auto* bLink = reinterpret_cast<std::uint64_t*>(bucket + bOff);
            unlinkNode(bLink);
            auto*& gHead = *reinterpret_cast<std::uint64_t**>(0x142BC4A18ULL);
            bLink[0] = reinterpret_cast<std::uint64_t>(gHead);
            bLink[1] = gHead[1];
            gHead[1] = bucket;
            gHead = bLink;
        }

        auto* eLink = reinterpret_cast<std::uint64_t*>(entry + *reinterpret_cast<const int*>(bucket + 8));
        unlinkNode(eLink);
        std::uint64_t bNext = *reinterpret_cast<const std::uint64_t*>(bucket + 16);
        eLink[0] = bNext;
        eLink[1] = *reinterpret_cast<const std::uint64_t*>(bNext + 8);
        *reinterpret_cast<std::uint64_t*>(bNext + 8) = entry;
        *reinterpret_cast<std::uint64_t*>(bucket + 16) = reinterpret_cast<std::uint64_t>(eLink);
        std::uint64_t stamp = reinterpret_cast<NowFn>(0x14097AAB0ULL)(bNext);
        *reinterpret_cast<std::uint32_t*>(entry + 4) = static_cast<std::uint32_t>(stamp);
        return stamp;
    }

    unlinkNode(reinterpret_cast<std::uint64_t*>(entry + 32));
    return reinterpret_cast<EvictFn>(0x141B07780ULL)(entry);
}

} // namespace wow
