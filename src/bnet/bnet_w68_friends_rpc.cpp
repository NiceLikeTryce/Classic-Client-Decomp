// Wave 68 Tier 1 Battle.net friends / bgs_low / club / rich presence / rpc_connection rebuilds (Batch 3).
// 5 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Uses typed structs with static_assert; minimal pointer casts.
#include "wow/bnet.h"
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

struct BnetStr68c {
    char*        ptr;
    u64          len;
    std::int64_t capBits;
    char         sso[16];
};
static_assert(sizeof(BnetStr68c) == 40, "BnetStr68c size mismatch");

struct BnetPbStrRef68c {
    const char* ptr;
    u64         len;
};

struct BnetFriendItem68c {
    u8               pad00[16];
    u32              hasBits;
    u32              pad14;
    void*            idObj;
    u8               entityBuf[32];
    BnetPbStrRef68c* battletag; // +64
    BnetPbStrRef68c* name;      // +72
};
static_assert(offsetof(BnetFriendItem68c, battletag) == 64, "battletag mismatch");
static_assert(offsetof(BnetFriendItem68c, name) == 72, "name mismatch");

struct BnetFriendList68c {
    u8                  pad00[24];
    BnetFriendItem68c** items;
    i32                 count;
};

struct BnetViewFriendEntry68c {
    i32        id;
    u32        pad04;
    BnetStr68c name;
    BnetStr68c battletag;
    i32        gameFlags;
    u32        pad5C;
};
static_assert(sizeof(BnetViewFriendEntry68c) == 96, "BnetViewFriendEntry68c size mismatch");

struct BnetViewFriendVec68c {
    BnetViewFriendEntry68c* data;
    u64                     size;
    std::int64_t            capBits;
};

struct BnetPendingFofNode68c {
    BnetPendingFofNode68c* next;
    u32                    token;
    u32                    pad0C;
    i32                    reqId;
    u32                    pad14;
    u64                    taggedCb;
};

struct BnetFriendsHost68c {
    u8                     pad00[88];
    u64                    bucketCount;
    BnetPendingFofNode68c** buckets;
    u64                    mapSize;
};
static_assert(offsetof(BnetFriendsHost68c, buckets) == 96, "buckets mismatch");
static_assert(offsetof(BnetFriendsHost68c, mapSize) == 104, "mapSize mismatch");

struct BnetConnectReq68c {
    u8  pad00[16];
    u32 hasBits;
    u32 pad14[5];
    u8  useBindless;
};

struct BnetRpcHdr68c {
    u8  pad00[16];
    u32 hasBits;
    u32 pad14[5];
    u32 token;
};

struct BnetTicketNode68c {
    BnetTicketNode68c* next;
    char*              keyPtr;
    u64                keyLen;
    std::int64_t       keyCapBits;
    u8                 pad20[16];
    u8                 ticket[16];
};

struct BnetTicketMap68c {
    u64 pad00[2];
    u64 count;
};

struct BnetContentReq68c {
    u8  pad00[24];
    u32 program;
    u32 flags;
};

struct BnetRpcConn68c {
    u64   pad00;
    u32   connId;
    i32   state;
    void* transport;
    i32   stateMirror;
    u32   pad1C;
    u8    pad20[136];
    u8    timerQueue[208]; // +168
    u8    tracker[64];     // +376
};
static_assert(offsetof(BnetRpcConn68c, transport) == 16, "transport mismatch");
static_assert(offsetof(BnetRpcConn68c, timerQueue) == 168, "timerQueue mismatch");
static_assert(offsetof(BnetRpcConn68c, tracker) == 376, "tracker mismatch");

struct BnetFnSlot68c {
    u64   fnTag;
    void* fnPtr;
    i32   code;
    u32   pad14;
    void* owner;
};

static inline u32 BnetFnv1a32_68c(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) h = (h ^ static_cast<u8>(*s++)) * 0x01000193u;
    return h;
}

static inline u64 BnetMurmurMix64_68c(u64 x) noexcept {
    x = (x ^ (x >> 33)) * 0xFF51AFD7ED558CCDuLL;
    x = (x ^ (x >> 33)) * 0xC4CEB9FE1A85EC53uLL;
    return x ^ (x >> 33);
}

