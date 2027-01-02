#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static u32 w96g_fnv1a_tail(const char* s) {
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

static u32 w96g_fnv1a_full(const char* s) {
    u32 h = 0x811C9DC5u;
    for (; *s; ++s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
    }
    return h;
}

struct W96gSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W96gSmallStr) == 40, "W96gSmallStr size");

struct W96gLogKv {
    const char* key;
    const void* val;
};

struct W96gCbSlot {
    u64 ctrl;
    u64 payload[6];
};

static void w96g_cb_release(W96gCbSlot* s) {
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

struct W96gHashNode {
    W96gHashNode* next;
    u64 key;
    u64 val;
};

struct W96gTypeMap {
    u8 pad00[48];
    u64 bucket_count;
    W96gHashNode** buckets;
    u64 size;
    float max_load;
};
static_assert(offsetof(W96gTypeMap, buckets) == 56, "W96gTypeMap::buckets");
static_assert(offsetof(W96gTypeMap, max_load) == 72, "W96gTypeMap::max_load");

struct W96gVecPtr {
    void** data;
    u64 count;
    u64 cap_flags;
};

struct W96gExtNode {
    u8 pad00[8];
    W96gExtNode* left;
    W96gExtNode* right;
    u8 pad18[8];
    i32 field_num;
    u32 pad24;
    void* ptr;
    u8 wire_type;
};
static_assert(offsetof(W96gExtNode, field_num) == 32, "W96gExtNode::field_num");
static_assert(offsetof(W96gExtNode, wire_type) == 48, "W96gExtNode::wire_type");

struct W96gUnkField {
    u32 tag;
    u32 kind;
    void* ptr;
};
static_assert(sizeof(W96gUnkField) == 16, "W96gUnkField size");

struct W96gUnkVec {
    W96gUnkField* data;
    u64 count;
    u64 cap_flags;
};

struct W96gAcctRepMsg {
    u8 pad00[8];
    u8 unk_fields[8];
    u32 has_bits;
    u32 pad14;
    W96gSmallStr* str_field;
    i32* rep_data;
    i32 rep_count;
};
static_assert(offsetof(W96gAcctRepMsg, str_field) == 24, "W96gAcctRepMsg::str_field");
static_assert(offsetof(W96gAcctRepMsg, rep_count) == 40, "W96gAcctRepMsg::rep_count");

// ---- Externs (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
struct PbSmallStr;
struct PbUnknownFieldSet;
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void w96f_str_append_140200290(void* s, const void* data, std::size_t len); // 0x140200290
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void* w96f_pb_log_str_1403ccbf0(void* s, const void* str); // 0x1403CCBF0
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern void* aurora_fs_log_kv_141e4d630(void* buf, const void* kv); // 0x141E4E230
extern bool aurora_log_enabled_141c5ab10(void* sink, std::int32_t a, std::int32_t b); // 0x141C5B710
extern void aurora_log_kv_start_141c48630(void* buf, void* sink, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t c); // 0x141C49230
extern void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
extern void* w96f_club_get_141bec400(void* mgr, u64 club_id); // 0x141BEC400
extern void w96g_cr_b_init_141e03680(void* req); // 0x141E03680
extern void w96g_cr_b_copy_141e03620(void* dst, const void* src); // 0x141E03620
extern void w96g_cr_b_dtor_141e05580(void* req); // 0x141E05580
extern void* w96f_cr_id_ctor_141d8fdc0(void* mem); // 0x141D8FDC0
extern void w96f_cr_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D8FFA0
extern void w96g_cr_id_dtor_141d8fe00(void* id); // 0x141D8FE00
extern void w96g_cr_push_141bd6130(void* rep, const u64* val); // 0x141BD6130
extern u32 w96g_cr_send_b_142541990(void* tbl, u64 method, void* req, W96gCbSlot* cb); // 0x142541990
extern u8 w96g_cr_err_141bd8030(u32 err); // 0x141BD8030
extern void w96g_cr_notify_141098b80(u8 kind, u8 code, u8 flag); // 0x141098B80
extern void w96g_cr_c_init_141e02f90(void* req); // 0x141E02F90
extern void w96g_cr_c_set_141be7ad0(void* req, u64 val); // 0x141BE7AD0
extern void w96g_cr_c_cb_141be3010(void* self, const void* id, u64 val, u8 flag); // 0x141BE3010
extern void w96g_cr_c_dtor_141e05140(void* req); // 0x141E05140
extern void w96g_dl_opts_init_141e4ca60(void* opts); // 0x141E4CA60
extern void w96g_dl_cb_141f651e0(); // 0x141F651E0
extern void w96g_dl_copy_cb_140371970(W96gCbSlot* dst, const void* src); // 0x140371970
extern void w96g_dl_wrap_cb_141f644e0(void* mem, void* src); // 0x141F644E0
extern void w96g_dl_opts_dtor_140213010(void* p); // 0x140213010
extern void w96g_pb_once_1403d0db0(i64* once, void* closure); // 0x1403D0DB0
extern void w96g_pb_once_init_14220e720(); // 0x14220E720
extern void w96g_pb_closure_dtor_1403cca60(void* c); // 0x1403CCA60
extern void w96g_pb_tm_rehash_14220f5a0(void* m, u64 cap); // 0x14220F5A0
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void atl_buf_mgr_ctor_140210770(void* p); // 0x140211370
extern void w96f_embed_init_a_141dc3470(void* p); // 0x141DC3470
extern void w96g_attr_dep_141e3ce30(); // 0x141E3CE30
extern void w96g_attr_reg_141e56120(); // 0x141E56120
extern void w96g_attr_init_141e555f0(void* p); // 0x141E555F0
extern void* w96g_attr_sub_141e3cbb0(); // 0x141E3CBB0
extern void w96g_attr_shut_141e561b0(); // 0x141E561B0
extern int w96g_strtod_fmt_140366770(char* dst, std::size_t cap, const char* fmt, ...); // 0x140366770
extern void* w96g_db_a_ctor_142235780(void* mem); // 0x142235780
extern void* w96g_db_b_ctor_142234ef0(void* mem); // 0x142234EF0
extern void* w96g_db_c_ctor_142235480(void* mem); // 0x142235480
extern void w96g_vec_res_14220d520(W96gVecPtr* v, u64 cap); // 0x14220D520
extern W96gSmallStr* w96g_db_str_1403ceca0(void* src, W96gSmallStr* out); // 0x1403CECA0
extern void w96g_db_set_1403ce9f0(void* obj, W96gSmallStr* s); // 0x1403CE9F0
extern void w96g_db_ins_14220c010(void* map, void* key_entry); // 0x14220C010
extern void w96g_cr_dep_141ea78b0(); // 0x141EA78B0
extern void w96g_cr_reg_141dff400(); // 0x141DFF400
extern void* w96g_cr_m0_ctor_141df96f0(void* mem); // 0x141DF96F0
extern void w96g_cr_m2_init_141dfe530(void* p); // 0x141DFE530
extern void* w96g_cr_sub_141ea77c0(); // 0x141EA77C0
extern void w96g_cr_shut_141dff490(); // 0x141DFF490
extern void w96g_unk_push_142210be0(W96gUnkVec* v, const void* field); // 0x142210BE0
extern void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
struct RpcIntVec;
extern void rpc_int_vec_reserve_1403d1020(RpcIntVec* v, std::int32_t new_cap); // 0x1403D1C20
extern u32 w96g_back_disp_142541150(void* disp, u64 type, void* hdr, void* body); // 0x142541150
extern void* w96g_back_kv_u64_141bb0d40(void* os, const W96gLogKv* kv); // 0x141BB0D40
extern void* w96g_back_kv_u32_141bb0cd0(void* os, const W96gLogKv* kv); // 0x141BB0CD0
extern void w96g_fc_c0_141c2fd30(); // 0x141C2FD30
extern void w96g_fc_c1_141c2fce0(); // 0x141C2FCE0
extern void w96g_fc_c2_141c2fbf0(); // 0x141C2FBF0
extern void* w96g_fc_conn_ctor_141ee0a60(void* mem, W96gCbSlot* a, W96gCbSlot* b, W96gCbSlot* c); // 0x141EE0A60
extern void w96g_fc_conn_dtor_141ee0f00(void* conn); // 0x141EE0F00
extern void w96g_tel_dep_a_1421e8d20(); // 0x1421E8D20
extern void w96g_tel_dep_b_1415849a0(); // 0x1415849A0
extern void* w96g_tel_sub0_141584880(); // 0x141584880
extern void* w96g_tel_sub1_1415848b0(); // 0x1415848B0
extern void w96g_ws_reg_141588480(); // 0x141588480
extern void w96g_ws_shut_1415884c0(); // 0x1415884C0
extern void w96g_wl_reg_1415874b0(); // 0x1415874B0
extern void w96g_wl_shut_1415874f0(); // 0x1415874F0
extern void w96g_opt_dep_14224a3a0(); // 0x14224A3A0
extern void w96g_msgopt_reg_141f10d20(); // 0x141F10D20
extern void* w96g_msgopt_ext_1422493b0(); // 0x1422493B0
extern void w96g_reg_msg_ext_142223ee0(void* msg, i32 num, u8 type, u8 rep, u8 packed, void* proto); // 0x142223EE0
extern void w96g_msgopt_shut_141f10d60(); // 0x141F10D60
extern void w96g_mopt_dep_141f66ba0(); // 0x141F66BA0
extern void w96g_mopt_reg_141f4a3b0(); // 0x141F4A3B0
extern void w96g_mopt_init_141f49d70(void* p); // 0x141F49D70
extern void* w96g_mopt_ext_142249410(); // 0x142249410
extern void w96g_mopt_shut_141f4a3f0(); // 0x141F4A3F0

extern void* g_w96g_cr_b_vt0; // 0x1425E4720
extern void* g_w96g_cr_b_vt1; // 0x142835398
extern u8* g_w96g_cr_def0; // 0x14329A8E0
extern u8* g_w96g_cr_def1; // 0x14329A588
extern u8* g_w96g_cr_def2; // 0x14329A410
extern i64 g_w96g_tm_once; // 0x1432F7D50
extern W96gTypeMap* g_w96g_tm_map; // 0x1432F7D48
extern void* g_w96g_tm_cl_vt; // 0x1426A9788
extern u8 g_w96g_attr_done; // 0x14329B290
extern u8 g_w96g_attr_desc[]; // 0x142896CA0
extern void* g_w96g_attr_vt0; // 0x142896A00
extern void* g_w96g_attr_vt1; // 0x142896A98
extern void* g_w96g_attr_vt2; // 0x142896B30
extern u8* g_w96g_attr_m0; // 0x14329B220
extern u8* g_w96g_attr_m1; // 0x14329B228
extern u8* g_w96g_attr_m2; // 0x14329B230
extern u8 g_w96g_cr_done; // 0x14329A790
extern u8 g_w96g_cr_desc[]; // 0x14288DD70
extern void* g_w96g_cr_vt1; // 0x14288DA48
extern void* g_w96g_cr_vt2; // 0x14288DAE0
extern u8* g_w96g_cr_m0; // 0x14329A728
extern u8* g_w96g_cr_m1; // 0x14329A730
extern u8* g_w96g_cr_m2; // 0x14329A738
extern W96gSmallStr* g_w96f_pb_empty; // 0x142CB0408
extern i32 g_w96g_ext_kind[]; // 0x1426AC390
extern u8 g_w96g_back_disp[]; // 0x143254870
extern u8 g_w96g_back_log[]; // 0x143254850
extern void* g_w96g_fc_vt0; // 0x14277DB38
extern void* g_w96g_fc_vt1; // 0x142837480
extern u8 g_w96g_ws_done; // 0x143170888
extern u8 g_w96g_ws_desc[]; // 0x1427DF850
extern void* g_w96g_ws_vt; // 0x1427DF700
extern u8* g_w96g_ws_m0; // 0x143170850
extern u8 g_w96g_wl_done; // 0x143170848
extern u8 g_w96g_wl_desc[]; // 0x1427DF5E0
extern void* g_w96g_wl_vt; // 0x1427DF4B0
extern u8* g_w96g_wl_m0; // 0x143170810
extern u8 g_w96g_msgopt_done; // 0x14329C928
extern u8 g_w96g_msgopt_desc[]; // 0x1428AB280
extern void* g_w96g_msgopt_vt; // 0x1428AB120
extern u8* g_w96g_msgopt_m0; // 0x14329C8E8
extern u8* g_w96g_msgopt_ext; // 0x14329C8F0
extern u8 g_w96g_mopt_done; // 0x14329CE18
extern u8 g_w96g_mopt_desc[]; // 0x1428B8110
extern void* g_w96g_mopt_vt; // 0x1428B7F10
extern u8* g_w96g_mopt_m0; // 0x14329CDD8
extern u8* g_w96g_mopt_ext; // 0x14329CDE0

// 0x141BE4E10 (540B)
bool ClubServiceRequestB(u8* self, const void* id, u64 club_id) {
    void* mgr = nullptr; std::memcpy(&mgr, self + 8, 8);
    auto* club = static_cast<u8*>(w96f_club_get_141bec400(mgr, club_id));
    u64 count = 0;
    if (!club) return false;
    std::memcpy(&count, club + 808, 8);
    if (!count) return false;
    u8 req[64]{};
    w96g_cr_b_init_141e03680(req);
    u32 hb = 0; std::memcpy(&hb, req + 16, 4); hb |= 1u; std::memcpy(req + 16, &hb, 4);
    void* ip = nullptr; std::memcpy(&ip, req + 24, 8);
    if (!ip) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
        void* m = at_smem_alloc(40, 11, file, w96g_fnv1a_tail(file + 1), 12985);
        ip = m ? w96f_cr_id_ctor_141d8fdc0(m) : nullptr;
        std::memcpy(req + 24, &ip, 8);
    }
    w96f_cr_id_copy_141d8ffa0(ip, id);
    std::memcpy(&hb, req + 16, 4); hb |= 2u; std::memcpy(req + 16, &hb, 4);
    std::memcpy(req + 32, &club_id, 8);
    u64* vals = nullptr; std::memcpy(&vals, club + 800, 8);
    for (u64 i = 0; i < count; ++i) w96g_cr_push_141bd6130(req + 40, &vals[i]);
    u8 snap[64]{};
    w96g_cr_b_copy_141e03620(snap, req);
    W96gCbSlot cb{};
    cb.ctrl = 1u;
    auto* mem = static_cast<u8*>(w57a_AllocTagged(80, 11, nullptr, 0, -6, 0));
    if (mem) {
        cb.ctrl = reinterpret_cast<u64>(mem) | 1u;
        std::memcpy(mem, &g_w96g_cr_b_vt0, 8);
        std::memcpy(mem + 8, &self, 8);
        std::memcpy(mem + 16, &club_id, 8);
        w96g_cr_b_copy_141e03620(mem + 24, snap);
        std::memcpy(mem, &g_w96g_cr_b_vt1, 8);
    }
    w96g_cr_b_dtor_141e05580(snap);
    void* tbl = nullptr; std::memcpy(&tbl, self + 24, 8);
    bool ok = w96g_cr_send_b_142541990(tbl, 0xE273DE0E40000065ULL, req, &cb) != 0;
    w96g_cb_release(&cb);
    w96g_cr_b_dtor_141e05580(req);
    return ok;
}

