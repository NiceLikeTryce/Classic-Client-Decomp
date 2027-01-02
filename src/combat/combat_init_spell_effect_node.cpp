// 0x1410f5220 (584B) - combat_init_spell_effect_node  [real=0x1410f5220]
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct CombatIntrusivePair {
    CombatIntrusivePair* next;
    CombatIntrusivePair* prev;
};

struct CombatSpellEffectNode {
    void* vtbl;
    CombatIntrusivePair bucketLink;
    uint8_t baseState[0x2c0];
    uint64_t slot2D8;
    uint64_t slot2E0;
    uint64_t slot2E8;
    uint8_t bucketIndex;
    uint8_t pad2F1;
    uint16_t slot2F2;
    uint32_t pad2F4;
    uint64_t slot2F8;
    uint64_t slot300;
    uint64_t slot308;
    uint32_t slot310;
    uint32_t pad314;
    uint32_t slot318;
    uint32_t pad31C;
    uint64_t slot320;
    uint32_t slot328;
    uint32_t pad32C;
    uint32_t slot330;
    uint32_t pad334;
    uint64_t slot338;
    uint64_t slot340;
    uint64_t slot348;
    uint64_t slot350;
    uint64_t slot358;
    uint64_t slot360;
    uint32_t slot368;
    uint32_t timerA;
    uint32_t timestampMs;
    uint32_t pad374;
    uint64_t slot378;
    CombatIntrusivePair listA;
    uint64_t vecPair[2];
    uint32_t timerB;
    uint32_t slot3A4;
    uint64_t timerC;
    uint64_t slot3B0;
    uint64_t subA;
    uint64_t subB;
    uint64_t subC;
    uint8_t pad3D0[8];
    uint32_t arrayCount;
    uint32_t arrayData[0x12];
    uint8_t pad424[4];
    CombatIntrusivePair listB;
    CombatIntrusivePair listC;
    CombatIntrusivePair listD;
    uint32_t slot458;
};

extern void* g_combatSpellEffectVtbl;
extern CombatIntrusivePair g_combatSpellBuckets[9];
extern int32_t g_combatNextWakeMs;

void sub_142525B60(void* baseState);
void sub_14022DC70(void* timerPtr);
void sub_1411047D0(void* node);
void sub_1404FFA10(void* dst, int32_t value, size_t size);
}

namespace {

static_assert(offsetof(CombatSpellEffectNode, bucketLink) == 0x08, "bucketLink offset");
static_assert(offsetof(CombatSpellEffectNode, bucketIndex) == 0x2f0, "bucketIndex offset");
static_assert(offsetof(CombatSpellEffectNode, timerA) == 0x36c, "timerA offset");
static_assert(offsetof(CombatSpellEffectNode, timestampMs) == 0x370, "timestampMs offset");
static_assert(offsetof(CombatSpellEffectNode, listA) == 0x380, "listA offset");
static_assert(offsetof(CombatSpellEffectNode, arrayCount) == 0x3d8, "arrayCount offset");
static_assert(offsetof(CombatSpellEffectNode, listB) == 0x428, "listB offset");
static_assert(offsetof(CombatSpellEffectNode, slot458) == 0x458, "slot458 offset");

inline void init_self_link(CombatIntrusivePair* p) {
    p->next = p;
    p->prev = p;
}

} // namespace

void* combat_init_spell_effect_node(void* nodePtr) {
    auto* node = static_cast<CombatSpellEffectNode*>(nodePtr);
    node->vtbl = g_combatSpellEffectVtbl;
    node->bucketLink.next = nullptr;
    node->bucketLink.prev = nullptr;
    sub_142525B60(node->baseState);

    node->slot2D8 = 0u;
    node->slot2E0 = 0u;
    node->slot2E8 = 0u;
    node->bucketIndex = 0u;
    node->slot2F2 = 0u;
    node->slot2F8 = 0u;
    node->slot300 = 0u;
    node->slot308 = 0u;
    node->slot310 = 0u;
    node->slot318 = 0u;
    node->slot320 = 0u;
    node->slot328 = 0u;
    node->slot330 = 0u;
    node->slot338 = 0u;
    node->slot340 = 0u;
    node->slot348 = 0u;
    node->slot350 = 0u;
    node->slot358 = 0u;
    node->slot360 = 0u;
    node->slot368 = 0u;

    sub_14022DC70(&node->timerA);
    node->timestampMs = 0u;
    node->slot378 = 0u;
    init_self_link(&node->listA);
    node->vecPair[0] = 0u;
    node->vecPair[1] = 0u;

    sub_14022DC70(&node->timerB);
    node->slot3A4 = 0u;
    sub_14022DC70(&node->timerC);
    node->slot3B0 = 0u;

    node->subA = 0u;
    node->subB = 0u;
    node->subC = 0u;
    init_self_link(&node->listB);
    init_self_link(&node->listC);
    init_self_link(&node->listD);
    node->arrayCount = 0x12u;
    node->slot458 = 0u;
    node->slot318 = 0u;

    sub_1411047D0(node);
    sub_1404FFA10(node->arrayData, 0, static_cast<size_t>(node->arrayCount) * sizeof(uint32_t));

    if ((node->slot360 & 1u) != 0u) {
        return node;
    }

    if (node->bucketLink.next != nullptr) {
        node->bucketLink.prev->next = node->bucketLink.next;
        node->bucketLink.next->prev = node->bucketLink.prev;
        node->bucketLink.next = nullptr;
        node->bucketLink.prev = nullptr;
    }

    const uint8_t idx = (node->bucketIndex < 9u) ? node->bucketIndex : 0u;
    CombatIntrusivePair* const head = &g_combatSpellBuckets[idx];
    node->bucketLink.next = head;
    node->bucketLink.prev = head->prev;
    head->prev = &node->bucketLink;
    node->bucketLink.prev->next = &node->bucketLink;

    if (idx == 1u) {
        node->slot360 |= 1u;
    } else if (idx == 8u) {
        const int32_t wakeMs = static_cast<int32_t>(node->timestampMs + 0x3e8u);
        if (g_combatNextWakeMs == 0 || g_combatNextWakeMs >= wakeMs) {
            g_combatNextWakeMs = wakeMs;
        }
    }
    return node;
}
