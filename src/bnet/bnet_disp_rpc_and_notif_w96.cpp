#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr;
struct RpcHeaderInfo;

static u32 w96c_fnv1a_tail(const char* s) {
    u32 h = 0x811C9DC5u;
    i32 c = 68;
    for (;;) {
        ++s;
        h = 16777619u * (h ^ static_cast<u32>(c));
        c = static_cast<u8>(*(s - 1));
        if (!c) break;
    }
    return h;
}

static u32 w96c_fnv1a_full(const char* s) {
    u32 h = 0x811C9DC5u;
    for (; *s; ++s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
    }
    return h;
}

static u64 w96c_murmur64(u64 k) {
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

struct W96cSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W96cSmallStr) == 40, "W96cSmallStr size");

struct W96cLogKv {
    const char* key;
    const void* val;
};

struct W96cRepField {
    void** data;
    i32 count;
    i32 total;
    i32 cap;
};

struct W96cNotifMsg {
    void* vtbl;
    u8 unk_fields[8];
    u32 has_bits;
    u32 pad14;
    void* sender_id;
    void* target_id;
    W96cSmallStr* type;
    W96cRepField attrs;
    void* sender_account_id;
    void* target_account_id;
    W96cSmallStr* sender_battle_tag;
    W96cSmallStr* forwarding_identity;
    void* f68;
};
static_assert(offsetof(W96cNotifMsg, attrs) == 48, "W96cNotifMsg::attrs");
static_assert(offsetof(W96cNotifMsg, sender_account_id) == 72, "W96cNotifMsg::sender_account_id");
static_assert(offsetof(W96cNotifMsg, sender_battle_tag) == 88, "W96cNotifMsg::sender_battle_tag");
static_assert(offsetof(W96cNotifMsg, forwarding_identity) == 96, "W96cNotifMsg::forwarding_identity");
static_assert(offsetof(W96cNotifMsg, f68) == 104, "W96cNotifMsg::f68");

struct W96cHandlerNode {
    void* vtbl;
    u64 key;
    u64 fn_storage[5];
};
static_assert(sizeof(W96cHandlerNode) == 56, "W96cHandlerNode size");

struct W96cMapNode {
    W96cMapNode* next;
    u64 key;
    void* val;
};
static_assert(sizeof(W96cMapNode) == 24, "W96cMapNode size");

struct W96cHandlerMap {
    u64 bucket_count;
    W96cMapNode** buckets;
    u64 size;
    float load_factor;
};
static_assert(sizeof(W96cHandlerMap) == 32, "W96cHandlerMap size");

struct W96cNetConn {
    u8 pad00[80];
    u32* state_ptr;
    u8 pad58[88];
    void* cert_dl;
    u8 use_emergency;
    u8 downloaded_flag;
};
static_assert(offsetof(W96cNetConn, state_ptr) == 80, "W96cNetConn::state_ptr");
static_assert(offsetof(W96cNetConn, cert_dl) == 176, "W96cNetConn::cert_dl");
static_assert(offsetof(W96cNetConn, use_emergency) == 184, "W96cNetConn::use_emergency");
static_assert(offsetof(W96cNetConn, downloaded_flag) == 185, "W96cNetConn::downloaded_flag");

struct W96cRpcConn {
    u8 pad00[8];
    u32 conn_id;
    u32 state;
    u8 pad10[16];
    u8 services[344];
    u8 queue[64];
};
static_assert(offsetof(W96cRpcConn, state) == 12, "W96cRpcConn::state");
static_assert(offsetof(W96cRpcConn, services) == 32, "W96cRpcConn::services");
static_assert(offsetof(W96cRpcConn, queue) == 376, "W96cRpcConn::queue");

struct W96cPbDesc {
    void* vtbl;
    u64 mgr;
};

struct W96cUnkSet {
    u8 pad00[8];
};

