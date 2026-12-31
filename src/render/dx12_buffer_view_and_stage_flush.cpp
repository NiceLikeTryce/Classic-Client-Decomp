#include "wow/render.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct DxAllocVtbl {
    void* slots0[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    void* slots3[3];
    void (*free)(void* self, void* ptr);
};

struct DxAlloc {
    const DxAllocVtbl* vtbl;
};

struct DxErrorOut {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t subcode;
};
static_assert(sizeof(DxErrorOut) == 8, "DxErrorOut size");

struct Dx12BufDesc {
    std::uint32_t usage;
    std::uint32_t flags;
    std::uint32_t bind;
    std::uint32_t size;
    std::uint32_t stride;
};

struct Dx12BufRes {
    void* resource;                  // +0x00
    std::uint64_t gpu_va;            // +0x08
    std::uint32_t desc_bits;         // +0x10
    std::uint32_t size;              // +0x14
    std::uint64_t track_node[3];     // +0x18..+0x2F
    std::uint64_t heap_ref;          // +0x30
    std::uint8_t pad38[0x20];
    void* owner_node;                // +0x58
};
static_assert(offsetof(Dx12BufRes, desc_bits) == 0x10, "desc_bits");
static_assert(offsetof(Dx12BufRes, owner_node) == 0x58, "owner_node");

struct Dx12BufViewDesc {
    Dx12BufRes* buf;                 // +0x00
    std::uint8_t view_type;          // +0x08
    std::uint8_t pad09[3];
    std::uint32_t first_elem;        // +0x0C
    std::uint32_t num_elems;         // +0x10
    std::uint8_t fmt;                // +0x14
};
static_assert(offsetof(Dx12BufViewDesc, view_type) == 0x08, "view_type");
static_assert(offsetof(Dx12BufViewDesc, fmt) == 0x14, "fmt");

struct Dx12BufView {
    std::uint64_t cpu_handle;        // +0x00
    void* slot_ref;                  // +0x08
    std::uint64_t pad10;             // +0x10
    void* owner_node;                // +0x18
};
static_assert(sizeof(Dx12BufView) == 32, "Dx12BufView size");

struct Dx12DescPoolState {
    std::uint64_t pad00;             // +0x00
    std::uint8_t lock[8];            // +0x08
    std::uint8_t pad10[0x80];
    std::uint64_t used_count;        // +0x90 (144)
    std::uint8_t pad98[0x28];
    std::uint64_t cpu_base;          // +0xC0 (192)
    std::uint8_t padC8[0x18];
    std::uint32_t capacity;          // +0xE0 (224)
    std::uint8_t padE4[0x1C];
    std::uint32_t stride;            // +0x100 (256)
};
static_assert(offsetof(Dx12DescPoolState, used_count) == 144, "used_count");
static_assert(offsetof(Dx12DescPoolState, cpu_base) == 192, "cpu_base");
static_assert(offsetof(Dx12DescPoolState, capacity) == 224, "capacity");
static_assert(offsetof(Dx12DescPoolState, stride) == 256, "stride");

struct Dx12QueueObj {
    const void* vtbl_a;              // +0x00
    std::uint8_t pad08[0x18];
    const void* vtbl_b;              // +0x20 (32)
    std::uint8_t pad28[0x90];
    std::uint32_t priority;          // +0xB8 (184)
    std::uint8_t padBC[0x2C];
    std::uint32_t flags;             // +0xE8 (232)
};
static_assert(offsetof(Dx12QueueObj, priority) == 184, "priority");
static_assert(offsetof(Dx12QueueObj, flags) == 232, "flags");

struct Dx12RtViewEntry {
    std::uint64_t res;               // +0x00
    std::uint32_t sub;               // +0x08
    std::uint8_t skip_flag;          // +0x0C
};

