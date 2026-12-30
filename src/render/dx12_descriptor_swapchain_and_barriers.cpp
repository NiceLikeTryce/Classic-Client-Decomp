#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct DescAllocVtable {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free)(void* self, void* ptr);
};

struct DescAllocator {
    const DescAllocVtable* vtable;
};

struct DescHandle {
    std::uint64_t ptr;
    const std::uint64_t* slot;
};

struct DescHeap {
    std::uint64_t pad00;            // +0x00
    std::uint8_t lock[0x88];        // +0x08..+0x8F
    std::uint64_t used_count;       // +0x90 (144)
    std::uint8_t pad98[0x28];       // +0x98..+0xBF
    std::uint64_t cpu_base;         // +0xC0 (192)
    std::uint64_t gpu_base;         // +0xC8 (200)
    std::uint8_t padD0[0x10];       // +0xD0..+0xDF
    std::uint32_t capacity;         // +0xE0 (224)
    std::uint8_t padE4[0x1C];       // +0xE4..+0xFF
    std::uint32_t stride;           // +0x100 (256)
    std::uint32_t pad104;           // +0x104
};
static_assert(offsetof(DescHeap, used_count) == 144, "DescHeap used_count");
static_assert(offsetof(DescHeap, cpu_base) == 192, "DescHeap cpu_base");
static_assert(offsetof(DescHeap, gpu_base) == 200, "DescHeap gpu_base");
static_assert(offsetof(DescHeap, capacity) == 224, "DescHeap capacity");
static_assert(offsetof(DescHeap, stride) == 256, "DescHeap stride");

struct Dx12ErrCode {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t detail;
};

struct DescRangeEntry {
    std::uint8_t type;
    std::uint8_t pad01[11];
    std::uint32_t count;
};
static_assert(sizeof(DescRangeEntry) == 16, "DescRangeEntry size");

struct DescTableDesc {
    std::uint32_t range_count;
    std::uint32_t pad04;
    const DescRangeEntry* ranges;
};

struct DescTableObj {
    DescHeap* heap;                 // +0x00
    std::uint64_t cpu_ptr;          // +0x08
    const std::uint64_t* slot;      // +0x10
    std::uint64_t gpu_ptr;          // +0x18
    const std::uint64_t* gpu_slot;  // +0x20
    std::uint32_t total_count;      // +0x28
    std::uint32_t pad2C;            // +0x2C
    std::uint32_t* range_offsets;   // +0x30
    std::uint32_t range_count;      // +0x38
    std::uint32_t pad3C;            // +0x3C
    std::uint64_t* bound_ptrs;      // +0x40
};
static_assert(sizeof(DescTableObj) == 72, "DescTableObj size");

struct D3d12DeviceVtable {
    std::uint64_t pad00[18];
    void (*create_srv)(void* self, std::uint64_t res, const void* desc);           // +144
    void (*create_uav)(void* self, std::uint64_t res, std::uint64_t counter,
                       const void* desc, std::uint64_t dest);                      // +152
    void (*create_rtv)(void* self, std::uint64_t res, const void* desc);           // +160
    std::uint64_t padA8[3];
    void (*copy_descriptors_simple)(void* self, std::uint32_t count, std::uint64_t dst,
                                    std::uint64_t src, std::uint32_t heap_type);   // +192
};

struct D3d12DeviceObj {
    const D3d12DeviceVtable* vtable;
};

struct Dx12DescDevice {
    std::uint8_t pad00[0x10];
    DescAllocator* allocator;       // +0x10 (16)
    std::uint8_t pad18[0x50];
    D3d12DeviceObj* device;         // +0x68 (104)
    std::uint8_t pad70[0x4B0];
    DescHeap rtv_heap;              // +0x520 (1312)
    std::uint8_t pad628[0x210];
    DescHeap srv_heap;              // +0x838 (2104)
    std::uint8_t pad940[0x28];
    DescHeap* sampler_heap;         // +0x968 (2408)
    std::uint8_t pad970[0x08];
    std::uint8_t has_uav_visible;   // +0x980 (2432) -> wait, 0x978 is 2424!
    std::uint8_t pad979[0x07];
    std::uint8_t pad980_fix[0x28];
    DescHeap* cbv_srv_uav_heap;     // +0x9A8 (2472)
    DescHeap* extra_uav_heap;       // +0x9B0 -> note: 309*8 = 2472!
    std::uint8_t pad9B8[0x28];
    std::uint64_t null_cbv;         // +0x9E0 (2528)
    std::uint64_t pad9E8;
    std::uint64_t null_srv;         // +0x9F0 (2544)
    std::uint64_t pad9F8;
    std::uint64_t null_uav;         // +0xA00 (2560)
    std::uint8_t padA08[0x28];
    std::uint64_t null_sampler;     // +0xA30 (2608)
};

