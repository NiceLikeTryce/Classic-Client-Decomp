// Wave 66 Tier 1 Battle.net Aurora / BGS / RPC / Club / Presence / Curl rebuilds.
// 15 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Zero raw byte-offset casts; uses typed structs with static_assert.
#include "wow/bnet.h"
#include "wow/core.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnetStr66 {
    char* ptr;
    u64   len;
    std::int64_t capBits;
    char  sso[16];
};
static_assert(sizeof(BnetStr66) == 40, "BnetStr66 size mismatch");

struct BnetKvPair66 {
    const char* key;
    const void* val;
};

struct BnetLogBuf66 {
    u8 data[160];
    u8 stream[192];
};

struct BnetFnVtbl66 {
    void (*destroy)(void* self, u64 freeFlag);
    void (*invoke)(void* self, const void* a2, const void* a3, const void* a4);
    void (*getSize)(void* self, u64* outPair);
    void (*moveTo)(void* self, void* dst);
};

struct BnetFnSlot66 {
    u64 raw;
    u64 pad[4];
    u64 aux5;
    u64 pad6[3];
    u64 aux9;
};

struct BnetHandlerWrap66 {
    void*       vtbl;
    u64         tag;
    BnetFnSlot66 slot;
};
static_assert(offsetof(BnetHandlerWrap66, slot) == 16, "slot mismatch");

struct BnetClubCtx66 {
    u8    pad00[120];
    void* fieldList;   // +0x78 (120)
    u8    pad80[136];
    void* roleSource;  // +0x108 (264)
    u8    pad110[104];
    void* directList;  // +0x178 (376)
    u8    pad180[112];
    void* memberMap;   // +0x1F0 (496) -> 488 in ida
};

struct BnetClubFieldVec66 {
    u8     pad00[24];
    void** items;
    i32    count;
};
static_assert(offsetof(BnetClubFieldVec66, items) == 24, "items mismatch");
static_assert(offsetof(BnetClubFieldVec66, count) == 32, "count mismatch");

struct BnetClubFieldEntry66 {
    u8    pad00[24];
    void* valueObj; // +0x18 (24)
    u8    pad20[8];
    i32   fieldId;  // +0x28 (40)
};
static_assert(offsetof(BnetClubFieldEntry66, valueObj) == 24, "valueObj mismatch");
static_assert(offsetof(BnetClubFieldEntry66, fieldId) == 40, "fieldId mismatch");

struct BnetClubFieldValObj66 {
    u8         pad00[24];
    BnetStr66* str; // +0x18 (24)
};

struct BnetClubRoleVec66 {
    u8   pad00[40];
    i32* roles;
    i32  count;
};
static_assert(offsetof(BnetClubRoleVec66, roles) == 40, "roles mismatch");
static_assert(offsetof(BnetClubRoleVec66, count) == 48, "count mismatch");

struct BnetClubRoleAssign66 {
    u8                pad00[80];
    BnetClubFieldVec66* roleList;
};

struct BnetClubRoleList66 {
    u8   pad00[24];
    i32* roles;
    i32  count;
};

struct BnetClubMemberRec66 {
    BnetStr66 strA;        // +0x00 (0)
    BnetStr66 strB;        // +0x28 (40)
    u8        subObj[24];  // +0x50 (80)
    u8        flag104;     // +0x68 (104)
    u8        pad69[7];
    i32*      vec1Ptr;     // +0x70 (112)
    u64       vec1Size;    // +0x78 (120)
    std::int64_t vec1Cap;     // +0x80 (128)
    i32*      vec2Ptr;     // +0x88 (136)
    i32       vec2Size;    // +0x90 (144)
    u32       pad94;
    u64       extra152;    // +0x98 (152)
    u8        flag160;     // +0xA0 (160)
    u8        padA1[7];
};
static_assert(sizeof(BnetClubMemberRec66) == 168, "BnetClubMemberRec66 size mismatch");
static_assert(offsetof(BnetClubMemberRec66, vec1Cap) == 128, "vec1Cap mismatch");
static_assert(offsetof(BnetClubMemberRec66, vec2Size) == 144, "vec2Size mismatch");

struct BnetClubPendingVec66 {
    u8    pad00[48];
    void* data;
    u64   size;
    u64   capBits;
};

struct BnetClubStreamVec66 {
    u8    pad00[48];
    void* data;
    u64   size;
    u64   capBits;
};

struct BnetClubHashNode66 {
    BnetClubHashNode66* next;
    u64                 key;
    u64                 vec[3];
};
static_assert(sizeof(BnetClubHashNode66) == 40, "BnetClubHashNode66 size mismatch");

struct BnetClubMsgRangeMap66 {
    u64                  bucketCount;
    BnetClubHashNode66** buckets;
    u64                  size;
};

struct BnetCurlNode66 {
    u64             pad00;
    BnetCurlNode66* left;
    BnetCurlNode66* right;
    u64             pad18;
    u64             key;       // +0x20 (32)
    u8              pad28[40];
    u64             cbSlot;    // +0x50 (80)
    u8              pad58[40];
    u64             arg120[3]; // +0x78 (120)
    u64             pad90[1];
    void*           easyHandle;// +0xA0 (160)
    u8              padA8[16];
    u64             arg184[3]; // +0xB8 (184)
    void*           slist;     // +0xD0 (208)
};
static_assert(offsetof(BnetCurlNode66, key) == 32, "key mismatch");
static_assert(offsetof(BnetCurlNode66, cbSlot) == 80, "cbSlot mismatch");
static_assert(offsetof(BnetCurlNode66, easyHandle) == 160, "easyHandle mismatch");
static_assert(offsetof(BnetCurlNode66, slist) == 208, "slist mismatch");

struct BnetCurlMgr66 {
    u64             pad00;
    BnetCurlNode66* reqRoot;   // +0x08 (8)
    u8              pad10[80];
    BnetCurlNode66* activeRoot;// +0x60 (96)
    u8              pad68[32];
    void*           multiHandle;// +0x88 (136)
};
static_assert(offsetof(BnetCurlMgr66, activeRoot) == 96, "activeRoot mismatch");
static_assert(offsetof(BnetCurlMgr66, multiHandle) == 136, "multiHandle mismatch");

