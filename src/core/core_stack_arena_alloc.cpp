#include "wow/core.h"

#include <cstdint>

namespace {
struct StackAllocEntry {
    void* ptr;
    std::int32_t size;
    std::uint8_t isHeap;
    std::uint8_t pad0D[3];
};

struct StackArena {
    std::uint8_t* base;
    std::int32_t used;
    std::int32_t activeBytes;
    std::int32_t peakBytes;
    std::int32_t capacity;
    StackAllocEntry* entries;
    std::int32_t entryCount;
    std::int32_t entryCapacity;
};
} // namespace

extern "C" {
// 0x1423C5610
void* sub_1423C5610(std::int32_t size, std::int32_t align, const char* tag, std::int32_t flags, const char* file);
// 0x1423C5680
void sub_1423C5680(void* ptr);
// 0x1404FF230
void* sub_1404FF230(void* dst, const void* src, std::size_t bytes);
// 0x143364991
extern std::uint8_t g_arenaOverflowWarned_143364991;
} // extern "C"

// 0x1423F3320 (860B)
void* CoreArena_AllocAligned16_1423F3320(StackArena* arena, std::int32_t size) {
    if (arena->entryCount == arena->entryCapacity) {
        const std::int32_t newCap = arena->entryCapacity + (arena->entryCapacity / 2);
        arena->entryCapacity = newCap;
        auto* grown = reinterpret_cast<StackAllocEntry*>(sub_1423C5610(newCap * 16, 16, "", 0, ""));
        sub_1404FF230(grown, arena->entries, static_cast<std::size_t>(arena->entryCount) * 16u);
        sub_1423C5680(arena->entries);
        arena->entries = grown;
    }

    StackAllocEntry* entry = &arena->entries[arena->entryCount];
    const std::int32_t aligned = (size + 15) & ~15;
    entry->size = aligned;

    if (arena->used + aligned > arena->capacity) {
        g_arenaOverflowWarned_143364991 = 1u;
        entry->ptr = sub_1423C5610(size, 16, "", 0, "");
        entry->isHeap = 1u;
    } else {
        entry->ptr = arena->base + arena->used;
        entry->isHeap = 0u;
        arena->used += aligned;
    }

    arena->activeBytes += aligned;
    if (arena->activeBytes > arena->peakBytes) {
        arena->peakBytes = arena->activeBytes;
    }
    arena->entryCount += 1;
    return entry->ptr;
}
