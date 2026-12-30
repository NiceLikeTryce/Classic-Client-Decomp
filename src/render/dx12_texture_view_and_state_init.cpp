#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct D12ErrCode {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct D12AllocVtable {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free_mem)(void* self, void* ptr); // +48
};

struct D12AllocObj {
    const D12AllocVtable* vtable;
};

struct D12ResItem56 {
    std::uint64_t handles[4];
    std::uint8_t extra[24];
};
static_assert(sizeof(D12ResItem56) == 56, "D12ResItem56 size");

struct D12TexViewDesc {
    const std::uint64_t* tex;       // +0x00
    std::uint8_t type;              // +0x08
    std::uint8_t format;            // +0x09
    std::uint8_t pad0A[2];
    std::uint32_t mip_start;        // +0x0C
    std::uint32_t mip_count;        // +0x10
    std::uint32_t slice_start;      // +0x14
    std::uint32_t slice_count;      // +0x18
    std::uint8_t pad1C;
    std::uint8_t flags;             // +0x1D
    std::uint8_t pad1E[2];
};

struct D12SrvDesc {
    std::int32_t format;
    std::int32_t view_dim;
    std::int32_t shader_4_comp;
    std::uint32_t params[6];
};

struct D12TexViewObj {
    std::uint64_t cpu_handle;
    std::uint64_t* slot_ptr;
    std::uint64_t pad10;
    std::uint64_t gpu_tag;
};
static_assert(sizeof(D12TexViewObj) == 32, "D12TexViewObj size");

struct D12DescHeapState {
    std::uint8_t lock[8];           // +0x08
    std::uint8_t pad10[0x80];
    std::uint64_t used_count;       // +0x90 (144)
    std::uint8_t pad98[0x28];
    std::uint64_t cpu_base;         // +0xC0 (192)
    std::uint8_t padC8[0x18];
    std::uint32_t max_count;        // +0xE0 (224)
    std::uint8_t padE4[0x1C];
    std::uint32_t stride;           // +0x100 (256)
};

struct D12TexViewDevVtable {
    std::uint64_t pad00[18];
    void (*create_srv)(void* self, std::uint64_t res, const D12SrvDesc* desc, std::uint64_t cpu_handle); // +144
};

struct D12TexViewDev {
    const D12TexViewDevVtable* vtable;
};

struct D12TexDevice {
    std::uint8_t pad00[0x10];
    D12AllocObj* allocator;         // +0x10 (16)
    std::uint8_t pad18[0x50];
    D12TexViewDev* device;          // +0x68 (104)
    std::uint8_t pad70[0x7C8];
    std::uint8_t srv_heap[264];     // +0x838 (2104)
};
static_assert(offsetof(D12TexDevice, device) == 104, "device");
static_assert(offsetof(D12TexDevice, srv_heap) == 2104, "srv_heap");

struct D12SingleCopyTable {
    std::uint8_t pad00[0x90];
    std::uint64_t* page_ptrs[4];    // +0x90 (144)
    std::uint8_t padB0[0x60];
    std::uint32_t strides[4];       // +0x110 (272)
};

struct D12SwapChainOwner {
    std::uint8_t pad00[0x3D8];
    D12AllocObj* allocator;         // +0x3D8 (984)
    std::uint8_t pad3E0[0xE0];
    std::uint8_t sync_anchor[8];    // +0x4C0 (1216)
};

struct D12SwapChainObj {
    std::uint8_t pad00[0x28];
    D12SwapChainOwner* owner;       // +0x28 (40)
    std::uint8_t pad30[0x28];
    void* frame_state;              // +0x58 (88)
    std::uint8_t pad60[0x370];
    std::uint64_t target_hwnd;      // +0x3D0 (976)
};
static_assert(offsetof(D12SwapChainObj, frame_state) == 88, "frame_state");
static_assert(offsetof(D12SwapChainObj, target_hwnd) == 976, "target_hwnd");

struct D12FrameStateObj {
    std::int32_t fence_idx;
    std::uint32_t pad04;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint16_t flags;
    std::uint16_t pad1A[3];
    std::uint8_t* sync_anchor;
    D12AllocObj* allocator;
};
static_assert(sizeof(D12FrameStateObj) == 48, "D12FrameStateObj size");