struct Dx12IndirectDev {
    std::uint8_t pad00[2528];
    std::uint64_t heap_a;            // +2528
    std::uint64_t pad9E8;
    std::uint64_t heap_b;            // +2544
    std::uint64_t pad9F8;
    std::uint64_t heap_c;            // +2560
    std::uint64_t padA08[5];
    std::uint64_t heap_d;            // +2608
};
static_assert(offsetof(Dx12IndirectDev, heap_a) == 2528, "heap_a");
static_assert(offsetof(Dx12IndirectDev, heap_d) == 2608, "heap_d");

struct Dx12IndirectCmdState {
    std::uint8_t pad00[40];
    const Dx12IndirectDev* dev;      // +40
    void* list;                      // +48
    std::uint8_t pad38[320];
    std::uint8_t tracker[16];        // +376
};
static_assert(offsetof(Dx12IndirectCmdState, list) == 48, "list");
static_assert(offsetof(Dx12IndirectCmdState, tracker) == 376, "tracker");

struct Dx12RtCmdState {
    std::uint8_t pad00[1096];
    std::uint8_t map_base[120];      // +1096
    std::uint8_t* active_list;       // +1216
    std::uint8_t pad4C8[5];
    std::uint8_t active_idx;         // +1229
    std::uint8_t pad4CE[3130];
    std::uint64_t rt_handles[64];    // +4360
};
static_assert(offsetof(Dx12RtCmdState, active_list) == 1216, "active_list");
static_assert(offsetof(Dx12RtCmdState, active_idx) == 1229, "active_idx");
static_assert(offsetof(Dx12RtCmdState, rt_handles) == 4360, "rt_handles");

struct Dx12CmdCtx {
    std::uint8_t pad00[0x10];
    DxAlloc* alloc;                  // +0x10
    std::uint8_t pad18[0x50];
    void* device;                    // +0x68
    void* alt_dev;                   // +0x70
    std::uint8_t pad78[0x30];
    std::uint8_t* heap_flag;         // +0xA8
    std::uint8_t padB0[0x268];
    std::uint8_t tracker[0x520];     // +0x318
    Dx12DescPoolState desc_pool;     // +0x838
};
static_assert(offsetof(Dx12CmdCtx, device) == 0x68, "device");
static_assert(offsetof(Dx12CmdCtx, tracker) == 0x318, "tracker");
static_assert(offsetof(Dx12CmdCtx, desc_pool) == 0x838, "desc_pool");

struct Dx11StageEntry {
    std::uint64_t a;
    std::uint64_t b;
    std::uint32_t slot;
    std::uint32_t pad;
};
static_assert(sizeof(Dx11StageEntry) == 24, "Dx11StageEntry size");

struct Dx11SrvSlot {
    void* ptr;
    std::uint64_t tag;
};
static_assert(sizeof(Dx11SrvSlot) == 16, "Dx11SrvSlot size");

struct Dx11SrvFlushState {
    std::uint8_t pad00[0x1800];
    Dx11StageEntry* pending_a;       // +0x1800
    Dx11StageEntry* pending_b;       // +0x1808
    std::uint32_t count_a;           // +0x1810
    std::uint32_t count_b;           // +0x1814
    Dx11SrvSlot slots[128];          // +0x1818
    std::uint64_t dirty_mask;        // +0x2018
    std::uint32_t first_slot;        // +0x2020
    std::uint32_t slot_count;        // +0x2024
};
static_assert(offsetof(Dx11SrvFlushState, pending_a) == 0x1800, "pending_a");
static_assert(offsetof(Dx11SrvFlushState, slots) == 0x1818, "slots");
static_assert(offsetof(Dx11SrvFlushState, slot_count) == 0x2024, "slot_count");

struct Dx12RingSlot {
    std::uint32_t flags;             // +0x00
    std::uint32_t a;                 // +0x04
    std::uint32_t b;                 // +0x08
    std::uint32_t pad0C;
    std::uint32_t c;                 // +0x10
    std::uint32_t d;                 // +0x14
    std::uint64_t pad18;
    std::uint64_t ptr;               // +0x20
    std::uint64_t pad28;
};
static_assert(sizeof(Dx12RingSlot) == 48, "Dx12RingSlot size");

