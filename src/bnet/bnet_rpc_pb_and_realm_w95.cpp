#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbCodedInput;
struct AuroraStatusMsg;
struct AuroraClubRecord;
struct PbSmallStr;
struct W95nRealmEntry;
struct W95pClubView;

static u32 w95n_fnv1a_tail(const char* s) {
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

struct W95nSmallStr {
    char* data;
    u64 len;
    i64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W95nSmallStr) == 40, "W95nSmallStr size");

struct W95nCodedIn {
    u64 f0;
    const u8* cur;
    const u8* end;
    i32 total_bytes;
    i32 pad1C;
    i32 last_tag;
    u8 legit_end;
    u8 pad25[3];
    i32 buffer_limit;
    i32 buffer_size_after_limit;
};
static_assert(offsetof(W95nCodedIn, cur) == 8, "W95nCodedIn::cur");
static_assert(offsetof(W95nCodedIn, end) == 16, "W95nCodedIn::end");
static_assert(offsetof(W95nCodedIn, last_tag) == 32, "W95nCodedIn::last_tag");
static_assert(offsetof(W95nCodedIn, legit_end) == 36, "W95nCodedIn::legit_end");
static_assert(offsetof(W95nCodedIn, buffer_limit) == 40, "W95nCodedIn::buffer_limit");
static_assert(offsetof(W95nCodedIn, buffer_size_after_limit) == 44, "W95nCodedIn::buffer_size_after_limit");

struct W95nPackedBoolMsg {
    u64 f0;
    u8 unk_fields[8];
    u32 has_bits;
    u32 pad14;
    u8* bool_data;
    i32 bool_len;
    i32 bool_cap;
    W95nSmallStr* str_field;
};
static_assert(offsetof(W95nPackedBoolMsg, has_bits) == 16, "W95nPackedBoolMsg::has_bits");
static_assert(offsetof(W95nPackedBoolMsg, bool_data) == 24, "W95nPackedBoolMsg::bool_data");
static_assert(offsetof(W95nPackedBoolMsg, str_field) == 40, "W95nPackedBoolMsg::str_field");

struct W95nVarNode {
    W95nVarNode* next;
    u16 key;
    u8 pad0A[6];
    void* val;
};
static_assert(sizeof(W95nVarNode) == 24, "W95nVarNode size");

struct W95nVarMap {
    u64 bucket_count;
    W95nVarNode** buckets;
    u64 size;
    float load_factor;
};

struct W95nDescDb {
    u64 f0;
    u8 inner[120];
    void** blobs;
    u64 blob_len;
    u64 blob_cap;
};
static_assert(offsetof(W95nDescDb, blobs) == 128, "W95nDescDb::blobs");
static_assert(offsetof(W95nDescDb, blob_len) == 136, "W95nDescDb::blob_len");
static_assert(offsetof(W95nDescDb, blob_cap) == 144, "W95nDescDb::blob_cap");

struct W95nRealmEntry {
    u32 id;
    u8 pad04[264];
    u32 rev;
    u8 pad110[32];
    u32 flag_130;
    u8 pad134[4];
    W95nSmallStr sub_region;
};
static_assert(offsetof(W95nRealmEntry, rev) == 268, "W95nRealmEntry::rev");
static_assert(offsetof(W95nRealmEntry, flag_130) == 304, "W95nRealmEntry::flag_130");
static_assert(offsetof(W95nRealmEntry, sub_region) == 312, "W95nRealmEntry::sub_region");

struct W95nRealmNode {
    u64 color;
    W95nRealmNode* left;
    W95nRealmNode* right;
    u64 pad18;
    u32 key;
    u32 pad24;
    W95nRealmEntry entry;
};
static_assert(offsetof(W95nRealmNode, key) == 32, "W95nRealmNode::key");
static_assert(offsetof(W95nRealmNode, entry) == 40, "W95nRealmNode::entry");

struct W95nRealmCmd {
    u8 is_remove;
    u8 pad01[3];
    u32 remove_id;
    W95nRealmEntry entry;
};

struct W95nRealmBatch {
    u64 f0;
    u8* data;
    u64 count;
};

struct W95nKvPair {
    const char* key;
    const char* val;
};

// ---- Externs (REAL_VA = IDA_VA + 0xC00) ----
struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;
struct PbSmallStr;
struct TactCryptFrame;
struct TactRange16;
struct TactFrameTable;
struct TactSpan16;
struct W91cU32Vec;
struct W93eDataStore;
struct W94iWebReq;
struct W94lHttpReq;
struct W92bPbSdkParent;
struct W95aPairVec;
struct W95aRefObj;
struct W95aRecMeta;
struct W95cMpIndex;

extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void* pb_log_append_str_1403ccbf0(void* stream, const void* s); // 0x1403CD7F0
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void atl_buf_mgr_ctor_140210770(void* p); // 0x140211370
extern void w95n_pb_rpc_m_ctor_141f604e0(void* p); // 0x141F604E0
extern void w95n_pb_rpc_mtr_ctor_141f610c0(); // 0x141F610C0
extern void w95n_pb_ent_ctor_141e49bc0(void* p); // 0x141E49BC0
extern void w95n_pb_shut_141f61170(); // 0x141F61170
extern std::uint32_t pb_read_tag_fallback_1403cfb00(PbCodedInput* in); // 0x1403D0700
extern u8 w95n_pb_v64_fb_1403d0a70(W95nCodedIn* in, u64* out); // 0x1403D0A70
extern void w95n_pb_bool_res_141db57f0(void* arr, u32 cap); // 0x141DB57F0
extern u8 w95n_pb_packed_bool_141da0e70(W95nCodedIn* in, void* arr); // 0x141DA0E70
extern u8 w95n_pb_skip_14221deb0(W95nCodedIn* in, u32 tag, void* unk); // 0x14221DEB0
extern u8 w95n_pb_read_str_1403d1ba0(W95nCodedIn* in, W95nSmallStr* out); // 0x1403D1BA0
extern u8 w95n_pb_valid_utf8_14221e430(const char* s, i32 len); // 0x14221E430
extern u8 w95n_pb_parse_arr_1403cf4e0(void* msg, void* data, u32 sz); // 0x1403CF4E0
extern void w95n_fdp_init_142235e50(void* p); // 0x142235E50
extern void w95n_fdp_dtor_142236d10(void* p); // 0x142236D10
extern u8 w95n_dd_add_14224fde0(void* db, void* fdp, void* span); // 0x14224FDE0
extern u32 w95n_fnv_str_141c4e160(u32 seed, const char* s); // 0x141C4E160
extern void* w95n_var_root_ctor_141f7ea10(void* mem); // 0x141F7EA10
extern void w95n_var_rehash_141f746a0(W95nVarMap* m, u64 cap); // 0x141F746A0
extern void* w95n_var_entry_ctor_141f7eaa0(void* mem, void* src); // 0x141F7EAA0
extern u16 w95n_var_key_14023a280(void* p); // 0x14023A280
extern void* w95n_var_bucket_141f745c0(u16 k); // 0x141F745C0
extern void w95n_var_reg_141f7ebd0(void* b, void* e); // 0x141F7EBD0
extern void* w95n_var_init2_141f7c390(void* p); // 0x141F7C390
extern u16 w95n_var_key2_141f80710(void* p); // 0x141F80710
extern void w95n_var_reg2_141f7edb0(void* b, void* e); // 0x141F7EDB0
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern void* aurora_fs_log_kv_141e4d630(void* os, const void* kv); // 0x141E4E230
extern void w95n_bgs_kv_str_141f63ed0(void* buf, const W95nKvPair* kv); // 0x141F63ED0
extern u8 w95n_cert_load_141f393a0(W95nSmallStr* out); // 0x141F393A0
extern u8 w95n_cert_apply_141f39a40(W95nSmallStr* s); // 0x141F39A40
extern void w95n_cert_fail_141f38b10(); // 0x141F38B10
extern void* w95n_cert_mgr_141f390a0(); // 0x141F390A0
extern u64 w95n_cert_b_140518e20(void* m); // 0x140518E20
extern u64 w95n_cert_a_14038f290(void* m); // 0x14038F290
extern const char* w95n_cert_info_141f45b30(void* m, W95nSmallStr* tmp); // 0x141F45B30
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
extern void w95n_rl_rm_141c5a540(void* rl, u32 id); // 0x141C5A540
extern void w95n_rl_add_141c59de0(void* rl, const void* reg, const W95nRealmEntry* e); // 0x141C59DE0
extern bool aurora_log_enabled_141c5ab10(void* sink, std::int32_t a, std::int32_t b); // 0x141C5B710
extern void aurora_log_kv_start_141c48630(void* buf, void* sink, std::int32_t a, std::int32_t b, const char* file, std::int32_t line, std::int32_t c); // 0x141C49230
extern void w95n_rl_kv_rlm_141bb1860(void* os, const void* kv); // 0x141BB1860
extern void w95n_rl_kv_str_141bac5d0(void* os, const void* kv); // 0x141BAC5D0
extern void aurora_log_kv_flush_141c5a6f0(void* buf); // 0x141C5B2F0
extern void w95n_str_assign2_140383140(W95nSmallStr* dst, const void* src); // 0x140383140
extern void* rpc_get_telemetry_sink_141f50150(); // 0x141F50D50
extern void* w95n_gu_err_ctx_141f07d50(void* buf); // 0x141F07D50
extern void w95n_gu_err_dtor_141f083b0(void* buf); // 0x141F083B0
extern AuroraStatusMsg* aurora_make_status_141ee0c70(AuroraStatusMsg* out, std::uint32_t code); // 0x141EE1870
extern void w92b_handle_fn_copy_140372570(void* out, void* src); // 0x140372570
extern void w95n_gu_cb_ctor_141eb2920(void* mem, void* src); // 0x141EB2920
extern void w95n_gu_done_141f51400(); // 0x141F51400
extern u32 w95n_gu_send_141ee22d0(void* svc, void* cb); // 0x141EE22D0
extern void w95n_gu_hdr_init_141e6e230(void* h); // 0x141E6E230
extern void w95n_gu_hdr_dtor_141e6e6b0(void* h); // 0x141E6E6B0
extern void w95n_gu_prep_141f50d60(u32 tok, void* vtbl, u64 a4, void* hdr); // 0x141F50D60
extern void w95n_gu_disp_141f519d0(u32 svc_id, void* hdr, u64 a2); // 0x141F519D0
extern void w95n_conn_a_141f21270(void* b); // 0x141F21270
extern void w95n_conn_a_dtor_141f217b0(void* b); // 0x141F217B0
extern void w95n_conn_b_141f214a0(void* b); // 0x141F214A0
extern void w95n_conn_b_dtor_141f21970(void* b); // 0x141F21970
extern void w95n_conn_c_141f21520(void* b); // 0x141F21520
extern void w95n_conn_c_dtor_141f21a40(void* b); // 0x141F21A40
extern u8 w95n_conn_dec_a_141f29d70(u32 id, u64 buf, void* out); // 0x141F29D70
extern u8 w95n_conn_dec_b_141f29dd0(u32 id, u64 buf, void* out); // 0x141F29DD0
extern void w95n_conn_on_a_141f30310(void* svc, u64 ctx, void* req); // 0x141F30310
extern void w95n_conn_on_b_141f2a720(u32 id, void* hdr, void* msg); // 0x141F2A720
extern void* w95n_conn_get_cb_141ee1cc0(void* obj); // 0x141EE1CC0
extern void* w95n_conn_get_err_141244d20(void* obj); // 0x141244D20
extern void w95n_conn_m5_141e51030(void* svc, u64 ctx); // 0x141E51030
extern u8 w95n_conn_m4_141e50f60(void* svc, void* obj, u64 buf); // 0x141E50F60
extern void w95n_fr_req_init_141ed1320(void* p); // 0x141ED1320
extern void w95n_fr_req_dtor_141ed1bf0(void* p); // 0x141ED1BF0
extern void w95n_fr_ext_init_141ece160(void* p); // 0x141ECE160
extern void* w95n_fr_ext_proto_141eb12d0(); // 0x141EB12D0
extern void* w95n_fr_ext_mut_142222be0(void* es, i32 num, u8 type, const void* def, void* fd); // 0x142222BE0
extern i32 w95n_fr_tag_141bf38b0(void* ctx, const char* nm); // 0x141BF38B0
extern void w95n_fr_copy_141c07560(void* dst, const void* src); // 0x141C07560
extern void w95n_fr_set_141c04d20(void* dst, const i32* tag); // 0x141C04D20
extern void* w95n_fr_ent_init_141da1a60(void* p); // 0x141DA1A60
extern void w95n_fr_ent_dtor_141da2e40(void* p); // 0x141DA2E40
extern void* w95n_fr_sub_init_141e447c0(void* p); // 0x141E447C0
extern void w95n_fr_sub_dtor_141e44890(void* p); // 0x141E44890
extern u8 w95n_fr_bind_141df7910(void* a, void* b); // 0x141DF7910
extern void w95n_fr_hdr_140a55010(void* p); // 0x140A55010
extern u32 w95n_fr_seq_142541fd0(); // 0x142541FD0
extern u8 w95n_fr_send_141c52960(void* req, void* out); // 0x141C52960
extern void w95n_fr_out_dtor_1402bda90(void* p); // 0x1402BDA90
extern void w90c_cal_scratch_commit_1409bc2d0(void* p); // 0x1409BCED0
extern const W95pClubView* w95n_cl_cur_141926d20(void* ctx, void* club_id); // 0x141926D20
extern u8 w95n_cl_ret_141099780(u8 a, u8 b, u8 c); // 0x141099780
extern std::uint8_t w95n_cl_ok_1409946f0(const void* tag); // 0x1409946F0
extern void* w95n_cl_find_141925030(void* a, void* b, u32 c); // 0x141925030
extern void w95n_cl_opt_init_141d921c0(void* p); // 0x141D921C0
extern u8 w95n_cl_opt_dtor_141d92a20(void* p); // 0x141D92A20
extern void* w95n_cl_svc_141bb3330(); // 0x141BB3330
extern void w95n_cl_wrap_141bd97c0(void* svc, void* out, std::uint64_t id); // 0x141BD97C0
extern void* aurora_get_club_member_info_141bc5f00(const void* id_ptr); // 0x141BC6B00
extern void w95n_cl_send_141be53d0(void* svc, void* a, void* b, void* c, u8 d, void* opt); // 0x141BE53D0

