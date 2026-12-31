#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct RenderAllocatorVtbl {
    void* slot0;
    void* slot1;
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
};

struct RenderAllocator {
    RenderAllocatorVtbl* vtbl;
};

struct Dx11SlotRow {
    void* obj;                      // +0x00
    std::uint32_t offset_q;         // +0x08
    std::uint32_t count_q;          // +0x0C
};
static_assert(sizeof(Dx11SlotRow) == 16, "Dx11SlotRow size");

struct Dx11SlotFlushEntry {
    void* obj;                      // +0x00
    std::uint64_t extra;            // +0x08
    std::uint32_t slot;             // +0x10
    std::uint32_t pad14;
};
static_assert(sizeof(Dx11SlotFlushEntry) == 24, "Dx11SlotFlushEntry size");

struct Dx11DirtyCbCache {
    std::uint8_t is_extended;       // +0x00
    std::uint8_t pad0[7];
    Dx11SlotFlushEntry entries[14]; // +0x08
    std::uint32_t entry_count;      // +0x158 (344)
    std::uint32_t pad15C;
    Dx11SlotRow rows[14];           // +0x160 (352)
    std::uint64_t active_mask;      // +0x240 (576)
};
static_assert(offsetof(Dx11DirtyCbCache, entry_count) == 0x158, "entry_count");
static_assert(offsetof(Dx11DirtyCbCache, rows) == 0x160, "rows");
static_assert(offsetof(Dx11DirtyCbCache, active_mask) == 0x240, "active_mask");

struct DxStateCacheKey {
    std::uint8_t* resource;         // +0x00
    std::uint8_t old_state;         // +0x08
    std::uint8_t new_state;         // +0x09
};

struct DxStateInsertOut {
    std::uint8_t* node;             // +0x08
    std::uint8_t pad0[7];
    std::uint8_t inserted;          // +0x10
};

struct DxStateBatchView {
    std::uint8_t* const* items;     // +0x00
    std::size_t count;              // +0x08
};

struct RtGeomIdDeque {
    std::uint32_t** blocks;         // +0x00
    std::uint64_t block_cap;        // +0x08
    std::uint64_t head;             // +0x10
    std::uint64_t size;             // +0x18
};
static_assert(sizeof(RtGeomIdDeque) == 32, "RtGeomIdDeque size");

struct Dx12DispatchRaysDesc {
    std::uint8_t* raygen_buf;       // +0x00
    std::uint32_t raygen_off;       // +0x08
    std::uint32_t raygen_size;      // +0x0C
    std::uint64_t pad10;
    std::uint8_t* miss_buf;         // +0x18 (qword 2)
    std::uint32_t miss_off;         // +0x20
    std::uint32_t miss_size;        // +0x24
    std::uint32_t miss_stride;      // +0x28
    std::uint32_t pad2C;
    std::uint8_t* hit_buf;          // +0x30 (qword 5)
    std::uint32_t hit_off;          // +0x38
    std::uint32_t hit_size;         // +0x3C
    std::uint32_t hit_stride;       // +0x40
    std::uint32_t pad44;
    std::uint8_t* call_buf;         // +0x48 (qword 8)
    std::uint32_t call_off;         // +0x50
    std::uint32_t call_size;        // +0x54
    std::uint32_t call_stride;      // +0x58
    std::uint32_t width;            // +0x5C
    std::uint32_t height;           // +0x60
    std::uint32_t depth;            // +0x64
};

extern void dx11_commit_slots_140476c50(Dx11DirtyCbCache* cache, std::int32_t stage,
                                        std::uint32_t first, std::int32_t count, void* data); // 0x140477850
