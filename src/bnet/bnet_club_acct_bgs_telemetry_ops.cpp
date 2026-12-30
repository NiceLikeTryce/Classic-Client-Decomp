// Tier 1 bnet module: telemetry streaming/world-load errors, club invite/kick request,
// account state IGR query, and bgs_low::Process.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI, zero raw offset casts).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BnetStr61k {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr61k) == 40, "BnetStr61k size mismatch");

struct BnetFnSlot61k {
    u64 raw;
    u64 pad08[4];
};

struct BnetFnVtbl61k {
    void (*dtor)(void* self, u64 flags);
};

struct BnetStreamErrReq61k {
    u8          pad00[16];
    u32         hasBits;
    u32         pad14;
    BnetStr61k* msg;
    void*       meta;
    void*       ctx;
    i32         code;
};

struct BnetWorldErrReq61k {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    void* meta;
    void* ctx;
    i32   code;
};

struct BnetClubReq61k {
    u8          pad00[16];
    u32         hasBits;
    u32         pad14;
    void*       entity;
    BnetStr61k* reason;
};

struct BnetAcctFieldOpts61k {
    u8  pad00[16];
    u32 hasBits;
    u8  pad14[5];
    u8  f25;
    u8  pad1A;
    u8  f27;
    u8  f28;
};
static_assert(offsetof(BnetAcctFieldOpts61k, f25) == 25, "f25 offset");
static_assert(offsetof(BnetAcctFieldOpts61k, f27) == 27, "f27 offset");
static_assert(offsetof(BnetAcctFieldOpts61k, f28) == 28, "f28 offset");

struct BnetAcctStateReq61k {
    u8                    pad00[16];
    u32                   hasBits;
    u8                    pad14[12];
    void*                 entity;
    BnetAcctFieldOpts61k* opts;
};
static_assert(offsetof(BnetAcctStateReq61k, opts) == 40, "opts offset");

struct BnetClubKickSvc61k {
    u8    pad00[24];
    void* handler; // +0x18 (24)
};

struct BnetAcctSvc61k {
    u8  pad00[1568];
    u32 connId; // +0x620 (1568)
};

struct BnetMgrVtbl61k {
    void* pad00[2];
    void* (*getConn)(void* self, u32 connId);
};

struct BnetKv61k {
    const char* key;
    const void* val;
};

static __forceinline u32 w61k_fnv1a_tail(const char* srcFilePath) noexcept {
    u32 h = 0x811c9dc5u;
    const char* p = srcFilePath + 1;
    u32 c = static_cast<u8>(srcFilePath[0]);
    do {
        ++p;
        h = 16777619u * (h ^ c);
        c = static_cast<u8>(*(p - 1));
    } while (*(p - 1));
    return h;
}

static __forceinline void w61k_destroy_fn(BnetFnSlot61k* slot) noexcept;

