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
    u8 pad44[0x14];
    u32 flags;

    void set_target(const BgsWeakPtr* ch, void* service_ptr);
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
};

struct BgsRelPair {
    u32 a;
    u32 b;
};

static __forceinline void bgs_zero(u8* p, size_t n) noexcept {
    std::memset(p, 0, n);
}

static __forceinline uint64_t reserve_bgs_1(BgsPayloadBuf* b) noexcept {
    uint64_t pos = b->size;
    uint64_t end = pos + 1;
    if (b->cap < end) {
        b->grow(end);
    } else {
        bgs_zero(b->data + pos, 1);
    }
    b->size = end;
    return pos;
}

static __forceinline uint64_t reserve_bgs_4(BgsPayloadBuf* b) noexcept {
    uint64_t pos = (b->size + 3) & ~3ULL;
    uint64_t end = pos + 4;
    if (b->cap < end) {
        b->grow(end);
    } else {
        bgs_zero(b->data + pos, 4);
    }
    b->size = end;
    return pos;
}

static __forceinline uint64_t reserve_bgs_8(BgsPayloadBuf* b) noexcept {
    uint64_t pos = (b->size + 3) & ~3ULL;
    uint64_t end = pos + 8;
    if (b->cap < end) {
        b->grow(end);
    } else {
        bgs_zero(b->data + pos, 8);
    }
    b->size = end;
    return pos;
}

static __forceinline uint64_t reserve_bgs_12(BgsPayloadBuf* b) noexcept {
    uint64_t pos = (b->size + 3) & ~3ULL;
    uint64_t end = pos + 12;
    if (b->cap < end) {
        b->grow(end);
    } else {
        bgs_zero(b->data + pos, 12);
    }
    b->size = end;
    return pos;
}

BgsRpcCallCtx* bgs_rpc_bool_141A47910(BgsRpcStub* self, BgsRpcCallCtx* ctx, u8 v) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->service_hash = 0x883D2D6Fu;
    }
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = reserve_bgs_1(b);
        b->data[pos] = v;
        sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
        ctx->prepare();
        ctx->stream()->flush();
        ctx->send();
    }
    return ctx;
}

BgsRpcCallCtx* bgs_rpc_u32_u32_141A49700(BgsRpcStub* self, BgsRpcCallCtx* ctx, u32 a, u32 c) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->service_hash = 0xC897CE3Eu;
    }
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = reserve_bgs_8(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = a;
        *reinterpret_cast<u32*>(base + pos + 4) = c;
        sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
        ctx->prepare();
        ctx->stream()->flush();
        ctx->send();
    }
    return ctx;
}

BgsRpcCallCtx* bgs_rpc_u32_u8_141A49967(BgsRpcStub* self, BgsRpcCallCtx* ctx, u32 a, u8 v) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->service_hash = 0x42AA926Au;
    }
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = reserve_bgs_8(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = a;
        base[pos + 4] = v;
        sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
        ctx->prepare();
        ctx->stream()->flush();
        ctx->send();
    }
    return ctx;
}

BgsRpcCallCtx* bgs_rpc_u32_u32_rel_141A49A60(BgsRpcStub* self, BgsRpcCallCtx* ctx, u32 a, u32 c, u32 rel) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->service_hash = 0x303BB3F7u;
    }
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = reserve_bgs_12(b);
        u8* base = b->data;
        u32* slot = reinterpret_cast<u32*>((base + 8) + pos);
        *reinterpret_cast<u32*>(base + pos) = a;
        *reinterpret_cast<u32*>(base + pos + 4) = c;
        u32 b_off = static_cast<u32>(reinterpret_cast<uintptr_t>(b->data) - reinterpret_cast<uintptr_t>(slot));
        *slot = b_off + rel;
        sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
        ctx->prepare();
        ctx->stream()->flush();
        ctx->send();
    }
    return ctx;
}

BgsRpcCallCtx* bgs_rpc_u32_141A4A020(BgsRpcStub* self, BgsRpcCallCtx* ctx, u32 a) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->service_hash = 0x4A8176C1u;
    }
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = reserve_bgs_4(b);
        *reinterpret_cast<u32*>(b->data + pos) = a;
        sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
        ctx->prepare();
        ctx->stream()->flush();
        ctx->send();
    }
    return ctx;
}

BgsRpcCallCtx* bgs_rpc_u32_141A4A250(BgsRpcStub* self, BgsRpcCallCtx* ctx, u32 a) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->service_hash = 0x62D55BD5u;
    }
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = reserve_bgs_4(b);
        *reinterpret_cast<u32*>(b->data + pos) = a;
        sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
        ctx->prepare();
        ctx->stream()->flush();
        ctx->send();
    }
    return ctx;
}

BgsRpcCallCtx* bgs_rpc_rel_pair_141A4A60F(BgsRpcStub* self, BgsRpcCallCtx* ctx, const BgsRelPair* pair) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->service_hash = 0x6552D04Eu;
    }
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        struct LocalPair { u32 a; u32 p0; u32 b; u32 p1; };
        LocalPair local = *reinterpret_cast<const LocalPair*>(pair);
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = reserve_bgs_8(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(pos + base) = local.a;
        u32* slot = reinterpret_cast<u32*>((base + 4) + pos);
        u32 b_off = static_cast<u32>(reinterpret_cast<uintptr_t>(base) - reinterpret_cast<uintptr_t>(slot));
        *slot = b_off + local.b;
        sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
        ctx->prepare();
        ctx->stream()->flush();
        ctx->send();
    }
    return ctx;
}

BgsRpcCallCtx* bgs_rpc_u32_u32_u8_141A4ABB0(BgsRpcStub* self, BgsRpcCallCtx* ctx, u32 a, u32 c, u8 v) noexcept {
    {
        BgsWeakPtr ch;
        ctx->set_target(self->client->get_channel(&ch), self->service);
        ctx->service_hash = 0x44577B88u;
    }
    if (!ctx->is_done()) {
        BgsStreamHolder* sh = ctx->stream();
        BgsPayloadBuf* b = sh->buf;
        uint64_t pos = reserve_bgs_12(b);
        u8* base = b->data;
        *reinterpret_cast<u32*>(base + pos) = a;
        *reinterpret_cast<u32*>(base + pos + 4) = c;
        base[pos + 8] = v;
        sh->set_payload_range(sh->buf->size - 0x20, pos - 0x20);
        ctx->prepare();
        ctx->stream()->flush();
        ctx->send();
    }
    return ctx;
}

} // namespace wow