extern void* g_w95n_pb_empty_str; // 0x142CB1008
extern u8 g_w95n_rpc_cfg_init; // 0x14329DC68
extern u8 g_w95n_rpc_desc[784]; // 0x1428BAEC0
extern void* g_w95n_rpc_vt0; // 0x1428BAAF0
extern void* g_w95n_rpc_vt1; // 0x1428BAB88
extern void* g_w95n_rpc_vt2; // 0x1428BAC20
extern void* g_w95n_rpc_vt3; // 0x1428BACB8
extern void* g_w95n_rpc_d0; // 0x14329DBE8
extern void* g_w95n_rpc_d1; // 0x14329DBF0
extern void* g_w95n_rpc_d2; // 0x14329DBF8
extern void* g_w95n_rpc_d3; // 0x14329DC00
extern W95nVarMap* g_w95n_var_map; // 0x14329DCF8
extern u8* g_w95n_var_list1; // 0x14329DD10
extern u8* g_w95n_var_list2; // 0x14329DD38
extern void* g_w95n_jam_vt0; // 0x142976670
extern void* g_w95n_jam_vt1; // 0x142976640
extern void* g_w95n_jam_vt2; // 0x142976610
extern void* g_w95n_rl_log; // 0x143255970
extern void* g_w95n_gu_cb_vt0; // 0x1428A0C48
extern void* g_w95n_gu_cb_vt1; // 0x1428A0D48
extern void* g_w95n_gu_desc; // 0x142BDD8D0
extern void* g_w95n_fr_ext_num; // 0x14329C850
extern const char* g_w95n_fr_tag0; // 0x142BDE100
extern const char* g_w95n_fr_tag1; // 0x142BDE108
extern u8 g_w95n_cl_flag; // 0x142BBFE88

// 0x1403CEF97 (847B)
u8 sub_1403CE360(void* data, void** msg) {
    using ParseFn = u8 (*)(void*, void*);
    using IsInitFn = u8 (*)(void*);
    using StrFn = W95nSmallStr* (*)(void*, W95nSmallStr*);
    void** vtbl = static_cast<void**>(*msg);
    if (!reinterpret_cast<ParseFn>(vtbl[7])(msg, data)) return 0;
    if (reinterpret_cast<IsInitFn>(vtbl[4])(msg)) return 1;
    u8 log_buf[72]{};
    void* lg = pb_log_begin_1403cc940(log_buf, 2, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\message_lite.cc", 123);
    W95nSmallStr s{s.inline_buf, 0, static_cast<i64>(0x800000000000000FULL), {}};
    auto append = [&](const char* ptr, u64 len) {
        u64 next = s.len + len;
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&s), next);
        if (len) w92_memmove_1404ffe30(s.data + s.len, ptr, len);
        s.data[next] = '\0';
        s.len = next;
    };
    append("Can't ", 6);
    append("parse", 5);
    append(" message of type \"", 18);
    W95nSmallStr tn{};
    reinterpret_cast<StrFn>(vtbl[1])(msg, &tn);
    append(tn.data, tn.len);
    if (tn.cap_flags >= 0) w57a_SMemFree(tn.data, ".D", -6);
    append("\" because it is missing required fields: ", 41);
    W95nSmallStr err{};
    reinterpret_cast<StrFn>(vtbl[5])(msg, &err);
    append(err.data, err.len);
    if (err.cap_flags >= 0) w57a_SMemFree(err.data, ".D", -6);
    std::int32_t fin = 0;
    pb_log_finish_1403ccb30(&fin, pb_log_append_str_1403ccbf0(lg, &s));
    if (s.cap_flags >= 0) w57a_SMemFree(s.data, ".D", -6);
    pb_log_dtor_1403cca70(log_buf);
    return 0;
}