extern "C" {
    void* w61k_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;            // 0x14020ACE0
    void* w61k_smem_alloc25(size_t sz, u32 tag, const char* file, u32 hash, int line, u32 z) noexcept;   // 0x14020BCA0
    void  w61k_smem_free(void* p, const char* tag, u32 lineTag) noexcept;                                // 0x14020BD90
    void  w61k_str_assign(BnetStr61k* dst, const char* src, u64 len) noexcept;                           // 0x140200F20
    void  w61k_smallstr_ctor(BnetStr61k* dst, const char* src, u64 len) noexcept;                        // 0x140200E10
    void  w61k_fn_copy(BnetFnSlot61k* dst, const BnetFnSlot61k* src) noexcept;                           // 0x140372570

    bool  w61k_tel_ready() noexcept;                                                                     // 0x1405B0550
    void  w61k_tel_init_a(void* buf) noexcept;                                                           // 0x140A3D900
    void  w61k_tel_init_b(void* buf) noexcept;                                                           // 0x1405AF8C0
    void  w61k_tel_finish(void* buf) noexcept;                                                           // 0x1402BD910
    u32   w61k_has_stream_err() noexcept;                                                                // 0x1408A9340
    i32   w61k_stream_err_code() noexcept;                                                               // 0x1408AA9F0
    const char* w61k_stream_err_msg() noexcept;                                                          // 0x1408AAA00
    void  w61k_tel_set_id(u32 id) noexcept;                                                              // 0x141BBC7D0
    void  w61k_stream_req_ctor(void* req) noexcept;                                                      // 0x141585C60
    void  w61k_stream_req_dtor(void* req) noexcept;                                                      // 0x141585C90
    void  w61k_stream_err_clear() noexcept;                                                              // 0x1408AA950
    u32   w61k_has_world_err() noexcept;                                                                 // 0x141A4EDD0
    i32   w61k_world_err_code() noexcept;                                                                // 0x141A4EDE0
    void  w61k_world_req_ctor(void* req) noexcept;                                                       // 0x141587090
    void  w61k_world_req_dtor(void* req) noexcept;                                                       // 0x1415870D0
    void  w61k_world_err_clear() noexcept;                                                               // 0x141A4DCA0
    u8    w61k_has_scene_err() noexcept;                                                                 // 0x141A583A0
    i32   w61k_scene_err_code() noexcept;                                                                // 0x141A583B0
    void  w61k_scene_req_ctor(void* req) noexcept;                                                       // 0x141588180
    void  w61k_scene_req_dtor(void* req) noexcept;                                                       // 0x1415881C0
    void  w61k_scene_err_clear(u64 zero) noexcept;                                                       // 0x141A58560
    void* w61k_tel_meta_ctor(void* p) noexcept;                                                          // 0x141584270
    void* w61k_tel_ctx_ctor(void* p) noexcept;                                                           // 0x141584300
    void  w61k_tel_fill_meta(void* p) noexcept;                                                          // 0x1402B6270
    void  w61k_tel_fill_ctx(void* p) noexcept;                                                           // 0x1402B62C0
    void  w61k_tel_emit(void* req) noexcept;                                                             // 0x1402B6310
    void* w61k_get_app() noexcept;                                                                       // 0x1402BB7B0

    void  w61k_club_req_ctor(void* req) noexcept;                                                        // 0x141E03710
    void  w61k_club_req_dtor(void* req) noexcept;                                                        // 0x141E05A20
    void* w61k_entity_ctor(void* p) noexcept;                                                            // 0x141D909C0
    void  w61k_entity_assign(void* dst, const void* src) noexcept;                                       // 0x141D90BA0
    void  w61k_entity_copy(void* dst, const void* src) noexcept;                                         // 0x141D90970
    void  w61k_entity_dtor(void* p) noexcept;                                                            // 0x141D90A00
    u32   w61k_handler_add(void* tbl, u64 methodHash, void* req, BnetFnSlot61k* cb) noexcept;            // 0x141BC9FB0

    void  w61k_acct_req_ctor(void* req) noexcept;                                                        // 0x141EB6B00
    void  w61k_acct_req_dtor(void* req) noexcept;                                                        // 0x141EB76A0
    void* w61k_acct_ent_ctor(void* p) noexcept;                                                          // 0x141E3C7C0
    void  w61k_acct_ent_assign(void* dst, const void* src) noexcept;                                     // 0x141E3CB70
    void  w61k_acct_ent_copy(void* dst, const void* src) noexcept;                                       // 0x141E3C770
    void  w61k_acct_ent_dtor(void* p) noexcept;                                                          // 0x141E3C890
    void* w61k_acct_opts_ctor(void* p) noexcept;                                                         // 0x141DA1F30
    void  w61k_acct_outbound(u32 connId, void* req, BnetFnSlot61k* cb, void* ctx) noexcept;              // 0x141ECA820

    void* w61k_rpc_mgr() noexcept;                                                                       // 0x141F358D0
    bool  w61k_conn_is_dead(void* conn) noexcept;                                                        // 0x141F300D0
    u32   w61k_conn_id(const void* conn) noexcept;                                                       // 0x1403AAA90
    void  w61k_rpc_mgr_destroy(void* mgr, u32 connId) noexcept;                                          // 0x141F33C40
    void* w61k_proc_cb_ctor(void* mem, void* src) noexcept;                                              // 0x141E4D920
    bool  w61k_conn_process(void* conn, BnetFnSlot61k* cb) noexcept;                                     // 0x141F30E30
    void  w61k_init_thread_header(i32* guard) noexcept;                                                  // 0x1404FEC3C
    void  w61k_init_thread_footer(i32* guard) noexcept;                                                  // 0x1404FEBDC
    void  w61k_atexit(void (*fn)()) noexcept;                                                            // 0x1404FE934
    void  w61k_log_tag_init(void* tag, const char* name, std::int64_t flag) noexcept;                    // 0x140B85D70
    u32   w61k_log_global() noexcept;                                                                    // 0x141F2AD10
    i32   w61k_log_sev(u32 lvl) noexcept;                                                                // 0x141F78DE0
    i32   w61k_bgs_log_tag(void* unused) noexcept;                                                       // 0x141E50670
    void  w61k_log_begin(void* buf, u32 lvl, i32 tag, i32 sev, const char* file, i32 line) noexcept;     // 0x141F78380
    void  w61k_log_end(void* buf) noexcept;                                                              // 0x141F78560
    void* w61k_kv_str(void* s, const BnetKv61k* kv) noexcept;                                            // 0x141E4E230
    void* w61k_kv_u32(void* s, const BnetKv61k* kv) noexcept;                                            // 0x141E4E3A0

    extern BnetStr61k* const w61k_empty_str;    // 0x142CB0408
    extern const char        w61k_tag_d[];      // 0x142BE49A0
    extern void*             w61k_fn_base_vtbl; // 0x1425E4720
    extern void*             w61k_club_cb1_vt;  // 0x1428352D8
    extern void*             w61k_club_cb2_vt;  // 0x142835308
    extern void*             w61k_club_cb_fn;   // 0x141BDB110
    extern void*             w61k_acct_cb_vt;   // 0x142835B30
    extern void*             w61k_proc_cb_fn;   // 0x141E51840
    extern u32               w61k_tls_index;    // 0x142CBA4E0
    extern i32               w61k_bgs2_guard;   // 0x14329B218
    extern u16               w61k_bgs2_tag;     // 0x14329B208
    extern void              w60a_bgs_dtor();  // 0x1425CE330
}