// Exact-offset view for CreateSwapChainResources (avoids duplicate layout clash on offset 2472).
struct Dx12SwapChainDevice {
    std::uint8_t pad00[0x10];
    DescAllocator* allocator;       // +0x10
    std::uint8_t pad18[0x50];
    D3d12DeviceObj* device;         // +0x68 (104)
    std::uint8_t pad70[0x4B0];
    DescHeap rtv_heap;              // +0x520 (1312)
    std::uint8_t pad628[0x210];
    DescHeap uav_heap;              // +0x838 (2104)
    std::uint8_t pad940[0x40];
    std::uint8_t has_gpu_uav;       // +0x980 (2432)
    std::uint8_t pad981[0x27];
    DescHeap* gpu_uav_heap;         // +0x9A8 (2472)
};
static_assert(offsetof(Dx12SwapChainDevice, rtv_heap) == 1312, "rtv_heap offset");
static_assert(offsetof(Dx12SwapChainDevice, uav_heap) == 2104, "uav_heap offset");
static_assert(offsetof(Dx12SwapChainDevice, has_gpu_uav) == 2432, "has_gpu_uav offset");
static_assert(offsetof(Dx12SwapChainDevice, gpu_uav_heap) == 2472, "gpu_uav_heap offset");

struct SwapChainBufferSlot {
    std::uint64_t resource;         // +0x00 (160 relative to sc)
    std::uint64_t meta08;           // +0x08 (168)
    std::uint32_t meta10;           // +0x10 (176)
    std::uint8_t pad14[0x4C];
    DescHandle rtv;                 // +0x60 (256)
    std::uint64_t copy_res;         // +0x70 (272)
    std::uint64_t copy_meta08;      // +0x78 (280)
    std::uint32_t copy_meta10;      // +0x80 (288)
    std::uint8_t pad84[0x0C];
    DescHandle srv;                 // +0x90 (304)
    std::uint8_t padA0[0x18];
    DescHandle uav;                 // +0xB8 (344)
    DescHandle gpu_uav;             // +0xC8 (360)
    std::uint8_t padD8[0x18];
};
static_assert(sizeof(SwapChainBufferSlot) == 240, "SwapChainBufferSlot size");

struct SwapChainObj {
    std::uint8_t pad00[0x98];
    std::uint32_t active_idx;       // +0x98 (152)
    std::uint32_t buffer_count;     // +0x9C (156)
    SwapChainBufferSlot buffers[4]; // +0xA0 (160)
};
static_assert(offsetof(SwapChainObj, active_idx) == 152, "active_idx offset");
static_assert(offsetof(SwapChainObj, buffer_count) == 156, "buffer_count offset");
static_assert(offsetof(SwapChainObj, buffers) == 160, "buffers offset");

struct SwapChainCreateDesc {
    std::uint8_t pad00[0x24];
    std::uint8_t format;            // +0x24 (36)
    std::uint8_t pad25[3];
    std::uint32_t buffer_count;     // +0x28 (40)
    std::uint32_t pad2C;
    std::uint32_t usage_flags;      // +0x30 (48)
};

struct ResourceStateKey {
    const std::uint64_t* resource;
    std::uint16_t state;
    std::uint16_t pad0A;
    std::uint32_t pad0C;
};

struct ResourceStateEntry {
    const std::uint64_t* resource;
    std::uint8_t cur_state;
    std::uint8_t new_state;
};

struct ResourceStateLookup {
    std::uint64_t pad00;
    ResourceStateEntry* entry;
    std::uint64_t pad10;
    std::uint8_t inserted;
};

struct ResourceObj {
    std::uint64_t native;           // +0x00
    std::uint32_t subres_mask;      // +0x08
    std::uint8_t is_static;         // +0x0C
};

