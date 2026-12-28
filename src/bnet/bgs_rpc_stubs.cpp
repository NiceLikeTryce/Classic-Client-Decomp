// Tier 1 bnet module: Battle.net BGS RPC client stub thunks (FlatBuffers payload serializers).
// Uses include/wow/bnet.h and include/wow/stub.h (zero pseudocode, exact 1-to-1 ABI).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BgsRefBlock {
    virtual void v0();
    virtual void v1();
    virtual void destroy();
    virtual void delete_this();
    long uses;
    long weaks;

    __forceinline void dec_weak() noexcept {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) {
            delete_this();
        }
    }
};

struct BgsWeakPtr {
    void* ptr;
    BgsRefBlock* ctrl;
    ~BgsWeakPtr() noexcept {
        if (ctrl) {
            ctrl->dec_weak();
        }
    }
};

struct BgsRpcClient {
    BgsWeakPtr* get_channel(BgsWeakPtr* out);
};

struct BgsPayloadBuf {
    u8* data;
    uint64_t size;
    uint64_t cap;
    void grow(uint64_t need);
};

struct BgsStreamHolder {
    BgsPayloadBuf* buf;
    void set_payload_range(uint64_t end_rel, uint64_t start_rel);
    void flush();
};

struct BgsRpcCallCtx {
    u8 pad00[0x40];
    u32 service_hash;
    u32 token;
    u8 pad48[0x10];
    u32 flags;

    void set_target(const BgsWeakPtr* ch, void* service_ptr);
    u32 next_token();
    void bind_response(void* cb1, void* cb2, void* ud, uint64_t timeout);
    BgsStreamHolder* stream();
    void prepare();
    void send();

    __forceinline bool is_done() const noexcept {
        return ((flags >> 2) & 1u) != 0;
    }
};

struct BgsRpcStub {
    BgsRpcClient* client;
    void* service;
    void* user_data;
};

