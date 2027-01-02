#include "wow/unit.h"

#include <intrin.h>

struct PoolAllocatorHeader {
    uint8_t pad00[0x08];
    int32_t tagOffset;      // 0x08
    uint32_t pad0C;
    volatile long long count; // 0x10
    uint8_t pad18[0x10];
    uint32_t poolId;        // 0x28
};

struct VisualSlotOwner {
    uint8_t pad00[0x20];
    uint8_t baseState[0xB8]; // 0x20
    void* slotD8;            // 0xD8
    uint8_t padE0[0x08];
    void* slotE8;            // 0xE8
    uint8_t padF0[0x88];
    uint8_t* pooledBufA;     // 0x178
    uint8_t* pooledBufB;     // 0x180
    uint8_t pad188[0x38];
    void* visuals[3];        // 0x1C0
};

extern PoolAllocatorHeader* g_visualPool_14311E7B8; // 0x14311E7B8

// 0x1414C5880
extern "C" void sub_1414C5880(void** slot, bool release);
// 0x14116BB70
extern "C" void sub_14116BB70(void* ptr, bool flag);
// 0x1411F7040
extern "C" void sub_1411F7040(uint32_t poolId, uint32_t blockTag);
// 0x1414A1590
extern "C" void sub_1414A1590(void* baseState);

// 0x141495180 (243B) - unit_release_visual_slots
extern "C" void sub_141495180(VisualSlotOwner* owner) {
    for (uint32_t i = 0; i < 3; ++i) {
        if (owner->visuals[i] != nullptr) {
            sub_1414C5880(&owner->visuals[i], true);
            owner->visuals[i] = nullptr;
        }
    }

    if (owner->slotD8 != nullptr) {
        sub_14116BB70(owner->slotD8, true);
        owner->slotD8 = nullptr;
    }
    if (owner->slotE8 != nullptr) {
        sub_14116BB70(owner->slotE8, true);
        owner->slotE8 = nullptr;
    }

    if (owner->pooledBufA != nullptr) {
        PoolAllocatorHeader* pool = g_visualPool_14311E7B8;
        uint8_t* tagPtr = owner->pooledBufA + pool->tagOffset;
        _InterlockedExchangeAdd64(&pool->count, -1);
        uint32_t blockTag = *reinterpret_cast<uint32_t*>(tagPtr - 4);
        sub_1411F7040(pool->poolId, blockTag);
    }
    if (owner->pooledBufB != nullptr) {
        PoolAllocatorHeader* pool = g_visualPool_14311E7B8;
        uint8_t* tagPtr = owner->pooledBufB + pool->tagOffset;
        _InterlockedExchangeAdd64(&pool->count, -1);
        uint32_t blockTag = *reinterpret_cast<uint32_t*>(tagPtr - 4);
        sub_1411F7040(pool->poolId, blockTag);
    }

    sub_1414A1590(owner->baseState);
}
