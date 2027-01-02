#include "wow/inventory.h"

#include <cstdint>

// 0x14132ACE0 (742B) - Item_C_GetEffectiveItemLevel
std::uint32_t __fastcall Item_C_GetEffectiveItemLevel(std::uint64_t* item) {
    using GetCacheFn = std::uint64_t(__fastcall*)(const void*, std::uint32_t, std::uint64_t, std::uint8_t*);
    using TouchFn = void(__fastcall*)(std::uint64_t);
    using GetScaleFn = std::uint64_t(__fastcall*)(std::uint64_t*);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using IsScaledFn = std::uint8_t(__fastcall*)(std::uint64_t*);
    using GetUnitLvlFn = std::int32_t(__fastcall*)(std::uint8_t*, std::uint64_t);
    using GetPropFn = const std::uint32_t*(__fastcall*)(std::uint64_t*, std::uint64_t);
    using CalcLvlFn = std::int32_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t);
    using DbGetFn = std::uint64_t(__fastcall*)(const void*, std::uint32_t, std::uint32_t, std::uint8_t*);
    using GetBonusFn = std::uint8_t(__fastcall*)(std::uint64_t);
    using CheckChainFn = std::uint8_t(__fastcall*)(std::uint8_t*);
    using GetChainDeltaFn = std::int32_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using GetMapIdFn = std::uint32_t(__fastcall*)();
    using CheckClampFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t);
    using SelfFn = std::uint32_t(__fastcall*)(std::uint8_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Item_C.cpp";

    std::uint8_t dummy = 0u;
    std::uint32_t itemId = *reinterpret_cast<const std::uint32_t*>(item[2] + 16);
    std::uint64_t rec = reinterpret_cast<GetCacheFn>(0x140885B80ULL)(reinterpret_cast<const void*>(0x142CFD0B0ULL), itemId, 0ULL, &dummy);
    if (!rec) {
        return 0u;
    }
    reinterpret_cast<TouchFn>(0x1407E5860ULL)(rec);
    reinterpret_cast<TouchFn>(0x1407E5A60ULL)(rec);

    std::uint64_t scaleCtx = reinterpret_cast<GetScaleFn>(0x1409AB0E0ULL)(item + 296);
    if (!scaleCtx) {
        return 0u;
    }

    auto getObj = reinterpret_cast<GetObjFn>(0x141485370ULL);
    if ((*reinterpret_cast<const std::uint32_t*>(item[49] + 92) & 0x80000u) != 0u) {
        std::uint8_t* wrap = getObj(reinterpret_cast<const void*>(item[49] + 32), 2ULL, kSrcPath, 2589ULL);
        if (wrap) {
            return reinterpret_cast<SelfFn>(0x14132B8E0ULL)(wrap);
        }
    }

    std::uint32_t dropLvl = 0u;
    std::int32_t maxLvl = 0, reqLvl = 0, minLvl = 0;
    std::uint8_t* owner = getObj(reinterpret_cast<const void*>(item[49]), 16ULL, kSrcPath, 2600ULL);
    if (owner) {
        const auto* oDesc = *reinterpret_cast<const std::uint32_t* const*>(owner + 392);
        dropLvl = oDesc[73];
        maxLvl = static_cast<std::int32_t>(oDesc[191]);
        reqLvl = static_cast<std::int32_t>(oDesc[190]);
        minLvl = static_cast<std::int32_t>(oDesc[192]);
        if (reinterpret_cast<IsScaledFn>(0x141330AD0ULL)(item) != 0u && (owner[59336] & 1u) != 0u) {
            minLvl = reinterpret_cast<GetUnitLvlFn>(0x1412CBFB0ULL)(owner, 480ULL);
            maxLvl = minLvl;
        }
    }

    auto getProp = reinterpret_cast<GetPropFn>(0x141328250ULL);
    std::uint32_t contentLvl = *getProp(item + 293, 9ULL);
    if (contentLvl == 0u) {
        contentLvl = dropLvl;
    }

    std::int32_t baseLvl = reinterpret_cast<CalcLvlFn>(0x14070DDE0ULL)(scaleCtx, itemId, contentLvl);
    std::int32_t effLvl = baseLvl;

    std::uint32_t upgradeId = *getProp(item + 293, 2ULL);
    std::uint64_t upgRec = reinterpret_cast<DbGetFn>(0x1408644B0ULL)(reinterpret_cast<const void*>(0x142CD6120ULL), upgradeId, 0u, &dummy);
    if (upgRec) {
        effLvl += reinterpret_cast<GetBonusFn>(0x141328370ULL)(upgRec);
    }

    if (owner && reinterpret_cast<CheckChainFn>(0x141256528ULL)(owner) != 0u) {
        effLvl += reinterpret_cast<GetChainDeltaFn>(0x14070EB80ULL)(scaleCtx, itemId);
    }

    if (*reinterpret_cast<const std::uint8_t*>(scaleCtx + 351) != 0u) {
        if (maxLvl != 0 && (reqLvl == 0 || baseLvl >= reqLvl) && effLvl > maxLvl) {
            effLvl = maxLvl;
        }
        if (minLvl != 0) {
            std::uint32_t mapId = reinterpret_cast<GetMapIdFn>(0x141484AB0ULL)();
            if (reinterpret_cast<CheckClampFn>(0x14070EDA0ULL)(scaleCtx, mapId) == 0u && effLvl < minLvl) {
                effLvl = minLvl;
            }
        }
    }

    return (effLvl < 1) ? 1u : static_cast<std::uint32_t>(effLvl);
}
