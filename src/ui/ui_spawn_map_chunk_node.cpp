#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141B06050(); // 0x141B06050
void sub_141B3ECC0(void* node, uint32_t a, uint32_t b, uint32_t c, uint32_t d); // 0x141B3ECC0
void sub_141B675D0(void* owner, void* node); // 0x141B675D0
void sub_141B43700(void* node, uint8_t a, uint8_t b, uint8_t c); // 0x141B43700
}

namespace {

struct LinkPair {
    LinkPair* prev; // +0x00
    LinkPair* next; // +0x08
};

struct ChunkNode {
    uint8_t pad00[0x18];
    void* owner; // +0x18
    void* ctx;   // +0x20
};

struct ChunkPoolOwner {
    uint8_t pad00[0x18];
    void* ctx; // +0x18
    uint8_t pad20[0x18];
    int32_t linkOffset; // +0x38
    uint32_t pad3C;
    LinkPair* head; // +0x40
    uint8_t pad48[0x14];
    uint32_t flags; // +0x5C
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

// 0x141B67780 (262B) - ui_spawn_map_chunk_node
void ui_spawn_map_chunk_node(ChunkPoolOwner* owner, uint32_t argA, uint32_t argB,
                             uint32_t mode, uint32_t argD) {
    auto* node = static_cast<ChunkNode*>(sub_141B06050());
    node->owner = owner;
    node->ctx = owner->ctx;
    sub_141B3ECC0(node, argA, argB, mode, argD);

    auto* link = reinterpret_cast<LinkPair*>(reinterpret_cast<uint8_t*>(node) + owner->linkOffset);
    unlink_node(link);

    LinkPair* head = owner->head;
    link->prev = head;
    link->next = head->next;
    head->next = reinterpret_cast<LinkPair*>(node);
    owner->head = link;

    sub_141B675D0(owner, node);
    if ((owner->flags & 0x100u) != 0) {
        uint8_t flag = (mode < 2u) ? 1u : 0u;
        sub_141B43700(node, flag, 1u, flag);
    }
}