struct Dx12RingTable {
    std::uint64_t pad00;
    std::uint64_t pad08;
    Dx12RingSlot** pages;            // +0x10
    std::uint64_t page_count;        // +0x18
    std::uint64_t base_idx;          // +0x20
};

struct Dx12RtTarget {
    std::uint64_t pad00;
    std::uint64_t pad08;
    std::uint64_t handle;            // +0x10
    std::uint8_t state;              // +0x18
    std::uint8_t pad19[7];
    Dx12RtViewEntry** views;         // +0x20
    std::uint64_t view_count;        // +0x28
};

struct Dx12BarrierOut {
    std::uint8_t pad00[8];
    std::uint8_t* entry;
    std::uint8_t pad10[8];
    std::uint8_t existing;
};

struct Dx12ResDesc {
    std::uint32_t dim;
    std::uint64_t align;
    std::uint64_t width;
    std::uint32_t height;
    std::uint16_t depth;
    std::uint16_t mips;
    std::uint32_t format;
    std::uint32_t sample_count;
    std::uint32_t sample_quality;
    std::uint32_t layout;
    std::uint32_t flags;
};

struct Dx12HeapProps {
    std::uint32_t type;
    std::uint32_t cpu_page;
    std::uint32_t mem_pool;
    std::uint32_t creation_mask;
    std::uint32_t visible_mask;
};

struct Dx12SrvDesc {
    std::uint32_t format;
    std::uint32_t dim;
    std::uint32_t mapping;
    std::uint64_t first_elem;
    std::uint32_t num_elems;
    std::uint64_t stride_flags;
};

struct Dx12QueueDesc {
    std::uint32_t pad00;
    std::uint32_t flags;
    std::uint32_t priority;
};

struct Dx12GpuMemStats {
    std::uint64_t gpu_total;
    std::uint64_t gpu_budget;
    std::uint64_t gpu_used;
    std::uint64_t shared_total;
    std::uint64_t shared_budget;
    std::uint64_t shared_used;
};

struct Dx12IndirectCmd {
    std::uint64_t arg0;
    std::uint64_t arg1;
    std::uint32_t arg2;
};

struct Dx12Allocator;
struct Dx12TextureObject;
extern Dx12TextureObject* dx12_alloc_tex_obj_14049bb80(Dx12Allocator* alloc); // 0x14049C780
extern void dx12_track_buf_add_1404a32d0(void* tracker, void* node); // 0x1404A3ED0
extern void dx12_release_heap_alloc_1404b4b50(void* pool, void* alloc_slot); // 0x1404B5750
extern DxErrorOut* dx12_map_hr_1404ba830(void* dev, DxErrorOut* out, std::uint32_t hr); // 0x1404BB430
extern void dx12_set_error_140474910(void* dev, DxErrorOut* out, std::uint32_t sev,
                                     const char* fn, std::uint64_t code,
                                     const char* fmt, ...); // 0x140475510
extern DxErrorOut* dx12_create_placed_buf_1404c1d60(void* dev, DxErrorOut* out,
                                                    std::uint64_t heap, const void* heap_slot,
                                                    const Dx12ResDesc* rdesc,
                                                    const std::uint32_t* init_state,
                                                    Dx12BufRes* res); // 0x1404C2960
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern void* dx12_desc_alloc_1404cd0d0(void* pool, std::uint64_t n, std::uint64_t a,
                                       const void* buf); // 0x1404CDCD0
extern void dx12_desc_grow_1404b7c50(void* pool); // 0x1404B8850
extern void dx12_desc_free_1404cd7e0(void* pool, void* slot); // 0x1404CE3E0
extern void dx12_queue_ctor_14049d730(void* q, void* dev); // 0x14049E330
extern void dx12_queue_init_1404a6fa0(void* q, DxErrorOut* out, std::uint32_t type); // 0x1404A7BA0
extern DxErrorOut* dx12_queue_setup_140480240(void* q, DxErrorOut* out,
                                              const Dx12QueueDesc* desc); // 0x140480E40
