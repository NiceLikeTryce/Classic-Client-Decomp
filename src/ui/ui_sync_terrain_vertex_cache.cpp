#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint32_t sub_14097AA80(); // 0x14097AA80
}

namespace {

struct VertexCacheBlock {
    int16_t count; // +0x00
    uint8_t pad02[0x06];
    VertexCacheBlock* next; // +0x08
    uint8_t flags[0x1D0];   // +0x10
    uint16_t src[0x10];     // +0x1E0
    uint16_t dst[0x10];     // +0x200
};

struct TerrainCacheNode {
    uint8_t pad00[0x40];
    uint32_t flags;     // +0x40
    uint32_t lastFrame; // +0x44
    uint8_t pad48[0x60];
    VertexCacheBlock* blocks; // +0xA8
};

struct TerrainCacheList {
    uint8_t pad00[0x30];
    int32_t linkOffset; // +0x30
    uint8_t pad34[0x0C];
    TerrainCacheNode* head; // +0x40
};

struct TerrainCacheOwner {
    uint8_t pad00[0x28];
    TerrainCacheList* list; // +0x28
};

static inline bool is_sentinel(const void* ptr) {
    return ptr == nullptr || (reinterpret_cast<uintptr_t>(ptr) & 1u) != 0;
}

} // namespace

// 0x141B78260 (239B) - ui_sync_terrain_vertex_cache
void ui_sync_terrain_vertex_cache(TerrainCacheOwner* owner) {
    uint32_t frame = sub_14097AA80();
    TerrainCacheList* list = owner->list;
    TerrainCacheNode* cur = is_sentinel(list->head) ? nullptr : list->head;
    while (!is_sentinel(cur)) {
        auto* nextRaw = *reinterpret_cast<TerrainCacheNode**>(
            reinterpret_cast<uint8_t*>(cur) + list->linkOffset + 0x08);
        TerrainCacheNode* next = is_sentinel(nextRaw) ? nullptr : nextRaw;
        if ((cur->flags & 0x200u) != 0 && cur->lastFrame != frame) {
            for (VertexCacheBlock* blk = cur->blocks; blk != nullptr; blk = blk->next) {
                int32_t count = blk->count;
                for (int32_t i = 0; i < count; ++i) {
                    if ((blk->flags[i] & 1u) != 0) {
                        blk->dst[i] = blk->src[i];
                    }
                }
            }
            cur->lastFrame = frame;
        }
        cur = next;
    }
}
