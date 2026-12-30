#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct RtErrVal {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct RtAllocVt {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free_mem)(void* self, void* ptr);
};

struct RtAllocObj {
    const RtAllocVt* vtable;
};

struct RtComRelVt {
    std::uint64_t pad00[2];
    std::uint32_t (*release)(void* self);
};

struct RtListNode {
    RtListNode* next;
    RtListNode* prev;
};

struct RtSubAlloc {
    std::uint64_t pad00;
    RtListNode* head;
    RtListNode* tail;
    std::uint8_t flag;
    std::uint8_t pad19[7];
    std::uint64_t pad20;
};

struct RtBufferPage {
    void* resource;                 // [0]
    std::uint8_t sub_a[40];         // [1..5]
    std::uint8_t sub_b[40];         // [6..10]
    std::uint32_t size_a;           // +0x58 (88)
    std::uint32_t size_b;           // +0x5C (92)
    std::uint32_t tracked_flag;     // +0x60 (96)
    std::uint32_t pad64;
    void* tracked_res;              // +0x68 (104)
    std::uint64_t tracked_size;     // +0x70 (112)
    std::uint64_t tracked_off;      // +0x78 (120)
    std::uint64_t pad80;            // +0x80 (128)
    std::uint64_t pad88;            // +0x88 (136)
    RtListNode list_link;           // +0x90 (144)
    std::uint8_t active;            // +0xA0 (160)
    std::uint8_t padA1[7];
};
static_assert(offsetof(RtBufferPage, tracked_flag) == 96, "tracked_flag");
static_assert(offsetof(RtBufferPage, list_link) == 144, "list_link");

struct Dx11CmdListObj {
    void* vtable_a;
    std::uint8_t pad08[0x18];
    void* vtable_b;
    std::uint8_t pad28[0x08];
    void* device;                   // +0x30 (48)
    std::uint8_t state[120];        // +0x38 (56)..+0xAF
};
static_assert(sizeof(Dx11CmdListObj) == 176, "Dx11CmdListObj size");

struct Dx11CmdDev {
    std::uint8_t pad00[0x10];
    RtAllocObj* allocator;          // +0x10 (16)
};

struct D12ShaderBlob {
    std::uint8_t flag;
    std::uint8_t pad01[3];
    std::uint32_t pairs[8];
    std::uint8_t bytecode[16];
};

struct D12RootRange {
    std::uint8_t shader_kind;
    std::uint8_t slot_idx;
    std::uint8_t pad02[2];
    std::uint32_t base_reg;
    std::uint32_t dst_reg;
    std::uint32_t count;
};
static_assert(sizeof(D12RootRange) == 16, "D12RootRange size");

struct D12RootParam {
    const D12RootRange* ranges;
    std::uint32_t range_count;
    std::uint32_t pad0C;
    std::uint64_t pad10;
};
static_assert(sizeof(D12RootParam) == 24, "D12RootParam size");

struct D12RootSigDesc {
    std::uint64_t native_sig;
    const D12RootParam* params;
    std::uint32_t param_count;
    std::uint32_t pad14;
};

struct D12SpanPair {
    std::uint32_t min_slot;
    std::uint32_t count;
};

struct D12PipelineObj {
    void* native_pso;
    std::uint32_t kind;
    std::uint32_t pad0C;
    D12SpanPair* param_spans;
    std::uint32_t param_count;
    std::uint32_t pad1C;
};
static_assert(sizeof(D12PipelineObj) == 32, "D12PipelineObj size");

struct D12PipeDevVt {
    std::uint64_t pad00[37];
    std::int32_t (*get_removed_reason)(void* self); // +296
    std::uint64_t pad130[9];
    std::int32_t (*create_pipeline_state)(void* self, const void* stream, const void* iid, void** out); // +376
};

struct D12PipeDev {
    const D12PipeDevVt* vtable;
};

struct D12PipeOwner {
    std::uint8_t pad00[0x10];
    RtAllocObj* allocator;          // +0x10 (16)
    std::uint8_t pad18[0x50];
    D12PipeDev* dev_removed;        // +0x68 (104)
    std::uint8_t pad70[0x10];
    D12PipeDev* dev_pso;            // +0x80 (128)
};
static_assert(offsetof(D12PipeOwner, dev_removed) == 104, "dev_removed");
static_assert(offsetof(D12PipeOwner, dev_pso) == 128, "dev_pso");