extern void dx11_ctor_base_140474580(void* obj, void* dev); // 0x140475180
extern void dx11_ctor_dev_base_140474630(void* obj, void* parent); // 0x140475230
extern void dx11_ctor_ctx_14047cc10(void* dst, void* ctx, void* cfg); // 0x14047D810
extern void dx11_ctor_fence_base_1404c3e60(void* obj, void* dev); // 0x1404C4A60
extern const void* const kDx11CmdListVtblA_1426beb28; // 0x1426BEB28
extern const void* const kDx11CmdListVtblB_1426bec40; // 0x1426BEC40
extern const void* const kDx11DevVtbl_1426be460; // 0x1426BE460
extern const void* const kDx11FenceVtbl_1426be420; // 0x1426BE420
extern void* dx11_map_cb_ext_140498e90(void* dev, void* buf, std::int32_t bind, std::uint32_t off, std::uint32_t sz); // 0x140499A90
extern void* dx11_map_cb_140499370(void* dev, void* buf, std::uint32_t key, std::uint32_t off, std::uint32_t sz); // 0x140499F70
extern void dx11_set_cb_ext_1403f40a8(void* ctx, std::uint32_t first, std::uint32_t count,
                                      void* const* bufs, const std::uint32_t* offs, const std::uint32_t* sizes); // 0x1403F4CA8
extern void dx11_set_cb_1403f4108(void* ctx, std::uint32_t first, std::uint32_t count, void* const* bufs); // 0x1403F4D08
extern void dx12_state_insert_a_140453a60(void* map, void* out, const void* key); // 0x140454660
extern void dx12_record_barrier_1404c01c0(std::uint8_t* list, void* res, std::uint8_t from, std::uint8_t to); // 0x1404C0DC0
extern void* blz_alloc_tagged_14020b0a0(std::size_t sz, std::size_t align, const char* tag,
                                        std::uint32_t hash, std::int32_t flags, std::int32_t z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void dx12_flush_barriers_1404b6e00(void* cmd); // 0x1404B6E00
extern void dx12_flush_uav_1404b5840(void* list, void* cmd); // 0x1404B6440
extern void dx12_track_res_1404ba680(void* tracker); // 0x1404BA680

static std::uint32_t fnv1a_rt(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<std::uint8_t>(*s++));
    }
    return h;
}

// 0x140476850 (397B)
void* dx11_alloc_zero_64(RenderAllocator* alloc) {
    void* p = alloc->vtbl->alloc(alloc, 64, 8);
    if (p) {
        std::memset(p, 0, 64);
    }
    return p;
}

// 0x1404769E0 (397B)
void* dx11_alloc_zero_184(RenderAllocator* alloc) {
    void* p = alloc->vtbl->alloc(alloc, 184, 8);
    if (p) {
        std::memset(p, 0, 184);
    }
    return p;
}

// 0x140476CF0 (397B)
void* dx11_cmd_list_alloc_176(RenderAllocator* alloc, void* const* dev_ptr) {
    void* mem = alloc->vtbl->alloc(alloc, 176, 8);
    if (!mem) {
        return nullptr;
    }
    void* dev = *dev_ptr;
    dx11_ctor_base_140474580(mem, dev);
    std::uint8_t* b = static_cast<std::uint8_t*>(mem);
    std::memset(b + 56, 0, 120);
    std::memcpy(b + 48, &dev, 8);
    const void* vtbl_a = &kDx11CmdListVtblA_1426beb28;
    const void* vtbl_b = &kDx11CmdListVtblB_1426bec40;
    std::memcpy(b, &vtbl_a, 8);
    std::memcpy(b + 32, &vtbl_b, 8);
    return mem;
}