template <size_t Align, size_t Bytes>
static __forceinline uint64_t bgs_rpc_alloc(BgsPayloadBuf* b) noexcept {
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

template <u32 Hash>
static __forceinline void bgs_rpc_begin(BgsRpcStub* s, BgsRpcCallCtx* c) noexcept {
    BgsWeakPtr ch;
    c->set_target(s->client->get_channel(&ch), s->service);
    c->service_hash = Hash;
}

static __forceinline void bgs_rpc_end(BgsRpcCallCtx* c, BgsStreamHolder* sh, uint64_t pos) noexcept {
    sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
    c->prepare();
    c->stream()->flush();
    c->send();
}

template <u32 H>
BgsRpcCallCtx* bgs_rpc_u8(BgsRpcStub* s, BgsRpcCallCtx* c, u8 a) noexcept {
    bgs_rpc_begin<H>(s, c);
    if (!c->is_done()) {
        auto* sh = c->stream();
        auto* b = sh->buf;
        uint64_t p = bgs_rpc_alloc<1, 1>(b);
        b->data[p] = a;
        bgs_rpc_end(c, sh, p);
    }
    return c;
}

template <u32 H>
BgsRpcCallCtx* bgs_rpc_u32(BgsRpcStub* s, BgsRpcCallCtx* c, u32 a) noexcept {
    bgs_rpc_begin<H>(s, c);
    if (!c->is_done()) {
        auto* sh = c->stream();
        auto* b = sh->buf;
        uint64_t p = bgs_rpc_alloc<4, 4>(b);
        *reinterpret_cast<u32*>(b->data + p) = a;
        bgs_rpc_end(c, sh, p);
    }
    return c;
}

template <u32 H>
BgsRpcCallCtx* bgs_rpc_u32_u32(BgsRpcStub* s, BgsRpcCallCtx* c, u32 a, u32 d) noexcept {
    bgs_rpc_begin<H>(s, c);
    if (!c->is_done()) {
        auto* sh = c->stream();
        auto* b = sh->buf;
        uint64_t p = bgs_rpc_alloc<4, 8>(b);
        u8* bs = b->data;
        *reinterpret_cast<u32*>(bs + p) = a;
        *reinterpret_cast<u32*>(bs + p + 4) = d;
        bgs_rpc_end(c, sh, p);
    }
    return c;
}

template <u32 H>
BgsRpcCallCtx* bgs_rpc_u32_u8(BgsRpcStub* s, BgsRpcCallCtx* c, u32 a, u8 d) noexcept {
    bgs_rpc_begin<H>(s, c);
    if (!c->is_done()) {
        auto* sh = c->stream();
        auto* b = sh->buf;
        uint64_t p = bgs_rpc_alloc<4, 8>(b);
        u8* bs = b->data;
        *reinterpret_cast<u32*>(bs + p) = a;
        bs[p + 4] = d;
        bgs_rpc_end(c, sh, p);
    }
    return c;
}

template <u32 H>
BgsRpcCallCtx* bgs_rpc_u32_u32_u8(BgsRpcStub* s, BgsRpcCallCtx* c, u32 a, u32 d, u8 e) noexcept {
    bgs_rpc_begin<H>(s, c);
    if (!c->is_done()) {
        auto* sh = c->stream();
        auto* b = sh->buf;
        uint64_t p = bgs_rpc_alloc<4, 12>(b);
        u8* bs = b->data;
        *reinterpret_cast<u32*>(bs + p) = a;
        *reinterpret_cast<u32*>(bs + p + 4) = d;
        bs[p + 8] = e;
        bgs_rpc_end(c, sh, p);
    }
    return c;
}

template <u32 H>
BgsRpcCallCtx* bgs_rpc_3u32(BgsRpcStub* s, BgsRpcCallCtx* c, u32 a, u32 d, u32 e) noexcept {
    bgs_rpc_begin<H>(s, c);
    if (!c->is_done()) {
        auto* sh = c->stream();
        auto* b = sh->buf;
        uint64_t p = bgs_rpc_alloc<4, 12>(b);
        u8* bs = b->data;
        *reinterpret_cast<u32*>(bs + p) = a;
        *reinterpret_cast<u32*>(bs + p + 4) = d;
        *reinterpret_cast<u32*>(bs + p + 8) = e;
        bgs_rpc_end(c, sh, p);
    }
    return c;
}

template <u32 H>
BgsRpcCallCtx* bgs_rpc_u8_f64(BgsRpcStub* s, BgsRpcCallCtx* c, u8 a, f64 d) noexcept {
    bgs_rpc_begin<H>(s, c);
    if (!c->is_done()) {
        auto* sh = c->stream();
        auto* b = sh->buf;
        uint64_t p = bgs_rpc_alloc<8, 16>(b);
        u8* bs = b->data;
        *reinterpret_cast<f64*>(bs + p + 8) = d;
        bs[p] = a;
        bgs_rpc_end(c, sh, p);
    }
    return c;
}

template <u32 H>
BgsRpcCallCtx* bgs_rpc_u32_u32_f64(BgsRpcStub* s, BgsRpcCallCtx* c, u32 a, u32 d, f64 e) noexcept {
    bgs_rpc_begin<H>(s, c);
    if (!c->is_done()) {
        auto* sh = c->stream();
        auto* b = sh->buf;
        uint64_t p = bgs_rpc_alloc<8, 16>(b);
        u8* bs = b->data;
        *reinterpret_cast<f64*>(bs + p + 8) = e;
        *reinterpret_cast<u32*>(bs + p) = a;
        *reinterpret_cast<u32*>(bs + p + 4) = d;
        bgs_rpc_end(c, sh, p);
    }
    return c;
}

template <u32 H>
BgsRpcCallCtx* bgs_rpc_4u32(BgsRpcStub* s, BgsRpcCallCtx* c, u32 a, u32 d, u32 e, u32 f) noexcept {
    bgs_rpc_begin<H>(s, c);
    if (!c->is_done()) {
        auto* sh = c->stream();
        auto* b = sh->buf;
        uint64_t p = bgs_rpc_alloc<4, 16>(b);
        u8* bs = b->data;
        *reinterpret_cast<u32*>(bs + p) = a;
        *reinterpret_cast<u32*>(bs + p + 4) = d;
        *reinterpret_cast<u32*>(bs + p + 8) = e;
        *reinterpret_cast<u32*>(bs + p + 12) = f;
        bgs_rpc_end(c, sh, p);
    }
    return c;
}

template <u32 H>
BgsRpcCallCtx* bgs_rpc_empty(BgsRpcStub* s, BgsRpcCallCtx* c) noexcept {
    bgs_rpc_begin<H>(s, c);
    if (!c->is_done()) {
        c->prepare();
        c->stream()->flush();
        c->send();
    }
    return c;
}

// Batch 1 verified 100.00% mm=0 (6 stubs, +1,645B):
template BgsRpcCallCtx* bgs_rpc_u8<0x883D2D6Fu>(BgsRpcStub*, BgsRpcCallCtx*, u8) noexcept;               // 0x141A47910 (256B)
template BgsRpcCallCtx* bgs_rpc_u32_u32<0xC897CE3Eu>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32) noexcept;     // 0x141A49700 (283B)
template BgsRpcCallCtx* bgs_rpc_u32_u8<0x42AA926Au>(BgsRpcStub*, BgsRpcCallCtx*, u32, u8) noexcept;       // 0x141A49940 (284B)
template BgsRpcCallCtx* bgs_rpc_u32<0x4A8176C1u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A4A020 (263B)
template BgsRpcCallCtx* bgs_rpc_u32<0x62D55BD5u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A4A250 (263B)
template BgsRpcCallCtx* bgs_rpc_u32_u32_u8<0x44577B88u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, u8) noexcept; // 0x141A4ABB0 (296B)

