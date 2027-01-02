#include "wow/inventory.h"

#include <cstdint>

namespace wow {

// 0x1413318A0 (460B) - Item_C_NotifyUseByGuid
std::uint64_t Inv_Item_C_NotifyUseByGuid(const void* guid) {
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using NotifyFn = void(__fastcall*)(std::uint64_t);

    std::uint64_t obj = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
        guid, 2, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Item_C.cpp", 589);
    if (obj) {
        reinterpret_cast<NotifyFn>(0x141333350ULL)(obj);
    }
    return 1;
}

// 0x14132A430 (446B) - Item_C_OnDestroy
void Inv_Item_C_OnDestroy(std::uint64_t item) {
    using ClearFn = void(__fastcall*)();
    using ClearSlotFn = void(__fastcall*)(std::uint8_t, std::uint64_t, std::uint64_t);
    using RemoveFn = void(__fastcall*)(const std::uint64_t*);
    using GetGuidFn = const std::uint64_t*(__fastcall*)(std::uint64_t*);
    using ResetSlotFn = void(__fastcall*)(std::uint64_t);
    using ClearGuidFn = void(__fastcall*)(const std::uint64_t*, std::uint64_t);
    using ClearGuid1Fn = void(__fastcall*)(const std::uint64_t*);
    using RemoveCacheFn = void(__fastcall*)(std::uint64_t, std::uint32_t, std::uint64_t);
    using LookupObjFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using PlayerGuidFn = const std::uint64_t*(__fastcall*)();
    using RefreshU32Fn = void(__fastcall*)(std::uint32_t);
    using RefreshPtrFn = void(__fastcall*)(const std::uint64_t*);

    reinterpret_cast<ClearFn>(0x1412A3470ULL)();
    const auto* itemGuid = *reinterpret_cast<const std::uint64_t**>(item + 16);
    const auto* gSel = reinterpret_cast<const std::uint64_t*>(0x1431AE360ULL);
    if (itemGuid[0] == gSel[0] && itemGuid[1] == gSel[1]) {
        reinterpret_cast<ClearSlotFn>(0x1415D8160ULL)(1, 0, 0);
        itemGuid = *reinterpret_cast<const std::uint64_t**>(item + 16);
    }
    reinterpret_cast<RemoveFn>(0x1410C5B60ULL)(itemGuid);

    std::uint64_t tmp[2]{};
    const auto* cur = reinterpret_cast<GetGuidFn>(0x1415DC9A0ULL)(tmp);
    itemGuid = *reinterpret_cast<const std::uint64_t**>(item + 16);
    if (cur[0] == itemGuid[0] && cur[1] == itemGuid[1]) {
        reinterpret_cast<ResetSlotFn>(0x1415D6B20ULL)(1);
    }

    itemGuid = *reinterpret_cast<const std::uint64_t**>(item + 16);
    const auto* g1 = reinterpret_cast<const std::uint64_t*>(0x1431D19F0ULL);
    if (itemGuid[0] == g1[0] && itemGuid[1] == g1[1]) {
        std::uint64_t z[2]{0, 0};
        reinterpret_cast<ClearGuidFn>(0x141849250ULL)(z, 0);
        itemGuid = *reinterpret_cast<const std::uint64_t**>(item + 16);
    }
    const auto* g2 = reinterpret_cast<const std::uint64_t*>(0x1431B6400ULL);
    if (itemGuid[0] == g2[0] && itemGuid[1] == g2[1]) {
        std::uint64_t z[2]{0, 0};
        reinterpret_cast<ClearGuid1Fn>(0x14177E1D0ULL)(z);
    }

    if ((*reinterpret_cast<const std::uint8_t*>(item + 2256) & 1u) == 0) {
        std::uint32_t entryId = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint8_t**>(item + 16) + 16);
        reinterpret_cast<RemoveCacheFn>(0x1408626D0ULL)(0x142CFC4B0ULL, entryId, item);
        const auto* ownerGuid = *reinterpret_cast<const std::uint64_t**>(item + 392);
        std::uint64_t oGuid[2]{ownerGuid[0], ownerGuid[1]};
        std::uint64_t owner = reinterpret_cast<LookupObjFn>(0x141484770ULL)(
            oGuid, 16, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Item_C.cpp", 850);
        if (owner) --(*reinterpret_cast<std::int32_t*>(owner + 73168));
    }

    const auto* ownerGuid = *reinterpret_cast<const std::uint64_t**>(item + 392);
    const auto* player = reinterpret_cast<PlayerGuidFn>(0x141268770ULL)();
    if (player[0] == ownerGuid[0] && player[1] == ownerGuid[1]) {
        if (*reinterpret_cast<const std::uint32_t*>(0x1431C1E50ULL)) {
            *reinterpret_cast<std::uint8_t*>(0x1431C1E69ULL) = 1;
        }
        reinterpret_cast<ClearFn>(0x141809530ULL)();
        const auto* p = *reinterpret_cast<const std::uint8_t**>(item + 16);
        std::uint32_t entryId = *reinterpret_cast<const std::uint32_t*>(p + 16);
        reinterpret_cast<RefreshU32Fn>(0x141768980ULL)(entryId);
        reinterpret_cast<RefreshPtrFn>(0x141819F70ULL)(reinterpret_cast<const std::uint64_t*>(p));
        reinterpret_cast<RefreshU32Fn>(0x1417C74D0ULL)(entryId);
        reinterpret_cast<RefreshPtrFn>(0x1417AE040ULL)(reinterpret_cast<const std::uint64_t*>(p));
        reinterpret_cast<RefreshPtrFn>(0x14177B950ULL)(reinterpret_cast<const std::uint64_t*>(p));
    }
}

} // namespace wow