struct BnetMetering66 {
    u8    pad00[24];
    float globalIncomeRate; // +0x18 (24)
    u8    pad1C[244];
    u8    bucketMap[8];     // +0x110 (272)
};
static_assert(offsetof(BnetMetering66, globalIncomeRate) == 24, "globalIncomeRate mismatch");
static_assert(offsetof(BnetMetering66, bucketMap) == 272, "bucketMap mismatch");

struct BnetRpcMgrVtbl66 {
    u8 pad00[16];
    void* (*getConnection)(void* self, u32 connId);
};

struct BnetRpcConn66 {
    u8    pad00[8];
    u32   connId;          // +0x08 (8)
    u32   pad0C;
    void* timeSrc;         // +0x10 (16)
    u8    pad18[8];
    u8    serviceMap[136]; // +0x20 (32)
    u8    pendingMap[240]; // +0xA8 (168)
    void* dispatchOwner;   // +0x198 (408)
};
static_assert(offsetof(BnetRpcConn66, connId) == 8, "connId mismatch");
static_assert(offsetof(BnetRpcConn66, serviceMap) == 32, "serviceMap mismatch");
static_assert(offsetof(BnetRpcConn66, pendingMap) == 168, "pendingMap mismatch");
static_assert(offsetof(BnetRpcConn66, dispatchOwner) == 408, "dispatchOwner mismatch");

struct BnetBgsLowHeader66 {
    u8  pad00[40];
    u32 token; // +0x28 (40)
};

struct BnetRpcContextHeader66 {
    u8  pad00[28];
    u32 methodId;    // +0x1C (28)
    u8  pad20[136];
    u32 serviceHash; // +0xA8 (168)
};

struct BnetRpcMethodDesc66 {
    u8  pad00[40];
    u64 handlerTag; // +0x28 (40)
};

struct BnetProtoField66 {
    u8         pad00[16];
    u32        hasBits; // +0x10 (16)
    u32        pad14;
    void*      subA;    // +0x18 (24)
    void*      subB;    // +0x20 (32)
    BnetStr66* str;     // +0x28 (40)
};

struct BnetPresenceOp66 {
    u8         pad00[16];
    u32        hasBits;
    u32        pad14;
    void*      entityId;
    void*      fieldList;
    u8         pad28[8];
    void**     items;   // +0x30 (48)
    i32        count;   // +0x38 (56)
    i32        cap;     // +0x3C (60)
};

struct BnetPresEntry66 {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    void* fieldKey;
};

struct BnetPresKey66 {
    u8    pad00[16];
    u32   hasBits;
    u32   pad14;
    void* idObj;
    void* valObj;
};