// 0x140476E80 (397B)
void* dx11_device_alloc_976(RenderAllocator* alloc, void* const* wrap_ptr, void* const* ctx_ptr, const std::uint8_t* desc) {
    void* mem = alloc->vtbl->alloc(alloc, 976, 8);
    if (!mem) {
        return nullptr;
    }
    std::uint8_t* wrap = static_cast<std::uint8_t*>(*wrap_ptr);
    void* ctx = *ctx_ptr;
    std::uint8_t* b = static_cast<std::uint8_t*>(mem);
    void* parent = nullptr;
    void* cfg = nullptr;
    std::memcpy(&parent, wrap + 8, 8);
    std::memcpy(&cfg, wrap + 32, 8);
    dx11_ctor_dev_base_140474630(b, parent);
    const void* vtbl = &kDx11DevVtbl_1426be460;
    std::memcpy(b, &vtbl, 8);
    std::memcpy(b + 32, &wrap, 8);
    std::memcpy(b + 40, &ctx, 8);
    dx11_ctor_ctx_14047cc10(b + 56, ctx, cfg);
    std::memset(b + 248, 0, 472);
    std::memset(b + 728, 0, 48);
    std::memcpy(b + 776, desc + 40, 20);
    const std::uint64_t eight = 8;
    const float one = 1.0f;
    std::memcpy(b + 800, &eight, 8);
    std::memset(b + 808, 0, 16);
    std::memcpy(b + 824, &one, 4);
    b[832] = desc[96];
    b[833] = 0;
    std::memcpy(b + 840, desc + 104, 8);
    std::memset(b + 848, 0, 96);
    return mem;
}

// 0x140477010 (397B)
void* dx11_fence_pool_alloc_136(RenderAllocator* alloc, void* const* dev_ptr) {
    void* mem = alloc->vtbl->alloc(alloc, 136, 8);
    if (!mem) {
        return nullptr;
    }
    std::uint8_t* dev = static_cast<std::uint8_t*>(*dev_ptr);
    std::uint8_t* b = static_cast<std::uint8_t*>(mem);
    dx11_ctor_fence_base_1404c3e60(b, dev);
    const void* vtbl = &kDx11FenceVtbl_1426be420;
    std::memcpy(b, &vtbl, 8);
    std::memcpy(b + 32, &dev, 8);
    std::uint8_t* sub = dev + 736;
    std::memcpy(b + 40, &sub, 8);
    std::memset(b + 48, 0, 88);
    const std::uint32_t seven = 7;
    std::memcpy(b + 64, &seven, 4);
    return mem;
}

// 0x140476250 (395B)
void dx11_flush_dirty_slot_ranges_c(Dx11DirtyCbCache* cache, std::int32_t stage, std::uint64_t mask) {
    std::uint32_t idx = 0;
    while (idx < cache->entry_count) {
        std::uint32_t first = 0;
        std::int32_t run = 0;
        while (idx < cache->entry_count) {
            const std::uint32_t slot = cache->entries[idx].slot;
            if (((mask >> slot) & 1ULL) != 0) {
                std::memcpy(&cache->rows[slot], &cache->entries[idx], 16);
                const std::uint64_t bit = 1ULL << slot;
                cache->active_mask = (cache->active_mask & ~bit) | (cache->entries[idx].obj ? bit : 0ULL);
                if (run == 0) {
                    first = slot;
                }
                ++run;
            } else if (run != 0) {
                ++idx;
                break;
            }
            ++idx;
            if (idx >= cache->entry_count || cache->entries[idx - 1].slot + 1u != cache->entries[idx].slot) {
                break;
            }
        }
        if (run != 0) {
            dx11_commit_slots_140476c50(cache, stage, first, run, &cache->rows[first]);
        }
    }
    cache->entry_count = 0;
}