// ---- Externs (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern bool aurora_log_enabled_141c5ab10(void* sink, std::int32_t a, std::int32_t b); // 0x141C5B710
extern void aurora_log_kv_start_141c48630(void* buf, void* sink, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t c); // 0x141C49230
extern void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
extern void* aurora_fs_log_kv_141e4d630(void* buf, const void* kv); // 0x141E4E230
struct AuroraKvPair;
extern void aurora_log_hdr_141f2a660(void* log_tail, const AuroraKvPair* kv); // 0x141F2B260
extern void* w96c_log_kv_hdr2_141e4ddd0(void* os, const W96cLogKv* kv); // 0x141E4DDD0
extern void* w96c_log_kv_bool_140a04490(void* os, const void* kv); // 0x140A04490
extern void w96c_log_init_140b85d70(void* obj, const void* name, i32 flag); // 0x140B85D70
extern void w60a_rpc_dtor(); // 0x1425CE630
extern void w60a_bgs_dtor(); // 0x1425CE330
extern const RpcHeaderInfo* rpc_hdr_info_140228380(const void* hdr); // 0x140228F80
extern u8 w96c_rpc_dec_254_141f2f510(W96cRpcConn* conn, u64 a2, const void* hdr); // 0x141F2F510
extern u8 w96c_rpc_dec_std_141f2ead0(W96cRpcConn* conn, u64 a2, const void* hdr); // 0x141F2EAD0
extern void w96c_rpc_disc_141f2e050(W96cRpcConn* conn, i32 reason); // 0x141F2E050
extern void w96c_bgs_init_141e4ef30(void* fn); // 0x141E4EF30
extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void w96c_bgs_cb_err_1401ff820(); // 0x1401FF820
extern void w96c_bgs_sub_141bb96d0(void* buf); // 0x141BB96D0
extern void w96c_bgs_a_141f74670(); // 0x141F74670
extern void w96c_bgs_b_141e64bd0(); // 0x141E64BD0
extern void* w94c_cvar_reg_1406cde40(const char* name, const char* help, i32 flags, const char* def, void* cb, i32 scope, i32 a7, void* a8, i32 a9); // 0x1406CDE40
extern void w96c_bgs_svc_141c2d0f0(u64 p); // 0x141C2D0F0
extern void* w96c_bgs_front_ctor_141c03030(void* mem); // 0x141C03030
extern void* w96c_bgs_f_a_141a571b0(void* f, u64 a, u64 b); // 0x141A571B0
extern void* w96c_bgs_f_b_141c038e0(void* f); // 0x141C038E0
extern void* w96c_bgs_f_c_141c038d0(void* f); // 0x141C038D0
extern void w96c_bgs_reg_a_141bb99a0(void* s, void* fn, i32 pri); // 0x141BB99A0
extern void w96c_bgs_reg_b_141bb9c90(void* s, void* fn, i32 pri); // 0x141BB9C90
extern void w96c_bgs_cb0_141bb5d60(); // 0x141BB5D60
extern void w96c_bgs_cb1_141bb6510(); // 0x141BB6510
extern void w96c_bgs_cb2_141bb63c0(); // 0x141BB63C0
extern void* w96c_bgs_back_ctor_141c190e0(void* mem); // 0x141C190E0
extern void w96c_bgs_back_init_141c24100(); // 0x141C24100
extern void w96c_bgs_shut_a_141c392e0(void (*fn)()); // 0x141C392E0
extern void w96c_bgs_shut_b_141c392d0(void (*fn)()); // 0x141C392D0
extern void w96c_bgs_fn0_141bb4e90(); // 0x141BB4E90
extern void w96c_bgs_fn1_141bbc7d0(); // 0x141BBC7D0
extern void w94c_bgs_opts_dtor_141bb14a0(void* opts); // 0x141BB14A0
extern void w96c_bgs_low_a_dtor_141f36800(void* p); // 0x141F36800
extern void w96c_bgs_low_cleanup_141f359a0(); // 0x141F359A0
extern u8* w96c_bgs_low_opts_141e50690(); // 0x141E50690
extern void w96c_bgs_pb_shut_1403ce3a0(); // 0x1403CE3A0
extern void w96c_bgs_log_shut_141f78bb0(u32 cat); // 0x141F78BB0
extern void w96c_bgs_log_fin_141f78ed0(); // 0x141F78ED0
extern u8 w96c_net_save_cert_141f39650(void* p); // 0x141F39650
extern void w95n_cert_fail_141f38b10(); // 0x141F38B10
extern u8 w96c_net_cert_chk_141f69430(W96cNetConn* conn); // 0x141F69430
struct AuroraNetConnBuf;
extern void aurora_net_on_err_141f67c20(AuroraNetConnBuf* conn, std::uint32_t err); // 0x141F68820
extern u8 w96c_net_dl_cert_141f6aa50(W96cNetConn* conn, u32 code); // 0x141F6AA50
extern void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
extern void* w96c_nt_add_attr_141baca80(W96cRepField* f); // 0x141BACA80
extern void w96c_nt_copy_attr_141e547c0(void* dst, const void* src); // 0x141E547C0
extern void* w96c_nt_mut_send_141c12a30(W96cNotifMsg* m); // 0x141C12A30
extern void* w96c_nt_mut_tgt_141c12ac0(W96cNotifMsg* m); // 0x141C12AC0
extern void* w96c_nt_mut_sacc_141ee7320(W96cNotifMsg* m); // 0x141EE7320
extern void* w96c_nt_mut_tacc_141ee7440(W96cNotifMsg* m); // 0x141EE7440
extern void* w96c_nt_mut_f68_141ee7150(W96cNotifMsg* m); // 0x141EE7150
extern void w95p_um_ent_merge_141e3cda0(void* dst, const void* src); // 0x141E3CDA0
extern void w96c_nt_id_merge_141dacb60(void* dst, const void* src); // 0x141DACB60
struct PbUnknownFieldSet;
extern void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
extern void w96c_disp_rehash_resp_141c071b0(W96cHandlerMap* m, u64 cap); // 0x141C071B0
extern void w96c_disp_rehash_req_141be78c0(W96cHandlerMap* m, u64 cap); // 0x141BE78C0
extern "C" void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern "C" void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern "C" int atexit(void (*fn)()); // 0x1404FE934

