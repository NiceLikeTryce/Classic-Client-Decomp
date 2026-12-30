#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct DxErrCode {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct DxAllocVt {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free_mem)(void* self, void* ptr);
};

struct DxAllocObj {
    const DxAllocVt* vtable;
};

struct DxComRelVt {
    std::uint64_t pad00[2];
    std::uint32_t (*release)(void* self);
};

struct DxPassView {
    std::uint64_t native;
    std::uint32_t flags;
    std::uint8_t is_null;
    std::uint8_t pad0D[3];
};

struct DxPassAttachment {
    std::uint8_t pad00[0x20];
    std::uint8_t state;             // +0x20 (32)
    std::uint8_t pad21[7];
    DxPassView** views;             // +0x28 (40)
    std::uint64_t view_count;       // +0x30 (48)
};

struct DxPassStateEntry {
    DxPassView* view;
    std::uint8_t orig_state;
    std::uint8_t cur_state;
    std::uint8_t pad0A[6];
};

struct DxPassStateLookup {
    std::uint64_t pad00;
    DxPassStateEntry* entry;
    std::uint8_t inserted;
    std::uint8_t pad11[7];
};

struct DxPassCmdCtx {
    std::uint8_t dirty_flag;        // +0x18 (24)
    std::uint8_t pad19[3];
    float vp_x0;                    // +0x1C (28)
    float vp_x1;                    // +0x20 (32)
    float vp_y0;                    // +0x24 (36)
    float vp_y1;                    // +0x28 (40)
    std::uint32_t vp_z0;            // +0x2C (44)
    std::uint32_t vp_z1;            // +0x30 (48)
    std::uint8_t pad34[0x40];
    std::uint8_t scissor_dirty;     // +0x74 (116)
};

struct DxHeapDescIn {
    std::uint8_t type;
    std::uint8_t flags;
    std::uint8_t pad02[2];
    std::uint32_t alignment;
    std::uint64_t size;
};

struct D12HeapDescRaw {
    std::uint64_t size;
    std::int32_t heap_type;
    std::int32_t page_prop;
    std::int32_t mem_pool;
    std::int32_t node_mask;
    std::uint64_t alignment;
    std::uint64_t flags;
};

struct D12HeapObj {
    void* native;                   // [0]
    std::uint32_t bitfields;        // +0x08
    std::uint32_t alignment;        // +0x0C
    std::uint64_t size;             // +0x10
    std::uint8_t tracked[64];       // +0x18 (24..87)
    void* self_track;               // +0x58 (88)
};
static_assert(sizeof(D12HeapObj) == 96, "D12HeapObj size");

struct D12HeapDevVt {
    std::uint64_t pad00[28];
    std::int32_t (*create_heap)(void* self, const D12HeapDescRaw* desc, const void* iid, void** out); // +224
};

struct D12HeapDev {
    const D12HeapDevVt* vtable;
};

struct D12HeapOwner {
    std::uint8_t pad00[0x10];
    DxAllocObj* allocator;          // +0x10 (16)
    std::uint8_t pad18[0x50];
    D12HeapDev* device;             // +0x68 (104)
    std::uint8_t pad70[0x2A8];
    std::uint8_t tracker[8];        // +0x318 (792)
};
static_assert(offsetof(D12HeapOwner, device) == 104, "device");
static_assert(offsetof(D12HeapOwner, tracker) == 792, "tracker");

struct D12DescPageSmall {
    D12DescPageSmall* next;         // +0x00
    std::uint64_t pad08;            // +0x08
    std::uint64_t cpu_ptr;          // +0x10 (16)
    std::uint64_t pad18;            // +0x18
    std::uint64_t gpu_ptr;          // +0x20 (32)
    std::uint64_t pad28[3];         // +0x28..+0x3F
    std::uint32_t base_idx;         // +0x40 (64)
    std::uint32_t cap;              // +0x44 (68)
    std::uint32_t used;             // +0x48 (72)
    std::uint32_t pad4C;
};