extern void dx12_queue_shutdown_1404a56a0(void* q); // 0x1404A62A0
extern void dx12_queue_dtor_base_14049f790(void* q); // 0x1404A0390
extern void dx12_state_insert_sub_140407720(void* map, Dx12BarrierOut* out,
                                            std::uint64_t** key,
                                            std::uint8_t* state_pair); // 0x140408320
extern void dx12_record_sub_barrier_1404c0210(std::uint8_t* list, void* res, std::uint8_t from,
                                              std::uint8_t to, std::uint32_t sub); // 0x1404C0E10
extern void dx12_set_rtv_1404bd960(std::uint8_t* list, std::uint32_t a, std::uint32_t b,
                                   std::uint32_t slot, std::uint32_t count,
                                   std::uint64_t* handle); // 0x1404BE560
extern void dx11_srv_set_a_1403f4110(void* ctx, std::uint32_t first, std::uint32_t count,
                                     const void* ptrs); // 0x1403F4D10
extern void dx11_srv_set_b_1403f4138(void* ctx, std::uint32_t first, std::uint32_t count,
                                     const void* ptrs); // 0x1403F4D38
extern void dx11_srv_set_c_1403f4150(void* ctx, std::uint32_t first, std::uint32_t count,
                                     const void* ptrs); // 0x1403F4D50
extern void dx_log_line_1404743d0(void* logger, std::int32_t a, std::uint64_t b, std::uint64_t c,
                                  std::int32_t d, const char* fmt, std::uint64_t val); // 0x140474FD0
extern void dx12_exec_indirect_1404baa30(void* tracker, std::uint32_t arg2, std::uint64_t arg1,
                                         std::uint64_t a, std::uint64_t b, std::uint64_t c,
                                         std::uint64_t d); // 0x1404BB630

extern const std::uint32_t g_dx12_heap_types_1426c0a50[]; // 0x1426C0A50
extern const std::uint32_t g_dx12_res_states_1426c0a60[]; // 0x1426C0A60
extern const std::int32_t g_dxgi_fmt_tbl_1426c0600[]; // 0x1426C0600
extern const void* const kIidD3d12Resource_1426ba3c8; // 0x1426BA3C8
extern const void* const kDx12QueueVtblA_1426c2e98; // 0x1426C2E98
extern const void* const kDx12QueueVtblB_1426c3180; // 0x1426C3180
extern const std::uint64_t g_dx12_null_rtv_142cb2e18; // 0x142CB2E18
extern const std::uint8_t g_dx12_empty_buf_1425e1a15; // 0x1425E1A15

static void dx12_init_buf_desc_bits(Dx12BufRes* res, const Dx12BufDesc* desc) {
    res->desc_bits ^= (res->desc_bits ^ static_cast<std::uint8_t>(desc->usage)) & 3u;
    res->desc_bits ^= (res->desc_bits ^ (desc->flags << 2)) & 0xFFFCu;
    res->desc_bits ^= (res->desc_bits ^ (desc->bind << 16)) & 0x10000u;
    res->desc_bits ^= (res->desc_bits ^ (desc->stride << 17)) & 0x1FFE0000u;
    res->size = desc->size;
}

static void dx12_release_buf_res(Dx12CmdCtx* ctx, Dx12BufRes* res) {
    if (!res) {
        return;
    }
    if (res->track_node[1]) {
        dx12_release_heap_alloc_1404b4b50(ctx->tracker, res->track_node);
    }
    if (res->resource) {
        using ReleaseFn = void(__fastcall*)(void*);
        reinterpret_cast<ReleaseFn>((*reinterpret_cast<void***>(res->resource))[2])(res->resource);
        res->resource = nullptr;
    }
    ctx->alloc->vtbl->free(ctx->alloc, res);
}