// 0x141EB54DC (824B)
void sub_141EB4790(u32 svc_id, u64 a2, u64 cb_slot, u64 a4) {
    using GetFn = void* (*)(void*, u32);
    using MakeFn = void* (*)(void*);
    using OkFn = u8 (*)(void*);
    using ErrFn = void (*)(u64, void*, void*);
    using DtorFn = void (*)(void*, u64);
    using SizeFn = void (*)(void*, u64*);
    using MoveFn = void (*)(void*, void*);
    auto unwrap = [](u64 v) -> u64 { return (v & 1ULL) ? (v & ~1ULL) : v; };
    auto fail = [&](u32 code) {
        u8 ec[48]{};
        W95nSmallStr msg{};
        void* e = w95n_gu_err_ctx_141f07d50(ec);
        aurora_make_status_141ee0c70(reinterpret_cast<AuroraStatusMsg*>(&msg), code);
        u64 t = (unwrap(cb_slot) == cb_slot) ? cb_slot : unwrap(cb_slot);
        reinterpret_cast<ErrFn>((*reinterpret_cast<void***>(t))[1])(t, &msg, e);
        if (msg.cap_flags >= 0) w57a_SMemFree(msg.data, ".D", -6);
        w95n_gu_err_dtor_141f083b0(ec);
    };
    void* mgr = rpc_get_telemetry_sink_141f50150();
    void* h = reinterpret_cast<GetFn>((*static_cast<void***>(mgr))[2])(mgr, svc_id);
    if (!h) { fail(3027); return; }
    void* svc = reinterpret_cast<MakeFn>((*static_cast<void***>(h))[0])(h);
    if (!svc) { fail(1900); return; }
    if (!reinterpret_cast<OkFn>((*static_cast<void***>(h))[1])(h)) { fail(3021); return; }
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\protobuf_api\\outbound\\game_utilities_service_outbound_cb.cpp";
    auto* blk = static_cast<u64*>(at_smem_alloc(88, 11, file, w95n_fnv1a_tail(file + 1), 144));
    if (blk) {
        u64 src_cb[6]{};
        w92b_handle_fn_copy_140372570(src_cb, reinterpret_cast<void*>(cb_slot));
        u64 tmp_cb[6]{1, 0, 0, 0, 0, 0};
        if (unwrap(src_cb[0])) {
            void* m = w57a_AllocTagged(48, 11, nullptr, 0, -6, 0);
            tmp_cb[0] = reinterpret_cast<u64>(m) | 1ULL;
            if (m) w95n_gu_cb_ctor_141eb2920(m, src_cb);
        }
        u64 sptr = unwrap(src_cb[0]);
        if (sptr) {
            reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(sptr))[0])(reinterpret_cast<void*>(sptr), 0);
            if (src_cb[0] & 1ULL) w57a_SMemFree(reinterpret_cast<void*>(sptr), nullptr, -6);
        }
        u64 local_fn[5]{reinterpret_cast<u64>(&g_w95n_gu_cb_vt0), reinterpret_cast<u64>(&w95n_gu_done_141f51400), static_cast<u64>(svc_id) << 32, 0, 0};
        blk[0] = reinterpret_cast<u64>(&g_w95n_gu_cb_vt1);
        auto copy_fn = [](u64* dst, u64* src) {
            dst[0] = 1;
            u64 p = (src[0] & 1ULL) ? (src[0] & ~1ULL) : reinterpret_cast<u64>(src);
            if (!p) return;
            u64 sz[3]{};
            reinterpret_cast<SizeFn>((*reinterpret_cast<void***>(p))[2])(reinterpret_cast<void*>(p), sz);
            void* target = (static_cast<u8>(sz[2]) && sz[0] <= 40 && sz[1] <= 8) ? dst : w57a_AllocTagged(sz[0], 11, nullptr, 0, -6, 0);
            if (target != dst) dst[0] = reinterpret_cast<u64>(target) | 1ULL;
            reinterpret_cast<MoveFn>((*reinterpret_cast<void***>(p))[4])(reinterpret_cast<void*>(p), target);
        };
        copy_fn(blk + 1, tmp_cb);
        copy_fn(blk + 6, local_fn);
        u64 p2 = (local_fn[0] & 1ULL) ? (local_fn[0] & ~1ULL) : reinterpret_cast<u64>(local_fn);
        if (p2) {
            reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(p2))[0])(reinterpret_cast<void*>(p2), 0);
            if (local_fn[0] & 1ULL) w57a_SMemFree(reinterpret_cast<void*>(p2), nullptr, -6);
        }
        u64 p1 = (tmp_cb[0] & 1ULL) ? (tmp_cb[0] & ~1ULL) : reinterpret_cast<u64>(tmp_cb);
        if (p1) {
            reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(p1))[0])(reinterpret_cast<void*>(p1), 0);
            if (tmp_cb[0] & 1ULL) w57a_SMemFree(reinterpret_cast<void*>(p1), nullptr, -6);
        }
    }
    u32 tok = w95n_gu_send_141ee22d0(svc, blk);
    u8 hdr[208]{};
    w95n_gu_hdr_init_141e6e230(hdr);
    w95n_gu_prep_141f50d60(tok, &g_w95n_gu_desc, a4, hdr);
    w95n_gu_disp_141f519d0(svc_id, hdr, a2);
    w95n_gu_hdr_dtor_141e6e6b0(hdr);
}

// 0x141E50C60 (760B)
u8 sub_141E50060(void*** svc, const u64* req) {
    using GetFn = void* (*)(void*);
    using OnFn = void (*)(u64, void*);
    void* obj = reinterpret_cast<GetFn>(svc[0][0])(svc);
    u64 op = req[2];
    if (op == 0x6544699100000001ULL) {
        u8 msg[64]{};
        w95n_conn_a_141f21270(msg);
        u32 id = aurora_log_level_1403a9e90(svc);
        if (w95n_conn_dec_a_141f29d70(id, req[3], msg)) {
            w95n_conn_on_a_141f30310(svc, req[1], msg);
            if (obj) {
                auto* cb = static_cast<u64*>(w95n_conn_get_cb_141ee1cc0(obj));
                u64 p = (cb[0] & 1ULL) ? (cb[0] & ~1ULL) : reinterpret_cast<u64>(cb);
                reinterpret_cast<OnFn>((*reinterpret_cast<void***>(p))[1])(p, msg);
                w95n_conn_a_dtor_141f217b0(msg);
                return 1;
            }
        } else {
            u32 err = 0; std::memcpy(&err, reinterpret_cast<u8*>(req[1]) + 72, 4);
            if (err && obj) {
                auto* ep = static_cast<u64*>(w95n_conn_get_err_141244d20(obj));
                W95nSmallStr s{};
                aurora_make_status_141ee0c70(reinterpret_cast<AuroraStatusMsg*>(&s), err);
                u64 p = (ep[0] & 1ULL) ? (ep[0] & ~1ULL) : reinterpret_cast<u64>(ep);
                reinterpret_cast<OnFn>((*reinterpret_cast<void***>(p))[1])(p, &s);
                if (s.cap_flags >= 0) w57a_SMemFree(s.data, ".D", -6);
                w95n_conn_a_dtor_141f217b0(msg);
                return 1;
            }
        }
        w95n_conn_a_dtor_141f217b0(msg);
        return 0;
    }
    if (op == 0x6544699100000005ULL) { w95n_conn_m5_141e51030(svc, req[1]); return 1; }
    if (op != 0x6544699180000003ULL) return (op == 0x6544699180000004ULL && obj && w95n_conn_m4_141e50f60(svc, obj, req[3])) ? 1 : 0;
    u8 msg[64]{};
    u8 hdr[128]{};
    u32 val = 0; std::memcpy(&val, reinterpret_cast<u8*>(req[1]) + 40, 4);
    w95n_conn_b_141f214a0(msg);
    w95n_gu_hdr_init_141e6e230(hdr);
    u32 hf = 0; std::memcpy(&hf, hdr + 16, 4); hf |= 0x24u; std::memcpy(hdr + 16, &hf, 4);
    std::memcpy(hdr + 40, &val, 4);
    u32 z = 0; std::memcpy(hdr + 72, &z, 4);
    u32 id = aurora_log_level_1403a9e90(svc);
    if (w95n_conn_dec_b_141f29dd0(id, req[3], msg)) {
        u8 resp[64]{};
        w95n_conn_c_141f21520(resp);
        u32 rf = 0; std::memcpy(&rf, resp + 16, 4); rf |= 3u; std::memcpy(resp + 16, &rf, 4);
        std::memcpy(resp + 24, msg + 24, 8);
        W95nSmallStr* dst = nullptr;
        std::memcpy(&dst, resp + 32, 8);
        W95nSmallStr* src = nullptr;
        std::memcpy(&src, msg + 32, 8);
        if (dst == g_w95n_pb_empty_str) {
            const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\connection_service.pb.h";
            dst = static_cast<W95nSmallStr*>(at_smem_alloc(sizeof(W95nSmallStr), 11, file, w95n_fnv1a_tail(file + 1), 2097));
            if (dst) { dst->len = 0; dst->cap_flags = static_cast<i64>(0x800000000000000FULL); dst->data = dst->inline_buf; dst->inline_buf[0] = '\0'; }
            std::memcpy(resp + 32, &dst, 8);
        }
        if (dst != src) tact_str_assign_140200320(dst, src->data, src->len);
        w95n_conn_on_b_141f2a720(aurora_log_level_1403a9e90(svc), hdr, resp);
        w95n_conn_c_dtor_141f21a40(resp);
    }
    w95n_gu_hdr_dtor_141e6e6b0(hdr);
    w95n_conn_b_dtor_141f21970(msg);
    return 1;
}

