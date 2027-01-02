#include "wow/player.h"

#include <cstdint>

extern "C" {
extern void sub_1411ACF70(void* node); // 0x1411acf70
extern uint8_t* g_playerPoolFreeList_142BA6580; // 0x142ba6580
}

namespace {

struct FreeListNode {
    FreeListNode* prev;
    uintptr_t nextTagged;
};

struct FreeNodeList {
    uint8_t pad00[0x10];
    uintptr_t headRaw;    // 0x10
};

} // namespace

// 0x1411ac6b0 (184B) - player_drain_list_to_freelist
extern "C" void sub_1411AC6B0(FreeNodeList* list) {
    const uintptr_t rawHead = list->headRaw;
    auto* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<FreeListNode*>(rawHead);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        auto* next = reinterpret_cast<FreeListNode*>(node->nextTagged);
        sub_1411ACF70(node);

        FreeListNode* prev = node->prev;
        if (prev != nullptr) {
            const uintptr_t nxtVal = node->nextTagged;
            FreeListNode** linkSlot = nullptr;
            if ((nxtVal & 1u) == 0u && nxtVal != 0u) {
                const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                                      static_cast<int32_t>(prev->nextTagged);
                linkSlot = reinterpret_cast<FreeListNode**>(nxtVal + delta);
            } else {
                linkSlot = reinterpret_cast<FreeListNode**>(nxtVal & ~1ULL);
            }
            *linkSlot = prev;
            prev->nextTagged = nxtVal;
            node->prev = nullptr;
            node->nextTagged = 0u;
        }

        auto* freeHead = reinterpret_cast<FreeListNode*>(g_playerPoolFreeList_142BA6580);
        node->prev = freeHead;
        node->nextTagged = freeHead->nextTagged;
        freeHead->nextTagged = reinterpret_cast<uintptr_t>(node);
        g_playerPoolFreeList_142BA6580 = reinterpret_cast<uint8_t*>(node);
        node = next;
    }
}
