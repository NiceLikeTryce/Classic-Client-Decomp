#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct AuctionGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(AuctionGuid) == 16, "AuctionGuid size");

struct AuctionBonusIdVec {
    uint32_t* data;
    uint64_t  count;
    int64_t   capacityAndInlineFlag;
};
static_assert(sizeof(AuctionBonusIdVec) == 24, "AuctionBonusIdVec size");

struct AuctionJamItemMod {
    uint32_t value;
    uint8_t  type;
    uint8_t  pad5[3];
};
static_assert(sizeof(AuctionJamItemMod) == 8, "AuctionJamItemMod size");

struct AuctionItemModContainer {
    AuctionJamItemMod* mods;
    uint64_t           modCount;
    uint64_t           modCapAndInlineFlag;
    uint32_t*          dirtyBits;
    uint64_t           dirtyBitCap;
    uint64_t           pad28[2];
    uint32_t           dirtyFlags;
    uint32_t           pad3C;
};
static_assert(sizeof(AuctionItemModContainer) == 64, "AuctionItemModContainer size");
static_assert(offsetof(AuctionItemModContainer, mods) == 0, "mods offset");
static_assert(offsetof(AuctionItemModContainer, modCount) == 8, "modCount offset");
static_assert(offsetof(AuctionItemModContainer, modCapAndInlineFlag) == 16, "modCapAndInlineFlag offset");
static_assert(offsetof(AuctionItemModContainer, dirtyBits) == 24, "dirtyBits offset");
static_assert(offsetof(AuctionItemModContainer, dirtyBitCap) == 32, "dirtyBitCap offset");
static_assert(offsetof(AuctionItemModContainer, dirtyFlags) == 56, "dirtyFlags offset");

struct AuctionItemInfoEntry {
    uint32_t                listSerial;
    uint32_t                auctionId;
    uint32_t                itemId;
    uint32_t                pad0C;
    uint8_t                 bonusFlags;
    uint8_t                 pad11[7];
    AuctionBonusIdVec       bonusIds;
    uint8_t                 hasMods;
    uint8_t                 pad31[7];
    AuctionItemModContainer modContainer;
    uint32_t                extraParam0;
    uint32_t                extraParam1;
    uint32_t                statsZero[16];
    uint8_t                 padC0[360];
    uint32_t                bidFlags[3];
    uint32_t                pad234;
    AuctionGuid             ownerGuid;
    uint64_t                bidderPad[2];
    uint64_t                buyoutPrice;
    int32_t                 expireTimeMs;
    uint32_t                pad264;
    AuctionGuid             bidderGuid;
    uint64_t                minBid;
    uint32_t                listingSource;
    uint32_t                pad284;
};

static_assert(sizeof(AuctionItemInfoEntry) == 648, "AuctionItemInfoEntry size");
static_assert(offsetof(AuctionItemInfoEntry, itemId) == 8, "itemId offset");
static_assert(offsetof(AuctionItemInfoEntry, bonusFlags) == 16, "bonusFlags offset");
static_assert(offsetof(AuctionItemInfoEntry, bonusIds) == 24, "bonusIds offset");
static_assert(offsetof(AuctionItemInfoEntry, hasMods) == 48, "hasMods offset");
static_assert(offsetof(AuctionItemInfoEntry, modContainer) == 56, "modContainer offset");
static_assert(offsetof(AuctionItemInfoEntry, extraParam0) == 120, "extraParam0 offset");
static_assert(offsetof(AuctionItemInfoEntry, statsZero) == 128, "statsZero offset");
static_assert(offsetof(AuctionItemInfoEntry, bidFlags) == 552, "bidFlags offset");
static_assert(offsetof(AuctionItemInfoEntry, ownerGuid) == 568, "ownerGuid offset");
static_assert(offsetof(AuctionItemInfoEntry, buyoutPrice) == 600, "buyoutPrice offset");
static_assert(offsetof(AuctionItemInfoEntry, expireTimeMs) == 608, "expireTimeMs offset");
static_assert(offsetof(AuctionItemInfoEntry, bidderGuid) == 616, "bidderGuid offset");
static_assert(offsetof(AuctionItemInfoEntry, minBid) == 632, "minBid offset");
static_assert(offsetof(AuctionItemInfoEntry, listingSource) == 640, "listingSource offset");

struct AuctionMailItemRaw {
    uint8_t pad0[68];
    float   daysRemaining;
    uint32_t pad48;
    char    itemLink[256];
    char    auctionMeta[8028];
};
static_assert(sizeof(AuctionMailItemRaw) == 8360, "AuctionMailItemRaw size");
static_assert(offsetof(AuctionMailItemRaw, daysRemaining) == 68, "daysRemaining offset");
static_assert(offsetof(AuctionMailItemRaw, itemLink) == 76, "itemLink offset");
static_assert(offsetof(AuctionMailItemRaw, auctionMeta) == 332, "auctionMeta offset");

struct AuctionMailListEvent {
    uint64_t            pad0[4];
    AuctionMailItemRaw* mails;
    uint32_t            mailCount;
};
static_assert(offsetof(AuctionMailListEvent, mails) == 32, "mails offset");
static_assert(offsetof(AuctionMailListEvent, mailCount) == 40, "mailCount offset");

// Reconstructed from sub_14189C220 (REAL VA 0x14189CE20, 3274 bytes)
void AuctionHouseProcessMailListings(const AuctionMailListEvent* mailEvent);

}  // namespace wow