// Batch 2 verified 100.00% mm=0 (37 stubs, +10,135B):
template BgsRpcCallCtx* bgs_rpc_u32<0x0AB2B766u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A476D0 (263B)
template BgsRpcCallCtx* bgs_rpc_u32<0x80E16E23u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A47BC0 (263B)
template BgsRpcCallCtx* bgs_rpc_u32<0xF6F9D307u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A47DF0 (263B)
template BgsRpcCallCtx* bgs_rpc_u32<0x04557434u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A48D20 (263B)
template BgsRpcCallCtx* bgs_rpc_u8<0xAB7CFE3Bu>(BgsRpcStub*, BgsRpcCallCtx*, u8) noexcept;                // 0x141A49040 (256B)
template BgsRpcCallCtx* bgs_rpc_u32<0xFC7BC683u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A493C0 (263B)
template BgsRpcCallCtx* bgs_rpc_u32<0xFF6514E7u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A494D0 (263B)
template BgsRpcCallCtx* bgs_rpc_u8_f64<0xDE77BE03u>(BgsRpcStub*, BgsRpcCallCtx*, u8, f64) noexcept;       // 0x141A495E0 (285B)
template BgsRpcCallCtx* bgs_rpc_u32_u32<0x15B4F512u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32) noexcept;     // 0x141A49820 (283B)
template BgsRpcCallCtx* bgs_rpc_u32_u32<0x46A1594Fu>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32) noexcept;     // 0x141A49B90 (283B)
template BgsRpcCallCtx* bgs_rpc_u32_u32<0x5A287B29u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32) noexcept;     // 0x141A49CB0 (283B)
template BgsRpcCallCtx* bgs_rpc_u32_u8<0x165C20ADu>(BgsRpcStub*, BgsRpcCallCtx*, u32, u8) noexcept;       // 0x141A49F00 (284B)
template BgsRpcCallCtx* bgs_rpc_u32_u8<0xBC189158u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u8) noexcept;       // 0x141A4A130 (284B)
template BgsRpcCallCtx* bgs_rpc_u8<0x9CEFB956u>(BgsRpcStub*, BgsRpcCallCtx*, u8) noexcept;                // 0x141A4A360 (256B)
template BgsRpcCallCtx* bgs_rpc_u32_u32<0x8D5EF7DEu>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32) noexcept;     // 0x141A4A460 (283B)
template BgsRpcCallCtx* bgs_rpc_u32<0x86EA0A3Au>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A4A740 (263B)
template BgsRpcCallCtx* bgs_rpc_u32<0x7386F975u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A4A850 (263B)
template BgsRpcCallCtx* bgs_rpc_u32<0xC97AE15Eu>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A4A960 (263B)
template BgsRpcCallCtx* bgs_rpc_u32_u32_u8<0x5390F809u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, u8) noexcept; // 0x141A4ACE0 (296B)
template BgsRpcCallCtx* bgs_rpc_u32_u32<0x5BD86E3Eu>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32) noexcept;     // 0x141A4AE10 (283B)
template BgsRpcCallCtx* bgs_rpc_u32_u32_f64<0xEC431B5Cu>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, f64) noexcept; // 0x141A4AF30 (296B)
template BgsRpcCallCtx* bgs_rpc_u32_u32_u8<0xCBD87157u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, u8) noexcept; // 0x141A4B060 (296B)
template BgsRpcCallCtx* bgs_rpc_3u32<0x81A13D78u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, u32) noexcept;   // 0x141A4B2E0 (295B)
template BgsRpcCallCtx* bgs_rpc_u8<0x33BB8D5Du>(BgsRpcStub*, BgsRpcCallCtx*, u8) noexcept;                // 0x141A4B410 (256B)
template BgsRpcCallCtx* bgs_rpc_u32<0x65EAF90Du>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A4B6D0 (263B)
template BgsRpcCallCtx* bgs_rpc_u8<0x4C2322DDu>(BgsRpcStub*, BgsRpcCallCtx*, u8) noexcept;                // 0x141A4B7E0 (256B)
template BgsRpcCallCtx* bgs_rpc_u8<0xBB122B5Bu>(BgsRpcStub*, BgsRpcCallCtx*, u8) noexcept;                // 0x141A4B970 (256B)
template BgsRpcCallCtx* bgs_rpc_3u32<0xAFFCA35Du>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, u32) noexcept;   // 0x141A4BA70 (295B)
template BgsRpcCallCtx* bgs_rpc_3u32<0xA4FAF4D6u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, u32) noexcept;   // 0x141A4BBA0 (295B)
template BgsRpcCallCtx* bgs_rpc_4u32<0xA5F16785u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, u32, u32) noexcept; // 0x141A4BCD0 (299B)
template BgsRpcCallCtx* bgs_rpc_u32<0xF7C4DEE5u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A4BF30 (263B)
template BgsRpcCallCtx* bgs_rpc_u8<0xCE7D20D8u>(BgsRpcStub*, BgsRpcCallCtx*, u8) noexcept;                // 0x141A4C040 (256B)
template BgsRpcCallCtx* bgs_rpc_u32<0x1F285A54u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A4C260 (263B)
template BgsRpcCallCtx* bgs_rpc_u32_u32_u8<0xE7298FEFu>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, u8) noexcept; // 0x141A4C370 (296B)
template BgsRpcCallCtx* bgs_rpc_3u32<0xB56D199Au>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, u32) noexcept;   // 0x141A4C4A0 (295B)
template BgsRpcCallCtx* bgs_rpc_u8<0x09806394u>(BgsRpcStub*, BgsRpcCallCtx*, u8) noexcept;                // 0x141A4C5D0 (256B)
template BgsRpcCallCtx* bgs_rpc_u8<0xA1990B71u>(BgsRpcStub*, BgsRpcCallCtx*, u8) noexcept;                // 0x141A4C6D0 (256B)