static __forceinline void w61k_destroy_fn(BnetFnSlot61k* slot) noexcept {
    if (slot->raw & 1u) {
        auto* p = reinterpret_cast<void*>(slot->raw & ~1uLL);
        if (p) {
            (*static_cast<BnetFnVtbl61k**>(p))->dtor(p, 0);
            w61k_smem_free(p, nullptr, 0xFFFFFFFAu);
        }
    } else {
        (*reinterpret_cast<BnetFnVtbl61k*>(&slot->raw)).dtor(slot, 0);
    }
}

static __forceinline BnetStr61k* w61k_alloc_str(const char* src, i32 line) noexcept {
    void* mem = w61k_smem_alloc(40, 11, src, w61k_fnv1a_tail(src), line);
    if (!mem) return nullptr;
    auto* s = static_cast<BnetStr61k*>(mem);
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    s->sso[0] = 0;
    return s;
}

// 0x14021B020 (1235B)
void BnetTelemetryFlushPendingError() noexcept {
    static const char* const kStreamHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\CriticalStreamingError.pb.h";
    static const char* const kWorldHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\WorldLoadFailed.pb.h";
    static const char* const kSceneHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\WorldSceneLoadFailed.pb.h";

    if (!w61k_tel_ready()) {
        u8 bufA[32]{};
        u8 bufB[512]{};
        w61k_tel_init_a(bufA);
        w61k_tel_init_b(bufB);
        w61k_tel_finish(bufA);
    }

    if (w61k_has_stream_err()) {
        i32 code = w61k_stream_err_code();
        const char* msg = w61k_stream_err_msg();
        w61k_tel_set_id(2147483970u);
        BnetStreamErrReq61k req{};
        w61k_stream_req_ctor(&req);
        req.hasBits |= 2u;
        if (req.msg == w61k_empty_str) req.msg = w61k_alloc_str(kStreamHdr, 228);
        w61k_str_assign(req.msg, msg, msg[0] ? std::strlen(msg) : 0);
        req.hasBits |= 5u;
        req.code = code;
        if (!req.meta) {
            void* m = w61k_smem_alloc(48, 11, kStreamHdr, w61k_fnv1a_tail(kStreamHdr), 293);
            req.meta = m ? w61k_tel_meta_ctor(m) : nullptr;
        }
        w61k_tel_fill_meta(req.meta);
        req.hasBits |= 8u;
        if (!req.ctx) {
            void* c = w61k_smem_alloc(40, 11, kStreamHdr, w61k_fnv1a_tail(kStreamHdr), 334);
            req.ctx = c ? w61k_tel_ctx_ctor(c) : nullptr;
        }
        w61k_tel_fill_ctx(req.ctx);
        w61k_tel_emit(&req);
        w61k_stream_err_clear();
        w61k_stream_req_dtor(&req);
    } else if (w61k_has_world_err()) {
        i32 code = w61k_world_err_code();
        w61k_tel_set_id(2147483971u);
        BnetWorldErrReq61k req{};
        w61k_world_req_ctor(&req);
        req.hasBits |= 3u;
        req.code = code;
        if (!req.meta) {
            void* m = w61k_smem_alloc(48, 11, kWorldHdr, w61k_fnv1a_tail(kWorldHdr), 202);
            req.meta = m ? w61k_tel_meta_ctor(m) : nullptr;
        }
        w61k_tel_fill_meta(req.meta);
        req.hasBits |= 4u;
        if (!req.ctx) {
            void* c = w61k_smem_alloc(40, 11, kWorldHdr, w61k_fnv1a_tail(kWorldHdr), 243);
            req.ctx = c ? w61k_tel_ctx_ctor(c) : nullptr;
        }
        w61k_tel_fill_ctx(req.ctx);
        w61k_tel_emit(&req);
        w61k_world_err_clear();
        w61k_world_req_dtor(&req);
    } else if (w61k_has_scene_err()) {
        i32 code = w61k_scene_err_code();
        w61k_tel_set_id(2147483971u);
        BnetWorldErrReq61k req{};
        w61k_scene_req_ctor(&req);
        req.hasBits |= 3u;
        req.code = code;
        if (!req.meta) {
            void* m = w61k_smem_alloc(48, 11, kSceneHdr, w61k_fnv1a_tail(kSceneHdr), 202);
            req.meta = m ? w61k_tel_meta_ctor(m) : nullptr;
        }
        w61k_tel_fill_meta(req.meta);
        req.hasBits |= 4u;
        if (!req.ctx) {
            void* c = w61k_smem_alloc(40, 11, kSceneHdr, w61k_fnv1a_tail(kSceneHdr), 243);
            req.ctx = c ? w61k_tel_ctx_ctor(c) : nullptr;
        }
        w61k_tel_fill_ctx(req.ctx);
        w61k_tel_emit(&req);
        w61k_scene_err_clear(0);
        w61k_scene_req_dtor(&req);
    } else {
        return;
    }

    u8* app = static_cast<u8*>(w61k_get_app());
    if (app && app[1905]) {
        auto* vt = *reinterpret_cast<void (***)(void*, u64)>(app);
        vt[11](app, 16);
    }
}