struct D12DescStreamSmall {
    std::uint64_t pad00[2];
    std::uint8_t* heap;             // [2]
    D12DescPageSmall* retired;      // [3]
    D12DescPageSmall* cur;          // [4]
};

struct D12GroupEntry {
    const std::uint8_t* meta;       // +0x00
    std::uint32_t pad08;
    std::uint32_t static_cnt;       // +0x0C (12)
    std::uint32_t base_off;         // +0x10 (16)
    std::uint8_t is_dyn;            // +0x14 (20)
    std::uint8_t pad15[3];
};
static_assert(sizeof(D12GroupEntry) == 24, "D12GroupEntry size");

struct D12UploadBinder {
    std::uint8_t pad00[0x20];
    D12DescStreamSmall* stream_a;   // +0x20 (32)
    D12DescStreamSmall* stream_b;   // +0x28 (40)
    const D12GroupEntry* groups;    // +0x30 (48)
    std::uint8_t pad38[0x18];
    std::uint64_t cpu_srcs;         // +0x50 (80)
    std::uint8_t pad58[0x20];
    std::uint32_t* dyn_pairs;       // +0x78 (120)
};

struct Dx11UavCache {
    std::uint8_t pad00[0x1800];
    void* pending_buf;              // +0x1800 (6144)
    void* active_buf;               // +0x1808 (6152)
    std::uint32_t pending_cnt;      // +0x1810 (6160)
    std::uint32_t active_cnt;       // +0x1814 (6164)
    std::uint8_t slots[2048];       // +0x1818 (6168)
    std::uint64_t dirty_mask;       // +0x2018 (8216)
    std::uint32_t start_slot;       // +0x2020 (8224)
    std::uint32_t slot_cnt;         // +0x2024 (8228)
};
static_assert(offsetof(Dx11UavCache, dirty_mask) == 8216, "dirty_mask");

struct Dx11UavEntry {
    std::uint64_t lo;
    std::uint64_t hi;
    std::uint32_t slot;
    std::uint32_t pad14;
};
static_assert(sizeof(Dx11UavEntry) == 24, "Dx11UavEntry size");

struct DxPtrVec {
    std::uint8_t* data;
    std::uint64_t count;
};

struct RtBufSrvDesc {
    std::uint8_t pad00[0x0C];
    std::uint8_t format;            // +0x0C (12)
    std::uint8_t pad0D[3];
    std::uint32_t stride;           // +0x10 (16)
    std::uint32_t pad14;
    std::uint64_t native;           // +0x18 (24)
};

struct RtBufSrvParams {
    std::uint32_t first_elem;
    std::uint32_t num_elems;
    std::uint32_t flags;
};