static inline void BnetStrInit68c(BnetStr68c* s) noexcept {
    s->ptr = s->sso;
    s->len = 0;
    s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    s->sso[0] = '\0';
}

extern "C" {
    void  w68c3_blz_free(void* ptr, const char* tag, i32 align);
    void* w68c3_blz_alloc_file(i32 bytes, i32 heap, const char* file, u32 hash, i32 line);
    void  w68c3_str_reserve(BnetStr68c* s, u64 need);
    void  w68c3_str_ctor_len(BnetStr68c* dst, const char* p, u64 len);
    void  w68c3_fn_move(u64* dst, u64* src);
    void  w68c3_view_vec_reserve(BnetViewFriendVec68c* vec, u64 minCap);
    i32   w68c3_friend_game_flags(void* host, void* entityBuf);
    u8    w68c3_friend_extract_id(void* idObj, i32* outId);

    void  w68c3_init_hdr(i32* guard);
    void  w68c3_init_ftr(i32* guard);
    void  w68c3_atexit(void(*fn)());
    void  w68c3_proc_dtor();
    void  w68c3_conn_dtor();
    void  w68c3_static_str(u16* s, const char* txt, u64 len);
    i32   w68c3_get_id(void* p);
    u32   w68c3_log_level();
    i32   w68c3_sub_level(u32 lvl);
    i32   w68c3_err_code(void* p);
    void  w68c3_log_begin(u8* rec, u32 lvl, void* tag, i32 sev, const char* file, i32 line);
    void* w68c3_log_put(void* rec, const char* txt, u64 len);
    void  w68c3_log_u32(void* rec, u32 v);
    void* w68c3_log_kv(void* rec, const void* kv);
    void* w68c3_log_kv_u32(void* rec, const void* kv);
    void  w68c3_log_kv_str(void* rec, const void* kv);
    void  w68c3_log_end(u8* rec);
    void* w68c3_conn_mgr();
    void  w68c3_hdr_init(BnetRpcHdr68c* hdr);
    void  w68c3_hdr_dtor(BnetRpcHdr68c* hdr);
    void  w68c3_creq_init(BnetConnectReq68c* req);
    void  w68c3_creq_dtor(BnetConnectReq68c* req);
    void  w68c3_send_connect(u32 connId, BnetRpcHdr68c* hdr, BnetConnectReq68c* req);

    void  w68c3_tmap_find(BnetTicketMap68c* map, BnetTicketNode68c*** outPair, const void* key);
    void  w68c3_ticket_dtor(void* ticket);

    u8    w68c3_can_log(const void* ctx, i32 a, i32 b);
    void  w68c3_rp_log_begin(u8* rec, const void* ctx, i32 a, i32 b, const char* file, i32 line, i32 c);
    void  w68c3_rp_log_kv_i32(void* msg, const void* kv);
    void  w68c3_rp_log_kv_str(void* msg, const void* kv);
    void  w68c3_rp_log_end(u8* rec);
    BnetStr68c* w68c3_prog_str(BnetStr68c* out, u32 prog);
    BnetStr68c* w68c3_loc_key(void* req, BnetStr68c* out);
    void  w68c3_http_ctx_init(u8* ctx, void* a5);
    void  w68c3_http_req_init(u8* req);
    void  w68c3_http_req_dtor(u8* req);
    void  w68c3_http_body_init(void* body);
    void  w68c3_http_body_assign(void* body, void* a2);
    void  w68c3_http_send(u8* ctx, u8* req, void* stream, BnetFnSlot68c* cb);
    void  w68c3_rp_on_done();

    void  w68c3_timer_post(void* q, std::int64_t* delay, BnetFnSlot68c* cb);
    void  w68c3_conn_close_cb();
    void  w68c3_tracker_close(void* tracker, u32 connId, u32 reason);
    void  w68c3_conn_notify(BnetRpcConn68c* conn, u32 reason);

    extern void* g_w68c3_defaultFriendId;
    extern const char* g_w68c3_fofNodeTag;
    extern const char* g_w68c3_viewVecTag;
    extern i32   g_w68c3_procGuard;
    extern u16   g_w68c3_procName;
    extern i32   g_w68c3_connGuard;
    extern u16   g_w68c3_connName;
    extern u32   g_w68c3_tlsIndex;
    extern const char* g_w68c3_ticketNodeTag;
    extern u8    g_w68c3_rpLogCtx;
    extern void* g_w68c3_rpObjVtbl;
    extern void* g_w68c3_rpBaseA;
    extern void* g_w68c3_rpBaseB;
    extern void* g_w68c3_rpStreamVtbl;
    extern void* g_w68c3_rpCbVtbl;
    extern const char* g_w68c3_strVecTag;
    extern void* g_w68c3_closeCbVtbl;
}