static void dx11_flush_srv_common(Dx11SrvFlushState* st,
                                  void* ctx,
                                  void (*set_fn)(void*, std::uint32_t, std::uint32_t, const void*)) {
    if (!st->slot_count) {
        return;
    }
    for (std::uint32_t i = 0; i < st->slot_count; ++i) {
        const std::uint32_t slot = i + st->first_slot;
        Dx11SrvSlot& cur = st->slots[slot];
        if (!cur.ptr) {
            continue;
        }
        bool found = false;
        for (std::uint32_t j = 0; j < st->count_a; ++j) {
            if (st->pending_a[j].slot == slot) {
                found = true;
                break;
            }
        }
        if (!found) {
            for (std::uint32_t j = 0; j < st->count_b; ++j) {
                if (st->pending_b[j].slot == slot) {
                    found = true;
                    break;
                }
            }
        }
        if (!found) {
            Dx11StageEntry& dst = st->pending_a[st->count_a++];
            dst.a = reinterpret_cast<std::uint64_t>(cur.ptr);
            dst.b = cur.tag;
            dst.slot = slot;
            dst.pad = 0;
        }
        cur.ptr = nullptr;
        st->dirty_mask &= ~(1ULL << slot);
    }
    std::uint8_t nulls[1024]{};
    set_fn(ctx, st->first_slot, st->slot_count, nulls);
    st->first_slot = 0;
    st->slot_count = 0;
}

// 0x14045A220 (356B)
void dx12_bind_rt_group(Dx12RtCmdState* cmd,
                        std::uint8_t group,
                        std::uint32_t slot,
                        const Dx12RtTarget* rt) {
    std::uint64_t* dst = &cmd->rt_handles[slot + 8ULL * group];
    std::uint8_t* list = cmd->active_list;
    if (rt) {
        *dst = rt->handle;
        const std::uint8_t want_state = rt->state;
        std::uint8_t* map = cmd->map_base + 80ULL * cmd->active_idx;
        if (rt->views && rt->view_count && !rt->views[0]->skip_flag) {
            for (std::uint64_t i = 0; i < rt->view_count; ++i) {
                Dx12RtViewEntry* view = rt->views[i];
                if (!view->skip_flag) {
                    std::uint8_t pair[2]{want_state, want_state};
                    Dx12BarrierOut bout{};
                    auto* key_ptr = reinterpret_cast<std::uint64_t*>(view);
                    dx12_state_insert_sub_140407720(map, &bout, &key_ptr, pair);
                    if (!bout.existing && bout.entry[9] != want_state) {
                        dx12_record_sub_barrier_1404c0210(
                            list + 32,
                            reinterpret_cast<void*>(view->res),
                            bout.entry[9],
                            want_state,
                            view->sub);
                        bout.entry[9] = want_state;
                    }
                }
            }
        }
    } else {
        *dst = g_dx12_null_rtv_142cb2e18;
    }
    dx12_set_rtv_1404bd960(list + 32, 0, 0, slot, 1, dst);
}

// 0x140498CB0 (349B)
void dx11_flush_srv_stage_a(Dx11SrvFlushState* st, void* ctx) {
    dx11_flush_srv_common(st, ctx, dx11_srv_set_a_1403f4110);
}

// 0x140498E10 (349B)
void dx11_flush_srv_stage_b(Dx11SrvFlushState* st, void* ctx) {
    dx11_flush_srv_common(st, ctx, dx11_srv_set_b_1403f4138);
}

// 0x140498F70 (349B)
void dx11_flush_srv_stage_c(Dx11SrvFlushState* st, void* ctx) {
    dx11_flush_srv_common(st, ctx, dx11_srv_set_c_1403f4150);
}

