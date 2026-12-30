#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cwchar>
#include <intrin.h>

namespace wow::render {

namespace {

struct D12AllocVtable {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
};

struct D12AllocObj {
    const D12AllocVtable* vtable;
};

struct D12ErrCode {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct D12DescPage {
    D12DescPage* next;              // +0x00
    void* heap;                     // +0x08
    std::uint64_t cpu_ptr;          // +0x10 (16)
    std::uint64_t cpu_slot;         // +0x18 (24)
    std::uint64_t gpu_ptr;          // +0x20 (32)
    std::uint64_t gpu_slot;         // +0x28 (40)
    std::uint64_t pad30[2];         // +0x30..+0x3F
    std::uint32_t base_index;       // +0x40 (64)
    std::uint32_t capacity;         // +0x44 (68)
    std::uint32_t used;             // +0x48 (72)
    std::uint32_t pad4C;            // +0x4C
};
static_assert(sizeof(D12DescPage) == 80, "D12DescPage size");

struct D12DescHeap {
    std::uint8_t pad00[0x30];
    D12AllocObj* allocator;         // +0x30 (48)
    std::uint8_t pad38[0x40];
    std::uint32_t page_granularity; // +0x78 (120)
    std::uint8_t pad7C[0x44];
    std::uint64_t cpu_base;         // +0xC0 (192)
    std::uint8_t padC8[0x20];
    D12DescPage* volatile freelist; // +0xE8 (232)
    std::uint64_t d3d_heap;         // +0xF0 (240)
    std::uint8_t padF8[0x08];
    std::uint32_t stride;           // +0x100 (256)
};
static_assert(offsetof(D12DescHeap, page_granularity) == 120, "page_granularity");
static_assert(offsetof(D12DescHeap, freelist) == 232, "freelist");
static_assert(offsetof(D12DescHeap, d3d_heap) == 240, "d3d_heap");
static_assert(offsetof(D12DescHeap, stride) == 256, "stride");

struct D12DescStream {
    std::uint64_t pad00;            // +0x00
    std::uint8_t* dirty_byte;       // +0x08
    D12DescHeap* heap;              // +0x10 (16)
    D12DescPage* retired_pages;     // +0x18 (24)
    D12DescPage* current_page;      // +0x20 (32)
    std::uint8_t needs_bind;        // +0x28 (40)
};

struct D12DescGroupMeta {
    std::uint8_t pad00[0x0C];
    std::uint32_t static_count;     // +0x0C (12)
    std::uint32_t pad10;
    std::uint8_t is_dynamic;        // +0x14 (20)
    std::uint8_t pad15[3];
};
static_assert(sizeof(D12DescGroupMeta) == 24, "D12DescGroupMeta size");

struct D12DescRangePair {
    std::uint32_t required_base;
    std::uint32_t count;
};
static_assert(sizeof(D12DescRangePair) == 8, "D12DescRangePair size");

struct D12DescBinder {
    std::uint64_t bound_mask;       // [0]
    std::uint64_t dirty_mask;       // [1]
    std::uint64_t pad10[2];         // [2..3]
    D12DescStream* streams[2];      // [4..5]
    D12DescGroupMeta* groups;       // [6]
    std::uint64_t pad38;            // [7]
    std::uint64_t stream_masks[2];  // [8..9]
    std::uint64_t pad50[5];         // [10..14]
    D12DescRangePair* dyn_ranges;   // [15]
};

struct D12CmdListHeapVtable {
    std::uint64_t pad00[28];
    void (*set_descriptor_heaps)(void* self, std::uint32_t num, const std::uint64_t* heaps); // +224
};

struct D12CmdListHeapObj {
    const D12CmdListHeapVtable* vtable;
};

struct D12CmdCtxHeaps {
    std::uint8_t pad00[0x30];
    D12CmdListHeapObj* cmd_list;    // +0x30 (48)
};

struct D12StateEntry {
    const std::uint64_t* key;
    std::uint8_t cur_state;
    std::uint8_t new_state;
    std::uint8_t pad0A[6];
};

struct D12StateMap {
    std::uint64_t capacity;
    D12StateEntry* entries;
    std::uint64_t pad10;
    std::uint64_t has_tombstones;
};

struct D12StateLookup {
    std::uint64_t pad00;
    D12StateEntry* entry;
    std::uint64_t pad10;
    std::uint8_t inserted;
};

struct D12ResDesc {
    std::uint64_t native;
    std::uint32_t subres_mask;
    std::uint8_t is_static;
    std::uint8_t pad0D[3];
};

struct D12CopyTex {
    std::uint8_t pad00[0x20];
    D12ResDesc* resources;
    std::uint64_t count;
};

struct D12DirectCopyCtx {
    std::uint8_t pad00[0x08];
    std::uint8_t maps_base[120];    // +0x08 (8)
    std::uint64_t cmd_owner;        // +0x80 (128)
    std::uint8_t pad88[0x05];
    std::uint8_t slot;              // +0x8D (141)
};
static_assert(offsetof(D12DirectCopyCtx, cmd_owner) == 128, "cmd_owner");
static_assert(offsetof(D12DirectCopyCtx, slot) == 141, "slot");

struct D12QueueDeviceVtable {
    std::uint64_t pad00[8];
    std::int32_t (*create_cmd_queue)(void* self, const void* desc, const void* iid, void** out); // +64
    std::uint64_t pad48[27];
    std::int32_t (*create_fence)(void* self, std::uint64_t init_val, std::uint32_t flags,
                                 const void* iid, void** out);                                   // +288
    std::int32_t (*get_removed_reason)(void* self);                                              // +296
};

struct D12QueueDeviceObj {
    const D12QueueDeviceVtable* vtable;
};

struct D12QueueDeviceWrap {
    std::uint8_t pad00[0x68];
    D12QueueDeviceObj* device;      // +0x68 (104)
};

struct D12CopyQueueObj {
    std::uint8_t pad00[0x20];
    D12QueueDeviceWrap* dev;        // +0x20 (32)
    std::uint64_t pad28;
    void* cmd_queue;                // +0x30 (48)
    std::uint32_t queue_type;       // +0x38 (56)
    std::uint32_t pad3C;
    void* fence;                    // +0x40 (64)
    void* event_handle;             // +0x48 (72)
    std::uint64_t fence_init_val;   // +0x50 (80)
};

struct D12QueueCreateDesc {
    std::uint32_t type_idx;
    std::uint32_t priority_flag;
};

struct D12PrivateDataVtable {
    std::uint64_t pad00[3];
    std::int32_t (*get_private_data)(void* self, const void* guid, std::uint32_t* size, void* out); // +24
    std::int32_t (*set_private_data)(void* self, const void* guid, std::uint32_t size, const void* data); // +32
};

struct D12PrivateDataObj {
    const D12PrivateDataVtable* vtable;
};

struct D12FenceListNode {
    D12FenceListNode* next;
    D12FenceListNode* prev;
};

struct D12FenceEntry {
    void* fence;                    // +0x00
    std::uint64_t value;            // +0x08
    D12FenceListNode link;          // +0x10..+0x1F
};
static_assert(sizeof(D12FenceEntry) == 32, "D12FenceEntry size");

struct D12FenceMgr {
    std::uint8_t pad00[0x60];
    D12FenceListNode list_head;     // +0x60 (96)
    std::uint32_t count;            // +0x70 (112)
    std::uint8_t pad74[0x4C];
    D12AllocObj* allocator;         // +0xC0 (192)
    D12QueueDeviceObj* device;      // +0xC8 (200)
    std::uint8_t padD0[0xC8];
    std::uint64_t owner_token;      // +0x198 (408)
};
static_assert(offsetof(D12FenceMgr, list_head) == 96, "list_head");
static_assert(offsetof(D12FenceMgr, owner_token) == 408, "owner_token");

struct Dx11BufferViewDesc {
    std::uint64_t buffer;
    std::uint32_t offset;
    std::uint32_t size;
};

struct Dx11BufferViewObj {
    std::uint64_t buffer;
    std::uint32_t offset;
    std::uint32_t size;
    std::uint64_t reserved;
};
static_assert(sizeof(Dx11BufferViewObj) == 24, "Dx11BufferViewObj size");

struct Dx11SimpleDev {
    std::uint8_t pad00[0x10];
    D12AllocObj* allocator;
};

struct RtAccelStruct {
    std::uint8_t pad00[0x08];
    std::uint64_t dev_info;         // +0x08
    std::uint8_t pad10[0x10];
    std::uint64_t f20;              // +0x20 (32)
    std::uint64_t f28;              // +0x28 (40)
    std::uint32_t capacity;         // +0x30 (48)
    std::uint8_t pad34[0x134];
    std::uint64_t f168;             // +0x168 (360)
    std::uint64_t f170;             // +0x170 (368)
    std::uint8_t pad178[0x60];
    std::uint32_t count;            // +0x1D8 (472)
};
static_assert(offsetof(RtAccelStruct, count) == 472, "count");

struct DxgiComVtable {
    std::int32_t (*query_interface)(void* self, const void* iid, void** out);
    std::uint32_t (*add_ref)(void* self);
    std::uint32_t (*release)(void* self);
};

struct DxgiInitFactoryVtable {
    std::uint64_t pad00[12];
    std::int32_t (*enum_adapters)(void* self, std::uint32_t idx, void** out); // +96
    std::uint64_t pad68[15];
    std::int32_t (*check_feature)(void* self, std::uint32_t f, void* d, std::uint32_t sz); // +224
    std::int32_t (*enum_adapters_by_pref)(void* self, std::uint32_t idx, std::uint32_t pref,
                                          const void* iid, void** out); // +232
};

struct DxgiInitFactory {
    const DxgiInitFactoryVtable* vtable;
};

struct DxgiInitInstance {
    std::uint8_t pad00[0x20];
    void* ptd_host;                 // +0x20 (32)
    std::uint8_t** gpu_list;        // +0x28 (40)
    std::uint64_t gpu_count;        // +0x30 (48)
    std::uint8_t pad38[0x08];
    std::uint8_t initialized;       // +0x40 (64)
    std::uint8_t pad41[7];
    DxgiInitFactory* factory;       // +0x48 (72)
    DxgiInitFactory* factory2;      // +0x50 (80)
    void* factory3;                 // +0x58 (88)
    void* factory4;                 // +0x60 (96)
    DxgiInitFactory* factory5;      // +0x68 (104)
    DxgiInitFactory* factory6;      // +0x70 (112)
    std::uint8_t pad78[0x04];
    std::uint32_t debug_flag;       // +0x7C (124)
    std::uint8_t allow_tearing;     // +0x80 (128)
    std::uint8_t pad81[0x0F];
    std::int32_t (*create_factory1)(const void* iid, void** out);                  // +0x90 (144)
    std::int32_t (*create_factory2)(std::uint32_t f, const void* iid, void** out); // +0x98 (152)
    std::uint8_t padA0[0x10];
    void* setup_dll;                // +0xB0 (176)
    void* (*get_class_devs)(const void* guid, const void*, void*, std::uint32_t); // +0xB8 (184)
    void (*destroy_dev_list)(void* list);                                          // +0xC0 (192)
    int (*enum_dev_info)(void* list, std::uint32_t idx, void* data);               // +0xC8 (200)
    int (*get_dev_prop)(void* list, const void* data, const void* key,
                        std::uint64_t* out_type, void* out_buf, std::uint32_t size,
                        std::uint32_t* out_req, std::uint32_t flags);              // +0xD0 (208)
};

struct D12CopyDxgiHooks {
    bool (*alloc_desc_pair)(D12DescHeap* heap, std::uint32_t count, void* cpu_out,
                            void* gpu_out, const char* tag);
    D12DescPage* (*alloc_desc_fallback)(void* heap_owner, D12DescHeap** heap_ptr, std::uint32_t count);
    void (*bind_desc_table)(D12DescBinder* binder, D12CmdCtxHeaps* cmd, std::uint64_t idx);
    void (*find_or_insert_state)(std::uint64_t map, D12StateLookup* out, const void* key);
    void (*emit_barrier)(std::uint64_t cmd_list, std::uint64_t native, std::uint8_t old_s,
                         std::uint8_t new_s, std::uint32_t mask);
    void (*prepare_copy)(std::uint64_t cmd_list);
    void (*copy_subres)(std::uint64_t cmd_list, std::uint64_t dst, std::uint64_t src,
                        const std::int32_t* box);
    void (*report_err)(void* ctx, D12ErrCode* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    void* (*create_event)(void* sa, int manual, int init, const wchar_t* name);
    std::int32_t (*get_last_error)();
    void (*init_rt_accel)(RtAccelStruct* self, const void* desc16, std::uint64_t a3, std::uint64_t a4);
    bool (*ptd_debug_enabled)(void* ptd_host);
    void (*register_adapter)(DxgiInitInstance** inst_ptr, void* adapter);
    void (*sort_adapters)(void* begin, void* end, std::size_t count, const void* ctx);
    void (*append_str)(void* dst, std::size_t max_len, const char* suffix);
    const std::uint32_t* queue_type_tbl;
    const std::uint32_t* gpu_pref_tbl;
    const void* iid_cmd_queue;
    const void* iid_fence;
    const void* iid_factory1;
    const void* iid_factory2;
    const void* iid_factory3;
    const void* iid_factory4;
    const void* iid_factory5;
    const void* iid_factory6;
    const void* iid_adapter1;
    const void* guid_display_class;
    const void* prop_luid;
    const void* prop_hw_ids;
    const void* prop_mfg;
    const void* prop_bus_type;
    const void* prop_class_type;
    std::uint8_t dx12_enabled;
};

static D12CopyDxgiHooks g_hooks = {};

static std::uint64_t mix64_d12(std::uint64_t v) {
    v = (v ^ (v >> 33)) * 0xFF51AFD7ED558CCDULL;
    v = (v ^ (v >> 33)) * 0xC4CEB9FE1A85EC53ULL;
    return v ^ (v >> 33);
}

static std::uint8_t lookup_d12_state(const D12StateMap* map, const std::uint64_t* key) {
    const std::uint64_t mask = map->capacity - 1u;
    std::uint64_t idx = mix64_d12(reinterpret_cast<std::uint64_t>(key)) & mask;
    std::uint64_t step = 0;
    const D12StateEntry* end = map->entries + map->capacity;
    while (true) {
        const D12StateEntry* e = map->entries + idx;
        if (!e->key) return 17u;
        if ((!map->has_tombstones || e->key != reinterpret_cast<const std::uint64_t*>(~0ull))
            && e->key == key) {
            return e->new_state;
        }
        idx = (idx + (++step)) & mask;
    }
}

static void transition_d12_list(std::uint64_t map_addr, std::uint64_t cmd_owner,
                                D12ResDesc* list, std::uint64_t count, std::uint8_t target) {
    if (!list || list[0].is_static) return;
    const std::uint16_t packed = static_cast<std::uint16_t>(target | (target << 8));
    for (std::uint64_t i = 0; i < count; ++i) {
        D12ResDesc& r = list[i];
        if (r.is_static) continue;
        struct Key { const D12ResDesc* res; std::uint16_t st; } k = { &r, packed };
        D12StateLookup out = {};
        g_hooks.find_or_insert_state(map_addr, &out, &k);
        if (out.inserted) {
            out.entry->key = &r.native;
            out.entry->cur_state = target;
            out.entry->new_state = target;
        } else if (out.entry->new_state != target) {
            g_hooks.emit_barrier(cmd_owner + 32, r.native, out.entry->new_state, target, r.subres_mask);
            out.entry->new_state = target;
        }
    }
}

static void push_page_freelist(D12DescHeap* heap, D12DescPage* page) {
    D12DescPage* head = heap->freelist;
    while (true) {
        page->next = head;
        D12DescPage* prev = reinterpret_cast<D12DescPage*>(
            _InterlockedCompareExchange64(
                reinterpret_cast<volatile long long*>(&heap->freelist),
                reinterpret_cast<long long>(page),
                reinterpret_cast<long long>(head)));
        if (prev == head) break;
        head = prev;
    }
}

static D12DescPage* acquire_desc_page(D12DescHeap* heap, std::uint32_t needed) {
    const std::uint32_t gran = heap->page_granularity;
    const std::uint32_t rounded = (needed + gran - 1u) - ((needed + gran - 1u) % gran);
    D12DescPage* stolen = heap->freelist;
    while (stolen) {
        D12DescPage* prev = reinterpret_cast<D12DescPage*>(
            _InterlockedCompareExchange64(
                reinterpret_cast<volatile long long*>(&heap->freelist),
                0ll,
                reinterpret_cast<long long>(stolen)));
        if (prev == stolen) break;
        stolen = prev;
    }

    D12DescPage* best = nullptr;
    D12DescPage* empty = nullptr;
    while (stolen) {
        D12DescPage* cur = stolen;
        stolen = stolen->next;
        cur->next = nullptr;
        D12DescPage* ret = cur;
        if (cur->capacity == 0u) {
            ret = empty;
            empty = cur;
        } else if (cur->capacity >= rounded && (!best || best->capacity > cur->capacity)) {
            ret = best;
            best = cur;
        }
        if (ret) push_page_freelist(heap, ret);
    }

    if (best) {
        if (empty) push_page_freelist(heap, empty);
        best->used = 0;
        return best;
    }

    D12DescPage* page = empty;
    if (!page) {
        page = static_cast<D12DescPage*>(heap->allocator->vtable->alloc(heap->allocator, sizeof(D12DescPage), 16u));
        std::memset(page, 0, sizeof(D12DescPage));
        page->heap = heap;
    }
    if (g_hooks.alloc_desc_pair(heap, rounded, &page->cpu_ptr, &page->gpu_ptr, "DescriptorMemoryStreamPage")) {
        page->base_index = static_cast<std::uint32_t>(page->cpu_ptr - heap->cpu_base) / heap->stride;
        page->capacity = rounded;
        page->used = 0;
        return page;
    }
    push_page_freelist(heap, page);
    return nullptr;
}

static std::uint16_t classify_hr(std::int32_t hr) {
    if (hr == 0) return 1024u;
    if (hr == -2147024882) return 1026u;
    if (hr == -2005270522 || hr == -2005270521 || hr == -2005270496 || ((hr + 2005270527) & ~4) == 0) {
        return 1027u;
    }
    return 1025u;
}

} // namespace

// 0x1404B6E00 (824B) - pm_dx12::DescriptorStream::ReservePage
void dx12_descriptor_stream_reserve(D12DescBinder* binder, D12CmdCtxHeaps* cmd) {
    for (int si = 0; si < 2; ++si) {
        D12DescStream* st = binder->streams[si];
        if (*st->dirty_byte) continue;
        std::uint64_t mask = binder->stream_masks[si] & binder->dirty_mask;
        std::uint32_t total = 0;
        std::uint32_t max_base = 0;
        while (mask) {
            unsigned long idx = 0;
            _BitScanForward64(&idx, mask);
            mask &= mask - 1u;
            const D12DescGroupMeta& g = binder->groups[idx];
            if (g.is_dynamic) {
                const D12DescRangePair& dp = binder->dyn_ranges[idx];
                if (dp.required_base > max_base) max_base = dp.required_base;
                total += dp.count;
            } else {
                total += g.static_count;
            }
        }
        if (!st->needs_bind) {
            if (!total) continue;
            if (st->current_page && st->current_page->capacity - st->current_page->used < total) {
                st->current_page->next = st->retired_pages;
                st->retired_pages = st->current_page;
                st->current_page = nullptr;
            }
            if (!st->current_page && st->heap) {
                st->current_page = acquire_desc_page(st->heap, total);
            }
            if (st->current_page
                && st->current_page->capacity - st->current_page->used >= total
                && max_base <= st->current_page->base_index + st->current_page->used) {
                continue;
            }
        }

        binder->dirty_mask |= binder->stream_masks[si] & binder->bound_mask;
        std::uint64_t dmask = binder->stream_masks[si] & binder->dirty_mask;
        total = 0;
        max_base = 0;
        while (dmask) {
            unsigned long idx = 0;
            _BitScanForward64(&idx, dmask);
            dmask &= dmask - 1u;
            const D12DescGroupMeta& g = binder->groups[idx];
            if (g.is_dynamic) {
                const D12DescRangePair& dp = binder->dyn_ranges[idx];
                if (dp.required_base > max_base) max_base = dp.required_base;
                total += dp.count;
            } else {
                total += g.static_count;
            }
        }
        const std::uint32_t need = total + max_base;
        if (st->current_page) {
            if (st->current_page->capacity - st->current_page->used >= need) continue;
            st->current_page->next = st->retired_pages;
            st->retired_pages = st->current_page;
            st->current_page = nullptr;
        }
        if (st->heap && need) {
            st->current_page = acquire_desc_page(st->heap, need);
            if (st->current_page) continue;
        }
        st->current_page = g_hooks.alloc_desc_fallback(st->heap, &st->heap, need);
        st->needs_bind = 1;
    }

    if (binder->streams[0]->needs_bind || binder->streams[1]->needs_bind) {
        const std::uint64_t heaps[2] = {
            binder->streams[1]->heap->d3d_heap,
            binder->streams[0]->heap->d3d_heap
        };
        cmd->cmd_list->vtable->set_descriptor_heaps(cmd->cmd_list, 2u, heaps);
        binder->streams[1]->needs_bind = 0;
        binder->streams[0]->needs_bind = 0;
    }

    std::uint64_t active = binder->dirty_mask;
    while (active) {
        unsigned long idx = 0;
        _BitScanForward64(&idx, active);
        active &= active - 1u;
        g_hooks.bind_desc_table(binder, cmd, idx);
    }
    binder->bound_mask |= binder->dirty_mask;
    binder->dirty_mask = 0;
}

// 0x1404503D0 (788B) - pm_dx12::CopyTextureRegionDirect
bool dx12_copy_texture_region_direct(D12DirectCopyCtx* ctx, const D12CopyTex* dst,
                                     const D12CopyTex* src, const std::int32_t* size_xy,
                                     const std::int32_t* dst_xy, const std::int32_t* src_xy,
                                     std::int32_t dst_sub, std::int32_t src_sub) {
    if (!g_hooks.dx12_enabled || !src) {
        return false;
    }
    const std::uint64_t map_addr = reinterpret_cast<std::uint64_t>(ctx->maps_base) + 80ull * ctx->slot;
    const auto* map = reinterpret_cast<const D12StateMap*>(map_addr);
    std::uint8_t dst_restore = lookup_d12_state(map, &dst->resources[0].native);
    if (dst_restore == 17u) dst_restore = 14u;
    std::uint8_t src_restore = lookup_d12_state(map, &src->resources[0].native);
    if (src_restore == 17u) src_restore = 13u;

    transition_d12_list(map_addr, ctx->cmd_owner, dst->resources, dst->count, 14u);
    transition_d12_list(map_addr, ctx->cmd_owner, src->resources, src->count, 13u);
    g_hooks.prepare_copy(ctx->cmd_owner + 32);

    const std::int32_t box[13] = {
        src_sub, src_xy[0], dst_xy[0], dst_xy[1], 0,
        src_sub, src_xy[0], size_xy[0], size_xy[1], 0,
        src_xy[0], src_xy[1], 1
    };
    g_hooks.copy_subres(ctx->cmd_owner + 32, dst->resources[0].native, src->resources[0].native, box);
    (void)dst_sub;

    if (dst_restore != 14u) {
        transition_d12_list(map_addr, ctx->cmd_owner, dst->resources, dst->count, dst_restore);
    }
    if (src_restore != 13u) {
        transition_d12_list(map_addr, ctx->cmd_owner, src->resources, src->count, src_restore);
    }
    return true;
}

// 0x1404CA890 (786B) - pm_dxgi::Instance::InitGpus
D12ErrCode* dxgi_instance_init_gpus(DxgiInitInstance* inst, D12ErrCode* out_err, std::uint8_t pref_idx) {
    if (inst->create_factory2) {
        inst->debug_flag = g_hooks.ptd_debug_enabled(inst->ptd_host) ? 1u : 0u;
        const std::int32_t hr = inst->create_factory2(
            inst->debug_flag, g_hooks.iid_factory2, reinterpret_cast<void**>(&inst->factory2));
        if (hr < 0) {
            const std::uint64_t packed = static_cast<std::uint64_t>(classify_hr(hr))
                                       | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
            g_hooks.report_err(inst, out_err, 2, "pm_dxgi::Instance::InitGpus", packed, "CreateDXGIFactory2 Failed");
            return out_err;
        }
        inst->factory = inst->factory2;
        reinterpret_cast<const DxgiComVtable*>(inst->factory2->vtable)->add_ref(inst->factory2);
    } else {
        const std::int32_t hr = inst->create_factory1(
            g_hooks.iid_factory1, reinterpret_cast<void**>(&inst->factory));
        if (hr < 0) {
            const std::uint64_t packed = static_cast<std::uint64_t>(classify_hr(hr))
                                       | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
            g_hooks.report_err(inst, out_err, 2, "pm_dxgi::Instance::InitGpus", packed, "CreateDXGIFactory1 Failed");
            return out_err;
        }
        reinterpret_cast<const DxgiComVtable*>(inst->factory->vtable)->query_interface(
            inst->factory, g_hooks.iid_factory2, reinterpret_cast<void**>(&inst->factory2));
    }

    auto* com = reinterpret_cast<const DxgiComVtable*>(inst->factory->vtable);
    com->query_interface(inst->factory, g_hooks.iid_factory3, &inst->factory3);
    com->query_interface(inst->factory, g_hooks.iid_factory4, &inst->factory4);
    com->query_interface(inst->factory, g_hooks.iid_factory5, reinterpret_cast<void**>(&inst->factory5));
    com->query_interface(inst->factory, g_hooks.iid_factory6, reinterpret_cast<void**>(&inst->factory6));

    if (inst->factory5) {
        std::int32_t tearing = 0;
        if (inst->factory5->vtable->check_feature(inst->factory5, 0u, &tearing, 4u) >= 0) {
            inst->allow_tearing = (tearing != 0) ? 1 : 0;
        }
    }

    DxgiInitInstance* self_ptr = inst;
    void* adapter = nullptr;
    std::uint32_t idx = 0;
    if (inst->factory6) {
        const std::uint32_t pref = g_hooks.gpu_pref_tbl[pref_idx];
        while (inst->factory6->vtable->enum_adapters_by_pref(
                   inst->factory6, idx++, pref, g_hooks.iid_adapter1, &adapter) != -2005270526) {
            g_hooks.register_adapter(&self_ptr, adapter);
        }
    } else {
        while (inst->factory->vtable->enum_adapters(inst->factory, idx++, &adapter) != -2005270526) {
            g_hooks.register_adapter(&self_ptr, adapter);
        }
        struct SortCtx { DxgiInitInstance* inst; std::uint8_t* pref; } sctx = { inst, &pref_idx };
        g_hooks.sort_adapters(inst->gpu_list, inst->gpu_list + inst->gpu_count, inst->gpu_count, &sctx);
    }

    for (std::uint64_t i = 0; i < inst->gpu_count; ++i) {
        std::uint8_t* gpu = inst->gpu_list[i];
        std::uint8_t* name_ptr = gpu + 84;
        std::memcpy(gpu, &name_ptr, sizeof(name_ptr));
        std::uint8_t** outs = nullptr;
        std::uint64_t out_cnt = 0;
        std::memcpy(&outs, gpu + 312, sizeof(outs));
        std::memcpy(&out_cnt, gpu + 320, sizeof(out_cnt));
        for (std::uint64_t j = 0; j < out_cnt; ++j) {
            std::uint8_t* o = outs[j];
            std::uint8_t* oname = o + 32;
            std::memcpy(o, &oname, sizeof(oname));
        }
    }

    if (inst->setup_dll) {
        void* dev_list = inst->get_class_devs(g_hooks.guid_display_class, nullptr, nullptr, 2u);
        std::uint32_t dev_info[8] = { 32u };
        std::uint32_t di = 0;
        while (inst->enum_dev_info(dev_list, di++, dev_info)) {
            std::uint64_t prop_type = 0;
            std::uint64_t luid = 0;
            std::uint32_t req = 0;
            if (!inst->get_dev_prop(dev_list, dev_info, g_hooks.prop_luid, &prop_type, &luid, 8u, &req, 0u)
                || static_cast<std::uint32_t>(prop_type) != 9u) {
                luid = 0;
            }
            wchar_t hw_id[64] = {};
            std::uint16_t ven = 0;
            std::uint16_t dev_id = 0;
            bool is_amd_hybrid = false;
            if (inst->get_dev_prop(dev_list, dev_info, g_hooks.prop_hw_ids, &prop_type, hw_id, 128u, &req, 0u)
                && static_cast<std::uint32_t>(prop_type) == 18u) {
                const wchar_t* end = hw_id + std::wcslen(hw_id);
                if (const wchar_t* vp = std::wcsstr(hw_id, L"ven_")) {
                    if (vp + 8 <= end) {
                        wchar_t* e = const_cast<wchar_t*>(vp + 8);
                        ven = static_cast<std::uint16_t>(std::wcstol(vp + 4, &e, 16));
                    }
                }
                if (const wchar_t* dp = std::wcsstr(hw_id, L"dev_")) {
                    if (dp + 8 <= end) {
                        wchar_t* e = const_cast<wchar_t*>(dp + 8);
                        dev_id = static_cast<std::uint16_t>(std::wcstol(dp + 4, &e, 16));
                    }
                }
            }
            if (dev_id && ven == 0x8086u) {
                wchar_t mfg[260] = {};
                if (inst->get_dev_prop(dev_list, dev_info, g_hooks.prop_mfg, &prop_type, mfg, 512u, &req, 0u)
                    && static_cast<std::uint32_t>(prop_type) == 18u) {
                    if (std::wcscmp(mfg, L"Advanced Micro Devices, Inc.") == 0
                        || std::wcscmp(mfg, L"ATI Technologies Inc.") == 0) {
                        is_amd_hybrid = true;
                    }
                }
            }
            for (std::uint64_t i = 0; i < inst->gpu_count; ++i) {
                std::uint8_t* g = inst->gpu_list[i];
                std::uint64_t g_luid = 0;
                std::uint16_t g_ven = 0;
                std::uint16_t g_dev = 0;
                std::memcpy(&g_luid, g + 48, sizeof(g_luid));
                std::memcpy(&g_ven, g + 16, sizeof(g_ven));
                std::memcpy(&g_dev, g + 18, sizeof(g_dev));
                if (luid ? (g_luid == luid) : (g_dev == dev_id && g_ven == ven)) {
                    std::int32_t bus_val = 0;
                    if (inst->get_dev_prop(dev_list, dev_info, g_hooks.prop_bus_type, &prop_type, &bus_val, 4u, &req, 0u)
                        && static_cast<std::uint32_t>(prop_type) == 7u) {
                        std::memcpy(g + 60, &bus_val, sizeof(bus_val));
                        if (!g[26]) g[26] = static_cast<std::uint8_t>((bus_val != 0) + 2);
                    }
                    std::int32_t cls_val = 0;
                    if (inst->get_dev_prop(dev_list, dev_info, g_hooks.prop_class_type, &prop_type, &cls_val, 4u, &req, 0u)
                        && static_cast<std::uint32_t>(prop_type) == 7u && cls_val == 3) {
                        g[26] = 4;
                    }
                    if (is_amd_hybrid) {
                        g[76] |= 1u;
                        g_hooks.append_str(g + 84, 128u, " / AMD Graphics");
                    }
                    break;
                }
            }
        }
        if (dev_list) {
            inst->destroy_dev_list(dev_list);
        }
    }

    inst->initialized = 1;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x1404B9F90 (752B) - pm_dx12::CmdQueueImpl<CopyCmdQueueTraits>::Init
D12ErrCode* dx12_copy_cmd_queue_init(D12CopyQueueObj* q, D12ErrCode* out_err, const D12QueueCreateDesc* desc) {
    D12QueueDeviceObj* dev = q->dev->device;
    static constexpr const char kFn[] = "pm_dx12::CmdQueueImpl<struct pm_dx12::CopyCmdQueueTraits>::Init";
    if (!q->cmd_queue) {
        struct QDesc { std::uint32_t type, prio, flags, node_mask; } qd = {
            g_hooks.queue_type_tbl[desc->type_idx], (desc->priority_flag == 1u) ? 100u : 0u, 0u, 0u
        };
        std::int32_t hr = dev->vtable->create_cmd_queue(dev, &qd, g_hooks.iid_cmd_queue, &q->cmd_queue);
        if (hr < 0) {
            if (hr == -2005270523) hr = dev->vtable->get_removed_reason(dev);
            const std::uint64_t packed = static_cast<std::uint64_t>(classify_hr(hr))
                                       | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
            g_hooks.report_err(q, out_err, 2, kFn, packed, "CreateCommandQueue Failed");
            return out_err;
        }
    }
    q->queue_type = desc->type_idx;
    std::int32_t hr = dev->vtable->create_fence(dev, q->fence_init_val, 0u, g_hooks.iid_fence, &q->fence);
    if (hr < 0) {
        if (hr == -2005270523) hr = dev->vtable->get_removed_reason(dev);
        const std::uint64_t packed = static_cast<std::uint64_t>(classify_hr(hr))
                                   | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
        g_hooks.report_err(q, out_err, 2, kFn, packed, "CreateFence Failed");
        return out_err;
    }
    q->event_handle = g_hooks.create_event(nullptr, 0, 0, nullptr);
    if (!q->event_handle) {
        std::int32_t err = g_hooks.get_last_error();
        if (err == -2005270523) err = dev->vtable->get_removed_reason(dev);
        const std::uint64_t packed = static_cast<std::uint64_t>(classify_hr(err))
                                   | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(err)) << 32);
        g_hooks.report_err(q, out_err, 2, kFn, packed, "CreateEvent Failed");
        return out_err;
    }
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x1404B8AF0 (749B) - pm_dx12::FenceMgr::GetOrCreateFence
std::int32_t dx12_fence_get_or_create(D12FenceMgr* mgr, D12PrivateDataObj* target, D12FenceEntry** out_entry) {
    static constexpr std::uint32_t kGuid[4] = { 0xF0u, 0xD0000u, 0u, 0u };
    struct StoredPair { D12FenceEntry* entry; std::uint64_t owner; } pair = {};
    std::uint32_t sz = 16u;
    *out_entry = nullptr;
    std::int32_t hr = target->vtable->get_private_data(target, kGuid, &sz, &pair);
    if (hr >= 0 && mgr->owner_token == pair.owner) {
        *out_entry = pair.entry;
        return hr;
    }
    auto* entry = static_cast<D12FenceEntry*>(
        mgr->allocator->vtable->alloc(mgr->allocator, sizeof(D12FenceEntry), 8u));
    if (entry) {
        entry->fence = nullptr;
        entry->value = 1;
        entry->link.next = &entry->link;
        entry->link.prev = &entry->link;
    }
    *out_entry = entry;
    hr = mgr->device->vtable->create_fence(mgr->device, 0u, 0u, g_hooks.iid_fence, &entry->fence);
    entry->link.next = &mgr->list_head;
    entry->link.prev = mgr->list_head.prev;
    mgr->list_head.prev->next = &entry->link;
    mgr->list_head.prev = &entry->link;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(&mgr->count));
    if (hr >= 0) {
        pair.entry = entry;
        pair.owner = mgr->owner_token;
        hr = target->vtable->set_private_data(target, kGuid, 16u, &pair);
    }
    *out_entry = pair.entry;
    return hr;
}

// 0x140482350 (747B) - pm_dx11::Device::CreateBufferView
D12ErrCode* dx11_create_buffer_view(Dx11SimpleDev* dev, D12ErrCode* out_err,
                                    const Dx11BufferViewDesc* desc, Dx11BufferViewObj** out_view) {
    auto* obj = static_cast<Dx11BufferViewObj*>(
        dev->allocator->vtable->alloc(dev->allocator, sizeof(Dx11BufferViewObj), 8u));
    if (obj) {
        obj->buffer = desc->buffer;
        obj->offset = desc->offset;
        obj->size = desc->size;
        obj->reserved = 0;
    }
    *out_view = obj;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x14046E40F (727B) - RtAccelStruct::Init
void rt_accel_struct_init(RtAccelStruct* self, const void*, std::uint64_t a3, std::uint64_t a4) {
    self->f20 = 0;
    self->f28 = 0;
    self->f168 = 0;
    self->f170 = 0;
    std::uint8_t desc16[16] = {};
    std::memcpy(desc16, reinterpret_cast<const void*>(self->dev_info + 240), sizeof(desc16));
    self->capacity = 32;
    g_hooks.init_rt_accel(self, desc16, a3, a4);
    self->count = 0;
}

} // namespace wow::render