static inline void BnetStrFree68c(BnetStr68c* s) noexcept {
    if (s->capBits >= 0) w68c3_blz_free(s->ptr, ".D", -6);
}

static inline void BnetStrAssign68c(BnetStr68c* s, const char* p, u64 len) noexcept {
    w68c3_str_reserve(s, len);
    if (len) std::memmove(s->ptr, p, len);
    s->ptr[len] = '\0';
    s->len = len;
}

extern "C" {

// 0x141C05607 (889B) - Battle.net.aurora/include/bgs/low/pb/client/friends_service.pb.h
void BnetFriendsHandleFofResponse(void* hostRaw, void* unused, u32* tokPtr, i32 errCode, void* listRaw) noexcept {
    (void)unused;
    auto* host = static_cast<BnetFriendsHost68c*>(hostRaw);
    if (!host->buckets) return;
    u32 tok = *tokPtr;
    u64 idx = (host->bucketCount - 1) & BnetMurmurMix64_68c(tok);
    BnetPendingFofNode68c** prev = &host->buckets[idx];
    BnetPendingFofNode68c* cur = *prev;
    while (cur && cur->token != tok) {
        prev = &cur->next;
        cur = cur->next;
    }
    if (!cur) return;
    i32 reqId = cur->reqId;
    u64 fnSlot[5]{ 1, 0, 0, 0, 0 };
    w68c3_fn_move(fnSlot, &cur->taggedCb);
    *prev = cur->next;
    if (cur->taggedCb & 1u) w68c3_blz_free(reinterpret_cast<void*>(cur->taggedCb & ~1uLL), nullptr, -6);
    w68c3_blz_free(cur, g_w68c3_fofNodeTag, -6);
    --host->mapSize;

    BnetViewFriendVec68c out{};
    if (!errCode) {
        auto* list = static_cast<BnetFriendList68c*>(listRaw);
        w68c3_view_vec_reserve(&out, static_cast<u64>(list->count));
        for (i32 i = 0; i < list->count; ++i) {
            BnetFriendItem68c* item = list->items[i];
            BnetStr68c sName{}, sTag{};
            BnetStrInit68c(&sName);
            BnetStrInit68c(&sTag);
            i32 gameFlags = w68c3_friend_game_flags(host, item->entityBuf);
            void* idPtr = item->idObj ? item->idObj : *reinterpret_cast<void**>(static_cast<u8*>(g_w68c3_defaultFriendId) + 24);
            i32 fid = 0;
            if (w68c3_friend_extract_id(idPtr, &fid)) {
                if (item->hasBits & 0x10u) BnetStrAssign68c(&sName, item->name->ptr, item->name->len);
                if (item->hasBits & 0x08u) BnetStrAssign68c(&sTag, item->battletag->ptr, item->battletag->len);
                if (out.size == static_cast<u64>(out.capBits & 0x7FFFFFFFFFFFFFFFuLL)) {
                    w68c3_view_vec_reserve(&out, (out.capBits & 0x7FFFFFFFFFFFFFFFuLL) + 1);
                }
                BnetViewFriendEntry68c* dst = &out.data[out.size++];
                dst->id = fid;
                w68c3_str_ctor_len(&dst->name, sName.ptr, sName.len);
                w68c3_str_ctor_len(&dst->battletag, sTag.ptr, sTag.len);
                dst->gameFlags = gameFlags;
            }
            BnetStrFree68c(&sTag);
            BnetStrFree68c(&sName);
        }
    }
    u64 cbAddr = (fnSlot[0] & 1u) ? (fnSlot[0] & ~1uLL) : reinterpret_cast<u64>(fnSlot);
    auto** vtbl = *reinterpret_cast<void***>(cbAddr);
    using InvokeFn = void(__fastcall*)(u64, i32*, BnetViewFriendVec68c*);
    reinterpret_cast<InvokeFn>(vtbl[1])(cbAddr, &reqId, &out);
    for (u64 i = 0; i < out.size; ++i) {
        BnetStrFree68c(&out.data[i].battletag);
        BnetStrFree68c(&out.data[i].name);
    }
    if (out.capBits >= 0) w68c3_blz_free(out.data, g_w68c3_viewVecTag, -6);
    using DtorFn = void(__fastcall*)(u64, u64);
    reinterpret_cast<DtorFn>(vtbl[0])(cbAddr, 0);
    if (fnSlot[0] & 1u) w68c3_blz_free(reinterpret_cast<void*>(fnSlot[0] & ~1uLL), nullptr, -6);
}

// 0x141E51DD0 (736B) - Battle.net.aurora/src/low/core/bgs_low.cpp
void BnetBgsLowOnConnect(u32 connId, u32 token) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";
    auto** tlsSlots = reinterpret_cast<u8**>(__readgsqword(0x58));
    auto* guardLimit = reinterpret_cast<i32*>(tlsSlots[g_w68c3_tlsIndex] + 272);
    if (g_w68c3_procGuard > *guardLimit) {
        w68c3_init_hdr(&g_w68c3_procGuard);
        if (g_w68c3_procGuard == -1) {
            w68c3_static_str(&g_w68c3_procName, "Process", 1);
            w68c3_atexit(w68c3_proc_dtor);
            w68c3_init_ftr(&g_w68c3_procGuard);
        }
    }
    if (w68c3_get_id(&g_w68c3_procName) <= 1 && w68c3_sub_level(w68c3_log_level()) <= 1 && w68c3_log_level()) {
        u8 logRec[304]{};
        w68c3_log_begin(logRec, w68c3_log_level(), &g_w68c3_procName, 1, kFile, 441);
        void* p = logRec + 160;
        p = w68c3_log_put(p, "|event=on_connect|method=OnConnect|connection_id=", 49);
        w68c3_log_u32(p, connId);
        p = w68c3_log_put(p, "|token=", 7);
        w68c3_log_u32(p, token);
        w68c3_log_end(logRec);
    }
    void* mgr = w68c3_conn_mgr();
    auto** mvtbl = *static_cast<void***>(mgr);
    using GetFn = void*(__fastcall*)(void*, u32);
    if (reinterpret_cast<GetFn>(mvtbl[2])(mgr, connId)) {
        BnetRpcHdr68c hdr{};
        w68c3_hdr_init(&hdr);
        hdr.hasBits |= 4u;
        hdr.token = token;
        BnetConnectReq68c req{};
        w68c3_creq_init(&req);
        req.hasBits |= 4u;
        req.useBindless = 1;
        w68c3_send_connect(connId, &hdr, &req);
        w68c3_creq_dtor(&req);
        w68c3_hdr_dtor(&hdr);
    } else if (w68c3_get_id(&g_w68c3_procName) <= 1 && w68c3_sub_level(w68c3_log_level()) <= 1 && w68c3_log_level()) {
        struct Kv { const char* k; const void* v; };
        u8 logRec[304]{};
        w68c3_log_begin(logRec, w68c3_log_level(), reinterpret_cast<void*>(static_cast<u64>(w68c3_err_code(nullptr))), 1, kFile, 451);
        Kv kv1{ "event", "invalid_connection_id" };
        void* p = w68c3_log_kv(logRec, &kv1);
        Kv kv2{ "method", "OnConnect" };
        p = w68c3_log_kv(p, &kv2);
        Kv kv3{ "connection_id", &connId };
        p = w68c3_log_kv_u32(p, &kv3);
        Kv kv4{ "token", &token };
        w68c3_log_kv_u32(p, &kv4);
        w68c3_log_end(logRec);
    }
}

