// 0x141115F70 (229B) - Combat_ResizeInstanceBufferLists  [real=0x141115F70]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

namespace {

struct CombatResizeInstanceBufferListsLinkNode {
    CombatResizeInstanceBufferListsLinkNode* next;
    uint8_t* prevLink;
    int32_t linkOffset;
};

struct CombatResizeInstanceBufferListsExplicitList {
    int32_t linkOffset;
    uint32_t pad04;
    CombatResizeInstanceBufferListsLinkNode* head;
    uintptr_t tailMarker;
};
static_assert(sizeof(CombatResizeInstanceBufferListsExplicitList) == 0x18, "CombatResizeInstanceBufferListsExplicitList size");

struct CombatResizeInstanceBufferListsArray {
    uint32_t count;
    uint32_t pad04;
    CombatResizeInstanceBufferListsExplicitList* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t chunkSize;
};
static_assert(offsetof(CombatResizeInstanceBufferListsArray, data) == 0x08, "data offset");
static_assert(offsetof(CombatResizeInstanceBufferListsArray, capacity) == 0x10, "capacity offset");
static_assert(offsetof(CombatResizeInstanceBufferListsArray, chunkSize) == 0x18, "chunkSize offset");

extern "C" {
void sub_14026E2C0(void* arr, uint32_t newCap, const char* typeTag);
void sub_140270180(void* listNode);
}

static void UnlinkListSentinel(CombatResizeInstanceBufferListsExplicitList* list) {
    CombatResizeInstanceBufferListsLinkNode* next = list->head;
    if (next == nullptr) {
        return;
    }
    uintptr_t prevRaw = list->tailMarker;
    uintptr_t* prevPtr = nullptr;
    if ((prevRaw & 1u) != 0 || prevRaw == 0) {
        prevPtr = reinterpret_cast<uintptr_t*>(prevRaw & ~static_cast<uintptr_t>(1u));
    } else {
        int32_t delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(&list->head) - static_cast<uintptr_t>(next->linkOffset));
        prevPtr = reinterpret_cast<uintptr_t*>(prevRaw + static_cast<int64_t>(delta));
    }
    *prevPtr = reinterpret_cast<uintptr_t>(next);
    next->prevLink = reinterpret_cast<uint8_t*>(list->tailMarker);
    list->head = nullptr;
    list->tailMarker = 0;
}

}  // namespace

void Combat_ResizeInstanceBufferLists(CombatResizeInstanceBufferListsArray* arr, uint32_t newCount) {
    uint32_t curCount = arr->count;
    if (newCount > curCount) {
        if (newCount > arr->capacity) {
            uint32_t chunk = arr->chunkSize;
            if (chunk == 0) {
                chunk = newCount;
                if (newCount >= 0xAu) {
                    chunk = 0xAu;
                } else {
                    uint32_t prev = newCount - 1u;
                    while ((prev & chunk) != 0) {
                        chunk = prev & chunk;
                        prev = chunk - 1u;
                    }
                    if (chunk < 1u) {
                        chunk = 1u;
                    }
                }
                arr->chunkSize = chunk;
            }
            uint32_t rem = newCount % chunk;
            uint32_t targetCap = (rem != 0) ? (newCount + (chunk - rem)) : newCount;
            sub_14026E2C0(arr, targetCap, ".?AV?$TSGrowableArray@V?$TSExplicitList@USInstanceBuffer@@$0?CCCCCCCD@$07@@$07@@");
        }

        uint32_t idx = arr->count;
        while (idx < newCount) {
            CombatResizeInstanceBufferListsExplicitList* slot = &arr->data[idx];
            slot->linkOffset = static_cast<int32_t>(0xDDDDDDDDu);
            slot->head = reinterpret_cast<CombatResizeInstanceBufferListsLinkNode*>(&slot->head);
            slot->tailMarker = reinterpret_cast<uintptr_t>(&slot->head) | 1u;
            ++idx;
        }
        arr->count = newCount;
    } else if (newCount < curCount) {
        for (uint32_t idx = newCount; idx < arr->count; ++idx) {
            CombatResizeInstanceBufferListsExplicitList* slot = &arr->data[idx];
            sub_140270180(slot);
            UnlinkListSentinel(slot);
        }
        arr->count = newCount;
    }
}