struct DxPassHooks {
    const std::int32_t* (*get_rt_dims)(const void* rt, std::int32_t* out);
    void (*update_rt_rect)(std::uint8_t* ctx, const float* rect);
    void (*flush_barriers)(std::uint8_t* barrier_mgr);
    bool (*get_color_att)(const void* rt, std::uint32_t idx, DxPassAttachment** out);
    bool (*get_depth_att)(const void* rt, DxPassAttachment** out);
    void (*lookup_state)(std::uint8_t* tbl, DxPassStateLookup* out, DxPassView** view_ptr);
    void (*emit_barrier)(std::uint8_t* mgr, std::uint64_t native, std::uint32_t old_s,
                         std::uint32_t new_s, std::uint32_t flags);
    void (*bind_targets)(std::uint8_t* mgr, std::uint32_t* handles);
    void (*begin_pass)(std::uint8_t* ctx, const void* rt);
    void (*clamp_heap_desc)(D12HeapOwner* dev, D12HeapDescRaw* desc);
    void (*register_heap)(std::uint8_t* tracker, std::uint8_t* node);
    void (*unregister_heap)(std::uint8_t* tracker, std::uint8_t* node);
    std::uint64_t* (*format_d12_hr)(D12HeapOwner* dev, std::uint64_t* out, std::uint32_t hr);
    void (*report_err)(void* ctx, DxErrCode* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    bool (*reserve_desc_space)(D12DescStreamSmall* st, std::uint32_t count, std::uint8_t flag);
    D12DescPageSmall* (*alloc_desc_page)(std::uint8_t* heap, std::uint32_t count);
    void (*lock_mutex)(void* m);
    void (*unlock_mutex)(void* m);
    void (*flush_cmd_heap)(std::uint8_t* cmd_ctx, std::uint8_t* out);
    void (*copy_descs)(std::uint64_t cmd, std::uint64_t dst, std::uint32_t count,
                       std::uint32_t src_off, std::uint32_t heap_type);
    void (*set_root_table)(std::uint64_t tbl, std::uint32_t grp, std::uint64_t gpu_addr, std::uint64_t tag);
    std::int32_t (*rt_alloc_srv_slot)(std::uint8_t* heap, std::uint64_t ctx, std::uint32_t one, std::uint32_t slot);
    std::uint8_t (*default_api_backend)();
    std::uint8_t* (*find_backend)(std::uint8_t* inst, std::uint8_t api);
    std::uint8_t* (*find_device_slot)(std::uint8_t* inst, void* gpu, std::uint8_t api);
    std::uint8_t* (*create_device_slot)(std::uint8_t* inst, void* gpu, std::uint8_t api);
    void (*insert_device_token)(std::uint8_t* set, std::uint8_t* out, std::uint64_t token);
    void (*zero_mem)(void* dst, int val, std::size_t sz);
    void (*set_uavs)(void* cmd_ctx, std::uint32_t start, std::uint32_t count, const void* nulls);
    void (*move_mem)(void* dst, const void* src, std::size_t bytes);
    void (*post_create_dx11_dev)(std::uint8_t* inst, std::uint8_t* cfg, std::uint8_t* dev, std::uint8_t* info);
    const std::int32_t* heap_type_tbl;
    const std::int32_t* rt_srv_fmt_tbl;
    const void* iid_heap;
    void* rt_d3d_dev;
    const void* iid_dx11_a;
    const void* iid_dx11_b;
    const void* iid_dx11_c;
    const void* iid_dx11_d;
    const void* iid_dx11_e;
};

static DxPassHooks g_hooks = {};

} // namespace

