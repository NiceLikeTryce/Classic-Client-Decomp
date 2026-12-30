// Wave 68 Tier 1 Battle.net outbound callbacks / club / bgs_low rebuilds (Batch 2).
// 7 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BnetStr68b {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr68b) == 40, "BnetStr68b size mismatch");

struct BnetErr68b {
    i32         code;
    u32         pad04;
    BnetStr68b  msg;
};

struct BnetPbStrRef68b {
    const char* ptr;
    u64         len;
};

struct BnetAcctRespHdr68b {
    u8              pad00[16];
    u32             hasBits;
    u32             pad14[13];
    u32             status;      // +72
    u32             pad4C[29];
    BnetPbStrRef68b* errMsg;     // +192
};
static_assert(offsetof(BnetAcctRespHdr68b, status) == 72, "status mismatch");
static_assert(offsetof(BnetAcctRespHdr68b, errMsg) == 192, "errMsg mismatch");

struct BnetAcctRespWrap68b {
    u64                 pad00;
    BnetAcctRespHdr68b* body;
    u64                 pad10;
    u64                 reqCtx;
};

struct BnetAcctCbObj68b {
    u64 pad00;
    u64 taggedErrCb; // +8
    u8  pad10[32];
    u64 taggedOkCb;  // +48
};
static_assert(offsetof(BnetAcctCbObj68b, taggedOkCb) == 48, "taggedOkCb mismatch");

struct BnetDynCbWrap68b {
    void** vtbl;
    u64    payload[5];
};
static_assert(sizeof(BnetDynCbWrap68b) == 48, "BnetDynCbWrap68b size mismatch");

struct BnetCbSizeInfo68b {
    u64 size;
    u64 align;
    u8  inPlace;
};

struct BnetClubStrView68b {
    const char* ptr;
    u64         len;
};

struct BnetClubMsg68b {
    u8                  pad00[32];
    BnetClubStrView68b* kindStr;
    i32                 kindCase;
    u32                 pad2C[7];
    u64                 clubId; // +72
};
static_assert(offsetof(BnetClubMsg68b, kindCase) == 40, "kindCase mismatch");
static_assert(offsetof(BnetClubMsg68b, clubId) == 72, "clubId mismatch");

struct BnetInvReq68b {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    void* target;
    void* options;
};

struct BnetInvOpt68b {
    u8  pad00[16];
    u32 hasBits;
    u32 pad14[3];
    u32 value;
};

struct BnetOptStr68b {
    BnetStr68b str;
    u8         hasVal;
};

struct BnetStreamFmt68b {
    u8  pad00[112];
    u8  started;
};

struct BnetConnId68b {
    u32 id;
    u32 pad04[3];
    u64 serviceHash;
    u64 token;
};