// 0x1404A7140 (332B)
DxErrorOut* dx12_create_buffer_committed(Dx12CmdCtx* ctx,
                                         DxErrorOut* out,
                                         const Dx12BufDesc* desc,
                                         std::uint8_t init_state_idx,
                                         Dx12BufRes** out_res) {
    Dx12BufRes* res = reinterpret_cast<Dx12BufRes*>(dx12_alloc_tex_obj_14049bb80(reinterpret_cast<Dx12Allocator*>(ctx->alloc)));
    dx12_init_buf_desc_bits(res, desc);
    Dx12ResDesc rdesc{};
    rdesc.dim = 1;
    rdesc.width = desc->size;
    rdesc.height = 1;
    rdesc.depth = 1;
    rdesc.mips = 1;
    rdesc.sample_count = 1;
    rdesc.sample_quality = 1;
    rdesc.layout = 1;
    rdesc.flags = (desc->flags & 0x400u) ? 4u : 0u;
    Dx12HeapProps hp{};
    hp.type = g_dx12_heap_types_1426c0a50[static_cast<std::uint8_t>(desc->usage)];
    hp.creation_mask = 1;
    hp.visible_mask = 1;
    const std::uint32_t state = (desc->flags & 0x100u) ? 0x400000u : g_dx12_res_states_1426c0a60[init_state_idx];
    using CreateCommittedFn = std::int32_t(__fastcall*)(void*, const Dx12HeapProps*, std::uint32_t,
                                                          const Dx12ResDesc*, std::uint32_t,
                                                          const void*, const void*, void**);
    auto create_fn = reinterpret_cast<CreateCommittedFn>((*reinterpret_cast<void***>(ctx->device))[27]);
    const std::int32_t hr = create_fn(ctx->device, &hp, ctx->heap_flag ? 0x1000u : 0u,
                                      &rdesc, state, nullptr, &kIidD3d12Resource_1426ba3c8, &res->resource);
    if (hr >= 0) {
        using GetGpuVaFn = std::uint64_t(__fastcall*)(void*);
        res->gpu_va = reinterpret_cast<GetGpuVaFn>((*reinterpret_cast<void***>(res->resource))[11])(res->resource);
        std::uint64_t alloc_info = 0;
        using GetAllocInfoFn = void(__fastcall*)(void*, std::uint64_t*, std::uint32_t, std::uint32_t, const Dx12ResDesc*);
        reinterpret_cast<GetAllocInfoFn>((*reinterpret_cast<void***>(ctx->device))[25])(
            ctx->device, &alloc_info, 0, 1, &rdesc);
        res->track_node[1] = reinterpret_cast<std::uint64_t>(res->resource);
        res->track_node[2] = alloc_info;
        res->heap_ref = 0;
        dx12_track_buf_add_1404a32d0(ctx->tracker, res->track_node);
        res->owner_node = res->track_node;
        *out_res = res;
        out->code = 0;
        out->subcode = 0;
    } else {
        DxErrorOut mapped{};
        dx12_map_hr_1404ba830(ctx, &mapped, static_cast<std::uint32_t>(hr));
        dx12_set_error_140474910(ctx, out, 2, "pm_dx12::Device::CreateBuffer",
                                 mapped.code, "CreateCommittedResource Failed");
        dx12_release_buf_res(ctx, res);
    }
    return out;
}

// 0x1404A73E0 (332B)
DxErrorOut* dx12_create_buffer_placed(Dx12CmdCtx* ctx,
                                      DxErrorOut* out,
                                      const std::uint64_t* heap_slot,
                                      const Dx12BufDesc* desc,
                                      std::uint8_t init_state_idx,
                                      Dx12BufRes** out_res) {
    Dx12BufRes* res = reinterpret_cast<Dx12BufRes*>(dx12_alloc_tex_obj_14049bb80(reinterpret_cast<Dx12Allocator*>(ctx->alloc)));
    dx12_init_buf_desc_bits(res, desc);
    Dx12ResDesc rdesc{};
    rdesc.dim = 1;
    rdesc.width = desc->size;
    rdesc.height = 1;
    rdesc.depth = 1;
    rdesc.mips = 1;
    rdesc.sample_count = 1;
    rdesc.sample_quality = 1;
    rdesc.layout = 1;
    rdesc.flags = (desc->flags & 0x400u) ? 4u : 0u;
    const std::uint32_t state = (desc->flags & 0x100u) ? 0x400000u : g_dx12_res_states_1426c0a60[init_state_idx];
    DxErrorOut rc{};
    dx12_create_placed_buf_1404c1d60(ctx, &rc, heap_slot[0], heap_slot, &rdesc, &state, res);
    if (static_cast<std::uint8_t>(rc.code)) {
        *out = rc;
        dx12_release_buf_res(ctx, res);
    } else {
        using GetGpuVaFn = std::uint64_t(__fastcall*)(void*);
        res->gpu_va = reinterpret_cast<GetGpuVaFn>((*reinterpret_cast<void***>(res->resource))[11])(res->resource);
        res->owner_node = reinterpret_cast<void*>(heap_slot[0] + 24);
        *out_res = res;
        out->code = 0;
        out->subcode = 0;
    }
    return out;
}

