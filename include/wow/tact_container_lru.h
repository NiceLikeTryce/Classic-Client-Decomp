#pragma once

#include <wow/types.h>
#include <wow/tact_cdn_parser.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactContainerLruSlot {
    TactInlineString basePath;
    TactInlineString subPath;
    u64 slotCount;
    u64 maxBytes;
    u64 param2;
    u64 slotIndex;
    u32 state;
    u32 pad74;
    void* dataBuffer;
    u64 field80;
    u32 field88;
    u32 pad8C;
    u64 field90;
    u64 activeHandle;
    wchar_t* envHandle;
};
static_assert(sizeof(TactContainerLruSlot) == 168, "TactContainerLruSlot size");
static_assert(offsetof(TactContainerLruSlot, dataBuffer) == 120, "dataBuffer offset");
static_assert(offsetof(TactContainerLruSlot, activeHandle) == 152, "activeHandle offset");
static_assert(offsetof(TactContainerLruSlot, envHandle) == 160, "envHandle offset");

struct TactContainerLru {
    u64 slotCount;
    u64 maxBytes;
    u64 param2;
    TactInlineString basePath;
    TactInlineString subPath;
    TactContainerLruSlot* slotsData;
    u64 slotsSize;
    u64 slotsCapFlags;
    u64 activeSlotIndex;
};
static_assert(offsetof(TactContainerLru, basePath) == 24, "basePath offset");
static_assert(offsetof(TactContainerLru, subPath) == 64, "subPath offset");
static_assert(offsetof(TactContainerLru, slotsData) == 104, "slotsData offset");
static_assert(offsetof(TactContainerLru, activeSlotIndex) == 128, "activeSlotIndex offset");

int64_t ContainerLruInitAndOpen(TactContainerLru* lru, u8 openAllSlots);

} // namespace wow
