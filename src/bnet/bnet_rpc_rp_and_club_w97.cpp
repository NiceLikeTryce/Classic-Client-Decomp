#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static u32 w97a_fnv1a_tail(const char* s) {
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

static u32 w97a_fnv1a_full(const char* s) {
    u32 h = 0x811C9DC5u;
    for (; *s; ++s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
    }
    return h;
}

struct PbSmallStr;
struct RpcHeaderInfo;
struct RpcMethodEntry;
struct AuroraKvPair;

struct W97aSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W97aSmallStr) == 40, "W97aSmallStr size");

struct W97aLogKv {
    const char* key;
    const void* val;
};

struct W97aCbSlot {
    u64 ctrl;
    u64 payload[5];
};

static void w97a_cb_release(W97aCbSlot* s) {
    using DtorFn = void (*)(void*, u32);
    void* obj = (s->ctrl & 1u) ? reinterpret_cast<void*>(s->ctrl & ~1ULL) : s;
    if (obj) {
        auto vtbl = *static_cast<void***>(obj);
        reinterpret_cast<DtorFn>(vtbl[0])(obj, 0);
        if (s->ctrl & 1u) {
            extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
            w57a_SMemFree(reinterpret_cast<void*>(s->ctrl & ~1ULL), nullptr, -6);
        }
        s->ctrl = 1u;
    }
}

struct W97aRbNode {
    W97aRbNode* parent;
    W97aRbNode* left;
    W97aRbNode* right;
    u8 color;
    u8 pad19[7];
    W97aSmallStr key;
    u64 pair_a;
    u64 pair_b;
};
static_assert(sizeof(W97aRbNode) == 88, "W97aRbNode size");
static_assert(offsetof(W97aRbNode, key) == 32, "W97aRbNode::key");
static_assert(offsetof(W97aRbNode, pair_a) == 72, "W97aRbNode::pair_a");

struct W97aRbTree {
    W97aRbNode* root;
    W97aRbNode* leftmost;
    W97aRbNode* rightmost;
    u64 pad18;
    u64 size;
};

struct W97aSubNode {
    W97aSubNode* next;
    u64 pad08;
    W97aCbSlot cb;
};

struct W97aSubMap {
    u64 bucket_count;
    W97aSubNode** buckets;
    u64 pad10;
    void* pad18;
};

struct W97aDispMsg {
    u32 conn_id;
    u32 pad04;
    void* hdr;
    void* cb;
    void* ctx;
};

struct W97aDispCtx {
    void* conn;
    u32 svc_hash;
    u32 method_id;
};

struct W97aPair {
    u64 a;
    u64 b;
};

// ---- Canonical Repo Externs (REAL_VA = IDA_VA + 0xC00) ----
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t sev, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern void* aurora_fs_log_kv_141e4d630(void* os, const void* kv); // 0x141E4E230
extern void* aurora_log_kv_i32_141e4d7a0(void* os, const void* kv); // 0x141E4E3A0
extern bool aurora_log_enabled_141c5ab10(void* sink, std::int32_t a, std::int32_t b); // 0x141C5B710
extern void aurora_log_kv_start_141c48630(void* buf, void* sink, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t c); // 0x141C49230
extern void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
extern const RpcHeaderInfo* rpc_hdr_info_140228380(const void* hdr); // 0x140228F80
extern void* rpc_find_service_141f2f130(void* map, std::uint32_t svc_hash); // 0x141F2FD30
extern RpcMethodEntry* rpc_find_method_141f590e0(void* svc, std::uint32_t mth_id); // 0x141F59CE0
extern void w95n_gu_hdr_init_141e6e230(void* h); // 0x141E6E230
extern void w95n_gu_hdr_dtor_141e6e6b0(void* h); // 0x141E6E6B0
extern void w96c_log_init_140b85d70(void* obj, const void* name, i32 flag); // 0x140B85D70
extern void w60a_rpc_dtor(); // 0x1425CE630
extern "C" void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern "C" void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern "C" int atexit(void (*fn)()); // 0x1404FE934

