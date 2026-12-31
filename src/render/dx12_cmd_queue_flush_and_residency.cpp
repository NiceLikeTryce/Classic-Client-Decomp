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
};

struct D12AllocObj {
    const D12AllocVt* vtable;
};

struct D12CmdPoolObj {
    std::uint8_t pad00[0x28];
    std::uint8_t lock[8];           // +0x28 (40)
    std::uint8_t pad30[0x28];
    std::uint8_t set_a[24];         // +0x58 (88)
    std::uint8_t set_b[24];         // +0x70 (112)
    std::uint64_t* cmd_list_data;   // +0x88 (136)
    std::uint64_t cmd_list_count;   // +0x90 (144)
    std::uint64_t cmd_list_cap;     // +0x98 (152)
};
static_assert(offsetof(D12CmdPoolObj, cmd_list_data) == 136, "cmd_list_data");

struct D12ResMgr {
    std::uint64_t slot_count;       // +0x00
    std::uint8_t* slots;            // +0x08
    void* thread_handle;            // +0x10 (16)
    void* wake_event;               // +0x18 (24)
    void* exit_event;               // +0x20 (32)
    std::uint8_t pad28[0x50];
    void* fence;                    // +0x78 (120)
    std::uint64_t fallback_cnt;     // +0x80 (128)
    std::uint8_t pad88[0x28];
    void* event_a;                  // +0xB0 (176)
    void* event_b;                  // +0xB8 (184)
    D12AllocObj* allocator;         // +0xC0 (192)
    void* device;                   // +0xC8 (200)
    void* dev_residency;            // +0xD0 (208)
    void* dev_residency3;           // +0xD8 (216)
    std::uint32_t node_idx;         // +0xE0 (224)
    std::uint32_t padE4;
    void* adapter;                  // +0xE8 (232)
    std::uint8_t padF0[0x84];
    float budget_frac_a;            // +0x174 (372)
    std::uint64_t budget_bytes_a;   // +0x178 (376)
    float budget_frac_b;            // +0x180 (384)
    std::uint32_t pad184;
    std::uint64_t budget_bytes_b;   // +0x188 (392) -> wait 392
    std::uint32_t pad190;
    std::uint32_t max_latency;      // +0x194 (404)
};
static_assert(offsetof(D12ResMgr, budget_frac_a) == 372, "budget_frac_a");
static_assert(offsetof(D12ResMgr, budget_bytes_a) == 376, "budget_bytes_a");
static_assert(offsetof(D12ResMgr, max_latency) == 404, "max_latency");

struct D12CopyTexRegion {
    std::uint32_t src_mip_stride;   // +0x00
    std::uint32_t src_mip_base;     // +0x04
    std::uint32_t src_x;            // +0x08
    std::uint32_t src_y;            // +0x0C
    std::uint32_t src_z;            // +0x10
    std::uint32_t dst_mip_stride;   // +0x14
    std::uint32_t dst_mip_base;     // +0x18
    std::uint32_t dst_x;            // +0x1C
    std::uint32_t dst_y;            // +0x20
    std::uint32_t dst_z;            // +0x24
    std::uint32_t width;            // +0x28
    std::uint32_t height;           // +0x2C
    std::uint32_t depth;            // +0x30
};

struct D12QueueFlushObj {
    std::uint8_t pad00[0x20];
    std::uint8_t* owner;            // +0x20 (32)
    std::uint8_t pad28[0x08];
    void* cmd_queue;                // +0x30 (48)
    std::uint8_t pad38[0x08];
    void* fence;                    // +0x40 (64)
    std::uint8_t pad48[0x08];
    std::uint64_t fence_val;        // +0x50 (80)
    std::uint8_t pad58[0x08];
    std::uint64_t f60;              // +0x60 (96)
    std::uint8_t pad68[0x10];
    std::uint64_t f78;              // +0x78 (120)
    std::uint8_t pad80[0x08];
    void** pending_lists;           // +0x88 (136)
    std::uint64_t pending_count;    // +0x90 (144)
    std::uint8_t pad98[0x08];
    std::uint64_t* tracker_slot;    // +0xA0 (160)
    std::int32_t last_hr;           // +0xA8 (168)
    std::uint32_t padAC;
    const char* last_op;            // +0xB0 (176)
};
static_assert(offsetof(D12QueueFlushObj, fence_val) == 80, "fence_val");
static_assert(offsetof(D12QueueFlushObj, last_hr) == 168, "last_hr");
static_assert(offsetof(D12QueueFlushObj, last_op) == 176, "last_op");

