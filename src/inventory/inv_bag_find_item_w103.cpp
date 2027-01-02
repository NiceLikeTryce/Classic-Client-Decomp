#include "wow/inventory.h"

#include <cstdint>
#include <cstring>

// 0x1413CE920 (709B) - Bag_C_FindItem
std::uint8_t* __fastcall Bag_C_FindItem(
    std::uint8_t* bag,
    std::uint32_t(__fastcall* pred)(std::uint8_t*, std::uint64_t),
    std::uint64_t ctx,
    std::uint8_t* outBagGuid,
    std::uint32_t* outSlot,
    std::uint32_t flags,
    std::uint8_t includeBank) {
    using AllowSlotFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint32_t);
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using IsUsableFn = std::uint32_t(__fastcall*)(std::uint8_t*, std::uint64_t);
    using IsReadyFn = std::uint32_t(__fastcall*)(std::uint8_t*);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();
    using SelfFn = std::uint8_t*(__fastcall*)(std::uint8_t*, std::uint32_t(__fastcall*)(std::uint8_t*, std::uint64_t), std::uint64_t, std::uint8_t*, std::uint32_t*, std::uint32_t, std::uint8_t);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Bag_C.cpp";

    bool isRoot = (bag[32] != 0u);
    std::uint32_t effFlags = (includeBank && isRoot && (flags & 0x47u) == 0u) ? (flags | 0x47u) : flags;
    std::memset(outBagGuid, 0, 16);
    *outSlot = 0u;

    std::uint32_t slotCount = *reinterpret_cast<const std::uint32_t*>(bag);
    std::uint8_t* best = nullptr;
    std::uint32_t slot = isRoot ? 23u : 0u;
    const auto* slotOrder = reinterpret_cast<const std::int32_t*>(0x1427D21A8ULL);

    while (slot < slotCount) {
        if (!isRoot || reinterpret_cast<AllowSlotFn>(0x1413D1430ULL)(bag, slot, effFlags) != 0u) {
            std::uint8_t itemGuid[16]{};
            const auto* arr = *reinterpret_cast<const std::uint8_t* const*>(bag + 8);
            std::memcpy(itemGuid, arr + slot * 16ULL, 16);
            std::uint8_t* item = reinterpret_cast<GetObjFn>(0x141485370ULL)(itemGuid, 2ULL, kSrcPath, 491ULL);
            if (item && (*reinterpret_cast<const std::uint32_t*>(item + 332) & 0x10000u) == 0u) {
                const auto* desc = *reinterpret_cast<const std::uint32_t* const*>(item + 392);
                std::uint32_t itemFlags = desc[23];
                bool skipState = ((effFlags & 0x80u) == 0u) &&
                                 ((((itemFlags & 8u) == 0u) && desc[66] != 0u && desc[65] == 0u) || ((itemFlags & 0x10u) != 0u));
                if (!skipState) {
                    std::uint64_t* const* iVtbl = *reinterpret_cast<std::uint64_t* const* const*>(item);
                    auto getSubBag = reinterpret_cast<std::uint8_t*(__fastcall*)(std::uint8_t*)>(iVtbl[106]);
                    std::uint8_t* subBag = getSubBag(item);
                    bool passUsable = ((effFlags & 0x20u) == 0u) ||
                                      (subBag && (effFlags & 0x10u) == 0u) ||
                                      (reinterpret_cast<IsUsableFn>(0x14132F8F0ULL)(item, 0ULL) != 0u &&
                                       reinterpret_cast<IsReadyFn>(0x14132BBD0ULL)(item) != 0u);
                    if (passUsable) {
                        std::uint8_t* match = nullptr;
                        if (pred(item, ctx) != 0u) {
                            std::memcpy(outBagGuid, bag + 16, 16);
                            *outSlot = slot;
                            match = item;
                        } else if (subBag && (effFlags & 0x10u) == 0u) {
                            match = reinterpret_cast<SelfFn>(0x1413CF520ULL)(subBag, pred, ctx, outBagGuid, outSlot, effFlags, includeBank);
                        }
                        if (match) {
                            if ((effFlags & 0x100u) == 0u) {
                                return match;
                            }
                            if (!best ||
                                *reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::uint64_t*>(match + 392) + 64) <
                                *reinterpret_cast<const std::int32_t*>(*reinterpret_cast<const std::uint64_t*>(best + 392) + 64)) {
                                best = match;
                            }
                        }
                    }
                }
            }
        }

        if (!isRoot) {
            ++slot;
            continue;
        }

        std::uint32_t found = 0u;
        for (; found < 7u; ++found) {
            std::int32_t rangeEnd = slotOrder[found * 2u + 1u];
            if (found == 0u) {
                std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
                std::int32_t extra = player ? *reinterpret_cast<const std::uint8_t*>(*reinterpret_cast<const std::uint64_t*>(player + 73400) + 8610) : 0;
                rangeEnd = extra + 22;
            }
            if (rangeEnd == static_cast<std::int32_t>(slot)) {
                break;
            }
        }
        if (found < 6u) {
            slot = static_cast<std::uint32_t>(slotOrder[found * 2u + 2u]);
        } else if (found == 6u) {
            slot = slotCount;
        } else {
            ++slot;
        }
    }
    return best;
}