// Batch 3 verified 100.00% mm=0 (4 no-payload stubs, +552B):
template BgsRpcCallCtx* bgs_rpc_empty<0xE34A3B2Bu>(BgsRpcStub*, BgsRpcCallCtx*) noexcept;               // 0x141A47B30 (138B)
template BgsRpcCallCtx* bgs_rpc_empty<0xCBEA97D7u>(BgsRpcStub*, BgsRpcCallCtx*) noexcept;               // 0x141A48050 (138B)
template BgsRpcCallCtx* bgs_rpc_empty<0x97491FA1u>(BgsRpcStub*, BgsRpcCallCtx*) noexcept;               // 0x141A48210 (138B)
template BgsRpcCallCtx* bgs_rpc_empty<0xAB1FDEBEu>(BgsRpcStub*, BgsRpcCallCtx*) noexcept;               // 0x141A48380 (138B)
template BgsRpcCallCtx* bgs_rpc_u32<0x0B6BC991u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A4C8F0 (263B)
template BgsRpcCallCtx* bgs_rpc_u8<0x10623267u>(BgsRpcStub*, BgsRpcCallCtx*, u8) noexcept;                // 0x141A4CB30 (256B)
template BgsRpcCallCtx* bgs_rpc_u32<0xD283ED44u>(BgsRpcStub*, BgsRpcCallCtx*, u32) noexcept;              // 0x141A4CC30 (263B)