// 0x14045CDF4 (573B) - pm_dx12::CmdList::BeginRenderPass
void dx12_begin_render_pass(std::uint8_t* ctx, const void* rt) {
    std::int32_t dims[2] = {};
    const std::int32_t* d = g_hooks.get_rt_dims(rt, dims);
    const float rect[4] = { 0.0f, 0.0f, static_cast<float>(d[1]), static_cast<float>(d[0]) };
    g_hooks.update_rt_rect(ctx, rect);
    std::memcpy(ctx + 10684, rect, sizeof(rect));
    std::memcpy(ctx + 10700, rect, sizeof(rect));

    auto* vp = reinterpret_cast<DxPassCmdCtx*>(ctx);
    const float x0 = (vp->vp_x0 > 0.0f) ? vp->vp_x0 : 0.0f;
    const float y0 = (vp->vp_y0 > 0.0f) ? vp->vp_y0 : 0.0f;
    const float x1 = (vp->vp_x1 < 1.0f) ? vp->vp_x1 : 1.0f;
    const float y1 = (vp->vp_y1 < 1.0f) ? vp->vp_y1 : 1.0f;
    if (vp->vp_x0 != x0 || vp->vp_x1 != x1 || vp->vp_y0 != y0 || vp->vp_y1 != y1) {
        vp->vp_x0 = x0; vp->vp_x1 = x1; vp->vp_y0 = y0; vp->vp_y1 = y1;
    }
    vp->dirty_flag = 1;
    vp->scissor_dirty = 1;

    std::uint8_t* barrier_holder = nullptr;
    std::memcpy(&barrier_holder, ctx + 2032, sizeof(barrier_holder));
    if (ctx[2044]) {
        g_hooks.flush_barriers(barrier_holder + 32);
        ctx[2044] = 0;
    }

    auto transition = [&](DxPassAttachment* att) {
        std::uint8_t* mgr = nullptr;
        std::memcpy(&mgr, ctx + 2032, sizeof(mgr));
        std::uint8_t* tbl_base = nullptr;
        std::memcpy(&tbl_base, ctx + 1888, sizeof(tbl_base));
        std::uint8_t* tbl = tbl_base + 80ull * ctx[2045];
        if (att->views[0]->is_null) return;
        for (std::uint64_t i = 0; i < att->view_count; ++i) {
            DxPassView* v = att->views[i];
            if (v->is_null) continue;
            DxPassStateLookup lk = {};
            g_hooks.lookup_state(tbl, &lk, &v);
            if (lk.inserted) {
                lk.entry->view = v;
                lk.entry->orig_state = att->state;
                lk.entry->cur_state = att->state;
            } else if (lk.entry->cur_state != att->state) {
                g_hooks.emit_barrier(mgr + 32, v->native, lk.entry->cur_state, att->state, v->flags);
                lk.entry->cur_state = att->state;
            }
        }
    };

    for (std::uint32_t i = 0; i < 4; ++i) {
        DxPassAttachment* att = nullptr;
        if (!g_hooks.get_color_att(rt, i, &att)) break;
        transition(att);
    }
    DxPassAttachment* depth = nullptr;
    if (g_hooks.get_depth_att(rt, &depth)) {
        transition(depth);
    }
    g_hooks.bind_targets(barrier_holder + 32, reinterpret_cast<std::uint32_t*>(ctx + 10376));
    ctx[2044] = 1;
    const std::size_t offs[2] = { 3096u, 3112u };
    for (std::size_t off : offs) {
        std::uint32_t pair[2];
        std::memcpy(pair, ctx + off, sizeof(pair));
        pair[1] = pair[0];
        std::memcpy(ctx + off, pair, sizeof(pair));
    }
    g_hooks.begin_pass(ctx, rt);
}

// 0x1404A9830 (560B) - pm_dx12::Device::CreateHeap
DxErrCode* dx12_create_heap(D12HeapOwner* dev, DxErrCode* out_err,
                            const DxHeapDescIn* desc, D12HeapObj** out_heap) {
    D12HeapDescRaw raw = {};
    raw.size = desc->size;
    raw.alignment = desc->alignment;
    raw.heap_type = g_hooks.heap_type_tbl[desc->type];
    raw.node_mask = 1;
    if ((desc->flags & 3u) == 0) raw.flags |= 4u;
    if ((desc->flags & 4u) == 0) raw.flags |= 0x80u;
    if ((desc->flags & 8u) == 0) raw.flags |= 0x40u;
    g_hooks.clamp_heap_desc(dev, &raw);

    auto* heap = static_cast<D12HeapObj*>(
        dev->allocator->vtable->alloc(dev->allocator, sizeof(D12HeapObj), 8u));
    if (heap) std::memset(heap, 0, sizeof(*heap));
    heap->bitfields ^= (heap->bitfields ^ desc->type) & 3u;
    heap->bitfields ^= (heap->bitfields ^ (static_cast<std::uint32_t>(desc->flags) << 2)) & 0x7Cu;
    heap->alignment = desc->alignment;
    heap->size = desc->size;

    const std::int32_t hr = dev->device->vtable->create_heap(dev->device, &raw, g_hooks.iid_heap, &heap->native);
    if (hr >= 0) {
        std::memcpy(heap->tracked + 8, &heap->native, sizeof(void*));
        std::memcpy(heap->tracked + 16, &raw.size, sizeof(raw.size));
        g_hooks.register_heap(dev->tracker, heap->tracked);
        heap->self_track = heap->tracked;
        *out_heap = heap;
        out_err->code = 0;
        out_err->hresult = 0;
        return out_err;
    }
    std::uint64_t code_hr = 0;
    const std::uint64_t* packed = g_hooks.format_d12_hr(dev, &code_hr, static_cast<std::uint32_t>(hr));
    g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateHeap", *packed, "CreateHeap Failed");
    if (heap) {
        void* tracked_native = nullptr;
        std::memcpy(&tracked_native, heap->tracked + 8, sizeof(void*));
        if (tracked_native) g_hooks.unregister_heap(dev->tracker, heap->tracked);
        if (heap->native) {
            (*reinterpret_cast<const DxComRelVt* const*>(heap->native))->release(heap->native);
            heap->native = nullptr;
        }
        dev->allocator->vtable->free_mem(dev->allocator, heap);
    }
    return out_err;
}

