#pragma once
// Build-Packages/tact_container/1.18.1.18/source/ContainerLRU.cpp
// TactContainerLruLoadStatus (0x142152CE0, 2,880B)
// TactContainerLruLoadShard  (0x142153820, 2,761B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactContainerLruEntry {
    uint32_t keyHashLo;
    uint32_t keyHashHi;
    uint32_t lastUseMinutes;
};
static_assert(sizeof(TactContainerLruEntry) == 12, "TactContainerLruEntry size");

struct TactContainerLruShard {
    uint8_t                pad00[88];
    uint64_t               capacity;       // +0x58 (88)
    uint64_t               pad60;
    uint64_t               shardId;        // +0x68 (104)
    uint32_t               seed;           // +0x70 (112)
    uint32_t               pad74;
    TactContainerLruEntry* entries;        // +0x78 (120)
    uint64_t               entryCount;     // +0x80 (128)
    uint32_t               timestampMins;  // +0x88 (136)
    uint32_t               pad8C;
    uint64_t               numHits;        // +0x90 (144)
    uint64_t               numUpdates;     // +0x98 (152)
};
static_assert(offsetof(TactContainerLruShard, capacity) == 88, "capacity");
static_assert(offsetof(TactContainerLruShard, shardId) == 104, "shardId");
static_assert(offsetof(TactContainerLruShard, seed) == 112, "seed");
static_assert(offsetof(TactContainerLruShard, entries) == 120, "entries");
static_assert(offsetof(TactContainerLruShard, entryCount) == 128, "entryCount");
static_assert(offsetof(TactContainerLruShard, timestampMins) == 136, "timestampMins");
static_assert(offsetof(TactContainerLruShard, numHits) == 144, "numHits");
static_assert(offsetof(TactContainerLruShard, numUpdates) == 152, "numUpdates");

struct TactContainerLruState {
    uint64_t    numShards;      // +0x000 (0)
    uint64_t    tableSize;      // +0x008 (8)
    uint64_t    largeFileSize;  // +0x010 (16)
    const char* basePath;       // +0x018 (24)
    uint8_t     pad20[96];      // +0x020 (32..127)
    uint64_t    shardIndex;     // +0x080 (128)
    uint64_t    numHits;        // +0x088 (136)
    uint64_t    lastTime;       // +0x090 (144)
    uint64_t    resetTime;      // +0x098 (152)
    bool        initialized;    // +0x0A0 (160)
    uint8_t     padA1[7];       // +0x0A1
};
static_assert(offsetof(TactContainerLruState, basePath) == 24, "basePath");
static_assert(offsetof(TactContainerLruState, shardIndex) == 128, "shardIndex");
static_assert(offsetof(TactContainerLruState, lastTime) == 144, "lastTime");
static_assert(offsetof(TactContainerLruState, resetTime) == 152, "resetTime");
static_assert(offsetof(TactContainerLruState, initialized) == 160, "initialized");

uint32_t TactContainerLruLoadStatus(TactContainerLruState* lru);
uint32_t TactContainerLruLoadShard(TactContainerLruShard* shard);

} // namespace wow