struct D12QueueMgrHooks {
    void (*lock_mutex)(void* m);
    void (*unlock_mutex)(void* m);
    void (*insert_handle)(void* set, const std::uint64_t* h);
    void (*insert_meta)(void* set, const void* m);
    void* (*alloc_node)(std::size_t sz, std::uint32_t align, const char* tag,
                        std::uint32_t hash, std::int32_t flags, std::uint32_t zero);
    void (*free_tagged)(void* ptr, const char* tag, std::uint32_t flags);
    void (*query_budget)(std::uint64_t* out_budget, std::uint64_t a, std::uint64_t b);
    void* (*create_event)(void*, int, int, const wchar_t*);
    void* (*create_thread)(void*, std::size_t, void*, void*, std::uint32_t, std::uint32_t*);
    std::int32_t (*get_last_error)();
    std::uint32_t (*fmt_flags)(std::uint8_t fmt);
    std::uint32_t (*fmt_bw)(std::uint8_t fmt);
    std::uint32_t (*fmt_bh)(std::uint8_t fmt);
    void (*track_res)(void* tracker);
    void (*flush_queue_cmds)(D12QueueFlushObj* q);
    void (*retire_fence)(std::uint8_t* mgr, D12QueueFlushObj* q, std::uint64_t done);
    void (*mark_cmd_submitted)(void* list, D12QueueFlushObj* q, std::uint64_t val);
    void (*post_flush)(std::uint8_t* owner);
    void (*report_err)(void* ctx, D12ErrCode* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    std::uint32_t (*map_swizzle_kind)(std::uint8_t kind);
    void* residency_thread_fn;
    const void* iid_residency;
    const void* iid_residency3;
    const void* iid_fence;
};

static D12QueueMgrHooks g_hooks = {};

static std::uint32_t fnv1a_cstr(const char* s) {
    std::uint32_t h = 2166136261u;
    while (*s) {
        h = (h ^ static_cast<std::uint8_t>(*s++)) * 16777619u;
    }
    return h;
}

static std::uint16_t classify_q_hr(std::int32_t hr) {
    if (hr == 0) return 1024;
    if (hr == -2147024882) return 1026;
    if (hr == -2005270522 || hr == -2005270521 || hr == -2005270496
        || ((hr + 2005270527) & ~4) == 0) {
        return 1027;
    }
    return 1025;
}

} // namespace

// 0x1404C0380 (486B) - pm_dx12::CmdPool::RegisterCmdList
void dx12_cmd_pool_register_cmd_list(D12CmdPoolObj* pool, std::uint8_t* cmd_list) {
    static constexpr const char kTag[] = ".PEAVCmdList@pm_dx12@@";
    g_hooks.lock_mutex(pool->lock);
    std::uint64_t h = 0;
    std::memcpy(&h, cmd_list + 48, sizeof(h));
    g_hooks.insert_handle(pool->set_a, &h);

    const std::uint64_t cap = pool->cmd_list_cap & 0x7FFFFFFFFFFFFFFFull;
    if (pool->cmd_list_count == cap && cap + 1u >= cap) {
        const std::uint64_t grow = (pool->cmd_list_cap >> 1) & 0x3FFFFFFFFFFFFFFFull;
        const std::uint64_t new_cap = cap + (grow ? grow : 1u);
        auto* next = static_cast<std::uint64_t*>(
            g_hooks.alloc_node(new_cap * 8u, 11u, kTag, fnv1a_cstr(kTag), 0xFFFFFFFAu, 0u));
        if (pool->cmd_list_count) {
            std::memcpy(next, pool->cmd_list_data, pool->cmd_list_count * 8u);
        }
        if (static_cast<std::int64_t>(pool->cmd_list_cap) >= 0) {
            g_hooks.free_tagged(pool->cmd_list_data, kTag, 0xFFFFFFFAu);
        }
        pool->cmd_list_data = next;
        pool->cmd_list_cap = new_cap;
    }
    pool->cmd_list_data[pool->cmd_list_count++] = reinterpret_cast<std::uint64_t>(cmd_list);
    g_hooks.insert_meta(pool->set_b, cmd_list + 88);
    g_hooks.unlock_mutex(pool->lock);
}