// ---- New Wave 97 Externs (REAL_VA = IDA_VA + 0xC00) ----
extern void* w97a_rpc_find_ctx_141f34130(void* tbl, std::uint32_t token); // 0x141F34130
extern i32 w96d_ctx_err_141f5a6e0(void* ctx); // 0x141F5A6E0
extern void w97a_rpc_fill_hdr_141f59f40(const void* ctx, std::uint32_t svc, std::uint32_t mth, std::int32_t err, void* out); // 0x141F59F40
extern void* w97a_rpc_get_cb_map_14112c1b0(void* mgr); // 0x14112C1B0
extern void w97a_rpc_copy_subs_141f2c030(W97aSubMap* dst, void* src, void* scratch); // 0x141F2C030
extern void w97a_rpc_free_subs_141f2caa0(W97aSubMap* m); // 0x141F2CAA0
struct W96cLogKv;
struct AuroraLogKv;
extern void* w97a_rpc_log_sink_141f2fdd0(std::int32_t id); // 0x141F2FDD0
extern void* w96c_log_kv_hdr2_141e4ddd0(void* os, const W96cLogKv* kv); // 0x141E4DDD0
extern void* aurora_log_append_u32_140a035b0(void* os, const AuroraLogKv* kv); // 0x140A041B0
extern void w95n_rl_kv_str_141bac5d0(void* os, const void* kv); // 0x141BAC5D0
extern W97aSmallStr* w97a_rp_prog_str_141f71270(W97aSmallStr* out, std::uint32_t prog); // 0x141F71270
extern W97aSmallStr* w97a_rp_loc_str_14222fbf0(const void* h, W97aSmallStr* out); // 0x14222FBF0
extern void w97a_rp_ctx_init_141ef5970(void* ctx, const void* src); // 0x141EF5970
extern void w97a_rp_opts_init_141e4d660(void* opts); // 0x141E4D660
extern void* presence_entity_ctor_141e3bbc0(void* mem); // 0x141E3C7C0
extern void presence_entity_copy_141e3bf70(void* dst, const void* src); // 0x141E3CB70
extern void w97a_rp_cb_141c31830(); // 0x141C31830
extern void w97a_rp_send_141e4d720(void* ctx, void* opts, void* buf, W97aCbSlot* cb); // 0x141E4D720
extern void pb_rb_find_slot_140394840(W97aRbTree* t, void* out, const W97aSmallStr* key); // 0x140395440
extern "C" void tact_rb_rebalance_14036e720(void* tree, void* node); // 0x14036F320
static inline void Adapt_tact_rb_rebalance_14036e720(W97aRbTree* _a0, W97aRbNode* _a1) { tact_rb_rebalance_14036e720(reinterpret_cast<void*>(_a0), reinterpret_cast<void*>(_a1)); }
extern void* pb_log_append_str_1403ccbf0(void* s, const void* str); // 0x1403CD7F0
extern W97aSmallStr* pb_str_concat_140397870(W97aSmallStr* out, const W97aSmallStr* prefix, const W97aSmallStr* name); // 0x140398470
extern std::uint8_t w97a_db_add_sym_142250960(W97aRbTree* t, const W97aSmallStr* full, const W97aPair* val); // 0x142250960
extern std::uint8_t pb_desc_add_nested_ext_14224f860(W97aRbTree* t, const void* msg, const W97aPair* val); // 0x142250460
extern std::uint8_t pb_desc_add_sub_14224e940(W97aRbTree* t, const void* svc, const W97aPair* val); // 0x14224F540
extern std::uint8_t w97a_cl_can_init_141bc1320(); // 0x141BC1320
extern void* w95n_cl_svc_141bb3330(); // 0x141BB3330
extern void w97a_cl_reset_141bd8a50(void* mgr); // 0x141BD8A50
extern void* club_id_ctor_141d8fdc0(void* p); // 0x141D909C0
extern void club_id_dtor_141d8fe00(void* p); // 0x141D90A00
extern void club_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D90BA0
extern void* w97a_cl_get_me_141931fe0(void* out); // 0x141931FE0
extern void* w97a_cl_svc_141bb4130(); // 0x141BB4130
extern std::uint8_t w97a_cl_chk_141df7930(void* svc, const void* id); // 0x141DF7930
extern void w97a_cl_attr_init_141dd8c40(void* p); // 0x141DD8C40
extern void w97a_cl_attr_dtor_141dd97a0(void* p); // 0x141DD97A0
extern void w97a_cl_list_init_141df1620(void* p); // 0x141DF1620
extern void w97a_cl_list_dtor_141df1aa0(void* p); // 0x141DF1AA0
extern void* w97a_cl_list_add_141931c00(void* list); // 0x141931C00
extern void* w97a_cl_item_id_141932070(void* item); // 0x141932070
extern void* w97a_cl_item_attr_141932220(void* item); // 0x141932220
extern void w97a_cl_attr_copy_141ddc390(void* dst, const void* src); // 0x141DDC390
extern std::uint64_t w97a_cl_my_uid_1402bb9b0(); // 0x1402BB9B0
extern void w97a_cl_sub_all_141be4500(void* mgr, const void* id, const void* list); // 0x141BE4500
extern void w97a_cl_sub_one_141be28d0(void* mgr, const void* id, const void* attr); // 0x141BE28D0
extern void* w95n_fr_ent_init_141da1a60(void* p); // 0x141DA1A60
extern void w97a_cl_mid_get_141bc28e0(std::uint32_t* out, const void* mid); // 0x141BC28E0
extern void w97a_cl_fin_14192c460(void* self); // 0x14192C460

