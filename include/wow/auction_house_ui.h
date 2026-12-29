#pragma once
// Classic/Source/Ui/AuctionHouse.cpp
// Script_GetAuctionItemInfo (0x1418870C0, 2,040B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct AuctionGuid128 {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(AuctionGuid128) == 16, "AuctionGuid128 size");

struct AuctionItemModifier {
    uint32_t value;
    uint8_t  type;
    uint8_t  pad05[3];
};
static_assert(sizeof(AuctionItemModifier) == 8, "AuctionItemModifier size");

struct AuctionHouseEntry {
    uint8_t              pad00[8];
    uint32_t             itemId;        // +0x008 (8)
    uint8_t              pad0C[44];
    AuctionItemModifier* modifiers;     // +0x038 (56)
    uint64_t             modifierCount; // +0x040 (64)
    uint8_t              pad48[496];
    AuctionGuid128       ownerGuid;     // +0x238 (568)
    uint8_t              pad248[32];
    AuctionGuid128       bidderGuid;    // +0x268 (616)
    uint8_t              pad278[16];
};
static_assert(sizeof(AuctionHouseEntry) == 648, "AuctionHouseEntry size");
static_assert(offsetof(AuctionHouseEntry, itemId) == 8, "itemId");
static_assert(offsetof(AuctionHouseEntry, modifiers) == 56, "modifiers");
static_assert(offsetof(AuctionHouseEntry, ownerGuid) == 568, "ownerGuid");
static_assert(offsetof(AuctionHouseEntry, bidderGuid) == 616, "bidderGuid");

int64_t Script_GetAuctionItemInfo(void* luaState);

} // namespace wow