// 0x1404BB200 (480B) - pm_dx12::ResidencyManager::Init
std::int32_t dx12_residency_manager_init(D12ResMgr* mgr, D12AllocObj* alloc, void* device,
                                         std::uint32_t node_idx, void* adapter, std::uint32_t max_lat) {
    mgr->allocator = alloc;
    mgr->device = device;
    mgr->adapter = adapter;
    mgr->node_idx = node_idx;
    mgr->max_latency = max_lat;
    struct QiVt { std::int32_t (*qi)(void*, const void*, void**); };
    if ((*reinterpret_cast<const QiVt* const*>(device))->qi(device, g_hooks.iid_residency, &mgr->dev_residency) < 0) {
        ++mgr->fallback_cnt;
    }
    (*reinterpret_cast<const QiVt* const*>(device))->qi(device, g_hooks.iid_residency3, &mgr->dev_residency3);
    if (mgr->dev_residency3 && !mgr->dev_residency) {
        return -2147467262;
    }
    const std::uint64_t count = static_cast<std::uint64_t>(max_lat) + 1u;
    mgr->slot_count = count;
    auto* hdr = static_cast<std::uint64_t*>(alloc->vtable->alloc(alloc, count * 32u + 8u, 8u));
    if (!hdr) {
        mgr->slots = nullptr;
        return -2147024882;
    }
    *hdr = count;
    std::uint8_t* slots = reinterpret_cast<std::uint8_t*>(hdr + 1);
    std::memset(slots, 0, count * 32u);
    mgr->slots = slots;
    for (std::uint64_t i = 0; i < count; ++i) {
        std::memcpy(slots + i * 32u + 24u, &mgr->allocator, sizeof(void*));
    }
    std::uint64_t mem_info[2] = {};
    g_hooks.query_budget(mem_info, 0, 0);
    const auto base = static_cast<float>(static_cast<std::int32_t>(mem_info[0]));
    mgr->budget_bytes_a = static_cast<std::uint64_t>(base * mgr->budget_frac_a);
    std::memcpy(reinterpret_cast<std::uint8_t*>(mgr) + 392,
                &mgr->budget_bytes_a, 0); // overwritten below
    const std::uint64_t b = static_cast<std::uint64_t>(base * mgr->budget_frac_b);
    std::memcpy(reinterpret_cast<std::uint8_t*>(mgr) + 392, &b, sizeof(b));

    struct DevVt {
        std::uint64_t pad[36];
        std::int32_t (*create_fence)(void*, std::uint64_t, std::uint32_t, const void*, void**);
    };
    std::int32_t hr = (*reinterpret_cast<const DevVt* const*>(device))->create_fence(
        device, 0, 0, g_hooks.iid_fence, &mgr->fence);
    if (hr < 0) return hr;

    auto mk_ev = [&](void** out, int manual) -> std::int32_t {
        *out = g_hooks.create_event(nullptr, manual, 0, nullptr);
        if (*out != reinterpret_cast<void*>(-1)) return 0;
        std::int32_t e = g_hooks.get_last_error();
        return (e > 0) ? ((e & 0xFFFF) | static_cast<std::int32_t>(0x80070000u)) : e;
    };
    if ((hr = mk_ev(&mgr->event_a, 0)) < 0) return hr;
    if ((hr = mk_ev(&mgr->event_b, 0)) < 0) return hr;
    if ((hr = mk_ev(&mgr->wake_event, 1)) < 0) return hr;
    if (!mgr->dev_residency) {
        mgr->exit_event = g_hooks.create_thread(nullptr, 0, g_hooks.residency_thread_fn, mgr, 0, nullptr);
        if (mgr->exit_event == reinterpret_cast<void*>(-1)) {
            std::int32_t e = g_hooks.get_last_error();
            return (e > 0) ? ((e & 0xFFFF) | static_cast<std::int32_t>(0x80070000u)) : e;
        }
    }
    return 0;
}