extern i32 g_w96c_rpc_log_init; // 0x14329D888
extern u8 g_w96c_rpc_log_obj[]; // 0x14329D878
extern u8 g_w96c_rpc_log_name[]; // 0x1428AED08
extern i32 g_w96c_bgs_log_init; // 0x14329BE18
extern u8 g_w96c_bgs_log_obj[]; // 0x14329BE08
extern void* g_w96c_bgs_low_a; // 0x14329BDF8
extern void* g_w96c_bgs_low_b; // 0x14329BDF0
extern void* g_w96c_bgs_low_c; // 0x14329BE00
extern void* g_w96c_bgs_vt0; // 0x142810680
extern void* g_w96c_bgs_vt1; // 0x1427CF758
extern void* g_w96c_bgs_cb_vt0; // 0x142834DB0
extern void* g_w96c_bgs_cb_vt1; // 0x142834DE0
extern void* g_w96c_cvar_auto; // 0x143254C10
extern void* g_w96c_cvar_rl; // 0x143254C18
extern void* g_w96c_cvar_web; // 0x143254C20
extern u8 g_w96c_bnet_f0; // 0x143254C2D
extern u8 g_w96c_bnet_f1; // 0x143254C2F
extern u64 g_w96c_bnet_svc; // 0x143254F88
extern u32 g_w96c_bnet_state; // 0x143255078
extern u8 g_w96c_bnet_log[]; // 0x143254C48
extern void* g_w96c_bnet_front; // 0x143255058
extern void* g_w96c_bnet_back; // 0x143255060
extern W96cNotifMsg* g_w96c_nt_def; // 0x14329CE78
extern W96cSmallStr* g_w96c_pb_empty; // 0x142CB1008
extern void* g_w96c_resp_vt; // 0x142837138
extern void* g_w96c_req_vt; // 0x142836E90

static void w96c_move_fn(u64* dst, u64* src) {
    using SizeFn = void (*)(void*, u64*);
    using MoveFn = void (*)(void*, void*);
    dst[0] = 1;
    u64 p = (src[0] & 1ULL) ? (src[0] & ~1ULL) : reinterpret_cast<u64>(src);
    if (!p) return;
    u64 sz[3]{};
    reinterpret_cast<SizeFn>((*reinterpret_cast<void***>(p))[2])(reinterpret_cast<void*>(p), sz);
    void* target = (static_cast<u8>(sz[2]) && sz[0] <= 40 && sz[1] <= 8) ? dst : w57a_AllocTagged(sz[0], 11, nullptr, 0, -6, 0);
    if (target != dst) dst[0] = reinterpret_cast<u64>(target) | 1ULL;
    reinterpret_cast<MoveFn>((*reinterpret_cast<void***>(p))[4])(reinterpret_cast<void*>(p), target);
}