// 0x1404A77E0 (332B)
DxErrorOut* dx12_create_buffer_view(Dx12CmdCtx* ctx,
                                    DxErrorOut* out,
                                    const Dx12BufViewDesc* desc,
                                    Dx12BufView** out_view) {
    Dx12BufRes* buf = desc->buf;
    auto* view = static_cast<Dx12BufView*>(ctx->alloc->vtbl->alloc(ctx->alloc, sizeof(Dx12BufView), 8));
    if (view) {
        std::memset(view, 0, sizeof(Dx12BufView));
    }
    void* res_ptr = buf ? buf->resource : nullptr;
    const std::uint32_t stride = buf ? ((buf->desc_bits >> 17) & 0xFFFu) : 0;
    Dx12DescPoolState* pool = &ctx->desc_pool;
    auto try_alloc = [&]() -> std::uint64_t* {
        dx12_desc_lock_1404e1320(pool->lock);
        std::uint64_t* slot = nullptr;
        if (pool->used_count + 1 <= pool->capacity) {
            slot = static_cast<std::uint64_t*>(dx12_desc_alloc_1404cd0d0(pool, 1, 1, &g_dx12_empty_buf_1425e1a15));
        }
        dx12_desc_unlock_1404e1360(pool->lock);
        return slot;
    };
    std::uint64_t* slot = try_alloc();
    if (!slot) {
        dx12_desc_grow_1404b7c50(pool);
        slot = try_alloc();
        if (!slot) {
            dx12_set_error_140474910(ctx, out, 2, "pm_dx12::Device::CreateBufferView", 2,
                                     "AllocDescriptors Failed");
            if (view) {
                dx12_desc_free_1404cd7e0(pool, view->slot_ref);
                ctx->alloc->vtbl->free(ctx->alloc, view);
            }
            return out;
        }
    }
    view->slot_ref = slot;
    view->cpu_handle = pool->cpu_base + (*slot) * pool->stride;
    Dx12SrvDesc srv{};
    srv.mapping = 5768;
    switch (desc->view_type) {
    case 0:
        srv.format = 39;
        srv.dim = 1;
        srv.first_elem = desc->first_elem >> 2;
        srv.num_elems = desc->num_elems >> 2;
        srv.stride_flags = 0x100000000ULL;
        break;
    case 1:
        srv.format = 0;
        srv.dim = 1;
        srv.first_elem = desc->first_elem;
        srv.num_elems = desc->num_elems;
        srv.stride_flags = stride;
        break;
    case 2:
        srv.format = static_cast<std::uint32_t>(g_dxgi_fmt_tbl_1426c0600[desc->fmt]);
        srv.dim = 1;
        srv.first_elem = desc->first_elem;
        srv.num_elems = desc->num_elems;
        break;
    case 3:
        srv.format = 0;
        srv.dim = 11;
        srv.first_elem = buf ? (buf->gpu_va + desc->first_elem) : 0;
        res_ptr = nullptr;
        break;
    default:
        dx12_set_error_140474910(ctx, out, 2, "pm_dx12::Device::CreateBufferView", 1,
                                 "Invalid pmBufferViewType %u", desc->view_type);
        dx12_desc_free_1404cd7e0(pool, view->slot_ref);
        ctx->alloc->vtbl->free(ctx->alloc, view);
        return out;
    }
    using CreateSrvFn = void(__fastcall*)(void*, void*, const Dx12SrvDesc*, std::uint64_t);
    reinterpret_cast<CreateSrvFn>((*reinterpret_cast<void***>(ctx->device))[18])(
        ctx->device, res_ptr, &srv, view->cpu_handle);
    if (buf) {
        view->owner_node = buf->owner_node;
    }
    *out_view = view;
    out->code = 0;
    out->subcode = 0;
    return out;
}

