#include "wow/ui.h"

#include <cstdint>

namespace {

struct IntrusivePoolLink {
    void* prev;
    void* next;
};

struct IntrusivePoolSentinel {
    uint8_t pad00[0x08];
    int32_t linkOffset;
};

struct IntrusivePoolNode {
    IntrusivePoolLink primary;
    IntrusivePoolLink secondary;
    uint64_t payload;
};

struct IntrusivePoolVTable {
    void (*destroy)(void* self);
};

struct IntrusiveNodePool {
    const IntrusivePoolVTable* vtable;
    uint8_t pad08[0x18];
    IntrusivePoolNode* head;
    int32_t count;
};

static IntrusiveNodePool g_uiPool = {};

static inline IntrusivePoolNode* untagPoolNode(IntrusivePoolNode* p) {
    uintptr_t raw = reinterpret_cast<uintptr_t>(p);
    if ((raw & 1u) != 0u || raw == 0u) {
        return nullptr;
    }
    return p;
}

static inline void unlinkPoolLink(IntrusivePoolLink* link) {
    IntrusivePoolSentinel* prev = static_cast<IntrusivePoolSentinel*>(link->prev);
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
    static_cast<IntrusivePoolLink*>(link->prev)->next = link->next;
    link->prev = nullptr;
    link->next = nullptr;
}

} // namespace

// 0x14194AA80 (219B) - ui_drain_intrusive_node_pool
extern "C" void ui_drain_intrusive_node_pool() {
    for (;;) {
        IntrusivePoolNode* node = untagPoolNode(g_uiPool.head);
        if (node == nullptr) {
            return;
        }
        if (node->primary.next != nullptr) {
            unlinkPoolLink(&node->primary);
            unlinkPoolLink(&node->secondary);
            node->payload = 0ull;
            --g_uiPool.count;
        }
        g_uiPool.vtable->destroy(&g_uiPool);
    }
}