// 0x141BDF5E0 (686B) - Battle.net.aurora/include/bgs/low/pb/client/club_request.pb.h
u8 BnetClubEraseTicket(void* mapRaw, const void* keyRaw) noexcept {
    auto* map = static_cast<BnetTicketMap68c*>(mapRaw);
    BnetTicketNode68c* found = nullptr;
    BnetTicketNode68c** bucket = nullptr;
    BnetTicketNode68c** pair[2]{};
    w68c3_tmap_find(map, reinterpret_cast<BnetTicketNode68c***>(pair), keyRaw);
    found = *reinterpret_cast<BnetTicketNode68c**>(&pair[0]);
    bucket = pair[1];
    if (!found) return 0;
    BnetTicketNode68c** prev = bucket;
    BnetTicketNode68c* cur = *prev;
    while (cur && cur != found) {
        prev = &cur->next;
        cur = cur->next;
    }
    if (cur) {
        w68c3_ticket_dtor(cur->ticket);
        if (cur->keyCapBits >= 0) w68c3_blz_free(cur->keyPtr, ".D", -6);
        BnetTicketNode68c* nxt = cur->next;
        w68c3_blz_free(cur, g_w68c3_ticketNodeTag, -6);
        *prev = nxt;
        --map->count;
    }
    return 1;
}