// 0x1404A7930 (332B)
DxErrorOut* dx12_create_command_queue(Dx12CmdCtx* ctx,
                                      DxErrorOut* out,
                                      const Dx12QueueDesc* desc,
                                      Dx12QueueObj** out_q) {
    auto* q = static_cast<Dx12QueueObj*>(ctx->alloc->vtbl->alloc(ctx->alloc, 976, 8));
    if (q) {
        dx12_queue_ctor_14049d730(q, ctx);
        q->vtbl_a = &kDx12QueueVtblA_1426c2e98;
        q->vtbl_b = &kDx12QueueVtblB_1426c3180;
    }
    DxErrorOut rc{};
    dx12_queue_init_1404a6fa0(q, &rc, 3);
    if (!static_cast<std::uint8_t>(rc.code)) {
        dx12_queue_setup_140480240(q, &rc, desc);
    }
    if (static_cast<std::uint8_t>(rc.code)) {
        *out = rc;
        if (q) {
            q->vtbl_a = &kDx12QueueVtblA_1426c2e98;
            q->vtbl_b = &kDx12QueueVtblB_1426c3180;
            dx12_queue_shutdown_1404a56a0(q);
            dx12_queue_dtor_base_14049f790(q);
            ctx->alloc->vtbl->free(ctx->alloc, q);
        }
    } else {
        q->priority = desc->priority;
        q->flags = desc->flags;
        *out_q = q;
        out->code = 0;
        out->subcode = 0;
    }
    return out;
}

// 0x140465F90 (322B)
std::uint64_t dx12_ring_set_slot(Dx12RingTable* tbl,
                                 std::uint32_t idx,
                                 std::uint32_t a,
                                 std::uint32_t b,
                                 std::uint32_t c,
                                 std::uint32_t d,
                                 std::uint64_t ptr) {
    const std::uint64_t pos = static_cast<std::uint64_t>(idx) + tbl->base_idx;
    Dx12RingSlot& slot = tbl->pages[(tbl->page_count - 1) & (pos >> 3)][pos & 7];
    slot.flags &= ~0x80000000u;
    slot.a = a;
    slot.b = b;
    slot.c = c;
    slot.d = d;
    slot.ptr = ptr;
    return ptr;
}

// 0x140474C30 (344B)
void dx_log_gpu_memory_stats(void* logger, const Dx12GpuMemStats* stats) {
    dx_log_line_1404743d0(logger, 0, 0, 0, 0, "gpu.total: %u MiB", stats->gpu_total >> 20);
    dx_log_line_1404743d0(logger, 0, 0, 0, 0, "gpu.budget: %u MiB", stats->gpu_budget >> 20);
    dx_log_line_1404743d0(logger, 0, 0, 0, 0, "gpu.used: %u MiB", stats->gpu_used >> 20);
    dx_log_line_1404743d0(logger, 0, 0, 0, 0, "shared.total: %u MiB", stats->shared_total >> 20);
    dx_log_line_1404743d0(logger, 0, 0, 0, 0, "shared.budget: %u MiB", stats->shared_budget >> 20);
    dx_log_line_1404743d0(logger, 0, 0, 0, 0, "shared.used: %u MiB", stats->shared_used >> 20);
}

// 0x1404BDA50 (336B)
void dx12_dispatch_indirect_exec(Dx12IndirectCmdState* cmd, const Dx12IndirectCmd* indirect) {
    using ExecFn = void(__fastcall*)(void*, std::uint64_t);
    reinterpret_cast<ExecFn>((*reinterpret_cast<void***>(cmd->list))[29])(cmd->list, indirect->arg0);
    dx12_exec_indirect_1404baa30(
        cmd->tracker,
        indirect->arg2,
        indirect->arg1,
        cmd->dev->heap_a,
        cmd->dev->heap_b,
        cmd->dev->heap_c,
        cmd->dev->heap_d);
}

} // namespace wow
