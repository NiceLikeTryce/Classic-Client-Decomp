#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WorldMapPoolAllocator {
    void*       vtable;       // +0x00
    uint32_t    elemSize;     // +0x08
    uint32_t    pad0C;        // +0x0C
    uint64_t    reserved10;   // +0x10
    uint64_t    reserved18;   // +0x18
    const char* poolName;     // +0x20
    int32_t     poolHandle;   // +0x28
    uint32_t    pad2C;        // +0x2C
    uint64_t    reserved30;   // +0x30
};
static_assert(sizeof(WorldMapPoolAllocator) == 0x38, "WorldMapPoolAllocator size");
static_assert(offsetof(WorldMapPoolAllocator, elemSize) == 0x08, "WorldMapPoolAllocator::elemSize");
static_assert(offsetof(WorldMapPoolAllocator, poolName) == 0x20, "WorldMapPoolAllocator::poolName");
static_assert(offsetof(WorldMapPoolAllocator, poolHandle) == 0x28, "WorldMapPoolAllocator::poolHandle");
static_assert(offsetof(WorldMapPoolAllocator, reserved30) == 0x30, "WorldMapPoolAllocator::reserved30");

struct WorldMapVarSizeEntry {
    uint32_t               requestedSize; // +0x00
    uint32_t               pad04;         // +0x04
    WorldMapPoolAllocator* allocator;     // +0x08
};
static_assert(sizeof(WorldMapVarSizeEntry) == 0x10, "WorldMapVarSizeEntry size");
static_assert(offsetof(WorldMapVarSizeEntry, allocator) == 0x08, "WorldMapVarSizeEntry::allocator");

struct WorldMapVarSizeList {
    WorldMapVarSizeEntry* entries;  // +0x00
    uint64_t              count;    // +0x08
    uint64_t              capacity; // +0x10 (top bit stores ownership flag)
};
static_assert(sizeof(WorldMapVarSizeList) == 0x18, "WorldMapVarSizeList size");

struct WorldMapPoolSpec {
    const char*             name;
    uint32_t                elemSize;
    uint32_t                blockCount;
    int32_t                 sourceLine;
    WorldMapPoolAllocator** outSlot;
};

void* WorldMapMemInitAllocators();

} // namespace wow
