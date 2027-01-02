#include "wow/ui.h"

#include <cstdint>

namespace {

struct IntrusiveLinkPair {
    void* prev;
    void* next;
};

struct IntrusiveSentinel {
    uint8_t pad00[0x08];
    int32_t linkOffset;
};

struct QuadListEntryNode {
    uint8_t pad00[0x18];
    IntrusiveLinkPair primary;
    IntrusiveLinkPair secondary;
    uint64_t payload;
};

struct QuadListOwner {
    uint8_t pad00[0x198];
    int32_t activeCount;
    uint8_t pad19C[0x64];
    int32_t extraLinkOffset;
};

static inline void unlinkPair(IntrusiveLinkPair* link) {
    IntrusiveSentinel* prev = static_cast<IntrusiveSentinel*>(link->prev);
    if (prev == nullptr) {
        return;
    }
    uintptr_t rawNext = reinterpret_cast<uintptr_t>(link->next);
    void** nextPrevSlot;
    if ((rawNext & 1u) != 0u || rawNext == 0u) {
        nextPrevSlot = reinterpret_cast<void**>(rawNext & ~uintptr_t(1));
    } else {
        int32_t delta = static_cast<int32_t>(reinterpret_cast<uintptr_t>(link)) - prev->linkOffset;
        nextPrevSlot = reinterpret_cast<void**>(rawNext + delta);
    }
    *nextPrevSlot = prev;
    static_cast<IntrusiveLinkPair*>(link->prev)->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

// 0x141AB1DE0 (254B) - ui_unlink_triple_list_node
extern "C" void ui_unlink_triple_list_node(QuadListOwner* owner, QuadListEntryNode* node) {
    if (node->primary.next == nullptr) {
        return;
    }
    unlinkPair(&node->primary);
    unlinkPair(&node->secondary);
    node->payload = 0ull;
    --owner->activeCount;

    IntrusiveLinkPair* extra = reinterpret_cast<IntrusiveLinkPair*>(
        reinterpret_cast<uint8_t*>(node) + owner->extraLinkOffset);
    unlinkPair(extra);
}