// 0x141C31FF0 (675B) - WoW/Source/WowBattleNet/AuroraRichPresence.cpp
void BnetRichPresenceOnContentHandle(void* ctxRaw, void* bodyRaw, void* reqRaw, u32* errPtr, void* streamRaw) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraRichPresence.cpp";
    auto* req = static_cast<BnetContentReq68c*>(reqRaw);
    if (*errPtr) {
        if (w68c3_can_log(&g_w68c3_rpLogCtx, 0, 0)) {
            struct Kv { const char* k; const void* v; };
            u8 logRec[400]{};
            w68c3_rp_log_begin(logRec, &g_w68c3_rpLogCtx, 0, 0, kFile, 260, 0);
            void* msg = logRec[364] ? (logRec + 24) : (logRec + 168);
            w68c3_log_put(msg, "Error retrieving content handle.", 32);
            Kv kvCode{ "code", errPtr };
            w68c3_rp_log_kv_i32(msg, &kvCode);
            BnetStr68c sProg{}, sLoc{};
            w68c3_prog_str(&sProg, req->program);
            Kv kvProg{ "program", &sProg };
            w68c3_rp_log_kv_str(msg, &kvProg);
            w68c3_loc_key(req, &sLoc);
            Kv kvLoc{ "localizationKey", &sLoc };
            w68c3_rp_log_kv_str(msg, &kvLoc);
            BnetStrFree68c(&sLoc);
            BnetStrFree68c(&sProg);
            w68c3_rp_log_end(logRec);
        }
        return;
    }
    u8 httpCtx[48]{};
    w68c3_http_ctx_init(httpCtx, streamRaw);
    u8 httpReq[200]{};
    w68c3_http_req_init(httpReq);
    auto* obj = static_cast<u8*>(
        w68c3_blz_alloc_file(216, 11, kFile, BnetFnv1a32_68c(kFile), 270));
    if (obj) {
        std::memset(obj, 0, 216);
        *reinterpret_cast<void**>(obj) = &g_w68c3_rpObjVtbl;
        *reinterpret_cast<void**>(obj + 16) = &g_w68c3_rpBaseA;
        *reinterpret_cast<void**>(obj + 32) = &g_w68c3_rpBaseB;
        *reinterpret_cast<void**>(obj + 144) = &g_w68c3_rpStreamVtbl;
        w68c3_http_body_init(obj + 168);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(obj + 8));
    }
    w68c3_http_body_assign(obj + 168, bodyRaw);
    *reinterpret_cast<u32*>(obj + 208) = req->program;
    *reinterpret_cast<u32*>(obj + 212) = req->flags;
    _InterlockedIncrement(reinterpret_cast<volatile long*>(obj + 8));
    BnetFnSlot68c cb{};
    cb.fnTag = reinterpret_cast<u64>(&g_w68c3_rpCbVtbl);
    cb.fnPtr = reinterpret_cast<void*>(w68c3_rp_on_done);
    cb.owner = ctxRaw;
    w68c3_http_send(httpCtx, httpReq, obj + 32, &cb);
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(obj + 8), -1) == 1) {
        auto** ovtbl = *reinterpret_cast<void***>(obj);
        using DtorFn = void(__fastcall*)(void*, u64);
        reinterpret_cast<DtorFn>(ovtbl[0])(obj, 1);
    }
    w68c3_http_req_dtor(httpReq);
    BnetStrFree68c(reinterpret_cast<BnetStr68c*>(httpCtx));
}