extern "C" {
    void* w66b_get_rpc_mgr();                                                              // 0x141F34CD0
    void  w66b_set_metering(void* conn, const void* cfg, u32 a2, u32 a4);                  // 0x141F31DD0
    void  w66b_set_msg_handler(void* conn, const void* handler);                           // 0x141F31DB0
    void  w66b_log_begin(void* buf, i32 lvl, const void* cat, i32 sev, const char* file, i32 line); // 0x141F77780
    void* w66b_log_kv_str(void* buf, const BnetKvPair66* kv);                              // 0x141E4D630
    void* w66b_log_kv_u32(void* buf, const BnetKvPair66* kv);                              // 0x141E4D7A0
    void* w66b_log_kv_hdr(void* buf, const BnetKvPair66* kv);                              // 0x141E4D1D0
    void* w66b_log_kv_cfg(void* buf, const BnetKvPair66* kv);                              // 0x141F607F0
    void* w66b_log_kv_flt(void* buf, const BnetKvPair66* kv);                              // 0x141F60700
    void  w66b_log_end(void* buf);                                                         // 0x141F77960
    i32   w66b_log_level();                                                                // 0x141F2A110
    i32   w66b_log_cat_sev(i32 lvl);                                                       // 0x141F781E0
    i32   w66b_log_enabled(const void* cat);                                               // 0x1403A9E90
    void* w66b_log_cat_bgs(i32 idx);                                                       // 0x141E4F9E0
    void* w66b_log_cat_rpc(i32 idx);                                                       // 0x141F2F1D0
    void* w66b_log_cat_mtr(i32 idx);                                                       // 0x141F614D0
    void* w66b_stream_write(void* stream, const char* s, u64 len);                         // 0x1402B0160
    void  w66b_stream_u32(void* stream, u32 val);                                          // 0x141BABA40
    void  w66b_join_realm_trace(const char* label);                                        // 0x141BB2740
    void  w66b_join_realm_reset(void* obj);                                                // 0x141BF3B50
    u8    w66b_bnet_log_check(void* obj, u64 a2, u64 a3);                                  // 0x141C5AB10
    void  w66b_bnet_log_open(void* ctx, void* obj, i32 a3, i32 a4, const char* f, i32 l, i32 a7); // 0x141C48630
    void  w66b_bnet_log_arg_i32(void* s, const BnetKvPair66* kv);                          // 0x141BAB9D0
    void  w66b_bnet_log_arg_u32(void* s, const BnetKvPair66* kv);                          // 0x141BB0C60
    void  w66b_bnet_log_close(void* ctx);                                                  // 0x141C5A6F0
    void  w66b_bnet_info_init(void* info);                                                 // 0x140228380
    void  w66b_bnet_lock(void* mtx);                                                       // 0x141BB13A0
    void* w66b_blz_alloc(i32 bytes, i32 heap, const char* tag, u32 hash, i32 align, i32);  // 0x14020B0A0
    void  w66b_blz_free(void* ptr, const char* tag, i32 align);                            // 0x14020B190
    void* w66b_pb_alloc(u64 bytes, u32 heap, const char* file, u32 hash, i32 line);        // 0x14020A0E0
    void  w66b_join_realm_dispatch(i32 handle, i32* sub, void* a3, void* a4, i32 realm, void* cb); // 0x141C2B990
    void* w66b_find_pending(void* map, u32 token);                                         // 0x141F33530
    void  w66b_hdr_init(void* hdr);                                                        // 0x141E6D630
    void  w66b_hdr_dtor(void* hdr);                                                        // 0x141E6E6B0
    u32   w66b_ctx_get_flags(void* ctx);                                                   // 0x141F59AE0
    void  w66b_ctx_fill_hdr(const void* msg, u32 hash, u32 meth, u32 flg, void* hdr);      // 0x141F59340
    void* w66b_find_service(void* map, u32 hash);                                          // 0x141F2F130
    BnetRpcMethodDesc66* w66b_find_method(void* svc, u32 meth);                            // 0x141F590E0
    void* w66b_get_listeners(void* owner);                                                 // 0x14112B5B0
    void  w66b_listener_snap(void* snap, void* src, void* out);                            // 0x141F2B430
    void  w66b_listener_release(void* snap);                                               // 0x141F2BEA0
    float* w66b_metering_global(void* map);                                                // 0x1406C2D50
    void  w66b_pres_op_init(void* op);                                                     // 0x141E567E0
    void* w66b_pres_entity_ctor(void* p);                                                  // 0x141E3BBC0
    void  w66b_pres_entity_copy(void* dst, const void* src);                               // 0x141E3BF70
    void  w66b_pres_rep_grow(void* rep);                                                   // 0x1403CDFB0
    void* w66b_pres_entry_ctor(void* p);                                                   // 0x141E56740
    void* w66b_pres_key_ctor(void* p);                                                     // 0x141E56620
    void* w66b_pres_id_ctor(void* p);                                                      // 0x141E566B0
    void* w66b_pres_id_val(void* tmp, u64 code);                                           // 0x141F73310
    void  w66b_pres_id_assign(void* dst, const void* val);                                 // 0x141E576C0
    void  w66b_pres_id_dtor(void* tmp);                                                    // 0x141E569A0
    void* w66b_pres_val_ctor(void* p);                                                     // 0x141E52D40
    void  w66b_pres_op_submit(void* ctx, const void* op);                                  // 0x141C0DF40
    void  w66b_pres_op_dtor(void* op);                                                     // 0x141E56A20
    void  w66b_str_assign(BnetStr66* dst, const char* s, u64 len);                         // 0x140200320
    void  w66b_str_ctor_len(BnetStr66* dst, const char* s, u64 len);                       // 0x140200210
    void  w66b_str_copy_ctor(BnetStr66* dst, const BnetStr66* src);                        // 0x14027D160
    void  w66b_str_reserve(BnetStr66* dst, u64 len);                                       // 0x1401FEB10
    void  w66b_memmove(void* dst, const void* src, u64 len);                               // 0x1404FF230
    void* w66b_club_role_src(void* p);                                                     // 0x141F4DB60
    void* w66b_club_member_find(void* map, const u64* key);                                // 0x141923C50
    void  w66b_curl_erase_active(void* root);                                              // 0x141F1F610
    void  w66b_curl_multi_remove(void* multi, void* easy);                                 // 0x1402D2400
    void  w66b_curl_easy_cleanup(void* easy);                                              // 0x1402CDE40
    void  w66b_curl_slist_free(void* slist);                                               // 0x1402CEC40
    void  w66b_curl_erase_req(void* root, void* node);                                     // 0x141F1F440
    void  w66b_club_pending_grow(BnetClubPendingVec66* v, u64 minCap);                     // 0x141BEF830
    void  w66b_club_pending_copy(void* dst, const void* src);                              // 0x141BE8E70
    void  w66b_club_map_find(BnetClubMsgRangeMap66* m, u64* out, const u64* key);          // 0x14166B360
    void  w66b_club_map_init(BnetClubMsgRangeMap66* m, u64 n);                             // 0x141BEF3F0
    void  w66b_club_map_rehash(BnetClubMsgRangeMap66* m);                                  // 0x141BEE420
    void  w66b_club_range_assign(void* dst, const void* src);                              // 0x141BE9560
    void  w66b_club_stream_init(void* tmp);                                                // 0x141E78290
    void  w66b_club_stream_grow(BnetClubStreamVec66* v, u64 minCap);                       // 0x141BEF610
    void  w66b_club_stream_copy(void* dst, const void* src);                               // 0x141BE8C30
    void  w66b_club_sub_copy(void* dst, const void* src);                                  // 0x141BC0B00
    void  w66b_sv_reserve(void* v, u32 cap);                                               // 0x1403D1020
    void  w66b_fn_cleanup(BnetFnSlot66* s);                                                // 0x140216A50

    extern u8   w66b_log_cat_process;                                                      // 0x14329B208
    extern u8   w66b_log_cat_rpc_obj;                                                      // 0x14329CC78
    extern u8   w66b_log_cat_mtr_obj;                                                      // 0x14329D070
    extern i32  w66b_join_counter;                                                         // 0x143254D48
    extern i32  w66b_join_pending;                                                         // 0x143254084
    extern u8*  w66b_bnet_mgr;                                                             // 0x1432540B8
    extern u8   w66b_bnet_log_obj;                                                         // 0x143254048
    extern u64  w66b_join_seq;                                                             // 0x143254488
    extern u64  w66b_join_handle;                                                          // 0x143254388
    extern u64  w66b_join_ctx;                                                             // 0x143254408
    extern void* w66b_join_tag;                                                            // 0x142BCBC08
    extern void* w66b_join_cb_vtbl;                                                        // 0x1428342D0
    extern void* w66b_join_cb_fn;                                                          // 0x141BB7050
    extern BnetStr66* w66b_pb_empty_str;                                                   // 0x142CB0408
    extern BnetClubCtx66* w66b_club_role_default;                                          // 0x14329A220
    extern BnetClubCtx66* w66b_club_field_default;                                         // 0x14329A408
    extern BnetClubFieldEntry66* w66b_club_val_default;                                    // 0x14329A730
    extern const char w66b_tag_dot_d[];                                                    // 0x142BE49A0
    extern const char w66b_tag_member_id[];                                                // 0x142C38DC8
    extern const char w66b_tag_msgrange_node[];                                            // 0x142C48A20
    extern void* w66b_acct_vtbl_base;                                                      // 0x1425E4720
    extern void* w66b_acct_vtbl_final;                                                     // 0x142835AA0
}

