#include "wow/render.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;

struct RenderBucketNode {
    RenderBucketNode* next; // +0x00
    u8 pad08[0x18];
    void* resource; // +0x20
};

struct RenderHashTable {
    RenderBucketNode** buckets; // +0x00
    u64 bucketCount; // +0x08
};

extern "C" u8 g_renderResourcesActive; // 0x14316B7F0
extern "C" void* g_renderSharedSlotA; // 0x14316B800
extern "C" void* g_renderSharedSlotB; // 0x14316B808
extern "C" void* g_renderSharedSlotC; // 0x14316B810
extern "C" void* g_renderSharedSlotD; // 0x14316B818
extern "C" RenderHashTable g_renderPrimaryMap; // 0x142BAC210
extern "C" RenderHashTable g_renderSecondaryMap; // 0x142BAC230

extern "C" void render_release_ref(void* slot); // 0x1403E4B00
extern "C" void render_clear_hash_table(RenderHashTable* table); // 0x1408DCFD0

static void ReleaseTableEntries(RenderHashTable* table) {
    RenderBucketNode** begin = table->buckets;
    if (begin == nullptr) {
        return;
    }
    RenderBucketNode** end = begin + table->bucketCount;
    for (RenderBucketNode** cur = begin; cur < end; ++cur) {
        for (RenderBucketNode* node = *cur; node != nullptr; node = node->next) {
            render_release_ref(&node->resource);
        }
    }
}

} // namespace

// 0x1414FE3E0 (342B)
extern "C" void render_shutdown_resource_maps() {
    g_renderResourcesActive = 0;
    render_release_ref(&g_renderSharedSlotA);
    render_release_ref(&g_renderSharedSlotB);
    render_release_ref(&g_renderSharedSlotC);
    render_release_ref(&g_renderSharedSlotD);

    ReleaseTableEntries(&g_renderPrimaryMap);
    render_clear_hash_table(&g_renderPrimaryMap);
    ReleaseTableEntries(&g_renderSecondaryMap);
    render_clear_hash_table(&g_renderSecondaryMap);
}