struct DispatchPacket {
    std::uint8_t pad00[0x18];
    std::uint64_t dispatch_arg;     // +0x18 (24)
    std::uint64_t pad20;
    const ResourceObj* const* res_list; // +0x28 (40)
    std::uint64_t res_count;        // +0x30 (48)
};

struct VbBindEntry {
    const std::uint8_t* buffer;     // +0x00
    std::uint64_t offset;           // +0x08
    std::uint32_t size;             // +0x10
    std::uint32_t stride;           // +0x14
};
static_assert(sizeof(VbBindEntry) == 24, "VbBindEntry size");

struct Dx12RenderCtx {
    std::uint8_t pad00[0x760];
    std::uint64_t state_maps_base;  // +0x760 (1888)
    std::uint8_t pad768[0x88];
    std::uint64_t cmd_ctx;          // +0x7F0 (2032)
    std::uint8_t pad7F8[0x04];
    std::uint8_t dirty_state;       // +0x7FC (2044)
    std::uint8_t frame_slot;        // +0x7FD (2045)
};
static_assert(offsetof(Dx12RenderCtx, state_maps_base) == 1888, "state_maps_base offset");
static_assert(offsetof(Dx12RenderCtx, cmd_ctx) == 2032, "cmd_ctx offset");
static_assert(offsetof(Dx12RenderCtx, dirty_state) == 2044, "dirty_state offset");
static_assert(offsetof(Dx12RenderCtx, frame_slot) == 2045, "frame_slot offset");

struct DescSwapHooks {
    const std::uint64_t* (*try_alloc_desc)(DescHeap* heap, std::uint32_t count, std::uint64_t align);
    void (*grow_desc_heap)(DescHeap* heap);
    void (*lock_heap)(std::uint8_t* lock);
    void (*unlock_heap)(std::uint8_t* lock);
    const std::uint64_t* (*alloc_desc_named)(DescHeap* heap, std::uint32_t count, std::uint32_t align,
                                             const char* tag);
    void (*free_desc)(DescHeap* heap, const std::uint64_t* slot);
    void (*report_err)(void* dev, Dx12ErrCode* out, int sev, const char* fn,
                       std::uint32_t code, const char* msg);
    void (*flush_dirty)(std::uint64_t cmd_list);
    void (*find_or_insert_state)(std::uint64_t map, ResourceStateLookup* out, const ResourceStateKey* key);
    void (*emit_barrier)(std::uint64_t cmd_list, std::uint64_t native, std::uint8_t old_state,
                         std::uint8_t new_state, std::uint32_t subres_mask);
    void (*prepare_dispatch)(std::uint64_t cmd_list);
    void (*dispatch_impl)(std::uint64_t cmd_list, std::uint64_t arg, const std::uint64_t* grid);
    void (*bind_vb_impl)(std::uint64_t cmd_list, int start_slot, std::uint32_t count,
                         const void* p0, const std::uint64_t* offsets,
                         const std::uint64_t* gpu_addrs, const std::uint32_t* sizes_and_strides);
    Dx12ErrCode (*create_backbuffer)(Dx12SwapChainDevice* dev, std::uint32_t idx);
    const std::uint32_t* dxgi_fmt_tbl;
    std::uint8_t enabled;
};

static DescSwapHooks g_hooks = {};

static std::uint32_t map_swap_chain_dxgi_fmt(std::uint8_t fmt) {
    switch (fmt) {
        case 0x83u: return 56u;
        case 0x84u: return 41u;
        case 0x85u:
        case 0x86u: return 46u;
        case 0x87u: return 21u;
        default: return g_hooks.dxgi_fmt_tbl[fmt];
    }
}

static const std::uint64_t* alloc_single_locked(DescHeap* heap, const char* tag) {
    g_hooks.lock_heap(heap->lock);
    if (heap->used_count + 1u <= heap->capacity) {
        const std::uint64_t* slot = g_hooks.alloc_desc_named(heap, 1u, 1u, tag);
        g_hooks.unlock_heap(heap->lock);
        if (slot) return slot;
    } else {
        g_hooks.unlock_heap(heap->lock);
    }
    g_hooks.grow_desc_heap(heap);
    g_hooks.lock_heap(heap->lock);
    if (heap->used_count + 1u > heap->capacity) {
        g_hooks.unlock_heap(heap->lock);
        return nullptr;
    }
    const std::uint64_t* slot = g_hooks.alloc_desc_named(heap, 1u, 1u, tag);
    g_hooks.unlock_heap(heap->lock);
    return slot;
}

} // namespace