// 0x1404BE5C0 (557B) - pm_dx12::DescriptorBinder::UploadGroup
void dx12_upload_desc_group(D12UploadBinder* binder, std::uint64_t* cmd_slots, std::uint32_t grp_idx) {
    const D12GroupEntry& g = binder->groups[grp_idx];
    D12DescStreamSmall* st = (g.meta[1] == 3u) ? binder->stream_a : binder->stream_b;
    std::uint8_t* heap = st->heap;
    std::uint32_t src_off = 0;
    std::uint32_t count = g.static_cnt;
    if (g.is_dyn) {
        const std::uint32_t d_off = binder->dyn_pairs[grp_idx * 2];
        const std::uint32_t d_cnt = binder->dyn_pairs[grp_idx * 2 + 1];
        if (!d_cnt) return;
        if (g_hooks.reserve_desc_space(st, d_cnt, 1u)
            && d_off <= st->cur->base_idx + st->cur->used) {
            src_off = d_off;
            count = d_cnt;
        } else if (g_hooks.reserve_desc_space(st, d_cnt + d_off, 1u)) {
            const std::uint32_t cur_end = st->cur->base_idx + st->cur->used;
            src_off = (d_off < cur_end) ? d_off : cur_end;
            count = d_cnt + d_off - src_off;
        }
    }

    D12DescPageSmall* page = nullptr;
    for (int attempt = 0; attempt < 2; ++attempt) {
        page = st->cur;
        if (page && page->cap - page->used < count) {
            page->next = st->retired;
            st->retired = page;
            st->cur = nullptr;
            page = nullptr;
        }
        if (!page && st->heap) {
            page = g_hooks.alloc_desc_page(st->heap, count);
            st->cur = page;
        }
        if (page && page->cap - page->used >= count) break;
        if (attempt == 1) return;
        std::uint8_t* owner = reinterpret_cast<std::uint8_t*>(cmd_slots[122]);
        g_hooks.lock_mutex(owner + 40);
        std::uint8_t dummy = 0;
        g_hooks.flush_cmd_heap(owner, &dummy);
        g_hooks.unlock_mutex(owner + 40);
    }

    std::uint32_t stride = 0, heap_type = 0;
    std::memcpy(&stride, st->heap + 256, sizeof(stride));
    std::memcpy(&heap_type, heap + 248, sizeof(heap_type));
    const std::uint32_t used = page->used;
    const std::uint64_t off_bytes = static_cast<std::uint64_t>(stride * used);
    page->used = used + count;
    g_hooks.copy_descs(cmd_slots[5], page->cpu_ptr + off_bytes, count,
                       static_cast<std::uint32_t>(binder->cpu_srcs) + 8u * (src_off + g.base_off), heap_type);
    g_hooks.set_root_table(cmd_slots[6], grp_idx, page->gpu_ptr + off_bytes - static_cast<std::uint64_t>(stride * src_off), 0ull);
}

