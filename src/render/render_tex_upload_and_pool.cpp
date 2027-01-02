// Render resource pool init, command arena pop, and D3D12 sub-allocator dequeue.
#include "wow/render.h"
#include <cstdint>
#include <cstring>

using i32 = std::int32_t;
using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

namespace {

struct RenderBucket {
    void* data;
    u64 capacity;
    void** slots;
    u64 count;
    u64 reserved;
    float loadFactor;
    u32 pad2c;
};

struct RenderDeviceState {
    u8 base[0x440];
    RenderBucket mapA;
    RenderBucket mapB;
    u8 mid[0x58];
    void* strAData;
    u64 strALen;
    u64 strACap;
    u8 strABuf[0x10];
    void* strBData;
    u64 strBLen;
    u64 strBCap;
    u8 strBBuf[0x28];
    u8 flagReady;
    u8 pad561[7];
    u8 slabA[0x380];
    void* handles[4];
    u8 slabB[0x1C00];
    void* vtableTail;
};

struct RenderDequeSlot {
    u8 raw[0x28];
};

struct RenderCommandRing {
    RenderDequeSlot** pages;
    u64 pageCount;
    u64 headOffset;
    u32 defaultTag;
    u32 pad1c;
    u32** indexPages;
    u64 indexPageCount;
    u64 indexHead;
    u64 indexSize;
};

struct Dx12AllocNode {
    u8 pad00[0x20];
    u32 offset;
    u32 pad24;
    u32 size;
};

struct Dx12RbNode {
    u8 pad00[0x08];
    Dx12RbNode* left;
    Dx12RbNode* right;
    u8 pad18[0x08];
    u32 size;
    u32 pad24;
    Dx12AllocNode* entry;
};

struct Dx12HeapPage {
    void* base;
    u8 listHead[0x28];
    Dx12RbNode* rbRoot;
    u8 pad38[0x24];
    u32 freeBytes;
    u8 pad60[0x48];
};

struct Dx12HeapTier {
    Dx12HeapPage** pages;
    u64 pageCount;
    u64 head;
    u64 count;
};

struct Dx12HeapPool {
    Dx12HeapTier tiers[3];
    u8 mutex[0x28];
};

} // namespace

extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void* render_ring_alloc_140467910(RenderCommandRing* ring); // 0x140467910
extern void tact_mutex_lock_1404e0d10(void* mutex); // 0x1404E1910
extern void* dx12_rbtree_rebalance_1404442c0(); // 0x140444EC0
extern void dx12_rbtree_remove_140444100(void* alloc, void* node); // 0x140444D00
extern void dx12_heap_free_range_140427fc0(void* alloc, std::uint32_t off, std::uint32_t len); // 0x140428BC0
extern void* dx12_heap_page_add_140464260(Dx12HeapPool* pool, u32 tierIdx); // 0x140464260
extern std::int32_t dx12_heap_alloc_140428420(void* alloc, std::uint32_t size); // 0x140429020

static void* g_renderStateVtableAnchor = nullptr;

static u32 fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s != '\0') {
        h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    }
    return h;
}

static void initRenderBucket(RenderBucket* b, const char* tag) {
    b->data = nullptr;
    b->capacity = 8;
    b->count = 0;
    b->reserved = 0;
    b->slots = static_cast<void**>(w57a_AllocTagged(8 * 16, 0x0B, tag, fnv1aHash(tag), -6, 0));
    for (u64 i = 0; i < b->capacity; ++i) {
        b->slots[i * 2] = nullptr;
    }
    b->loadFactor = 0.5f;
}

// 0x140408830 (658B) - Initialize render device state hash maps and slabs (real 0x140409430)
RenderDeviceState* RenderDeviceStateInit(RenderDeviceState* st) {
    w93_memset_140500610(st->base, 0, sizeof(st->base));
    initRenderBucket(&st->mapA, "render_bucket_a");
    initRenderBucket(&st->mapB, "render_bucket_b");
    w93_memset_140500610(st->mid, 0, sizeof(st->mid));
    st->strAData = st->strABuf;
    st->strALen = 0;
    st->strACap = 0x8000000000000004ULL;
    st->strBData = st->strBBuf;
    st->strBLen = 0;
    st->strBCap = 0x8000000000000001ULL;
    st->flagReady = 1;
    w93_memset_140500610(st->slabA, 0, sizeof(st->slabA));
    for (i32 i = 0; i < 4; ++i) {
        st->handles[i] = nullptr;
    }
    w93_memset_140500610(st->slabB, 0, sizeof(st->slabB));
    st->vtableTail = &g_renderStateVtableAnchor;
    return st;
}

// 0x1404632E0 (575B) - Render command ring recycle and DX12 sub-allocator dequeue (real 0x140463EE0)
u32 RenderCommandRingAlloc(RenderCommandRing* ring) {
    if (ring->indexSize == 0) {
        u32 tag = ring->defaultTag;
        void* slot = render_ring_alloc_140467910(ring);
        if (slot != nullptr) {
            std::memset(slot, 0, sizeof(RenderDequeSlot));
        }
        return tag;
    }
    u64 idxPos = ring->indexHead + ring->indexSize - 1;
    u64 page = (idxPos >> 4) & (ring->indexPageCount - 1);
    u32 slotId = ring->indexPages[page][idxPos & 0x0Fu];
    --ring->indexSize;

    u64 slotPos = ring->headOffset + slotId;
    u64 slotPage = (slotPos >> 3) & (ring->pageCount - 1);
    std::memset(&ring->pages[slotPage][slotPos & 7u], 0, sizeof(RenderDequeSlot));
    return slotId;
}

i32 Dx12HeapPoolAllocate(Dx12HeapPool* pool, u32 tierIdx, u32 reqBytes) {
    static const u32 kAlign[3] = { 0x100u, 0x100u, 0x40u };
    u32 align = kAlign[tierIdx];
    u32 aligned = (reqBytes + align - 1u) & ~(align - 1u);
    tact_mutex_lock_1404e0d10(pool->mutex);

    Dx12HeapTier& tier = pool->tiers[tierIdx];
    for (u64 i = tier.head; i < tier.head + tier.count; ++i) {
        Dx12HeapPage* page = &tier.pages[(i >> 3) & (tier.pageCount - 1)][i & 7u];
        if (page->freeBytes < aligned) {
            continue;
        }
        Dx12RbNode* best = nullptr;
        for (Dx12RbNode* node = page->rbRoot; node != nullptr; ) {
            if (node->size >= aligned) {
                best = node;
                node = node->left;
            } else {
                node = node->right;
            }
        }
        if (best == nullptr) {
            continue;
        }
        Dx12AllocNode* entry = best->entry;
        u32 off = entry->offset;
        u32 rem = entry->size - aligned;
        (void)dx12_rbtree_rebalance_1404442c0();
        dx12_rbtree_remove_140444100(page->listHead, entry);
        if (rem != 0) {
            dx12_heap_free_range_140427fc0(page->listHead, off + aligned, rem);
        }
        page->freeBytes -= aligned;
        if (static_cast<i32>(off) != -1) {
            return static_cast<i32>(off);
        }
    }
    void* newPage = dx12_heap_page_add_140464260(pool, tierIdx);
    if (newPage == nullptr) {
        return -1;
    }
    return dx12_heap_alloc_140428420(static_cast<u8*>(newPage) + 8, aligned);
}
