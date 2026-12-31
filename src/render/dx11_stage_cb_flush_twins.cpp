#include "wow/render.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow::render {

namespace {

struct Dx11ErrTiny {
    std::uint16_t code;
    std::uint16_t pad02;
    std::uint32_t hresult;
};

struct Dx11CbSlot {
    const std::uint64_t* buf;
    std::uint32_t offset;
    std::uint32_t size;
};
static_assert(sizeof(Dx11CbSlot) == 16, "Dx11CbSlot size");

struct Dx11StageCbBlock {
    std::uint8_t is_modern;         // +0x00
    std::uint8_t pad01[0x15F];
    Dx11CbSlot entries[14];         // +0x160 (352)
    std::uint64_t dirty_mask;       // +0x240 (576)
};

struct Dx11CmdQueueTiny {
    std::uint8_t pad00[0x38];
    std::uint32_t queue_id;         // +0x38 (56)
    std::uint32_t pad3C;
    std::uint8_t* dev;              // +0x40 (64)
};

struct Dx11RootMetaBlock {
    std::uint8_t pad00[0x10];
    const std::uint8_t* slot_off;   // +0x10 (16)
    const std::uint8_t* entries;    // +0x18 (24)
};

struct Dx11RootConstCmd {
    std::uint32_t tag;
    std::uint32_t size;
    std::uint8_t stage;
    std::uint8_t pad09[3];
    std::uint32_t base_reg;
    std::uint32_t count;
    std::uint64_t items_ptr;
};
static_assert(sizeof(Dx11RootConstCmd) == 32, "Dx11RootConstCmd size");

struct Dx11StageTwinHooks {
    std::uint64_t (*map_modern)(std::uint64_t ctx, const void* buf, int tag, std::uint32_t off, std::uint32_t sz);
    std::uint64_t (*map_legacy)(std::uint64_t ctx, const void* buf, std::uint32_t flags, std::uint32_t off, std::uint32_t sz);
    void (*bind_legacy)(std::uint64_t d3d_ctx, int stage_op, std::uint32_t start, std::uint32_t count, const std::uint64_t* bufs);
    void (*bind_modern)(void* d3d_ctx, int vtable_off, std::uint32_t start, std::uint32_t count,
                        const std::uint64_t* bufs, const std::uint32_t* offs, const std::uint32_t* sizes);
    void (*flush_generic)(Dx11StageCbBlock* st, int stage, std::uint32_t start, std::uint32_t count,
                          Dx11CbSlot* entries, int op_id);
    void* (*arena_alloc)(std::uint8_t* arena, std::size_t size, std::size_t align);
    void (*enqueue_flush)(std::uint8_t* dev, int cmd, std::uint32_t qid, Dx11CmdQueueTiny* q, const void* pkt);
    void (*lock_mutex)(void* m);
    void (*flush_sync)(std::uint8_t* dev);
    void (*unlock_mutex)(void* m);
};

static Dx11StageTwinHooks g_hooks = {};

static void flush_cb_stage_impl(Dx11StageCbBlock* st, std::uint64_t ctx,
                                int modern_vtable_off, int legacy_op, std::uint32_t legacy_stage_bits) {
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
                const Dx11CbSlot e = st->entries[cur + i];
                st->entries[cur + i] = {};
                bufs[i] = g_hooks.map_modern(ctx, e.buf, 4, e.offset * 16u, e.size * 16u);
                offs[i] = e.offset;
                sizes[i] = e.size;
            }
            void* d3d_ctx = nullptr;
            std::memcpy(&d3d_ctx, reinterpret_cast<const std::uint8_t*>(ctx) + 40, sizeof(d3d_ctx));
            g_hooks.bind_modern(d3d_ctx, modern_vtable_off, cur, run, bufs, offs, sizes);
        } else {
            for (std::uint32_t i = 0; i < run; ++i) {
                const Dx11CbSlot e = st->entries[cur + i];
                st->entries[cur + i] = {};
                std::uint64_t h = 0;
                if (e.buf) {
                    const std::uint32_t flags = (cur + i) << 16 | (((e.size * 16u) | legacy_stage_bits) >> 4);
                    h = e.buf[2] ? g_hooks.map_legacy(ctx, e.buf, flags, e.offset * 16u, e.size * 16u) : e.buf[0];
                }
                bufs[i] = h;
            }
            std::uint64_t d3d_ctx = 0;
            std::memcpy(&d3d_ctx, reinterpret_cast<const std::uint8_t*>(ctx) + 32, sizeof(d3d_ctx));
            g_hooks.bind_legacy(d3d_ctx, legacy_op, cur, run, bufs);
        }
        cur += run;
    }
    st->dirty_mask = 0;
}