// 0x1404A6D80 (477B) - pm_dx12::CmdList::CopyTextureRegion
void dx12_copy_texture_region(std::uint8_t* cmd, const std::uint64_t* dst_tex,
                              const std::uint64_t* src_tex, const D12CopyTexRegion* reg) {
    std::uint32_t dst_meta = 0, src_meta = 0;
    std::memcpy(&dst_meta, reinterpret_cast<const std::uint8_t*>(dst_tex) + 12, sizeof(dst_meta));
    std::memcpy(&src_meta, reinterpret_cast<const std::uint8_t*>(src_tex) + 12, sizeof(src_meta));
    const std::uint8_t fmt = static_cast<std::uint8_t>(dst_meta >> 4);
    std::uint32_t w = reg->width, h = reg->height;
    if (g_hooks.fmt_flags(fmt) & 0x10u) {
        const std::uint32_t bw = g_hooks.fmt_bw(fmt);
        const std::uint32_t bh = g_hooks.fmt_bh(fmt);
        w = (w + bw - 1u) & ~(bw - 1u);
        h = (h + bh - 1u) & ~(bh - 1u);
    }
    struct Loc { std::uint64_t res; std::uint32_t type, pad, subres, pad2; };
    const Loc dst_loc = { dst_tex[0], 0, 0, reg->dst_mip_base + reg->dst_mip_stride * (((dst_meta >> 23) & 0xFu) + 1u), 0 };
    const Loc src_loc = { src_tex[0], 0, 0, reg->src_mip_base + reg->src_mip_stride * (((src_meta >> 23) & 0xFu) + 1u), 0 };
    const std::uint32_t box[6] = { reg->src_x, reg->src_y, reg->src_z, reg->src_x + w, reg->src_y + h, reg->src_z + reg->depth };

    void* native = nullptr;
    std::memcpy(&native, cmd + 16, sizeof(native));
    struct Vt { std::uint64_t pad[16]; void (*copy_tex)(void*, const Loc*, std::uint32_t, std::uint32_t, std::uint32_t, const Loc*, const std::uint32_t*); };
    (*reinterpret_cast<const Vt* const*>(native))->copy_tex(native, &src_loc, reg->dst_x, reg->dst_y, reg->dst_z, &dst_loc, box);

    void* tracker = nullptr;
    std::memcpy(&tracker, cmd + 56, sizeof(tracker));
    if (dst_tex[11] && *reinterpret_cast<const std::uint64_t*>(dst_tex[11] + 8)) g_hooks.track_res(tracker);
    if (src_tex[11] && *reinterpret_cast<const std::uint64_t*>(src_tex[11] + 8)) g_hooks.track_res(tracker);
}

