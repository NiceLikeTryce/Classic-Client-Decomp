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

struct D12AllocVt {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free_mem)(void* self, void* ptr);
};

struct D12AllocObj {
    const D12AllocVt* vtable;
};

struct D12Deque24 {
    std::uint8_t** blocks;
    std::uint64_t block_cap;
};

struct D12DequeIt24 {
    D12Deque24* q;
    std::uint64_t idx;
};

struct D12CmdDevVt {
    std::uint64_t pad00[12];
    std::int32_t (*create_cmd_list)(void* self, std::uint32_t node, std::uint32_t type,
                                    void* alloc, void* pso, const void* iid, void** out); // +96
    std::uint64_t pad68[24];
    std::int32_t (*get_removed_reason)(void* self); // +296
};

struct D12CmdDev {
    const D12CmdDevVt* vtable;
};

struct D12CmdOwner {
    std::uint8_t pad00[0x40];
    std::uint8_t lock[8];           // +0x40 (64)
    std::uint8_t pad48[0x20];
    D12CmdDev* device;              // +0x68 (104)
    std::uint8_t pad70[0x368];
    D12AllocObj* allocator;         // +0x3D8 (984)
    std::uint8_t pad3E0[0xE0];
    std::uint8_t sync_anchor[8];    // +0x4C0 (1216)
    std::uint8_t pad4C8[0x30];
    void* allocators[8];            // +0x4F8 (1272)
};
static_assert(offsetof(D12CmdOwner, allocator) == 984, "allocator");
static_assert(offsetof(D12CmdOwner, allocators) == 1272, "allocators");

struct D12CmdListObj {
    void* vt0;
    std::uint8_t pad08[0x18];
    void* vt1;
    D12CmdOwner* owner;             // +0x28 (40)
    void* cmd_list;                 // +0x30 (48)
    std::uint8_t pad38[0x20];
    void* frame_state;              // +0x58 (88)
    void* iface_a;                  // +0x60 (96)
    void* iface_b;                  // +0x68 (104)
    void* iface_c;                  // +0x70 (112)
    void* iface_d;                  // +0x78 (120)
    void* iface_e;                  // +0x80 (128)
    void* iface_f;                  // +0x88 (136)
    std::uint8_t pad90[0x340];
    std::uint64_t tag;              // +0x3D0 (976)
};
static_assert(sizeof(D12CmdListObj) == 984, "D12CmdListObj size");

struct D12DevWrap {
    std::uint8_t pad00[0x10];
    D12AllocObj* allocator;
};

struct D12CmdFrameState {
    std::int32_t fence_idx;
    std::uint32_t pad04;
    std::uint64_t f08;
    std::uint64_t f10;
    std::uint16_t flags;
    std::uint16_t pad1A[3];
    std::uint8_t* sync_anchor;
    D12AllocObj* allocator;
};
static_assert(sizeof(D12CmdFrameState) == 48, "D12CmdFrameState size");

struct D12LogPacket {
    std::uint64_t a;
    std::uint64_t b;
    std::uint16_t code;
    std::uint8_t flags;
    std::uint8_t pad13;
    std::uint32_t extra;
};

struct D12CmdQueueHooks {
    void (*init_cmd_base)(D12CmdListObj* list, D12DevWrap* dev);
    void (*dtor_cmd_base)(D12CmdListObj* list);
    void (*create_cmd_list_impl)(D12CmdListObj* list, D12ErrCode* out, std::uint32_t kind);
    void (*lock_mutex)(void* m);
    void (*unlock_mutex)(void* m);
    void (*report_err)(void* ctx, D12ErrCode* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    void (*emit_log_packet)(std::uint8_t* mgr, const D12LogPacket* pkt);
    const std::uint32_t* cmd_list_type_tbl;
    const void* cmd_vt0;
    const void* cmd_vt1;
    const void* iid_cmd_list;
    const void* iid_a;
    const void* iid_b;
    const void* iid_c;
    const void* iid_d;
    const void* iid_e;
    const void* iid_f;
};

static D12CmdQueueHooks g_hooks = {};

static std::uint16_t classify_cmd_hr(std::int32_t hr) {
    if (hr == 0) return 1024;
    if (hr == -2147024882) return 1026;
    if (hr == -2005270522 || hr == -2005270521 || hr == -2005270496
        || ((hr + 2005270527) & ~4) == 0) {
        return 1027;
    }
    return 1025;
}

} // namespace

