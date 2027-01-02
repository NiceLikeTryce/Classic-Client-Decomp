#include "wow/world.h"

#include <cstdint>

namespace wow {

// 0x141483F10 (382B) - ObjectMgrClient_FindCorpseByOwner
std::uint64_t World_ObjectMgrClient_FindCorpseByOwner(const std::uint64_t* ownerGuid) {
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using SetGuidFn = void(__fastcall*)(std::uint64_t, std::uint64_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\ObjectMgrClient\\ObjectMgrClient.cpp";
    std::uint64_t gMgr = *reinterpret_cast<const std::uint64_t*>(0x142FD36A8ULL);
    if (!gMgr) return 0;

    std::uint64_t player = reinterpret_cast<LookupObjFn>(0x141484770ULL)(ownerGuid, 16, kSrc, 3202);
    if (player) {
        std::uint64_t cGuid[2]{
            *reinterpret_cast<const std::uint64_t*>(player + 73272),
            *reinterpret_cast<const std::uint64_t*>(player + 73280),
        };
        std::uint64_t corpse = reinterpret_cast<LookupObjFn>(0x141484770ULL)(cGuid, 256, kSrc, 3204);
        if (corpse) {
            const auto* desc = *reinterpret_cast<const std::uint64_t**>(corpse + 384);
            if (desc[0] == ownerGuid[0] && desc[1] == ownerGuid[1] &&
                (reinterpret_cast<const std::uint8_t*>(desc)[132] & 1u) == 0u) {
                return corpse;
            }
        }
    }

    std::uint64_t node = *reinterpret_cast<const std::uint64_t*>(gMgr + 24);
    int linkOff = *reinterpret_cast<const int*>(gMgr + 8);
    while (node && (node & 1u) == 0u) {
        std::uint64_t next = *reinterpret_cast<const std::uint64_t*>(node + linkOff + 8);
        std::uint8_t typeId = *reinterpret_cast<const std::uint8_t*>(node + 32);
        if (reinterpret_cast<const std::uint32_t*>(0x1427BD3C0ULL)[typeId] & 0x100u) {
            const auto* desc = *reinterpret_cast<const std::uint64_t**>(node + 384);
            if (desc[0] == ownerGuid[0] && desc[1] == ownerGuid[1] &&
                (reinterpret_cast<const std::uint8_t*>(desc)[132] & 1u) == 0u) {
                if (player) {
                    reinterpret_cast<SetGuidFn>(0x1412556D0ULL)(player, *reinterpret_cast<const std::uint64_t*>(node + 16));
                }
                return node;
            }
        }
        node = next;
    }
    return 0;
}

// 0x141A671D0 (369B) - WorldScene_CreateMapLayer
std::uint64_t World_WorldScene_CreateMapLayer(std::uint64_t scene, std::uint32_t slot, std::uint32_t mapId, char flag4, std::uint8_t flag5, int arg6, char arg7) {
    using AllocFn = std::uint64_t(__fastcall*)(int, int, const char*, int, int, int);
    using CtorFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint64_t, std::uint32_t);
    using SetCamFn = void(__fastcall*)(std::uint64_t, std::uint64_t);
    using LoadAFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint8_t, int, char);
    using LoadBFn = std::uint64_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint8_t);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\WorldScene.cpp";
    std::uint32_t hash = 0x811C9DC5u;
    const char* p = kSrc + 1;
    int ch = 68;
    do {
        hash = 16777619u * (hash ^ static_cast<std::uint32_t>(ch));
        ch = static_cast<unsigned char>(*p++);
    } while (ch);

    std::uint64_t raw = reinterpret_cast<AllocFn>(0x14020B0A0ULL)(1344, 39, kSrc, static_cast<int>(hash), 887, 0);
    std::uint64_t layer = reinterpret_cast<CtorFn>(0x141AAA490ULL)(raw, scene, slot);
    *reinterpret_cast<std::uint64_t*>(scene + 8ULL * slot + 16) = layer;

    std::uint64_t* link = layer
        ? reinterpret_cast<std::uint64_t*>(layer + *reinterpret_cast<const int*>(0x142BC4800ULL))
        : reinterpret_cast<std::uint64_t*>(0x142BC4808ULL);
    std::uint64_t next = link[0];
    if (next) {
        std::uint64_t prev = link[1];
        std::uint64_t* prevPtr = ((prev & 1u) || !prev)
            ? reinterpret_cast<std::uint64_t*>(prev & ~1ULL)
            : reinterpret_cast<std::uint64_t*>(prev + static_cast<std::int64_t>(static_cast<std::int32_t>(reinterpret_cast<std::uintptr_t>(link))) - *reinterpret_cast<const std::int32_t*>(next + 8));
        *prevPtr = next;
        *reinterpret_cast<std::uint64_t*>(next + 8) = prev;
        link[0] = 0;
        link[1] = 0;
    }
    auto*& gHead = *reinterpret_cast<std::uint64_t**>(0x142BC4808ULL);
    link[0] = reinterpret_cast<std::uint64_t>(gHead);
    link[1] = gHead[1];
    gHead[1] = layer;
    gHead = link;

    reinterpret_cast<SetCamFn>(0x141AFDE60ULL)(layer, scene + 1060);
    if (flag4) {
        return reinterpret_cast<LoadAFn>(0x141AB0C60ULL)(layer, mapId, flag5, arg6, arg7);
    }
    return reinterpret_cast<LoadBFn>(0x141AACDB0ULL)(layer, mapId, slot != 0 ? 1 : 0);
}

} // namespace wow
