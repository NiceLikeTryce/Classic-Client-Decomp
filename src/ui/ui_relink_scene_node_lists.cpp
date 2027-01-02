#include "wow/ui.h"

#include <cstdint>

// 0x141A854B0 (462B) - ui_relink_scene_node_lists_141A854B0

extern "C" {
uint8_t* sub_141B06140(void* node, void* target);
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* prev;
    uintptr_t nextTagged;
};

struct SceneNode {
    uint8_t pad00[0x08];
    uint8_t flags08;
    uint8_t pad09[0x07];
    uint8_t flags10;
    uint8_t pad11[0x0F];
    int32_t listAOffset;
    uint8_t pad24[0x04];
    IntrusiveLink listA;
};

struct SceneTarget {
    uint8_t pad00[0x108];
    int32_t listBOffset;
    uint8_t pad10C[0x04];
    IntrusiveLink listB;
};

void unlink_link(IntrusiveLink* link) {
    if (!link->prev) {
        return;
    }
    uintptr_t next = link->nextTagged;
    if ((next & 1u) == 0 && next != 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                        static_cast<int32_t>(reinterpret_cast<uintptr_t>(link->prev) + 8);
        next += delta;
    }
    auto* nextPtr = reinterpret_cast<IntrusiveLink*>(next & ~uintptr_t(1));
    nextPtr->prev = link->prev;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(link->prev) + 8) = link->nextTagged;
    link->prev = nullptr;
    link->nextTagged = 0;
}

void push_head(IntrusiveLink* head, IntrusiveLink* link, uint8_t* owner) {
    link->prev = head->prev;
    link->nextTagged = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(head->prev) + 8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(head->prev) + 8) =
        reinterpret_cast<uintptr_t>(owner);
    head->prev = link;
}

void push_tail(IntrusiveLink* head, int32_t linkOffset, IntrusiveLink* link, uint8_t* owner) {
    link->prev = head;
    link->nextTagged = head->nextTagged;
    uintptr_t next = head->nextTagged;
    if ((next & 1u) == 0 && next != 0 && linkOffset < 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(head)) -
                        static_cast<int32_t>(reinterpret_cast<uintptr_t>(head->prev) + 8);
        next += delta;
    }
    auto* nextPtr = reinterpret_cast<IntrusiveLink*>(next & ~uintptr_t(1));
    nextPtr->prev = link;
    head->nextTagged = reinterpret_cast<uintptr_t>(owner);
}

}  // namespace

void ui_relink_scene_node_lists_141A854B0(SceneNode* node, SceneTarget* target) {
    if ((node->flags08 & 0x40u) == 0) {
        return;
    }
    uint8_t* entry = sub_141B06140(node, target);
    IntrusiveLink* linkA = entry
        ? reinterpret_cast<IntrusiveLink*>(entry + node->listAOffset)
        : &node->listA;
    unlink_link(linkA);
    push_head(&node->listA, linkA, entry);

    IntrusiveLink* linkB = entry
        ? reinterpret_cast<IntrusiveLink*>(entry + target->listBOffset)
        : &target->listB;
    unlink_link(linkB);
    if ((node->flags10 & 0x80u) != 0) {
        push_head(&target->listB, linkB, entry);
    } else {
        push_tail(&target->listB, target->listBOffset, linkB, entry);
    }
}
