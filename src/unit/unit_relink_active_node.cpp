#include "wow/unit.h"
#include <cstdint>

extern "C" {
int32_t sub_14131A730(void* target, uint32_t one, uint32_t zero);
void sub_141318D20(void* obj, uint32_t one);
}

namespace {

struct IntrusiveLink {
    IntrusiveLink* prev;
    IntrusiveLink* next;
};

struct ActiveTargetObj {
    uint8_t pad00[0x11C];
    int32_t stateId;
};

struct UnitActiveNode {
    uint32_t flags;
    uint8_t pad04[0x0C];
    int32_t linkOffset;
    uint8_t pad14[0x04];
    IntrusiveLink listHead;
    uint8_t pad28[0x340];
    int32_t activeStateId;
};

inline void unlink_link(IntrusiveLink* link) {
    IntrusiveLink* prev = link->prev;
    if (prev == nullptr) {
        return;
    }
    IntrusiveLink* next = link->next;
    IntrusiveLink* target;
    if ((reinterpret_cast<uintptr_t>(next) & 1u) != 0 || next == nullptr) {
        target = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<uintptr_t>(next) & ~uintptr_t(1));
    } else {
        const int32_t delta = static_cast<int32_t>(
            reinterpret_cast<uintptr_t>(link) - reinterpret_cast<uintptr_t>(prev->next));
        target = reinterpret_cast<IntrusiveLink*>(reinterpret_cast<intptr_t>(next) + delta);
    }
    target->prev = prev;
    prev->next = next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

// 0x141312480 (336B) - unit_relink_active_node
void unit_relink_active_node(UnitActiveNode* node) {
    uintptr_t rawHead = reinterpret_cast<uintptr_t>(node->listHead.next);
    ActiveTargetObj* target = ((rawHead & 1u) != 0 || rawHead == 0)
        ? nullptr
        : reinterpret_cast<ActiveTargetObj*>(node->listHead.next);

    const int32_t ok = sub_14131A730(target, 1, 0);
    if (ok != 0) {
        IntrusiveLink* link = target != nullptr
            ? reinterpret_cast<IntrusiveLink*>(reinterpret_cast<uint8_t*>(target) + node->linkOffset)
            : &node->listHead;
        unlink_link(link);
    }

    rawHead = reinterpret_cast<uintptr_t>(node->listHead.next);
    ActiveTargetObj* updated = ((rawHead & 1u) != 0 || rawHead == 0)
        ? nullptr
        : reinterpret_cast<ActiveTargetObj*>(node->listHead.next);
    if (updated != nullptr && updated->stateId != -1) {
        node->activeStateId = updated->stateId;
        sub_141318D20(node, 1);
    } else {
        node->flags &= ~1u;
        node->activeStateId = -1;
    }

    if (ok != 0) {
        IntrusiveLink* link = target != nullptr
            ? reinterpret_cast<IntrusiveLink*>(reinterpret_cast<uint8_t*>(target) + node->linkOffset)
            : &node->listHead;
        unlink_link(link);
        IntrusiveLink* head = &node->listHead;
        link->prev = head;
        link->next = head->next;
        head->next = link;
        node->listHead.prev = link;
    }
}