struct D12PipeStateBlock {
    std::uint8_t bytes[880];
};
static_assert(sizeof(D12PipeStateBlock) == 880, "D12PipeStateBlock size");

struct D12TexHooks {
    void (*destroy_item56)(D12ResItem56* item);
    std::uint32_t (*calc_slice_count)(std::uint8_t type, std::uint64_t depth);
    void (*lock_heap)(void* l);
    void (*unlock_heap)(void* l);
    std::uint64_t* (*alloc_slot)(void* heap, int a, int b, const void* buf);
    void (*grow_heap)(void* heap);
    void (*free_slot)(void* heap, std::uint64_t* slot);
    std::int32_t (*map_format)(std::uint8_t fmt, std::uint8_t flags);
    void (*report_err)(void* dev, D12ErrCode* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    void (*copy_single_desc)(void* dev, std::uint64_t count, std::uint64_t handle);
    void (*init_swapchain_hw)(D12SwapChainObj* sc, D12ErrCode* out, std::uint64_t zero);
    const std::int32_t* desc_heap_map;
    void* global_d3d_dev;
    const void* heap_buf_tag;
};

static D12TexHooks g_hooks = {};

} // namespace

// 0x140462EE0 (701B) - move-assign range of 56-byte descriptor entries
D12ResItem56* dx12_move_assign_res_range(D12ResItem56* first, D12ResItem56* last, D12ResItem56* dst) {
    while (first != last) {
        g_hooks.destroy_item56(dst);
        for (int i = 0; i < 4; ++i) {
            dst->handles[i] = first->handles[i];
            first->handles[i] = 0;
        }
        std::memcpy(dst->extra, first->extra, sizeof(dst->extra));
        ++first;
        ++dst;
    }
    return dst;
}

// 0x1404B0FA0 (688B) - pm_dx12::Device::CreateTextureView
D12ErrCode* dx12_create_texture_view(D12TexDevice* dev, D12ErrCode* out_err,
                                     const D12TexViewDesc* desc, D12TexViewObj** out_view) {
    const std::uint64_t* tex = desc->tex;
    const std::uint32_t* tex_meta = tex ? reinterpret_cast<const std::uint32_t*>(tex + 1) : nullptr;
    const std::uint8_t base_type = tex_meta ? static_cast<std::uint8_t>(tex_meta[1] & 0xFu) : 9u;
    const std::uint8_t view_type = (desc->type == 9u) ? base_type : desc->type;
    std::uint8_t view_fmt = desc->format;
    if (view_fmt == 0x88u && tex_meta) {
        view_fmt = static_cast<std::uint8_t>(tex_meta[1] >> 4);
    }
    std::uint32_t mip_cnt = desc->mip_count;
    if (!mip_cnt) {
        mip_cnt = tex_meta ? (((tex_meta[1] >> 23) & 0xFu) - desc->mip_start + 1u) : 1u;
    }
    std::uint32_t slice_cnt = desc->slice_count;
    if (!slice_cnt) {
        const std::uint64_t raw_slices = (!tex_meta || (tex_meta[1] & 0xFu) == 8u)
            ? 1ull : static_cast<std::uint64_t>(((tex_meta[1] >> 12) & 0x7FFu) + 1u);
        slice_cnt = g_hooks.calc_slice_count(base_type, raw_slices) - desc->slice_start;
    }

    auto* view = static_cast<D12TexViewObj*>(
        dev->allocator->vtable->alloc(dev->allocator, sizeof(D12TexViewObj), 8u));
    if (view) {
        std::memset(view, 0, sizeof(*view));
    }
    const std::uint64_t native_res = tex ? *tex : 0ull;
    auto* heap = reinterpret_cast<D12DescHeapState*>(dev->srv_heap - 8);
    std::uint64_t* slot = nullptr;
    for (int attempt = 0; attempt < 2 && !slot; ++attempt) {
        g_hooks.lock_heap(heap->lock);
        if (heap->used_count + 1u <= heap->max_count) {
            slot = g_hooks.alloc_slot(heap, 1, 1, g_hooks.heap_buf_tag);
        }
        g_hooks.unlock_heap(heap->lock);
        if (!slot && attempt == 0) {
            g_hooks.grow_heap(heap);
        }
    }
    if (!slot) {
        g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateTextureView",
                           2ull, "AllocDescriptors Failed");
        if (view) {
            g_hooks.free_slot(heap, view->slot_ptr);
            dev->allocator->vtable->free_mem(dev->allocator, view);
        }
        return out_err;
    }

    view->slot_ptr = slot;
    view->cpu_handle = heap->cpu_base + (*slot) * heap->stride;

    D12SrvDesc srv = {};
    srv.format = g_hooks.map_format(view_fmt, desc->flags);
    srv.shader_4_comp = 5768;
    switch (static_cast<int>(view_type)) {
        case 0: srv.view_dim = 2; srv.params[0] = desc->mip_start; srv.params[1] = mip_cnt; srv.params[2] = 0; break;
        case 1: srv.view_dim = 3; srv.params[0] = desc->mip_start; srv.params[1] = mip_cnt; srv.params[2] = desc->slice_start; srv.params[3] = slice_cnt; srv.params[4] = 0; break;
        case 2: srv.view_dim = 4; srv.params[0] = desc->mip_start; srv.params[1] = mip_cnt; srv.params[3] = 0; break;
        case 3: srv.view_dim = 5; srv.params[0] = desc->mip_start; srv.params[1] = mip_cnt; srv.params[2] = desc->slice_start; srv.params[3] = slice_cnt; srv.params[5] = 0; break;
        case 4: srv.view_dim = 6; break;
        case 5: srv.view_dim = 7; srv.params[0] = desc->slice_start; srv.params[1] = slice_cnt; break;
        case 6: srv.view_dim = 9; srv.params[0] = desc->mip_start; srv.params[1] = mip_cnt; srv.params[2] = 0; break;
        case 7: srv.view_dim = 10; srv.params[0] = desc->mip_start; srv.params[1] = mip_cnt; srv.params[2] = desc->slice_start; srv.params[3] = slice_cnt / 6u; srv.params[4] = 0; break;
        case 8: srv.view_dim = 8; srv.params[0] = desc->mip_start; srv.params[1] = mip_cnt; srv.params[2] = 0; break;
        default:
            g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateTextureView",
                               1ull, "Invalid texture type: %u", static_cast<unsigned>(view_type));
            g_hooks.free_slot(heap, view->slot_ptr);
            dev->allocator->vtable->free_mem(dev->allocator, view);
            return out_err;
    }
    dev->device->vtable->create_srv(dev->device, native_res, &srv, view->cpu_handle);
    if (tex) view->gpu_tag = tex[11];
    *out_view = view;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x14046EA10 (675B) - RtDescHeap::BindSingleDescriptor
