#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <malloc.h>

namespace wow::render {

namespace {

struct D12ErrVal {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct D12GpuDesc {
    std::uint64_t gpu_addr;
    std::uint32_t size;
    std::uint32_t stride;
};
static_assert(sizeof(D12GpuDesc) == 16, "D12GpuDesc size");

struct D12BufMeta {
    std::uint64_t pad00;
    std::uint64_t gpu_va;
    std::uint8_t pad10[0x48];
    std::uint64_t* owner_tag;
};

struct D12VbCmdObj {
    std::uint8_t pad00[0x10];
    void* cmd_list;
    std::uint8_t pad18[0x20];
    std::uint64_t tracker;
};

struct D12DescSet {
    std::uint8_t* heap_obj;         // [0]
    std::uint64_t cpu_base;         // [1]
    std::uint8_t pad10[0x20];
    std::uint32_t* slot_offsets;    // [6]
    std::uint64_t pad38;            // [7]
    std::uint64_t* gpu_tags;        // [8]
};

struct D12QueueDevVt {
    std::uint64_t pad00[8];
    std::int32_t (*create_cmd_queue)(void* self, const void* desc, const void* iid, void** out); // +64
    std::uint64_t pad48[3];
    std::int32_t (*create_cmd_list)(void* self, std::uint32_t node, std::uint32_t type,
                                    void* alloc, void* pso, const void* iid, void** out); // +96
    std::uint64_t pad68[24];
    std::int32_t (*get_removed_reason)(void* self); // +296
    std::uint64_t pad130[4];
    std::int32_t (*create_fence)(void* self, std::uint64_t init, std::uint32_t flags, const void* iid, void** out); // +288
};

struct D12QueueDev {
    const D12QueueDevVt* vtable;
};

struct D12ComputeQueueOwner {
    std::uint8_t pad00[0x68];
    D12QueueDev* device;            // +0x68 (104)
};

struct D12ComputeQueue {
    std::uint8_t pad00[0x20];
    D12ComputeQueueOwner* owner;    // +0x20 (32)
    std::uint8_t pad28[0x08];
    void* cmd_queue;                // +0x30 (48)
    std::uint32_t queue_type;       // +0x38 (56)
    std::uint32_t pad3C;
    void* fence;                    // +0x40 (64)
    void* event_handle;             // +0x48 (72)
    std::uint64_t init_fence_val;   // +0x50 (80)
};
static_assert(offsetof(D12ComputeQueue, fence) == 64, "fence");
static_assert(offsetof(D12ComputeQueue, init_fence_val) == 80, "init_fence_val");

struct D12BundleOwner {
    std::uint8_t pad00[0x40];
    std::uint8_t lock[8];           // +0x40 (64)
    std::uint8_t pad48[0x20];
    D12QueueDev* device;            // +0x68 (104)
    std::uint8_t pad70[0x488];
    void* allocators[8];            // +0x4F8 (1272)
};
static_assert(offsetof(D12BundleOwner, device) == 104, "device");
static_assert(offsetof(D12BundleOwner, allocators) == 1272, "allocators");

struct D12BundleCmdList {
    std::uint8_t pad00[0x28];
    D12BundleOwner* owner;          // +0x28 (40)
    void* cmd_list;                 // +0x30 (48)
    std::uint8_t pad38[0x28];
    void* iface_a;                  // +0x60 (96)
    void* iface_b;                  // +0x68 (104)
    void* iface_c;                  // +0x70 (112)
    void* iface_d;                  // +0x78 (120)
    void* iface_e;                  // +0x80 (128)
    void* iface_f;                  // +0x88 (136)
};
static_assert(offsetof(D12BundleCmdList, iface_a) == 96, "iface_a");

struct D12GpuVtableObj {
    void* vtable;
    std::uint8_t pad08[0x20];
    void* gpu_ptr;                  // +0x28 (40)
    std::uint64_t pad30;
    std::int64_t owns_ptr;          // +0x38 (56)
};

struct D12QueueDeque {
    std::uint64_t** blocks;
    std::uint64_t block_cap;
    std::uint64_t head;
    std::uint64_t count;
};

struct D12DequeIt {
    D12QueueDeque* q;
    std::uint64_t idx;
};

struct D12HelperHooks {
    void (*track_res)(std::uint64_t tracker);
    void (*copy_descriptors)(int dev_idx, std::uint64_t dst, std::uint32_t count,
                             const std::uint64_t* src, std::uint32_t heap_type);
    void (*report_err)(void* ctx, D12ErrVal* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    void* (*create_event)(void*, int, int, const wchar_t*);
    std::int32_t (*get_last_error)();
    void (*lock_mutex)(void* m);
    void (*unlock_mutex)(void* m);
    void (*free_tagged)(void* ptr, const char* name, std::uint32_t flags);
    void (*free_raw)(void* ptr, std::size_t size);
    const std::uint32_t* queue_type_tbl;
    const std::uint32_t* cmd_list_type_tbl;
    const void* iid_cmd_queue;
    const void* iid_fence;
    const void* iid_cmd_list;
    const void* iid_a;
    const void* iid_b;
    const void* iid_c;
    const void* iid_d;
    const void* iid_e;
    const void* iid_f;
    const void* gpu_vtable;
    const void* base_vtable;
};

static D12HelperHooks g_hooks = {};

static std::uint16_t classify_d12_hr(std::int32_t hr) {
    if (hr == 0) return 1024;
    if (hr == -2147024882) return 1026;
    if (hr == -2005270522 || hr == -2005270521 || hr == -2005270496
        || ((hr + 2005270527) & ~4) == 0) {
        return 1027;
    }
    return 1025;
}

} // namespace

// 0x1404BFF80 (654B) - pm_dx12::CmdList::IASetVertexBuffers
void dx12_ia_set_vertex_buffers(D12VbCmdObj* cmd, std::uint32_t start_slot, std::uint32_t count,
                                const std::uint64_t* const* strides_in, const D12BufMeta* const* bufs,
                                const std::uint32_t* offsets, const std::uint32_t* sizes) {
    D12GpuDesc descs[16] = {};
    for (std::uint32_t i = 0; i < count; ++i) {
        const D12BufMeta* b = bufs[i];
        descs[i].gpu_addr = b->gpu_va + offsets[i];
        descs[i].size = sizes[i];
        descs[i].stride = static_cast<std::uint32_t>(*strides_in[i] >> 32);
        if (b->owner_tag && b->owner_tag[1]) {
            g_hooks.track_res(cmd->tracker);
        }
    }
    struct Vt {
        std::uint64_t pad[44];
        void (*ia_set_vb)(void*, std::uint32_t, std::uint32_t, const D12GpuDesc*);
    };
    (*reinterpret_cast<const Vt* const*>(cmd->cmd_list))->ia_set_vb(
        cmd->cmd_list, start_slot, count, count ? descs : nullptr);
}

// 0x14049D260 (636B) - pm_dx12::DescriptorSet::CopyHandlesA
void dx12_copy_desc_handles_a(int dev_idx, D12DescSet* set, std::uint32_t group,
                              int base_off, std::uint32_t count, const std::uint64_t* const* srcs) {
    std::uint8_t* heap = set->heap_obj;
    std::uint32_t stride = 0, heap_type = 0;
    std::memcpy(&stride, heap + 256, sizeof(stride));
    std::memcpy(&heap_type, heap + 248, sizeof(heap_type));
    const std::uint32_t slot = static_cast<std::uint32_t>(base_off) + set->slot_offsets[group];
    const std::uint64_t dst = set->cpu_base + static_cast<std::uint64_t>(stride * slot);
    auto* handles = static_cast<std::uint64_t*>(_alloca(count ? 8ull * count : 8ull));
    for (std::uint32_t i = 0; i < count; ++i) {
        handles[i] = srcs[i][0];
        set->gpu_tags[slot + i] = srcs[i][3];
    }
    g_hooks.copy_descriptors(dev_idx, dst, count, handles, heap_type);
}

// 0x14049D4E0 (586B) - pm_dx12::DescriptorSet::CopyHandlesB
void dx12_copy_desc_handles_b(int dev_idx, D12DescSet* set, std::uint32_t group,
                              int base_off, std::uint32_t count, const std::uint64_t* const* srcs) {
    std::uint8_t* heap = set->heap_obj;
    std::uint32_t stride = 0, heap_type = 0;
    std::memcpy(&stride, heap + 256, sizeof(stride));
    std::memcpy(&heap_type, heap + 248, sizeof(heap_type));
    const std::uint32_t slot = static_cast<std::uint32_t>(base_off) + set->slot_offsets[group];
    const std::uint64_t dst = set->cpu_base + static_cast<std::uint64_t>(stride * slot);
    auto* handles = static_cast<std::uint64_t*>(_alloca(count ? 8ull * count : 8ull));
    for (std::uint32_t i = 0; i < count; ++i) {
        handles[i] = srcs[i][1];
        set->gpu_tags[slot + i] = srcs[i][6];
    }
    g_hooks.copy_descriptors(dev_idx, dst, count, handles, heap_type);
}

// 0x1404B9D20 (621B) - pm_dx12::CmdQueueImpl<ComputeCmdQueueTraits>::Init
D12ErrVal* dx12_compute_cmd_queue_init(D12ComputeQueue* q, D12ErrVal* out_err, const std::uint32_t* desc) {
    static constexpr const char kFn[] = "pm_dx12::CmdQueueImpl<struct pm_dx12::ComputeCmdQueueTraits>::Init";
    D12QueueDev* dev = q->owner->device;
    struct QDesc { std::uint32_t type, prio, flags, node; } qd = {
        g_hooks.queue_type_tbl[desc[0]], (desc[1] == 1u) ? 100u : 0u, 0u, 0u
    };
    if (!q->cmd_queue) {
        std::int32_t hr = dev->vtable->create_cmd_queue(dev, &qd, g_hooks.iid_cmd_queue, &q->cmd_queue);
        if (hr < 0) {
            if (hr == -2005270523) hr = dev->vtable->get_removed_reason(dev);
            const std::uint64_t packed = static_cast<std::uint64_t>(classify_d12_hr(hr))
                                       | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
            g_hooks.report_err(q, out_err, 2, kFn, packed, "CreateCommandQueue Failed", qd);
            return out_err;
        }
    }
    q->queue_type = desc[0];
    std::int32_t hr = dev->vtable->create_fence(dev, q->init_fence_val, 0u, g_hooks.iid_fence, &q->fence);
    if (hr < 0) {
        if (hr == -2005270523) hr = dev->vtable->get_removed_reason(dev);
        const std::uint64_t packed = static_cast<std::uint64_t>(classify_d12_hr(hr))
                                   | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
        g_hooks.report_err(q, out_err, 2, kFn, packed, "CreateFence Failed", qd);
        return out_err;
    }
    q->event_handle = g_hooks.create_event(nullptr, 0, 0, nullptr);
    if (!q->event_handle) {
        std::int32_t err = g_hooks.get_last_error();
        if (err == -2005270523) err = dev->vtable->get_removed_reason(dev);
        const std::uint64_t packed = static_cast<std::uint64_t>(classify_d12_hr(err))
                                   | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(err)) << 32);
        g_hooks.report_err(q, out_err, 2, kFn, packed, "CreateEvent Failed", qd);
        return out_err;
    }
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x1404A7BB0 (584B) - pm_dx12::CopyCmdListImpl<BundleCmdListTraits>::CreateCommandList
D12ErrVal* dx12_bundle_create_cmd_list(D12BundleCmdList* list, D12ErrVal* out_err, std::uint32_t idx) {
    D12BundleOwner* owner = list->owner;
    g_hooks.lock_mutex(owner->lock);
    D12ErrVal tmp = {};
    const std::int32_t hr = owner->device->vtable->create_cmd_list(
        owner->device, 0u, g_hooks.cmd_list_type_tbl[idx], owner->allocators[idx],
        nullptr, g_hooks.iid_cmd_list, &list->cmd_list);
    if (hr < 0) {
        std::int32_t code = hr;
        if (code == -2005270523) code = owner->device->vtable->get_removed_reason(owner->device);
        const std::uint64_t packed = static_cast<std::uint64_t>(classify_d12_hr(code))
                                   | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(code)) << 32);
        g_hooks.report_err(list, &tmp, 2,
                           "pm_dx12::CopyCmdListImpl<struct pm_dx12::BundleCmdListTraits>::CreateCommandList",
                           packed, "CreateCommandList Failed");
    } else {
        struct CloseVt { std::uint64_t pad[9]; void (*close)(void*); };
        (*reinterpret_cast<const CloseVt* const*>(list->cmd_list))->close(list->cmd_list);
        tmp.code = 0;
        tmp.hresult = 0;
    }
    g_hooks.unlock_mutex(owner->lock);
    if (tmp.code & 0xFFu) {
        *out_err = tmp;
        return out_err;
    }
    struct QiVt { std::int32_t (*qi)(void*, const void*, void**); };
    const QiVt* vt = *reinterpret_cast<const QiVt* const*>(list->cmd_list);
    vt->qi(list->cmd_list, g_hooks.iid_a, &list->iface_a);
    vt->qi(list->cmd_list, g_hooks.iid_b, &list->iface_b);
    vt->qi(list->cmd_list, g_hooks.iid_c, &list->iface_c);
    vt->qi(list->cmd_list, g_hooks.iid_d, &list->iface_d);
    vt->qi(list->cmd_list, g_hooks.iid_e, &list->iface_e);
    vt->qi(list->cmd_list, g_hooks.iid_f, &list->iface_f);
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x1404C2470 (603B) - pm_dxgi::GpuInfo::CopyCtor
std::uint8_t* dxgi_gpu_info_copy(const std::uint8_t* src, std::uint8_t* dst) {
    if (!dst) return nullptr;
    std::memcpy(dst + 8, src + 8, 72u);
    std::memcpy(dst, &g_hooks.gpu_vtable, sizeof(void*));
    return dst;
}

// 0x1404C8F29 (586B) - pm_dxgi::Gpu::~Gpu
D12GpuVtableObj* dxgi_gpu_dtor(D12GpuVtableObj* self, char flags) {
    if (self->owns_ptr >= 0) {
        g_hooks.free_tagged(self->gpu_ptr, ".PEAUGpu@pm_dxgi@@", 0xFFFFFFFAu);
        self->gpu_ptr = nullptr;
    }
    self->vtable = const_cast<void*>(g_hooks.base_vtable);
    if (flags & 1) {
        g_hooks.free_raw(self, 272u);
    }
    return self;
}

// 0x1404632E0 (575B) - rotate deque range
D12DequeIt* dx_rotate_deque_range(D12DequeIt* out_it, const D12DequeIt* first,
                                  D12DequeIt* mid, const D12DequeIt* last) {
    *out_it = *first;
    out_it->idx += (last->idx - mid->idx);
    if (first->idx != mid->idx && mid->idx != last->idx) {
        D12QueueDeque* fq = first->q;
        while (mid->idx != last->idx) {
            std::uint64_t m_idx = mid->idx;
            D12QueueDeque* mq = mid->q;
            while (m_idx != last->idx) {
                const std::uint64_t f_idx = out_it->idx;
                std::uint64_t* mv = &mq->blocks[(mq->block_cap - 1u) & (m_idx >> 3)][m_idx & 7u];
                std::uint64_t* fv = &fq->blocks[(fq->block_cap - 1u) & (f_idx >> 3)][f_idx & 7u];
                const std::uint64_t tmp = *fv;
                *fv = *mv;
                *mv = tmp;
                ++m_idx;
                out_it->idx = f_idx + 1u;
                if (f_idx + 1u == mid->idx) {
                    if (m_idx == last->idx) return out_it;
                    mid->q = mq;
                    mid->idx = m_idx;
                    break;
                }
            }
        }
    }
    return out_it;
}

} // namespace wow::render