struct StagingBuf {
    void* gpu_buf;                  // [0]
    std::uint8_t* cpu_ptr;          // [1]
    std::uint32_t write_start;      // +0x10 (16)
    std::uint32_t write_end;        // +0x14 (20)
};

struct StagingUploader {
    std::uint8_t pad00[0x10];
    StagingBuf* cur_buf;            // +0x10 (16)
    std::uint8_t pad18[0x20];
    std::uint8_t* cmd_owner;        // +0x38 (56)
    std::uint32_t buf_capacity;     // +0x40 (64)
};

struct StagingTexDesc {
    std::uint8_t pad00[4];
    std::int16_t depth;             // +0x04
    std::uint8_t pad06[2];
    std::uint8_t dst_fmt;           // +0x08
    std::uint8_t src_fmt;           // +0x09
    std::uint8_t pad0A[10];
    std::uint32_t flags;            // +0x14 (20)
    std::uint8_t pad18[8];
    void* const* res_holder;        // +0x20 (32)
};

struct StagingCopyCmd {
    std::uint32_t buf_offset;
    std::uint32_t row_pitch;
    std::int32_t mip;
    std::int32_t array_slice;
    std::uint32_t dst_x;
    std::uint32_t dst_y;
    std::uint32_t slice_idx;
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t depth_count;
};

struct RtPipeHooks {
    std::int32_t (*create_committed_res)(void* dev, const void* heap_props, std::uint32_t heap_flags,
                                         const void* res_desc, std::uint32_t state, const void* clear,
                                         const void* iid, void** out);
    RtBufferPage* (*alloc_page_slot)(void* pool);
    void (*init_suballoc)(void* sub, std::uint64_t zero, std::uint32_t size);
    void (*lock_rt)(void* m);
    void (*unlock_rt)(void* m);
    void (*track_rt_res)(void* tracker, std::uint64_t one, void* const* res);
    void (*log_rt_err)(void* dev, std::int32_t hr, const char* msg);
    void (*init_cmd_list_base)(Dx11CmdListObj* self, Dx11CmdDev* dev);
    void (*report_err)(void* dev, RtErrVal* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    void (*zero_mem)(void* dst, int val, std::size_t sz);
    std::uint32_t (*bc_block_bytes)(std::uint8_t fmt);
    std::uint32_t (*fmt_bpp)(std::uint8_t fmt);
    std::int32_t (*fmt_copy_id)(std::uint8_t fmt);
    StagingBuf* (*acquire_staging_buf)(StagingUploader* up);
    void (*copy_tex_rows)(const std::uint32_t* dims, int z, std::uint64_t src, int src_pitch,
                          std::int32_t src_fmt_id, std::uint8_t* dst, std::uint32_t dst_pitch,
                          std::int32_t dst_fmt_id);
    void (*submit_staging_copy)(void* cmd_ctx, void* src_buf, void* dst_tex, const StagingCopyCmd* cmd);
    const std::uint64_t* rt_page_sizes;
    void* rt_device;
    void* rt_res_tracker;
    void* rt_lock;
    RtListNode* rt_list_a;
    RtListNode* rt_list_b;
    std::uint32_t* rt_cnt_a;
    std::uint32_t* rt_cnt_b;
    std::uint64_t* rt_bytes_a;
    std::uint8_t rt_track_enabled;
    const void* iid_res;
    const void* iid_pso;
    const void* cmd_vt_a;
    const void* cmd_vt_b;
    const std::uint32_t* blend_tbl;
    const std::uint32_t* blend_op_tbl;
    const std::uint32_t* cull_tbl;
    const std::uint32_t* cmp_tbl;
    const std::uint32_t* stencil_op_tbl;
    const std::uint32_t* fmt_tbl;
    const std::uint8_t* default_rt_blend;
};

static RtPipeHooks g_hooks = {};

static std::uint16_t classify_pipe_hr(std::int32_t hr) {
    if (hr == 0) return 1024;
    if (hr == -2147024882) return 1026;
    if (hr == -2005270522 || hr == -2005270521 || hr == -2005270496
        || ((hr + 2005270527) & ~4) == 0) {
        return 1027;
    }
    return 1025;
}

} // namespace

