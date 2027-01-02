#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141B12870(void* cache); // 0x141B12870
int32_t sub_141B12A80(void* cache); // 0x141B12A80
}

namespace {

struct LinkPair {
    LinkPair* prev;
    LinkPair* next;
};

struct ChunkBucket {
    int32_t linkOffset; // +0x00
    uint32_t pad04;
    LinkPair* head; // +0x08
    uint64_t pad10;
};

struct ChunkCache;
struct ChunkCacheNode {
    uint8_t pad00[0x20];
    ChunkCache* owner; // +0x20
};

struct ChunkCache {
    uint8_t pad00[0x08];
    int32_t listLinkOffset; // +0x08
    uint32_t pad0C;
    LinkPair* listHead; // +0x10
    uint8_t pad18[0x08];
    uint32_t count; // +0x20
    uint8_t pad24[0x0C];
    ChunkBucket* buckets; // +0x30
    uint8_t pad38[0x10];
    uint32_t bucketCount; // +0x48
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

static inline void move_to_front(LinkPair** headSlot, LinkPair* link, void* node) {
    unlink_node(link);
    LinkPair* head = *headSlot;
    link->prev = head;
    link->next = head->next;
    head->next = static_cast<LinkPair*>(node);
    *headSlot = link;
}

} // namespace

// 0x141B12930 (324B) - ui_rebucket_chunk_cache_node
void ui_rebucket_chunk_cache_node(ChunkCache* cache, ChunkCacheNode* node, uint32_t hash) {
    if (cache->bucketCount == ~uint32_t(0)) {
        sub_141B12870(cache);
    }
    uint32_t idx = hash % cache->bucketCount;
    if (sub_141B12A80(cache) != 0) {
        idx = hash % cache->bucketCount;
    }
    if (node->owner != nullptr) {
        --node->owner->count;
    }

    ChunkBucket* bucket = &cache->buckets[idx];
    auto* bucketLink = reinterpret_cast<LinkPair*>(
        reinterpret_cast<uint8_t*>(node) + bucket->linkOffset);
    move_to_front(&bucket->head, bucketLink, node);

    auto* listLink = reinterpret_cast<LinkPair*>(
        reinterpret_cast<uint8_t*>(node) + cache->listLinkOffset);
    move_to_front(&cache->listHead, listLink, node);

    node->owner = cache;
    ++cache->count;
}