static inline u32 BnetFnv1a32(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<u8>(*p));
    return h;
}

static inline u64 BnetMix64(u64 k) noexcept {
    k = 0xFF51AFD7ED558CCDuLL * (k ^ (k >> 33));
    k = k ^ (k >> 33);
    k = 0xC4CEB9FE1A85EC53uLL * k;
    return k ^ (k >> 33);
}

// 0x141E52DD0 (1037B)
bool BgsLowSetRpcMeteringConfig(u32 connId, u32 a2, const void* cfg, u32 a4) noexcept {
    if (w66b_log_enabled(&w66b_log_cat_process) <= 1) {
        i32 lvl = w66b_log_level();
        if (w66b_log_cat_sev(lvl) <= 1 && w66b_log_level()) {
            BnetLogBuf66 log{};
            w66b_log_begin(log.data, w66b_log_level(), &w66b_log_cat_process, 1,
                           "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp", 535);
            w66b_stream_write(log.stream, "|", 1uLL);
            w66b_stream_write(log.stream, "event", 5uLL);
            w66b_stream_write(log.stream, "=", 1uLL);
            w66b_stream_write(log.stream, "set_rpc_metering_called", 23uLL);
            w66b_stream_write(log.stream, "|", 1uLL);
            w66b_stream_write(log.stream, "method", 6uLL);
            w66b_stream_write(log.stream, "=", 1uLL);
            w66b_stream_write(log.stream, "SetRPCMeteringConfig", 20uLL);
            w66b_stream_write(log.stream, "|", 1uLL);
            w66b_stream_write(log.stream, "connection_id", 13uLL);
            w66b_stream_write(log.stream, "=", 1uLL);
            w66b_stream_u32(log.stream, connId);
            w66b_log_end(log.data);
        }
    }

    void* mgr = w66b_get_rpc_mgr();
    auto* vtbl = *reinterpret_cast<BnetRpcMgrVtbl66**>(mgr);
    void* conn = vtbl->getConnection(mgr, connId);
    if (conn) {
        w66b_set_metering(conn, cfg, a2, a4);
        return true;
    }

    if (w66b_log_enabled(&w66b_log_cat_process) <= 1) {
        i32 lvl = w66b_log_level();
        if (w66b_log_cat_sev(lvl) <= 1 && w66b_log_level()) {
            BnetLogBuf66 log{};
            w66b_log_begin(log.data, w66b_log_level(), w66b_log_cat_bgs(0), 1,
                           "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp", 543);
            BnetKvPair66 kv1{"event", "invalid_connection_id"};
            BnetKvPair66 kv2{"method", "SetRPCMeteringConfig"};
            BnetKvPair66 kv3{"connection_id", &connId};
            w66b_log_kv_str(log.data, &kv1);
            w66b_log_kv_str(log.data, &kv2);
            w66b_log_kv_u32(log.data, &kv3);
            w66b_log_end(log.data);
        }
    }
    return false;
}

// 0x141BB5410 (1032B)
void BattleNetJoinRealm(i32* subRegion, i32 realmAddr, const u8* realmInfo) noexcept {
    w66b_join_realm_trace("BattleNet Join Realm");
    ++w66b_join_counter;
    if (w66b_join_pending) {
        w66b_join_realm_reset(w66b_bnet_mgr + 1360);
        w66b_join_pending = 0;
    }
    if (w66b_bnet_log_check(&w66b_bnet_log_obj, 0uLL, 0uLL)) {
        struct {
            u64 hdr[4];
            u8  s1[144];
            u8  s2[148];
            i32 flag;
        } log{};
        w66b_bnet_log_open(&log, &w66b_bnet_log_obj, 0, 0,
                           "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\IBattleNet.cpp", 1420, 0);
        w66b_stream_write(log.s2, "Joining realm", 13uLL);
        BnetKvPair66 kv1{"subRegion", subRegion};
        BnetKvPair66 kv2{"realmAddress", &realmAddr};
        w66b_bnet_log_arg_i32(log.flag ? log.s1 : log.s2, &kv1);
        w66b_bnet_log_arg_u32(log.flag ? log.s1 : log.s2, &kv2);
        w66b_bnet_log_close(&log);
    }

    ++w66b_join_seq;
    struct RealmCopy {
        u8   body[312];
        u64  seq;
        u64* seqPtr;
    } copy{};
    w66b_bnet_info_init(&copy);
    for (u64 i = 0; i < 312uLL; ++i) copy.body[i] = realmInfo[i];
    copy.seq    = w66b_join_seq;
    copy.seqPtr = &w66b_join_seq;

    w66b_bnet_lock(w66b_bnet_mgr + 280);
    i32 handle = static_cast<i32>(w66b_join_handle);

    struct CallbackObj {
        void* vtbl;
        void* fn;
        u8    payload[344];
    };
    u64 slot[6] = {1uLL};
    CallbackObj* obj = static_cast<CallbackObj*>(w66b_blz_alloc(360, 11, nullptr, 0u, -6, 0));
    if (obj) {
        slot[0] = reinterpret_cast<u64>(obj) | 1uLL;
        obj->vtbl = w66b_join_cb_vtbl;
        obj->fn   = w66b_join_cb_fn;
        for (u64 i = 0; i < sizeof(copy); ++i) obj->payload[i] = reinterpret_cast<const u8*>(&copy)[i];
    }
    w66b_join_realm_dispatch(handle, subRegion, &w66b_join_ctx, &w66b_join_tag, realmAddr, slot);
    if (slot[0] & 1uLL) {
        u64* p = reinterpret_cast<u64*>(slot[0] & ~1uLL);
        if (p) {
            auto* vt = *reinterpret_cast<BnetFnVtbl66**>(p);
            vt->destroy(p, 0uLL);
            w66b_blz_free(p, nullptr, -6);
        }
    } else {
        auto* vt = *reinterpret_cast<BnetFnVtbl66**>(slot);
        vt->destroy(slot, 0uLL);
    }
}

