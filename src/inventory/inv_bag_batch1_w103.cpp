#include "wow/inventory.h"

#include <cstddef>
#include <cstdint>

namespace wow {

// 0x1413CF715 (895B) - Bag_C_FindBestMatchingItem
std::uint64_t Inv_Bag_FindBestMatchingItem(
    std::uint64_t bag,
    std::uint32_t(__fastcall* pred)(const std::uint64_t*, std::uint64_t),
    std::uint64_t predCtx,
    std::uint32_t* outCount,
    const std::uint64_t* compareItem,
    const std::uint64_t* excludeGuid,
    std::uint32_t flags) {
    using GetActiveFn = std::uint64_t(__fastcall*)();
    using GetItemInfoFn = std::uint64_t(__fastcall*)(std::uint32_t, std::uint32_t, int, int, std::uint64_t);
    using CanEquipFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint8_t);
    using SlotOkFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint32_t, std::uint32_t);
    using LookupFn = std::uint64_t(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using BetterItemFn = std::uint8_t(__fastcall*)(const std::uint64_t*, const std::uint64_t*);

    constexpr const char* kSrc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Bag_C.cpp";
    struct Guid128 { std::uint64_t lo, hi; };

    const bool isBank = *reinterpret_cast<const std::uint8_t*>(bag + 32) != 0;
    if (isBank && (flags & 7u) == 0u) flags |= 7u;

    std::uint64_t player = reinterpret_cast<GetActiveFn>(0x141268AF0ULL)();
    if (!player) return 0;

    const std::uint32_t playerLvl = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(player + 59808) + 1848);
    const std::uint32_t classId = *reinterpret_cast<const std::uint32_t*>(*reinterpret_cast<const std::uint64_t*>(player + 392) + 292);
    auto fGetInfo = reinterpret_cast<GetItemInfoFn>(0x1409C3700ULL);
    auto fCanEquip = reinterpret_cast<CanEquipFn>(0x1409C3610ULL);
    auto fBetter = reinterpret_cast<BetterItemFn>(0x141330140ULL);

    auto scoreOf = [&](const std::uint64_t* item) -> int {
        if (!item) return 0;
        std::uint64_t info = fGetInfo(*reinterpret_cast<const std::uint32_t*>(item[2] + 16), classId, 0, 0, 0);
        if (!info) return 0;
        if (fCanEquip(info, playerLvl, 1)) return 2;
        return *reinterpret_cast<const std::uint8_t*>(info + 82) ? 1 : 0;
    };

    const int cmpScore = scoreOf(compareItem);
    const std::uint64_t* best = nullptr;
    int bestScore = 0;

    std::uint32_t numSlots = *reinterpret_cast<const std::uint32_t*>(bag);
    std::uint32_t slot = isBank ? 23u : 0u;
    const int* skipTbl = reinterpret_cast<const int*>(0x1427D15ACULL);
    const std::uint32_t* nextTbl = reinterpret_cast<const std::uint32_t*>(0x1427D15A8ULL);

    while (slot < numSlots) {
        if (!isBank || reinterpret_cast<SlotOkFn>(0x1413D0830ULL)(bag, slot, flags)) {
            Guid128 g{0, 0};
            if (slot < numSlots) {
                g = *reinterpret_cast<const Guid128*>(*reinterpret_cast<const std::uint64_t*>(bag + 8) + 16ULL * slot);
            }
            const auto* item = reinterpret_cast<const std::uint64_t*>(
                reinterpret_cast<LookupFn>(0x141484770ULL)(&g, 2, kSrc, 583));
            if (item && (*reinterpret_cast<const std::uint32_t*>(reinterpret_cast<const std::uint8_t*>(item) + 332) & 0x10000u) == 0u) {
                const auto* desc = reinterpret_cast<const std::uint32_t*>(item[49]);
                const bool passFilter = (flags & 0x80u) ||
                    (((desc[23] & 8u) || !desc[66] || desc[65]) && (desc[23] & 0x10u) == 0u);
                if (passFilter) {
                    using GetSubBagFn = std::uint64_t(__fastcall*)(const std::uint64_t*);
                    auto** vtbl = *reinterpret_cast<void***>(const_cast<std::uint64_t*>(item));
                    std::uint64_t subBag = reinterpret_cast<GetSubBagFn>(vtbl[106])(item);
                    const std::uint64_t* cand = item;
                    if (subBag && (flags & 0x10u) == 0u) {
                        cand = reinterpret_cast<const std::uint64_t*>(
                            Inv_Bag_FindBestMatchingItem(subBag, pred, predCtx, outCount, compareItem, excludeGuid, flags));
                    }
                    if (pred(cand, predCtx)) {
                        const auto* cg = reinterpret_cast<const std::uint64_t*>(cand[2]);
                        if (excludeGuid[0] != cg[0] || excludeGuid[1] != cg[1]) {
                            ++*outCount;
                            if (cand != compareItem) {
                                int sc = scoreOf(cand);
                                bool better = (sc == cmpScore && !best) ? true
                                    : (sc == bestScore ? (best ? (fBetter(cand, best) != 0) : true) : (sc > bestScore));
                                if (better) {
                                    bool underCap = !compareItem || (cmpScore == sc ? (fBetter(compareItem, cand) != 0) : (cmpScore > sc));
                                    if (underCap) {
                                        best = cand;
                                        bestScore = sc;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }

        if (slot < numSlots && isBank) {
            bool jumped = false;
            for (std::uint32_t i = 0; i < 7; ++i) {
                int marker = skipTbl[2 * i];
                if (i == 0) {
                    std::uint64_t pl = reinterpret_cast<GetActiveFn>(0x141268AF0ULL)();
                    int extra = pl ? *reinterpret_cast<const std::uint8_t*>(*reinterpret_cast<const std::uint64_t*>(pl + 73400) + 8610) : 0;
                    marker = extra + 22;
                }
                if (marker == static_cast<int>(slot)) {
                    slot = (i >= 6) ? numSlots : nextTbl[2 * i + 2];
                    jumped = true;
                    break;
                }
            }
            if (!jumped) ++slot;
        } else {
            ++slot;
        }
        numSlots = *reinterpret_cast<const std::uint32_t*>(bag);
    }
    return reinterpret_cast<std::uint64_t>(best);
}

} // namespace wow
