// Tier 1 bnet module: FlatBuffers RPC payload senders (0x141A42CD0..0x141A44060).
// Uses include/wow/bnet.h and include/wow/stub.h (zero pseudocode, exact 1-to-1 ABI).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstdint>
#include <cstring>

namespace wow {

struct BgsFbBuf {
    u8* data;
    uint64_t size;
    uint64_t cap;
    void grow(uint64_t need);
};

struct BgsFbStream {
    BgsFbBuf* buf;
    void set_payload_range(uint64_t end_rel, uint64_t start_rel);
    void flush();
};

struct BgsFbCtx {
    u8 pad00[0x58];
    u32 flags;

    BgsFbStream* stream();
    void prepare();
    void send();

    __forceinline bool is_done() const noexcept {
        return ((flags >> 2) & 1u) != 0;
    }
};

template <size_t Align, size_t Bytes>
static __forceinline uint64_t bgs_fb_alloc(BgsFbBuf* b) noexcept {
    uint64_t pos = (b->size + (Align - 1)) & ~(Align - 1);
    uint64_t end = pos + Bytes;
    if (b->cap < end) {
        b->grow(end);
    } else {
        std::memset(b->data + pos, 0, Bytes);
    }
    b->size = end;
    return pos;
}

struct BgsFbOffset {
    uint64_t off;
};

static __forceinline void bgs_fb_write_rel(u32* slot, const void* target) noexcept {
    if (target != nullptr) {
        *slot = static_cast<u32>(reinterpret_cast<uintptr_t>(target) - reinterpret_cast<uintptr_t>(slot));
    } else {
        *slot = 0u;
    }
}

static __forceinline void bgs_fb_rel(u8* base, u64 target_off, u32* slot) noexcept {
    u8* tgt = base + target_off;
    if (tgt != nullptr) {
        *slot = static_cast<u32>(reinterpret_cast<uintptr_t>(tgt) - reinterpret_cast<uintptr_t>(slot));
    } else {
        *slot = 0u;
    }
}

static __forceinline void bgs_fb_finish(BgsFbCtx* ctx, BgsFbStream* sh, uint64_t pos) noexcept {
    sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
    ctx->prepare();
    ctx->stream()->flush();
    ctx->send();
}

void bgs_fb_send_u32_141A42CD0(BgsFbCtx* ctx, const u32* a) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u32 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 4>(b);
        *reinterpret_cast<u32*>(b->data + pos) = va;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_rel_u32_141A42DA0(BgsFbCtx* ctx, const u64* rel, const u32* a) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u32 va = *a;
        u64 vr = *rel;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 8>(b);
        u8* base = b->data;
        u32* slot = reinterpret_cast<u32*>(base + pos);
        bgs_fb_rel(base, vr, slot);
        slot[1] = va;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u8_141A42E90(BgsFbCtx* ctx, const u8* a) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u8 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<1, 1>(b);
        b->data[pos] = va;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u32_u8_rel_rel_141A42F90(BgsFbCtx* ctx, const u32* a, const u8* v, const BgsFbOffset* r1, const BgsFbOffset* r2) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        BgsFbOffset vr2 = *r2;
        BgsFbOffset vr1 = *r1;
        u8 vv = *v;
        u32 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 16>(b);
        u8* p = b->data + pos;
        *reinterpret_cast<u32*>(p) = va;
        p[4] = vv;
        bgs_fb_write_rel(reinterpret_cast<u32*>(p + 8), b->data + vr1.off);
        bgs_fb_write_rel(reinterpret_cast<u32*>(p + 12), b->data + vr2.off);
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_4rel_141A431C0(BgsFbCtx* ctx, const BgsFbOffset* r0, const BgsFbOffset* r1, const BgsFbOffset* r2, const BgsFbOffset* r3) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        BgsFbOffset v3 = *r3, v2 = *r2, v1 = *r1, v0 = *r0;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 16>(b);
        u32* p = reinterpret_cast<u32*>(b->data + pos);
        bgs_fb_write_rel(p, b->data + v0.off);
        bgs_fb_write_rel(p + 1, b->data + v1.off);
        bgs_fb_write_rel(p + 2, b->data + v2.off);
        bgs_fb_write_rel(p + 3, b->data + v3.off);
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_rel_u32_u32_141A43310(BgsFbCtx* ctx, const BgsFbOffset* rel, const u32* a, const u32* c) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u32 vc = *c;
        u32 va = *a;
        BgsFbOffset vr = *rel;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 12>(b);
        u32* p = reinterpret_cast<u32*>(b->data + pos);
        bgs_fb_write_rel(p, b->data + vr.off);
        p[1] = va;
        p[2] = vc;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u8_f64_141A43410(BgsFbCtx* ctx, const u8* a, const double* c) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        double vc = *c;
        u8 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<8, 16>(b);
        u8* base = b->data;
        *reinterpret_cast<double*>(base + pos + 8) = vc;
        base[pos] = va;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u32_u32_141A434F0(BgsFbCtx* ctx, const u32* a, const u32* c) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u32 vc = *c;
        u32 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 8>(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = va;
        *reinterpret_cast<u32*>(base + pos + 4) = vc;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u32_u8_141A435D0(BgsFbCtx* ctx, const u32* a, const u8* c) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u8 vc = *c;
        u32 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 8>(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = va;
        base[pos + 4] = vc;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u32_u32_rel_141A436B0(BgsFbCtx* ctx, const u32* a, const u32* c, const u64* rel) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u64 vr = *rel;
        u32 vc = *c;
        u32 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 12>(b);
        struct Msg { u32 a; u32 c; u32 r; };
        Msg* m = reinterpret_cast<Msg*>(b->data + pos);
        m->a = va;
        m->c = vc;
        u32* slot = &m->r;
        *slot = static_cast<u32>(reinterpret_cast<uintptr_t>(b->data) - reinterpret_cast<uintptr_t>(slot) + vr);
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u32_u32_rel2_141A43890(BgsFbCtx* ctx, const u32* a, const u32* c, const BgsFbOffset* rel) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u32 vc = *c;
        u32 va = *a;
        BgsFbOffset vr = *rel;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 12>(b);
        u32* p = reinterpret_cast<u32*>(b->data + pos);
        p[0] = va;
        p[1] = vc;
        bgs_fb_write_rel(p + 2, b->data + vr.off);
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u32_u32_u8_141A43990(BgsFbCtx* ctx, const u32* a, const u32* c, const u8* e) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u8 ve = *e;
        u32 vc = *c;
        u32 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 12>(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = va;
        *reinterpret_cast<u32*>(base + pos + 4) = vc;
        base[pos + 8] = ve;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u32_u32_f64_141A43A80(BgsFbCtx* ctx, const u32* a, const u32* c, const double* e) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        double ve = *e;
        u32 vc = *c;
        u32 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<8, 16>(b);
        u8* base = b->data;
        *reinterpret_cast<double*>(base + pos + 8) = ve;
        *reinterpret_cast<u32*>(base + pos) = va;
        *reinterpret_cast<u32*>(base + pos + 4) = vc;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u32_u32_rel_rel_141A43B70(BgsFbCtx* ctx, const u32* a, const u32* c, const BgsFbOffset* r1, const BgsFbOffset* r2) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        BgsFbOffset vr2 = *r2;
        BgsFbOffset vr1 = *r1;
        u32 vc = *c;
        u32 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 16>(b);
        u8* p = b->data + pos;
        *reinterpret_cast<u32*>(p) = va;
        *reinterpret_cast<u32*>(p + 4) = vc;
        bgs_fb_write_rel(reinterpret_cast<u32*>(p + 8), b->data + vr1.off);
        bgs_fb_write_rel(reinterpret_cast<u32*>(p + 12), b->data + vr2.off);
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_3u32_141A43C90(BgsFbCtx* ctx, const u32* a, const u32* c, const u32* e) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u32 ve = *e;
        u32 vc = *c;
        u32 va = *a;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 12>(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = va;
        *reinterpret_cast<u32*>(base + pos + 4) = vc;
        *reinterpret_cast<u32*>(base + pos + 8) = ve;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_4u32_141A43D80(BgsFbCtx* ctx, const u32* a, const u32* c, const u32* d, const u32* e) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u32 ve = *e;
        u32 va = *a;
        u32 vd = *d;
        u32 vc = *c;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 16>(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = va;
        *reinterpret_cast<u32*>(base + pos + 4) = vc;
        *reinterpret_cast<u32*>(base + pos + 8) = vd;
        *reinterpret_cast<u32*>(base + pos + 12) = ve;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_3u32_u8_141A43E80(BgsFbCtx* ctx, const u32* a, const u32* c, const u32* d, const u8* e) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u8 ve = *e;
        u32 va = *a;
        u32 vd = *d;
        u32 vc = *c;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 16>(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = va;
        *reinterpret_cast<u32*>(base + pos + 4) = vc;
        *reinterpret_cast<u32*>(base + pos + 8) = vd;
        base[pos + 12] = ve;
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_rel_141A43F80(BgsFbCtx* ctx, const BgsFbOffset* rel) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        BgsFbOffset vr = *rel;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 4>(b);
        bgs_fb_write_rel(reinterpret_cast<u32*>(b->data + pos), b->data + vr.off);
        bgs_fb_finish(ctx, sh, pos);
    }
}

void bgs_fb_send_u32_rel_u32_141A44060(BgsFbCtx* ctx, const u32* a, const BgsFbOffset* rel, const u32* c) noexcept {
    if (!ctx->is_done()) {
        BgsFbStream* sh = ctx->stream();
        u32 va = *a;
        u32 vc = *c;
        BgsFbOffset vr = *rel;
        BgsFbBuf* b = sh->buf;
        uint64_t pos = bgs_fb_alloc<4, 12>(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = va;
        bgs_fb_write_rel(reinterpret_cast<u32*>(base + pos + 4), b->data + vr.off);
        *reinterpret_cast<u32*>(base + pos + 8) = vc;
        bgs_fb_finish(ctx, sh, pos);
    }
}

} // namespace wow