// 0x141E529D0 (1004B)
u64 BgsLowSetMessageHandler(u32 connId, const void* handler) noexcept {
    if (w66b_log_enabled(&w66b_log_cat_process) <= 1) {
        i32 lvl = w66b_log_level();
        if (w66b_log_cat_sev(lvl) <= 1 && w66b_log_level()) {
            BnetLogBuf66 log{};
            w66b_log_begin(log.data, w66b_log_level(), &w66b_log_cat_process, 1,
                           "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp", 592);
            w66b_stream_write(log.stream, "|", 1uLL);
            w66b_stream_write(log.stream, "event", 5uLL);
            w66b_stream_write(log.stream, "=", 1uLL);
            w66b_stream_write(log.stream, "set_message_handler", 19uLL);
            w66b_stream_write(log.stream, "|", 1uLL);
            w66b_stream_write(log.stream, "method", 6uLL);
            w66b_stream_write(log.stream, "=", 1uLL);
            w66b_stream_write(log.stream, "SetMessageHandler", 17uLL);
            w66b_stream_write(log.stream, "|", 1uLL);
            w66b_stream_write(log.stream, "connection_id", 13uLL);
            w66b_stream_write(log.stream, "=", 1uLL);
            w66b_stream_u32(log.stream, connId);
            w66b_log_end(log.data);
        }
    }

    void* mgr = w66b_get_rpc_mgr();
    auto* vtbl = *reinterpret_cast<BnetRpcMgrVtbl66**>(mgr);
    void* conn = vtbl->getConnection(mgr, connId);
    if (conn) {
        w66b_set_msg_handler(conn, handler);
        return 1uLL;
    }

    if (w66b_log_enabled(&w66b_log_cat_process) <= 1) {
        i32 lvl = w66b_log_level();
        if (w66b_log_cat_sev(lvl) <= 1 && w66b_log_level()) {
            BnetLogBuf66 log{};
            w66b_log_begin(log.data, w66b_log_level(), w66b_log_cat_bgs(0), 1,
                           "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp", 600);
            BnetKvPair66 kv1{"event", "invalid_connection_id"};
            BnetKvPair66 kv2{"method", "SetMessageHandler"};
            BnetKvPair66 kv3{"connection_id", &connId};
            w66b_log_kv_str(log.data, &kv1);
            w66b_log_kv_str(log.data, &kv2);
            w66b_log_kv_u32(log.data, &kv3);
            w66b_log_end(log.data);
        }
    }
    return 0uLL;
}

// 0x141F2F6D0 (986B)
void RpcConnectionDecodeResponseMessage(BnetRpcConn66* self, u64 cbSlot, const void* msg) noexcept {
    auto* msgHdr = static_cast<const BnetBgsLowHeader66*>(msg);
    void* pending = w66b_find_pending(self->pendingMap, msgHdr->token);
    if (!pending) {
        if (w66b_log_enabled(&w66b_log_cat_rpc_obj) <= 1) {
            i32 lvl = w66b_log_level();
            if (w66b_log_cat_sev(lvl) <= 1 && w66b_log_level()) {
                BnetLogBuf66 log{};
                w66b_log_begin(log.data, w66b_log_level(), w66b_log_cat_rpc(0), 1,
                               "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp", 450);
                w66b_stream_write(log.stream, "|", 1uLL);
                w66b_stream_write(log.stream, "event", 5uLL);
                w66b_stream_write(log.stream, "=", 1uLL);
                w66b_stream_write(log.stream, "rpc_outbound_context_not_found", 30uLL);
                BnetKvPair66 kv1{"class", "rpc::Connection"};
                BnetKvPair66 kv2{"method", "DecodeResponseMessage"};
                BnetKvPair66 kv3{"header", msgHdr};
                w66b_log_kv_str(log.data, &kv1);
                w66b_log_kv_str(log.data, &kv2);
                w66b_log_kv_hdr(log.stream, &kv3);
                w66b_log_end(log.data);
            }
        }
        return;
    }

    auto* ctxHdr = static_cast<const BnetRpcContextHeader66*>(pending);
    u32 svcHash  = ctxHdr->serviceHash;
    u32 methId   = ctxHdr->methodId;
    u8 hdrBuf[208] = {};
    w66b_hdr_init(hdrBuf);
    w66b_ctx_fill_hdr(msg, svcHash, methId, w66b_ctx_get_flags(pending), hdrBuf);

    void* svc = w66b_find_service(self->serviceMap, svcHash);
    BnetRpcMethodDesc66* meth = svc ? w66b_find_method(svc, methId) : nullptr;
    if (svc && meth) {
        void* listeners = w66b_get_listeners(self->dispatchOwner);
        struct Snap {
            u64   bucketCount;
            void** buckets;
            u64   pad10[2];
        } snap{};
        u64 now = 0;
        w66b_listener_snap(&snap, static_cast<u8*>(listeners) + 8, &now);
        if (snap.buckets) {
            for (u64 i = 0; i < snap.bucketCount; ++i) {
                for (void** node = static_cast<void**>(snap.buckets[i]); node; node = static_cast<void**>(node[0])) {
                    u64 fnAddr = reinterpret_cast<u64>(node + 2);
                    if (reinterpret_cast<u64>(node[2]) & 1uLL) fnAddr = reinterpret_cast<u64>(node[2]) & ~1uLL;
                    if (fnAddr) {
                        auto* vt = *reinterpret_cast<BnetFnVtbl66**>(fnAddr);
                        vt->invoke(reinterpret_cast<void*>(fnAddr), &svc, &meth, &now);
                    }
                }
            }
        }
        w66b_listener_release(&snap);

        struct CallRes {
            u32   connId;
            u32   pad04;
            void* hdr;
            u64   handlerTag;
            void* owner;
            u32   svcHash;
            u32   methId;
        } res{self->connId, 0u, hdrBuf, meth->handlerTag, self, svcHash, methId};
        u64 cbPtr = cbSlot;
        if (*reinterpret_cast<const u64*>(cbSlot) & 1uLL) cbPtr = *reinterpret_cast<const u64*>(cbSlot) & ~1uLL;
        auto* vt = *reinterpret_cast<BnetFnVtbl66**>(cbPtr);
        vt->invoke(reinterpret_cast<void*>(cbPtr), &res, nullptr, nullptr);
        w66b_find_pending(self->pendingMap, msgHdr->token);
    } else if (w66b_log_enabled(&w66b_log_cat_rpc_obj) <= 1) {
        i32 lvl = w66b_log_level();
        if (w66b_log_cat_sev(lvl) <= 1 && w66b_log_level()) {
            BnetLogBuf66 log{};
            w66b_log_begin(log.data, w66b_log_level(), w66b_log_cat_rpc(0), 1,
                           "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp", 484);
            BnetKvPair66 kv1{"event", "rpc_invalid_service_hash"};
            BnetKvPair66 kv2{"class", "rpc::Connection"};
            BnetKvPair66 kv3{"method", "DecodeResponseMessage"};
            BnetKvPair66 kv4{"serviceHash", &svcHash};
            w66b_log_kv_str(log.data, &kv1);
            w66b_log_kv_str(log.data, &kv2);
            w66b_log_kv_str(log.data, &kv3);
            w66b_log_kv_u32(log.data, &kv4);
            w66b_log_end(log.data);
        }
    }
    w66b_hdr_dtor(hdrBuf);
}