static void w96c_destroy_fn(u64* fn) {
    using DtorFn = void (*)(void*, u64);
    u64 p = (fn[0] & 1ULL) ? (fn[0] & ~1ULL) : reinterpret_cast<u64>(fn);
    if (p) {
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(p))[0])(reinterpret_cast<void*>(p), 0);
        if (fn[0] & 1ULL) w57a_SMemFree(reinterpret_cast<void*>(p), nullptr, -6);
        fn[0] = 1;
    }
}

static void w96c_ensure_rpc_log() {
    if (g_w96c_rpc_log_init == -1) {
        _Init_thread_header(&g_w96c_rpc_log_init);
        if (g_w96c_rpc_log_init == -1) {
            w96c_log_init_140b85d70(g_w96c_rpc_log_obj, g_w96c_rpc_log_name, 1);
            atexit(&w60a_rpc_dtor);
            _Init_thread_footer(&g_w96c_rpc_log_init);
        }
    }
}

static void w96c_ensure_bgs_log() {
    if (g_w96c_bgs_log_init == -1) {
        _Init_thread_header(&g_w96c_bgs_log_init);
        if (g_w96c_bgs_log_init == -1) {
            w96c_log_init_140b85d70(g_w96c_bgs_log_obj, "Process", 1);
            atexit(&w60a_bgs_dtor);
            _Init_thread_footer(&g_w96c_bgs_log_init);
        }
    }
}

// 0x141BBCDE0 (779B)
void IBattleNetStartup() {
    u64 f0[5]{}, f1[5]{};
    i32 flags = 3;
    w96c_bgs_init_141e4ef30(f0);
    w96c_destroy_fn(f0);
    f0[0] = reinterpret_cast<u64>(&g_w96c_bgs_vt0);
    f0[1] = reinterpret_cast<u64>(&guard_check_icall_nop_1401fe520);
    w96c_destroy_fn(f1);
    f1[0] = reinterpret_cast<u64>(&g_w96c_bgs_vt1);
    f1[1] = reinterpret_cast<u64>(&w96c_bgs_cb_err_1401ff820);
    u8 sub_buf[120]{};
    w96c_bgs_sub_141bb96d0(sub_buf);
    (void)flags;
    aurora_log_sink_141e4fa70(f0);
    w96c_bgs_a_141f74670();
    w96c_bgs_b_141e64bd0();
    if (!g_w96c_cvar_auto) g_w96c_cvar_auto = w94c_cvar_reg_1406cde40("disableAutoRealmSelect", "Disable automatically selecting a realm on login", 1024, "0", nullptr, 5, 0, nullptr, 0);
    if (!g_w96c_cvar_rl) g_w96c_cvar_rl = w94c_cvar_reg_1406cde40("initialRealmListTimeout", "How long to wait for the initial realm list before failing login (in seconds)", 1, "60", nullptr, 5, 0, nullptr, 0);
    if (!g_w96c_cvar_web) g_w96c_cvar_web = w94c_cvar_reg_1406cde40("webChallengeURLTimeout", "How long to wait for the web challenge URL (in seconds). 0 means wait forever.", 1, "60", nullptr, 5, 0, nullptr, 0);
    g_w96c_bnet_f0 = 1;
    g_w96c_bnet_f1 = 1;
    w96c_bgs_svc_141c2d0f0(g_w96c_bnet_svc);
    g_w96c_bnet_state = 0;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\IBattleNet.cpp";
    if (aurora_log_enabled_141c5ab10(g_w96c_bnet_log, 0, 0)) {
        u8 lbuf[328]{};
        aurora_log_kv_start_141c48630(lbuf, g_w96c_bnet_log, 0, 0, file, 387, 0);
        void* os = lbuf + 168;
        rpc_ostream_write_1402b0160(os, "Starting up", 11);
        bool hf = g_w96c_bnet_front != nullptr;
        bool hb = g_w96c_bnet_back != nullptr;
        W96cLogKv k0{"hasFrontInterface", &hf};
        W96cLogKv k1{"hasBackInterface", &hb};
        w96c_log_kv_bool_140a04490(os, &k0);
        w96c_log_kv_bool_140a04490(os, &k1);
        aurora_log_kv_flush_141c5a6f0(lbuf);
    }
    if (!g_w96c_bnet_front) {
        void* fm = w57a_AllocTagged(384, 25, file, w96c_fnv1a_tail(file + 1), 389, 0);
        g_w96c_bnet_front = w96c_bgs_front_ctor_141c03030(fm);
        u64 cb0[5]{reinterpret_cast<u64>(&g_w96c_bgs_cb_vt0), reinterpret_cast<u64>(&w96c_bgs_cb0_141bb5d60), 0, 0, 0};
        w96c_bgs_reg_a_141bb99a0(w96c_bgs_f_a_141a571b0(g_w96c_bnet_front, 0, 0), cb0, 3);
        w96c_destroy_fn(cb0);
        u64 cb1[5]{reinterpret_cast<u64>(&g_w96c_bgs_cb_vt0), reinterpret_cast<u64>(&w96c_bgs_cb1_141bb6510), 0, 0, 0};
        w96c_bgs_reg_a_141bb99a0(w96c_bgs_f_b_141c038e0(g_w96c_bnet_front), cb1, 3);
        w96c_destroy_fn(cb1);
        u64 cb2[5]{reinterpret_cast<u64>(&g_w96c_bgs_cb_vt1), reinterpret_cast<u64>(&w96c_bgs_cb2_141bb63c0), 0, 0, 0};
        w96c_bgs_reg_b_141bb9c90(w96c_bgs_f_c_141c038d0(g_w96c_bnet_front), cb2, 3);
        w96c_destroy_fn(cb2);
    }
    if (!g_w96c_bnet_back) {
        void* bm = w57a_AllocTagged(80, 25, file, w96c_fnv1a_tail(file + 1), 396, 0);
        g_w96c_bnet_back = w96c_bgs_back_ctor_141c190e0(bm);
        w96c_bgs_back_init_141c24100();
    }
    w96c_bgs_shut_a_141c392e0(&w96c_bgs_fn0_141bb4e90);
    w96c_bgs_shut_b_141c392d0(&w96c_bgs_fn1_141bbc7d0);
    w94c_bgs_opts_dtor_141bb14a0(f0);
}