// 0x1404698B0 (528B) - move-backward range of 24-byte deque entries
D12DequeIt24* dx_deque24_move_backward(D12DequeIt24* out_it, const D12DequeIt24* first,
                                       const D12DequeIt24* last, D12DequeIt24* dst_end) {
    std::uint64_t src_idx = last->idx;
    std::uint64_t dst_idx = dst_end->idx;
    while (first->idx != src_idx) {
        --src_idx;
        --dst_idx;
        const std::uint8_t* src = last->q->blocks[(last->q->block_cap - 1u) & (src_idx >> 3)] + 24u * (src_idx & 7u);
        std::uint8_t* dst = dst_end->q->blocks[(dst_end->q->block_cap - 1u) & (dst_idx >> 3)] + 24u * (dst_idx & 7u);
        std::memcpy(dst, src, 24u);
    }
    dst_end->idx = dst_idx;
    *out_it = *dst_end;
    return out_it;
}

// 0x1404A8700 (527B) - pm_dx12::Device::CreateCmdList
D12ErrCode* dx12_device_create_cmd_list(D12DevWrap* dev, D12ErrCode* out_err,
                                        const std::uint64_t* tag, D12CmdListObj** out_list) {
    auto* list = static_cast<D12CmdListObj*>(
        dev->allocator->vtable->alloc(dev->allocator, sizeof(D12CmdListObj), 8u));
    if (list) {
        g_hooks.init_cmd_base(list, dev);
        list->vt0 = const_cast<void*>(g_hooks.cmd_vt0);
        list->vt1 = const_cast<void*>(g_hooks.cmd_vt1);
        list->tag = 0;
    }
    list->tag = *tag;
    D12ErrCode tmp = {};
    g_hooks.create_cmd_list_impl(list, &tmp, 1u);
    if (tmp.code & 0xFFu) {
        *out_err = tmp;
        g_hooks.dtor_cmd_base(list);
        dev->allocator->vtable->free_mem(dev->allocator, list);
        return out_err;
    }
    D12CmdOwner* owner = list->owner;
    D12AllocObj* alloc = owner->allocator;
    auto* fs = static_cast<D12CmdFrameState*>(
        alloc->vtable->alloc(alloc, sizeof(D12CmdFrameState), 8u));
    if (fs) {
        fs->fence_idx = -1;
        fs->pad04 = 0;
        fs->f08 = 0;
        fs->f10 = 0;
        fs->flags = 0;
        fs->sync_anchor = owner->sync_anchor;
        fs->allocator = alloc;
    }
    list->frame_state = fs;
    *out_list = list;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x1404A7F00 (522B) - pm_dx12::CopyCmdListImpl<CmdListTraits>::CreateCommandList
D12ErrCode* dx12_cmd_list_create_native(D12CmdListObj* list, D12ErrCode* out_err, std::uint32_t kind) {
    D12CmdOwner* owner = list->owner;
    g_hooks.lock_mutex(owner->lock);
    D12ErrCode tmp = {};
    const std::int32_t hr = owner->device->vtable->create_cmd_list(
        owner->device, 0u, g_hooks.cmd_list_type_tbl[kind], owner->allocators[kind],
        nullptr, g_hooks.iid_cmd_list, &list->cmd_list);
    if (hr < 0) {
        std::int32_t code = hr;
        if (code == -2005270523) code = owner->device->vtable->get_removed_reason(owner->device);
        const std::uint64_t packed = static_cast<std::uint64_t>(classify_cmd_hr(code))
                                   | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(code)) << 32);
        g_hooks.report_err(list, &tmp, 2,
                           "pm_dx12::CopyCmdListImpl<struct pm_dx12::CmdListTraits>::CreateCommandList",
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

// 0x1404A1CF0 (522B) - pm_dx12::LogPacket::Emit
void dx12_emit_log_packet(std::uint8_t* mgr, std::uint64_t a, std::uint64_t b) {
    const D12LogPacket pkt = { a, b, 0x800Cu, 0x80u, 0u, 0xFFFFFFFFu };
    g_hooks.emit_log_packet(mgr + 56, &pkt);
}

} // namespace wow::render