// 0x141F65BA3 (521B)
bool DownloadEmergencyCertBundle(u8* self, const void* cb_src) {
    auto log_msg = [](const char* ev, std::size_t ev_len, i32 line) {
        void* sink = aurora_log_sink_141e4fa70(nullptr);
        if (aurora_log_level_1403a9e90(sink) <= 1) {
            u32 cat = aurora_get_log_mgr_141f2a110();
            if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
                u8 buf[320]{};
                aurora_fs_log_begin_141f77780(buf, cat, sink, 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\cert_bundle_downloader_impl.cpp", line);
                void* os = buf + 160;
                rpc_ostream_write_1402b0160(os, "|", 1);
                rpc_ostream_write_1402b0160(os, "event", 5);
                rpc_ostream_write_1402b0160(os, "=", 1);
                rpc_ostream_write_1402b0160(os, ev, ev_len);
                W96gLogKv kv{"method", "DownloadEmergencyCertBundle"};
                aurora_fs_log_kv_141e4d630(buf, &kv);
                aurora_fs_log_end_141f77960(buf);
            }
        }
    };
    u32 cur_id = 0; std::memcpy(&cur_id, self + 160, 4);
    if (cur_id) {
        log_msg("download_already_in_progress", 28, 72);
        return false;
    }
    using MakeFn = void* (*)(void*);
    using StartFn = u32 (*)(void*, W96gSmallStr*, void*, void*, W96gCbSlot*);
    std::memset(self + 192, 0, 8);
    u8 opts[208]{};
    w96g_dl_opts_init_141e4ca60(opts);
    opts[192] = 1;
    i32 mode = 2; std::memcpy(opts + 40, &mode, 4);
    u64 prov_slot = 0; std::memcpy(&prov_slot, self + 216, 8);
    void* prov = (prov_slot & 1u) ? reinterpret_cast<void*>(prov_slot & ~1ULL) : (self + 216);
    void* ctx = reinterpret_cast<MakeFn>((*static_cast<void***>(prov))[1])(prov);
    std::memcpy(self + 176, &ctx, 8);
    void* dl = nullptr; std::memcpy(&dl, self + 208, 8);
    struct { u64 fn; u64 pad; W96gCbSlot inner; } wrap{};
    wrap.fn = reinterpret_cast<u64>(&w96g_dl_cb_141f651e0);
    w96g_dl_copy_cb_140371970(&wrap.inner, cb_src);
    wrap.inner.payload[4] = reinterpret_cast<u64>(self);
    W96gCbSlot cb{}; cb.ctrl = 1u;
    void* mem = w57a_AllocTagged(72, 11, nullptr, 0, -6, 0);
    if (mem) { cb.ctrl = reinterpret_cast<u64>(mem) | 1u; w96g_dl_wrap_cb_141f644e0(mem, &wrap); }
    w96g_cb_release(&wrap.inner);
    const char* url_str = "http://nydus.battle.net/Bnet/zxx/client/bgs-key-fingerprint";
    std::size_t ulen = std::strlen(url_str);
    W96gSmallStr url{url.inline_buf, 0, 0x800000000000000FULL, {}};
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&url), ulen);
    w92_memmove_1404ffe30(url.data, url_str, ulen);
    url.data[ulen] = '\0'; url.len = ulen;
    cur_id = reinterpret_cast<StartFn>((*static_cast<void***>(dl))[3])(dl, &url, opts, self + 24, &cb);
    std::memcpy(self + 160, &cur_id, 4);
    if (static_cast<i64>(url.cap_flags) >= 0) w57a_SMemFree(url.data, ".D", -6);
    w96g_cb_release(&cb);
    bool ok = cur_id != 0;
    if (!ok) log_msg("failed_to_trigger_url_downloading", 33, 98);
    w96g_dl_opts_dtor_140213010(opts + 168);
    const std::size_t offs[3] = {144u, 112u, 80u};
    for (std::size_t off : offs) {
        auto* s = reinterpret_cast<W96gSmallStr*>(opts + off);
        if (static_cast<i64>(s->cap_flags) >= 0) w57a_SMemFree(s->data, ".D", -6);
    }
    w96g_cb_release(reinterpret_cast<W96gCbSlot*>(opts));
    return ok;
}