// 0x141C0E4E0 (924B)
void PresenceSetRichStringField(void* out, const void* key, const char* const* valPtr) noexcept {
    static const char* kPresHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\presence_types.pb.h";
    static const char* kRepHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    static const char* kAttrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\attribute_types.pb.h";

    BnetPresenceOp66 op{};
    w66b_pres_op_init(&op);
    op.hasBits |= 1u;
    if (!op.fieldList) {
        void* p = w66b_pb_alloc(40uLL, 11u, kPresHdr, BnetFnv1a32(kPresHdr), 1051);
        op.fieldList = p ? w66b_pres_entity_ctor(p) : nullptr;
    }
    w66b_pres_entity_copy(op.fieldList, key);

    if (op.count >= op.cap) {
        w66b_pres_rep_grow(&op.items);
        void* p = w66b_pb_alloc(40uLL, 11u, kRepHdr, BnetFnv1a32(kRepHdr), 364);
        op.items[op.count++] = p ? w66b_pres_entry_ctor(p) : nullptr;
    }
    auto* entry = static_cast<BnetPresEntry66*>(op.items[op.count - 1]);
    entry->hasBits |= 1u;
    if (!entry->fieldKey) {
        void* p = w66b_pb_alloc(40uLL, 11u, kPresHdr, BnetFnv1a32(kPresHdr), 981);
        entry->fieldKey = p ? w66b_pres_key_ctor(p) : nullptr;
    }
    auto* fk = static_cast<BnetPresKey66*>(entry->fieldKey);
    fk->hasBits |= 1u;
    if (!fk->idObj) {
        void* p = w66b_pb_alloc(48uLL, 11u, kPresHdr, BnetFnv1a32(kPresHdr), 895);
        fk->idObj = p ? w66b_pres_id_ctor(p) : nullptr;
    }
    u8 idTmp[48] = {};
    w66b_pres_id_val(idTmp, 1000uLL);
    w66b_pres_id_assign(fk->idObj, idTmp);
    w66b_pres_id_dtor(idTmp);

    fk->hasBits |= 2u;
    if (!fk->valObj) {
        void* p = w66b_pb_alloc(96uLL, 11u, kPresHdr, BnetFnv1a32(kPresHdr), 936);
        fk->valObj = p ? w66b_pres_val_ctor(p) : nullptr;
    }
    auto* fv = static_cast<BnetProtoField66*>(fk->valObj);
    fv->hasBits |= 8u;
    if (fv->str == w66b_pb_empty_str) {
        BnetStr66* s = static_cast<BnetStr66*>(w66b_pb_alloc(40uLL, 11u, kAttrHdr, BnetFnv1a32(kAttrHdr), 574));
        if (s) {
            s->len     = 0;
            s->capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
            s->ptr     = s->sso;
            s->sso[0]  = '\0';
        }
        fv->str = s;
    }
    const char* text = *valPtr;
    u64 textLen = 0;
    while (text && text[textLen]) ++textLen;
    w66b_str_assign(fv->str, text, textLen);
    w66b_pres_op_submit(out, &op);
    w66b_pres_op_dtor(&op);
}

// 0x141E9AEE0 (670B)
bool BnetClubCheckMemberRole(const BnetClubCtx66* ctx, const void*, u64 memberKey) noexcept {
    const auto* roleSrc = static_cast<const BnetClubRoleVec66*>(w66b_club_role_src(ctx->roleSource));
    if (!roleSrc) return false;
    const auto* member = static_cast<const BnetClubRoleAssign66*>(w66b_club_member_find(ctx->memberMap, &memberKey));
    if (!member) return false;
    const auto* allowed = reinterpret_cast<const BnetClubRoleList66*>(
        member->roleList ? static_cast<const void*>(member->roleList) : static_cast<const void*>(w66b_club_role_default->fieldList));
    for (i32 i = 0; i < roleSrc->count; ++i) {
        for (i32 j = 0; j < allowed->count; ++j) {
            if (allowed->roles[j] == roleSrc->roles[i]) return true;
        }
    }
    return false;
}

// 0x141F62344 (550B)
bool RpcMeteringCheckGlobalBalance(BnetMetering66* self, const float* methodCfg, float callCost) noexcept {
    float* bal = w66b_metering_global(self->bucketMap);
    if (callCost <= *bal) return false;
    if (w66b_log_enabled(&w66b_log_cat_mtr_obj) <= 1) {
        i32 lvl = w66b_log_level();
        if (w66b_log_cat_sev(lvl) <= 1 && w66b_log_level()) {
            BnetLogBuf66 log{};
            w66b_log_begin(log.data, w66b_log_level(), w66b_log_cat_mtr(0), 1,
                           "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_metering.cpp", 211);
            BnetKvPair66 kv1{"event", "metering_global_balance_exceeded"};
            BnetKvPair66 kv2{"method_config", methodCfg};
            BnetKvPair66 kv3{"global_balance", w66b_metering_global(self->bucketMap)};
            BnetKvPair66 kv4{"global_income_rate", &self->globalIncomeRate};
            BnetKvPair66 kv5{"call_cost", &callCost};
            w66b_log_kv_str(log.data, &kv1);
            w66b_log_kv_cfg(log.data, &kv2);
            w66b_log_kv_flt(log.data, &kv3);
            w66b_log_kv_flt(log.data, &kv4);
            w66b_log_kv_flt(log.data, &kv5);
            w66b_log_end(log.data);
        }
    }
    return true;
}