// 0x141F308B0 (732B)
u8 RpcConnectionDecodeMessageBody(W96cRpcConn* self, u64 a2, const void* hdr) {
    w96c_ensure_rpc_log();
    if (aurora_log_level_1403a9e90(g_w96c_rpc_log_obj) <= 1) {
        u32 cat = aurora_get_log_mgr_141f2a110();
        if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
            u8 buf[304]{};
            aurora_fs_log_begin_141f77780(buf, cat, g_w96c_rpc_log_obj, 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp", 422);
            void* os = buf + 160;
            rpc_ostream_write_1402b0160(os, "|", 1);
            rpc_ostream_write_1402b0160(os, "event", 5);
            rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "rpc_decode_message_body", 23);
            rpc_ostream_write_1402b0160(os, "|", 1);
            rpc_ostream_write_1402b0160(os, "class", 5);
            rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "rpc::Connection", 15);
            rpc_ostream_write_1402b0160(os, "|", 1);
            rpc_ostream_write_1402b0160(os, "method", 6);
            rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "DecodeMessageBody", 17);
            W96cLogKv kv{"header", hdr};
            aurora_log_hdr_141f2a660(os, reinterpret_cast<const AuroraKvPair*>(&kv));
            aurora_fs_log_end_141f77960(buf);
        }
    }
    const auto* info = reinterpret_cast<const u32*>(rpc_hdr_info_140228380(hdr));
    return info[6] == 254 ? w96c_rpc_dec_254_141f2f510(self, a2, hdr) : w96c_rpc_dec_std_141f2ead0(self, a2, hdr);
}

