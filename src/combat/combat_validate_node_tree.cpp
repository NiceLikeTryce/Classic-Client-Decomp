#include "wow/combat.h"

#include <cstdint>

extern "C" {
bool sub_1414C4200(void* slot); // 0x1414C4200
bool sub_1414C1B40(void* slot); // 0x1414C1B40
bool sub_1414C4240(void* slot); // 0x1414C4240
}

namespace {

struct SlotMeta {
    uint8_t pad00[0x50];
    uint16_t slotCount; // +0x50
};

struct SlotOwner {
    uint8_t pad00[0x1D8];
    SlotMeta* meta; // +0x1D8
};

struct CombatNode {
    uint8_t pad00[0x08];
    uint8_t flags; // +0x08
    uint8_t pad09[0x05];
    uint16_t kind; // +0x0E
    uint8_t pad10[0x30];
    CombatNode* firstChild; // +0x40
    uint8_t pad48[0x08];
    CombatNode* nextSibling; // +0x50
    uint8_t pad58[0x378];
    SlotOwner* owner; // +0x3D0
    uint8_t pad3D8[0xD8];
    void** slots; // +0x4B0
};

} // namespace

// 0x141134D30 (237B) - combat_validate_node_tree
bool combat_validate_node_tree(const CombatNode* node) {
    if ((node->flags & 1u) == 0) {
        return false;
    }

    uint16_t count = node->owner->meta->slotCount;
    for (uint32_t i = 0; i < count; ++i) {
        void* slot = node->slots[i];
        if (slot == nullptr) {
            continue;
        }
        if (!sub_1414C4200(slot)) {
            return false;
        }
        if (!sub_1414C1B40(slot) && !sub_1414C4240(slot)) {
            return false;
        }
    }

    for (const CombatNode* child = node->firstChild; child != nullptr; child = child->nextSibling) {
        if (child->kind == 0 && !combat_validate_node_tree(child)) {
            return false;
        }
    }
    return true;
}
