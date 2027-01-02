#include "wow/player.h"

#include <cstdint>

extern "C" {
extern void sub_1411ACF70(void* node); // 0x1411acf70
extern uint8_t* g_playerPoolFreeList_142BA6580; // 0x142ba6580
}

namespace {

struct PoolIdNode {
    PoolIdNode* prev;     // 0x00
    uintptr_t nextTagged; // 0x08
    uint32_t pad10;
    uint32_t id;          // 0x14
};

struct PoolIdList {
    uint8_t pad00[0x10];
    uintptr_t headRaw;    // 0x10
};

} // namespace

// 0x1411ac770 (179B) - player_remove_node_by_id_to_freelist
extern "C" void sub_1411AC770(PoolIdList* list, uint32_t targetId) {
    const uintptr_t rawHead = list->headRaw;
    auto* node = ((rawHead & 1u) != 0u) ? nullptr : reinterpret_cast<PoolIdNode*>(rawHead);
    while (node != nullptr && (reinterpret_cast<uintptr_t>(node) & 1u) == 0u) {
        if (node->id == targetId) {
            sub_1411ACF70(node);
            PoolIdNode* prev = node->prev;
            if (prev != nullptr) {
                const uintptr_t nxtVal = node->nextTagged;
                PoolIdNode** slot = nullptr;
                if ((nxtVal & 1u) == 0u && nxtVal != 0u) {
                    const int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                                          static_cast<int32_t>(prev->nextTagged);
                    slot = reinterpret_cast<PoolIdNode**>(nxtVal + delta);
                } else {
                    slot = reinterpret_cast<PoolIdNode**>(nxtVal & ~1ULL);
                }
                *slot = prev;
                prev->nextTagged = nxtVal;
                node->prev = nullptr;
                node->nextTagged = 0u;
            }
            auto* freeHead = reinterpret_cast<PoolIdNode*>(g_playerPoolFreeList_142BA6580);
            node->prev = freeHead;
            node->nextTagged = freeHead->nextTagged;
            freeHead->nextTagged = reinterpret_cast<uintptr_t>(node);
            g_playerPoolFreeList_142BA6580 = reinterpret_cast<uint8_t*>(node);
            return;
        }
        node = reinterpret_cast<PoolIdNode*>(node->nextTagged);
    }
}