// 0x141E531E0 (707B)
void BgsLowShutdown() {
    using DtorFn = void (*)(void*, u64);
    w96c_ensure_bgs_log();
    if (aurora_log_level_1403a9e90(g_w96c_bgs_log_obj) <= 1) {
        u32 cat = aurora_get_log_mgr_141f2a110();
        if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
            u8 buf[312]{};
            aurora_fs_log_begin_141f77780(buf, cat, g_w96c_bgs_log_obj, 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp", 758);
            void* os = buf + 160;
            rpc_ostream_write_1402b0160(os, "|", 1);
            rpc_ostream_write_1402b0160(os, "event", 5);
            rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "shutdown_called", 15);
            rpc_ostream_write_1402b0160(os, "|", 1);
            rpc_ostream_write_1402b0160(os, "method", 6);
            rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "Shutdown", 8);
            aurora_fs_log_end_141f77960(buf);
        }
    }
    void* a = g_w96c_bgs_low_a;
    g_w96c_bgs_low_a = nullptr;
    if (a) { w96c_bgs_low_a_dtor_141f36800(a); blz_free_14020a400(a); }
    w96c_bgs_low_cleanup_141f359a0();
    if (w96c_bgs_low_opts_141e50690()[84]) w96c_bgs_pb_shut_1403ce3a0();
    u8* opts = w96c_bgs_low_opts_141e50690();
    u64 p = 0; std::memcpy(&p, opts, 8);
    if ((p & 1ULL) ? (p & ~1ULL) : p) {
        w96c_bgs_log_shut_141f78bb0(aurora_get_log_mgr_141f2a110());
        void* b = g_w96c_bgs_low_b;
        g_w96c_bgs_low_b = nullptr;
        if (b) reinterpret_cast<DtorFn>((*static_cast<void***>(b))[0])(b, 1);
        w96c_bgs_log_fin_141f78ed0();
    }
    void* c = g_w96c_bgs_low_c;
    g_w96c_bgs_low_c = nullptr;
    if (c) { w94c_bgs_opts_dtor_141bb14a0(c); blz_free_14020a400(c); }
}

// 0x141F68D90 (704B)
u8 NetworkConnectionHandleTlsError(W96cNetConn* self, u32 err_code) {
    using GetFn = void* (*)(void*);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\network\\network_connection.cpp";
    if (!err_code) {
        if (self->downloaded_flag) {
            void* sink = aurora_log_sink_141e4fa70(nullptr);
            if (!self->cert_dl) {
                if (aurora_log_level_1403a9e90(sink) <= 1) {
                    u32 cat = aurora_get_log_mgr_141f2a110();
                    if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
                        u8 buf[312]{};
                        aurora_fs_log_begin_141f77780(buf, cat, sink, 1, file, 1189);
                        void* os = buf + 160;
                        rpc_ostream_write_1402b0160(os, "|", 1);
                        rpc_ostream_write_1402b0160(os, "event", 5);
                        rpc_ostream_write_1402b0160(os, "=", 1);
                        rpc_ostream_write_1402b0160(os, "cert_bundle_downloader_no_longer_exists", 39);
                        W96cLogKv k1{"method", "SaveNewEmergencyCertBundle"};
                        aurora_fs_log_kv_141e4d630(buf, &k1);
                        aurora_fs_log_end_141f77960(buf);
                    }
                }
            } else {
                void* bundle = reinterpret_cast<GetFn>((*static_cast<void***>(self->cert_dl))[3])(self->cert_dl);
                if (!w96c_net_save_cert_141f39650(bundle) && aurora_log_level_1403a9e90(sink) <= 1) {
                    u32 cat = aurora_get_log_mgr_141f2a110();
                    if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
                        u8 buf[312]{};
                        aurora_fs_log_begin_141f77780(buf, cat, sink, 1, file, 1183);
                        W96cLogKv k0{"event", "store_downloaded_cert_bundle_failed"};
                        W96cLogKv k1{"method", "SaveNewEmergencyCertBundle"};
                        aurora_fs_log_kv_141e4d630(aurora_fs_log_kv_141e4d630(buf, &k0), &k1);
                        aurora_fs_log_end_141f77960(buf);
                    }
                }
            }
        }
        *self->state_ptr = 4;
        return 1;
    }
    if (self->cert_dl) {
        if (self->use_emergency) w95n_cert_fail_141f38b10();
        else if (w96c_net_cert_chk_141f69430(self)) return 1;
    }
    bool need_dl = !self->use_emergency && (
        err_code == 1350 || err_code == 0x3F7u || err_code == 0x3F9u || err_code == 0x3FCu || err_code == 0x3FFu ||
        (err_code >= 0x4B1u && err_code <= 0x4D0u && err_code != 0x4B2u && err_code != 0x4B4u && err_code != 0x4B7u && err_code != 0x4BAu && err_code != 0x4BBu && err_code != 0x4BEu && err_code != 0x4BFu && err_code != 0x4C0u) ||
        (err_code >= 0x547u && err_code <= 0x54Cu) ||
        (err_code >= 1650 && err_code <= 1654));
    if (need_dl) {
        void* sink = aurora_log_sink_141e4fa70(nullptr);
        if (aurora_log_level_1403a9e90(sink) <= 2) {
            u32 cat = aurora_get_log_mgr_141f2a110();
            if (cat && aurora_log_mgr_level_141f781e0(cat) <= 2) {
                u8 buf[312]{};
                aurora_fs_log_begin_141f77780(buf, cat, sink, 2, file, 1164);
                void* os = buf + 160;
                rpc_ostream_write_1402b0160(os, "|", 1);
                rpc_ostream_write_1402b0160(os, "event", 5);
                rpc_ostream_write_1402b0160(os, "=", 1);
                rpc_ostream_write_1402b0160(os, "start_to_download_an_emergency_cert_bundle", 42);
                aurora_fs_log_end_141f77960(buf);
            }
        }
        if (w96c_net_dl_cert_141f6aa50(self, err_code)) return 1;
    }
    aurora_net_on_err_141f67c20(reinterpret_cast<AuroraNetConnBuf*>(self), err_code);
    return 0;
}