// 0x14047B046 (394B)
void dx11_flush_cb_slots_dirty(Dx11DirtyCbCache* cache, std::uint8_t* dev) {
    if (!cache->active_mask) {
        return;
    }
    std::uint64_t mask = cache->active_mask;
    std::uint32_t slot = 0;
    while (slot < 14 && (mask >> slot) != 0) {
        if (((mask >> slot) & 1ULL) == 0) {
            ++slot;
            continue;
        }
        std::uint32_t count = 0;
        while (slot + count < 14 && ((mask >> (slot + count)) & 1ULL) != 0) {
            ++count;
        }
        if (cache->is_extended) {
            void* bufs[14]{};
            std::uint32_t offs[14]{};
            std::uint32_t sizes[14]{};
            for (std::uint32_t i = 0; i < count; ++i) {
                const Dx11SlotRow& r = cache->rows[slot + i];
                bufs[i] = dx11_map_cb_ext_140498e90(dev, r.obj, 4, r.offset_q * 16u, r.count_q * 16u);
                offs[i] = r.offset_q;
                sizes[i] = r.count_q;
                std::memset(&cache->rows[slot + i], 0, 16);
            }
            void* ctx_ext = nullptr;
            std::memcpy(&ctx_ext, dev + 40, 8);
            dx11_set_cb_ext_1403f40a8(ctx_ext, slot, count, bufs, offs, sizes);
        } else {
            void* bufs[14]{};
            for (std::uint32_t i = 0; i < count; ++i) {
                const Dx11SlotRow& r = cache->rows[slot + i];
                void* native = nullptr;
                if (r.obj) {
                    std::uint64_t* b = static_cast<std::uint64_t*>(r.obj);
                    native = reinterpret_cast<void*>(b[0]);
                    if (b[2]) {
                        native = dx11_map_cb_140499370(dev, r.obj, ((slot + i) << 16) | (r.count_q & 0x0FFFFFFFu),
                                                       r.offset_q * 16u, r.count_q * 16u);
                    }
                }
                bufs[i] = native;
                std::memset(&cache->rows[slot + i], 0, 16);
            }
            void* ctx = nullptr;
            std::memcpy(&ctx, dev + 32, 8);
            dx11_set_cb_1403f4108(ctx, slot, count, bufs);
        }
        slot += count;
    }
    cache->active_mask = 0;
}

// 0x140453660 (393B)
void dx_barrier_set_resource_state(std::uint8_t* tracker, std::uint8_t* res, std::uint8_t state) {
    if (res[12] != 0) {
        return;
    }
    std::uint8_t* list = nullptr;
    std::memcpy(&list, tracker + 128, 8);
    void* native = nullptr;
    std::memcpy(&native, res, 8);
    DxStateCacheKey key{ res, state, state };
    std::uint8_t out_buf[32]{};
    dx12_state_insert_a_140453a60(tracker + 48 + static_cast<std::size_t>(tracker[141]) * 80u, out_buf, &key);
    std::uint8_t* node = nullptr;
    std::memcpy(&node, out_buf + 8, 8);
    if (out_buf[16]) {
        std::memcpy(node, &res, 8);
        node[8] = state;
        node[9] = state;
    } else if (node[9] != state) {
        dx12_record_barrier_1404c01c0(list + 32, native, node[9], state);
        node[9] = state;
    }
}

// 0x1404537F0 (393B)
void dx_barrier_set_batch_state(std::uint8_t* tracker, const DxStateBatchView* batch, std::uint8_t state) {
    if (!batch->count || batch->items[0][12] != 0) {
        return;
    }
    std::uint8_t* list = nullptr;
    std::memcpy(&list, tracker + 128, 8);
    std::uint8_t* map = tracker + 48 + static_cast<std::size_t>(tracker[141]) * 80u;
    for (std::size_t i = 0; i < batch->count; ++i) {
        std::uint8_t* res = batch->items[i];
        if (res[12] != 0) {
            continue;
        }
        void* native = nullptr;
        std::memcpy(&native, res, 8);
        DxStateCacheKey key{ res, state, state };
        std::uint8_t out_buf[32]{};
        dx12_state_insert_a_140453a60(map, out_buf, &key);
        std::uint8_t* node = nullptr;
        std::memcpy(&node, out_buf + 8, 8);
        if (out_buf[16]) {
            std::memcpy(node, &res, 8);
            node[8] = state;
            node[9] = state;
        } else if (node[9] != state) {
            dx12_record_barrier_1404c01c0(list + 32, native, node[9], state);
            node[9] = state;
        }
    }
}