// 0x141BDB110 (519B)
void ClubServiceHandleResponse(void* self, void*, void*, u32 err, const u8* resp, const void* id) {
    if (err) {
        w96g_cr_notify_141098b80(7, w96g_cr_err_141bd8030(err), 1);
        return;
    }
    u8 req[64]{};
    w96g_cr_c_init_141e02f90(req);
    u32 hb = 0; std::memcpy(&hb, req + 16, 4); hb |= 1u; std::memcpy(req + 16, &hb, 4);
    void* ip = nullptr; std::memcpy(&ip, req + 24, 8);
    if (!ip) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
        void* m = at_smem_alloc(40, 11, file, w96g_fnv1a_tail(file + 1), 11922);
        ip = m ? w96f_cr_id_ctor_141d8fdc0(m) : nullptr;
        std::memcpy(req + 24, &ip, 8);
    }
    w96f_cr_id_copy_141d8ffa0(ip, id);
    const u8* info = nullptr; std::memcpy(&info, resp + 24, 8);
    if (!info) std::memcpy(&info, g_w96g_cr_def0 + 24, 8);
    u64 val = 0; std::memcpy(&val, info + 24, 8);
    w96g_cr_c_set_141be7ad0(req, val);
    auto get_code = [&](const u8* base) -> u32 {
        const u8* p = base;
        if (!p) std::memcpy(&p, g_w96g_cr_def0 + 24, 8);
        const u8* q = nullptr; std::memcpy(&q, p + 40, 8);
        if (!q) std::memcpy(&q, g_w96g_cr_def1 + 40, 8);
        const u8* r = nullptr; std::memcpy(&r, q + 32, 8);
        if (!r) std::memcpy(&r, g_w96g_cr_def2 + 32, 8);
        u32 code = 0; std::memcpy(&code, r + 32, 4);
        return code;
    };
    const u8* rinfo = nullptr; std::memcpy(&rinfo, resp + 24, 8);
    u32 code = get_code(rinfo);
    if (code == 5730135u) {
        w96g_cr_c_cb_141be3010(self, id, val, 1);
        std::memcpy(&rinfo, resp + 24, 8);
        code = get_code(rinfo);
    }
    if (code == 16974u) {
        u8 tmp[48]{};
        w96f_cr_id_ctor_141d8fdc0(tmp);
        w96f_cr_id_copy_141d8ffa0(tmp, id);
        u32 thb = 0; std::memcpy(&thb, tmp + 16, 4); thb |= 2u; std::memcpy(tmp + 16, &thb, 4);
        std::memset(tmp + 32, 0, 8);
        w96g_cr_c_cb_141be3010(self, tmp, val, 0);
        w96g_cr_id_dtor_141d8fe00(tmp);
    }
    w96g_cr_c_dtor_141e05140(req);
}

