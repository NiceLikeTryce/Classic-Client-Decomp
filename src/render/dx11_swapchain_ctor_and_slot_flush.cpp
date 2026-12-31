#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow::render {

namespace {

struct Dx11ErrVal {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct Dx11AllocVt {
    std::uint64_t pad00[2];
    void* (*alloc)(void* self, std::size_t size, std::size_t align);
    std::uint64_t pad18[3];
    void (*free_mem)(void* self, void* ptr);
};

struct Dx11AllocObj {
    const Dx11AllocVt* vtable;
};

struct Dx11SlotRec24 {
    std::uint64_t lo;
    std::uint64_t hi;
    std::uint32_t slot;
    std::uint32_t pad14;
};
static_assert(sizeof(Dx11SlotRec24) == 24, "Dx11SlotRec24 size");

struct Dx11UavFlushCache {
    std::uint8_t pad00[0x1800];
    Dx11SlotRec24* pending;         // +0x1800 (6144)
    Dx11SlotRec24* active;          // +0x1808 (6152)
    std::uint32_t pending_cnt;      // +0x1810 (6160)
    std::uint32_t active_cnt;       // +0x1814 (6164)
    std::uint8_t slots[2048];       // +0x1818 (6168)
    std::uint64_t dirty_mask;       // +0x2018 (8216)
    std::uint32_t start_slot;       // +0x2020 (8224)
    std::uint32_t slot_cnt;         // +0x2024 (8228)
};

struct Dx11CbvFlushCache {
    std::uint8_t pad00[0xC00];
    Dx11SlotRec24* pending;         // +0xC00 (3072)
    Dx11SlotRec24* active;          // +0xC08 (3080)
    std::uint32_t pending_cnt;      // +0xC10 (3088)
    std::uint32_t active_cnt;       // +0xC14 (3092)
    std::uint8_t slots[1024];       // +0xC18 (3096)
    std::uint64_t dirty_mask;       // +0x1018 (4120)
    std::uint32_t start_slot;       // +0x1020 (4128)
    std::uint32_t slot_cnt;         // +0x1024 (4132)
};

struct Dx11ScDevOwner {
    std::uint8_t pad00[0x10];
    Dx11AllocObj* allocator;        // +0x10 (16)
    std::uint8_t pad18[0x08];
    std::uint8_t* instance;         // +0x20 (32)
    std::uint8_t pad28[0x30];
    void* d3d_dev;                  // +0x58 (88)
    std::uint8_t pad60[0x2A4];
    std::uint32_t max_frame_lat;    // +0x304 (772)
};

struct Dx11ScObj {
    std::uint8_t bytes[248];
};
static_assert(sizeof(Dx11ScObj) == 248, "Dx11ScObj size");

struct Dx11CbEntry {
    const std::uint64_t* buf;
    std::uint32_t offset;
    std::uint32_t size;
};
static_assert(sizeof(Dx11CbEntry) == 16, "Dx11CbEntry size");

struct Dx11CbStageState {
    std::uint8_t is_modern;         // +0x00
    std::uint8_t pad01[0x15F];
    Dx11CbEntry entries[14];        // +0x160 (352)
    std::uint64_t dirty_mask;       // +0x240 (576)
};
static_assert(offsetof(Dx11CbStageState, entries) == 352, "entries");
static_assert(offsetof(Dx11CbStageState, dirty_mask) == 576, "dirty_mask");

struct Dx11ScissorState {
    std::uint8_t pad00[0x74];
    std::uint8_t dirty;             // +0x74 (116)
    std::uint8_t pad75[3];
    float user_rect[4];             // +0x78 (120)
    std::uint8_t pad88[0x768];
    std::uint8_t* cmd_owner;        // +0x7F0 (2032)
    std::uint8_t pad7F8[0x90];
    std::uint8_t* rt_meta;          // +0x888 (2184)
    std::uint8_t pad890[0x2128];
    std::uint8_t enabled;           // +0x29B8 (10680)
    std::uint8_t pad29B9[3];
    float full_rect[4];             // +0x29BC (10684)
    float applied_rect[4];          // +0x29CC (10700)
};
static_assert(offsetof(Dx11ScissorState, rt_meta) == 2184, "rt_meta");
static_assert(offsetof(Dx11ScissorState, full_rect) == 10684, "full_rect");
static_assert(offsetof(Dx11ScissorState, applied_rect) == 10700, "applied_rect");

struct Dx11BatchHooks {
    void (*set_uavs)(void* ctx, std::uint32_t start, std::uint32_t count, const std::uint64_t* ptrs);
    void (*create_dxgi_sc)(void* host, Dx11ErrVal* out, Dx11ScObj* sc, const void* desc,
                           void* d3d_dev, std::uint32_t max_lat);
    void (*create_sc_resources)(Dx11ScDevOwner* dev, Dx11ErrVal* out, Dx11ScObj* sc, const void* desc);
    void (*destroy_sc_res)(Dx11ScDevOwner* dev, Dx11ScObj* sc);
    void (*destroy_dxgi_sc)(void* host, Dx11ScObj* sc);
    std::int32_t (*rt_alloc_slot)(std::uint8_t* heap, std::uint64_t ctx, std::uint32_t one, std::uint32_t slot);
    void (*apply_scissor)(std::uint8_t* mgr, const std::int32_t* rect);
    std::uint64_t (*map_cb_modern)(std::uint64_t ctx, const void* buf, int tag, std::uint32_t off, std::uint32_t sz);
    void (*bind_cb_modern)(void* d3d_ctx, std::uint32_t start, std::uint32_t count,
                           const std::uint64_t* bufs, const std::uint32_t* offs, const std::uint32_t* sizes);
    std::uint64_t (*map_cb_legacy)(std::uint64_t ctx, const void* buf, std::uint32_t flags, std::uint32_t off, std::uint32_t sz);
    void (*bind_cb_legacy)(std::uint64_t d3d_ctx, std::uint32_t start, std::uint32_t count, const std::uint64_t* bufs);
    void (*flush_cb_generic)(Dx11CbStageState* st, int stage, std::uint32_t start, std::uint32_t count, Dx11CbEntry* entries);
    void* rt_d3d_dev;
};

static Dx11BatchHooks g_hooks = {};

} // namespace

// 0x14049181F (487B) - pm_dx11::StateCache::FlushPendingUavs
std::uint32_t dx11_flush_pending_uavs(Dx11UavFlushCache* c, void* cmd_ctx) {
    Dx11SlotRec24* p = c->pending;
    Dx11SlotRec24* const end = p + c->pending_cnt;
    while (p != end) {
        std::uint64_t ptrs[128];
        std::uint32_t start = p->slot;
        std::uint32_t prev = start;
        std::uint32_t cnt = 1;
        std::memcpy(c->slots + static_cast<std::size_t>(start) * 16u, p, 16u);
        c->dirty_mask = (c->dirty_mask & ~(1ull << start)) | ((p->lo != 0 ? 1ull : 0ull) << start);
        ptrs[0] = p->lo;
        ++p;
        while (p != end && p->slot == prev + 1u) {
            std::memcpy(c->slots + static_cast<std::size_t>(p->slot) * 16u, p, 16u);
            c->dirty_mask = (c->dirty_mask & ~(1ull << p->slot)) | ((p->lo != 0 ? 1ull : 0ull) << p->slot);
            ptrs[cnt++] = p->lo;
            prev = p->slot;
            ++p;
        }
        g_hooks.set_uavs(cmd_ctx, start, cnt, ptrs);
    }
    unsigned long lo = 0, hi = 0;
    c->start_slot = _BitScanForward64(&lo, c->dirty_mask) ? lo : 0u;
    if (_BitScanReverse64(&hi, c->dirty_mask)) c->slot_cnt = hi - c->start_slot + 1u;
    Dx11SlotRec24* old_p = c->pending;
    c->pending = c->active;
    c->active = old_p;
    c->pending_cnt = c->active_cnt;
    c->active_cnt = 0;
    return c->pending_cnt;
}

// 0x140491490 (462B) - pm_dx11::StateCache::FlushPendingCbvs
std::uint32_t dx11_flush_pending_cbvs(Dx11CbvFlushCache* c, void* cmd_ctx) {
    Dx11SlotRec24* p = c->pending;
    Dx11SlotRec24* const end = p + c->pending_cnt;
    while (p != end) {
        std::uint64_t ptrs[64];
        std::uint32_t start = p->slot;
        std::uint32_t prev = start;
        std::uint32_t cnt = 1;
        std::memcpy(c->slots + static_cast<std::size_t>(start) * 16u, p, 16u);
        c->dirty_mask = (c->dirty_mask & ~(1ull << start)) | ((p->lo != 0 ? 1ull : 0ull) << start);
        ptrs[0] = p->lo;
        ++p;
        while (p != end && p->slot == prev + 1u) {
            std::memcpy(c->slots + static_cast<std::size_t>(p->slot) * 16u, p, 16u);
            c->dirty_mask = (c->dirty_mask & ~(1ull << p->slot)) | ((p->lo != 0 ? 1ull : 0ull) << p->slot);
            ptrs[cnt++] = p->lo;
            prev = p->slot;
            ++p;
        }
        struct Vt { std::uint64_t pad[68]; void (*set_cbvs)(void*, std::uint32_t, std::uint32_t, const std::uint64_t*, void*); };
        (*reinterpret_cast<const Vt* const*>(cmd_ctx))->set_cbvs(cmd_ctx, start, cnt, ptrs, nullptr);
    }
    unsigned long lo = 0, hi = 0;
    c->start_slot = _BitScanForward64(&lo, c->dirty_mask) ? lo : 0u;
    if (_BitScanReverse64(&hi, c->dirty_mask)) c->slot_cnt = hi - c->start_slot + 1u;
    Dx11SlotRec24* old_p = c->pending;
    c->pending = c->active;
    c->active = old_p;
    c->pending_cnt = c->active_cnt;
    c->active_cnt = 0;
    return c->pending_cnt;
}

// 0x1404860D0 (485B) - pm_dx11::Device::CreateSwapChain
Dx11ErrVal* dx11_device_create_swapchain(Dx11ScDevOwner* dev, Dx11ErrVal* out_err,
                                         const void* desc, Dx11ScObj** out_sc) {
    auto* sc = static_cast<Dx11ScObj*>(
        dev->allocator->vtable->alloc(dev->allocator, sizeof(Dx11ScObj), 8u));
    if (sc) {
        std::memset(sc->bytes, 0, sizeof(sc->bytes));
        std::uint16_t tag = 136;
        std::memcpy(sc->bytes + 200, &tag, sizeof(tag));
    }
    void* dxgi_host = nullptr;
    std::memcpy(&dxgi_host, dev->instance + 40, sizeof(dxgi_host));
    Dx11ErrVal tmp = {};
    g_hooks.create_dxgi_sc(dxgi_host, &tmp, sc, desc, dev->d3d_dev, dev->max_frame_lat);
    if ((tmp.code & 0xFFu) == 0) {
        g_hooks.create_sc_resources(dev, &tmp, sc, desc);
    }
    if (tmp.code & 0xFFu) {
        *out_err = tmp;
        if (sc) {
            g_hooks.destroy_sc_res(dev, sc);
            g_hooks.destroy_dxgi_sc(dxgi_host, sc);
            dev->allocator->vtable->free_mem(dev->allocator, sc);
        }
        return out_err;
    }
    *out_sc = sc;
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

// 0x14046EE60 (484B) - RtDescHeap::BindSrvSlot
std::int32_t rt_bind_srv_slot(std::uint8_t* heap, std::uint64_t ctx,
                              std::uint32_t slot, const std::uint64_t* view_obj) {
    const std::int32_t idx = g_hooks.rt_alloc_slot(heap, ctx, 1u, slot);
    if (idx < 0) return idx;
    std::uint64_t* pages = nullptr;
    std::uint32_t stride = 0;
    std::memcpy(&pages, heap + 200, sizeof(pages));
    std::memcpy(&stride, heap + 328, sizeof(stride));
    const std::uint64_t dst = pages[static_cast<std::uint32_t>(idx) >> 9]
                            + stride * (static_cast<std::uint32_t>(idx) & 0x1FFu);
    struct DevVt { std::uint64_t pad[24]; void (*copy_desc)(void*, std::uint32_t, std::uint64_t, std::uint64_t, std::uint32_t); };
    (*reinterpret_cast<const DevVt* const*>(g_hooks.rt_d3d_dev))->copy_desc(
        g_hooks.rt_d3d_dev, 1u, dst, view_obj[9], 0u);
    std::uint64_t base = 0, cap = 0;
    std::uint64_t** ring = nullptr;
    std::memcpy(&ring, heap + 344, sizeof(ring));
    std::memcpy(&cap, heap + 352, sizeof(cap));
    std::memcpy(&base, heap + 360, sizeof(base));
    const std::uint64_t pos = static_cast<std::uint32_t>(idx) + base;
    std::uint64_t* slot_ptr = ring[(pos >> 3) & (cap - 1u)] + 3u * (pos & 7u);
    slot_ptr[0] = reinterpret_cast<std::uint64_t>(view_obj);
    slot_ptr[1] = 3;
    slot_ptr[2] = 64;
    std::memset(heap + 472, 0, 4);
    return idx;
}

// 0x14045DDE4 (462B) - pm_dx12::CmdList::ApplyScissorRect
void dx12_apply_scissor_rect(Dx11ScissorState* st) {
    st->dirty = 0;
    const std::uint8_t en = st->rt_meta[73];
    st->enabled = en;
    if (!en) {
        std::memcpy(st->applied_rect, st->full_rect, sizeof(st->applied_rect));
        const std::int32_t rect[4] = {
            static_cast<std::int32_t>(st->full_rect[1]),
            static_cast<std::int32_t>(st->full_rect[0]),
            static_cast<std::int32_t>(st->full_rect[3] - st->full_rect[1]),
            static_cast<std::int32_t>(st->full_rect[2] - st->full_rect[0])
        };
        g_hooks.apply_scissor(st->cmd_owner + 32, rect);
        return;
    }
    const float w = st->full_rect[3];
    const float h = st->full_rect[2];
    const std::int32_t x0_raw = static_cast<std::int32_t>(w * st->user_rect[1] + 0.5f);
    const std::int32_t x0 = (x0_raw >= 0) ? x0_raw : 0;
    const std::int32_t y0_raw = static_cast<std::int32_t>((1.0f - st->user_rect[2]) * h + 0.5f);
    const std::int32_t y0 = (y0_raw >= 0) ? y0_raw : 0;
    const std::int32_t x1_raw = static_cast<std::int32_t>(w * st->user_rect[3] + 1.0f);
    const std::int32_t x1 = (x1_raw <= static_cast<std::int32_t>(w)) ? x1_raw : static_cast<std::int32_t>(w);
    const std::int32_t y1_raw = static_cast<std::int32_t>((1.0f - st->user_rect[0]) * h + 1.0f);
    const std::int32_t y1 = (y1_raw <= static_cast<std::int32_t>(h)) ? y1_raw : static_cast<std::int32_t>(h);
    const std::int32_t rect[4] = { x0, y0, x1 - x0, y1 - y0 };
    g_hooks.apply_scissor(st->cmd_owner + 32, rect);
    std::memcpy(st->applied_rect, st->user_rect, sizeof(st->applied_rect));
}

// 0x14047A454 (472B) - pm_dx11::State::FlushConstantBuffers
void dx11_flush_constant_buffers(Dx11CbStageState* st, std::uint64_t ctx) {
    if (!st->dirty_mask) return;
    unsigned long first = 0, last = 0;
    _BitScanForward64(&first, st->dirty_mask);
    _BitScanReverse64(&last, st->dirty_mask);
    for (std::uint32_t cur = first; cur <= last; ) {
        if (!((st->dirty_mask >> cur) & 1ull)) {
            unsigned long skip = 0;
            _BitScanForward64(&skip, st->dirty_mask >> cur);
            cur += skip;
            continue;
        }
        unsigned long run = 0;
        _BitScanForward64(&run, (~st->dirty_mask) >> cur);
        std::uint64_t bufs[14] = {};
        std::uint32_t offs[14] = {};
        std::uint32_t sizes[14] = {};
        if (st->is_modern) {
            for (std::uint32_t i = 0; i < run; ++i) {
                const Dx11CbEntry e = st->entries[cur + i];
                st->entries[cur + i] = {};
                bufs[i] = g_hooks.map_cb_modern(ctx, e.buf, 4, e.offset * 16u, e.size * 16u);
                offs[i] = e.offset;
                sizes[i] = e.size;
            }
            void* d3d_ctx = nullptr;
            std::memcpy(&d3d_ctx, reinterpret_cast<const std::uint8_t*>(ctx) + 40, sizeof(d3d_ctx));
            g_hooks.bind_cb_modern(d3d_ctx, cur, run, bufs, offs, sizes);
        } else {
            for (std::uint32_t i = 0; i < run; ++i) {
                const Dx11CbEntry e = st->entries[cur + i];
                st->entries[cur + i] = {};
                std::uint64_t h = 0;
                if (e.buf) {
                    h = e.buf[2]
                        ? g_hooks.map_cb_legacy(ctx, e.buf, ((cur + i) << 16) | (e.size & 0x0FFFFFFFu), e.offset * 16u, e.size * 16u)
                        : e.buf[0];
                }
                bufs[i] = h;
            }
            std::uint64_t d3d_ctx = 0;
            std::memcpy(&d3d_ctx, reinterpret_cast<const std::uint8_t*>(ctx) + 32, sizeof(d3d_ctx));
            g_hooks.bind_cb_legacy(d3d_ctx, cur, run, bufs);
        }
        cur += run;
    }
    st->dirty_mask = 0;
}

// 0x14047A204 (472B) - pm_dx11::State::FlushDirtyRange
void dx11_flush_dirty_range(Dx11CbStageState* st, int stage) {
    if (!st->dirty_mask) return;
    unsigned long first = 0, last = 0;
    _BitScanForward64(&first, st->dirty_mask);
    _BitScanReverse64(&last, st->dirty_mask);
    for (std::uint32_t cur = first; cur <= last; ) {
        if (!((st->dirty_mask >> cur) & 1ull)) {
            unsigned long skip = 0;
            _BitScanForward64(&skip, st->dirty_mask >> cur);
            cur += skip;
            continue;
        }
        unsigned long run = 0;
        _BitScanForward64(&run, (~st->dirty_mask) >> cur);
        for (std::uint32_t i = 0; i < run; ++i) {
            st->entries[cur + i] = {};
        }
        g_hooks.flush_cb_generic(st, stage, cur, run, st->entries + cur);
        cur += run;
    }
    st->dirty_mask = 0;
}

} // namespace wow::render
