#pragma once
// Build-Packages/tact_container/1.18.1.18/source/ContainerLRU.cpp
// TactContainerLruLoadStatus (0x142152CE0, 2,880B)

#include <wow/types.h>
#include <cstddef>
#include <cstdint>

namespace wow {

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

} // namespace wow