// 0x1404643C0 (589B) - RtBufferAllocator::CreateBufferPage
RtBufferPage* rt_buffer_allocator_create_page(std::uint8_t* pools, std::uint32_t kind) {
    static constexpr std::uint32_t kHeapTypes[3] = { 1, 3, 1 };
    static constexpr std::uint32_t kStates[3] = { 0x400000u, 8u, 1024u };
    static constexpr std::uint32_t kFlags[3] = { 4u, 4u, 0u };
    const std::uint64_t page_sz = g_hooks.rt_page_sizes[kind];
    struct HeapProps { std::uint32_t type, page_prop, mem_pool, node, visible; } hp = {
        kHeapTypes[kind], 0u, 0u, 1u, 1u
    };
    struct ResDesc {
        std::uint32_t dim, pad04;
        std::uint64_t align, width;
        std::uint32_t height;
        std::uint16_t depth, mips;
        std::uint32_t fmt, sample_cnt, sample_qual, layout, flags;
    } rd = { 1u, 0u, 0u, page_sz, 1u, 1u, 1u, 0u, 1u, 0u, 1u, kFlags[kind] };

    void* native = nullptr;
    const std::int32_t hr = g_hooks.create_committed_res(
        g_hooks.rt_device, &hp, 0u, &rd, kStates[kind], nullptr, g_hooks.iid_res, &native);
    RtBufferPage* page = nullptr;
    if (hr >= 0 && native) {
        page = g_hooks.alloc_page_slot(pools + 32ull * kind);
        if (page) {
            std::memset(page, 0, sizeof(*page));
            page->size_a = static_cast<std::uint32_t>(page_sz);
            page->size_b = static_cast<std::uint32_t>(page_sz);
            g_hooks.init_suballoc(page->sub_a, 0ull, static_cast<std::uint32_t>(page_sz));
        }
        if (page->resource) {
            (*reinterpret_cast<const RtComRelVt* const*>(page->resource))->release(page->resource);
        }
        page->resource = native;
        native = nullptr;
        page->tracked_size = page_sz;
        page->tracked_res = page->resource;
        page->tracked_off = 0;

        g_hooks.lock_rt(g_hooks.rt_lock);
        if (g_hooks.rt_track_enabled) {
            page->tracked_flag = 1;
            g_hooks.track_rt_res(g_hooks.rt_res_tracker, 1ull, &page->tracked_res);
        }
        if (!page->tracked_flag) {
            page->list_link.prev = g_hooks.rt_list_a;
            page->list_link.next = g_hooks.rt_list_a->next;
            g_hooks.rt_list_a->next->prev = &page->list_link;
            g_hooks.rt_list_a->next = &page->list_link;
            ++(*g_hooks.rt_cnt_a);
            *g_hooks.rt_bytes_a += page->tracked_size;
        } else {
            page->list_link.prev = g_hooks.rt_list_b;
            page->list_link.next = g_hooks.rt_list_b->next;
            g_hooks.rt_list_b->next->prev = &page->list_link;
            g_hooks.rt_list_b->next = &page->list_link;
            ++(*g_hooks.rt_cnt_b);
        }
        g_hooks.unlock_rt(g_hooks.rt_lock);
    } else {
        g_hooks.log_rt_err(g_hooks.rt_device, hr,
                           "RtBufferAllocator::CreateBufferPage - CreateCommittedResource");
    }
    if (native) {
        (*reinterpret_cast<const RtComRelVt* const*>(native))->release(native);
    }
    return page;
}