static inline u32 BnetFnv1a32_68b(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline void BnetStrInit68b(BnetStr68b* s) noexcept {
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    s->sso[0] = '\0';
}

extern "C" {
    void  w68b2_blz_free(void* ptr, const char* tag, i32 align);
    void* w68b2_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void* w68b2_blz_alloc_tag(i32 bytes, i32 heap, const char* tag, u32 hash, i32 line, i32 extra);
    void  w68b2_str_reserve(BnetStr68b* s, u64 need);
    void  w68b2_str_ctor_len(BnetStr68b* dst, const char* p, u64 len);
    void  w68b2_err_init(BnetErr68b* out, u32 code);
    void  w68b2_acct_ctx_init_a(u8* buf);
    void  w68b2_acct_ctx_dtor_a(u8* buf);
    void  w68b2_acct_ctx_init_b(u8* buf);
    void  w68b2_acct_ctx_dtor_b(u8* buf);

    void* w68b2_rpc_get_mgr();
    u32   w68b2_rpc_make_token(void* svc, void* cb);
    void  w68b2_hdr_init(u8* hdr);
    void  w68b2_hdr_fill(u32 tok, void* vtblPtr, void* req, u8* hdr);
    void  w68b2_hdr_send(u32 connId, u8* hdr, void* ctx);
    void  w68b2_hdr_dtor(u8* hdr);

    BnetClubMsg68b* w68b2_club_find(void* mgr, u64 clubId);
    u8    w68b2_feature_on(const void* flag);
    void* w68b2_bnet_mgr();
    void  w68b2_bnet_prep(void* bnet, void* out12, u64 clubId);
    void  w68b2_inv_req_init(BnetInvReq68b* req);
    void  w68b2_inv_req_dtor(BnetInvReq68b* req);
    void* w68b2_id_extract(void* idRaw);
    void* w68b2_club_state_mgr();
    u8    w68b2_club_can_inv(void* stateMgr, i32* id);
    void  w68b2_notify_inv_res(u8 code, u8 flag, u8 err);
    void* w68b2_inv_target_ctor(void* mem);
    void  w68b2_inv_target_copy(void* dst, void* src);
    void* w68b2_inv_opt_ctor(void* mem);
    void* w68b2_club_get_ctx(i32* id, u8 flag, void* opt);
    void  w68b2_bnet_send_inv(void* bnet, void* tokId, u64 clubId, i32 zero, BnetInvReq68b* req, void* ctx, void* clubIdPtr);

    u32   w68b2_os_get_env(const char* name, const char* def, i32 flags, char* out, i32 cap);

    void  w68b2_stream_put_ch(void* stream, char ch);
    void* w68b2_stream_put_key(void* stream, const void* kv);

    void* w68b2_bgs_conn_mgr();
    u8    w68b2_bgs_try_a(void* conn, BnetConnId68b* cid);
    u8    w68b2_bgs_try_b(void* svc, BnetConnId68b* cid);
    void  w68b2_bgs_ctx_init(u8* buf48);
    void  w68b2_bgs_ctx_dtor(u8* buf48);
    u32   w68b2_bgs_get_id(void* obj);
    u8    w68b2_bgs_find_err(u32 id, u64 tok, u8* buf48);
    void  w68b2_bgs_dispatch_err(void* conn, u8* buf48);
    u32   w68b2_bgs_log_level();
    i32   w68b2_bgs_sub_level(u32 lvl);
    i32   w68b2_bgs_err_code(void* p);
    void  w68b2_bgs_log_begin(u8* rec, u32 lvl, i32 code, i32 sev, const char* file, i32 line);
    void* w68b2_bgs_log_kv(void* rec, const void* kv);
    void  w68b2_bgs_log_cid(void* rec, const void* kv);
    void  w68b2_bgs_log_end(u8* rec);
    void  w68b2_bgs_static_str(u16* s, const char* txt, u64 len);
    i32   w68b2_init_hdr(i32* guard);
    void  w68b2_init_ftr(i32* guard);
    void  w68b2_atexit(void(*fn)());
    void  w68b2_process_dtor();

    extern void* g_w68b2_guCbVtbl;
    extern void* g_w68b2_guHdrVtbl;
    extern u8    g_w68b2_invFeatureFlag;
    extern void* g_w68b2_invDefaultParent;
    extern const char* g_w68b2_envKey;
    extern const char* g_w68b2_envFallback;
    extern i32   g_w68b2_procGuard;
    extern u16   g_w68b2_procName;
    extern u32   g_w68b2_tlsIndex;
}

static inline void BnetStrFree68b(BnetStr68b* s) noexcept {
    if (s->capBits >= 0) w68b2_blz_free(s->ptr, ".D", -6);
}

static inline u64 BnetUnwrapTagged68b(u64* slot) noexcept {
    return (*slot & 1u) ? (*slot & ~1uLL) : reinterpret_cast<u64>(slot);
}

static void HandleAccountOutboundCb(void* cbRaw, void* respWrapRaw, u8 useVariantB) noexcept {
    auto* cb = static_cast<BnetAcctCbObj68b*>(cbRaw);
    auto* wrap = static_cast<BnetAcctRespWrap68b*>(respWrapRaw);
    u8 ctx[64]{};
    if (useVariantB) w68b2_acct_ctx_init_b(ctx);
    else w68b2_acct_ctx_init_a(ctx);

    bool callErr = true;
    if (!wrap->body->status) {
        u64 okAddr = BnetUnwrapTagged68b(&cb->taggedOkCb);
        auto** vtbl = *reinterpret_cast<void***>(okAddr);
        using OkFn = u8(__fastcall*)(u64, u64*, u8*);
        u64 reqCtx = wrap->reqCtx;
        if (reinterpret_cast<OkFn>(vtbl[1])(okAddr, &reqCtx, ctx)) {
            callErr = true;
        } else {
            BnetErr68b err{};
            w68b2_err_init(&err, 3008);
            u64 errAddr = BnetUnwrapTagged68b(&cb->taggedErrCb);
            auto** evtbl = *reinterpret_cast<void***>(errAddr);
            using ErrFn = void(__fastcall*)(u64, BnetErr68b*, u8*);
            reinterpret_cast<ErrFn>(evtbl[1])(errAddr, &err, ctx);
            BnetStrFree68b(&err.msg);
            callErr = false;
        }
    }
    if (callErr) {
        BnetErr68b err{};
        w68b2_err_init(&err, wrap->body->status);
        if (wrap->body->hasBits & 0x40000u) {
            const BnetPbStrRef68b* src = wrap->body->errMsg;
            w68b2_str_reserve(&err.msg, src->len);
            if (src->len) std::memcpy(err.msg.ptr, src->ptr, src->len);
            err.msg.ptr[src->len] = '\0';
            err.msg.len = src->len;
        }
        BnetErr68b outErr{};
        outErr.code = err.code;
        w68b2_str_ctor_len(&outErr.msg, err.msg.ptr, err.msg.len);
        u64 errAddr = BnetUnwrapTagged68b(&cb->taggedErrCb);
        auto** evtbl = *reinterpret_cast<void***>(errAddr);
        using ErrFn = void(__fastcall*)(u64, BnetErr68b*, u8*);
        reinterpret_cast<ErrFn>(evtbl[1])(errAddr, &outErr, ctx);
        BnetStrFree68b(&outErr.msg);
        BnetStrFree68b(&err.msg);
    }
    if (useVariantB) w68b2_acct_ctx_dtor_b(ctx);
    else w68b2_acct_ctx_dtor_a(ctx);
}

extern "C" {

// 0x141EC8F8C (825B) - Battle.net.aurora/src/low/protobuf_api/outbound/account_service_outbound_cb.cpp
void BnetAccountOutboundCbA(void* cbRaw, void* respWrapRaw) noexcept {
    HandleAccountOutboundCb(cbRaw, respWrapRaw, 0);
}

// 0x141EC942C (824B) - Battle.net.aurora/src/low/protobuf_api/outbound/account_service_outbound_cb.cpp
void BnetAccountOutboundCbB(void* cbRaw, void* respWrapRaw) noexcept {
    HandleAccountOutboundCb(cbRaw, respWrapRaw, 1);
}

// 0x141EB4D7C (821B) - Battle.net.aurora/src/low/protobuf_api/outbound/game_utilities_service_outbound_cb.cpp
void BnetGameUtilitiesOutboundCall(u32 connId, void* ctx, u64 cbSlotAddr, void* req) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\protobuf_api\\outbound\\game_utilities_service_outbound_cb.cpp";
    auto* cbSlot = reinterpret_cast<u64*>(cbSlotAddr);
    void* mgr = w68b2_rpc_get_mgr();
    auto** mvtbl = *static_cast<void***>(mgr);
    using GetConnFn = void*(__fastcall*)(void*, u32);
    void* conn = reinterpret_cast<GetConnFn>(mvtbl[2])(mgr, connId);
    u32 errCode = 0;
    if (!conn) {
        errCode = 3027;
    } else {
        auto** cvtbl = *static_cast<void***>(conn);
        using GetSvcFn = void*(__fastcall*)(void*);
        using ReadyFn = u8(__fastcall*)(void*);
        void* svc = reinterpret_cast<GetSvcFn>(cvtbl[0])(conn);
        if (!svc) errCode = 1900;
        else if (!reinterpret_cast<ReadyFn>(cvtbl[1])(conn)) errCode = 3021;
        else {
            auto* dyn = static_cast<BnetDynCbWrap68b*>(
                w68b2_blz_alloc_file(48, 11, kFile, BnetFnv1a32_68b(kFile), 107));
            if (dyn) {
                dyn->vtbl = &g_w68b2_guCbVtbl;
                dyn->payload[0] = 1;
                u64 srcAddr = BnetUnwrapTagged68b(cbSlot);
                if (srcAddr) {
                    auto** svtbl = *reinterpret_cast<void***>(srcAddr);
                    using SizeFn = void(__fastcall*)(u64, BnetCbSizeInfo68b*);
                    using CloneFn = void(__fastcall*)(u64, void*);
                    BnetCbSizeInfo68b si{};
                    reinterpret_cast<SizeFn>(svtbl[2])(srcAddr, &si);
                    void* dst = dyn->payload;
                    if (!(si.inPlace && si.size <= 0x28 && si.align <= 8)) {
                        dst = w68b2_blz_alloc_tag(static_cast<i32>(si.size), 11, nullptr, 0, -6, 0);
                        if (dst != dyn->payload) dyn->payload[0] = reinterpret_cast<u64>(dst) | 1u;
                    }
                    reinterpret_cast<CloneFn>(svtbl[4])(srcAddr, dst);
                }
            }
            u32 tok = w68b2_rpc_make_token(svc, dyn);
            u8 hdr[208]{};
            w68b2_hdr_init(hdr);
            w68b2_hdr_fill(tok, &g_w68b2_guHdrVtbl, req, hdr);
            w68b2_hdr_send(connId, hdr, ctx);
            w68b2_hdr_dtor(hdr);
            return;
        }
    }
    BnetErr68b err{};
    w68b2_err_init(&err, errCode);
    u64 addr = BnetUnwrapTagged68b(cbSlot);
    auto** evtbl = *reinterpret_cast<void***>(addr);
    using ErrFn = void(__fastcall*)(u64, BnetErr68b*);
    reinterpret_cast<ErrFn>(evtbl[1])(addr, &err);
    BnetStrFree68b(&err.msg);
}

// 0x14192FE85 (803B) - Battle.net.aurora/include/bgs/low/pb/client/club_invitation.pb.h
void BnetClubSendGroupInvitation(void* mgr, u64 clubId, i32 targetId) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_invitation.pb.h";
    BnetClubMsg68b* club = w68b2_club_find(mgr, clubId);
    if (!club) {
        w68b2_notify_inv_res(18, 1, 0);
        return;
    }
    bool isGroup = false;
    if (club->kindCase == 16974 && club->kindStr && club->kindStr->len == 5 &&
        std::memcmp(club->kindStr->ptr, "group", 5) == 0) {
        isGroup = true;
    }
    if (!isGroup || !w68b2_feature_on(&g_w68b2_invFeatureFlag)) {
        w68b2_notify_inv_res(18, 1, isGroup ? 0 : 3);
        return;
    }
    void* bnet = w68b2_bnet_mgr();
    u8 tokBuf[12]{};
    w68b2_bnet_prep(bnet, tokBuf, clubId);
    BnetInvReq68b req{};
    w68b2_inv_req_init(&req);
    void* targetObj = w68b2_id_extract(&targetId);
    auto* idSlot = reinterpret_cast<i32**>(static_cast<u8*>(targetObj) + 24);
    i32* innerId = *idSlot ? *idSlot : *reinterpret_cast<i32**>(static_cast<u8*>(g_w68b2_invDefaultParent) + 24);
    i32 key = innerId[6];
    if (!w68b2_club_can_inv(w68b2_club_state_mgr(), &key)) {
        w68b2_inv_req_dtor(&req);
        w68b2_notify_inv_res(18, 1, 0);
        return;
    }
    req.hasBits |= 1u;
    if (!req.target) {
        void* mem = w68b2_blz_alloc_file(40, 11, kFile, BnetFnv1a32_68b(kFile), 1052);
        req.target = mem ? w68b2_inv_target_ctor(mem) : nullptr;
    }
    w68b2_inv_target_copy(req.target, targetObj);
    req.hasBits |= 2u;
    if (!req.options) {
        void* mem = w68b2_blz_alloc_file(40, 11, kFile, BnetFnv1a32_68b(kFile), 1093);
        req.options = mem ? w68b2_inv_opt_ctor(mem) : nullptr;
    }
    auto* opt = static_cast<BnetInvOpt68b*>(req.options);
    opt->hasBits |= 1u;
    opt->value = 4;
    void* bnet2 = w68b2_bnet_mgr();
    void* ctx = w68b2_club_get_ctx(&key, 1, nullptr);
    w68b2_bnet_send_inv(bnet2, w68b2_id_extract(tokBuf), clubId, 0, &req, ctx, &club->clubId);
    w68b2_inv_req_dtor(&req);
}

