#include "wow/ui.h"

#include <cstdint>

namespace {

struct IntrusiveLink {
    IntrusiveLink* next;
    uintptr_t prev;
};

struct IntrusiveListHead {
    int32_t linkOffset;
    uint32_t pad04;
    IntrusiveLink sentinel;
};

void unlink_node(IntrusiveLink* link) {
    IntrusiveLink* next = link->next;
    if (next == nullptr) {
        return;
    }
    uintptr_t prevRaw = link->prev;
    IntrusiveLink** prevSlot;
    if ((prevRaw & 1u) == 0u && prevRaw != 0u) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) -
                        *reinterpret_cast<const int32_t*>(reinterpret_cast<uint8_t*>(next) + 8);
        prevSlot = reinterpret_cast<IntrusiveLink**>(prevRaw + static_cast<intptr_t>(delta));
    } else {
        prevSlot = reinterpret_cast<IntrusiveLink**>(prevRaw & ~static_cast<uintptr_t>(1));
    }
    *prevSlot = next;
    *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(next) + 8) = link->prev;
    link->next = nullptr;
    link->prev = 0u;
}

void push_front_link(IntrusiveListHead* head, void* node) {
    IntrusiveLink* link = node ? reinterpret_cast<IntrusiveLink*>(static_cast<uint8_t*>(node) + head->linkOffset)
                               : &head->sentinel;
    unlink_node(link);
    IntrusiveLink* first = head->sentinel.next;
    link->next = first;
    link->prev = first->prev;
    first->prev = reinterpret_cast<uintptr_t>(node);
    head->sentinel.next = link;
}

void push_back_link(IntrusiveListHead* head, void* node) {
    IntrusiveLink* link = node ? reinterpret_cast<IntrusiveLink*>(static_cast<uint8_t*>(node) + head->linkOffset)
                               : &head->sentinel;
    unlink_node(link);
    link->next = &head->sentinel;
    link->prev = head->sentinel.prev;
    uintptr_t tailRaw = head->sentinel.prev;
    IntrusiveLink** tailSlot;
    if ((tailRaw & 1u) == 0u && tailRaw != 0u && head->linkOffset < 0) {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(&head->sentinel)) -
                        *reinterpret_cast<const int32_t*>(reinterpret_cast<uint8_t*>(head->sentinel.next) + 8);
        tailSlot = reinterpret_cast<IntrusiveLink**>(tailRaw + static_cast<intptr_t>(delta));
    } else {
        tailSlot = reinterpret_cast<IntrusiveLink**>(tailRaw & ~static_cast<uintptr_t>(1));
    }
    *tailSlot = link;
    head->sentinel.prev = reinterpret_cast<uintptr_t>(node);
}

struct RelinkNodeOwner {
    uint8_t pad00[0x08];
    uint32_t flagsA;
    uint8_t pad0C[0x04];
    uint32_t flagsB;
    uint8_t pad14[0x0C];
    IntrusiveListHead listA;
};

struct RelinkContainer {
    uint8_t pad00[0xF0];
    IntrusiveListHead primaryList;
    IntrusiveListHead secondaryList;
};

} // namespace

extern "C" {
void* sub_141B06140(RelinkNodeOwner* owner);
}

// 0x141A85680 (738B) - ui_relink_node_by_flags
extern "C" void ui_relink_node_by_flags(RelinkNodeOwner* owner, RelinkContainer* container) {
    if ((owner->flagsA & 0x40u) != 0u) {
        void* item = sub_141B06140(owner);
        push_front_link(&owner->listA, item);
        if ((owner->flagsB & 0x80u) != 0u) {
            push_front_link(&container->primaryList, item);
        } else {
            push_back_link(&container->primaryList, item);
        }
    } else if ((owner->flagsA & 0x10000u) != 0u) {
        void* item = sub_141B06140(owner);
        push_front_link(&owner->listA, item);
        push_front_link(&container->secondaryList, item);
    }
}