template <u32 ServiceHash>
BgsRpcCallCtx* bgs_rpc_req_empty(BgsRpcStub* self, BgsRpcCallCtx* ctx, void* cb1, void* cb2, uint64_t timeout) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->flags |= 1u;
        ctx->service_hash = ServiceHash;
        ctx->token = ctx->next_token();
    }
    ctx->bind_response(cb1, cb2, self->user_data, timeout);
    if (!ctx->is_done()) {
        ctx->prepare();
        ctx->stream()->flush();
        ctx->send();
    }
    return ctx;
}

struct BgsMsg32Rel {
    u32 r0;
    u32 r1;
    u32 r2;
    u32 a;
    uint64_t b;
    uint64_t c;
};

static __forceinline void bgs_copy_rel(u32* dst, const u32* src) noexcept {
    *dst = static_cast<u32>((reinterpret_cast<uintptr_t>(src) + *src) - reinterpret_cast<uintptr_t>(dst));
}

template <u32 ServiceHash>
BgsRpcCallCtx* bgs_rpc_msg32_rel(BgsRpcStub* self, BgsRpcCallCtx* ctx, const BgsMsg32Rel* src) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->service_hash = ServiceHash;
    }
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = bgs_rpc_alloc<8, 32>(b);
        BgsMsg32Rel* d = reinterpret_cast<BgsMsg32Rel*>(b->data + pos);
        bgs_copy_rel(&d->r0, &src->r0);
        bgs_copy_rel(&d->r1, &src->r1);
        bgs_copy_rel(&d->r2, &src->r2);
        d->a = src->a;
        d->b = src->b;
        d->c = src->c;
        sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
        ctx->prepare();
        ctx->stream()->flush();
        ctx->send();
    }
    return ctx;
}

// Batch 4 verified 100.00% mm=0 (6 empty + 3 req_empty + 1 msg32_rel, +1,831B):
template BgsRpcCallCtx* bgs_rpc_empty<0x26E5AE6Eu>(BgsRpcStub*, BgsRpcCallCtx*) noexcept;               // 0x141A47CD0 (138B)
template BgsRpcCallCtx* bgs_rpc_empty<0x636B9417u>(BgsRpcStub*, BgsRpcCallCtx*) noexcept;               // 0x141A47D60 (138B)
template BgsRpcCallCtx* bgs_rpc_empty<0x2E781640u>(BgsRpcStub*, BgsRpcCallCtx*) noexcept;               // 0x141A48FB0 (138B)
template BgsRpcCallCtx* bgs_rpc_empty<0x3F7D7F06u>(BgsRpcStub*, BgsRpcCallCtx*) noexcept;               // 0x141A4A580 (138B)
template BgsRpcCallCtx* bgs_rpc_empty<0x4337A237u>(BgsRpcStub*, BgsRpcCallCtx*) noexcept;               // 0x141A4B510 (138B)
template BgsRpcCallCtx* bgs_rpc_empty<0x75D27B19u>(BgsRpcStub*, BgsRpcCallCtx*) noexcept;               // 0x141A4B8E0 (138B)
template BgsRpcCallCtx* bgs_rpc_req_empty<0x291704C8u>(BgsRpcStub*, BgsRpcCallCtx*, void*, void*, uint64_t) noexcept; // 0x141A482A0 (222B)
template BgsRpcCallCtx* bgs_rpc_req_empty<0x6B0917CDu>(BgsRpcStub*, BgsRpcCallCtx*, void*, void*, uint64_t) noexcept; // 0x141A48410 (222B)
template BgsRpcCallCtx* bgs_rpc_req_empty<0x0AFC8E5Cu>(BgsRpcStub*, BgsRpcCallCtx*, void*, void*, uint64_t) noexcept; // 0x141A48840 (222B)
template BgsRpcCallCtx* bgs_rpc_msg32_rel<0xC6364D65u>(BgsRpcStub*, BgsRpcCallCtx*, const BgsMsg32Rel*) noexcept;     // 0x141A48BC0 (337B)