// 0x141F30310 (703B)
void RpcConnectionOnConnectResponse(W96cRpcConn* self, const u8* hdr) {
    w96c_ensure_rpc_log();
    if (aurora_log_level_1403a9e90(g_w96c_rpc_log_obj) <= 1) {
        u32 cat = aurora_get_log_mgr_141f2a110();
        if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
            u8 buf[304]{};
            aurora_fs_log_begin_141f77780(buf, cat, g_w96c_rpc_log_obj, 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp", 160);
            void* os = buf + 160;
            rpc_ostream_write_1402b0160(os, "|", 1);
            rpc_ostream_write_1402b0160(os, "event", 5);
            rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "rpc_process_connect_response", 28);
            rpc_ostream_write_1402b0160(os, "|", 1);
            rpc_ostream_write_1402b0160(os, "method", 6);
            rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "OnConnectResponse", 17);
            rpc_ostream_write_1402b0160(os, "|", 1);
            rpc_ostream_write_1402b0160(os, "class", 5);
            rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "Connection", 10);
            W96cLogKv kv{"header", hdr};
            w96c_log_kv_hdr2_141e4ddd0(os, &kv);
            aurora_fs_log_end_141f77960(buf);
        }
    }
    u32 err = 0; std::memcpy(&err, hdr + 72, 4);
    if (err) w96c_rpc_disc_141f2e050(self, 1);
    else self->state = 1;
}