// 0x141C069D0 (728B)
u8 sub_141C05DD0(void* ctx, i32 kind, i32 a3, const u64* name_sv) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\friends_service.pb.h";
    u8 req[64]{};
    w95n_fr_req_init_141ed1320(req);
    u32 rf = 0; std::memcpy(&rf, req + 16, 4); rf |= 4u; std::memcpy(req + 16, &rf, 4);
    u8* ext = nullptr;
    std::memcpy(&ext, req + 40, 8);
    if (!ext) {
        ext = static_cast<u8*>(at_smem_alloc(80, 11, file, w95n_fnv1a_tail(file + 1), 2188));
        if (ext) w95n_fr_ext_init_141ece160(ext);
        std::memcpy(req + 40, &ext, 8);
    }
    i32 ext_id = 0; std::memcpy(&ext_id, g_w95n_fr_ext_num, 4);
    u8* msg = static_cast<u8*>(w95n_fr_ext_mut_142222be0(ext + 8, ext_id, 11, w95n_fr_ext_proto_141eb12d0(), nullptr));
    i32 tag = 0;
    if (kind == 0) tag = w95n_fr_tag_141bf38b0(ctx, g_w95n_fr_tag0);
    else if (kind == 1) tag = w95n_fr_tag_141bf38b0(ctx, g_w95n_fr_tag1);
    if (name_sv[1]) w95n_fr_copy_141c07560(ext, name_sv);
    w95n_fr_set_141c04d20(msg + 40, &tag);
    u8 ent[32]{};
    w95n_fr_ent_init_141da1a60(ent);
    u32 ef = 0; std::memcpy(&ef, ent + 16, 4); ef |= 1u; std::memcpy(ent + 16, &ef, 4);
    std::memcpy(ent + 24, &a3, 4);
    u8 sub[96]{};
    w95n_fr_sub_init_141e447c0(sub);
    void* target = nullptr;
    std::memcpy(&target, req + 32, 8);
    rf |= 2u; std::memcpy(req + 16, &rf, 4);
    if (!target) {
        target = at_smem_alloc(40, 11, file, w95n_fnv1a_tail(file + 1), 2147);
        if (target) target = w95n_fr_sub_init_141e447c0(target);
        std::memcpy(req + 32, &target, 8);
    }
    u8 ok = 0;
    if (w95n_fr_bind_141df7910(ent, target)) {
        u8 hdr[32]{};
        w95n_fr_hdr_140a55010(hdr);
        u32 seq = w95n_fr_seq_142541fd0();
        (void)seq;
        u8 out[56]{};
        if (w95n_fr_send_141c52960(req, out)) {
            w90c_cal_scratch_commit_1409bc2d0(hdr);
            ok = 1;
        }
        w95n_fr_out_dtor_1402bda90(out);
    }
    w95n_fr_sub_dtor_141e44890(sub);
    w95n_fr_ent_dtor_141da2e40(ent);
    w95n_fr_req_dtor_141ed1bf0(req);
    return ok;
}

// 0x141DB37F0 (699B)
u8 sub_141DB2BF0(W95nPackedBoolMsg* msg, W95nCodedIn* in) {
    for (;;) {
        u32 tag = 0;
        if (in->cur < in->end && static_cast<i32>(static_cast<char>(*in->cur)) > 0) {
            tag = *in->cur++;
            in->last_tag = static_cast<i32>(tag);
        } else {
            tag = pb_read_tag_fallback_1403cfb00(reinterpret_cast<PbCodedInput*>(in));
            in->last_tag = static_cast<i32>(tag);
            if (tag - 1u >= 0x7Fu) {
                if (!tag || (tag & 7u) == 4u) return 1;
                if (!w95n_pb_skip_14221deb0(in, tag, msg->unk_fields)) return 0;
                goto check_end;
            }
        }
        if ((tag >> 3) == 1u) {
            if (tag == 8u) {
                for (;;) {
                    u64 val = 0;
                    if (in->cur < in->end && *in->cur < 0x80u) val = *in->cur++;
                    else if (!w95n_pb_v64_fb_1403d0a70(in, &val)) return 0;
                    if (msg->bool_len == msg->bool_cap) w95n_pb_bool_res_141db57f0(&msg->bool_data, static_cast<u32>(msg->bool_cap + 1));
                    msg->bool_data[msg->bool_len++] = val ? 1 : 0;
                    if (in->cur >= in->end) break;
                    if (*in->cur == 8u) { ++in->cur; continue; }
                    if (*in->cur == 18u) { ++in->cur; goto read_str; }
                    goto check_end;
                }
            } else if (tag == 10u) {
                if (!w95n_pb_packed_bool_141da0e70(in, &msg->bool_data)) return 0;
            } else {
                if (!tag || (tag & 7u) == 4u) return 1;
                if (!w95n_pb_skip_14221deb0(in, tag, msg->unk_fields)) return 0;
            }
        } else if (tag == 18u) {
        read_str:
            msg->has_bits |= 2u;
            if (msg->str_field == g_w95n_pb_empty_str) {
                const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\account_types.pb.h";
                auto* s = static_cast<W95nSmallStr*>(at_smem_alloc(sizeof(W95nSmallStr), 11, file, w95n_fnv1a_tail(file + 1), 6814));
                if (s) { s->len = 0; s->cap_flags = static_cast<i64>(0x800000000000000FULL); s->data = s->inline_buf; s->inline_buf[0] = '\0'; }
                msg->str_field = s;
            }
            if (!w95n_pb_read_str_1403d1ba0(in, msg->str_field) || !w95n_pb_valid_utf8_14221e430(msg->str_field->data, static_cast<i32>(msg->str_field->len))) return 0;
        } else {
            if (!tag || (tag & 7u) == 4u) return 1;
            if (!w95n_pb_skip_14221deb0(in, tag, msg->unk_fields)) return 0;
        }
    check_end:
        if (in->cur == in->end && (in->buffer_size_after_limit || in->total_bytes == in->buffer_limit)) {
            in->last_tag = 0;
            in->legit_end = 1;
            return 1;
        }
    }
}