// 0x14220F640 (509B)
void PbMessageRegisterType(u64 desc, u64 proto) {
    if (g_w96g_tm_once != 2) {
        u64 cl[3]{reinterpret_cast<u64>(&g_w96g_tm_cl_vt), reinterpret_cast<u64>(&w96g_pb_once_init_14220e720), 0};
        w96g_pb_once_1403d0db0(&g_w96g_tm_once, cl);
        w96g_pb_closure_dtor_1403cca60(cl);
    }
    W96gTypeMap* m = g_w96g_tm_map;
    if (!m->buckets) w96g_pb_tm_rehash_14220f5a0(&m->bucket_count, m->bucket_count);
    W96gHashNode** slot = &m->buckets[desc & (m->bucket_count - 1)];
    for (W96gHashNode* n = *slot; n; n = n->next) {
        if (n->key == desc) {
            u8 lb[72]{}; i32 dummy = 0;
            const void* name = nullptr; std::memcpy(&name, reinterpret_cast<const u8*>(desc) + 8, 8);
            void* s = pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 2, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\message.cc", 295), "Type is already registered: ");
            pb_log_finish_1403ccb30(&dummy, w96f_pb_log_str_1403ccbf0(s, name));
            pb_log_dtor_1403cca70(lb);
            return;
        }
        slot = &n->next;
    }
    const char* tag = ".?AU?$chained_hash_node@U?$pair@QEBVDescriptor@protobuf@google@@PEBVMessage@23@@blz@@@blz@@";
    auto* n = static_cast<W96gHashNode*>(w57a_AllocTagged(sizeof(W96gHashNode), 11, tag, w96g_fnv1a_full(tag), -6, 0));
    if (n) { n->next = nullptr; n->key = desc; n->val = proto; }
    *slot = n;
    ++m->size;
    if (static_cast<float>(m->size) / static_cast<float>(m->bucket_count) > m->max_load) {
        w96g_pb_tm_rehash_14220f5a0(&m->bucket_count, m->bucket_count * 2);
    }
}

