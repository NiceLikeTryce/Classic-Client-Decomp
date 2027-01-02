#include "wow/player.h"

#include <cstdint>
#include <intrin.h>

extern "C" {
void* g_playerPool_142F41F70; // 0x142F41F70
void sub_1411F7040(uint32_t poolId, uint32_t blockIdx); // 0x1411F7040
}

namespace {

struct LinkNode {
    LinkNode* prev; // +0x00
    LinkNode* next; // +0x08
    uint32_t kind;  // +0x10
    uint32_t pad14; // +0x14
    uint64_t pad18; // +0x18
    uint64_t key;   // +0x20
};

struct PoolHeader {
    uint8_t pad00[0x08];
    uint32_t metaOffset; // +0x08
    uint8_t pad0C[0x04];
    volatile int64_t count; // +0x10
    uint8_t pad18[0x10];
    uint32_t poolId; // +0x28
};

struct NodeListOwner {
    uint8_t pad00[0x158];
    LinkNode* head; // +0x158
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

static inline void unlink_node(LinkNode* node) {
    LinkNode* prev = node->prev;
    if (prev != nullptr) {
        uintptr_t nextRaw = reinterpret_cast<uintptr_t>(node->next);
        LinkNode** slot;
        if (is_sentinel(node->next)) {
            slot = reinterpret_cast<LinkNode**>(nextRaw & ~uintptr_t(1));
        } else {
            int32_t off = static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) -
                          static_cast<int32_t>(reinterpret_cast<uintptr_t>(prev->next));
            slot = reinterpret_cast<LinkNode**>(nextRaw + off);
        }
        *slot = prev;
        node->prev->next = node->next;
        node->prev = nullptr;
        node->next = nullptr;
    }
}

static inline void unlink_matching_kind(NodeListOwner* owner, uint64_t key, uint32_t targetKind) {
    LinkNode* cur = is_sentinel(owner->head) ? nullptr : owner->head;
    while (!is_sentinel(cur)) {
        LinkNode* next = cur->next;
        if (cur->kind == targetKind && cur->key == key) {
            unlink_node(cur);
            unlink_node(cur);
            PoolHeader* pool = static_cast<PoolHeader*>(g_playerPool_142F41F70);
            uint8_t* meta = reinterpret_cast<uint8_t*>(cur) + pool->metaOffset;
            _InterlockedExchangeAdd64(&pool->count, -1);
            sub_1411F7040(pool->poolId, *reinterpret_cast<uint32_t*>(meta - 4));
        }
        cur = next;
    }
}

} // namespace

// 0x14117CC60 (286B) - player_unlink_nodes_kind2
void player_unlink_nodes_kind2(NodeListOwner* owner, uint64_t key) {
    unlink_matching_kind(owner, key, 2u);
}

// 0x14117CD80 (285B) - player_unlink_nodes_kind0
void player_unlink_nodes_kind0(NodeListOwner* owner, uint64_t key) {
    unlink_matching_kind(owner, key, 0u);
}
