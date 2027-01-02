#include "wow/inventory.h"

#include <cstdint>
#include <cstring>

// 0x1413CF2F0 (515B) - Bag_ContainsItemGuid
bool __fastcall Bag_ContainsItemGuid(
    std::uint8_t* bag, const std::uint64_t* targetGuid, std::uint8_t recurseBags, std::uint32_t filterMask) {
    using CanCheckFn = std::uint8_t(__fastcall*)(std::uint8_t*, std::uint32_t, std::uint32_t);
    using ResolveObjFn = std::uint8_t*(__fastcall*)(void*, std::uint64_t, const char*, std::int32_t);
    using GetPlayerFn = std::uint8_t*(__fastcall*)();

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Bag_C.cpp";

    bool isBankOrRoot = bag[32] != 0u;
    std::uint32_t cap = *reinterpret_cast<const std::uint32_t*>(bag);
    std::uint32_t slot = isBankOrRoot ? 23u : 0u;
    auto canCheck = reinterpret_cast<CanCheckFn>(0x1413D1430ULL);
    auto resolve = reinterpret_cast<ResolveObjFn>(0x141485370ULL);
    const auto* typeFlags = reinterpret_cast<const std::uint32_t*>(0x1427BDFC0ULL);

    while (slot < cap) {
        if (!isBankOrRoot || canCheck(bag, slot, filterMask)) {
            std::uint64_t guid[2]{ 0ULL, 0ULL };
            const auto* arr = *reinterpret_cast<const std::uint64_t* const*>(bag + 8);
            std::memcpy(guid, arr + slot * 2ULL, 16);
            std::uint8_t* item = resolve(guid, 2ULL, kSrcPath, 644);
            if (item && (!isBankOrRoot || (slot - 82u) > 11u)) {
                if (guid[0] == targetGuid[0] && guid[1] == targetGuid[1]) {
                    return true;
                }
                if (recurseBags && (typeFlags[item[32]] & 4u) != 0u) {
                    std::uint64_t* const* vtbl = *reinterpret_cast<std::uint64_t* const* const*>(item);
                    auto* subBag = reinterpret_cast<std::uint8_t*(__fastcall*)(std::uint8_t*)>(vtbl[106])(item);
                    if (subBag && Bag_ContainsItemGuid(subBag, targetGuid, 0u, filterMask)) {
                        return true;
                    }
                }
            }
        }

        if (isBankOrRoot) {
            const auto* ranges = reinterpret_cast<const std::int32_t*>(0x1427D21A8ULL);
            std::uint32_t rIdx = 0u;
            bool jumped = false;
            for (; rIdx < 7u; ++rIdx) {
                std::int32_t endSlot = ranges[rIdx * 2 + 1];
                if (rIdx == 0u) {
                    std::uint8_t* player = reinterpret_cast<GetPlayerFn>(0x1412696F0ULL)();
                    std::int32_t extra = player ? *reinterpret_cast<const std::uint8_t*>(*reinterpret_cast<const std::uint64_t*>(player + 73400) + 8610) : 0;
                    endSlot = extra + 22;
                }
                if (endSlot == static_cast<std::int32_t>(slot)) {
                    slot = (rIdx >= 6u) ? cap : static_cast<std::uint32_t>(ranges[(rIdx + 1u) * 2]);
                    jumped = true;
                    break;
                }
            }
            if (!jumped) {
                ++slot;
            }
        } else {
            ++slot;
        }
    }
    return false;
}