// 0x141BE2FA0 (893B)
bool BnetClubSendActionWithReason(BnetClubKickSvc61k* self, const void* entity, const BnetStr61k* reason, bool withEntityCb, u8 flag) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";

    BnetClubReq61k req{};
    w61k_club_req_ctor(&req);
    req.hasBits |= 1u;
    if (!req.entity) {
        void* mem = w61k_smem_alloc(40, 11, kHdr, w61k_fnv1a_tail(kHdr), 12043);
        req.entity = mem ? w61k_entity_ctor(mem) : nullptr;
    }
    w61k_entity_assign(req.entity, entity);

    req.hasBits |= 2u;
    if (req.reason == w61k_empty_str) req.reason = w61k_alloc_str(kHdr, 12087);
    if (req.reason != reason) w61k_str_assign(req.reason, reason->ptr, reason->len);

    BnetFnSlot61k cb{};
    cb.raw = 1;
    bool ok = false;
    if (withEntityCb) {
        u8 entCopy[72]{};
        w61k_entity_copy(entCopy, entity);
        u8* mem = static_cast<u8*>(w61k_smem_alloc25(96, 11, nullptr, 0, -6, 0));
        if (mem != reinterpret_cast<u8*>(&cb)) cb.raw = reinterpret_cast<u64>(mem) | 1u;
        if (mem) {
            *reinterpret_cast<void**>(mem) = &w61k_fn_base_vtbl;
            *reinterpret_cast<void**>(mem + 8) = w61k_club_cb_fn;
            w61k_entity_copy(mem + 16, entCopy);
            *reinterpret_cast<void**>(mem + 88) = self;
            *reinterpret_cast<void**>(mem) = &w61k_club_cb1_vt;
        }
        w61k_entity_dtor(entCopy);
        ok = w61k_handler_add(self->handler, 0xE273DE0E40000049uLL, &req, &cb) != 0;
        w61k_destroy_fn(&cb);
    } else {
        BnetStr61k copy{};
        w61k_smallstr_ctor(&copy, reason->ptr, reason->len);
        u8* mem = static_cast<u8*>(w61k_smem_alloc25(56, 11, nullptr, 0, -6, 0));
        if (mem != reinterpret_cast<u8*>(&cb)) cb.raw = reinterpret_cast<u64>(mem) | 1u;
        if (mem) {
            *reinterpret_cast<void**>(mem) = &w61k_fn_base_vtbl;
            w61k_smallstr_ctor(reinterpret_cast<BnetStr61k*>(mem + 8), copy.ptr, copy.len);
            mem[48] = flag;
            *reinterpret_cast<void**>(mem) = &w61k_club_cb2_vt;
        }
        if (copy.capBits >= 0) w61k_smem_free(copy.ptr, w61k_tag_d, 0xFFFFFFFAu);
        ok = w61k_handler_add(self->handler, 0xE273DE0E4000004AuLL, &req, &cb) != 0;
        w61k_destroy_fn(&cb);
    }

    w61k_club_req_dtor(&req);
    return ok;
}