// 0x141930530 (689B)
u8 sub_14192F930(void* a1, void* a2, u32 a3, const u64* str_sv) {
    const auto* cur = reinterpret_cast<const u8*>(w95n_cl_cur_141926d20(a1, a2));
    if (!cur) return w95n_cl_ret_141099780(19, 1, 0);
    u32 kind = 0; std::memcpy(&kind, cur + 40, 4);
    W95nSmallStr* ks = nullptr; std::memcpy(&ks, cur + 32, 8);
    bool is_grp = (kind == 16974 && ks && ks->len == 5 && std::memcmp(ks->data, "group", 5) == 0);
    u8 mode = is_grp ? 0 : 3;
    if (!w95n_cl_ok_1409946f0(&g_w95n_cl_flag)) return w95n_cl_ret_141099780(19, 1, mode);
    auto* m = static_cast<u8*>(w95n_cl_find_141925030(a1, a2, a3));
    if (!m) return w95n_cl_ret_141099780(19, 1, mode);
    const char* mp = nullptr; u64 ml = 0;
    std::memcpy(&mp, m + 120, 8);
    std::memcpy(&ml, m + 128, 8);
    if (ml == str_sv[1] && (!ml || std::memcmp(mp, reinterpret_cast<const void*>(str_sv[0]), ml) == 0)) {
        return w95n_cl_ret_141099780(19, 1, mode);
    }
    u8 opt[64]{};
    w95n_cl_opt_init_141d921c0(opt);
    u32 flags = 0; std::memcpy(&flags, opt + 24, 4); flags |= 0x10u; std::memcpy(opt + 24, &flags, 4);
    W95nSmallStr* dst = nullptr; std::memcpy(&dst, opt + 48, 8);
    if (dst == g_w95n_pb_empty_str) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member.pb.h";
        dst = static_cast<W95nSmallStr*>(at_smem_alloc(sizeof(W95nSmallStr), 11, file, w95n_fnv1a_tail(file + 1), 3312));
        if (dst) { dst->len = 0; dst->cap_flags = static_cast<i64>(0x800000000000000FULL); dst->data = dst->inline_buf; dst->inline_buf[0] = '\0'; }
        std::memcpy(opt + 48, &dst, 8);
    }
    if (reinterpret_cast<const void*>(dst) != str_sv) tact_str_assign_140200320(dst, reinterpret_cast<const char*>(str_sv[0]), str_sv[1]);
    void* svc = w95n_cl_svc_141bb3330();
    u8 wrap[16]{};
    w95n_cl_wrap_141bd97c0(svc, wrap, reinterpret_cast<std::uint64_t>(a2));
    w95n_cl_send_141be53d0(svc, aurora_get_club_member_info_141bc5f00(wrap), a2, aurora_get_club_member_info_141bc5f00(m), mode, opt);
    return w95n_cl_opt_dtor_141d92a20(opt);
}