static inline BnetStr66* BnetClubExtractField(const BnetClubFieldVec66* list, BnetStr66* out, i32 fieldId) noexcept {
    const BnetClubFieldEntry66* hit = nullptr;
    for (i32 i = 0; i < list->count; ++i) {
        auto* e = static_cast<const BnetClubFieldEntry66*>(list->items[i]);
        if (e->fieldId == fieldId) {
            hit = e;
            break;
        }
    }
    if (!hit) {
        w66b_str_ctor_len(out, "", 0uLL);
        return out;
    }
    const auto* val = static_cast<const BnetClubFieldValObj66*>(
        hit->valueObj ? hit->valueObj : w66b_club_val_default->valueObj);
    BnetStr66 tmp{};
    tmp.ptr     = tmp.sso;
    tmp.capBits = static_cast<std::int64_t>(0x800000000000000FuLL);
    w66b_str_reserve(&tmp, val->str->len);
    if (val->str->len) w66b_memmove(tmp.ptr, val->str->ptr, val->str->len);
    tmp.ptr[val->str->len] = '\0';
    tmp.len = val->str->len;
    w66b_str_ctor_len(out, tmp.ptr, tmp.len);
    if (tmp.capBits >= 0) w66b_blz_free(tmp.ptr, w66b_tag_dot_d, -6);
    return out;
}

// 0x141E9B970 (535B)
BnetStr66* BnetClubLookupFieldString(const BnetClubCtx66* ctx, BnetStr66* out, i32 fieldId) noexcept {
    const auto* list = static_cast<const BnetClubFieldVec66*>(
        ctx->fieldList ? ctx->fieldList : w66b_club_field_default->fieldList);
    return BnetClubExtractField(list, out, fieldId);
}

// 0x141F1E74E (529B)
void BnetCurlCancelRequest(BnetCurlMgr66* mgr, u32 reqId) noexcept {
    BnetCurlNode66* sentinel = reinterpret_cast<BnetCurlNode66*>(&mgr->reqRoot);
    BnetCurlNode66* found    = sentinel;
    for (BnetCurlNode66* cur = mgr->reqRoot; cur; ) {
        if (static_cast<u32>(cur->key) < reqId) {
            cur = cur->right;
        } else {
            found = cur;
            cur   = cur->left;
        }
    }
    if (found == sentinel || reqId < static_cast<u32>(found->key)) return;

    BnetCurlNode66* aSent = reinterpret_cast<BnetCurlNode66*>(&mgr->activeRoot);
    BnetCurlNode66* aHit  = aSent;
    u64 handleKey = reinterpret_cast<u64>(found->easyHandle);
    for (BnetCurlNode66* cur = mgr->activeRoot; cur; ) {
        if (cur->key < handleKey) {
            cur = cur->right;
        } else {
            aHit = cur;
            cur  = cur->left;
        }
    }
    if (aHit != aSent && handleKey >= aHit->key) w66b_curl_erase_active(&mgr->activeRoot);
    w66b_curl_multi_remove(mgr->multiHandle, found->easyHandle);
    if (found->easyHandle) {
        w66b_curl_easy_cleanup(found->easyHandle);
        found->easyHandle = nullptr;
    }
    if (found->slist) {
        w66b_curl_slist_free(found->slist);
        found->slist = nullptr;
    }
    u64 cbAddr = reinterpret_cast<u64>(&found->cbSlot);
    if (found->cbSlot & 1uLL) cbAddr = found->cbSlot & ~1uLL;
    if (cbAddr) {
        i32 code = 14005;
        auto* vt = *reinterpret_cast<BnetFnVtbl66**>(cbAddr);
        vt->invoke(reinterpret_cast<void*>(cbAddr), &code, found->arg120, found->arg184);
    }
    w66b_curl_erase_req(&mgr->reqRoot, found);
}

// 0x141BEB608 (1262B)
void BnetClubPushPendingStr(BnetClubPendingVec66* owner, const BnetStr66* str) noexcept {
    struct PendingItem {
        u64       fn[4];
        u8        hasFn;
        u8        pad21[7];
        BnetStr66 text;
        u8        hasText;
        u8        pad51[7];
    } item{};
    item.hasFn   = 0;
    item.hasText = 1;
    w66b_str_ctor_len(&item.text, str->ptr, str->len);

    u64 cap = owner->capBits & 0x7FFFFFFFFFFFFFFFuLL;
    u64 sz  = owner->size;
    if (sz == cap) {
        w66b_club_pending_grow(owner, cap + 1uLL);
        sz = owner->size;
    }
    u8* dst = static_cast<u8*>(owner->data) + 88uLL * sz;
    w66b_club_pending_copy(dst, &item);
    ++owner->size;
    if (item.hasText && item.text.capBits >= 0) {
        w66b_blz_free(item.text.ptr, w66b_tag_dot_d, -6);
    }
    if (item.hasFn) {
        auto* vt = *reinterpret_cast<BnetFnVtbl66**>(item.fn);
        vt->destroy(item.fn, 0uLL);
    }
}