extern i32 g_w96c_rpc_log_init; // 0x14329D888
extern u8 g_w96c_rpc_log_obj[]; // 0x14329D878
extern u8 g_w96c_rpc_log_name[]; // 0x1428AED08
extern u8 g_w97a_rp_log[]; // 0x143254A18
extern void* g_w97a_rp_vt0; // 0x142837508
extern void* g_w97a_rp_vt1; // 0x1426A7570
extern void* g_w97a_rp_vt2; // 0x1426A7578
extern void* g_w97a_rp_vt3; // 0x1425F1E50
extern void* g_w97a_rp_vt4; // 0x1425F1E58
extern void* g_w97a_rp_vt5; // 0x1426A43B8
extern void* g_w97a_rp_vt6; // 0x1426A7550
extern void* g_w97a_rp_vt7; // 0x1426A7568
extern void* g_w97a_rp_vt8; // 0x1425F1EC8
extern void* g_w97a_rp_cb_vt; // 0x142837628
extern W97aSmallStr* g_w96f_pb_empty; // 0x142CB0408
extern u8* g_w97a_cl_def; // 0x143299BA0

// 0x141F2F510 (448B)
void RpcConnectionDecodeResponseMessage(u8* self, u64 cb_slot, const void* hdr_in) {
    using CbFn = void (*)(void*, void*, void*, void*);
    using DispFn = void (*)(void*, W97aDispMsg*);
    using GetCtxFn = void* (*)(void*);
    using EraseFn = void (*)(void*, u32);
    const void* info = rpc_hdr_info_140228380(hdr_in);
    u32 token = 0; std::memcpy(&token, static_cast<const u8*>(info) + 40, 4);
    void* ctx = w97a_rpc_find_ctx_141f34130(self + 168, token);
    auto ensure_rpc_log = []() {
        if (g_w96c_rpc_log_init == -1) {
            _Init_thread_header(&g_w96c_rpc_log_init);
            if (g_w96c_rpc_log_init == -1) {
                w96c_log_init_140b85d70(g_w96c_rpc_log_obj, g_w96c_rpc_log_name, 1);
                atexit(&w60a_rpc_dtor);
                _Init_thread_footer(&g_w96c_rpc_log_init);
            }
        }
    };
    if (!ctx) {
        ensure_rpc_log();
        if (aurora_log_level_1403a9e90(g_w96c_rpc_log_obj) <= 1) {
            u32 cat = aurora_get_log_mgr_141f2a110();
            if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
                u8 buf[304]{};
                aurora_fs_log_begin_141f77780(buf, cat, w97a_rpc_log_sink_141f2fdd0(0), 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp", 450);
                void* os = buf + 160;
                rpc_ostream_write_1402b0160(os, "|", 1);
                rpc_ostream_write_1402b0160(os, "event", 5);
                rpc_ostream_write_1402b0160(os, "=", 1);
                rpc_ostream_write_1402b0160(os, "rpc_outbound_context_not_found", 30);
                W97aLogKv k0{"class", "rpc::Connection"};
                void* p = aurora_fs_log_kv_141e4d630(buf, &k0);
                W97aLogKv k1{"method", "DecodeResponseMessage"};
                p = aurora_fs_log_kv_141e4d630(p, &k1);
                W97aLogKv k2{"header", info};
                w96c_log_kv_hdr2_141e4ddd0(static_cast<u8*>(p) + 160, reinterpret_cast<const W96cLogKv*>(&k2));
                aurora_fs_log_end_141f77960(buf);
            }
        }
        return;
    }
    const u8* cinfo = reinterpret_cast<const u8*>(rpc_hdr_info_140228380(rpc_hdr_info_140228380(ctx)));
    u32 svc_hash = 0, method_id = 0;
    std::memcpy(&svc_hash, cinfo + 168, 4);
    std::memcpy(&method_id, cinfo + 28, 4);
    u8 out_hdr[208]{};
    w95n_gu_hdr_init_141e6e230(out_hdr);
    w97a_rpc_fill_hdr_141f59f40(hdr_in, svc_hash, method_id, w96d_ctx_err_141f5a6e0(ctx), out_hdr);
    void* svc = rpc_find_service_141f2f130(self + 32, svc_hash);
    RpcMethodEntry* m = svc ? rpc_find_method_141f590e0(svc, method_id) : nullptr;
    if (m) {
        void* mgr = nullptr; std::memcpy(&mgr, self + 408, 8);
        u8* cb_map = static_cast<u8*>(w97a_rpc_get_cb_map_14112c1b0(mgr));
        void* trans = nullptr; std::memcpy(&trans, self + 16, 8);
        void* rctx = reinterpret_cast<GetCtxFn>((*static_cast<void***>(trans))[9])(trans);
        W97aSubMap subs{};
        u64 scratch = 0;
        w97a_rpc_copy_subs_141f2c030(&subs, cb_map + 8, &scratch);
        if (subs.buckets) {
            for (u64 i = 0; i < subs.bucket_count; ++i) {
                for (W97aSubNode* n = subs.buckets[i]; n; n = n->next) {
                    void* fn = (n->cb.ctrl & 1u) ? reinterpret_cast<void*>(n->cb.ctrl & ~1ULL) : &n->cb;
                    if (fn) {
                        void* a0 = svc, *a1 = m, *a2 = rctx;
                        reinterpret_cast<CbFn>((*static_cast<void***>(fn))[1])(fn, &a0, &a1, &a2);
                    }
                }
            }
        }
        w97a_rpc_free_subs_141f2caa0(&subs);
        W97aDispCtx dctx{self, svc_hash, method_id};
        W97aDispMsg msg{};
        std::memcpy(&msg.conn_id, self + 8, 4);
        msg.hdr = out_hdr;
        std::memcpy(&msg.cb, reinterpret_cast<u8*>(m) + 40, 8);
        msg.ctx = &dctx;
        u64 slot_val = 0; std::memcpy(&slot_val, reinterpret_cast<const void*>(cb_slot), 8);
        void* disp = (slot_val & 1u) ? reinterpret_cast<void*>(slot_val & ~1ULL) : reinterpret_cast<void*>(cb_slot);
        reinterpret_cast<DispFn>((*static_cast<void***>(disp))[1])(disp, &msg);
        reinterpret_cast<EraseFn>((*reinterpret_cast<void***>(self + 168))[2])(self + 168, token);
    } else {
        ensure_rpc_log();
        if (aurora_log_level_1403a9e90(g_w96c_rpc_log_obj) <= 1) {
            u32 cat = aurora_get_log_mgr_141f2a110();
            if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
                u8 buf[304]{};
                aurora_fs_log_begin_141f77780(buf, cat, w97a_rpc_log_sink_141f2fdd0(0), 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp", 484);
                W97aLogKv k0{"event", "rpc_invalid_service_hash"};
                void* p = aurora_fs_log_kv_141e4d630(buf, &k0);
                W97aLogKv k1{"class", "rpc::Connection"};
                p = aurora_fs_log_kv_141e4d630(p, &k1);
                W97aLogKv k2{"method", "DecodeResponseMessage"};
                p = aurora_fs_log_kv_141e4d630(p, &k2);
                W97aLogKv k3{"serviceHash", &svc_hash};
                aurora_log_kv_i32_141e4d7a0(p, reinterpret_cast<const AuroraKvPair*>(&k3));
                aurora_fs_log_end_141f77960(buf);
            }
        }
    }
    w95n_gu_hdr_dtor_141e6e6b0(out_hdr);
}