// 0x14224EFB0 (659B)
u8 sub_14224E3B0(W95nDescDb* db, const void* data, i32 sz) {
    void* copy = w57a_AllocTagged(static_cast<u64>(sz), 11, nullptr, 0, -6, 0);
    w92_memmove_1404ffe30(copy, data, static_cast<u64>(sz));
    u64 cap = db->blob_cap & 0x7FFFFFFFFFFFFFFFULL;
    if (db->blob_len == cap) {
        u64 grow = (db->blob_cap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        u64 next = cap + (grow ? grow : 1);
        db->blob_cap = (db->blob_cap & 0x8000000000000000ULL) | next;
        const char* tag = ".PEAX";
        auto** arr = static_cast<void**>(w57a_AllocTagged(next * 8, 11, tag, 0, -6, 0));
        for (u64 i = 0; i < db->blob_len; ++i) arr[i] = db->blobs[i];
        if (static_cast<i64>(db->blob_cap) >= 0) w57a_SMemFree(db->blobs, tag, -6);
        db->blobs = arr;
        db->blob_cap &= 0x7FFFFFFFFFFFFFFFULL;
    }
    db->blobs[db->blob_len++] = copy;
    u8 fdp[248]{};
    w95n_fdp_init_142235e50(fdp);
    if (w95n_pb_parse_arr_1403cf4e0(fdp, copy, static_cast<u32>(sz))) {
        struct Span { void* p; i32 s; } sp{copy, sz};
        u8 ok = w95n_dd_add_14224fde0(db->inner, fdp, &sp);
        w95n_fdp_dtor_142236d10(fdp);
        return ok;
    }
    u8 log_buf[64]{};
    void* lg = pb_log_begin_1403cc940(log_buf, 2, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor_database.cc", 315);
    std::int32_t fin = 0;
    pb_log_finish_1403ccb30(&fin, pb_log_append_1403cd170(lg, "Invalid file descriptor data passed to EncodedDescriptorDatabase::Add()."));
    pb_log_dtor_1403cca70(log_buf);
    w95n_fdp_dtor_142236d10(fdp);
    return 0;
}

// 0x141F7E160 (658B)
void sub_141F7D560() {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\common\\var\\var_data.cpp";
    void* mem = at_smem_alloc(40, 11, file, w95n_fnv1a_tail(file + 1), 193);
    void* root = mem ? w95n_var_root_ctor_141f7ea10(mem) : nullptr;
    W95nVarMap* m = g_w95n_var_map;
    if (!m->buckets) w95n_var_rehash_141f746a0(m, m->bucket_count);
    W95nVarNode* found = m->buckets[0];
    while (found && found->key != 0) found = found->next;
    if (!found) {
        const char* tag = ".?AU?$chained_hash_node@U?$pair@$$CBGPEAVScope@var@bgs@@@blz@@@blz@@";
        found = static_cast<W95nVarNode*>(w57a_AllocTagged(sizeof(W95nVarNode), 11, tag, 0, -6, 0));
        found->next = m->buckets[0];
        found->key = 0;
        found->val = nullptr;
        m->buckets[0] = found;
        ++m->size;
        if (static_cast<float>(m->size) / static_cast<float>(m->bucket_count) > m->load_factor) {
            w95n_var_rehash_141f746a0(m, m->bucket_count * 2);
        }
    }
    found->val = root;
    for (u8* p = g_w95n_var_list1; p; ) {
        void* em = at_smem_alloc(40, 11, file, w95n_fnv1a_tail(file + 1), 200);
        void* e = em ? w95n_var_entry_ctor_141f7eaa0(em, p) : nullptr;
        w95n_var_reg_141f7ebd0(w95n_var_bucket_141f745c0(w95n_var_key_14023a280(p)), e);
        std::memcpy(&p, p + 16, 8);
    }
    for (u8* p = g_w95n_var_list2; p; ) {
        void* e = w95n_var_init2_141f7c390(p);
        w95n_var_reg2_141f7edb0(w95n_var_bucket_141f745c0(w95n_var_key2_141f80710(e)), e);
        std::memcpy(&p, p + 48, 8);
    }
}

// 0x1424E00F0 (654B)
void* sub_1424DF4F0(const char* name) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\JamClientAutoCode\\JamJSONBnetChallenge.cpp";
    u32 h = w95n_fnv_str_141c4e160(2166136261u, name);
    auto alloc_obj = [&](u64 sz, i32 line) -> u8* {
        return static_cast<u8*>(w57a_AllocTagged(sz, 3, file, w95n_fnv1a_tail(file + 1), line, 0));
    };
    if (h == 0x949D0BFAu && std::strcmp(name, "JSONBnetCreateChallengeResponse") == 0) {
        u8* p = alloc_obj(336, 48);
        std::memcpy(p, &g_w95n_jam_vt0, 8); p[8] = 0; p[73] = 0; return p;
    }
    if (h == 0xD280EE84u && std::strcmp(name, "JSON_BNET_CREATE_CHALLENGE_RESPONSE") == 0) {
        u8* p = alloc_obj(336, 47);
        std::memcpy(p, &g_w95n_jam_vt0, 8); p[8] = 0; p[73] = 0; return p;
    }
    if (h == 0x34EA87D2u && std::strcmp(name, "JSON_BNET_CHALLENGE_SUBMISSION") == 0) {
        u8* p = alloc_obj(32, 45);
        std::memset(p, 0, 32); std::memcpy(p, &g_w95n_jam_vt1, 8); return p;
    }
    if (h == 0x15F77FAFu && std::strcmp(name, "JSONBnetChallengeSubmission") == 0) {
        u8* p = alloc_obj(32, 46);
        std::memset(p, 0, 32); std::memcpy(p, &g_w95n_jam_vt1, 8); return p;
    }
    if ((h == 0x14EA57BFu && std::strcmp(name, "JSON_BNET_CHALLENGE_RESPONSE") == 0) ||
        (h == 422405014u && std::strcmp(name, "JSONBnetChallengeResponse") == 0)) {
        u8* p = alloc_obj(216, h == 0x14EA57BFu ? 43 : 44);
        std::memcpy(p, &g_w95n_jam_vt2, 8);
        std::memset(p + 152, 0, 64);
        p[112] = 0; p[8] = 0; p[73] = 0; p[74] = 0;
        return p;
    }
    return nullptr;
}

// 0x141F69443 (632B)
u8 sub_141F68830(u8* self) {
    using SetCertFn = void (*)(void*, u64, u64);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\network\\network_connection.cpp";
    void* lg = aurora_log_sink_141e4fa70(0);
    auto can_log = [&](i32 lvl) -> bool {
        return aurora_log_level_1403a9e90(lg) <= lvl && aurora_log_mgr_level_141f781e0(aurora_get_log_mgr_141f2a110()) <= lvl && aurora_get_log_mgr_141f2a110() != 0;
    };
    u8 buf[304]{};
    if (can_log(2)) {
        aurora_fs_log_begin_141f77780(buf, aurora_get_log_mgr_141f2a110(), lg, 2, file, 1198);
        void* os = buf + 160;
        rpc_ostream_write_1402b0160(os, "|", 1);
        rpc_ostream_write_1402b0160(os, "event", 5);
        rpc_ostream_write_1402b0160(os, "=", 1);
        rpc_ostream_write_1402b0160(os, "load_and_try_cached_cert_bundle", 31);
        aurora_fs_log_end_141f77960(buf);
    }
    self[184] = 1;
    W95nSmallStr cert{};
    u8 ok = 0;
    if (w95n_cert_load_141f393a0(&cert)) {
        if (w95n_cert_apply_141f39a40(&cert)) {
            u32* err = nullptr; void* target = nullptr;
            std::memcpy(&target, self + 72, 8);
            std::memcpy(&err, self + 80, 8);
            *err = 0;
            void* mgr = w95n_cert_mgr_141f390a0();
            reinterpret_cast<SetCertFn>((*static_cast<void***>(target))[13])(target, w95n_cert_a_14038f290(mgr), w95n_cert_b_140518e20(mgr));
            if (can_log(2)) {
                aurora_fs_log_begin_141f77780(buf, aurora_get_log_mgr_141f2a110(), lg, 2, file, 1234);
                W95nKvPair k1{"event", "cert_bundle_from_cache_is_ready"};
                aurora_fs_log_kv_141e4d630(buf, &k1);
                W95nSmallStr tmp{};
                W95nKvPair k2{"cert_bundle_info", w95n_cert_info_141f45b30(w95n_cert_mgr_141f390a0(), &tmp)};
                w95n_bgs_kv_str_141f63ed0(buf, &k2);
                if (tmp.cap_flags >= 0) w57a_SMemFree(tmp.data, ".D", -6);
                aurora_fs_log_end_141f77960(buf);
            }
            ok = 1;
        } else {
            w95n_cert_fail_141f38b10();
            if (can_log(3)) {
                aurora_fs_log_begin_141f77780(buf, aurora_get_log_mgr_141f2a110(), lg, 3, file, 1221);
                W95nKvPair k1{"event", "ssl_set_new_cert_bundle_failed"};
                W95nKvPair k2{"class", "NetworkConnection"};
                W95nKvPair k3{"method", "LoadAndTryCachedCertBundle"};
                aurora_fs_log_kv_141e4d630(buf, &k1);
                aurora_fs_log_kv_141e4d630(buf, &k2);
                aurora_fs_log_kv_141e4d630(buf, &k3);
                aurora_fs_log_end_141f77960(buf);
            }
        }
    } else if (can_log(1)) {
        aurora_fs_log_begin_141f77780(buf, aurora_get_log_mgr_141f2a110(), lg, 1, file, 1209);
        W95nKvPair k1{"event", "failed_to_load_cert_bundle_from_cache"};
        W95nKvPair k2{"class", "NetworkConnection"};
        W95nKvPair k3{"method", "LoadAndTryCachedCertBundle"};
        aurora_fs_log_kv_141e4d630(buf, &k1);
        aurora_fs_log_kv_141e4d630(buf, &k2);
        aurora_fs_log_kv_141e4d630(buf, &k3);
        aurora_fs_log_end_141f77960(buf);
    }
    if (cert.cap_flags >= 0) w57a_SMemFree(cert.data, ".E", -6);
    return ok;
}

// 0x141F6099C (628B)
void sub_141F5FD70() {
    if (g_w95n_rpc_cfg_init) return;
    g_w95n_rpc_cfg_init = 1;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\rpc_config.pb.cc";
    u8 log_buf[64]{};
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        void* lg = pb_log_begin_1403cc940(log_buf, 3, file, 171);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(lg, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(log_buf);
    }
    if (pb_startup_complete_1403cd540()) {
        void* lg = pb_log_begin_1403cc940(log_buf, 3, file, 172);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(lg, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(log_buf);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    pb_add_generated_file_142200b70(g_w95n_rpc_desc, 784);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/rpc_config.proto", &w95n_pb_rpc_mtr_ctor_141f610c0);
    auto* d0 = static_cast<u8*>(at_smem_alloc(96, 11, file, w95n_fnv1a_tail(file + 1), 198));
    if (d0) { std::memcpy(d0, &g_w95n_rpc_vt0, 8); atl_buf_mgr_ctor_140210770(d0 + 8); w95n_pb_rpc_m_ctor_141f604e0(d0); }
    g_w95n_rpc_d0 = d0;
    auto* d1 = static_cast<u8*>(at_smem_alloc(64, 11, file, w95n_fnv1a_tail(file + 1), 199));
    if (d1) { std::memset(d1, 0, 64); std::memcpy(d1, &g_w95n_rpc_vt1, 8); atl_buf_mgr_ctor_140210770(d1 + 8); u64 one = 1; std::memcpy(d1 + 48, &one, 8); }
    g_w95n_rpc_d1 = d1;
    auto* d2 = static_cast<u8*>(at_smem_alloc(40, 11, file, w95n_fnv1a_tail(file + 1), 200));
    if (d2) { std::memcpy(d2, &g_w95n_rpc_vt2, 8); atl_buf_mgr_ctor_140210770(d2 + 8); w95n_pb_ent_ctor_141e49bc0(d2); }
    g_w95n_rpc_d2 = d2;
    auto* d3 = static_cast<u8*>(at_smem_alloc(48, 11, file, w95n_fnv1a_tail(file + 1), 201));
    if (d3) { std::memset(d3, 0, 48); std::memcpy(d3, &g_w95n_rpc_vt3, 8); atl_buf_mgr_ctor_140210770(d3 + 8); }
    g_w95n_rpc_d3 = d3;
    pb_atexit_reg_1403cd570(&w95n_pb_shut_141f61170);
}

// 0x141C5A09A (617B)
void sub_141C59470(u8* self, const W95nSmallStr* new_reg, const W95nRealmBatch* batch) {
    auto* sentinel = reinterpret_cast<W95nRealmNode*>(self + 40);
    for (u64 i = 0; i < batch->count; ++i) {
        const auto* cmd = reinterpret_cast<const W95nRealmCmd*>(batch->data + i * 320);
        if (cmd->is_remove) {
            w95n_rl_rm_141c5a540(self, cmd->remove_id);
            continue;
        }
        W95nRealmNode* cur = sentinel->left;
        W95nRealmNode* best = sentinel;
        while (cur) {
            if (cur->key < cmd->entry.id) cur = cur->right;
            else { best = cur; cur = cur->left; }
        }
        if (best != sentinel && cmd->entry.id >= best->key) {
            W95nRealmEntry* dst = &best->entry;
            if (!cmd->entry.flag_130 && dst->flag_130) {
                if (dst->sub_region.len != new_reg->len || (new_reg->len && std::memcmp(dst->sub_region.data, new_reg->data, new_reg->len) != 0)) {
                    if (aurora_log_enabled_141c5ab10(&g_w95n_rl_log, 0, 0)) {
                        u8 lbuf[320]{};
                        aurora_log_kv_start_141c48630(lbuf, &g_w95n_rl_log, 0, 0, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\RealmList.cpp", 113, 0);
                        rpc_ostream_write_1402b0160(lbuf + 168, "Not updating realm because better info in other region.", 55);
                        i32 alt = 0; std::memcpy(&alt, lbuf + 316, 4);
                        u8* os = alt ? (lbuf + 24) : (lbuf + 168);
                        struct KvP { const char* k; const void* v; };
                        KvP k1{"realm", &cmd->entry};
                        KvP k2{"oldSubRegion", &dst->sub_region};
                        KvP k3{"newSubRegion", new_reg};
                        w95n_rl_kv_rlm_141bb1860(os, &k1);
                        w95n_rl_kv_str_141bac5d0(os, &k2);
                        w95n_rl_kv_str_141bac5d0(os, &k3);
                        aurora_log_kv_flush_141c5a6f0(lbuf);
                    }
                    continue;
                }
            }
            if (dst->rev == cmd->entry.rev) {
                std::memcpy(dst, &cmd->entry, 312);
                w95n_str_assign2_140383140(&dst->sub_region, new_reg);
                continue;
            }
            w95n_rl_rm_141c5a540(self, dst->id);
        }
        w95n_rl_add_141c59de0(self, new_reg, &cmd->entry);
    }
}

// 0x141F10A50 (607B)
void sub_141F0FE50(const char* what, const void* where) {
    void* lg = aurora_log_sink_141e4fa70(0);
    if (aurora_log_level_1403a9e90(lg) > 3) return;
    u32 cat = aurora_get_log_mgr_141f2a110();
    if (!cat || aurora_log_mgr_level_141f781e0(cat) > 3) return;
    u8 buf[304]{};
    aurora_fs_log_begin_141f77780(buf, cat, lg, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rapidxml\\bgsxml.cpp", 14);
    void* os = buf + 160;
    rpc_ostream_write_1402b0160(os, "|", 1);
    rpc_ostream_write_1402b0160(os, "event", 5);
    rpc_ostream_write_1402b0160(os, "=", 1);
    rpc_ostream_write_1402b0160(os, "rapidxml_parse_error", 20);
    rpc_ostream_write_1402b0160(os, "|", 1);
    rpc_ostream_write_1402b0160(os, "what", 4);
    rpc_ostream_write_1402b0160(os, "=", 1);
    if (what) rpc_ostream_write_1402b0160(os, what, std::strlen(what));
    else rpc_ostream_write_1402b0160(os, "(null)", 6);
    rpc_ostream_write_1402b0160(os, "|", 1);
    rpc_ostream_write_1402b0160(os, "where", 5);
    rpc_ostream_write_1402b0160(os, "=", 1);
    char ptr_buf[32]{};
    i32 n = aurora_snprintf_14020c530(ptr_buf, 24, "%p", where);
    if (n > 0) rpc_ostream_write_1402b0160(os, ptr_buf, static_cast<u64>(n));
    aurora_fs_log_end_141f77960(buf);
}