// 0x141E566D9 (503B)
void PbAttributeTypesAddDesc() {
    if (g_w96g_attr_done) return;
    g_w96g_attr_done = 1;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\attribute_types.pb.cc";
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 141), "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 142), "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    w96g_attr_dep_141e3ce30();
    pb_add_generated_file_142200b70(g_w96g_attr_desc, 624);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/attribute_types.proto", &w96g_attr_reg_141e56120);
    auto* m0 = static_cast<u8*>(at_smem_alloc(96, 11, file, w96g_fnv1a_tail(file + 1), 165));
    if (m0) { std::memcpy(m0, &g_w96g_attr_vt0, 8); atl_buf_mgr_ctor_140210770(m0 + 8); w96g_attr_init_141e555f0(m0); }
    g_w96g_attr_m0 = m0;
    auto* m1 = static_cast<u8*>(at_smem_alloc(40, 11, file, w96g_fnv1a_tail(file + 1), 166));
    if (m1) { std::memcpy(m1, &g_w96g_attr_vt1, 8); atl_buf_mgr_ctor_140210770(m1 + 8); w96f_embed_init_a_141dc3470(m1); }
    g_w96g_attr_m1 = m1;
    auto* m2 = static_cast<u8*>(at_smem_alloc(56, 11, file, w96g_fnv1a_tail(file + 1), 167));
    if (m2) { std::memset(m2, 0, 56); std::memcpy(m2, &g_w96g_attr_vt2, 8); atl_buf_mgr_ctor_140210770(m2 + 8); }
    g_w96g_attr_m2 = m2;
    void* sub = w96g_attr_sub_141e3cbb0();
    std::memcpy(g_w96g_attr_m0 + 80, &sub, 8);
    if (!g_w96g_attr_m0) PbAttributeTypesAddDesc();
    std::memcpy(g_w96g_attr_m1 + 32, &g_w96g_attr_m0, 8);
    pb_atexit_reg_1403cd570(&w96g_attr_shut_141e561b0);
}

