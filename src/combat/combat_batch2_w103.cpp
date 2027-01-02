#include "wow/combat.h"

#include <cstddef>
#include <cstdint>

namespace wow {

// 0x14127EC10 (720B) - UnitCombatLog_ResolveUnitName
std::uint64_t Combat_UnitCombatLog_ResolveUnitName(std::uint64_t mgr, std::uint64_t* entry, std::uint64_t* outRealm, std::uint8_t* outFlag, char requestIfMissing) {
    using GetRecFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, int, void*);
    using LockFn = void(__fastcall*)(std::uint64_t);
    using GetNameStrFn = std::uint64_t(__fastcall*)(std::uint64_t, int);
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetUnitNameFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t*, int, int);
    using CacheLookupFn = std::uint64_t(__fastcall*)(std::uint64_t, const void*, std::uint64_t, std::uint64_t*);
    using CacheLookup2Fn = std::uint64_t(__fastcall*)(std::uint64_t, const void*, const void*, std::uint64_t, std::uint64_t*, std::uint64_t);
    using RealmLookupFn = std::uint8_t*(__fastcall*)(std::uint64_t, int, void*, int, int);
    using UnknownNameFn = std::uint64_t(__fastcall*)();

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitCombatLog_C.cpp";
    auto* d = reinterpret_cast<std::uint32_t*>(entry);
    std::uint64_t name = 0;

    switch (d[11]) {
        case 1: {
            std::uint64_t cb = requestIfMissing ? 0x14127C0B0ULL : 0ULL;
            std::uint64_t rec = reinterpret_cast<CacheLookupFn>(0x1409BC490ULL)(0x142B8DE90ULL, d + 6, cb, entry);
            if (rec) {
                name = rec + 1;
                if (outRealm) {
                    std::uint64_t tmp[2]{0, 0};
                    std::uint8_t* r = reinterpret_cast<RealmLookupFn>(0x1409BB9D0ULL)(0x142B8DEE8ULL, static_cast<int>(*reinterpret_cast<const std::uint32_t*>(rec + 64)), tmp, 0, 0);
                    if (r) {
                        *outRealm = reinterpret_cast<std::uint64_t>(r + 264);
                        if (outFlag) *outFlag = *r;
                    }
                }
            }
            break;
        }
        case 2: {
            std::uint64_t obj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(d + 6, 8, kSrc, 2656);
            if (obj) {
                name = reinterpret_cast<GetUnitNameFn>(0x1412CFB60ULL)(obj, outRealm, 1, 0);
            } else {
                std::uint64_t cb = requestIfMissing ? 0x14127C320ULL : 0ULL;
                name = reinterpret_cast<CacheLookupFn>(0x1409C0920ULL)(0x142B8E100ULL, d + 6, cb, entry);
            }
            break;
        }
        case 3: {
            std::uint64_t cb = requestIfMissing ? 0x14127C320ULL : 0ULL;
            std::uint64_t rec = reinterpret_cast<CacheLookup2Fn>(0x1406F0840ULL)(0x142B8DF20ULL, d + 10, d + 6, cb, entry, 0x141276AA0ULL);
            if (rec && *reinterpret_cast<const std::uint32_t*>(rec + 256)) {
                name = *reinterpret_cast<const std::uint64_t*>(rec + 248);
            }
            break;
        }
        case 4: {
            std::uint64_t cb = requestIfMissing ? 0x14127C320ULL : 0ULL;
            std::uint64_t rec = reinterpret_cast<CacheLookup2Fn>(0x1406F2250ULL)(0x142B8DF70ULL, d + 10, d + 6, cb, entry, 0);
            if (rec) name = *reinterpret_cast<const std::uint64_t*>(rec + 224);
            break;
        }
        case 5: {
            std::uint8_t dummy = 0;
            std::uint64_t rec = reinterpret_cast<GetRecFn>(0x140884F80ULL)(0x142CFC4B0ULL, d[10], 0, &dummy);
            if (rec) {
                reinterpret_cast<LockFn>(0x1407E4C60ULL)(rec);
                name = reinterpret_cast<GetNameStrFn>(0x14070DE90ULL)(rec, 0);
                reinterpret_cast<LockFn>(0x1407E4E60ULL)(rec);
            }
            break;
        }
        default: break;
    }

    if (name) return name;
    std::uint64_t fallback = reinterpret_cast<UnknownNameFn>(0x14095DD70ULL)();
    if (requestIfMissing) {
        std::uint32_t bit = d[12];
        std::uint32_t& mask = *reinterpret_cast<std::uint32_t*>(mgr + 24);
        if ((mask & bit) == 0u) {
            mask |= bit;
            if (entry[0]) {
                std::uint64_t prev = entry[1];
                std::uint64_t* prevPtr = ((prev & 1u) || !prev)
                    ? reinterpret_cast<std::uint64_t*>(prev & ~1ULL)
                    : reinterpret_cast<std::uint64_t*>(prev + static_cast<std::int64_t>(static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(entry))) - *reinterpret_cast<const std::int32_t*>(entry[0] + 8));
                *prevPtr = entry[0];
                *reinterpret_cast<std::uint64_t*>(entry[0] + 8) = entry[1];
                entry[0] = 0;
                entry[1] = 0;
            }
            auto**& gHead = *reinterpret_cast<std::uint64_t***>(0x142BA73C0ULL);
            entry[0] = reinterpret_cast<std::uint64_t>(gHead);
            entry[1] = reinterpret_cast<std::uint64_t>(gHead[1]);
            gHead[1][0] = reinterpret_cast<std::uint64_t>(entry);
            gHead = reinterpret_cast<std::uint64_t**>(entry);
        }
    }
    return fallback;
}

} // namespace wow