// 0x1404A1EFA (1237B) - pm_dx12::DescriptorHeap::AllocPair
bool dx12_alloc_descriptor_pair(DescHeap* heap, std::uint32_t count, DescHandle* out_cpu,
                                DescHandle* out_gpu, std::uint64_t align) {
    const std::uint64_t* slot = g_hooks.try_alloc_desc(heap, count, align);
    if (!slot) {
        g_hooks.grow_desc_heap(heap);
        slot = g_hooks.try_alloc_desc(heap, count, align);
        if (!slot) return false;
    }
    const std::uint64_t offset = (*slot) * static_cast<std::uint64_t>(heap->stride);
    out_cpu->ptr = heap->cpu_base + offset;
    out_cpu->slot = slot;
    out_gpu->ptr = heap->gpu_base + offset;
    out_gpu->slot = slot;
    return true;
}

// 0x14045E4E0 (1213B) - pm_dx12::CommandList::TransitionAndDispatch
void dx12_transition_and_dispatch(Dx12RenderCtx* ctx, const DispatchPacket* pkt,
                                  const std::uint64_t* grid_xyz) {
    if (!g_hooks.enabled) {
        return;
    }
    if (ctx->dirty_state) {
        g_hooks.flush_dirty(ctx->cmd_ctx + 32);
        ctx->dirty_state = 0;
    }
    const std::uint64_t state_map = ctx->state_maps_base + 80ull * ctx->frame_slot;
    if (!pkt->res_list[0]->is_static) {
        for (std::uint64_t i = 0; i < pkt->res_count; ++i) {
            const ResourceObj* res = pkt->res_list[i];
            if (res->is_static) continue;
            const ResourceStateKey key = { &res->native, 2570u, 0, 0 };
            ResourceStateLookup lookup = {};
            g_hooks.find_or_insert_state(state_map, &lookup, &key);
            if (lookup.inserted) {
                lookup.entry->resource = &res->native;
                lookup.entry->cur_state = 10;
                lookup.entry->new_state = 10;
            } else if (lookup.entry->new_state != 10) {
                g_hooks.emit_barrier(ctx->cmd_ctx + 32, res->native,
                                     lookup.entry->new_state, 10, res->subres_mask);
                lookup.entry->new_state = 10;
            }
        }
    }
    g_hooks.prepare_dispatch(ctx->cmd_ctx + 32);
    const std::uint64_t grid[2] = { grid_xyz[0], grid_xyz[1] };
    g_hooks.dispatch_impl(ctx->cmd_ctx + 32, pkt->dispatch_arg, grid);
}

