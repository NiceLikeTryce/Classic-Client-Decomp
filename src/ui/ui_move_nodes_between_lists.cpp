#include "wow/ui.h"

#include <cstdint>

// 0x141A882D0 (429B) - ui_move_nodes_between_lists_141A882D0

namespace {

struct IntrusiveLink {
    IntrusiveLink* prev;
    uintptr_t nextTagged;
};

struct NodeOwner {
    uint8_t pad00[0x08];
    uint8_t flags;
    uint8_t pad09[0xE7];
    int32_t listAOffset;
    uint8_t padF4[0x04];
    IntrusiveLink listA;
    int32_t listBOffset;
    uint8_t pad10C[0x04];
    IntrusiveLink listB;
};

struct SourceList {
    uint8_t pad00[0x20];
    int32_t linkOffset;
    uint8_t pad24[0x0C];
    uintptr_t headTagged;
};

uint8_t* untag_node(uintptr_t tagged) {
    return ((tagged & 1u) != 0 || tagged == 0) ? nullptr : reinterpret_cast<uint8_t*>(tagged);
}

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

void push_head(IntrusiveLink* head, IntrusiveLink* link, uint8_t* owner) {
    link->prev = head->prev;
    link->nextTagged = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(head->prev) + 8);
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(head->prev) + 8) =
        reinterpret_cast<uintptr_t>(owner);
    head->prev = link;
}

}  // namespace

void ui_move_nodes_between_lists_141A882D0(const SourceList* src, uint32_t mode) {
    uint8_t* node = untag_node(src->headTagged);
    while (node) {
        auto* owner = *reinterpret_cast<NodeOwner**>(node + 8);
        uint8_t* nextNode = *reinterpret_cast<uint8_t**>(node + src->linkOffset + 8);
        if ((owner->flags & 4u) != 0) {
            auto* link = reinterpret_cast<IntrusiveLink*>(node + owner->listBOffset);
            unlink_link(link);
            if (mode == 1u) {
                push_tail(&owner->listB, owner->listBOffset, link, node);
            }
        } else {
            auto* link = reinterpret_cast<IntrusiveLink*>(node + owner->listAOffset);
            unlink_link(link);
            if (mode == 1u) {
                push_tail(&owner->listA, owner->listAOffset, link, node);
            } else if (mode == 2u) {
                push_head(&owner->listA, link, node);
            }
        }
        node = untag_node(reinterpret_cast<uintptr_t>(nextNode));
    }
}