// 0x142254860 (496B)
W96gSmallStr* PbLocalizeDecimalPoint(W96gSmallStr* out, const char* str, const char* dot) {
    char tmp[16]{};
    i32 n = w96g_strtod_fmt_140366770(tmp, 16, "%.1f", 1.5);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\io\\strtod.cc";
    i32 dummy = 0;
    auto chk = [&](bool cond, const char* msg, i32 line) {
        if (!cond) {
            u8 lb[72]{};
            pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, line), msg));
            pb_log_dtor_1403cca70(lb);
        }
    };
    chk(tmp[0] == '1', "CHECK failed: (temp[0]) == ('1'): ", 60);
    chk(tmp[n - 1] == '5', "CHECK failed: (temp[size-1]) == ('5'): ", 61);
    chk(n <= 6, "CHECK failed: (size) <= (6): ", 62);
    out->data = out->inline_buf; out->len = 0; out->cap_flags = 0x800000000000000FULL; out->inline_buf[0] = '\0';
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(out), std::strlen(str) + static_cast<std::size_t>(n) - 3);
    w96f_str_append_140200290(out, str, static_cast<std::size_t>(dot - str));
    w96f_str_append_140200290(out, tmp + 1, static_cast<std::size_t>(n - 2));
    w96f_str_append_140200290(out, dot + 1, std::strlen(dot + 1));
    return out;
}

static void w96g_desc_add_helper(u8* self, const W96gSmallStr* a2, const W96gSmallStr* a3, void* a4, u8* a5, std::size_t slot_off, void* (*ctor)(void*)) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";
    u8* pool = nullptr; std::memcpy(&pool, self + 8, 8);
    void* obj = ctor(at_smem_alloc(96, 11, file, w96g_fnv1a_tail(file + 1), 875));
    auto* vec = reinterpret_cast<W96gVecPtr*>(pool + 144);
    u64 cap = vec->cap_flags & 0x7FFFFFFFFFFFFFFFULL;
    if (vec->count == cap) w96g_vec_res_14220d520(vec, cap + 1);
    vec->data[vec->count++] = obj;
    W96gSmallStr tmp{};
    w96g_db_str_1403ceca0(a4, &tmp);
    w96g_db_set_1403ce9f0(obj, &tmp);
    if (static_cast<i64>(tmp.cap_flags) >= 0) w57a_SMemFree(tmp.data, ".D", -6);
    std::memcpy(a5 + slot_off, &obj, 8);
    i32 cnt = 0; std::memcpy(&cnt, static_cast<u8*>(obj) + 72, 4);
    if (cnt > 0) {
        struct { W96gSmallStr k0, k1; void* p0; void* p1; } e{};
        pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&e.k0), a2->data, a2->len);
        pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&e.k1), a3->data, a3->len);
        e.p0 = a4; e.p1 = obj;
        w96g_db_ins_14220c010(self + 24, &e);
        if (static_cast<i64>(e.k1.cap_flags) >= 0) w57a_SMemFree(e.k1.data, ".D", -6);
        if (static_cast<i64>(e.k0.cap_flags) >= 0) w57a_SMemFree(e.k0.data, ".D", -6);
    }
}

// 0x1421EC0B0 (489B)
void PbDescriptorBuilderAddOne(u8* self, const W96gSmallStr* a2, const W96gSmallStr* a3, void* a4, u8* a5) {
    w96g_desc_add_helper(self, a2, a3, a4, a5, 24, &w96g_db_a_ctor_142235780);
}

// 0x1421EB700 (489B)
void PbDescriptorBuilderAddTwo(u8* self, const W96gSmallStr* a2, const W96gSmallStr* a3, void* a4, u8* a5) {
    w96g_desc_add_helper(self, a2, a3, a4, a5, 32, &w96g_db_b_ctor_142234ef0);
}

// 0x1421EB510 (489B)
void PbDescriptorBuilderAddThree(u8* self, const W96gSmallStr* a2, const W96gSmallStr* a3, void* a4, u8* a5) {
    w96g_desc_add_helper(self, a2, a3, a4, a5, 32, &w96g_db_c_ctor_142235480);
}

// 0x141DFF9D8 (488B)
void PbClubRoleAddDesc() {
    if (g_w96g_cr_done) return;
    g_w96g_cr_done = 1;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_role.pb.cc";
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 186), "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 187), "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    w96g_cr_dep_141ea78b0();
    pb_add_generated_file_142200b70(g_w96g_cr_desc, 1914);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/club_role.proto", &w96g_cr_reg_141dff400);
    void* m0 = at_smem_alloc(80, 11, file, w96g_fnv1a_tail(file + 1), 242);
    g_w96g_cr_m0 = m0 ? static_cast<u8*>(w96g_cr_m0_ctor_141df96f0(m0)) : nullptr;
    auto* m1 = static_cast<u8*>(at_smem_alloc(48, 11, file, w96g_fnv1a_tail(file + 1), 243));
    if (m1) { std::memset(m1, 0, 48); std::memcpy(m1, &g_w96g_cr_vt1, 8); atl_buf_mgr_ctor_140210770(m1 + 8); }
    g_w96g_cr_m1 = m1;
    auto* m2 = static_cast<u8*>(at_smem_alloc(88, 11, file, w96g_fnv1a_tail(file + 1), 244));
    if (m2) { std::memset(m2, 0, 64); std::memcpy(m2, &g_w96g_cr_vt2, 8); atl_buf_mgr_ctor_140210770(m2 + 8); w96g_cr_m2_init_141dfe530(m2); }
    g_w96g_cr_m2 = m2;
    void* sub = w96g_cr_sub_141ea77c0();
    std::memcpy(g_w96g_cr_m1 + 24, &sub, 8);
    if (!g_w96g_cr_m0) PbClubRoleAddDesc();
    std::memcpy(g_w96g_cr_m1 + 32, &g_w96g_cr_m0, 8);
    pb_atexit_reg_1403cd570(&w96g_cr_shut_141dff490);
}