// 0x1404A92E0 (1109B) - pm_dx12::Device::CreateDescriptorTable
Dx12ErrCode* dx12_create_descriptor_table(Dx12DescDevice* dev, Dx12ErrCode* out_err,
                                          const DescTableDesc* desc, DescTableObj** out_tbl) {
    auto* tbl = static_cast<DescTableObj*>(
        dev->allocator->vtable->alloc(dev->allocator, sizeof(DescTableObj), 8u));
    if (tbl) {
        std::memset(tbl, 0, sizeof(DescTableObj));
    }
    tbl->range_count = desc->range_count;
    const std::size_t off_bytes = sizeof(std::uint32_t) * desc->range_count;
    auto* offsets = static_cast<std::uint32_t*>(
        dev->allocator->vtable->alloc(dev->allocator, off_bytes, 4u));
    if (offsets) {
        std::memset(offsets, 0, off_bytes);
    }
    tbl->range_offsets = offsets;

    std::uint32_t non_samplers = 0;
    std::uint32_t samplers = 0;
    std::uint32_t running = 0;
    for (std::uint32_t i = 0; i < desc->range_count; ++i) {
        const DescRangeEntry& r = desc->ranges[i];
        tbl->total_count += r.count;
        tbl->range_offsets[i] = running;
        running += r.count;
        if (r.type == 7) {
            tbl->heap = dev->sampler_heap;
            ++samplers;
        } else {
            tbl->heap = dev->cbv_srv_uav_heap;
            ++non_samplers;
        }
    }

    const char* err_msg = nullptr;
    std::uint32_t err_code = 1;
    if (samplers && non_samplers) {
        err_msg = "Samplers must be in separate heaps";
    } else if (tbl->heap) {
        DescHeap* heap = tbl->heap;
        const std::uint64_t* slot = nullptr;
        g_hooks.lock_heap(heap->lock);
        if (heap->used_count + tbl->total_count <= heap->capacity) {
            slot = g_hooks.alloc_desc_named(heap, tbl->total_count, 1u, "pmDescriptorTable");
        }
        g_hooks.unlock_heap(heap->lock);
        if (!slot) {
            g_hooks.grow_desc_heap(heap);
            g_hooks.lock_heap(heap->lock);
            if (heap->used_count + tbl->total_count <= heap->capacity) {
                slot = g_hooks.alloc_desc_named(heap, tbl->total_count, 1u, "pmDescriptorTable");
            }
            g_hooks.unlock_heap(heap->lock);
        }
        if (!slot) {
            err_code = 2;
            err_msg = "AllocDescriptors Failed";
        } else {
            const std::uint64_t off = (*slot) * static_cast<std::uint64_t>(heap->stride);
            tbl->cpu_ptr = heap->cpu_base + off;
            tbl->slot = slot;
            tbl->gpu_ptr = heap->gpu_base + off;
            tbl->gpu_slot = slot;

            const std::uint32_t stride = heap->stride;
            for (std::uint32_t i = 0; i < desc->range_count; ++i) {
                const DescRangeEntry& r = desc->ranges[i];
                std::uint64_t dst = tbl->cpu_ptr + tbl->range_offsets[i] * stride;
                std::uint64_t src = 0;
                std::uint32_t heap_type = 0;
                switch (r.type) {
                    case 0: case 1: case 3: src = dev->null_srv; break;
                    case 2: src = dev->null_cbv; break;
                    case 4: case 5: case 6: src = dev->null_uav; break;
                    case 7: src = dev->null_sampler; heap_type = 1; break;
                    default: continue;
                }
                for (std::uint32_t j = 0; j < r.count; ++j) {
                    dev->device->vtable->copy_descriptors_simple(dev->device, 1u, dst, src, heap_type);
                    dst += stride;
                }
            }
        }
    }

    if (err_msg) {
        g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateDescriptorTable", err_code, err_msg);
        if (tbl) {
            dev->allocator->vtable->free(dev->allocator, tbl->bound_ptrs);
            dev->allocator->vtable->free(dev->allocator, tbl->range_offsets);
            g_hooks.free_desc(tbl->heap, tbl->slot);
            dev->allocator->vtable->free(dev->allocator, tbl);
        }
        return out_err;
    }

    const std::size_t ptr_bytes = sizeof(std::uint64_t) * tbl->total_count;
    auto* ptrs = static_cast<std::uint64_t*>(
        dev->allocator->vtable->alloc(dev->allocator, ptr_bytes, 8u));
    if (ptrs) {
        std::memset(ptrs, 0, ptr_bytes);
    }
    tbl->bound_ptrs = ptrs;
    *out_tbl = tbl;
    out_err->code = 0;
    out_err->detail = 0;
    return out_err;
}

// 0x14045E9A0 (1021B) - pm_dx12::CommandList::BindVertexBuffers
void dx12_bind_vertex_buffers(Dx12RenderCtx* ctx, int start_slot, std::uint32_t count,
                              const VbBindEntry* entries) {
    std::uint64_t gpu_addrs[16] = {};
    std::uint32_t sizes[16] = {};
    std::uint32_t strides[16] = {};
    std::uint64_t offsets[16] = {};
    std::uint8_t scratch[256] = {};

    for (std::uint32_t i = 0; i < count; ++i) {
        const VbBindEntry& e = entries[i];
        std::uint64_t gpu = 0;
        std::uint32_t base_off = 0;
        std::memcpy(&gpu, e.buffer + 32, sizeof(gpu));
        std::memcpy(&base_off, e.buffer + 64, sizeof(base_off));
        gpu_addrs[i] = gpu;
        offsets[i] = e.offset;
        sizes[i] = e.size + base_off;
        strides[i] = e.stride;
    }
    std::uint32_t packed[32] = {};
    std::memcpy(packed, sizes, sizeof(sizes));
    std::memcpy(packed + 16, strides, sizeof(strides));
    g_hooks.bind_vb_impl(ctx->cmd_ctx + 32, start_slot, count, scratch, offsets, gpu_addrs, packed);
}

