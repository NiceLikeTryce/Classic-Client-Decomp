// 0x141100e90 (341B) - combat_unlink_and_free_effect_node  [real=0x141100e90]
// Matches 0x141100e90: detaches a combat effect node from owner lists, releases its handles/timers, and returns it to the pool allocator.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatEffectNode {
    CombatEffectNode* next;
    CombatEffectNode** prevSlot;
    uint8_t guid[0x10];
    uint32_t pad20;
    uint32_t handle24;
    uint32_t handle28;
};
static_assert(offsetof(CombatEffectNode, guid) == 0x10, "guid offset");
static_assert(offsetof(CombatEffectNode, handle24) == 0x24, "handle24 offset");
static_assert(offsetof(CombatEffectNode, handle28) == 0x28, "handle28 offset");

struct CombatEffectOwner {
    uint8_t pad00[0x428];
    uint8_t listA[0x10];
    uint8_t listB[0x10];
    uint8_t listC[0x10];
};
static_assert(offsetof(CombatEffectOwner, listA) == 0x428, "listA offset");
static_assert(offsetof(CombatEffectOwner, listB) == 0x438, "listB offset");
static_assert(offsetof(CombatEffectOwner, listC) == 0x448, "listC offset");

} // namespace

extern "C" uint8_t sub_14020A9A0();
extern "C" void* sub_141484700(const void* guid, int32_t typeMask, const char* file, uint32_t line);
extern "C" void sub_1410F9870(void* list, void* obj, uint32_t* handlePtr);
extern "C" uint8_t sub_14028F520(const uint32_t* handlePtr);
extern "C" void sub_14110EAB0(uint32_t handle);
extern "C" void sub_14033E1F0(uint32_t* handlePtr);
extern "C" void sub_141293400(void* obj, uint32_t* handlePtr);
extern "C" void sub_142362B20(void* pool, void* node, uint32_t arg2, uint32_t arg3);

extern "C" uint8_t g_combat_effect_node_pool[];

extern "C" void combat_unlink_and_free_effect_node(CombatEffectOwner* owner, CombatEffectNode* node) {
    int32_t typeMask = static_cast<int8_t>(sub_14020A9A0());
    void* obj = sub_141484700(node->guid, typeMask, "CombatEffect", 0x47Fu);
    if (obj != nullptr) {
        sub_1410F9870(owner->listA, obj, &node->handle28);
        sub_1410F9870(owner->listB, obj, &node->handle28);
        sub_1410F9870(owner->listC, obj, &node->handle28);
    }

    if (node->next != nullptr) {
        *node->prevSlot = node->next;
        node->next->prevSlot = node->prevSlot;
        node->prevSlot = nullptr;
        node->next = nullptr;
    }

    if (sub_14028F520(&node->handle24) != 0) {
        sub_14110EAB0(node->handle24);
        sub_14033E1F0(&node->handle24);
    }

    if (sub_14028F520(&node->handle28) != 0) {
        int32_t mask2 = static_cast<int8_t>(sub_14020A9A0());
        void* obj2 = sub_141484700(node->guid, mask2, "CombatEffect", 0xEB0u);
        if (obj2 != nullptr) {
            sub_141293400(obj2, &node->handle28);
            sub_14033E1F0(&node->handle28);
        }
    }

    if (node->next != nullptr) {
        *node->prevSlot = node->next;
        node->next->prevSlot = node->prevSlot;
        node->prevSlot = nullptr;
        node->next = nullptr;
    }

    sub_142362B20(g_combat_effect_node_pool, node, 0u, 0u);
}
