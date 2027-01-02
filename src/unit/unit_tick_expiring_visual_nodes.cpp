// 0x14129f280 (286B) - unit_tick_expiring_visual_nodes  [real=0x14129f280]
// Matches 0x14129f280: ticks down remaining lifetime on intrusive-listed visual nodes, unlinking and freeing expired ones.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitVisualListNode {
    UnitVisualListNode* next;
    uintptr_t prevEncoded;
    void* resource;
    float remainingSec;
};
static_assert(offsetof(UnitVisualListNode, resource) == 0x10, "resource offset");
static_assert(offsetof(UnitVisualListNode, remainingSec) == 0x18, "remainingSec offset");

struct UnitVisualOwner {
    uint8_t pad00[0xA8];
    uintptr_t headEncoded;
};
static_assert(offsetof(UnitVisualOwner, headEncoded) == 0xA8, "headEncoded offset");

struct UnitPrevHolder {
    uint8_t pad00[0x08];
    int32_t nodeOffset;
};

} // namespace

extern "C" float sub_14097AB10();
extern "C" void sub_141276080(void* resource, uint32_t arg1, uint8_t flag);
extern "C" void sub_141102960(void** resourceSlot);
extern "C" void sub_142362B20(void* pool, void* node, uint32_t arg2, uint32_t arg3);

extern "C" uint8_t g_unit_visual_node_pool[];

extern "C" void unit_tick_expiring_visual_nodes(UnitVisualOwner* owner) {
    float dt = sub_14097AB10();
    uintptr_t headEnc = owner->headEncoded;
    UnitVisualListNode* node = ((headEnc & 1u) != 0 || headEnc == 0)
        ? nullptr
        : reinterpret_cast<UnitVisualListNode*>(headEnc);

    constexpr float kEps = 1.1920928955078125e-07f;
    while ((reinterpret_cast<uintptr_t>(node) & 1u) == 0 && node != nullptr) {
        auto* next = reinterpret_cast<UnitVisualListNode*>(node->prevEncoded);
        node->remainingSec -= dt;
        if (node->remainingSec <= kEps) {
            sub_141276080(node->resource, 0u, 1u);
            sub_141102960(&node->resource);
            if (node->resource != nullptr) {
                sub_141102960(&node->resource);
            }

            UnitVisualListNode* curNext = node->next;
            if (curNext != nullptr) {
                uintptr_t prevEnc = node->prevEncoded;
                UnitVisualListNode** prevSlot = nullptr;
                if ((prevEnc & 1u) != 0 || prevEnc == 0) {
                    prevSlot = reinterpret_cast<UnitVisualListNode**>(prevEnc & ~uintptr_t(1));
                } else {
                    auto* holder = reinterpret_cast<UnitPrevHolder*>(curNext);
                    int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) - holder->nodeOffset;
                    prevSlot = reinterpret_cast<UnitVisualListNode**>(static_cast<intptr_t>(delta) + prevEnc);
                }
                *prevSlot = curNext;
                node->next->prevEncoded = node->prevEncoded;
                node->next = nullptr;
                node->prevEncoded = 0;
            }
            sub_142362B20(g_unit_visual_node_pool, node, 0u, 0u);
        }
        node = next;
    }
}