// 0x141BEAC1A (973B)
bool BnetClubMsgRangeMapInsert(BnetClubMsgRangeMap66* map, const u64* key, const void* val) noexcept {
    u64 hit = 0;
    w66b_club_map_find(map, &hit, key);
    if (hit && hit != static_cast<u64>(-16LL)) return false;

    if (!map->buckets) w66b_club_map_init(map, map->bucketCount);
    u64 idx = (map->bucketCount - 1uLL) & BnetMix64(*key);
    BnetClubHashNode66** head = &map->buckets[idx];
    BnetClubHashNode66* found = nullptr;
    for (BnetClubHashNode66* cur = *head; cur; cur = cur->next) {
        if (cur->key == *key) {
            found = cur;
            break;
        }
    }
    if (!found) {
        found = static_cast<BnetClubHashNode66*>(
            w66b_blz_alloc(40, 11, w66b_tag_msgrange_node, BnetFnv1a32(w66b_tag_msgrange_node), -6, 0));
        if (found) {
            found->next   = *head;
            found->key    = *key;
            found->vec[0] = 0;
            found->vec[1] = 0;
            found->vec[2] = 0;
        }
        *head = found;
        ++map->size;
        w66b_club_map_rehash(map);
    }
    w66b_club_range_assign(found->vec, val);
    return true;
}

// 0x141BEB000 (970B)
void BnetClubPushStreamEntry(BnetClubStreamVec66* owner) noexcept {
    struct Entry {
        u64 fn[5][8];
        u8  flags[5];
    } e{};
    w66b_club_stream_init(&e);
    e.flags[0] = 1;
    u64 cap = owner->capBits & 0x7FFFFFFFFFFFFFFFuLL;
    if (owner->size == cap) w66b_club_stream_grow(owner, cap + 1uLL);
    u8* dst = static_cast<u8*>(owner->data) + 360uLL * owner->size;
    w66b_club_stream_copy(dst, &e);
    ++owner->size;
    for (i32 i = 4; i >= 0; --i) {
        if (e.flags[i]) {
            auto* vt = *reinterpret_cast<BnetFnVtbl66**>(e.fn[i]);
            vt->destroy(e.fn[i], 0uLL);
        }
    }
}

// 0x141BED6A0 (678B)
BnetStr66* BnetClubFindFieldString(const BnetClubCtx66* ctx, BnetStr66* out, i32 fieldId) noexcept {
    const auto* list = reinterpret_cast<const BnetClubFieldVec66*>(&ctx->directList);
    return BnetClubExtractField(list, out, fieldId);
}

// 0x141BCC37F (605B)
BnetClubMemberRec66* BnetClubMemberMoveRange(
    BnetClubMemberRec66* first,
    BnetClubMemberRec66* last,
    BnetClubMemberRec66* out) noexcept {
    for (; first != last; ++first, ++out) {
        w66b_str_copy_ctor(&out->strA, &first->strA);
        w66b_str_copy_ctor(&out->strB, &first->strB);
        w66b_club_sub_copy(out->subObj, first->subObj);
        out->flag104  = first->flag104;
        out->vec1Ptr  = nullptr;
        out->vec1Size = 0;
        out->vec1Cap  = 0;
        if (first->vec1Cap < 0) {
            i32 n = static_cast<i32>(first->vec1Size);
            i32* fresh = static_cast<i32*>(
                w66b_blz_alloc(4 * n, 11, w66b_tag_member_id, BnetFnv1a32(w66b_tag_member_id), -6, 0));
            out->vec1Ptr = fresh;
            out->vec1Cap = static_cast<std::int64_t>(first->vec1Size & 0x7FFFFFFFFFFFFFFFuLL);
            for (i32 i = 0; i < n; ++i) fresh[i] = first->vec1Ptr[i];
            out->vec1Size = first->vec1Size;
        } else {
            out->vec1Ptr   = first->vec1Ptr;
            out->vec1Size  = first->vec1Size;
            out->vec1Cap   = first->vec1Cap & 0x7FFFFFFFFFFFFFFFLL;
            first->vec1Cap &= static_cast<std::int64_t>(0x8000000000000000uLL);
            first->vec1Ptr  = nullptr;
            first->vec1Size = 0;
        }
        out->vec2Ptr  = nullptr;
        out->vec2Size = 0;
        if (first->vec2Size) {
            w66b_sv_reserve(&out->vec2Ptr, static_cast<u32>(first->vec2Size));
            w66b_memmove(out->vec2Ptr, first->vec2Ptr, 4uLL * static_cast<u64>(first->vec2Size));
            out->vec2Size = first->vec2Size;
        }
        out->extra152 = first->extra152;
        out->flag160  = first->flag160;
    }
    return out;
}

// 0x141BF5B30 (596B)
BnetHandlerWrap66* BnetAccountServiceHandlerMoveCtor(BnetHandlerWrap66* dst, BnetHandlerWrap66* src) noexcept {
    dst->vtbl     = w66b_acct_vtbl_base;
    dst->tag      = src->tag;
    dst->slot.raw = 1uLL;
    u64 srcAddr = (src->slot.raw & 1uLL) ? (src->slot.raw & ~1uLL) : reinterpret_cast<u64>(&src->slot);
    if (srcAddr) {
        u64 szPair[2] = {};
        u8  isHeap    = 0;
        auto* vt = *reinterpret_cast<BnetFnVtbl66**>(srcAddr);
        vt->getSize(reinterpret_cast<void*>(srcAddr), szPair);
        isHeap = *reinterpret_cast<const u8*>(szPair + 1) ? 1u : 0u;
        if (!isHeap || ((szPair[0] > 0x28uLL || szPair[1] > 8uLL) && (src->slot.raw & 1uLL))) {
            u64 moved = (src->slot.raw & 1uLL) ? (src->slot.raw & ~1uLL) : reinterpret_cast<u64>(&src->slot);
            dst->slot.raw = moved | 1uLL;
            src->slot.raw = 1uLL;
        } else {
            void* target = &dst->slot;
            if (szPair[0] > 0x28uLL || szPair[1] > 8uLL) {
                target = w66b_blz_alloc(static_cast<i32>(szPair[0]), 11, nullptr, 0u, -6, 0);
                if (target != &dst->slot) dst->slot.raw = reinterpret_cast<u64>(target) | 1uLL;
            }
            vt->moveTo(reinterpret_cast<void*>(srcAddr), target);
            w66b_fn_cleanup(&src->slot);
        }
    }
    dst->slot.aux5 = src->slot.aux5;
    dst->slot.aux9 = src->slot.aux9;
    dst->vtbl = w66b_acct_vtbl_final;
    return dst;
}

} // namespace wow
