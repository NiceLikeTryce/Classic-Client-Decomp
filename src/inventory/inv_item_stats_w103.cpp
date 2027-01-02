#include "wow/inventory.h"

#include <cstdint>
#include <cstring>

// 0x141333F50 (598B) - Item_RefreshDynamicStats
void __fastcall Item_RefreshDynamicStats(std::uint8_t* item) {
    using GetListFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using ReserveArrFn = void(__fastcall*)(void*);
    using AppendArrFn = void(__fastcall*)(void*, std::uint64_t, std::uint64_t, const std::int32_t*);
    using CalcStatsFn = void(__fastcall*)(void*, std::uint32_t, std::uint32_t, std::int32_t, const std::int32_t*);
    using CompareStatsFn = std::uint8_t(__fastcall*)(std::uint8_t*, const void*);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using NotifyIdFn = void(__fastcall*)(std::uint32_t);
    using NotifyGuidFn = void(__fastcall*)(const std::uint64_t*);
    using NotifyVoidFn = void(__fastcall*)();
    using EquipDirtyFn = void(__fastcall*)(std::uint8_t*, const std::uint64_t*, std::uint32_t);
    using FreeFn = void(__fastcall*)(void*, const char*, std::uint64_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Item_C.cpp";

    struct BonusArray {
        std::int32_t inlineOrCount[2];
        std::int32_t* heapPtr;
        std::int32_t pad[13];
        std::int32_t count;
    } bonus{};

    std::uint64_t listObj = reinterpret_cast<GetListFn>(0x1411F4660ULL)(item + 384);
    std::uint64_t* const* lVtbl = *reinterpret_cast<std::uint64_t* const* const*>(reinterpret_cast<void*>(listObj));
    const auto* src = reinterpret_cast<const std::int32_t*(__fastcall*)(std::uint64_t)>(lVtbl[12])(listObj);
    std::uint32_t count = reinterpret_cast<std::uint32_t(__fastcall*)(std::uint64_t)>(lVtbl[2])(listObj);

    if (count <= 16u) {
        for (std::uint32_t i = 0; i < count; ++i) {
            bonus.inlineOrCount[i] = src[i];
        }
        bonus.count = static_cast<std::int32_t>(count);
    } else {
        reinterpret_cast<ReserveArrFn>(0x141329D10ULL)(&bonus);
        reinterpret_cast<AppendArrFn>(0x1406F2390ULL)(&bonus, count, 4ULL, src);
    }

    std::uint64_t* const* iVtbl = *reinterpret_cast<std::uint64_t* const* const*>(item);
    reinterpret_cast<void(__fastcall*)(std::uint8_t*, void*)>(iVtbl[107])(item, &bonus);

    std::int32_t bonusCount = bonus.count;
    const std::int32_t* bonusData = bonus.inlineOrCount;
    if (bonusCount == -1) {
        bonusData = bonus.heapPtr;
        bonusCount = bonus.inlineOrCount[0];
    }

    const auto* itemDesc = *reinterpret_cast<const std::uint8_t* const*>(item + 16);
    const auto* itemData = *reinterpret_cast<const std::uint8_t* const*>(item + 392);
    std::uint8_t stats[72]{};
    reinterpret_cast<CalcStatsFn>(0x1409A6300ULL)(
        stats,
        *reinterpret_cast<const std::uint32_t*>(itemDesc + 16),
        *reinterpret_cast<const std::uint32_t*>(itemData + 276),
        bonusCount,
        bonusData);

    if (!reinterpret_cast<CompareStatsFn>(0x1409A65E0ULL)(item + 2368, stats)) {
        std::memcpy(item + 2368, stats, 72);
        if ((*reinterpret_cast<const std::uint32_t*>(item + 332) & 0x40000u) != 0u) {
            std::uint64_t ownerGuid[2]{};
            std::memcpy(ownerGuid, itemData, 16);
            std::uint8_t* owner = reinterpret_cast<ResolveObjFn>(0x141485370ULL)(ownerGuid, 32ULL, kSrcPath, 3327);
            if (owner) {
                const auto* guid = reinterpret_cast<const std::uint64_t*>(itemDesc);
                reinterpret_cast<NotifyIdFn>(0x141769580ULL)(*reinterpret_cast<const std::uint32_t*>(itemDesc + 16));
                reinterpret_cast<NotifyGuidFn>(0x14181B420ULL)(guid);
                reinterpret_cast<NotifyGuidFn>(0x141806210ULL)(guid);
                reinterpret_cast<NotifyGuidFn>(0x1417AEC40ULL)(guid);
                reinterpret_cast<NotifyVoidFn>(0x1417AEB20ULL)();
                reinterpret_cast<NotifyGuidFn>(0x14177CAC0ULL)(guid);

                std::uint32_t slotCount = *reinterpret_cast<const std::uint32_t*>(owner + 167904);
                const auto* slots = *reinterpret_cast<const std::uint64_t* const*>(owner + 167912);
                std::uint32_t found = static_cast<std::uint32_t>(-1);
                for (std::uint32_t i = 0; i < slotCount; ++i) {
                    if (slots[i * 2] == guid[0] && slots[i * 2 + 1] == guid[1]) {
                        found = i;
                        break;
                    }
                }
                std::uint64_t guidCopy[2]{ guid[0], guid[1] };
                reinterpret_cast<EquipDirtyFn>(0x14126E700ULL)(owner, guidCopy, found);
            }
        }
    }

    if (bonus.count == -1 && bonus.heapPtr) {
        reinterpret_cast<FreeFn>(0x14020BD90ULL)(bonus.heapPtr, ".?AV?$TSFixedArray@H$07@@", 0xFFFFFFFEULL);
    }
}