void rt_copy_single_descriptor(const D12SingleCopyTable* tbl, int type_idx, std::uint32_t slot) {
    const std::int32_t bucket = g_hooks.desc_heap_map[type_idx];
    const std::uint64_t handle = tbl->page_ptrs[bucket][slot >> 9]
                               + tbl->strides[bucket] * (slot & 0x1FFu);
    g_hooks.copy_single_desc(g_hooks.global_d3d_dev, 1ull, handle);
}

// 0x1404BA3E0 (672B) - pm_dx12::SwapChain::Init
D12ErrCode* dx12_swapchain_init(D12SwapChainObj* sc, D12ErrCode* out_err, const std::uint64_t* hwnd) {
    sc->target_hwnd = *hwnd;
    D12ErrCode tmp = {};
    g_hooks.init_swapchain_hw(sc, &tmp, 0ull);
    if (tmp.code & 0xFFu) {
        *out_err = tmp;
        return out_err;
    }
    D12SwapChainOwner* owner = sc->owner;
    D12AllocObj* alloc = owner->allocator;
    auto* state = static_cast<D12FrameStateObj*>(
        alloc->vtable->alloc(alloc, sizeof(D12FrameStateObj), 8u));
    if (state) {
        state->fence_idx = -1;
        state->pad04 = 0;
        state->field08 = 0;
        state->field10 = 0;
        state->flags = 0;
        state->sync_anchor = owner->sync_anchor;
        state->allocator = alloc;
    }
    sc->frame_state = state;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x1404A0220 (670B) - pm_dx12::PipelineStateDesc::Reset
D12PipeStateBlock* dx12_pipeline_state_reset(D12PipeStateBlock* state) {
    std::memset(state->bytes, 0, sizeof(state->bytes));
    return state;
}

} // namespace wow::render