// 0x141F2E1C1 (671B) - Battle.net.aurora/src/low/rpc/rpc_connection.cpp
void BnetRpcCloseConnection(void* connRaw, u8 silent) noexcept {
    static constexpr const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp";
    auto* conn = static_cast<BnetRpcConn68c*>(connRaw);
    if (conn->state == 3) return;
    auto** tlsSlots = reinterpret_cast<u8**>(__readgsqword(0x58));
    auto* guardLimit = reinterpret_cast<i32*>(tlsSlots[g_w68c3_tlsIndex] + 272);
    if (g_w68c3_connGuard > *guardLimit) {
        w68c3_init_hdr(&g_w68c3_connGuard);
        if (g_w68c3_connGuard == -1) {
            w68c3_static_str(&g_w68c3_connName, "C", 1);
            w68c3_atexit(w68c3_conn_dtor);
            w68c3_init_ftr(&g_w68c3_connGuard);
        }
    }
    auto** tvtbl = *static_cast<void***>(conn->transport);
    using GetU32Fn = u32(__fastcall*)(void*);
    using CloseFn = void(__fastcall*)(void*);
    if (w68c3_get_id(&g_w68c3_connName) <= 1 && w68c3_sub_level(w68c3_log_level()) <= 1 && w68c3_log_level()) {
        struct Kv { const char* k; const void* v; };
        u8 logRec[304]{};
        w68c3_log_begin(logRec, w68c3_log_level(), reinterpret_cast<void*>(static_cast<u64>(w68c3_err_code(nullptr))), 1, kFile, 356);
        void* p = w68c3_log_put(logRec + 160, "|event=close_connection|method=CloseConnection", 46);
        Kv kvCls{ "class", "Connection" };
        p = w68c3_log_kv(logRec, &kvCls);
        Kv kvCid{ "connection_id", &conn->connId };
        w68c3_log_kv_u32(static_cast<u8*>(p) + 160, &kvCid);
        u32 tid = reinterpret_cast<GetU32Fn>(tvtbl[5])(conn->transport);
        Kv kvTid{ "transport_id", &tid };
        p = w68c3_log_kv_u32(p, &kvTid);
        u32 err = reinterpret_cast<GetU32Fn>(tvtbl[7])(conn->transport);
        p = w68c3_log_put(static_cast<u8*>(p) + 160, "|error=", 7);
        w68c3_log_u32(p, err);
        w68c3_log_end(logRec);
    }
    reinterpret_cast<CloseFn>(tvtbl[11])(conn->transport);
    conn->state = 3;
    conn->stateMirror = 3;
    if (!silent) {
        std::int64_t delay = 0x7FFFFFFFFFFFFFFFLL;
        BnetFnSlot68c cb{};
        cb.fnTag = reinterpret_cast<u64>(&g_w68c3_closeCbVtbl);
        cb.fnPtr = reinterpret_cast<void*>(w68c3_conn_close_cb);
        cb.code = 1016;
        cb.owner = conn;
        w68c3_timer_post(conn->timerQueue, &delay, &cb);
        if (cb.fnTag & 1u) w68c3_blz_free(reinterpret_cast<void*>(cb.fnTag & ~1uLL), nullptr, -6);
        w68c3_tracker_close(conn->tracker, conn->connId, 1016);
        w68c3_conn_notify(conn, 1016);
    }
}

} // extern "C"

} // namespace wow