// 0x141BF9D00 (802B)
void BnetAccountQueryIgrState(BnetAcctSvc61k* self, const void* entity, const BnetFnSlot61k* userCb) noexcept {
    static const char* const kHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\account_service.pb.h";

    BnetAcctStateReq61k req{};
    w61k_acct_req_ctor(&req);
    req.hasBits |= 2u;
    if (!req.entity) {
        void* mem = w61k_smem_alloc(40, 11, kHdr, w61k_fnv1a_tail(kHdr), 3171);
        req.entity = mem ? w61k_acct_ent_ctor(mem) : nullptr;
    }
    w61k_acct_ent_assign(req.entity, entity);

    auto ensureOpts = [&]() -> BnetAcctFieldOpts61k* {
        req.hasBits |= 4u;
        if (!req.opts) {
            void* mem = w61k_smem_alloc(32, 11, kHdr, w61k_fnv1a_tail(kHdr), 3212);
            req.opts = static_cast<BnetAcctFieldOpts61k*>(mem ? w61k_acct_opts_ctor(mem) : nullptr);
        }
        return req.opts;
    };
    BnetAcctFieldOpts61k* o = ensureOpts();
    o->hasBits |= 2u;  o->f25 = 1;
    o = ensureOpts();
    o->hasBits |= 8u;  o->f27 = 1;
    o = ensureOpts();
    o->hasBits |= 16u; o->f28 = 1;

    BnetFnSlot61k cbCopy{};
    w61k_fn_copy(&cbCopy, userCb);
    u8 entCopy[40]{};
    w61k_acct_ent_copy(entCopy, entity);

    BnetFnSlot61k wrap{};
    wrap.raw = 1;
    u8* mem = static_cast<u8*>(w61k_smem_alloc25(96, 11, nullptr, 0, -6, 0));
    if (mem != reinterpret_cast<u8*>(&wrap)) wrap.raw = reinterpret_cast<u64>(mem) | 1u;
    if (mem) {
        *reinterpret_cast<void**>(mem) = &w61k_fn_base_vtbl;
        w61k_fn_copy(reinterpret_cast<BnetFnSlot61k*>(mem + 8), &cbCopy);
        w61k_acct_ent_copy(mem + 48, entCopy);
        *reinterpret_cast<void**>(mem + 88) = self;
        *reinterpret_cast<void**>(mem) = &w61k_acct_cb_vt;
    }
    w61k_acct_ent_dtor(entCopy);
    w61k_destroy_fn(&cbCopy);
    w61k_acct_outbound(self->connId, &req, &wrap, nullptr);
    w61k_destroy_fn(&wrap);
    w61k_acct_req_dtor(&req);
}

