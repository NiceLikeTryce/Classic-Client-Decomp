#include "wow/unit.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

// 0x1406FCDB9 (686B) - CommunityNameCache_HandleResponse
void Unit_CommunityNameCache_HandleResponse(std::uint64_t cacheKey, std::uint64_t pkt) {
    struct Parsed {
        std::uint8_t flag;
        std::uint8_t name[48];
        std::uint8_t pad[7];
        char* extra;
        std::uint32_t id;
        std::uint8_t data[16];
        std::uint8_t data2[16];
        std::uint64_t a, b, c;
    };
    using ParseFn = void(__fastcall*)(void*, std::uint64_t);
    using AllocFn = std::uint64_t(__fastcall*)(std::uint32_t, int, const char*, std::uint32_t, int, int);
    using FreeFn = void(__fastcall*)(std::uint64_t, std::size_t);
    using CacheInsFn = int(__fastcall*)(std::uint64_t, std::uint32_t, void*, std::uint64_t, std::uint64_t);
    using RegAliasFn = void(__fastcall*)(std::uint64_t, std::uint64_t, void*);

    auto fnv = [](const char* s) -> std::uint32_t {
        std::uint32_t h = 2166136261u;
        while (*s) h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
        return h;
    };

    Parsed p{};
    reinterpret_cast<ParseFn>(0x1406FD0C0ULL)(&p, pkt);

    std::uint64_t tbl = *reinterpret_cast<const std::uint64_t*>(0x142B8DEF8ULL);
    if (tbl) {
        std::uint64_t h = static_cast<std::uint64_t>(p.id);
        h = 0xFF51AFD7ED558CCDULL * h;
        h = 0xC4CEB9FE1A85EC53ULL * (h ^ (h >> 33));
        h ^= (h >> 33);
        std::uint64_t cap = *reinterpret_cast<const std::uint64_t*>(0x142B8DEF0ULL);
        auto** slot = reinterpret_cast<std::uint64_t**>(tbl + 8ULL * (h & (cap - 1)));
        for (std::uint64_t* it = *slot; it; slot = reinterpret_cast<std::uint64_t**>(it), it = reinterpret_cast<std::uint64_t*>(*it)) {
            if (*reinterpret_cast<const std::uint32_t*>(it + 1) == p.id) break;
        }
        std::uint64_t node = reinterpret_cast<std::uint64_t>(*slot);
        if (node && (*reinterpret_cast<const std::uint8_t*>(node + 592) & 1u)) {
            reinterpret_cast<RegAliasFn>(0x1406FC110ULL)(0x142B8E230ULL, cacheKey, &p);
            reinterpret_cast<FreeFn>(0x14020A260ULL)(reinterpret_cast<std::uint64_t>(p.extra), 325);
            return;
        }
    }

    constexpr const char* kSrc1 = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBCacheCommunityName.cpp";
    constexpr const char* kSrc2 = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Game\\GameClient\\CommunityNameCache.h";
    auto fAlloc = reinterpret_cast<AllocFn>(0x14020B0A0ULL);
    auto fFree = reinterpret_cast<FreeFn>(0x14020A260ULL);

    std::uint64_t rec = fAlloc(128, 36, kSrc1, fnv(kSrc1), 56, 0);
    std::memcpy(reinterpret_cast<void*>(rec), &p.flag, 49);
    std::memcpy(reinterpret_cast<void*>(rec + 72), p.data, 16);
    *reinterpret_cast<std::uint64_t*>(rec + 56) = 0;

    if (p.extra) {
        std::uint64_t ext = fAlloc(325, 3, kSrc2, fnv(kSrc2), 72, 0);
        *reinterpret_cast<std::uint64_t*>(rec + 56) = ext;
        if (ext) {
            for (int i = 0; i < 5; ++i) {
                std::strncpy(reinterpret_cast<char*>(ext + 65 * i), p.extra + 65 * i, 64);
                *reinterpret_cast<char*>(ext + 65 * i + 64) = '\0';
            }
        }
    }

    std::memcpy(reinterpret_cast<void*>(rec + 88), p.data2, 16);
    *reinterpret_cast<std::uint64_t*>(rec + 104) = p.a;
    *reinterpret_cast<std::uint64_t*>(rec + 112) = p.b;
    *reinterpret_cast<std::uint64_t*>(rec + 120) = p.c;
    *reinterpret_cast<std::uint32_t*>(rec + 64) = p.id;

    std::uint8_t dummy[16]{};
    if (reinterpret_cast<CacheInsFn>(0x1409BB9D0ULL)(0x142B8DEE8ULL, p.id, dummy, 0x1406FDF50ULL, rec)) {
        fFree(*reinterpret_cast<const std::uint64_t*>(rec + 56), 325);
        fFree(rec, 128);
        reinterpret_cast<RegAliasFn>(0x1406FC110ULL)(0x142B8E230ULL, cacheKey, &p);
    }
    fFree(reinterpret_cast<std::uint64_t>(p.extra), 325);
}

} // namespace wow