// 0x141EE4A11 (686B)
void PbNotificationMergeFrom(W96cNotifMsg* dst, const W96cNotifMsg* src) {
    u8 lb[64]{};
    i32 dummy = 0;
    if (src == dst) {
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\notification_types.pb.cc", 1614), "CHECK failed: (&from) != (this): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (&src->attrs == &dst->attrs) {
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h", 931), "CHECK failed: (&other) != (this): "));
        pb_log_dtor_1403cca70(lb);
    }
    pb_rep_reserve_1403cdfb0(&dst->attrs);
    for (i32 i = 0; i < src->attrs.count; ++i) {
        w96c_nt_copy_attr_141e547c0(w96c_nt_add_attr_141baca80(&dst->attrs), src->attrs.data[i]);
    }
    auto assign_str = [](W96cSmallStr*& slot, const W96cSmallStr* from, i32 line) {
        if (slot == g_w96c_pb_empty) {
            const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\notification_types.pb.h";
            auto* s = static_cast<W96cSmallStr*>(at_smem_alloc(sizeof(W96cSmallStr), 11, file, w96c_fnv1a_tail(file + 1), line));
            if (s) { s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x800000000000000FULL; s->inline_buf[0] = '\0'; }
            slot = s;
        }
        if (slot != from) tact_str_assign_140200320(slot, from->data, from->len);
    };
    if (src->has_bits & 1u) w95p_um_ent_merge_141e3cda0(w96c_nt_mut_send_141c12a30(dst), src->sender_id ? src->sender_id : g_w96c_nt_def->sender_id);
    if (src->has_bits & 2u) w95p_um_ent_merge_141e3cda0(w96c_nt_mut_tgt_141c12ac0(dst), src->target_id ? src->target_id : g_w96c_nt_def->target_id);
    if (src->has_bits & 4u) { dst->has_bits |= 4u; assign_str(dst->type, src->type, 951); }
    if (src->has_bits & 0x10u) w95p_um_ent_merge_141e3cda0(w96c_nt_mut_sacc_141ee7320(dst), src->sender_account_id ? src->sender_account_id : g_w96c_nt_def->sender_account_id);
    if (src->has_bits & 0x20u) w95p_um_ent_merge_141e3cda0(w96c_nt_mut_tacc_141ee7440(dst), src->target_account_id ? src->target_account_id : g_w96c_nt_def->target_account_id);
    if (src->has_bits & 0x40u) { dst->has_bits |= 0x40u; assign_str(dst->sender_battle_tag, src->sender_battle_tag, 1139); }
    if (src->has_bits & 0x80u) { dst->has_bits |= 0x80u; assign_str(dst->forwarding_identity, src->forwarding_identity, 1215); }
    if (src->has_bits & 0x100u) w96c_nt_id_merge_141dacb60(w96c_nt_mut_f68_141ee7150(dst), src->f68 ? src->f68 : g_w96c_nt_def->f68);
    pb_unknown_merge_from_142210620(reinterpret_cast<PbUnknownFieldSet*>(dst->unk_fields), reinterpret_cast<const PbUnknownFieldSet*>(src->unk_fields));
}

static void w96c_register_handler_common(W96cHandlerMap* map, u64 key, u64* fn, void* vt, const char* ntag, bool is_resp) {
    using DtorFn = void (*)(void*, u64);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraDispatcher.h";
    auto* node = static_cast<W96cHandlerNode*>(w57a_AllocTagged(56, 25, file, w96c_fnv1a_tail(file + 1), is_resp ? 319 : 295, 0));
    node->vtbl = vt;
    node->key = key;
    w96c_move_fn(node->fn_storage, fn);
    if (!map->buckets) {
        if (is_resp) w96c_disp_rehash_resp_141c071b0(map, map->bucket_count);
        else w96c_disp_rehash_req_141be78c0(map, map->bucket_count);
    }
    u64 idx = (map->bucket_count - 1) & w96c_murmur64(key);
    W96cMapNode** head = &map->buckets[idx];
    W96cMapNode* cur = *head;
    while (cur && cur->key != key) cur = cur->next;
    if (!cur) {
        cur = static_cast<W96cMapNode*>(w57a_AllocTagged(sizeof(W96cMapNode), 11, ntag, w96c_fnv1a_full(ntag), -6, 0));
        if (cur) { cur->next = *head; cur->key = key; cur->val = nullptr; }
        *head = cur;
        if (static_cast<float>(++map->size) / static_cast<float>(map->bucket_count) > map->load_factor) {
            if (is_resp) w96c_disp_rehash_resp_141c071b0(map, map->bucket_count * 2);
            else w96c_disp_rehash_req_141be78c0(map, map->bucket_count * 2);
        }
    }
    void* old = cur->val;
    cur->val = node;
    if (old) reinterpret_cast<DtorFn>((*static_cast<void***>(old))[0])(old, 1);
}

// 0x141C12ED0 (675B)
void AuroraDispatcherRegisterResponseHandler(u8* disp, u64 key, u64* fn) {
    w96c_register_handler_common(
        reinterpret_cast<W96cHandlerMap*>(disp + 32), key, fn, &g_w96c_resp_vt,
        ".?AU?$chained_hash_node@U?$pair@$$CB_KV?$unique_ptr@V?$ResponseHandlerBase@UClientContext@@@@U?$storm_delete@V?$ResponseHandlerBase@UClientContext@@@@@@@blz@@@blz@@@blz@@",
        true);
}

// 0x141C10230 (674B)
void AuroraDispatcherRegisterRequestHandler(W96cHandlerMap* map, u64 key, u64* fn) {
    w96c_register_handler_common(
        map, key, fn, &g_w96c_req_vt,
        ".?AU?$chained_hash_node@U?$pair@$$CB_KV?$unique_ptr@V?$RequestHandlerBase@UClientContext@@@@U?$storm_delete@V?$RequestHandlerBase@UClientContext@@@@@@@blz@@@blz@@@blz@@",
        false);
}
