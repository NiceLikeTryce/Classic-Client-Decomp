// Tier 1 bnet module (batch 2): rpc_connection DecodeRequestMessage,
// club_core UpdateClubState, and IBattleNet SubRegionList handler.
// Uses include/wow/bnet.h and include/wow/stub.h (exact 1-to-1 ABI).
#include "wow/bnet.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

struct BnetSmallStr2 {
    char* ptr;     // +0x00
    u64   len;     // +0x08
    u64   capBits; // +0x10
    char  sso[16]; // +0x18
};
static_assert(sizeof(BnetSmallStr2) == 40, "BnetSmallStr2 size mismatch");

struct BnetOptStr2 {
    char* ptr;       // +0x00
    u64   len;       // +0x08
    u64   capBits;   // +0x10
    u8    pad18[16]; // +0x18
    bool  hasVal;    // +0x28
    u8    pad29[7];  // +0x29
};
static_assert(offsetof(BnetOptStr2, hasVal) == 40, "BnetOptStr2::hasVal offset mismatch");

struct BnetOptI32 {
    i32  val;    // +0x00
    bool hasVal; // +0x04
};
static_assert(offsetof(BnetOptI32, hasVal) == 4, "BnetOptI32::hasVal offset mismatch");

struct BnetRpcReqCtx {
    u32   connectionId; // +0x00
    u32   pad04;        // +0x04
    void* header;       // +0x08
    void* methodType;   // +0x10
    void* selfPtr;      // +0x18
    void* connPtr;      // +0x20
    u32   serviceHash;  // +0x28
    u32   methodId;     // +0x2C
};
static_assert(sizeof(BnetRpcReqCtx) == 48, "BnetRpcReqCtx size mismatch");

struct BnetRpcMethodDesc {
    u8    pad00[40];  // +0x00
    void* msgType;    // +0x28
    u32   methodKind; // +0x30
    u32   pad34;      // +0x34
};
static_assert(offsetof(BnetRpcMethodDesc, methodKind) == 0x30, "BnetRpcMethodDesc::methodKind offset mismatch");

struct BnetRpcHdrView {
    u8  pad00[28];    // +0x00
    u32 methodId;     // +0x1C
    u8  pad20[8];     // +0x20
    u32 token;        // +0x28
    u8  pad2C[124];   // +0x2C
    u32 serviceHash;  // +0xA8
};
static_assert(offsetof(BnetRpcHdrView, serviceHash) == 0xA8, "BnetRpcHdrView::serviceHash offset mismatch");

struct BnetClubStateView {
    u8             pad00[32];  // +0x00
    BnetSmallStr2* clubType;   // +0x20
    u32            uniqueId;   // +0x28
    u8             pad2C[28];  // +0x2C
    BnetSmallStr2  name;       // +0x48
    BnetSmallStr2  shortName;  // +0x70
    BnetSmallStr2  desc;       // +0x98
    u8             padC0[24];  // +0xC0
    BnetSmallStr2* broadcast;  // +0xD8
    u8             padE0[40];  // +0xE0
    i32            avatarId;   // +0x108
};
static_assert(offsetof(BnetClubStateView, avatarId) == 0x108, "BnetClubStateView::avatarId offset mismatch");

struct BnetClubStateAvatar {
    u8  pad00[16]; // +0x00
    u32 hasBits;   // +0x10
    u32 pad14;     // +0x14
    i32 avatarId;  // +0x18
};

struct BnetClubStateBroadcast {
    u8             pad00[16]; // +0x00
    u32            hasBits;   // +0x10
    u32            pad14;     // +0x14
    BnetSmallStr2* text;      // +0x18
};

struct BnetClubStateOpts {
    u8                      pad00[16];  // +0x00
    u32                     hasBits;    // +0x10
    u8                      pad14[28];  // +0x14
    BnetSmallStr2*          name;       // +0x30
    BnetSmallStr2*          desc;       // +0x38
    BnetClubStateBroadcast* broadcast;  // +0x40
    BnetClubStateAvatar*    avatar;     // +0x48
    u8                      pad50[8];   // +0x50
    BnetSmallStr2*          shortName;  // +0x58
    u8                      pad60[32];  // +0x60
};
static_assert(sizeof(BnetClubStateOpts) == 128, "BnetClubStateOpts size mismatch");

