// 0x141113c50 (440B) - combat_gc_pending_queues  [real=0x141113c50]
// Matches 0x141113c50: flushes active combat pending queues, cleans up expired entries under the lock, and resets the pending count.

#include "wow/combat.h"

#include <cstdint>
#include <intrin.h>

namespace {

struct CombatIntrusiveLink {
    CombatIntrusiveLink* next;
    uintptr_t prevEncoded;
};
static_assert(sizeof(CombatIntrusiveLink) == 0x10, "CombatIntrusiveLink size");

struct CombatQueueNode {
    uint8_t pad00[0x18];
    uint32_t kind;
};
static_assert(offsetof(CombatQueueNode, kind) == 0x18, "kind offset");

struct CombatExpiringNode {
    uint8_t pad00[0x38];
    CombatIntrusiveLink link;
    uint32_t timestamp;
};
static_assert(offsetof(CombatExpiringNode, link) == 0x38, "link offset");
static_assert(offsetof(CombatExpiringNode, timestamp) == 0x48, "timestamp offset");

struct CombatPoolAllocator {
    uint8_t pad00[0x08];
    int32_t tagOffset;
    uint8_t pad0C[0x04];
    int64_t liveCount;
    uint8_t pad18[0x10];
    uint32_t poolId;
};
static_assert(offsetof(CombatPoolAllocator, tagOffset) == 0x08, "tagOffset offset");
static_assert(offsetof(CombatPoolAllocator, liveCount) == 0x10, "liveCount offset");
static_assert(offsetof(CombatPoolAllocator, poolId) == 0x28, "poolId offset");

struct CombatPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" void sub_141160420(void* node);
extern "C" void sub_14115AF90(void* node);
extern "C" void sub_14112B030(void* node);
extern "C" void sub_14117FE30(uint32_t tick);
extern "C" void sub_1404E0D10(void* lock);
extern "C" void sub_141121F30(void* node);
extern "C" void sub_1411F7040(uint32_t poolId, uint32_t tag);
extern "C" void sub_14117FE10(uint32_t arg0);
extern "C" void sub_1404E0D40(void* lock);

extern "C" int32_t g_combat_q1_next_off;
extern "C" uintptr_t g_combat_q1_head;
extern "C" uint32_t g_combat_cur_tick;
extern "C" int32_t g_combat_q2_next_off;
extern "C" uintptr_t g_combat_q2_head;
extern "C" int32_t g_combat_q3_next_off;
extern "C" uintptr_t g_combat_q3_head;
extern "C" uint8_t g_combat_gc_lock[];
extern "C" uint32_t g_combat_expire_age;
extern "C" CombatPoolAllocator* g_combat_node_pool;
extern "C" uint32_t g_combat_pending_count;

static void* decode_head(uintptr_t enc) {
    return ((enc & 1u) != 0 || enc == 0) ? nullptr : reinterpret_cast<void*>(enc);
}

static void unlink_expiring_link(CombatIntrusiveLink* link) {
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

extern "C" void combat_gc_pending_queues(uint32_t curTick) {
    auto* cur1 = static_cast<CombatQueueNode*>(decode_head(g_combat_q1_head));
    while ((reinterpret_cast<uintptr_t>(cur1) & 1u) == 0 && cur1 != nullptr) {
        auto* next = *reinterpret_cast<CombatQueueNode**>(
            reinterpret_cast<uint8_t*>(cur1) + g_combat_q1_next_off + 8);
        if (cur1->kind != 0u) {
            sub_141160420(cur1);
        } else {
            sub_14115AF90(cur1);
        }
        cur1 = next;
    }

    g_combat_cur_tick = curTick;

    auto* cur2 = static_cast<uint8_t*>(decode_head(g_combat_q2_head));
    while ((reinterpret_cast<uintptr_t>(cur2) & 1u) == 0 && cur2 != nullptr) {
        auto* next = *reinterpret_cast<uint8_t**>(cur2 + g_combat_q2_next_off + 8);
        sub_14112B030(cur2);
        cur2 = next;
    }

    sub_14117FE30(curTick);
    sub_1404E0D10(g_combat_gc_lock);

    auto* cur3 = static_cast<CombatExpiringNode*>(decode_head(g_combat_q3_head));
    while ((reinterpret_cast<uintptr_t>(cur3) & 1u) == 0 && cur3 != nullptr) {
        auto* next = *reinterpret_cast<CombatExpiringNode**>(
            reinterpret_cast<uint8_t*>(cur3) + g_combat_q3_next_off + 8);
        if ((g_combat_cur_tick - cur3->timestamp) < g_combat_expire_age) {
            break;
        }
        unlink_expiring_link(&cur3->link);
        CombatPoolAllocator* pool = g_combat_node_pool;
        sub_141121F30(cur3);
        _InterlockedExchangeAdd64(&pool->liveCount, -1);
        uint32_t tag = *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(cur3) + pool->tagOffset - 4);
        sub_1411F7040(pool->poolId, tag);
        cur3 = next;
    }

    sub_14117FE10(0u);
    sub_1404E0D40(g_combat_gc_lock);
    g_combat_pending_count = 0u;
}
