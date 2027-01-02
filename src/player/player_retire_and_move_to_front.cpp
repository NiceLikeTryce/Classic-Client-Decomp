#include "wow/player.h"

#include <cstdint>

extern "C" {
void sub_141275160(void* node); // 0x141275160
void* g_playerActiveA_142F88338; // 0x142F88338
void* g_playerActiveB_142F88340; // 0x142F88340
void* g_playerFrontList_142BA7420; // 0x142BA7420
}

namespace {

struct LinkPair {
    LinkPair* prev;
    LinkPair* next;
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

// 0x14127EAA0 (235B) - player_retire_and_move_to_front
void player_retire_and_move_to_front(LinkPair* node) {
    if (g_playerActiveA_142F88338 == node) {
        g_playerActiveA_142F88338 = is_sentinel(node->next) ? nullptr : node->next;
    }
    if (g_playerActiveB_142F88340 == node) {
        g_playerActiveB_142F88340 = is_sentinel(node->next) ? nullptr : node->next;
    }

    sub_141275160(node);

    LinkPair* slot = (node != nullptr) ? node : reinterpret_cast<LinkPair*>(&g_playerFrontList_142BA7420);
    unlink_node(slot);

    auto* head = static_cast<LinkPair*>(g_playerFrontList_142BA7420);
    slot->prev = head;
    slot->next = head->next;
    head->next = node;
    g_playerFrontList_142BA7420 = slot;
}