// 0x140481F47 (572B) - pm_dx11::Device::CreateCmdList
RtErrVal* dx11_device_create_cmd_list(Dx11CmdDev* dev, RtErrVal* out_err,
                                      const void*, Dx11CmdListObj** out_list) {
    auto* obj = static_cast<Dx11CmdListObj*>(
        dev->allocator->vtable->alloc(dev->allocator, sizeof(Dx11CmdListObj), 8u));
    if (obj) {
        g_hooks.init_cmd_list_base(obj, dev);
        obj->device = dev;
        std::memset(obj->state, 0, sizeof(obj->state));
        obj->vtable_a = const_cast<void*>(g_hooks.cmd_vt_a);
        obj->vtable_b = const_cast<void*>(g_hooks.cmd_vt_b);
    }
    *out_list = obj;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x1404ABB00 (623B) - pm_dx12::Device::CreateRenderPipeline
RtErrVal* dx12_create_render_pipeline(D12PipeOwner* dev, RtErrVal* out_err,
                                      const std::uint8_t* desc, D12PipelineObj** out_pso) {
    D12RootSigDesc* rs = nullptr;
    std::memcpy(&rs, desc, sizeof(rs));
    const std::size_t alloc_sz = 8ull * rs->param_count + 32ull;
    auto* pso = static_cast<D12PipelineObj*>(
        dev->allocator->vtable->alloc(dev->allocator, alloc_sz, 16u));
    if (pso) std::memset(pso, 0, sizeof(*pso));
    pso->param_spans = reinterpret_cast<D12SpanPair*>(pso + 1);
    pso->param_count = rs->param_count;
    pso->kind = 4;
    g_hooks.zero_mem(pso->param_spans, 0, 8ull * rs->param_count);

    D12ShaderBlob* shaders[3] = {};
    std::memcpy(shaders, desc + 136, sizeof(shaders));
    for (std::uint32_t i = 0; i < rs->param_count; ++i) {
        const D12RootParam& p = rs->params[i];
        std::uint32_t mn = ~0u, mx = 0u;
        for (std::uint32_t r = 0; r < p.range_count; ++r) {
            const D12RootRange& rg = p.ranges[r];
            for (int s = 0; s < 3; ++s) {
                if (shaders[s] && shaders[s]->flag == rg.shader_kind) {
                    const std::uint32_t s_cnt = shaders[s]->pairs[rg.slot_idx * 2 + 1];
                    if (s_cnt) {
                        const std::uint32_t s_base = shaders[s]->pairs[rg.slot_idx * 2];
                        const std::uint32_t lo = (rg.base_reg > s_base) ? rg.base_reg : s_base;
                        const std::uint32_t a = s_base + s_cnt - 1u;
                        const std::uint32_t b = rg.base_reg + rg.count - 1u;
                        const std::uint32_t hi = (b < a) ? b : a;
                        if (lo <= hi) {
                            const std::uint32_t off = rg.dst_reg - rg.base_reg;
                            if (lo + off < mn) mn = lo + off;
                            if (hi + off > mx) mx = hi + off;
                        }
                    }
                    break;
                }
            }
        }
        if (mn <= mx) {
            pso->param_spans[i].min_slot = mn;
            pso->param_spans[i].count = mx - mn + 1u;
        }
    }

    struct StreamDesc {
        std::uint32_t kind_rs; std::uint32_t pad0; std::uint64_t rs;
        std::uint32_t kind_vs; std::uint32_t pad1; std::uint8_t vs[16];
        std::uint32_t kind_ps; std::uint32_t pad2; std::uint8_t ps[16];
        std::uint32_t kind_gs; std::uint32_t pad3; std::uint8_t gs[16];
        std::uint32_t kind_blend; std::uint8_t blend_data[328];
        std::uint32_t kind_rast; std::uint8_t rast_data[36];
        std::uint32_t kind_ds; std::uint8_t ds_data[56];
        std::uint32_t kind_topo; std::uint32_t topo;
        std::uint32_t kind_rtv; std::uint32_t rtv_count; std::uint32_t rtv_fmts[8];
        std::uint32_t kind_dsv; std::uint32_t dsv_fmt;
        std::uint32_t kind_sample; std::uint32_t sample_cnt; std::uint32_t sample_qual;
    } sd = {};
    sd.kind_rs = 0; sd.rs = rs->native_sig;
    sd.kind_vs = 24; if (shaders[0]) std::memcpy(sd.vs, shaders[0]->bytecode, 16);
    sd.kind_ps = 25; if (shaders[1]) std::memcpy(sd.ps, shaders[1]->bytecode, 16);
    sd.kind_gs = 2;  if (shaders[2]) std::memcpy(sd.gs, shaders[2]->bytecode, 16);
    sd.kind_blend = 8;
    sd.kind_rast = 9;
    sd.kind_ds = 10;
    sd.kind_topo = 21; sd.topo = desc[96];
    sd.kind_rtv = 15;
    std::uint32_t rtv_cnt = 0;
    std::memcpy(&rtv_cnt, desc + 112, sizeof(rtv_cnt));
    sd.rtv_count = rtv_cnt;
    for (std::uint32_t i = 0; i < rtv_cnt; ++i) {
        sd.rtv_fmts[i] = g_hooks.fmt_tbl[desc[116 + i]];
    }
    sd.kind_dsv = 16; sd.dsv_fmt = g_hooks.fmt_tbl[desc[124]];
    sd.kind_sample = 17; sd.sample_cnt = 1u << desc[125]; sd.sample_qual = 0;

    std::uint64_t stream_pair[2] = { 648ull, reinterpret_cast<std::uint64_t>(&sd) };
    std::int32_t hr = dev->dev_pso->vtable->create_pipeline_state(
        dev->dev_pso, stream_pair, g_hooks.iid_pso, &pso->native_pso);
    if (hr >= 0) {
        *out_pso = pso;
        out_err->code = 0;
        out_err->hresult = 0;
        return out_err;
    }
    if (hr == -2005270523) hr = dev->dev_removed->vtable->get_removed_reason(dev->dev_removed);
    const std::uint64_t packed = static_cast<std::uint64_t>(classify_pipe_hr(hr))
                               | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
    g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateRenderPipeline",
                       packed, "CreatePipelineState Failed");
    if (pso->native_pso) {
        (*reinterpret_cast<const RtComRelVt* const*>(pso->native_pso))->release(pso->native_pso);
        pso->native_pso = nullptr;
    }
    dev->allocator->vtable->free_mem(dev->allocator, pso);
    return out_err;
}

