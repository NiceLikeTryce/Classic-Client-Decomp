#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow::render {

namespace {

struct Dx11ErrVal {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct Dx11SamplerDesc {
    std::uint8_t addr_u;
    std::uint8_t addr_v;
    std::uint8_t addr_w;
    std::uint8_t filter_mode;
    std::uint8_t border_u;
    std::uint8_t border_v;
    std::uint8_t border_w;
    std::uint8_t pad07;
    std::uint32_t max_aniso;
    std::uint32_t pad0C;
    float mip_lod_bias;
    float max_lod;
    std::uint32_t min_lod_raw;
    std::uint8_t pad1C[0x08];
    std::uint8_t cmp_func;
    std::uint8_t border_color_idx;
};

struct D3d11SamplerDescRaw {
    std::uint32_t filter;
    std::uint32_t address_u;
    std::uint32_t address_v;
    std::uint32_t address_w;
    float mip_lod_bias;
    std::uint32_t max_anisotropy;
    std::uint32_t comparison_func;
    float border_color[4];
    float min_lod;
    float max_lod;
};
static_assert(sizeof(D3d11SamplerDescRaw) == 52, "D3d11SamplerDescRaw size");

struct Dx11DevCoreVtable {
    std::uint64_t pad00[23];
    std::int32_t (*create_sampler)(void* self, const D3d11SamplerDescRaw* desc, void** out); // +184
    std::uint64_t padC0[9];
    std::int32_t (*check_feature)(void* self, int feat, void* data, std::uint32_t sz); // +264
    std::uint64_t pad110[5];
    std::int32_t (*get_removed_reason)(void* self); // +312
};

struct Dx11ComObj {
    const void* vtable;
};

struct Dx11DevCore {
    const Dx11DevCoreVtable* vtable;
    std::uint8_t pad08[0x28];
};

struct Dx11QueryVtable {
    std::uint64_t pad00[29];
    std::int32_t (*get_data)(void* self, void* query, void* out, std::uint32_t sz, std::uint32_t flags); // +232
};

struct Dx11QueryCtx {
    const Dx11QueryVtable* vtable;
};

struct Dx11QueryNode {
    void* query;
    std::int32_t state;
    std::uint32_t pad0C;
};

struct Dx11QueryRing {
    Dx11QueryNode*** blocks;       // +0x00
    std::uint64_t block_cap;        // +0x08
    std::uint64_t head;             // +0x10
    std::uint64_t count;            // +0x18
};

struct Dx11InfoQueueVtable {
    std::uint64_t pad00[3];
    void (*set_break_on_severity)(void* self, std::int64_t sev); // +24
    std::uint64_t pad20[8];
    void (*push_storage_filter)(void* self, const void* filter); // +96
    std::uint64_t pad68[18];
    void (*set_mute_debug_output)(void* self, std::uint32_t cat, std::uint32_t enable); // +248
};

struct Dx11InfoQueue {
    const Dx11InfoQueueVtable* vtable;
};

struct Dx11DxgiDevVtable {
    std::int32_t (*qi)(void* self, const void* iid, void** out);
    std::uint32_t (*add_ref)(void* self);
    std::uint32_t (*release)(void* self);
    std::uint64_t pad18[9];
    std::int32_t (*set_max_frame_latency)(void* self, std::uint32_t max_lat); // +96
};

struct Dx11DxgiDev {
    const Dx11DxgiDevVtable* vtable;
};

struct Dx11AdapterCfg {
    std::uint8_t pad00[0x34];
    std::uint32_t debug_layer;      // +0x34 (52)
    std::uint8_t pad38[0x04];
    std::uint8_t debug_level;       // +0x3C (60)
};

struct Dx11InitDevice {
    std::uint8_t pad00[0x20];
    Dx11AdapterCfg* adapter_cfg;    // +0x20 (32)
    std::uint8_t pad28[0x08];
    std::uint8_t lock[8];           // +0x30 (48)
    std::uint8_t adapter_info[192]; // +0x38 (56)
    std::uint8_t caps[472];         // +0xF8 (248)
    std::uint32_t feature_level;    // +0x2D0 (720)
    std::uint32_t pad2D4;
    void* device_extra;             // +0x2D8 (728)
    Dx11InfoQueue* info_queue;      // +0x2E0 (736)
    std::uint8_t pad2E8[0x1C];
    std::uint32_t max_frame_lat;    // +0x304 (772)
    std::uint8_t pad308[0x14];
    std::uint8_t has_feat_a;        // +0x31C (796)
    std::uint8_t has_feat_b;        // +0x31D (797)
    std::uint8_t pad31E[0x22];
    std::uint8_t threaded;          // +0x340 (832)
    std::uint8_t device_lost;       // +0x341 (833)
    std::uint8_t pad342[0x06];
    std::int64_t poll_interval;     // +0x348 (840)
    std::uint8_t thread_obj[96];    // +0x350 (848)
    std::uint8_t cond_a[8];         // +0x3B0 (944)
    std::uint8_t cond_b[8];         // +0x3B8 (952)
    std::uint8_t cond_c[8];         // +0x3C0 (960)
    std::uint8_t cond_d[8];         // +0x3C8 (968)
};
static_assert(offsetof(Dx11InitDevice, caps) == 248, "caps");
static_assert(offsetof(Dx11InitDevice, feature_level) == 720, "feature_level");
static_assert(offsetof(Dx11InitDevice, max_frame_lat) == 772, "max_frame_lat");
static_assert(offsetof(Dx11InitDevice, threaded) == 832, "threaded");
static_assert(offsetof(Dx11InitDevice, thread_obj) == 848, "thread_obj");

struct Dx11PresentQueue {
    std::uint8_t pad00[0x40];
    Dx11InitDevice* dev;            // +0x40 (64)
    void* swapchain;                // +0x48 (72)
    std::uint8_t pad50[0x70];
    std::uint64_t last_err;         // +0xC0 (192)
};
static_assert(offsetof(Dx11PresentQueue, last_err) == 192, "last_err");

struct Dx11FlushState {
    std::uint8_t pad00[0xC00];
    void* pending_buf;              // +0xC00 (3072)
    void* active_buf;               // +0xC08 (3080)
    std::uint32_t pending_count;    // +0xC10 (3088)
    std::uint32_t active_count;     // +0xC14 (3092)
    std::uint8_t slots[1024];       // +0xC18 (3096)
    std::uint64_t dirty_mask;       // +0x1018 (4120)
    std::uint32_t start_slot;       // +0x1020 (4128)
    std::uint32_t slot_count;       // +0x1024 (4132)
};
static_assert(offsetof(Dx11FlushState, dirty_mask) == 4120, "dirty_mask");
static_assert(offsetof(Dx11FlushState, start_slot) == 4128, "start_slot");

struct Dx11SlotEntry {
    std::uint64_t lo;
    std::uint64_t hi;
    std::uint32_t slot_idx;
    std::uint32_t pad14;
};
static_assert(sizeof(Dx11SlotEntry) == 24, "Dx11SlotEntry size");

struct Dx11DeviceHooks {
    void (*format_hr)(std::uint64_t* out, std::uint32_t hr);
    void (*report_err)(void* dev, Dx11ErrVal* out, int sev, const char* fn,
                       std::uint64_t code_hr, const char* msg, ...);
    void (*close_handle)(void* h);
    void (*init_adapter)(void* cfg, Dx11ErrVal* out, int idx, const void* desc, void* out_info);
    void (*create_context)(Dx11InitDevice* dev, Dx11ErrVal* out, std::uint32_t flags, void* swap_cfg);
    int (*create_thread)(void* thread_obj);
    std::int64_t (*query_perf_counter)();
    std::int64_t (*perf_to_ns)(std::int64_t t);
    void (*lock_mutex)(void* m);
    void (*unlock_mutex)(void* m);
    void (*wake_all)(void* cv);
    void (*finish_query)(void* dev, Dx11QueryNode* node);
    void (*pop_query_front)(Dx11QueryRing* ring, void* out_it, const void* a, const void* b);
    void (*enqueue_present)(Dx11InitDevice* dev, int flag, int zero, Dx11PresentQueue* q, const void* pkt);
    void (*flush_device)(Dx11InitDevice* dev);
    void (*present_swapchain)(void* host, std::uint64_t* out_err, std::uint64_t sc);
    void (*dx11_zero_mem)(void* dst, int val, std::size_t sz);
    const std::uint32_t* filter_cmp_tbl;
    const std::uint32_t* filter_mode_tbl;
    const std::uint32_t* addr_mode_tbl;
    const std::uint32_t* cmp_func_tbl;
    const float (*border_color_tbl)[4];
    const void* iid_dev_extra;
    const void* iid_dxgi_dev;
    const void* iid_info_queue;
};

static Dx11DeviceHooks g_hooks = {};

} // namespace

// 0x140485713 (718B) - pm_dx11::Device::CreateSampler
Dx11ErrVal* dx11_device_create_sampler(Dx11InitDevice* dev, Dx11ErrVal* out_err,
                                       const Dx11SamplerDesc* desc, void** out_sampler) {
    D3d11SamplerDescRaw raw = {};
    const std::uint32_t filter_bit = g_hooks.filter_cmp_tbl[desc->filter_mode] & 3u;
    if (desc->max_aniso <= 1u) {
        raw.filter = (g_hooks.filter_mode_tbl[desc->addr_w] & 3u)
                   | (4u * ((g_hooks.filter_mode_tbl[desc->addr_v] & 3u)
                            | (4u * ((8u * filter_bit) | (g_hooks.filter_mode_tbl[desc->addr_u] & 3u)))));
    } else {
        raw.filter = (filter_bit << 7) | 0x55u;
    }
    raw.address_u = g_hooks.addr_mode_tbl[desc->border_u];
    raw.address_v = g_hooks.addr_mode_tbl[desc->border_v];
    raw.address_w = g_hooks.addr_mode_tbl[desc->border_w];
    raw.mip_lod_bias = desc->mip_lod_bias;
    raw.max_anisotropy = desc->max_aniso;
    raw.comparison_func = g_hooks.cmp_func_tbl[desc->cmp_func];
    std::memcpy(raw.border_color, g_hooks.border_color_tbl[desc->border_color_idx], sizeof(raw.border_color));
    raw.max_lod = desc->max_lod;
    const std::uint32_t min_lod_bits = (dev->feature_level < 40960u) ? 0x7F7FFFFFu : desc->min_lod_raw;
    std::memcpy(&raw.min_lod, &min_lod_bits, sizeof(raw.min_lod));

    Dx11DevCore* d3d = *reinterpret_cast<Dx11DevCore* const*>(dev->pad2E8 - 0x290);
    std::int32_t hr = d3d->vtable->create_sampler(d3d, &raw, out_sampler);
    if (hr >= 0) {
        out_err->code = 0;
        out_err->hresult = 0;
        return out_err;
    }
    if (hr == -2005270523) {
        hr = d3d->vtable->get_removed_reason(d3d);
    }
    std::uint64_t code_hr = 0;
    g_hooks.format_hr(&code_hr, static_cast<std::uint32_t>(hr));
    g_hooks.report_err(dev, out_err, 2, "pm_dx11::Device::CreateSampler",
                       code_hr, "CreateSamplerState Failed", raw);
    return out_err;
}

// 0x140493440 (707B) - pm_dx11::Device::Init
Dx11ErrVal* dx11_device_init(Dx11InitDevice* dev, Dx11ErrVal* out_err, int adapter_idx,
                             const void* swap_cfg, const void* adapter_desc) {
    g_hooks.close_handle(dev->lock);
    Dx11ErrVal tmp = {};
    g_hooks.init_adapter(dev->adapter_cfg, &tmp, adapter_idx, adapter_desc, dev->adapter_info);
    if (tmp.code & 0xFFu) {
        *out_err = tmp;
        return out_err;
    }
    std::memcpy(dev->caps, static_cast<const std::uint8_t*>(adapter_desc) + 16, sizeof(dev->caps));
    std::uint32_t fl = 0;
    std::memcpy(&fl, dev->caps + 188, sizeof(fl));
    dev->feature_level = fl;

    struct QiObj { std::int32_t (*qi)(void*, const void*, void**); };
    void* swap_ptr = nullptr;
    std::memcpy(&swap_ptr, dev->pad2E8 - 0x268, sizeof(swap_ptr));
    auto** swap_vt = *reinterpret_cast<QiObj***>(swap_ptr);
    (*swap_vt)->qi(swap_ptr, g_hooks.iid_dev_extra, &dev->device_extra);

    const std::uint32_t max_lat = static_cast<const std::uint32_t*>(swap_cfg)[8];
    dev->max_frame_lat = max_lat;
    Dx11DxgiDev* d3d_qi = nullptr;
    std::memcpy(&d3d_qi, dev->pad2E8 - 0x290, sizeof(d3d_qi));
    Dx11DxgiDev* dxgi_dev = nullptr;
    if (d3d_qi->vtable->qi(d3d_qi, g_hooks.iid_dxgi_dev, reinterpret_cast<void**>(&dxgi_dev)) >= 0) {
        std::int32_t hr = dxgi_dev->vtable->set_max_frame_latency(dxgi_dev, max_lat);
        dxgi_dev->vtable->release(dxgi_dev);
        if (hr < 0) {
            if (hr == -2005270523) {
                hr = reinterpret_cast<Dx11DevCore*>(d3d_qi)->vtable->get_removed_reason(d3d_qi);
            }
            std::uint64_t code_hr = 0;
            g_hooks.format_hr(&code_hr, static_cast<std::uint32_t>(hr));
            g_hooks.report_err(dev, out_err, 2, "pm_dx11::Device::Init",
                               code_hr, "SetMaximumFrameLatency Failed");
            return out_err;
        }
    }

    if (dev->adapter_cfg->debug_layer) {
        if (d3d_qi->vtable->qi(d3d_qi, g_hooks.iid_info_queue,
                               reinterpret_cast<void**>(&dev->info_queue)) >= 0) {
            struct StorageFilter {
                std::uint64_t pad[10];
                std::uint64_t deny_count;
                std::int32_t* deny_ids;
            } filter = {};
            std::int32_t deny[3] = { 0x37, 0x19A, 351 };
            filter.deny_count = 3;
            filter.deny_ids = deny;
            dev->info_queue->vtable->push_storage_filter(dev->info_queue, &filter);
            dev->info_queue->vtable->set_break_on_severity(dev->info_queue, -1);
            if (dev->adapter_cfg->debug_level) {
                dev->info_queue->vtable->set_mute_debug_output(dev->info_queue, 0u, 1u);
                dev->info_queue->vtable->set_mute_debug_output(dev->info_queue, 1u, 1u);
            }
            if (dev->adapter_cfg->debug_level >= 2u) {
                dev->info_queue->vtable->set_mute_debug_output(dev->info_queue, 2u, 1u);
            }
            if (dev->adapter_cfg->debug_level >= 3u) {
                dev->info_queue->vtable->set_mute_debug_output(dev->info_queue, 3u, 1u);
            }
        }
    }

    const std::uint32_t ctx_flags = static_cast<const std::uint32_t*>(swap_cfg)[4];
    void* ctx_extra = nullptr;
    std::memcpy(&ctx_extra, static_cast<const std::uint8_t*>(swap_cfg) + 24, sizeof(ctx_extra));
    g_hooks.create_context(dev, &tmp, ctx_flags, ctx_extra);
    if (tmp.code & 0xFFu) {
        *out_err = tmp;
        return out_err;
    }

    if (dev->threaded) {
        g_hooks.close_handle(dev->cond_a);
        g_hooks.close_handle(dev->cond_b);
        g_hooks.close_handle(dev->cond_c);
        g_hooks.close_handle(dev->cond_d);
        if (g_hooks.create_thread(dev->thread_obj)) {
            g_hooks.report_err(dev, out_err, 2, "pm_dx11::Device::Init", 1ull, "bcCreateThread Failed");
            return out_err;
        }
    }
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x1404803CE (675B) - pm_dx11::Device::PollQueryRing
std::int64_t* dx11_poll_query_ring(Dx11InitDevice* dev, std::int64_t* out_dt, char no_lock, char force) {
    int flags = 0;
    std::uint32_t busy = 0;
    std::int64_t last_ns = 0;
    std::memcpy(&busy, dev->pad2E8 + 0x98, sizeof(busy));
    std::memcpy(&last_ns, dev->pad2E8 + 0xA0, sizeof(last_ns));
    const std::int64_t now_ns = g_hooks.perf_to_ns(g_hooks.query_perf_counter());
    if (!busy && !dev->device_lost) {
        flags = 1;
        if (!force) {
            const std::int64_t dt = now_ns - last_ns;
            if (dt < dev->poll_interval) {
                *out_dt = dt;
                return out_dt;
            }
        }
    }

    void* lock = no_lock ? nullptr : dev->lock;
    if (lock) g_hooks.lock_mutex(lock);

    auto* ring = reinterpret_cast<Dx11QueryRing*>(dev->thread_obj + 64);
    if (dev->device_lost) {
        if (ring->count) {
            g_hooks.lock_mutex(dev->cond_a);
            for (std::uint64_t i = ring->head; i != ring->head + ring->count; ++i) {
                const std::uint64_t blk = (ring->block_cap - 1u) & (i >> 3);
                ring->blocks[blk][i & 7u]->state = 3;
            }
            g_hooks.wake_all(dev->cond_b);
            g_hooks.unlock_mutex(dev->cond_a);
        }
        ring->head = 0;
        ring->count = 0;
    } else {
        Dx11QueryCtx* ctx = nullptr;
        std::memcpy(&ctx, dev->pad2E8 - 0x268, sizeof(ctx));
        while (ring->count) {
            const std::uint64_t idx = ring->head;
            const std::uint64_t blk = (ring->block_cap - 1u) & (idx >> 3);
            Dx11QueryNode* node = ring->blocks[blk][idx & 7u];
            std::int32_t data = 0;
            const std::int32_t hr = ctx->vtable->get_data(ctx, node->query, &data, 4u, static_cast<std::uint32_t>(flags));
            if (hr == 1) break;
            g_hooks.finish_query(dev, node);
            g_hooks.lock_mutex(dev->cond_a);
            node->state = (hr < 0) + 2;
            g_hooks.unlock_mutex(dev->cond_a);
            g_hooks.wake_all(dev->cond_b);
            struct It { Dx11QueryRing* r; std::uint64_t i; } it0 = { ring, idx }, it1 = { ring, idx + 1 }, out_it = {};
            g_hooks.pop_query_front(ring, &out_it, &it0, &it1);
            if (out_it.i == ring->head + ring->count) break;
        }
    }

    const std::int64_t stamp = g_hooks.perf_to_ns(g_hooks.query_perf_counter());
    std::memcpy(dev->pad2E8 + 0xA0, &stamp, sizeof(stamp));
    *out_dt = dev->poll_interval;
    if (lock) g_hooks.unlock_mutex(lock);
    return out_dt;
}

// 0x140495920 (670B) - pm_dx11::SwapChainQueue::Present
std::uint64_t* dx11_swapchain_present(Dx11PresentQueue* q, std::uint64_t* out_err, std::uint64_t present_arg) {
    Dx11InitDevice* dev = q->dev;
    if (dev->threaded) {
        const std::uint64_t prev = q->last_err;
        std::uint64_t pkt[11] = { present_arg };
        g_hooks.enqueue_present(dev, 1, 0, q, pkt);
        *out_err = prev;
        return out_err;
    }
    g_hooks.lock_mutex(dev->lock);
    g_hooks.flush_device(dev);
    g_hooks.unlock_mutex(dev->lock);

    std::uint64_t res = 0;
    g_hooks.present_swapchain(dev->adapter_cfg, &res, present_arg);
    q->last_err = res;
    if ((res & 0xFFu) == 0) {
        struct ScVtable { std::uint64_t pad[8]; void (*on_present)(void*); };
        auto** vt = *reinterpret_cast<ScVtable***>(q->swapchain);
        (*vt)->on_present(q->swapchain);
        res = q->last_err;
    }
    *out_err = res;
    return out_err;
}

// 0x140499150 (654B) - pm_dx11::StateCache::FlushSlots
void dx11_state_cache_flush_slots(Dx11FlushState* st, void* cmd_ctx) {
    if (!st->slot_count) return;
    auto* pending = static_cast<Dx11SlotEntry*>(st->pending_buf);
    auto* active = static_cast<Dx11SlotEntry*>(st->active_buf);
    for (std::uint32_t i = 0; i < st->slot_count; ++i) {
        const std::uint32_t slot = i + st->start_slot;
        std::uint64_t val[2] = {};
        std::memcpy(val, st->slots + static_cast<std::size_t>(slot) * 16u, sizeof(val));
        if (!val[0]) continue;
        bool found = false;
        for (std::uint32_t j = 0; j < st->pending_count; ++j) {
            if (pending[j].slot_idx == slot) { found = true; break; }
        }
        if (!found) {
            for (std::uint32_t j = 0; j < st->active_count; ++j) {
                if (active[j].slot_idx == slot) { found = true; break; }
            }
        }
        if (!found) {
            Dx11SlotEntry& dst = pending[st->pending_count++];
            dst.lo = val[0];
            dst.hi = val[1];
            dst.slot_idx = slot;
            dst.pad14 = 0;
        }
        val[0] = 0;
        std::memcpy(st->slots + static_cast<std::size_t>(slot) * 16u, val, sizeof(val));
        st->dirty_mask &= ~(1ull << slot);
    }
    std::uint8_t zeros[512];
    g_hooks.dx11_zero_mem(zeros, 0, sizeof(zeros));
    struct CtxVt {
        std::uint64_t pad[34];
        void (*bind_batch)(void*, std::uint32_t, std::uint32_t, std::uint32_t,
                           std::uint32_t, std::uint32_t, void*, std::uint32_t);
    };
    auto** vt = *reinterpret_cast<CtxVt***>(cmd_ctx);
    (*vt)->bind_batch(cmd_ctx, 0xFFFFFFFFu, 0u, 0u, st->start_slot, st->slot_count, zeros, 0u);
    st->start_slot = 0;
    st->slot_count = 0;
}

} // namespace wow::render