// 0x140467C80 (393B)
std::uint32_t* rt_geom_id_deque_push_back(RtGeomIdDeque* dq) {
    if (((dq->size + dq->head) & 0xFu) == 0 && dq->block_cap <= ((dq->size + 16u) >> 4)) {
        std::uint64_t new_cap = dq->block_cap ? dq->block_cap : 8u;
        const std::uint64_t target = dq->block_cap + 1u;
        while (new_cap < target) {
            new_cap *= 2u;
        }
        static const char* kPtrTag = ".PEAW4GxRtGeometryId@@";
        std::uint32_t** new_blocks = static_cast<std::uint32_t**>(
            blz_alloc_tagged_14020b0a0(new_cap * 8u, 11, kPtrTag, fnv1a_rt(kPtrTag), -6, 0));
        const std::uint64_t split = (dq->block_cap - 1u) & (dq->head >> 4);
        std::memcpy(new_blocks, dq->blocks + split, (dq->block_cap - split) * 8u);
        std::memcpy(new_blocks + (dq->block_cap - split), dq->blocks, split * 8u);
        std::memset(new_blocks + dq->block_cap, 0, (new_cap - dq->block_cap) * 8u);
        w57a_SMemFree(dq->blocks, kPtrTag, 0xFFFFFFFAu);
        dq->head &= 0xFu;
        dq->blocks = new_blocks;
        dq->block_cap = new_cap;
    }
    const std::uint64_t pos = dq->head + dq->size++;
    const std::uint64_t bi = (pos >> 4) & (dq->block_cap - 1u);
    if (!dq->blocks[bi]) {
        static const char* kElemTag = ".?AW4GxRtGeometryId@@";
        dq->blocks[bi] = static_cast<std::uint32_t*>(
            blz_alloc_tagged_14020b0a0(64, 11, kElemTag, fnv1a_rt(kElemTag), -6, 0));
    }
    return dq->blocks[bi] + (pos & 0xFu);
}

// 0x1404BFDF0 (387B)
void dx12_dispatch_rays(std::uint64_t* cmd, const Dx12DispatchRaysDesc* desc) {
    if (cmd[4]) {
        dx12_flush_barriers_1404b6e00(cmd - 4);
    }
    dx12_flush_uav_1404b5840(cmd + 43, cmd - 4);
    struct DispatchDesc {
        std::uint64_t rg_addr, rg_size;
        std::uint64_t ms_addr, ms_size, ms_stride;
        std::uint64_t ht_addr, ht_size, ht_stride;
        std::uint64_t cl_addr, cl_size, cl_stride;
        std::uint32_t width, height, depth, pad;
    } d{};
    std::uint64_t va = 0;
    std::memcpy(&va, desc->raygen_buf + 8, 8);
    d.rg_addr = va + desc->raygen_off;
    d.rg_size = desc->raygen_size;
    std::memcpy(&va, desc->miss_buf + 8, 8);
    d.ms_addr = va + desc->miss_off;
    d.ms_size = desc->miss_size;
    d.ms_stride = desc->miss_stride;
    std::memcpy(&va, desc->hit_buf + 8, 8);
    d.ht_addr = va + desc->hit_off;
    d.ht_size = desc->hit_size;
    d.ht_stride = desc->hit_stride;
    if (desc->call_buf) {
        std::memcpy(&va, desc->call_buf + 8, 8);
        d.cl_addr = va + desc->call_off;
        d.cl_size = desc->call_size;
        d.cl_stride = desc->call_stride;
    }
    d.width = desc->width;
    d.height = desc->height;
    d.depth = desc->depth;
    void** vtbl = *reinterpret_cast<void***>(cmd[11]);
    reinterpret_cast<void (*)(void*, const DispatchDesc*)>(vtbl[76])(reinterpret_cast<void*>(cmd[11]), &d);
    const std::uint8_t* bufs[4]{ desc->call_buf, desc->raygen_buf, desc->miss_buf, desc->hit_buf };
    for (int i = 0; i < 4; ++i) {
        if (!bufs[i]) continue;
        std::uint64_t tracker = 0;
        std::memcpy(&tracker, bufs[i] + 88, 8);
        if (tracker && *reinterpret_cast<const std::uint64_t*>(tracker + 8)) {
            dx12_track_res_1404ba680(reinterpret_cast<void*>(cmd[7]));
        }
    }
}

} // namespace wow