// FlatBuffers relative offset handle passed by value (verified ABI match).
struct BgsFbOffset {
    uint64_t off;
};

struct BgsMsgU32U32Rel {
    u32 a;
    u32 b;
    u32 rel;
};

template <u32 Hash>
static __forceinline void bgs_rpc_begin_req(BgsRpcStub* self, BgsRpcCallCtx* ctx, void* cb1, void* cb2, uint64_t timeout) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->flags |= 1u;
        ctx->service_hash = Hash;
        ctx->token = ctx->next_token();
    }
    ctx->bind_response(cb1, cb2, self->user_data, timeout);
}

static __forceinline void bgs_write_rel_checked(u32* slot, const void* target) noexcept {
    if (target) {
        *slot = static_cast<u32>(reinterpret_cast<uintptr_t>(target) - reinterpret_cast<uintptr_t>(slot));
    } else {
        *slot = 0;
    }
}

static __forceinline void bgs_write_rel_unchecked(u8* base, u32* slot, BgsFbOffset r) noexcept {
    *slot = static_cast<u32>(reinterpret_cast<uintptr_t>(base) - reinterpret_cast<uintptr_t>(slot) + r.off);
}

template <u32 ServiceHash>
BgsRpcCallCtx* bgs_rpc_rel(BgsRpcStub* self, BgsRpcCallCtx* ctx, BgsFbOffset r) noexcept {
    bgs_rpc_begin<ServiceHash>(self, ctx);
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = bgs_rpc_alloc<4, 4>(b);
        bgs_write_rel_checked(reinterpret_cast<u32*>(b->data + pos), b->data + r.off);
        bgs_rpc_end(ctx, sh, pos);
    }
    return ctx;
}

template <u32 ServiceHash>
BgsRpcCallCtx* bgs_rpc_rel_u32(BgsRpcStub* self, BgsRpcCallCtx* ctx, BgsFbOffset r, u32 v) noexcept {
    bgs_rpc_begin<ServiceHash>(self, ctx);
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = bgs_rpc_alloc<4, 8>(b);
        u8* target = b->data + r.off;
        u8* dst = b->data + pos;
        if (target) {
            *reinterpret_cast<u32*>(dst) = static_cast<u32>(target - dst);
        } else {
            *reinterpret_cast<u32*>(dst) = 0;
        }
        *reinterpret_cast<u32*>(dst + 4) = v;
        bgs_rpc_end(ctx, sh, pos);
    }
    return ctx;
}

template <u32 ServiceHash>
BgsRpcCallCtx* bgs_rpc_rel_u32_u32(BgsRpcStub* self, BgsRpcCallCtx* ctx, BgsFbOffset r, u32 v1, u32 v2) noexcept {
    bgs_rpc_begin<ServiceHash>(self, ctx);
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = bgs_rpc_alloc<4, 12>(b);
        u32* slot = reinterpret_cast<u32*>(b->data + pos);
        bgs_write_rel_checked(slot, b->data + r.off);
        slot[2] = v2;
        slot[1] = v1;
        bgs_rpc_end(ctx, sh, pos);
    }
    return ctx;
}

template <u32 ServiceHash>
BgsRpcCallCtx* bgs_rpc_u32_u32_rel(BgsRpcStub* self, BgsRpcCallCtx* ctx, u32 a, u32 d, BgsFbOffset r) noexcept {
    bgs_rpc_begin<ServiceHash>(self, ctx);
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = bgs_rpc_alloc<4, 12>(b);
        BgsMsgU32U32Rel* m = reinterpret_cast<BgsMsgU32U32Rel*>(b->data + pos);
        m->a = a;
        m->b = d;
        bgs_write_rel_unchecked(b->data, &m->rel, r);
        bgs_rpc_end(ctx, sh, pos);
    }
    return ctx;
}