// 0x1404B7F7B (476B) - pm_dx12::CmdQueueImpl<CmdQueueTraits>::FlushInternal
D12ErrCode* dx12_cmd_queue_flush_internal(D12QueueFlushObj* q, D12ErrCode* out_err) {
    static constexpr const char kFn[] = "pm_dx12::CmdQueueImpl<struct pm_dx12::CmdQueueTraits>::FlushInternal";
    struct DevVt { std::uint64_t pad[37]; std::int32_t (*get_removed)(void*); };
    void* dev = nullptr;
    std::memcpy(&dev, q->owner + 104, sizeof(dev));

    if (q->last_hr < 0) {
        std::int32_t hr = q->last_hr;
        if (hr == -2005270523) hr = (*reinterpret_cast<const DevVt* const*>(dev))->get_removed(dev);
        const std::uint64_t packed = static_cast<std::uint64_t>(classify_q_hr(hr))
                                   | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
        g_hooks.report_err(q, out_err, 2, kFn, packed, "%s Failed", q->last_op);
    } else {
        g_hooks.flush_queue_cmds(q);
        const std::uint64_t val = ++q->fence_val;
        if (q->tracker_slot) q->tracker_slot[2] = val;
        struct FenceVt { std::uint64_t pad[8]; std::uint64_t (*get_completed)(void*); };
        const std::uint64_t done = (*reinterpret_cast<const FenceVt* const*>(q->fence))->get_completed(q->fence);
        g_hooks.retire_fence(q->owner + 1304, q, done);
        struct QVt { std::uint64_t pad[14]; std::int32_t (*signal)(void*, void*, std::uint64_t); };
        std::int32_t hr = (*reinterpret_cast<const QVt* const*>(q->cmd_queue))->signal(q->cmd_queue, q->fence, val);
        if (hr < 0) {
            if (hr == -2005270523) hr = (*reinterpret_cast<const DevVt* const*>(dev))->get_removed(dev);
            const std::uint64_t packed = static_cast<std::uint64_t>(classify_q_hr(hr))
                                       | (static_cast<std::uint64_t>(static_cast<std::uint32_t>(hr)) << 32);
            g_hooks.report_err(q, out_err, 2, kFn, packed, "Signal Failed");
        } else {
            for (std::uint64_t i = 0; i < q->pending_count; ++i) {
                g_hooks.mark_cmd_submitted(q->pending_lists[i], q, val);
            }
            g_hooks.post_flush(q->owner);
            out_err->code = 0;
            out_err->hresult = 0;
        }
    }
    q->last_op = nullptr;
    q->last_hr = 0;
    q->tracker_slot = nullptr;
    q->pending_count = 0;
    q->f78 = 0;
    q->f60 = 0;
    return out_err;
}

// 0x1404BFAD0 (461B) - pm_dx12::CmdList::SetViewSwizzle
void dx12_set_view_swizzle(std::uint8_t* cmd, std::uint8_t kind, const std::uint8_t* swz) {
    const std::uint32_t mapped = g_hooks.map_swizzle_kind(kind);
    std::int32_t pair[2] = {};
    const std::int32_t* ptr = nullptr;
    if (swz) {
        for (int i = 0; i < 2 && swz[i]; ++i) {
            pair[i] = (swz[i] >= 1 && swz[i] <= 4) ? static_cast<std::int32_t>(swz[i]) : 0;
        }
        ptr = pair;
    }
    void* native = nullptr;
    std::memcpy(&native, cmd + 96, sizeof(native));
    struct Vt { std::uint64_t pad[77]; void (*set_swz)(void*, std::uint32_t, const std::int32_t*); };
    (*reinterpret_cast<const Vt* const*>(native))->set_swz(native, mapped, ptr);
}

// 0x1404BF6D0 (461B) - pm_dx12::CmdList::BindDescTableSlots
void dx12_bind_desc_table_slots(std::uint64_t* cmd, std::uint32_t group, std::uint32_t range_idx,
                                std::uint32_t base_off, std::uint32_t count,
                                const std::uint64_t* const* objs) {
    const std::uint8_t* grp = reinterpret_cast<const std::uint8_t*>(cmd[36]) + 24ull * group;
    const std::uint8_t* ranges = nullptr;
    std::uint32_t grp_base = 0, range_off = 0;
    std::memcpy(&ranges, grp, sizeof(ranges));
    std::memcpy(&grp_base, grp + 16, sizeof(grp_base));
    std::memcpy(&range_off, ranges + 16ull * range_idx + 8, sizeof(range_off));
    auto* dst = reinterpret_cast<std::uint64_t*>(cmd[40]) + base_off + grp_base + range_off;
    for (std::uint32_t i = 0; i < count; ++i) {
        dst[i] = objs[i][1];
    }
    cmd[31] |= (1ull << group);
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::uint64_t tag = objs[i][6];
        if (tag && *reinterpret_cast<const std::uint64_t*>(tag + 8)) {
            g_hooks.track_res(reinterpret_cast<void*>(cmd[11]));
        }
    }
}

} // namespace wow::render