// 0x1422103E0 (475B)
void PbUnknownFieldSetAddField(W96gUnkVec** slot, const void* field) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\unknown_field_set.cc";
    if (!*slot) {
        auto* v = static_cast<W96gUnkVec*>(at_smem_alloc(sizeof(W96gUnkVec), 11, file, w96g_fnv1a_tail(file + 1), 152));
        if (v) { v->data = nullptr; v->count = 0; v->cap_flags = 0; }
        *slot = v;
    }
    w96g_unk_push_142210be0(*slot, field);
    W96gUnkField& last = (*slot)->data[(*slot)->count - 1];
    if (last.kind == 3) {
        auto* src = static_cast<const W96gSmallStr*>(last.ptr);
        auto* s = static_cast<W96gSmallStr*>(at_smem_alloc(sizeof(W96gSmallStr), 11, file, w96g_fnv1a_tail(file + 1), 233));
        if (s) {
            s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x800000000000000FULL; s->inline_buf[0] = '\0';
            pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(s), src->len);
            if (src->len) w92_memmove_1404ffe30(s->data, src->data, src->len);
            s->data[src->len] = '\0'; s->len = src->len;
        }
        last.ptr = s;
    } else if (last.kind == 4) {
        void* sub = at_smem_alloc(8, 11, file, w96g_fnv1a_tail(file + 1), 237);
        if (sub) std::memset(sub, 0, 8);
        pb_unknown_merge_from_142210620(reinterpret_cast<PbUnknownFieldSet*>(sub), reinterpret_cast<const PbUnknownFieldSet*>(last.ptr));
        last.ptr = sub;
    }
}

// 0x141DAB2E0 (467B)
void PbAccountRepeatedMergeFrom(W96gAcctRepMsg* dst, const W96gAcctRepMsg* src) {
    i32 dummy = 0;
    if (src == dst) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\account_types.pb.cc", 13074), "CHECK failed: (&from) != (this): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (src->rep_count) {
        rpc_int_vec_reserve_1403d1020(reinterpret_cast<RpcIntVec*>(&dst->rep_data), dst->rep_count + src->rep_count);
        w92_memmove_1404ffe30(dst->rep_data + dst->rep_count, src->rep_data, static_cast<std::size_t>(src->rep_count) * 4);
        dst->rep_count += src->rep_count;
    }
    if (src->has_bits & 1u) {
        dst->has_bits |= 1u;
        if (dst->str_field == g_w96f_pb_empty) {
            const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\account_types.pb.h";
            auto* s = static_cast<W96gSmallStr*>(at_smem_alloc(sizeof(W96gSmallStr), 11, file, w96g_fnv1a_tail(file + 1), 8904));
            if (s) { s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x800000000000000FULL; s->inline_buf[0] = '\0'; }
            dst->str_field = s;
        }
        if (dst->str_field != src->str_field) tact_str_assign_140200320(dst->str_field, src->str_field->data, src->str_field->len);
    }
    pb_unknown_merge_from_142210620(reinterpret_cast<PbUnknownFieldSet*>(dst->unk_fields), reinterpret_cast<const PbUnknownFieldSet*>(src->unk_fields));
}

