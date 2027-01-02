// 0x1411131e0 (303B) - combat_prune_expired_nodes  [real=0x1411131e0]
// Matches 0x1411131e0: locks the combat queue, unlinks and returns expired nodes to the pool allocator, invokes sub_14117FE10, and unlocks.

#include "wow/combat.h"

#include <cstdint>
#include <intrin.h>

namespace {

struct CombatIntrusiveLink {
    CombatIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(CombatIntrusiveLink) == 0x10, "CombatIntrusiveLink size");

struct CombatPruneNode {
    uint8_t pad00[0x38];
    CombatIntrusiveLink link;
    uint32_t timestamp;
};
static_assert(offsetof(CombatPruneNode, link) == 0x38, "link offset");
static_assert(offsetof(CombatPruneNode, timestamp) == 0x48, "timestamp offset");

struct CombatPruneQueue {
    uint8_t pad00[0x60];
    uint32_t curTick;
    uint8_t pad64[0x1C];
    int32_t nextLinkOffset;
    uint8_t pad84[0x0C];
    uintptr_t headEncoded;
    uint8_t pad98[0x18];
    uint8_t lock[0x10];
    uint32_t maxAge;
};
static_assert(offsetof(CombatPruneQueue, curTick) == 0x60, "curTick offset");
static_assert(offsetof(CombatPruneQueue, nextLinkOffset) == 0x80, "nextLinkOffset offset");
static_assert(offsetof(CombatPruneQueue, headEncoded) == 0x90, "headEncoded offset");
static_assert(offsetof(CombatPruneQueue, lock) == 0xB0, "lock offset");
static_assert(offsetof(CombatPruneQueue, maxAge) == 0xC0, "maxAge offset");

struct CombatNodePool {
    uint8_t pad00[0x08];
    int32_t tagOffset;
    uint8_t pad0C[0x04];
    int64_t liveCount;
    uint8_t pad18[0x10];
    uint32_t poolId;
};
static_assert(offsetof(CombatNodePool, tagOffset) == 0x08, "tagOffset offset");
static_assert(offsetof(CombatNodePool, liveCount) == 0x10, "liveCount offset");
static_assert(offsetof(CombatNodePool, poolId) == 0x28, "poolId offset");

struct CombatPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" void sub_1404E0D10(void* lock);
extern "C" void sub_141121F30(void* node);
extern "C" void sub_1411F7040(uint32_t poolId, uint32_t tag);
extern "C" void sub_14117FE10(uint32_t mode);
extern "C" void sub_1404E0D40(void* lock);

extern "C" CombatNodePool* g_combat_prune_pool;

static void combat_unlink_prune_link(CombatIntrusiveLink* link) {
    CombatIntrusiveLink* curNext = link->next;
    if (curNext == nullptr) {
        return;
    }
    uintptr_t prevEnc = link->prevEncoded;
    CombatIntrusiveLink** prevSlot = nullptr;
    if ((prevEnc & 1u) != 0 || prevEnc == 0) {
        prevSlot = reinterpret_cast<CombatIntrusiveLink**>(prevEnc & ~uintptr_t(1));
    } else {
        auto* holder = reinterpret_cast<CombatPrevHolder*>(curNext);
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - holder->nodeOffset;
        prevSlot = reinterpret_cast<CombatIntrusiveLink**>(static_cast<intptr_t>(delta) + prevEnc);
    }
    *prevSlot = curNext;
    link->next->prevEncoded = link->prevEncoded;
    link->next = nullptr;
    link->prevEncoded = 0;
}

extern "C" void combat_prune_expired_nodes(CombatPruneQueue* queue, uint32_t forceAll) {
    sub_1404E0D10(queue->lock);

    uintptr_t headEnc = queue->headEncoded;
    CombatPruneNode* node = ((headEnc & 1u) != 0 || headEnc == 0)
        ? nullptr
        : reinterpret_cast<CombatPruneNode*>(headEnc);

    while ((reinterpret_cast<uintptr_t>(node) & 1u) == 0 && node != nullptr) {
        auto* next = *reinterpret_cast<CombatPruneNode**>(
            reinterpret_cast<uint8_t*>(node) + queue->nextLinkOffset + 8);
        if (forceAll == 0u && (queue->curTick - node->timestamp) < queue->maxAge) {
            break;
        }
        combat_unlink_prune_link(&node->link);
        CombatNodePool* pool = g_combat_prune_pool;
        sub_141121F30(node);
        _InterlockedExchangeAdd64(&pool->liveCount, -1);
        uint32_t tag = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(node) + pool->tagOffset - 4);
        sub_1411F7040(pool->poolId, tag);
        node = next;
    }

    sub_14117FE10(forceAll);
    sub_1404E0D40(queue->lock);
}
