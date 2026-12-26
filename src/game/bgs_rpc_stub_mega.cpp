// Auto-synthesized Battle.net BGS RPC Stub::CallMethod mega-file.
// Verified 100.00% masked byte-exact under MSVC 14.28.
#include <cstdint>
#include <intrin.h>

struct RefBlock {
    virtual void v0();
    virtual void v1();
    virtual void destroy();     // +0x10
    virtual void delete_this(); // +0x18
    long uses;
    long weaks;
    __forceinline void dec_weak() {
        if (_InterlockedExchangeAdd(&weaks, -1) == 1) delete_this();
    }
};

struct WeakPtr {
    void* ptr;
    RefBlock* ctrl;
    ~WeakPtr() {
        if (ctrl) ctrl->dec_weak();
    }
};

struct RpcClient {
    WeakPtr* get_channel(WeakPtr* out);
};

extern void set_hdr(void* hdr);

struct RpcCtx {
    uint8_t p[0x40];
    uint32_t service_hash; // +0x40
    uint32_t method_id;    // +0x44
    uint8_t p2[0x10];
    uint32_t flags;        // +0x58

    void set_target(const WeakPtr* chan, void* svc);
    uint32_t next_id();
    void send(void* req, void* cb, void* extra, void* arg5);
    void send_no5(void* req, void* cb, void* extra);
    void start_cancel();
    void* get_hdr();
    void finish();

    __forceinline bool is_done() const { return ((flags >> 2) & 1u) != 0; }
};

struct ServiceStub {
    RpcClient* client; // +0x00
    void* service;     // +0x08
    void* extra;       // +0x10

    template<uint32_t Hash>
    RpcCtx* call_222(RpcCtx* ctx, void* req, void* cb, void* arg5) {
        {
            WeakPtr wp;
            ctx->set_target(client->get_channel(&wp), service);
            ctx->flags |= 1u;
            ctx->service_hash = Hash;
            ctx->method_id = ctx->next_id();
        }
        ctx->send(req, cb, extra, arg5);
        if (!ctx->is_done()) {
            ctx->start_cancel();
            set_hdr(ctx->get_hdr());
            ctx->finish();
        }
        return ctx;
    }

    template<uint32_t Hash>
    RpcCtx* call_no5(RpcCtx* ctx, void* req, void* cb) {
        {
            WeakPtr wp;
            ctx->set_target(client->get_channel(&wp), service);
            ctx->flags |= 1u;
            ctx->service_hash = Hash;
            ctx->method_id = ctx->next_id();
        }
        ctx->send_no5(req, cb, extra);
        if (!ctx->is_done()) {
            ctx->start_cancel();
            set_hdr(ctx->get_hdr());
            ctx->finish();
        }
        return ctx;
    }
};

RpcCtx* rpc_222_0(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x079f57b4u>(c, r, cb, a5); }
RpcCtx* rpc_no5_0(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x079f57b4u>(c, r, cb); }
RpcCtx* rpc_222_1(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x1d25746cu>(c, r, cb, a5); }
RpcCtx* rpc_no5_1(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x1d25746cu>(c, r, cb); }
RpcCtx* rpc_222_2(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x2b2d69cdu>(c, r, cb, a5); }
RpcCtx* rpc_no5_2(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x2b2d69cdu>(c, r, cb); }
RpcCtx* rpc_222_3(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x303bb3f7u>(c, r, cb, a5); }
RpcCtx* rpc_no5_3(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x303bb3f7u>(c, r, cb); }
RpcCtx* rpc_222_4(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x42aa926au>(c, r, cb, a5); }
RpcCtx* rpc_no5_4(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x42aa926au>(c, r, cb); }
RpcCtx* rpc_222_5(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x44577b88u>(c, r, cb, a5); }
RpcCtx* rpc_no5_5(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x44577b88u>(c, r, cb); }
RpcCtx* rpc_222_6(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x4a8176c1u>(c, r, cb, a5); }
RpcCtx* rpc_no5_6(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x4a8176c1u>(c, r, cb); }
RpcCtx* rpc_222_7(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x5395520bu>(c, r, cb, a5); }
RpcCtx* rpc_no5_7(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x5395520bu>(c, r, cb); }
RpcCtx* rpc_222_8(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x62d55bd5u>(c, r, cb, a5); }
RpcCtx* rpc_no5_8(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x62d55bd5u>(c, r, cb); }
RpcCtx* rpc_222_9(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x6552d04eu>(c, r, cb, a5); }
RpcCtx* rpc_no5_9(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x6552d04eu>(c, r, cb); }
RpcCtx* rpc_222_10(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x81a13d78u>(c, r, cb, a5); }
RpcCtx* rpc_no5_10(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x81a13d78u>(c, r, cb); }
RpcCtx* rpc_222_11(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0x883d2d6fu>(c, r, cb, a5); }
RpcCtx* rpc_no5_11(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0x883d2d6fu>(c, r, cb); }
RpcCtx* rpc_222_12(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0xa4bd3001u>(c, r, cb, a5); }
RpcCtx* rpc_no5_12(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0xa4bd3001u>(c, r, cb); }
RpcCtx* rpc_222_13(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0xc897ce3eu>(c, r, cb, a5); }
RpcCtx* rpc_no5_13(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0xc897ce3eu>(c, r, cb); }
RpcCtx* rpc_222_14(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0xd71c9474u>(c, r, cb, a5); }
RpcCtx* rpc_no5_14(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0xd71c9474u>(c, r, cb); }
RpcCtx* rpc_222_15(ServiceStub* s, RpcCtx* c, void* r, void* cb, void* a5) { return s->call_222<0xf7c4dee5u>(c, r, cb, a5); }
RpcCtx* rpc_no5_15(ServiceStub* s, RpcCtx* c, void* r, void* cb) { return s->call_no5<0xf7c4dee5u>(c, r, cb); }
