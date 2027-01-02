#include "wow/player.h"

#include <cstdint>
#include <cstring>

// 0x141270600 (878B) - ActivePlayer_C_RefreshInventoryItems
std::uint64_t __fastcall ActivePlayer_C_RefreshInventoryItems(std::uint8_t* self) {
    using GetObjFn = std::uint8_t*(__fastcall*)(const void*, std::uint64_t, const char*, std::uint64_t);
    using GetItemInfoFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using HasFlagFn = std::uint8_t(__fastcall*)(std::uint64_t, std::uint64_t);
    using RefreshFn = std::uint64_t(__fastcall*)(std::uint8_t*);
    using GetRangeFn = void(__fastcall*)(std::uint8_t*, std::uint32_t*);

    static constexpr const char* kSrcPath =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActivePlayer_C.cpp";

    auto refreshIfNeeded = [&](const std::uint8_t* guid, std::uint64_t line) -> std::uint64_t {
        if ((*reinterpret_cast<const std::uint64_t*>(guid + 8) >> 58) == 0ULL) {
            return 0ULL;
        }
        std::uint8_t* item = reinterpret_cast<GetObjFn>(0x141485370ULL)(guid, 2ULL, kSrcPath, line);
        if (!item) {
            return 0ULL;
        }
        if (*reinterpret_cast<const std::uint64_t*>(item + 2336) == 0ULL && (item[2256] & 2u) == 0u) {
            std::uint64_t info = reinterpret_cast<GetItemInfoFn>(0x14132F2C0ULL)(item);
            if (info && reinterpret_cast<HasFlagFn>(0x1407E5C90ULL)(info, 4096ULL) != 0u) {
                return reinterpret_cast<RefreshFn>(0x141333400ULL)(item);
            }
        }
        return reinterpret_cast<std::uint64_t>(item);
    };

    std::uint8_t* inv = self + 167904;
    std::uint32_t invCount = *reinterpret_cast<const std::uint32_t*>(inv);
    auto* invArr = *reinterpret_cast<const std::uint8_t* const*>(inv + 8);
    std::uint8_t zeroGuid[16]{};

    for (std::uint32_t i = 0u; i <= 18u; ++i) {
        const std::uint8_t* g = (i < invCount) ? (invArr + i * 16ULL) : zeroGuid;
        refreshIfNeeded(g, 1644ULL);
    }

    std::uint32_t range[2]{};
    reinterpret_cast<GetRangeFn>(0x1413D0AD0ULL)(inv, range);
    for (std::uint32_t j = range[0]; j != range[1]; ++j) {
        const std::uint8_t* g = (j < invCount) ? (invArr + j * 16ULL) : zeroGuid;
        refreshIfNeeded(g, 1657ULL);
    }

    for (std::uint32_t bagIdx = 19u; bagIdx <= 22u; ++bagIdx) {
        const std::uint8_t* bg = (bagIdx < invCount) ? (invArr + bagIdx * 16ULL) : zeroGuid;
        std::uint8_t* bag = reinterpret_cast<GetObjFn>(0x141485370ULL)(bg, 2ULL, kSrcPath, 1665ULL);
        if (!bag) {
            continue;
        }
        std::uint64_t* const* bVtbl = *reinterpret_cast<std::uint64_t* const* const*>(bag);
        auto getBagData = reinterpret_cast<std::uint8_t*(__fastcall*)(std::uint8_t*)>(bVtbl[106]);
        std::uint32_t bagSlots = *reinterpret_cast<const std::uint32_t*>(getBagData(bag));
        for (std::uint32_t s = 0u; s < bagSlots; ++s) {
            std::uint8_t* bagData = getBagData(bag);
            std::uint32_t cnt = *reinterpret_cast<const std::uint32_t*>(bagData);
            const std::uint8_t* ig = (s < cnt) ? (*reinterpret_cast<const std::uint8_t* const*>(bagData + 8) + s * 16ULL) : zeroGuid;
            refreshIfNeeded(ig, 1676ULL);
        }
    }

    std::uint64_t last = 0ULL;
    for (std::uint32_t m = 94u; m <= 125u; ++m) {
        const std::uint8_t* g = (m < invCount) ? (invArr + m * 16ULL) : zeroGuid;
        last = refreshIfNeeded(g, 1692ULL);
    }
    return last;
}
