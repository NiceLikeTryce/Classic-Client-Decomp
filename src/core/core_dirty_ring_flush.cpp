#include "wow/core.h"

#include <cstdint>
#include <intrin.h>

extern "C" {
// 0x14047F050
void sub_14047F050(void* target, std::uint32_t startSlot, std::uint32_t count, const std::uint64_t* values);
// 0x1403F40E4
void sub_1403F40E4(void* target, std::uint32_t startSlot, std::uint32_t count, const std::uint64_t* values);
// 0x1403F4110
void sub_1403F4110(void* target, std::uint32_t startSlot, std::uint32_t count, const std::uint64_t* values);
} // extern "C"

namespace {
struct DirtySlotEntry {
    std::uint64_t value;
    std::uint64_t aux;
    std::uint32_t slotIndex;
    std::uint32_t pad;
};
struct RingSlotValue {
    std::uint64_t value;
    std::uint64_t aux;
};
struct DirtyRingBuffer {
    std::uint8_t prefix[0x1800];
    DirtySlotEntry* activeEntries;
    DirtySlotEntry* standbyEntries;
    std::uint32_t activeCount;
    std::uint32_t standbyCount;
    RingSlotValue slots[128];
    std::uint64_t occupiedMask;
    std::uint32_t firstOccupied;
    std::uint32_t occupiedSpan;
};
using FlushRunFn = void (*)(void*, std::uint32_t, std::uint32_t, const std::uint64_t*);
inline void FlushDirtyRing(DirtyRingBuffer* ring, void* target, FlushRunFn flushRun) {
    std::uint64_t batchValues[128]{};
    DirtySlotEntry* it = ring->activeEntries;
    DirtySlotEntry* end = it + ring->activeCount;
    while (it != end) {
        std::uint32_t slot = it->slotIndex;
        ring->slots[slot].value = it->value;
        ring->slots[slot].aux = it->aux;
        const std::uint64_t bit = 1ull << (slot & 63u);
        ring->occupiedMask = (ring->occupiedMask & ~bit) | (it->value != 0 ? bit : 0ull);
        const std::uint32_t runStart = slot;
        std::uint32_t runLen = 1;
        batchValues[0] = it->value;
        std::uint32_t prevSlot = slot;
        ++it;
        while (it != end && it->slotIndex == prevSlot + 1) {
            slot = it->slotIndex;
            ring->slots[slot].value = it->value;
            ring->slots[slot].aux = it->aux;
            const std::uint64_t nextBit = 1ull << (slot & 63u);
            ring->occupiedMask = (ring->occupiedMask & ~nextBit) | (it->value != 0 ? nextBit : 0ull);
            batchValues[runLen++] = it->value;
            prevSlot = slot;
            ++it;
        }
        flushRun(target, runStart, runLen, batchValues);
        end = ring->activeEntries + ring->activeCount;
    }
    unsigned long firstIdx = 0;
    unsigned long lastIdx = 0;
    const unsigned char hasLow = _BitScanForward64(&firstIdx, ring->occupiedMask);
    ring->firstOccupied = hasLow ? static_cast<std::uint32_t>(firstIdx) : 0u;
    if (_BitScanReverse64(&lastIdx, ring->occupiedMask)) {
        ring->occupiedSpan = static_cast<std::uint32_t>(lastIdx) - ring->firstOccupied + 1u;
    } else {
        ring->occupiedSpan = 0u;
    }
    DirtySlotEntry* oldActive = ring->activeEntries;
    ring->activeEntries = ring->standbyEntries;
    ring->standbyEntries = oldActive;
    ring->activeCount = ring->standbyCount;
    ring->standbyCount = 0u;
}
} // namespace

// 0x140490BD0 (439B)
void CoreDirtyRing_Flush_140490BD0(void* ringPtr, void* target) {
    FlushDirtyRing(reinterpret_cast<DirtyRingBuffer*>(ringPtr), target, &sub_14047F050);
}

// 0x140490D90 (439B)
void CoreDirtyRing_Flush_140490D90(void* ringPtr, void* target) {
    FlushDirtyRing(reinterpret_cast<DirtyRingBuffer*>(ringPtr), target, &sub_1403F40E4);
}

// 0x140490F50 (439B)
void CoreDirtyRing_Flush_140490F50(void* ringPtr, void* target) {
    FlushDirtyRing(reinterpret_cast<DirtyRingBuffer*>(ringPtr), target, &sub_1403F4110);
}