// 0x141BF9100 (802B) - Battle.net.aurora/include/bgs/low/pb/client/account_service.pb.h
void* BnetAccountReadEnvString(void* unused, void* outOptRaw) noexcept {
    (void)unused;
    auto* outOpt = static_cast<BnetOptStr68b*>(outOptRaw);
    char buf[512]{};
    if (w68b2_os_get_env(g_w68b2_envKey, g_w68b2_envFallback, 0, buf, 512)) {
        u64 len = std::strlen(buf);
        BnetStr68b tmp{};
        BnetStrInit68b(&tmp);
        w68b2_str_reserve(&tmp, len);
        if (len) std::memcpy(tmp.ptr, buf, len);
        tmp.ptr[len] = '\0';
        tmp.len = len;
        outOpt->hasVal = 1;
        outOpt->str = tmp;
        if (tmp.capBits < 0) {
            outOpt->str.ptr = outOpt->str.sso;
            std::memcpy(outOpt->str.sso, tmp.sso, 16);
        }
    } else {
        outOpt->hasVal = 0;
    }
    return outOpt;
}

// 0x141BB1940 (786B) - WoW/Source/WowBattleNet/IBattleNet.cpp
void* BnetFormatU64KvPair(void* streamRaw, const void* kvRaw) noexcept {
    auto* stream = static_cast<BnetStreamFmt68b*>(streamRaw);
    if (stream->started) w68b2_stream_put_ch(stream, ' ');
    else stream->started = 1;
    void* s = w68b2_stream_put_key(stream, kvRaw);
    w68b2_stream_put_ch(s, '=');
    w68b2_stream_put_ch(s, '"');
    char numBuf[32]{};
    const auto* kv = static_cast<const u64* const*>(kvRaw);
    i32 n = std::snprintf(numBuf, 24, "%llu", static_cast<unsigned long long>(*kv[1]));
    if (n > 0) {
        auto** vtblPtr = *reinterpret_cast<std::int32_t***>(s);
        i32 off = (*vtblPtr)[1];
        auto* state = reinterpret_cast<u8*>(s) + off;
        auto* flags = reinterpret_cast<u32*>(state + 16);
        if (*flags) {
            *flags |= 1u;
        } else {
            void* bufObj = *reinterpret_cast<void**>(state + 8);
            auto** bvtbl = *static_cast<void***>(bufObj);
            using WriteFn = std::int64_t(__fastcall*)(void*, const char*, std::int64_t);
            if (reinterpret_cast<WriteFn>(bvtbl[10])(bufObj, numBuf, n) != n) {
                *flags |= 1u;
            }
        }
    }
    w68b2_stream_put_ch(s, '"');
    return s;
}