// 0x141C31BB0 (447B)
void AuroraRichPresenceOnContentHandle(void* self, const void* eid_src, const u8* handle, i32* err_code, const void* ctx_src) {
    if (*err_code) {
        if (aurora_log_enabled_141c5ab10(g_w97a_rp_log, 0, 0)) {
            u8 lbuf[312]{};
            aurora_log_kv_start_141c48630(lbuf, g_w97a_rp_log, 0, 0, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraRichPresence.cpp", 260, 0);
            rpc_ostream_write_1402b0160(lbuf + 168, "Error retrieving content handle.", 32);
            auto os = [&]() { i32 m = 0; std::memcpy(&m, lbuf + 316, 4); return m ? (lbuf + 24) : (lbuf + 168); };
            W97aLogKv k0{"code", err_code};
            aurora_log_append_u32_140a035b0(os(), reinterpret_cast<const AuroraLogKv*>(&k0));
            u32 prog = 0; std::memcpy(&prog, handle + 24, 4);
            W97aSmallStr s_prog{}, s_loc{};
            w97a_rp_prog_str_141f71270(&s_prog, prog);
            W97aLogKv k1{"program", &s_prog};
            w95n_rl_kv_str_141bac5d0(os(), &k1);
            w97a_rp_loc_str_14222fbf0(handle, &s_loc);
            W97aLogKv k2{"localizationKey", &s_loc};
            w95n_rl_kv_str_141bac5d0(os(), &k2);
            if (static_cast<i64>(s_loc.cap_flags) >= 0) w57a_SMemFree(s_loc.data, ".D", -6);
            if (static_cast<i64>(s_prog.cap_flags) >= 0) w57a_SMemFree(s_prog.data, ".D", -6);
            aurora_log_kv_flush_141c5a6f0(lbuf);
        }
        return;
    }
    u8 ctx[208]{}, opts[160]{};
    w97a_rp_ctx_init_141ef5970(ctx, ctx_src);
    w97a_rp_opts_init_141e4d660(opts);
    opts[128] = 1;
    i32 mode = 2; std::memcpy(opts + 40, &mode, 4);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraRichPresence.cpp";
    auto* buf = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(216, 11, file, w97a_fnv1a_tail(file + 1), 270));
    if (buf) {
        std::memset(buf, 0, 216);
        std::memcpy(buf, &g_w97a_rp_vt0, 8);
        std::memcpy(buf + 16, &g_w97a_rp_vt1, 8);
        std::memcpy(buf + 32, &g_w97a_rp_vt2, 8);
        std::memcpy(buf + 40, &g_w97a_rp_vt8, 8);
        std::memcpy(buf + 144, &g_w97a_rp_vt3, 8);
        W97aSmallStr* ss = reinterpret_cast<W97aSmallStr*>(buf + 96);
        ss->data = ss->inline_buf; ss->len = 0; ss->cap_flags = 0x800000000000000FULL; ss->inline_buf[0] = '\0';
        i32 cap = 24; std::memcpy(buf + 136, &cap, 4);
        presence_entity_ctor_141e3bbc0(buf + 168);
        _InterlockedIncrement(reinterpret_cast<volatile long*>(buf + 8));
    }
    presence_entity_copy_141e3bf70(buf + 168, eid_src);
    std::memcpy(buf + 208, handle + 24, 8);
    _InterlockedIncrement(reinterpret_cast<volatile long*>(buf + 8));
    W97aCbSlot cb{reinterpret_cast<u64>(&g_w97a_rp_cb_vt), {reinterpret_cast<u64>(&w97a_rp_cb_141c31830), 0, reinterpret_cast<u64>(buf), reinterpret_cast<u64>(self)}};
    w97a_rp_send_141e4d720(ctx, opts, buf + 32, &cb);
    w97a_cb_release(&cb);
    using DtorFn = void (*)(void*, u32);
    if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(buf + 8), -1) == 1) {
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(buf))[0])(buf, 1);
    }
    w97a_cb_release(reinterpret_cast<W97aCbSlot*>(opts));
    auto* cs = reinterpret_cast<W97aSmallStr*>(ctx);
    if (static_cast<i64>(cs->cap_flags) >= 0) w57a_SMemFree(cs->data, ".D", -6);
}