// 0x14046E6E6 (546B) - RtDescHeap::CreateBufferSrv
std::int32_t rt_create_buffer_srv(std::uint8_t* heap, std::uint64_t ctx,
                                  std::uint32_t slot, const RtBufSrvDesc* buf,
                                  const RtBufSrvParams* params) {
    static constexpr std::uint32_t kFmtBytes[33] = {
        0,4,4,2,2,2,2,8,16,16,8,16,1,2,4,4,2,2,4,8,4,4,4,16,4,2,4,4,8,16,4,4,1
    };
    const std::int32_t idx = g_hooks.rt_alloc_srv_slot(heap, ctx, 1u, slot);
    if (idx < 0) return idx;
    struct SrvDesc {
        std::int32_t fmt, dim, shader4, pad0C;
        std::uint32_t first, count, stride, flags;
    } srv = {};
    srv.dim = 1;
    srv.shader4 = 5768;
    srv.first = params->first_elem;
    srv.count = params->num_elems;
    if (params->flags & 2u) {
        srv.fmt = 41;
        srv.flags = 1;
    } else if (params->flags & 1u) {
        srv.stride = buf->stride ? buf->stride : kFmtBytes[buf->format];
    } else {
        srv.fmt = g_hooks.rt_srv_fmt_tbl[buf->format];
    }

    std::uint64_t* pages = nullptr;
    std::uint32_t desc_stride = 0;
    std::memcpy(&pages, heap + 200, sizeof(pages));
    std::memcpy(&desc_stride, heap + 328, sizeof(desc_stride));
    const std::uint64_t cpu_handle = pages[static_cast<std::uint32_t>(idx) >> 9]
                                   + desc_stride * (static_cast<std::uint32_t>(idx) & 0x1FFu);
    struct DevVt {
        std::uint64_t pad[18];
        void (*create_srv)(void*, std::uint64_t, const SrvDesc*, std::uint64_t);
    };
    (*reinterpret_cast<const DevVt* const*>(g_hooks.rt_d3d_dev))->create_srv(
        g_hooks.rt_d3d_dev, buf->native, &srv, cpu_handle);
    return idx;
}

// 0x1404C5720 (543B) - pm_api::PlatformInstance::CreateDevice
DxErrCode* pm_platform_create_device(std::uint8_t* inst, DxErrCode* out_err,
                                     const std::uint8_t* desc, std::uint64_t token) {
    std::uint8_t api = desc[0];
    if (api == 9) api = g_hooks.default_api_backend();
    std::uint8_t* backend = g_hooks.find_backend(inst, api);
    if (!backend) {
        g_hooks.report_err(inst, out_err, 2, "pm_api::PlatformInstance::CreateDevice",
                           1ull, "Unsupported API Backend");
        return out_err;
    }
    struct BackendVt {
        std::uint64_t pad[2];
        DxErrCode* (*create_dev)(void*, DxErrCode*, void*, const std::uint8_t*, std::uint64_t, std::uint8_t*);
    };
    void* req_gpu = nullptr;
    std::memcpy(&req_gpu, desc + 8, sizeof(req_gpu));
    if (!req_gpu) {
        void** gpus = nullptr;
        std::uint64_t count = 0;
        std::memcpy(&gpus, inst + 648, sizeof(gpus));
        std::memcpy(&count, inst + 656, sizeof(count));
        for (std::uint64_t i = 0; i < count; ++i) {
            std::uint8_t* slot = g_hooks.find_device_slot(inst, gpus[i], api);
            if (slot && !slot[17]) continue;
            if (!slot) slot = g_hooks.create_device_slot(inst, gpus[i], api);
            DxErrCode tmp = {};
            (*reinterpret_cast<const BackendVt* const*>(backend))->create_dev(
                backend, &tmp, gpus[i], desc, token, slot);
            if ((tmp.code & 0xFFu) == 0) {
                std::uint8_t dummy[40];
                g_hooks.insert_device_token(slot + 488, dummy, token);
                out_err->code = 0;
                out_err->hresult = 0;
                return out_err;
            }
        }
        g_hooks.report_err(inst, out_err, 2, "pm_api::PlatformInstance::CreateDevice",
                           1ull, "No Compatible Gpus Found");
        return out_err;
    }

    std::uint8_t* slot = g_hooks.find_device_slot(inst, req_gpu, api);
    if (!slot) slot = g_hooks.create_device_slot(inst, req_gpu, api);
    if (!slot[17]) {
        out_err->code = 1;
        out_err->hresult = 0;
        g_hooks.report_err(inst, out_err, 2, "pm_api::PlatformInstance::CreateDevice",
                           1ull, "Unsupported API Backend");
        return out_err;
    }
    DxErrCode tmp = {};
    (*reinterpret_cast<const BackendVt* const*>(backend))->create_dev(
        backend, &tmp, req_gpu, desc, token, slot);
    *out_err = tmp;
    if ((out_err->code & 0xFFu) == 0) {
        std::uint8_t dummy[40];
        g_hooks.insert_device_token(slot + 488, dummy, token);
    }
    if (out_err->code & 0xFFu) {
        g_hooks.report_err(inst, out_err, 2, "pm_api::PlatformInstance::CreateDevice",
                           *reinterpret_cast<const std::uint64_t*>(out_err), "CreateDevice Failed");
    }
    return out_err;
}