// 0x141E51890 (742B) - Battle.net.aurora/src/low/core/bgs_low.cpp
u8 BnetBgsLowInternalGlobalHandler(void* cidRaw, u64 fallbackSlotAddr) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";
    auto* cid = static_cast<BnetConnId68b*>(cidRaw);
    auto* fallbackSlot = reinterpret_cast<u64*>(fallbackSlotAddr);
    void* mgr = w68b2_bgs_conn_mgr();
    auto** mvtbl = *static_cast<void***>(mgr);
    using GetConnFn = void*(__fastcall*)(void*, u32);
    void* conn = reinterpret_cast<GetConnFn>(mvtbl[2])(mgr, cid->id);
    if (conn) {
        if (w68b2_bgs_try_a(conn, cid)) return 1;
        auto** cvtbl = *static_cast<void***>(conn);
        using GetSvcFn = void*(__fastcall*)(void*);
        void* svc = reinterpret_cast<GetSvcFn>(cvtbl[0])(conn);
        if (svc && w68b2_bgs_try_b(svc, cid)) return 1;
        u64 fb = BnetUnwrapTagged68b(fallbackSlot);
        auto** fvtbl = *reinterpret_cast<void***>(fb);
        using FbFn = u8(__fastcall*)(u64, BnetConnId68b*);
        u8 res = reinterpret_cast<FbFn>(fvtbl[1])(fb, cid);
        if (cid->serviceHash == 0x6544699180000004uLL) {
            u8 errCtx[48]{};
            w68b2_bgs_ctx_init(errCtx);
            u32 objId = w68b2_bgs_get_id(conn);
            if (w68b2_bgs_find_err(objId, cid->token, errCtx)) {
                w68b2_bgs_dispatch_err(conn, errCtx);
            }
            w68b2_bgs_ctx_dtor(errCtx);
        }
        return res;
    }

    auto** tlsSlots = reinterpret_cast<u8**>(__readgsqword(0x58));
    auto* guardLimit = reinterpret_cast<i32*>(tlsSlots[g_w68b2_tlsIndex] + 272);
    if (g_w68b2_procGuard > *guardLimit) {
        w68b2_init_hdr(&g_w68b2_procGuard);
        if (g_w68b2_procGuard == -1) {
            w68b2_bgs_static_str(&g_w68b2_procName, "Process", 1);
            w68b2_atexit(w68b2_process_dtor);
            w68b2_init_ftr(&g_w68b2_procGuard);
        }
    }
    if (static_cast<i32>(w68b2_bgs_get_id(&g_w68b2_procName)) <= 1) {
        u32 lvl = w68b2_bgs_log_level();
        if (w68b2_bgs_sub_level(lvl) <= 1 && w68b2_bgs_log_level()) {
            struct Kv { const char* k; const void* v; };
            i32 ec = w68b2_bgs_err_code(nullptr);
            u32 l2 = w68b2_bgs_log_level();
            u8 logRec[304]{};
            w68b2_bgs_log_begin(logRec, l2, ec, 1, kFile, 397);
            Kv kv1{ "event", "invalid_connection_id" };
            void* p = w68b2_bgs_log_kv(logRec, &kv1);
            Kv kv2{ "method", "InternalGlobalHandler" };
            p = w68b2_bgs_log_kv(p, &kv2);
            Kv kv3{ "connection_id", cid };
            w68b2_bgs_log_cid(p, &kv3);
            w68b2_bgs_log_end(logRec);
        }
    }
    u64 fb = BnetUnwrapTagged68b(fallbackSlot);
    auto** fvtbl = *reinterpret_cast<void***>(fb);
    using FbFn = u8(__fastcall*)(u64, BnetConnId68b*);
    return reinterpret_cast<FbFn>(fvtbl[1])(fb, cid);
}

} // extern "C"

} // namespace wow