// 0x142226530 (464B)
void PbExtensionSetSwapElements(W96gExtNode** root_slot, i32 num, i32 idx_a, i32 idx_b) {
    W96gExtNode* res = reinterpret_cast<W96gExtNode*>(root_slot);
    for (W96gExtNode* cur = *root_slot; cur; ) {
        if (cur->field_num < num) cur = cur->right;
        else { res = cur; cur = cur->left; }
    }
    if (res == reinterpret_cast<W96gExtNode*>(root_slot) || num < res->field_num) {
        u8 lb[72]{}; i32 dummy = 0;
        void* s = pb_log_begin_1403cc940(lb, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\extension_set.cc", 717);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_append_1403cd170(s, "CHECK failed: iter != extensions_.end(): "), "Index out-of-bounds (field is empty)."));
        pb_log_dtor_1403cca70(lb);
        res = reinterpret_cast<W96gExtNode*>(root_slot);
    }
    switch (res->wire_type) {
    case 1: case 3: case 4: case 6: case 9: case 10: case 11: case 12: case 16: case 18: {
        u64* arr = *static_cast<u64**>(res->ptr);
        u64 t = arr[idx_a]; arr[idx_a] = arr[idx_b]; arr[idx_b] = t;
        break;
    }
    case 2: case 5: case 7: case 13: case 14: case 15: case 17: {
        u32* arr = *static_cast<u32**>(res->ptr);
        u32 t = arr[idx_a]; arr[idx_a] = arr[idx_b]; arr[idx_b] = t;
        break;
    }
    case 8: {
        u8* arr = *static_cast<u8**>(res->ptr);
        u8 t = arr[idx_a]; arr[idx_a] = arr[idx_b]; arr[idx_b] = t;
        break;
    }
    default:
        break;
    }
}

// 0x141C19FB0 (463B)
void AuroraBackDispatchNotification(const u8* self) {
    struct { i32 tok; i32 pad; u64 obj; u64 p0, p1; } hdr{};
    std::memcpy(&hdr.tok, self + 48, 4);
    std::memcpy(&hdr.obj, self + 40, 8);
    u64 mtype = 0; std::memcpy(&mtype, self + 32, 8);
    u32 res = w96g_back_disp_142541150(g_w96g_back_disp, mtype, &hdr, const_cast<u8*>(self + 56));
    if (!res || res == 0x80000140u) return;
    if (!aurora_log_enabled_141c5ab10(g_w96g_back_log, 0, 0)) return;
    u8 buf[316]{};
    aurora_log_kv_start_141c48630(buf, g_w96g_back_log, 0, 0, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraBackInterface.cpp", 184, 0);
    rpc_ostream_write_1402b0160(buf + 168, "Failed to dispatch Battle.net notification.", 43);
    auto os = [&]() { i32 m = 0; std::memcpy(&m, buf + 312, 4); return m ? (buf + 24) : (buf + 168); };
    W96gLogKv k0{"methodType", self + 32}; w96g_back_kv_u64_141bb0d40(os(), &k0);
    W96gLogKv k1{"token", self + 48}; w96g_back_kv_u32_141bb0cd0(os(), &k1);
    W96gLogKv k2{"objectId", self + 40}; w96g_back_kv_u64_141bb0d40(os(), &k2);
    u32 psz = 0; std::memcpy(&psz, self + 80, 4);
    W96gLogKv k3{"protoSize", &psz}; w96g_back_kv_u32_141bb0cd0(os(), &k3);
    aurora_log_kv_flush_141c5a6f0(buf);
}

// 0x141C30A80 (452B)
void AuroraFrontConnectionInit(u8* self) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraFrontConnection.cpp";
    void* mem = w57a_AllocTagged(216, 25, file, w96g_fnv1a_tail(file + 1), 205, 0);
    W96gCbSlot c0{reinterpret_cast<u64>(&g_w96g_fc_vt1), {reinterpret_cast<u64>(&w96g_fc_c2_141c2fbf0), reinterpret_cast<u64>(self)}};
    W96gCbSlot c1{reinterpret_cast<u64>(&g_w96g_fc_vt0), {reinterpret_cast<u64>(&w96g_fc_c1_141c2fce0), 0, reinterpret_cast<u64>(self)}};
    W96gCbSlot c2{reinterpret_cast<u64>(&g_w96g_fc_vt0), {reinterpret_cast<u64>(&w96g_fc_c0_141c2fd30), 0, reinterpret_cast<u64>(self)}};
    void* conn = w96g_fc_conn_ctor_141ee0a60(mem, &c0, &c1, &c2);
    void* old = nullptr; std::memcpy(&old, self + 80, 8);
    std::memcpy(self + 80, &conn, 8);
    if (old) { w96g_fc_conn_dtor_141ee0f00(old); blz_free_14020a400(old); }
    w96g_cb_release(&c0);
    w96g_cb_release(&c1);
    w96g_cb_release(&c2);
}

static void w96g_tel_add_desc(u8& done, const char* file, const void* desc, i32 dsz, const char* pname, void (*reg)(), void* vt, u8*& m0, void (*shut)()) {
    if (done) return;
    done = 1;
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 89), "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 90), "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    w96g_tel_dep_a_1421e8d20();
    w96g_tel_dep_b_1415849a0();
    pb_add_generated_file_142200b70(desc, dsz);
    pb_register_desc_cb_14220e950(pname, reg);
    auto* p = static_cast<u8*>(at_smem_alloc(48, 11, file, w96g_fnv1a_tail(file + 1), 106));
    if (p) { std::memset(p, 0, 48); std::memcpy(p, &vt, 8); atl_buf_mgr_ctor_140210770(p + 8); }
    m0 = p;
    void* s0 = w96g_tel_sub0_141584880();
    void* s1 = w96g_tel_sub1_1415848b0();
    std::memcpy(m0 + 24, &s0, 8);
    std::memcpy(m0 + 32, &s1, 8);
    pb_atexit_reg_1403cd570(shut);
}

// 0x141588CB0 (450B)
void PbWorldSceneLoadFailedAddDesc() {
    w96g_tel_add_desc(g_w96g_ws_done, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\WorldSceneLoadFailed.pb.cc", g_w96g_ws_desc, 295, "WorldSceneLoadFailed.proto", &w96g_ws_reg_141588480, g_w96g_ws_vt, g_w96g_ws_m0, &w96g_ws_shut_1415884c0);
}

// 0x141587CF0 (450B)
void PbWorldLoadFailedAddDesc() {
    w96g_tel_add_desc(g_w96g_wl_done, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\ProtoBufAutoCode\\telemetry\\T2Client\\WorldLoadFailed.pb.cc", g_w96g_wl_desc, 285, "WorldLoadFailed.proto", &w96g_wl_reg_1415874b0, g_w96g_wl_vt, g_w96g_wl_m0, &w96g_wl_shut_1415874f0);
}