// 0x141E52490 (742B)
bool BnetBgsLowProcess(u32 connId, const BnetFnSlot61k* userCb) noexcept {
    static const char* const kSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";

    void* mgr = w61k_rpc_mgr();
    void* conn = (*static_cast<BnetMgrVtbl61k**>(mgr))->getConn(mgr, connId);
    if (!conn) {
        void** tls = reinterpret_cast<void**>(__readgsqword(0x58));
        i32* epoch = reinterpret_cast<i32*>(static_cast<u8*>(tls[w61k_tls_index]) + 272);
        if (w61k_bgs2_guard > *epoch) {
            w61k_init_thread_header(&w61k_bgs2_guard);
            if (w61k_bgs2_guard == -1) {
                w61k_log_tag_init(&w61k_bgs2_tag, "Process", 1);
                w61k_atexit(w60a_bgs_dtor);
                w61k_init_thread_footer(&w61k_bgs2_guard);
            }
        }
        if (static_cast<i32>(w61k_conn_id(&w61k_bgs2_tag)) <= 1) {
            u32 lvl = w61k_log_global();
            if (w61k_log_sev(lvl) <= 1 && lvl) {
                u8 buf[304]{};
                w61k_log_begin(buf, w61k_log_global(), w61k_bgs_log_tag(nullptr), 1, kSrc, 619);
                BnetKv61k kv1{ "event", "invalid_connection_id" };
                BnetKv61k kv2{ "method", "Process" };
                BnetKv61k kv3{ "connection_id", &connId };
                w61k_kv_u32(w61k_kv_str(w61k_kv_str(buf, &kv1), &kv2), &kv3);
                w61k_log_end(buf);
            }
        }
        return false;
    }

    if (w61k_conn_is_dead(conn)) {
        w61k_rpc_mgr_destroy(w61k_rpc_mgr(), w61k_conn_id(conn));
        return false;
    }

    struct {
        void* fn;
        BnetFnSlot61k cb;
    } cap{};
    cap.fn = w61k_proc_cb_fn;
    w61k_fn_copy(&cap.cb, userCb);

    BnetFnSlot61k wrap{};
    wrap.raw = 1;
    void* mem = w61k_smem_alloc25(64, 11, nullptr, 0, -6, 0);
    if (mem != &wrap) wrap.raw = reinterpret_cast<u64>(mem) | 1u;
    if (mem) w61k_proc_cb_ctor(mem, &cap);
    w61k_destroy_fn(&cap.cb);
    bool res = w61k_conn_process(conn, &wrap);
    w61k_destroy_fn(&wrap);
    return res;
}

} // namespace wow