// 0x14224FDE0 (441B)
bool SimpleDescDbAddFile(W97aRbTree* self, const u8* file_proto, const W97aPair* val) {
    const W97aSmallStr* name = nullptr; std::memcpy(&name, file_proto + 24, 8);
    W97aSmallStr key{};
    pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&key), name->data, name->len);
    struct { W97aRbNode* parent; W97aRbNode** slot; } ins{};
    pb_rb_find_slot_140394840(self, &ins, &key);
    bool inserted = false;
    if (ins.slot) {
        const char* tag = ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@U?$pair@PEBXH@2@@blz@@@blz@@";
        auto* n = static_cast<W97aRbNode*>(Adapt_w57a_AllocTagged(sizeof(W97aRbNode), 11, tag, w97a_fnv1a_full(tag), -6, 0));
        if (n) {
            pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&n->key), key.data, key.len);
            n->pair_a = val->a; n->pair_b = val->b;
            n->parent = ins.parent; n->left = nullptr; n->right = nullptr; n->color = 0;
        }
        ++self->size;
        if (ins.parent == reinterpret_cast<W97aRbNode*>(self)) {
            self->root = n; self->leftmost = n; self->rightmost = n;
        } else {
            *ins.slot = n;
            if (ins.parent == self->leftmost && ins.slot == &ins.parent->left) self->leftmost = n;
            if (ins.parent == self->rightmost && ins.slot == &ins.parent->right) self->rightmost = n;
        }
        Adapt_tact_rb_rebalance_14036e720(self, n);
        inserted = true;
    }
    if (static_cast<i64>(key.cap_flags) >= 0) w57a_SMemFree(key.data, ".D", -6);
    if (!inserted) {
        u8 lb[72]{}; i32 dummy = 0;
        void* s = pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 2, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor_database.cc", 57), "File already exists in database: ");
        pb_log_finish_1403ccb30(&dummy, pb_log_append_str_1403ccbf0(s, name));
        pb_log_dtor_1403cca70(lb);
        return false;
    }
    W97aSmallStr prefix{prefix.inline_buf, 0, 0x800000000000000FULL, {}};
    u32 hb = 0; std::memcpy(&hb, file_proto + 16, 4);
    if (hb & 2u) {
        const W97aSmallStr* pkg = nullptr; std::memcpy(&pkg, file_proto + 32, 8);
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&prefix), pkg->len);
        if (pkg->len) w92_memmove_1404ffe30(prefix.data, pkg->data, pkg->len);
        prefix.data[pkg->len] = '\0'; prefix.len = pkg->len;
    } else {
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&prefix), 0);
        prefix.data[0] = '\0';
    }
    if (prefix.len) {
        u64 nlen = prefix.len + 1;
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&prefix), nlen);
        prefix.data[prefix.len] = '.'; prefix.data[nlen] = '\0'; prefix.len = nlen;
    }
    auto add_arr = [&](std::size_t cnt_off, std::size_t ptr_off, bool is_msg, bool is_svc) -> bool {
        i32 cnt = 0; std::memcpy(&cnt, file_proto + cnt_off, 4);
        const u8* const* arr = nullptr; std::memcpy(&arr, file_proto + ptr_off, 8);
        for (i32 i = 0; i < cnt; ++i) {
            const W97aSmallStr* n = nullptr; std::memcpy(&n, arr[i] + 24, 8);
            W97aSmallStr full{};
            pb_str_concat_140397870(&full, &prefix, n);
            bool ok = w97a_db_add_sym_142250960(self, &full, val) != 0;
            if (static_cast<i64>(full.cap_flags) >= 0) w57a_SMemFree(full.data, ".D", -6);
            if (!ok) return false;
            if (is_msg && !pb_desc_add_nested_ext_14224f860(self, arr[i], val)) return false;
            if (is_svc && !pb_desc_add_sub_14224e940(self, arr[i], val)) return false;
        }
        return true;
    };
    bool ok = add_arr(104, 96, true, false) && add_arr(128, 120, false, false) && add_arr(176, 168, false, true) && add_arr(152, 144, false, false);
    if (static_cast<i64>(prefix.cap_flags) >= 0) w57a_SMemFree(prefix.data, ".D", -6);
    return ok;
}

