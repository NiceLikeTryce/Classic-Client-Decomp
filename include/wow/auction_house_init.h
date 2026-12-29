#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

constexpr uint32_t kAuctionHouseSortStackDepth = 13;

struct AuctionHouseSortEntry {
    uint32_t column;   // 0x00 (0)
    uint32_t reversed; // 0x04 (4)
    uint32_t active;   // 0x08 (8)
};
static_assert(sizeof(AuctionHouseSortEntry) == 12, "AuctionHouseSortEntry size mismatch");
static_assert(offsetof(AuctionHouseSortEntry, reversed) == 4, "AuctionHouseSortEntry::reversed");
static_assert(offsetof(AuctionHouseSortEntry, active) == 8, "AuctionHouseSortEntry::active");

struct AuctionHouseSortStack {
    AuctionHouseSortEntry entries[kAuctionHouseSortStackDepth]; // 156 bytes
    uint32_t pad9C;                                             // 4 bytes padding -> 160 bytes stride
};
static_assert(sizeof(AuctionHouseSortStack) == 160, "AuctionHouseSortStack size mismatch");

struct AuctionHouseState {
    uint32_t auctionHouseClosed; // 0x00 (0x1431EE70C)
    uint64_t auctioneerGuidLo;   // 0x04.. (aligned layout represented as globals in .cpp)
};

struct AuctionHouseFilterArray {
    uint32_t count;
    uint32_t pad04;
    void** entries;
};
static_assert(offsetof(AuctionHouseFilterArray, entries) == 8, "AuctionHouseFilterArray::entries");

uint64_t AuctionHouseInitialize();

} // namespace wow