// 0x140498A90 (542B) - pm_dx11::StateCache::FlushUavs
void dx11_state_cache_flush_uavs(Dx11UavCache* cache, void* cmd_ctx) {
    if (!cache->slot_cnt) return;
    auto* pending = static_cast<Dx11UavEntry*>(cache->pending_buf);
    auto* active = static_cast<Dx11UavEntry*>(cache->active_buf);
    for (std::uint32_t i = 0; i < cache->slot_cnt; ++i) {
        const std::uint32_t slot = i + cache->start_slot;
        std::uint64_t val[2] = {};
        std::memcpy(val, cache->slots + static_cast<std::size_t>(slot) * 16u, sizeof(val));
        if (!val[0]) continue;
        bool found = false;
        for (std::uint32_t j = 0; j < cache->pending_cnt; ++j) {
            if (pending[j].slot == slot) { found = true; break; }
        }
        if (!found) {
            for (std::uint32_t j = 0; j < cache->active_cnt; ++j) {
                if (active[j].slot == slot) { found = true; break; }
            }
        }
        if (!found) {
            Dx11UavEntry& dst = pending[cache->pending_cnt++];
            dst.lo = val[0];
            dst.hi = val[1];
            dst.slot = slot;
            dst.pad14 = 0;
        }
        val[0] = 0;
        std::memcpy(cache->slots + static_cast<std::size_t>(slot) * 16u, val, sizeof(val));
        cache->dirty_mask &= ~(1ull << slot);
    }
    std::uint8_t zeros[1024];
    g_hooks.zero_mem(zeros, 0, sizeof(zeros));
    g_hooks.set_uavs(cmd_ctx, cache->start_slot, cache->slot_cnt, zeros);
    cache->start_slot = 0;
    cache->slot_cnt = 0;
}

// 0x1404C1450 (531B) - ptr vector erase range
void* dx_ptr_vec_erase_range(DxPtrVec* vec, void* first, void* last) {
    if (first == last) return last;
    const std::size_t tail = static_cast<std::size_t>((vec->data + vec->count * 8u) - static_cast<std::uint8_t*>(last));
    g_hooks.move_mem(first, last, tail);
    vec->count = (reinterpret_cast<std::uint8_t*>(first) + tail - vec->data) >> 3;
    return first;
}