template <u32 ServiceHash>
BgsRpcCallCtx* bgs_rpc_req_u32_rel_u32(BgsRpcStub* self, BgsRpcCallCtx* ctx, u32 a, BgsFbOffset r, u32 d, void* cb1, void* cb2, uint64_t timeout) noexcept {
    bgs_rpc_begin_req<ServiceHash>(self, ctx, cb1, cb2, timeout);
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = bgs_rpc_alloc<4, 12>(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = a;
        bgs_write_rel_checked(reinterpret_cast<u32*>(base + pos + 4), b->data + r.off);
        *reinterpret_cast<u32*>(base + pos + 8) = d;
        bgs_rpc_end(ctx, sh, pos);
    }
    return ctx;
}

template <u32 ServiceHash>
BgsRpcCallCtx* bgs_rpc_req_u32_u8_rel2(BgsRpcStub* self, BgsRpcCallCtx* ctx, u32 a, u8 b1, BgsFbOffset r1, BgsFbOffset r2, void* cb1, void* cb2, uint64_t timeout) noexcept {
    bgs_rpc_begin_req<ServiceHash>(self, ctx, cb1, cb2, timeout);
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = bgs_rpc_alloc<4, 16>(b);
        u8* ptr = b->data + pos;
        *reinterpret_cast<u32*>(ptr) = a;
        ptr[4] = b1;
        bgs_write_rel_checked(reinterpret_cast<u32*>(ptr + 8), b->data + r1.off);
        bgs_write_rel_checked(reinterpret_cast<u32*>(ptr + 12), b->data + r2.off);
        bgs_rpc_end(ctx, sh, pos);
    }
    return ctx;
}

// Batch 5 verified 100.00% mm=0 (10 BgsFbOffset RPC stubs, +3,177B):
template BgsRpcCallCtx* bgs_rpc_rel<0x4E7F6F14u>(BgsRpcStub*, BgsRpcCallCtx*, BgsFbOffset) noexcept;                                     // 0x141A4C140 (282B)
template BgsRpcCallCtx* bgs_rpc_rel<0xA0A0600Du>(BgsRpcStub*, BgsRpcCallCtx*, BgsFbOffset) noexcept;                                     // 0x141A4C7D0 (282B)
template BgsRpcCallCtx* bgs_rpc_rel_u32<0x138A2DDAu>(BgsRpcStub*, BgsRpcCallCtx*, BgsFbOffset, u32) noexcept;                            // 0x141A477E0 (301B)
template BgsRpcCallCtx* bgs_rpc_rel_u32<0x62B9E0A1u>(BgsRpcStub*, BgsRpcCallCtx*, BgsFbOffset, u32) noexcept;                            // 0x141A47F00 (301B)
template BgsRpcCallCtx* bgs_rpc_rel_u32_u32<0xF38734A9u>(BgsRpcStub*, BgsRpcCallCtx*, BgsFbOffset, u32, u32) noexcept;                   // 0x141A49140 (312B)
template BgsRpcCallCtx* bgs_rpc_rel_u32_u32<0x67618E78u>(BgsRpcStub*, BgsRpcCallCtx*, BgsFbOffset, u32, u32) noexcept;                   // 0x141A49280 (312B)
template BgsRpcCallCtx* bgs_rpc_u32_u32_rel<0x303BB3F7u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, BgsFbOffset) noexcept;                   // 0x141A49A60 (304B)
template BgsRpcCallCtx* bgs_rpc_u32_u32_rel<0xFF8C99B2u>(BgsRpcStub*, BgsRpcCallCtx*, u32, u32, BgsFbOffset) noexcept;                   // 0x141A49DD0 (304B)
template BgsRpcCallCtx* bgs_rpc_req_u32_rel_u32<0x2F501937u>(BgsRpcStub*, BgsRpcCallCtx*, u32, BgsFbOffset, u32, void*, void*, uint64_t) noexcept;     // 0x141A4CD40 (379B)
template BgsRpcCallCtx* bgs_rpc_req_u32_u8_rel2<0xF014F55Cu>(BgsRpcStub*, BgsRpcCallCtx*, u32, u8, BgsFbOffset, BgsFbOffset, void*, void*, uint64_t) noexcept; // 0x141A486B0 (400B)

} // namespace wow
