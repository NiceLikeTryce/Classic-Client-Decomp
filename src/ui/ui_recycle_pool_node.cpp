#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141B2C940(void* node); // 0x141B2C940
}

namespace {

struct LinkPair {
    LinkPair* prev;
    LinkPair* next;
};

struct FreeListOwner {
    uint8_t pad00[0x4E8];
    int32_t linkOffset; // +0x4E8
    uint32_t pad4EC;
    LinkPair* head; // +0x4F0
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

static inline void unlink_node(LinkPair* node) {
    LinkPair* prev = node->prev;
    if (prev != nullptr) {
        uintptr_t nextRaw = reinterpret_cast<uintptr_t>(node->next);
        LinkPair** slot;
        if (is_sentinel(node->next)) {
            slot = reinterpret_cast<LinkPair**>(nextRaw & ~uintptr_t(1));
        } else {
            int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                          static_cast<int32_t>(reinterpret_cast<uintptr_t>(prev->next));
            slot = reinterpret_cast<LinkPair**>(nextRaw + off);
        }
        *slot = prev;
        node->prev->next = node->next;
        node->prev = nullptr;
        node->next = nullptr;
    }
}

} // namespace

// 0x141AFFBB0 (237B) - ui_recycle_pool_node
void ui_recycle_pool_node(FreeListOwner* owner, uint8_t* node) {
    unlink_node(reinterpret_cast<LinkPair*>(node + 0x150));
    sub_141B2C940(node);

    LinkPair* slot = (node != nullptr)
                         ? reinterpret_cast<LinkPair*>(node + owner->linkOffset)
                         : reinterpret_cast<LinkPair*>(&owner->head);
    unlink_node(slot);

    LinkPair* head = owner->head;
    slot->prev = head;
    slot->next = head->next;
    head->next = reinterpret_cast<LinkPair*>(node);
    owner->head = slot;
}
