// 0x141137080 (345B) - CombatDetachAuraNode
#include "wow/combat.h"
#include <cstddef>
#include <cstdint>

extern "C" {
extern void sub_141151D00(void* slot); // 0x141151D00
extern uint8_t* sub_1411613F0(void* owner); // 0x1411613F0
extern void sub_1414A3110(void* unit, void* node); // 0x1414A3110
extern void sub_1414A5190(void* unit, int32_t* handle); // 0x1414A5190
extern void sub_1414A5820(void* unit, int32_t* handle); // 0x1414A5820
}

namespace {

struct AuraOwner {
    uint8_t pad00[0x78];
    int32_t refDelta;
};
static_assert(offsetof(AuraOwner, refDelta) == 0x78, "refDelta");

struct AuraChainLink {
    uint64_t       pad00;
    AuraChainLink* next;
    int32_t        count;
};
static_assert(offsetof(AuraChainLink, count) == 0x10, "count");

struct AuraMeta {
    uint8_t  pad00[0x108];
    uint16_t slotCount;
};
static_assert(offsetof(AuraMeta, slotCount) == 0x108, "slotCount");

struct AuraDef {
    uint8_t   pad00[0x1D8];
    AuraMeta* meta;
};
static_assert(offsetof(AuraDef, meta) == 0x1D8, "meta");

struct AuraSlotBlock {
    uint8_t  pad00[0x68];
    uint64_t handle;
    uint8_t  pad70[0x90];
};
static_assert(sizeof(AuraSlotBlock) == 0x100, "AuraSlotBlock");

struct AuraNode {
    uint8_t        pad00[0x08];
    uint8_t        flags08;
    uint8_t        pad09[0x0F];
    AuraOwner*     owner;
    AuraNode**     prevLink;
    AuraNode*      next;
    uint8_t        pad30[0x30];
    AuraChainLink* chain;
    uint8_t        pad68[0x340];
    uint32_t       flags3A8;
    uint8_t        pad3AC[0x24];
    AuraDef*       def;
    uint8_t        pad3D8[0x1B0];
    AuraSlotBlock* slots;
    uint8_t        pad590[0x5C];
    int32_t        handle1;
    int32_t        handle2;
};
static_assert(offsetof(AuraNode, owner) == 0x18, "owner");
static_assert(offsetof(AuraNode, prevLink) == 0x20, "prevLink");
static_assert(offsetof(AuraNode, next) == 0x28, "next");
static_assert(offsetof(AuraNode, chain) == 0x60, "chain");
static_assert(offsetof(AuraNode, flags3A8) == 0x3A8, "flags3A8");
static_assert(offsetof(AuraNode, def) == 0x3D0, "def");
static_assert(offsetof(AuraNode, slots) == 0x588, "slots");
static_assert(offsetof(AuraNode, handle1) == 0x5EC, "handle1");
static_assert(offsetof(AuraNode, handle2) == 0x5F0, "handle2");

} // namespace

// 0x141137080 (345B) - CombatDetachAuraNode
extern "C" void CombatDetachAuraNode(AuraNode* node) {
    if (node->owner) {
        uint8_t* unit = sub_1411613F0(node->owner);
        if (unit) {
            if ((node->flags3A8 & 0x40000u) != 0) {
                sub_1414A3110(unit, node);
            }
            if (node->handle1 != -1) {
                sub_1414A5190(unit, &node->handle1);
                node->handle1 = -1;
            }
            if (node->handle2 != -1) {
                sub_1414A5820(unit, &node->handle2);
                node->handle2 = -1;
            }
        }
    }
    if (node->prevLink) {
        *node->prevLink = node->next;
    }
    if (node->next) {
        node->next->prevLink = node->prevLink;
    }
    node->prevLink = nullptr;
    node->next = nullptr;
    if ((node->flags08 & 1) != 0) {
        uint16_t count = node->def->meta->slotCount;
        for (uint32_t i = 0; i < count; ++i) {
            sub_141151D00(&node->slots[i].handle);
            node->slots[i].handle = 0;
        }
        node->owner = nullptr;
        return;
    }
    if (node->owner) {
        int32_t delta = node->owner->refDelta;
        for (AuraChainLink* c = node->chain; c; c = c->next) {
            c->count -= delta;
        }
        node->owner = nullptr;
    }
}