// 0x1404B01D0 (1016B) - pm_dx12::Device::CreateSwapChainResources
Dx12ErrCode* dx12_create_swap_chain_resources(Dx12SwapChainDevice* dev, Dx12ErrCode* out_err,
                                              SwapChainObj* sc, const SwapChainCreateDesc* desc) {
    sc->buffer_count = desc->buffer_count;
    sc->active_idx = 0;
    for (std::uint32_t i = 0; i < sc->buffer_count; ++i) {
        const Dx12ErrCode bb_err = g_hooks.create_backbuffer(dev, i);
        if (bb_err.code & 0xFFu) {
            *out_err = bb_err;
            return out_err;
        }
        SwapChainBufferSlot& b = sc->buffers[i];
        const std::uint64_t* rtv_slot = alloc_single_locked(&dev->rtv_heap, "Swap Chain");
        if (!rtv_slot) {
            g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateSwapChainResources",
                               2u, "AllocDescriptors Failed");
            return out_err;
        }
        b.rtv.ptr = dev->rtv_heap.cpu_base + (*rtv_slot) * dev->rtv_heap.stride;
        b.rtv.slot = rtv_slot;

        struct RtvDesc {
            std::uint32_t format;
            std::uint32_t view_dim;
            std::uint32_t mip_slice;
            std::uint32_t plane_slice;
        } rtv_desc = { map_swap_chain_dxgi_fmt(desc->format), 4u, 0u, 0u };
        dev->device->vtable->create_rtv(dev->device, b.resource, &rtv_desc);
        b.copy_res = b.resource;
        b.copy_meta08 = b.meta08;
        b.copy_meta10 = b.meta10;

        if (desc->usage_flags & 1u) {
            const std::uint64_t* srv_slot = alloc_single_locked(&dev->uav_heap, "Swap Chain");
            if (!srv_slot) {
                g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateSwapChainResources",
                                   2u, "AllocDescriptors Failed");
                return out_err;
            }
            b.srv.ptr = dev->uav_heap.cpu_base + (*srv_slot) * dev->uav_heap.stride;
            b.srv.slot = srv_slot;
            struct SrvDesc {
                std::uint32_t format;
                std::uint32_t view_dim;
                std::uint32_t shader_4_comp;
                std::uint32_t most_detailed_mip;
                std::uint32_t mip_levels;
                std::uint32_t plane_slice;
                float min_lod_clamp;
            } srv_desc = { map_swap_chain_dxgi_fmt(desc->format), 4u, 0x1688u, 0u, 1u, 0u, 0.0f };
            dev->device->vtable->create_srv(dev->device, b.resource, &srv_desc);
        }

        if (desc->usage_flags & 2u) {
            const std::uint64_t* uav_slot = alloc_single_locked(&dev->uav_heap, "Swap Chain");
            if (!uav_slot) {
                g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateSwapChainResources",
                                   2u, "AllocDescriptors Failed");
                return out_err;
            }
            b.uav.ptr = dev->uav_heap.cpu_base + (*uav_slot) * dev->uav_heap.stride;
            b.uav.slot = uav_slot;
            struct UavDesc {
                std::uint32_t format;
                std::uint32_t view_dim;
                std::uint32_t mip_slice;
                std::uint32_t plane_slice;
                std::uint64_t pad10[2];
            } uav_desc = { map_swap_chain_dxgi_fmt(desc->format), 4u, 0u, 0u, {} };
            dev->device->vtable->create_uav(dev->device, b.resource, 0u, &uav_desc, b.uav.ptr);

            if (dev->has_gpu_uav) {
                DescHeap* gh = dev->gpu_uav_heap;
                const std::uint64_t* gslot = alloc_single_locked(gh, "Swap Chain");
                if (!gslot) {
                    g_hooks.report_err(dev, out_err, 2, "pm_dx12::Device::CreateSwapChainResources",
                                       2u, "AllocDescriptors Failed");
                    return out_err;
                }
                const std::uint64_t off = (*gslot) * gh->stride;
                b.gpu_uav.ptr = gh->gpu_base + off;
                b.gpu_uav.slot = gslot;
                dev->device->vtable->copy_descriptors_simple(dev->device, 1u, gh->cpu_base + off, b.uav.ptr, 0u);
            }
        }
    }
    out_err->code = 0;
    out_err->detail = 0;
    return out_err;
}

} // namespace wow::render
