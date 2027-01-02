// 0x1413C3980 (393B) - Unit_RecomputeMaxChildRadius  [real=0x1413C3980]
#include "wow/unit.h"
#include <cstdint>

struct UnitRadiusParentVtbl {
    uint8_t pad00[0x58];
    float (*getScale)(void* self); // 0x58
};

struct UnitRadiusParent {
    const UnitRadiusParentVtbl* vtbl;
};

struct UnitRadiusOwnerVtbl {
    uint8_t pad00[0x210];
    const uint8_t* (*getOwnerGuid)(void* self); // 0x210
    uint8_t pad218[0xE0];
    void* (*getItemData)(void* self);           // 0x2F8
};

struct UnitRadiusOwner {
    const UnitRadiusOwnerVtbl* vtbl; // 0x000
    UnitRadiusParent* parent;        // 0x008
    uint8_t pad10[0xE800];
    struct UnitRadiusNode* childMgr; // 0xE810
};
static_assert(offsetof(UnitRadiusOwner, childMgr) == 0xE810, "childMgr offset");

struct UnitRadiusChildLink {
    uint8_t pad00[0x38];
    const uint8_t* guid; // 0x38
};

struct UnitRadiusNode {
    UnitRadiusOwner* owner; // 0x000
    uint8_t pad08[0x90];
    float maxRadius;        // 0x098
    uint8_t pad9C[0x264];
    int32_t linkOffset;     // 0x300
    uint8_t pad304[0x0C];
    uintptr_t childHead;    // 0x310
};
static_assert(offsetof(UnitRadiusNode, maxRadius) == 0x98, "maxRadius offset");
static_assert(offsetof(UnitRadiusNode, linkOffset) == 0x300, "linkOffset offset");
static_assert(offsetof(UnitRadiusNode, childHead) == 0x310, "childHead offset");

struct UnitRadiusBounds {
    uint8_t pad00[0x0C];
    float radius; // 0x0C
};

extern "C" {
extern void* sub_141484770(const void* guid, uint64_t mask, const char* file, int64_t line); // 0x141484770
extern uint8_t sub_141A568E0(void* itemData);                                                                // 0x141A568E0
extern UnitRadiusBounds* sub_141A56190(UnitRadiusBounds* out, void* itemData);                            // 0x141A56190
extern bool sub_1413BE0C0(UnitRadiusOwner* owner);                                                        // 0x1413BE0C0
}

// 0x1413C3980 (393B) - Unit_RecomputeMaxChildRadius
extern "C" void Unit_RecomputeMaxChildRadius(UnitRadiusNode* node) {
    while (node != nullptr) {
        float prevRadius = node->maxRadius;
        node->maxRadius = 0.0f;

        uintptr_t raw = node->childHead;
        if (raw != 0 && (raw & 1u) == 0) {
            auto* link = reinterpret_cast<UnitRadiusChildLink*>(raw);
            while (link != nullptr && (reinterpret_cast<uintptr_t>(link) & 1u) == 0) {
                auto nextRaw = *reinterpret_cast<uintptr_t*>(
                    reinterpret_cast<uint8_t*>(link) + node->linkOffset + 8);
                auto* childOwner = static_cast<UnitRadiusOwner*>(sub_141484770(link->guid, 8, "unit_radius", 0xF1));
                void* itemData = childOwner->vtbl->getItemData(childOwner);
                if (itemData != nullptr && sub_141A568E0(itemData)) {
                    UnitRadiusBounds b{};
                    UnitRadiusBounds* bp = sub_141A56190(&b, itemData);
                    float r = childOwner->parent->vtbl->getScale(childOwner->parent) * bp->radius;
                    if (childOwner->childMgr != nullptr) {
                        r += childOwner->childMgr->maxRadius * 2.0f;
                    }
                    if (r > node->maxRadius) {
                        node->maxRadius = r;
                    }
                }
                link = reinterpret_cast<UnitRadiusChildLink*>(nextRaw);
            }
        }

        if (prevRadius == node->maxRadius || !sub_1413BE0C0(node->owner)) {
            return;
        }
        const uint8_t* parentGuid = node->owner->vtbl->getOwnerGuid(node->owner);
        auto* parentOwner = static_cast<UnitRadiusOwner*>(sub_141484770(parentGuid, 8, "unit_radius", 0x102));
        if (parentOwner == nullptr) {
            return;
        }
        node = parentOwner->childMgr;
    }
}
