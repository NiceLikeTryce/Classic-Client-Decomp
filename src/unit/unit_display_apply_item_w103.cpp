#include "wow/unit.h"

#include <cstdint>
#include <cstring>

// 0x1413F7D80 (890B) - UnitDisplay_ApplyItemVisual
std::uint8_t __fastcall UnitDisplay_ApplyItemVisual(std::uint8_t* self, std::uint32_t itemId, std::int32_t slot) {
    using GetMapFn = std::uint64_t(__fastcall*)(void*, std::int32_t*);
    using HasVisFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using RemoveVisFn = void(__fastcall*)(std::uint8_t*, std::uint64_t);
    using ReleaseVisFn = std::uint64_t(__fastcall*)(std::uint64_t);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);
    using DbGetFn = std::uint64_t(__fastcall*)(const void*, std::uint32_t, std::uint32_t, void*);
    using DbGetU32Fn = std::uint32_t(__fastcall*)(std::uint64_t);
    using HasAppearFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using AllocIdFn = void(__fastcall*)(std::int32_t*, std::uint64_t);
    using InitBigFn = void(__fastcall*)(void*);
    using BuildVisFn = void(__fastcall*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::int32_t);
    using GetFlagsFn = std::uint16_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using ApplyVisFn = void(__fastcall*)(std::uint8_t*, void*);
    using DestroyVisFn = void(__fastcall*)(void*);
    using TouchRecFn = void(__fastcall*)(std::uint64_t);

    static constexpr const char* kNodeType =
        ".?AU?$chained_hash_node@U?$pair@$$CBW4INVENTORY_SLOTS@@VVisualInstanceID@@@blz@@@blz@@";

    auto* map = reinterpret_cast<std::uint64_t*>(self + 536);
    auto getMap = reinterpret_cast<GetMapFn>(0x1413DCBF0ULL);
    std::uint64_t res = 0ULL;

    std::uint64_t curEntry = getMap(map, &slot);
    if (reinterpret_cast<HasVisFn>(0x140290120ULL)(curEntry) != 0u) {
        reinterpret_cast<RemoveVisFn>(0x1412938E0ULL)(self, getMap(map, &slot));
        res = reinterpret_cast<ReleaseVisFn>(0x14033EDF0ULL)(getMap(map, &slot));
        std::uint64_t bucketsPtr = map[1];
        if (bucketsPtr) {
            std::uint64_t h = static_cast<std::uint64_t>(static_cast<std::int64_t>(slot));
            h ^= h >> 33;
            h *= 0xFF51AFD7ED558CCDULL;
            h ^= h >> 33;
            h *= 0xC4CEB9FE1A85EC53ULL;
            h ^= h >> 33;
            std::uint64_t idx = (map[0] - 1ULL) & h;
            auto** link = reinterpret_cast<std::uint64_t**>(bucketsPtr + idx * 8ULL);
            while (*link) {
                if (*reinterpret_cast<const std::int32_t*>(reinterpret_cast<const std::uint8_t*>(*link) + 8) == slot) {
                    break;
                }
                link = reinterpret_cast<std::uint64_t**>(*link);
            }
            if (*link) {
                std::uint64_t* node = *link;
                auto* next = reinterpret_cast<std::uint64_t*>(node[0]);
                reinterpret_cast<FreeFn>(0x14020BD90ULL)(node, kNodeType, 0xFFFFFFFAULL);
                *link = next;
                --map[2];
            }
        }
    }

    if (self[200] != 0u) {
        return static_cast<std::uint8_t>(res);
    }

    std::uint8_t foundFlag = 0u;
    auto dbGet = reinterpret_cast<DbGetFn>(0x1408644B0ULL);
    std::uint64_t itemRec = dbGet(reinterpret_cast<const void*>(0x142CD1970ULL), itemId, 0u, &foundFlag);
    if (!itemRec) {
        return 0u;
    }

    std::uint32_t appearId = reinterpret_cast<DbGetU32Fn>(0x1409FFC80ULL)(itemRec);
    const void* appearDb = *reinterpret_cast<const void* const*>(0x142CD4600ULL);
    if (reinterpret_cast<HasAppearFn>(0x14086A700ULL)(reinterpret_cast<std::uint64_t>(appearDb), appearId) == 0u) {
        return 0u;
    }

    std::int32_t visId = 0;
    reinterpret_cast<AllocIdFn>(0x141407920ULL)(&visId, 16ULL);

    struct VisReq {
        std::uint32_t f0[28];
        std::uint8_t guid[16];
        std::uint8_t pad0[16];
        std::int32_t instId;
        std::uint8_t pad1[16];
        std::uint32_t flags;
        std::int32_t v28;
        std::uint64_t v29;
        std::uint8_t v30[16];
        std::uint8_t pad2[93];
        std::uint8_t flag38;
        std::uint8_t pad3[64];
    };
    VisReq req{};
    std::uint8_t bigBuf[32]{};
    reinterpret_cast<InitBigFn>(0x14022E870ULL)(bigBuf);

    std::uint32_t modAppear = reinterpret_cast<DbGetU32Fn>(0x1409FFC80ULL)(itemRec);
    const void* defDb = *reinterpret_cast<const void* const*>(0x142CD4BD0ULL);
    std::uint64_t defRec = dbGet(defDb, 0u, 0u, &foundFlag);
    if (defRec) {
        reinterpret_cast<TouchRecFn>(0x142377510ULL)(defRec);
    }

    std::uint64_t appearRec = dbGet(appearDb, modAppear, 0u, &foundFlag);
    if (appearRec) {
        reinterpret_cast<BuildVisFn>(0x141289B80ULL)(&req, 0u, 0u, modAppear, 2);
        std::memcpy(req.guid, self + 8, 16);
        req.instId = visId;
        req.flag38 = (reinterpret_cast<GetFlagsFn>(0x1406067F0ULL)(appearRec, 0ULL) & 0x800u) ? 0u : 1u;
        req.flags = 0x1000u;
        reinterpret_cast<ApplyVisFn>(0x14129B700ULL)(self, &req);
        reinterpret_cast<DestroyVisFn>(0x141289F40ULL)(&req);
    }

    *reinterpret_cast<std::int32_t*>(getMap(map, &slot)) = visId;
    return static_cast<std::uint8_t>(visId);
}
