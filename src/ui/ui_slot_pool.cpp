#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_140446320(void*, uint32_t*); // 0x140446320
extern void sub_141678D20(void*); // 0x141678D20
}

namespace wow {

struct SlotVec_w361 {
    uint32_t* data;
    uint64_t  count;
};

struct SlotPool_w361 {
    uint64_t      pad00;
    uint32_t*     list1Data;
    uint64_t      list1Count;
    uint64_t      pad18;
    uint32_t*     list2Data;
    uint64_t      list2Count;
    uint64_t      pad30;
    SlotVec_w361  freeList;
    uint64_t      pad48;
    uint32_t*     list3Data;
    uint64_t      list3Count;
    uint64_t      pad60[4];
    uint8_t**     slotsBase;
};
static_assert(offsetof(SlotPool_w361, list1Data) == 0x08, "list1Data");
static_assert(offsetof(SlotPool_w361, list2Data) == 0x20, "list2Data");
static_assert(offsetof(SlotPool_w361, freeList) == 0x38, "freeList");
static_assert(offsetof(SlotPool_w361, list3Data) == 0x50, "list3Data");
static_assert(offsetof(SlotPool_w361, slotsBase) == 0x80, "slotsBase");

// 0x141673C70 (67B) - UI_SlotVec_SwapRemove
void UI_SlotVec_SwapRemove_w361(void*, SlotVec_w361* freeList, SlotVec_w361* vec, uint32_t idx) {
    using PushFn = void(__fastcall*)(SlotVec_w361*, uint32_t*);
    reinterpret_cast<PushFn>(&sub_140446320)(freeList, &vec->data[idx]);
    vec->data[idx] = vec->data[vec->count - 1];
    --vec->count;
}

// 0x141673D00 (345B) - UI_SlotPool_Release
void UI_SlotPool_Release_w361(SlotPool_w361* pool, uint32_t slotIdx) {
    using PushFn   = void(__fastcall*)(SlotVec_w361*, uint32_t*);
    using UpdateFn = void(__fastcall*)(SlotPool_w361*);

    uint32_t* entry = reinterpret_cast<uint32_t*>(*pool->slotsBase + (static_cast<uint64_t>(slotIdx) << 5));
    for (uint32_t i = 0; i < pool->freeList.count; ++i) {
        if (pool->freeList.data[i] == slotIdx) {
            return;
        }
    }

    bool removed = false;
    for (uint32_t i = 0; i < pool->list1Count; ++i) {
        if (pool->list1Data[i] == slotIdx) {
            reinterpret_cast<PushFn>(&sub_140446320)(&pool->freeList, &pool->list1Data[i]);
            pool->list1Data[i] = pool->list1Data[pool->list1Count - 1];
            --pool->list1Count;
            removed = true;
            break;
        }
    }
    if (!removed) {
        for (uint32_t i = 0; i < pool->list3Count; ++i) {
            if (pool->list3Data[i] == slotIdx) {
                reinterpret_cast<PushFn>(&sub_140446320)(&pool->freeList, &pool->list3Data[i]);
                pool->list3Data[i] = pool->list3Data[pool->list3Count - 1];
                --pool->list3Count;
                removed = true;
                break;
            }
        }
    }
    if (!removed) {
        for (uint32_t i = 0; i < pool->list2Count; ++i) {
            if (pool->list2Data[i] == slotIdx) {
                reinterpret_cast<PushFn>(&sub_140446320)(&pool->freeList, &pool->list2Data[i]);
                pool->list2Data[i] = pool->list2Data[pool->list2Count - 1];
                --pool->list2Count;
                removed = true;
                break;
            }
        }
    }
    if (!removed) {
        reinterpret_cast<PushFn>(&sub_140446320)(&pool->freeList, &slotIdx);
    }
    *entry = 0xFFFF;
    reinterpret_cast<UpdateFn>(&sub_141678D20)(pool);
}

} // namespace wow