// 0x140482910 (528B) - pm_dx11::Instance::CreateDevice
DxErrCode* dx11_instance_create_device(std::uint8_t* inst, DxErrCode* out_err,
                                       std::uint8_t* cfg, std::uint8_t* dev, std::uint8_t* info) {
    std::uint32_t dbg = 0, forced_fl = 0;
    std::memcpy(&dbg, inst + 52, sizeof(dbg));
    std::memcpy(&forced_fl, inst + 108, sizeof(forced_fl));
    const std::uint32_t flags = dbg ? 130u : 128u;
    void* loader = nullptr;
    void* adapter = nullptr;
    void* native_adapter = nullptr;
    std::memcpy(&loader, dev + 96, sizeof(loader));
    std::memcpy(&adapter, inst + 120, sizeof(adapter));
    std::memcpy(&native_adapter, cfg + 216, sizeof(native_adapter));

    struct LoaderVt {
        std::uint64_t pad00;
        void (*create_dev)(void*, DxErrCode*, void*, void*, void*, std::uint32_t,
                           const std::uint32_t*, std::uint32_t, void*, void*, void*);
        std::uint64_t pad10;
        void (*init_ctx)(void*, void*, std::uint32_t, void*);
    };
    const LoaderVt* lvt = *reinterpret_cast<const LoaderVt* const*>(loader);
    DxErrCode tmp = {};
    if (!forced_fl) {
        const std::uint32_t fl12 = 45312u;
        lvt->create_dev(loader, &tmp, adapter, inst + 72, native_adapter, flags,
                        &fl12, 1u, dev + 32, dev + 88, dev + 72);
        if (tmp.code & 0xFFu) {
            static constexpr std::uint32_t kFallback[6] = {
                45056u, 41216u, 40960u, 37632u, 37376u, 37120u
            };
            lvt->create_dev(loader, &tmp, adapter, inst + 72, native_adapter, flags,
                            kFallback, 6u, dev + 32, dev + 88, dev + 72);
        }
    } else {
        lvt->create_dev(loader, &tmp, adapter, inst + 72, native_adapter, flags,
                        &forced_fl, 1u, dev + 32, dev + 88, dev + 72);
    }

    void* d3d_dev = nullptr;
    void* d3d_ctx = nullptr;
    std::uint32_t fl_out = 0;
    std::memcpy(&d3d_dev, dev + 32, sizeof(d3d_dev));
    std::memcpy(&d3d_ctx, dev + 72, sizeof(d3d_ctx));
    std::memcpy(&fl_out, dev + 88, sizeof(fl_out));
    if ((tmp.code & 0xFFu) || !d3d_dev) {
        g_hooks.report_err(inst, out_err, 2, "pm_dx11::Instance::CreateDevice",
                           *reinterpret_cast<const std::uint64_t*>(&tmp), "D3D11CreateDevice Failed");
        return out_err;
    }
    lvt->init_ctx(loader, d3d_dev, fl_out, d3d_ctx);
    struct QiVt { std::int32_t (*qi)(void*, const void*, void**); };
    const QiVt* dvt = *reinterpret_cast<const QiVt* const*>(d3d_dev);
    dvt->qi(d3d_dev, g_hooks.iid_dx11_a, reinterpret_cast<void**>(dev + 40));
    dvt->qi(d3d_dev, g_hooks.iid_dx11_b, reinterpret_cast<void**>(dev + 48));
    dvt->qi(d3d_dev, g_hooks.iid_dx11_c, reinterpret_cast<void**>(dev + 56));
    dvt->qi(d3d_dev, g_hooks.iid_dx11_d, reinterpret_cast<void**>(dev + 64));
    const QiVt* cvt = *reinterpret_cast<const QiVt* const*>(d3d_ctx);
    cvt->qi(d3d_ctx, g_hooks.iid_dx11_e, reinterpret_cast<void**>(dev + 80));
    if (!info[17]) {
        g_hooks.post_create_dx11_dev(inst, cfg, dev, info);
    }
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

} // namespace wow::render