static void flush_generic_stage_impl(Dx11StageCbBlock* st, int stage, int op_id) {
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
        g_hooks.flush_generic(st, stage, cur, run, st->entries + cur, op_id);
        cur += run;
    }
    st->dirty_mask = 0;
}

} // namespace

// 0x140479FB4 (472B) - pm_dx11::State::FlushConstantBuffers<Stage6>
void dx11_flush_cb_stage6(Dx11StageCbBlock* st, std::uint64_t ctx) {
    flush_cb_stage_impl(st, ctx, 984, 6, 0x6000000u);
}

// 0x140479D64 (472B) - pm_dx11::State::FlushConstantBuffers<Stage3>
void dx11_flush_cb_stage3(Dx11StageCbBlock* st, std::uint64_t ctx) {
    flush_cb_stage_impl(st, ctx, 976, 3, 0x3000000u);
}

// 0x140479B14 (472B) - pm_dx11::State::FlushConstantBuffers<Stage2>
void dx11_flush_cb_stage2(Dx11StageCbBlock* st, std::uint64_t ctx) {
    flush_cb_stage_impl(st, ctx, 968, 2, 0x2000000u);
}

// 0x1404798C4 (472B) - pm_dx11::State::FlushConstantBuffers<Stage1>
void dx11_flush_cb_stage1(Dx11StageCbBlock* st, std::uint64_t ctx) {
    flush_cb_stage_impl(st, ctx, 960, 1, 0x1000000u);
}

// 0x140479674 (472B) - pm_dx11::State::FlushDirtyRange<Op1>
void dx11_flush_dirty_op1(Dx11StageCbBlock* st, int stage) {
    flush_generic_stage_impl(st, stage, 1);
}

// 0x140479344 (472B) - pm_dx11::State::FlushDirtyRange<Op2>
void dx11_flush_dirty_op2(Dx11StageCbBlock* st, int stage) {
    flush_generic_stage_impl(st, stage, 2);
}

// 0x1404790F4 (472B) - pm_dx11::CmdRecorder::RecordSetRootConstants
std::uint32_t* dx11_record_set_root_constants(std::uint8_t* rec, const Dx11RootMetaBlock* meta,
                                              std::uint32_t slot, int off, int reg_delta,
                                              std::uint32_t count, const std::uint64_t* const* items) {
    const std::size_t idx = static_cast<std::size_t>(off) + meta->slot_off[slot];
    const std::uint8_t* entry = meta->entries + 20u * idx;
    auto* cmd = static_cast<Dx11RootConstCmd*>(g_hooks.arena_alloc(rec + 64, sizeof(Dx11RootConstCmd), 8u));
    std::memcpy(&cmd->tag, entry, 4u);
    cmd->size = 32u;
    cmd->stage = entry[4];
    std::uint32_t base_reg = 0;
    std::memcpy(&base_reg, entry + 8, 4u);
    cmd->base_reg = static_cast<std::uint32_t>(reg_delta) + base_reg;
    cmd->count = count;
    auto* dst = static_cast<std::uint32_t*>(g_hooks.arena_alloc(rec + 104, 16ull * count, 8u));
    cmd->items_ptr = reinterpret_cast<std::uint64_t>(dst);
    for (std::uint32_t i = 0; i < count; ++i) {
        const std::uint64_t* src = items[i];
        std::memcpy(dst, src, 8u);
        dst[2] = static_cast<std::uint32_t>(src[1] >> 4);
        dst[3] = static_cast<std::uint32_t>((src[1] >> 32) >> 4);
        dst += 4;
    }
    return dst;
}

// 0x1404912D0 (439B) - pm_dx11::Queue::Flush
Dx11ErrTiny* dx11_queue_flush(Dx11CmdQueueTiny* q, Dx11ErrTiny* out_err) {
    std::uint8_t* dev = q->dev;
    if (dev[832]) {
        std::uint32_t seq = 0;
        std::memcpy(&seq, dev + 888, 4u);
        ++seq;
        std::memcpy(dev + 888, &seq, 4u);
        std::uint32_t pkt[22] = {};
        pkt[0] = seq;
        g_hooks.enqueue_flush(dev, 3, q->queue_id, q, pkt);
    } else {
        g_hooks.lock_mutex(dev + 48);
        g_hooks.flush_sync(dev);
        g_hooks.unlock_mutex(dev + 48);
    }
    out_err->code = 0;
    out_err->hresult = 0;
    return out_err;
}

} // namespace wow::render
