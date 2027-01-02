// 0x14166ABB0 (229B) - UI_ResizeAutoCompleteBnetLists  [real=0x14166ABB0]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UIResizeAutoCompleteBnetListsLinkNode {
    UIResizeAutoCompleteBnetListsLinkNode* next;
    uint8_t* prevLink;
    int32_t linkOffset;
};

struct UIResizeAutoCompleteBnetListsExplicitList {
    int32_t linkOffset;
    uint32_t pad04;
    UIResizeAutoCompleteBnetListsLinkNode* head;
    uintptr_t tailMarker;
};
static_assert(sizeof(UIResizeAutoCompleteBnetListsExplicitList) == 0x18, "UIResizeAutoCompleteBnetListsExplicitList size");

struct UIResizeAutoCompleteBnetListsArray {
    uint32_t count;
    uint32_t pad04;
    UIResizeAutoCompleteBnetListsExplicitList* data;
    uint32_t capacity;
    uint32_t pad14;
    uint32_t chunkSize;
};
static_assert(offsetof(UIResizeAutoCompleteBnetListsArray, data) == 0x08, "data offset");
static_assert(offsetof(UIResizeAutoCompleteBnetListsArray, capacity) == 0x10, "capacity offset");
static_assert(offsetof(UIResizeAutoCompleteBnetListsArray, chunkSize) == 0x18, "chunkSize offset");

extern "C" {
void sub_14026E2C0(void* arr, uint32_t newCap, const char* typeTag);
void sub_140270180(void* listNode);
}

static void UnlinkListSentinel(UIResizeAutoCompleteBnetListsExplicitList* list) {
    UIResizeAutoCompleteBnetListsLinkNode* next = list->head;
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

void UI_ResizeAutoCompleteBnetLists(UIResizeAutoCompleteBnetListsArray* arr, uint32_t newCount) {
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
            sub_14026E2C0(arr, targetCap, ".?AV?$TSGrowableArray@V?$TSExplicitList@UAUTOCOMPLETE_BATTLENET_HASHNODE@CGAutoCompleteName@@$0?CCCCCCCD@$07@@$07@@");
        }

        uint32_t idx = arr->count;
        while (idx < newCount) {
            UIResizeAutoCompleteBnetListsExplicitList* slot = &arr->data[idx];
            slot->linkOffset = static_cast<int32_t>(0xDDDDDDDDu);
            slot->head = reinterpret_cast<UIResizeAutoCompleteBnetListsLinkNode*>(&slot->head);
            slot->tailMarker = reinterpret_cast<uintptr_t>(&slot->head) | 1u;
            ++idx;
        }
        arr->count = newCount;
    } else if (newCount < curCount) {
        for (uint32_t idx = newCount; idx < arr->count; ++idx) {
            UIResizeAutoCompleteBnetListsExplicitList* slot = &arr->data[idx];
            sub_140270180(slot);
            UnlinkListSentinel(slot);
        }
        arr->count = newCount;
    }
}