// 0x14192BED5 (528B)
void ClubInitDefaultSubscriptions(u8* self) {
    if (self[0] || self[1] || !w97a_cl_can_init_141bc1320()) {
        if (self[1]) w97a_cl_reset_141bd8a50(w95n_cl_svc_141bb3330());
        return;
    }
    self[1] = 1;
    u8 my_id[48]{};
    club_id_ctor_141d8fdc0(my_id);
    const void* me = w97a_cl_get_me_141931fe0(my_id);
    if (w97a_cl_chk_141df7930(w97a_cl_svc_141bb4130(), me)) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_core.pb.h";
        auto make_attr = [&](u8* attr, i32 type, const char* name, std::size_t nlen) {
            w97a_cl_attr_init_141dd8c40(attr);
            u32 hb = 0; std::memcpy(&hb, attr + 16, 4); hb |= 3u; std::memcpy(attr + 16, &hb, 4);
            std::memcpy(attr + 32, &type, 4);
            W97aSmallStr* s = nullptr; std::memcpy(&s, attr + 24, 8);
            if (s == g_w96f_pb_empty) {
                s = static_cast<W97aSmallStr*>(Adapt_blz_alloc_tagged_14020a0e0(sizeof(W97aSmallStr), 11, file, w97a_fnv1a_tail(file + 1), 2213));
                if (s) { s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x800000000000000FULL; s->inline_buf[0] = '\0'; }
                std::memcpy(attr + 24, &s, 8);
            }
            pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(s), nlen);
            std::memcpy(s->data, name, nlen); s->data[nlen] = '\0'; s->len = nlen;
        };
        u8 a0[48]{}, a1[48]{}, a2[48]{}, list[48]{};
        make_attr(a0, 16974, "group", 5);
        make_attr(a1, 5730135, "community", 9);
        make_attr(a2, 5730135, "guild", 5);
        w97a_cl_list_init_141df1620(list);
        auto add_entry = [&](const u8* attr, bool set_uid) {
            void* it = w97a_cl_list_add_141931c00(list);
            club_id_copy_141d8ffa0(w97a_cl_item_id_141932070(it), my_id);
            if (set_uid) {
                auto* id = static_cast<u8*>(w97a_cl_item_id_141932070(it));
                u32 hb = 0; std::memcpy(&hb, id + 16, 4); hb |= 2u; std::memcpy(id + 16, &hb, 4);
                u64 uid = w97a_cl_my_uid_1402bb9b0(); std::memcpy(id + 32, &uid, 8);
            }
            w97a_cl_attr_copy_141ddc390(w97a_cl_item_attr_141932220(it), attr);
        };
        add_entry(a0, false); add_entry(a1, true); add_entry(a2, true);
        void* cid = nullptr; std::memcpy(&cid, my_id + 24, 8);
        if (!cid) std::memcpy(&cid, g_w97a_cl_def + 24, 8);
        w97a_cl_sub_all_141be4500(w95n_cl_svc_141bb3330(), cid, list);
        w97a_cl_sub_one_141be28d0(w95n_cl_svc_141bb3330(), my_id, a0);
        w97a_cl_sub_one_141be28d0(w95n_cl_svc_141bb3330(), my_id, a1);
        w97a_cl_sub_one_141be28d0(w95n_cl_svc_141bb3330(), my_id, a2);
        w97a_cl_list_dtor_141df1aa0(list);
        w97a_cl_attr_dtor_141dd97a0(a2);
        w97a_cl_attr_dtor_141dd97a0(a1);
        w97a_cl_attr_dtor_141dd97a0(a0);
    }
    u8 mid_buf[48]{};
    club_id_ctor_141d8fdc0(mid_buf);
    u64 uid = w97a_cl_my_uid_1402bb9b0();
    if (uid) {
        u32 hb = 0; std::memcpy(&hb, mid_buf + 16, 4); hb |= 1u; std::memcpy(mid_buf + 16, &hb, 4);
        void* inner = nullptr; std::memcpy(&inner, mid_buf + 24, 8);
        if (!inner) {
            const char* mfile = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member_id.pb.h";
            void* m = Adapt_blz_alloc_tagged_14020a0e0(32, 11, mfile, w97a_fnv1a_tail(mfile + 1), 167);
            inner = m ? w95n_fr_ent_init_141da1a60(m) : nullptr;
            std::memcpy(mid_buf + 24, &inner, 8);
        }
        if (w97a_cl_chk_141df7930(w97a_cl_svc_141bb4130(), inner)) {
            std::memcpy(&hb, mid_buf + 16, 4); hb |= 2u; std::memcpy(mid_buf + 16, &hb, 4);
            std::memcpy(mid_buf + 32, &uid, 8);
            u32 m0 = 0, m1 = 0;
            w97a_cl_mid_get_141bc28e0(&m0, mid_buf);
            std::memcpy(self + 132, &m0, 4);
            std::memset(mid_buf + 32, 0, 8);
            w97a_cl_mid_get_141bc28e0(&m1, mid_buf);
            std::memcpy(self + 128, &m1, 4);
        }
    }
    club_id_dtor_141d8fe00(mid_buf);
    w97a_cl_fin_14192c460(self);
    club_id_dtor_141d8fe00(my_id);
}
