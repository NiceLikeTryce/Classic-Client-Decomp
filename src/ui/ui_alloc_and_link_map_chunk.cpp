#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141B05FF0(); // 0x141B05FF0
void sub_141B3CB30(void* chunk); // 0x141B3CB30
void sub_141B675D0(void* map, void* chunk); // 0x141B675D0
void sub_141B48EE0(void* map, void* chunk); // 0x141B48EE0
}

namespace {

struct LinkPair {
    LinkPair* prev;
    LinkPair* next;
};

struct MapChunkItem {
    uint8_t pad00[0x18];
    void* owner; // +0x18
    void* ctx;   // +0x20
    uint8_t pad28[0x18];
    float worldX; // +0x40
    float worldY; // +0x44
    uint8_t pad48[0x04];
    int32_t tileX; // +0x4C
    int32_t tileY; // +0x50
    uint8_t pad54[0x44C];
    int32_t gridX; // +0x4A0
    int32_t gridY; // +0x4A4
};

struct MapChunkListOwner {
    uint8_t pad00[0x18];
    void* ctx; // +0x18
    int32_t linkOffset; // +0x20
    uint32_t pad24;
    LinkPair* head; // +0x28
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

// 0x141B67650 (293B) - ui_alloc_and_link_map_chunk
MapChunkItem* ui_alloc_and_link_map_chunk(MapChunkListOwner* owner, int32_t tileX, int32_t tileY) {
    auto* chunk = static_cast<MapChunkItem*>(sub_141B05FF0());
    LinkPair* link = (chunk != nullptr)
                         ? reinterpret_cast<LinkPair*>(reinterpret_cast<uint8_t*>(chunk) + owner->linkOffset)
                         : reinterpret_cast<LinkPair*>(&owner->head);
    unlink_node(link);

    LinkPair* head = owner->head;
    link->prev = head;
    link->next = head->next;
    head->next = reinterpret_cast<LinkPair*>(chunk);
    owner->head = link;

    chunk->owner = owner;
    chunk->ctx = owner->ctx;
    chunk->tileY = tileY;
    chunk->tileX = tileX;
    int32_t gridY = tileY << 4;
    int32_t gridX = tileX << 4;
    chunk->gridX = gridX;
    chunk->gridY = gridY;

    constexpr float kMapOrigin = 17066.666f;
    constexpr float kChunkSize = 33.333332f;
    chunk->worldX = kMapOrigin - static_cast<float>(gridY) * kChunkSize;
    chunk->worldY = kMapOrigin - static_cast<float>(gridX) * kChunkSize;

    sub_141B3CB30(chunk);
    sub_141B675D0(owner, chunk);
    sub_141B48EE0(owner, chunk);
    return chunk;
}