// 0x140452770 (613B) - StagingUploader::BlitTexRegion
std::uint32_t dx_staging_blit_tex_region(StagingUploader* up, const StagingTexDesc* tex,
                                         const std::int32_t* box, std::int32_t mip, std::int32_t slice,
                                         std::uint32_t depth_span, std::uint64_t src_base, std::uint32_t src_pitch) {
    std::int32_t x0 = box[0] >> slice;
    std::int32_t y0 = box[1] >> slice;
    std::int32_t x1 = box[2] >> slice;
    std::int32_t y1 = box[3] >> slice;
    const std::uint32_t layers = (static_cast<std::uint32_t>(tex->depth) >> slice) ? (static_cast<std::uint32_t>(tex->depth) >> slice) : 1u;
    if (y0 + 1 >= y1) y1 = y0 + 1;
    if (x0 + 1 >= x1) x1 = x0 + 1;
    std::uint32_t w = static_cast<std::uint32_t>(y1 - y0);
    std::uint32_t h = static_cast<std::uint32_t>(x1 - x0);
    const bool is_bc = static_cast<std::uint8_t>(tex->src_fmt - 7u) <= 4u;
    if (is_bc) {
        y0 &= ~3;
        w = ((static_cast<std::uint32_t>(y0) & 3u) + w + 3u) & ~3u;
        if (w < 4u) w = 4u;
        x0 &= ~3;
        h = ((static_cast<std::uint32_t>(x0) & 3u) + h + 3u) & ~3u;
        if (h < 4u) h = 4u;
    }
    const std::uint32_t shift = is_bc ? 2u : 0u;
    const std::uint32_t align_rows = 1u << shift;
    const std::uint64_t src_start = (tex->flags & 0x4000000u)
        ? src_base
        : (src_base + (is_bc
            ? (static_cast<std::uint64_t>(g_hooks.bc_block_bytes(tex->src_fmt)) * (static_cast<std::uint32_t>(y0) >> 2)
               + static_cast<std::uint64_t>(src_pitch) * (static_cast<std::uint32_t>(x0) >> 2))
            : ((static_cast<std::uint64_t>(y0) * g_hooks.fmt_bpp(tex->src_fmt)) >> 3)
               + static_cast<std::uint64_t>(src_pitch) * static_cast<std::uint32_t>(x0)));

    const std::uint32_t dst_bpp = g_hooks.fmt_bpp(tex->dst_fmt);
    const std::uint32_t row_pitch = (((w << shift) * dst_bpp) >> 3) + 1023u & ~1023u;
    const std::uint32_t slice_bytes = row_pitch * (h >> shift);
    const std::uint32_t src_layer_step = src_pitch * (depth_span >> shift);
    const std::int32_t dst_fmt_id = g_hooks.fmt_copy_id(tex->dst_fmt);
    const std::int32_t src_fmt_id = g_hooks.fmt_copy_id(tex->src_fmt);

    StagingBuf* buf = up->cur_buf;
    std::uint64_t cur_src = src_start;
    if (slice_bytes > up->buf_capacity) {
        for (std::uint32_t z = 0; z < layers; ++z) {
            std::uint64_t row_src = cur_src;
            std::uint32_t rem = h;
            std::uint32_t cur_x = static_cast<std::uint32_t>(x0);
            while (rem) {
                if (!buf) buf = g_hooks.acquire_staging_buf(up);
                if (!buf || !buf->gpu_buf) return src_layer_step;
                const std::uint32_t off = (buf->write_end + 1023u) & ~1023u;
                buf->write_end = off;
                std::uint32_t chunk = ((up->buf_capacity - off) << shift) / row_pitch;
                chunk &= ~(align_rows - 1u);
                if (chunk > rem) chunk = rem;
                if (chunk) {
                    buf->write_start = off;
                    buf->write_end = off + row_pitch * (chunk >> shift);
                    const std::uint32_t dims[2] = { w, chunk };
                    g_hooks.copy_tex_rows(dims, 0, row_src, static_cast<int>(src_pitch), src_fmt_id,
                                          buf->cpu_ptr + off, row_pitch, dst_fmt_id);
                    const StagingCopyCmd cmd = { off, row_pitch, mip, slice,
                                                 static_cast<std::uint32_t>(y0), cur_x, z, w, chunk, 1u };
                    g_hooks.submit_staging_copy(up->cmd_owner + 32, buf->gpu_buf, *tex->res_holder, &cmd);
                    row_src += static_cast<std::uint64_t>(src_pitch) * (chunk >> shift);
                }
                buf = nullptr;
                cur_x += chunk;
                rem -= chunk;
            }
            cur_src += src_layer_step;
        }
        return src_layer_step;
    }

    std::uint32_t z = 0;
    while (z < layers) {
        if (!buf) buf = g_hooks.acquire_staging_buf(up);
        if (!buf || !buf->gpu_buf) return src_layer_step;
        const std::uint32_t off = (buf->write_end + 1023u) & ~1023u;
        buf->write_end = off;
        std::uint32_t batch = (up->buf_capacity - off) / slice_bytes;
        if (batch > layers - z) batch = layers - z;
        if (batch) {
            for (std::uint32_t b = 0; b < batch; ++b) {
                const std::uint32_t boff = buf->write_end;
                buf->write_start = boff;
                buf->write_end = boff + slice_bytes;
                const std::uint32_t dims[2] = { w, h };
                g_hooks.copy_tex_rows(dims, 0, cur_src, static_cast<int>(src_pitch), src_fmt_id,
                                      buf->cpu_ptr + boff, row_pitch, dst_fmt_id);
                cur_src += src_layer_step;
            }
            const StagingCopyCmd cmd = { off, row_pitch, mip, slice,
                                         static_cast<std::uint32_t>(y0), static_cast<std::uint32_t>(x0), z, w, h, batch };
            g_hooks.submit_staging_copy(up->cmd_owner + 32, buf->gpu_buf, *tex->res_holder, &cmd);
            z += batch;
        }
        buf = nullptr;
    }
    return src_layer_step;
}

} // namespace wow::render