struct BnetSubRegionLogRec {
    u8  pad00[24];       // +0x00
    u8  altStream[144];  // +0x18
    u8  mainStream[148]; // +0xA8
    i32 useAlt;          // +0x13C
    u8  pad140[88];      // +0x140
};
static_assert(offsetof(BnetSubRegionLogRec, useAlt) == 316, "BnetSubRegionLogRec::useAlt offset mismatch");

struct BnetRpcConnObj {
    u8    pad00[8];      // +0x00
    u32   connectionId;  // +0x08
    u32   pad0C;         // +0x0C
    void* serviceMgr;    // +0x10
    u8    pad18[48];     // +0x18
    u8    services[56];  // +0x48
    u8    tokens[280];   // +0x80
    void* metricsRef;    // +0x198
};
static_assert(offsetof(BnetRpcConnObj, services) == 0x48, "BnetRpcConnObj::services offset mismatch");
static_assert(offsetof(BnetRpcConnObj, tokens) == 0x80, "BnetRpcConnObj::tokens offset mismatch");
static_assert(offsetof(BnetRpcConnObj, metricsRef) == 0x198, "BnetRpcConnObj::metricsRef offset mismatch");

static __forceinline u32 w58d_fnv1a_tail(const char* srcFilePath) noexcept {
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

extern "C" {
    void* w58d_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept;        // 0x14020ACE0
    void  w58d_smem_free_tag(void* p, const char* tag, u32 lineTag) noexcept;                         // 0x14020BD90
    void  w58d_smem_free_sized(void* p, size_t sz) noexcept;                                          // 0x14020AE60
    void* w58d_ref_get(void* ref) noexcept;                                                           // 0x140228F80
    void  w58d_str_reserve(void* s, u64 len) noexcept;                                                // 0x1401FF710
    void  w58d_str_assign(void* s, const char* src, u64 len) noexcept;                                // 0x140200F20
    void  w58d_memcpy(void* dst, const void* src, u64 len) noexcept;                                  // 0x1404FFE30
    bool  w58d_str_ne(const void* a, const void* b) noexcept;                                         // 0x140391800

    // RPC connection helpers
    void* w58d_rpc_find_svc(void* map, u32 hash) noexcept;                                            // 0x141F2FD30
    void* w58d_rpc_find_method(void* svc, u32 methodId) noexcept;                                     // 0x141F59CE0
    void* w58d_rpc_ctx_ctor(void* mem, void* msgRef) noexcept;                                        // 0x141F5A400
    void  w58d_rpc_send_err(void* conn, const void* hdr, u32 code) noexcept;                          // 0x141F31930
    void  w58d_rpc_get_observers(void* outMap, void* srcMap, void* tmp) noexcept;                     // 0x141F2BDF0
    void  w58d_rpc_free_observers(void* map) noexcept;                                                // 0x141F2C9F0
    int   w58d_rpc_log_level(void* logger) noexcept;                                                  // 0x1403AAA90
    u32   w58d_rpc_get_log_ctx() noexcept;                                                            // 0x141F2AD10
    int   w58d_rpc_ctx_level(u32 ctx) noexcept;                                                       // 0x141F78DE0
    void* w58d_rpc_get_logger(u32 ctx) noexcept;                                                      // 0x141F2FDD0
    void  w58d_rpc_log_begin(void* rec, u32 ctx, void* logger, int lvl, const char* file, int line) noexcept; // 0x141F78380
    void* w58d_rpc_stream_write(void* stream, const char* s, u64 len) noexcept;                       // 0x1402B0D60
    void* w58d_rpc_log_kv_str(void* rec, const void* pair) noexcept;                                  // 0x141E4E230
    void* w58d_rpc_log_kv_u32(void* rec, const void* pair) noexcept;                                  // 0x141E4E3A0
    void* w58d_rpc_log_kv_type(void* rec, const void* pair) noexcept;                                 // 0x141F2B740
    void  w58d_rpc_log_kv_hdr(void* stream, const void* pair) noexcept;                               // 0x141E4DDD0
    void  w58d_rpc_dump_hdr(void* stream, const void* hdr) noexcept;                                  // 0x141F79660
    void  w58d_rpc_log_end(void* rec) noexcept;                                                       // 0x141F78560

    // Club update helpers
    bool  w58d_cvar_enabled(void* cvar) noexcept;                                                     // 0x1409946F0
    void  w58d_club_text_init(void* buf) noexcept;                                                    // 0x14191B2A0
    int   w58d_club_validate_text(int a, u8 kind, const void* inStr, void* outStr, int field) noexcept; // 0x141931750
    void  w58d_club_state_opts_ctor(void* opts) noexcept;                                             // 0x141DD8A10
    void  w58d_club_state_opts_dtor(void* opts) noexcept;                                             // 0x141DDA130
    void* w58d_club_attr_ctor(void* mem) noexcept;                                                    // 0x141DD8470
    void* w58d_club_desc_ctor(void* mem) noexcept;                                                    // 0x141DD8B30
    void* w58d_get_club_mgr() noexcept;                                                               // 0x141BB3330
    void  w58d_club_build_id(void* mgr, void* outId, u64 clubId) noexcept;                            // 0x141BDA3C0
    int   w58d_club_get_role(void* clubId) noexcept;                                                  // 0x141BC6B00
    void  w58d_club_send_update(void* mgr, int role, u64 clubId, u8 kind, void* opts) noexcept;       // 0x141BE5200

    // SubRegionList helpers
    void  w58d_bnet_trace(const char* label) noexcept;                                                // 0x141BB3340
    bool  w58d_bnet_log_enabled(void* logger, u64 a, u64 b) noexcept;                                 // 0x141C5B710
    void  w58d_bnet_log_open(void* rec, void* logger, int a, int b, const char* file, int line, int c) noexcept; // 0x141C49230
    void  w58d_bnet_log_kv_code(void* stream, const void* pair) noexcept;                             // 0x140A041B0
    void  w58d_bnet_log_kv_cnt(void* stream, const void* pair) noexcept;                              // 0x141BB1940
    void  w58d_bnet_log_kv_cnt2(void* stream, const void* pair) noexcept;                             // 0x141BACA50
    void  w58d_bnet_log_close(void* rec) noexcept;                                                    // 0x141C5B2F0
    bool  w58d_bnet_has_realm_cache() noexcept;                                                       // 0x141C5A820
    void  w58d_bnet_retry_subregions() noexcept;                                                      // 0x141BBB1A0
    void  w58d_bnet_report_err(const void* err) noexcept;                                             // 0x141BB3B70
    void  w58d_bnet_vec_copy(void* dst, const void* src) noexcept;                                    // 0x1411E7E00
    void  w58d_bnet_cache_dtor(void* p) noexcept;                                                     // 0x141C59A80
    void  w58d_bnet_clear_realms() noexcept;                                                          // 0x141C5A3B0
    void  w58d_bnet_clear_map1(void* m) noexcept;                                                     // 0x141BBD7D0
    void  w58d_bnet_clear_map2(void* m) noexcept;                                                     // 0x141BBD6E0
    u8*   w58d_bnet_get_settings() noexcept;                                                          // 0x1402BB7B0
    void  w58d_bnet_req_realms(void* conn, void* region, void* opts, void* cb) noexcept;              // 0x141C2C770
    void  w58d_bnet_req_lastchars(void* conn, void* region, void* opts, void* cb) noexcept;           // 0x141C2C3F0

    // Globals & vtables
    extern u8    g_w58d_rpc_logger[16];                                                               // 0x14329D878
    extern u8    g_w58d_cvar_club[8];                                                                 // 0x142BBFE88
    extern void* g_w58d_empty_pb_str;                                                                 // 0x142CB1008
    extern u8    g_w58d_bnet_logger[8];                                                               // 0x143254C48
    extern i32   g_w58d_subregion_token;                                                              // 0x143255948
    extern u8*   g_w58d_subregions;                                                                   // 0x143254CA0
    extern u64   g_w58d_subregion_count;                                                              // 0x143254CA8
    extern void* g_w58d_realm_cache;                                                                  // 0x143255940
    extern void* g_w58d_auth_info;                                                                    // 0x143254C10
    extern void* g_w58d_bnet_conn;                                                                    // 0x143254F88
    extern u8    g_w58d_map1[8];                                                                      // 0x142BCC8F0
    extern u8    g_w58d_map2[8];                                                                      // 0x142BCC8D0
    extern i32   g_w58d_realm_flag;                                                                   // 0x14325507C
    extern void* g_w58d_realm_opts;                                                                   // 0x142BCC808
    extern void* g_w58d_vt_realm_cb;                                                                  // 0x142834E70
    extern void* g_w58d_vt_lastchar_cb;                                                               // 0x142834EA0
    extern void  w58d_cb_realm() noexcept;                                                            // 0x141BB8740
    extern void  w58d_cb_lastchar() noexcept;                                                         // 0x141BB68F0
}

static __forceinline void w58d_destroy_cb(void** cbSlot) noexcept {
    uintptr_t raw = reinterpret_cast<uintptr_t>(*cbSlot);
    void* target = (raw & 1u) ? reinterpret_cast<void*>(raw & ~uintptr_t(1)) : cbSlot;
    if (!target) return;
    auto** vtbl = *reinterpret_cast<void***>(target);
    reinterpret_cast<void(*)(void*, u32)>(vtbl[0])(target, 0);
    if (raw & 1u) w58d_smem_free_tag(target, nullptr, 0xFFFFFFFAu);
}

extern "C" {

// 0x141F2EAD0 (2615B)
void BnetRpcDecodeRequestMessage(BnetRpcConnObj* conn, void* handlerSlot, void* msgRef) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp";
    auto* hdr = static_cast<BnetRpcHdrView*>(w58d_ref_get(msgRef));
    u32 svcHash = hdr->serviceHash;
    u32 methodId = hdr->methodId;
    void* svc = w58d_rpc_find_svc(conn->services, svcHash);
    auto* method = svc ? static_cast<BnetRpcMethodDesc*>(w58d_rpc_find_method(svc, methodId)) : nullptr;

    auto logHdrErr = [&](int lvl, int line, const char* evName) {
        if (w58d_rpc_log_level(g_w58d_rpc_logger) > lvl) return;
        u32 ctx = w58d_rpc_get_log_ctx();
        if (w58d_rpc_ctx_level(ctx) > lvl || !ctx) return;
        u8 rec[160 + 192]{};
        w58d_rpc_log_begin(rec, ctx, w58d_rpc_get_logger(0), lvl, kFile, line);
        void* s = rec + 160;
        w58d_rpc_stream_write(s, "|", 1);
        w58d_rpc_stream_write(s, "event", 5);
        w58d_rpc_stream_write(s, "=", 1);
        w58d_rpc_stream_write(s, evName, std::strlen(evName));
        const void* cl[2] = {"class", "rpc::Connection"};
        const void* md[2] = {"method", "DecodeRequestMessage"};
        const void* sh[2] = {"serviceHash", &svcHash};
        const void* hd[2] = {"header", hdr};
        void* r = w58d_rpc_log_kv_u32(w58d_rpc_log_kv_str(w58d_rpc_log_kv_str(rec, cl), md), sh);
        w58d_rpc_log_kv_hdr(static_cast<u8*>(r) + 160, hd);
        w58d_rpc_log_end(rec);
    };

    if (!svc) {
        logHdrErr(1, 531, "invalid_service_hash");
        w58d_rpc_send_err(conn, hdr, 3010);
        return;
    }
    void* msgType = method ? method->msgType : nullptr;
    if (!method || !msgType) {
        logHdrErr(2, 545, "invalid_method_type");
        return;
    }

    auto logAllocErr = [&](int line, const char* evName) {
        if (w58d_rpc_log_level(w58d_rpc_get_logger(0)) > 3) return;
        u32 ctx = w58d_rpc_get_log_ctx();
        if (w58d_rpc_ctx_level(ctx) > 3 || !ctx) return;
        u8 rec[160 + 192]{};
        w58d_rpc_log_begin(rec, ctx, w58d_rpc_get_logger(0), 3, kFile, line);
        const void* ev[2] = {"event", evName};
        const void* cl[2] = {"class", "rpc::Connection"};
        const void* md[2] = {"method", "DecodeRequestMessage"};
        const void* hd[2] = {"header", hdr};
        void* r = w58d_rpc_log_kv_str(w58d_rpc_log_kv_str(w58d_rpc_log_kv_str(rec, ev), cl), md);
        w58d_rpc_log_kv_hdr(static_cast<u8*>(r) + 160, hd);
        w58d_rpc_log_end(rec);
    };

    const u32 methodKind = method->methodKind;
    if (!methodKind) {
        void* raw = w58d_smem_alloc(224, 11, kFile, w58d_fnv1a_tail(kFile), 554);
        void* reqCtx = raw ? w58d_rpc_ctx_ctor(raw, msgRef) : nullptr;
        if (!reqCtx) {
            logAllocErr(561, "rpc_memory_allocation_error");
            w58d_rpc_send_err(conn, hdr, 1);
            return;
        }
        auto** tokVt = *reinterpret_cast<void***>(conn->tokens);
        u32 tok = hdr->token;
        if (!reinterpret_cast<bool(*)(void*, u32, void*)>(tokVt[1])(conn->tokens, tok, reqCtx)) {
            logAllocErr(574, "rpc_invalid_token");
            w58d_rpc_send_err(conn, hdr, 1);
            return;
        }
    }

    u8* metrics = static_cast<u8*>(w58d_ref_get(conn->metricsRef));
    auto** smVt = *reinterpret_cast<void***>(conn->serviceMgr);
    void* dispCtx = reinterpret_cast<void*(*)(void*)>(smVt[9])(conn->serviceMgr);

    struct { u64 cnt; void** buckets; } obs{};
    void* tmp = nullptr;
    w58d_rpc_get_observers(&obs, metrics + 8, &tmp);
    if (obs.buckets) {
        for (u64 i = 0; i < obs.cnt; ++i) {
            for (u64* node = static_cast<u64*>(obs.buckets[i]); node; node = reinterpret_cast<u64*>(node[0])) {
                uintptr_t f = node[2];
                void* obj = (f & 1u) ? reinterpret_cast<void*>(f & ~uintptr_t(1)) : &node[2];
                if (obj) {
                    auto** vt = *reinterpret_cast<void***>(obj);
                    void* s0 = svc;
                    void* m0 = method;
                    void* d0 = dispCtx;
                    reinterpret_cast<void(*)(void*, void**, void**, void**)>(vt[1])(obj, &s0, &m0, &d0);
                }
            }
        }
    }
    w58d_rpc_free_observers(&obs);

    BnetRpcReqCtx callCtx{};
    callCtx.connectionId = conn->connectionId;
    callCtx.header = hdr;
    callCtx.methodType = msgType;
    callCtx.selfPtr = &callCtx.connPtr;
    callCtx.connPtr = conn;
    callCtx.serviceHash = svcHash;
    callCtx.methodId = methodId;

    uintptr_t hRaw = reinterpret_cast<uintptr_t>(handlerSlot);
    void* hObj = (*reinterpret_cast<u8*>(handlerSlot) & 1u)
        ? reinterpret_cast<void*>(*reinterpret_cast<uintptr_t*>(handlerSlot) & ~uintptr_t(1))
        : reinterpret_cast<void*>(hRaw);
    auto** hVt = *reinterpret_cast<void***>(hObj);
    if (!reinterpret_cast<bool(*)(void*, BnetRpcReqCtx*)>(hVt[1])(hObj, &callCtx) && !methodKind) {
        if (w58d_rpc_log_level(w58d_rpc_get_logger(0)) <= 3) {
            u32 ctx = w58d_rpc_get_log_ctx();
            if (w58d_rpc_ctx_level(ctx) <= 3 && ctx) {
                u8 rec[160 + 192]{};
                w58d_rpc_log_begin(rec, ctx, w58d_rpc_get_logger(0), 3, kFile, 601);
                const void* ev[2] = {"event", "Unhandled Incoming Request"};
                const void* md[2] = {"method", "DecodeRequestMessage"};
                const void* ty[2] = {"type", &msgType};
                const void* cid[2] = {"connectionId", &conn->connectionId};
                void* r = w58d_rpc_log_kv_type(w58d_rpc_log_kv_str(w58d_rpc_log_kv_str(rec, ev), md), ty);
                void* s = static_cast<u8*>(r) + 160;
                w58d_rpc_stream_write(s, "|", 1);
                w58d_rpc_stream_write(s, "header", 6);
                w58d_rpc_stream_write(s, "=", 1);
                w58d_rpc_dump_hdr(s, hdr);
                w58d_rpc_log_kv_u32(r, cid);
                w58d_rpc_log_end(rec);
            }
        }
        w58d_rpc_send_err(conn, hdr, 13);
        auto** tokVt = *reinterpret_cast<void***>(conn->tokens);
        reinterpret_cast<void(*)(void*, u32)>(tokVt[2])(conn->tokens, hdr->token);
    }
}

// 0x14192AFD0 (1924B)
u8 BnetClubUpdateState(
    int a1,
    const u8* club,
    u64 clubId,
    const BnetOptStr2* name,
    const BnetOptStr2* shortName,
    const BnetOptStr2* desc,
    const BnetOptI32* avatarId,
    const BnetOptStr2* broadcast) noexcept
{
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_core.pb.h";
    if (!w58d_cvar_enabled(g_w58d_cvar_club)) return 1;

    const auto* view = reinterpret_cast<const BnetClubStateView*>(club);
    u8 kind = 3;
    if (view->uniqueId == 16974u && view->clubType->len == 5 && std::memcmp(view->clubType->ptr, "group", 5) == 0) {
        kind = 0;
    }

    struct OptBuf { BnetSmallStr2 s; u8 pad[1024 - sizeof(BnetSmallStr2)]; bool set; };
    OptBuf vName{}, vShort{}, vDesc{}, vCast{};
    u8 ret = 0;
    auto check = [&](const BnetOptStr2* in, OptBuf& out, int field) -> bool {
        if (!in->hasVal) return true;
        w58d_club_text_init(&out);
        return w58d_club_validate_text(a1, kind, in, &out, field) == 0;
    };

    if (!check(name, vName, 0) || !check(shortName, vShort, 1) || !check(desc, vDesc, 2) || !check(broadcast, vCast, 3)) {
        ret = 12;
    } else {
        bool cName = vName.set && w58d_str_ne(&vName, &view->name);
        bool cShort = vShort.set && w58d_str_ne(&vShort, &view->shortName);
        bool cDesc = vDesc.set && w58d_str_ne(&vDesc, &view->desc);
        bool cAv = avatarId->hasVal && avatarId->val != view->avatarId;
        bool cCast = vCast.set && w58d_str_ne(&vCast, view->broadcast);

        if (cName || cShort || cDesc || cAv || cCast) {
            BnetClubStateOpts opts{};
            w58d_club_state_opts_ctor(&opts);
            auto ensureStr = [&](BnetSmallStr2*& slot, int line) -> BnetSmallStr2* {
                if (slot == g_w58d_empty_pb_str) {
                    auto* s = static_cast<BnetSmallStr2*>(w58d_smem_alloc(40, 11, kFile, w58d_fnv1a_tail(kFile), line));
                    if (s) { s->len = 0; s->ptr = s->sso; s->capBits = 0x800000000000000FULL; s->sso[0] = '\0'; }
                    slot = s;
                }
                return slot;
            };
            if (cName) {
                opts.hasBits |= 2u;
                BnetSmallStr2* s = ensureStr(opts.name, 3844);
                if (s != &vName.s) w58d_str_assign(s, vName.s.ptr, vName.s.len);
            }
            if (cShort) {
                opts.hasBits |= 0x80u;
                BnetSmallStr2* s = ensureStr(opts.shortName, 4144);
                if (s != &vShort.s) w58d_str_assign(s, vShort.s.ptr, vShort.s.len);
            }
            if (cDesc) {
                opts.hasBits |= 4u;
                BnetSmallStr2* s = ensureStr(opts.desc, 3920);
                if (s != &vDesc.s) w58d_str_assign(s, vDesc.s.ptr, vDesc.s.len);
            }
            if (cAv) {
                opts.hasBits |= 0x10u;
                if (!opts.avatar) {
                    opts.avatar = static_cast<BnetClubStateAvatar*>(
                        w58d_club_attr_ctor(w58d_smem_alloc(32, 11, kFile, w58d_fnv1a_tail(kFile), 4034)));
                }
                opts.avatar->hasBits |= 1u;
                opts.avatar->avatarId = avatarId->val;
            }
            if (cCast) {
                opts.hasBits |= 8u;
                if (!opts.broadcast) {
                    opts.broadcast = static_cast<BnetClubStateBroadcast*>(
                        w58d_club_desc_ctor(w58d_smem_alloc(32, 11, kFile, w58d_fnv1a_tail(kFile), 3993)));
                }
                opts.broadcast->hasBits |= 1u;
                BnetSmallStr2* s = ensureStr(opts.broadcast->text, 1956);
                if (s != &vCast.s) w58d_str_assign(s, vCast.s.ptr, vCast.s.len);
            }
            u8 cid[12]{};
            w58d_club_build_id(w58d_get_club_mgr(), cid, clubId);
            w58d_club_send_update(w58d_get_club_mgr(), w58d_club_get_role(cid), clubId, kind, &opts);
            w58d_club_state_opts_dtor(&opts);
        }
    }

    auto drop = [](OptBuf& b) {
        if (b.set && static_cast<std::int64_t>(b.s.capBits) >= 0)
            w58d_smem_free_tag(b.s.ptr, ".D", 0xFFFFFFFAu);
        b.set = false;
    };
    drop(vCast); drop(vDesc); drop(vShort); drop(vName);
    return ret;
}

// 0x141BB8DC0 (1624B)
void BnetOnSubRegionList(i32 code, const void* listData, i32 token) noexcept {
    static const char kFile[] =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\IBattleNet.cpp";
    w58d_bnet_trace("BattleNet Sub Region List");
    if (w58d_bnet_log_enabled(g_w58d_bnet_logger, 0, 0)) {
        BnetSubRegionLogRec rec{};
        w58d_bnet_log_open(&rec, g_w58d_bnet_logger, 0, 0, kFile, 1131, 0);
        w58d_rpc_stream_write(rec.mainStream, "Received sub region list", 24);
        const void* kv[2] = {"code", &code};
        u8* dst = rec.useAlt ? rec.altStream : rec.mainStream;
        w58d_bnet_log_kv_code(dst, kv);
        w58d_bnet_log_close(&rec);
    }
    if (token != g_w58d_subregion_token) return;

    bool noCache = !w58d_bnet_has_realm_cache();
    if (code) {
        if (!noCache) {
            w58d_bnet_retry_subregions();
            return;
        }
        BnetSmallStr2 msg{nullptr, 0, 0x800000000000000FULL, {}};
        msg.ptr = msg.sso;
        w58d_str_reserve(&msg, 29);
        w58d_memcpy(msg.ptr, "Unable to get sub-region list", 29);
        msg.ptr[29] = '\0';
        msg.len = 29;
        struct { i32 code; u32 pad; BnetSmallStr2 a, b, c; } err{};
        err.code = code;
        err.a.ptr = err.a.sso; err.a.capBits = 0x800000000000000FULL;
        err.b.ptr = err.b.sso; err.b.capBits = 0x800000000000000FULL;
        err.c.ptr = err.c.sso; err.c.capBits = 0x800000000000000FULL;
        w58d_str_assign(&err.c, msg.ptr, msg.len);
        w58d_bnet_report_err(&err);
        if (static_cast<std::int64_t>(err.c.capBits) >= 0) w58d_smem_free_tag(err.c.ptr, ".D", 0xFFFFFFFAu);
        if (static_cast<std::int64_t>(err.b.capBits) >= 0) w58d_smem_free_tag(err.b.ptr, ".D", 0xFFFFFFFAu);
        if (static_cast<std::int64_t>(err.a.capBits) >= 0) w58d_smem_free_tag(err.a.ptr, ".D", 0xFFFFFFFAu);
        if (static_cast<std::int64_t>(msg.capBits) >= 0) w58d_smem_free_tag(msg.ptr, ".D", 0xFFFFFFFAu);
        return;
    }

    w58d_bnet_vec_copy(&g_w58d_subregions, listData);
    if (g_w58d_realm_cache) {
        w58d_bnet_cache_dtor(g_w58d_realm_cache);
        w58d_smem_free_sized(g_w58d_realm_cache, 136);
        g_w58d_realm_cache = nullptr;
    }
    w58d_bnet_clear_realms();
    w58d_bnet_clear_map1(g_w58d_map1);
    g_w58d_realm_flag = 0;
    w58d_bnet_clear_map2(g_w58d_map2);

    bool hasAuth = g_w58d_auth_info && *reinterpret_cast<u32*>(static_cast<u8*>(g_w58d_auth_info) + 92);
    u8* cfg = w58d_bnet_get_settings();
    bool resetFlag = cfg[1907] != 0;
    if (resetFlag) cfg[1907] = 0;

    if (cfg[1905] || hasAuth || resetFlag || !noCache) {
        if (w58d_bnet_log_enabled(g_w58d_bnet_logger, 0, 0)) {
            BnetSubRegionLogRec rec{};
            w58d_bnet_log_open(&rec, g_w58d_bnet_logger, 0, 0, kFile, 1174, 0);
            w58d_rpc_stream_write(rec.mainStream, "Requesting realm lists", 22);
            u64 cnt = g_w58d_subregion_count;
            const void* kv[2] = {"numSubRegions", &cnt};
            u8* dst = rec.useAlt ? rec.altStream : rec.mainStream;
            w58d_bnet_log_kv_cnt(dst, kv);
            w58d_bnet_log_close(&rec);
        }
        for (u64 i = 0; i < g_w58d_subregion_count; ++i) {
            struct { void* vt; void* fn; i32 tok; i32 pad; u64 pad2; } cb{&g_w58d_vt_realm_cb, reinterpret_cast<void*>(&w58d_cb_realm), token, 0, 0};
            w58d_bnet_req_realms(g_w58d_bnet_conn, g_w58d_subregions + 40 * i, &g_w58d_realm_opts, &cb);
            w58d_destroy_cb(&cb.vt);
        }
        return;
    }

    if (w58d_bnet_log_enabled(g_w58d_bnet_logger, 0, 0)) {
        u8 rec[408]{};
        w58d_bnet_log_open(rec, g_w58d_bnet_logger, 0, 0, kFile, 1189, 0);
        w58d_rpc_stream_write(rec + 168, "Requesting last played chars", 28);
        u64 cnt = g_w58d_subregion_count;
        const void* kv[2] = {"numSubRegions", &cnt};
        w58d_bnet_log_kv_cnt2(rec, kv);
        w58d_bnet_log_close(rec);
    }
    for (u64 i = 0; i < g_w58d_subregion_count; ++i) {
        struct { void* vt; void* fn; i32 tok; i32 pad; u64 pad2; } cb{&g_w58d_vt_lastchar_cb, reinterpret_cast<void*>(&w58d_cb_lastchar), token, 0, 0};
        w58d_bnet_req_lastchars(g_w58d_bnet_conn, g_w58d_subregions + 40 * i, &g_w58d_realm_opts, &cb);
        w58d_destroy_cb(&cb.vt);
    }
}

} // extern "C"
} // namespace wow
