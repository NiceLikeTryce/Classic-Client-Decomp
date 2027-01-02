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

static u32 w96f_fnv1a_tail(const char* s) {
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

static u32 w96f_fnv1a_full(const char* s) {
    u32 h = 0x811C9DC5u;
    for (; *s; ++s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
    }
    return h;
}

struct W96fSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W96fSmallStr) == 40, "W96fSmallStr size");

struct W96fLogKv {
    const char* key;
    const void* val;
};

struct W96fCbSlot {
    u64 ctrl;
    u64 payload[5];
};

static void w96f_cb_release(W96fCbSlot* s) {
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

struct W96fVarScopeEntry {
    u16 scope_id;
    u16 name_id;
    u32 pad04;
    const char* name;
    u64 pad10;
    u8 flags;
    u8 pad19;
    u16 next_id;
    u16 first_child;
    u16 f1E;
    u16 f20;
    u16 f22;
    u32 pad24;
};
static_assert(sizeof(W96fVarScopeEntry) == 40, "W96fVarScopeEntry size");

struct W96fClubMemberReq {
    u8 pad00[16];
    u32 has_bits;
    u32 pad14;
    u8* inner;
};
static_assert(offsetof(W96fClubMemberReq, inner) == 24, "W96fClubMemberReq::inner");

struct W96fClubState {
    u8 pad00[8];
    void* mgr;
    u8 pad10[16];
    u8 tracker[16];
};

struct W96fClubCore {
    u8 pad00[16];
    u32 has_bits;
    u32 pad14;
    u8 pad18[8];
    u8 rep_arr[16];
    u8 pad30[8];
    W96fSmallStr* str_a;
    W96fSmallStr* str_b;
    void* obj_a;
    void* obj_b;
    u32 val_c;
    u32 pad64;
    u8 pad68[8];
    void* obj_d;
    u8 pad78[40];
    W96fSmallStr* str_e;
};
static_assert(offsetof(W96fClubCore, str_a) == 56, "W96fClubCore::str_a");
static_assert(offsetof(W96fClubCore, obj_a) == 72, "W96fClubCore::obj_a");
static_assert(offsetof(W96fClubCore, str_e) == 152, "W96fClubCore::str_e");

struct W96fPresHashNode {
    W96fPresHashNode* next;
    u8 key_hdr[24];
    u32 k0;
    u32 k1;
    u64 k2;
    u32 k3;
    u32 pad34;
    void* value;
};
static_assert(offsetof(W96fPresHashNode, k0) == 32, "W96fPresHashNode::k0");
static_assert(offsetof(W96fPresHashNode, value) == 56, "W96fPresHashNode::value");

struct W96fPresCache {
    u8 pad00[8];
    u64 bucket_count;
    W96fPresHashNode** buckets;
    u64 size;
    float max_load;
};

struct W96fHashNode {
    W96fHashNode* next;
    u64 key;
    u64 val;
};

struct W96fIntHashMap {
    u8 pad00[48];
    u64 bucket_count;
    W96fHashNode** buckets;
    u64 size;
    float max_load;
};

struct W96fDescMergeMsg {
    u8 pad00[8];
    u8 unk_fields[8];
    u32 has_bits;
    u32 pad14;
    void** rep_data;
    i32 rep_count;
    u8 pad24[12];
    W96fSmallStr* s0;
    u64 f38;
    u64 f40;
    u64 f48;
    W96fSmallStr* s1;
    W96fSmallStr* s2;
};
static_assert(offsetof(W96fDescMergeMsg, rep_data) == 24, "W96fDescMergeMsg::rep_data");
static_assert(offsetof(W96fDescMergeMsg, s0) == 48, "W96fDescMergeMsg::s0");
static_assert(offsetof(W96fDescMergeMsg, s2) == 88, "W96fDescMergeMsg::s2");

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
extern void* w96c_log_kv_bool_140a04490(void* os, const void* kv); // 0x140A04490
extern void* w96f_log_kv_sstr_141f632d0(void* buf, const W96fLogKv* kv); // 0x141F632D0
extern void w96f_cm_req_init_141d919a0(W96fClubMemberReq* r); // 0x141D919A0
extern void w96f_cm_req_dtor_141d920c0(W96fClubMemberReq* r); // 0x141D920C0
extern u8* w96f_cm_inner_ctor_141d91650(void* mem); // 0x141D91650
extern void w96f_cm_q0_1418e7ec0(void* g, char* out); // 0x1418E7EC0
extern void w96f_cm_q1_1418e7e40(void* g, char* out); // 0x1418E7E40
extern void* w96f_club_ui_141933df0(); // 0x141933DF0
extern void w96f_club_ui_upd_141930aa0(void* ui, u64 club_id, W96fClubMemberReq* req); // 0x141930AA0
extern void* w96f_club_get_141bec400(void* mgr, u64 club_id); // 0x141BEC400
extern u8 w96f_club_trk_chk_141c2d070(void* trk, u64 club_id); // 0x141C2D070
extern void w96f_club_hm_res_14142bfb0(void* hm, u64 cap); // 0x14142BFB0
extern void w96f_club_mid_141bc1ce0(u32* out, const void* src); // 0x141BC1CE0
extern u8* w96f_club_mem_get_141bec5e0(void* mgr, u64 club_id, const u32* mid); // 0x141BEC5E0
extern i32* w96f_club_hm_get_141bd2fb0(void* hm, const i32* key); // 0x141BD2FB0
extern void w96f_club_ui_role_14192c5e0(void* ui, u64 club_id, u32 mid); // 0x14192C5E0
extern void* w96f_club_note_ctor_141d916e0(void* mem); // 0x141D916E0
extern void w96f_club_note_copy_141d94180(void* dst, const void* src); // 0x141D94180
extern void w96f_club_ui_note_14192c6b0(void* ui, u64 club_id, u32 mid); // 0x14192C6B0
extern void w96f_club_trk_fin_141c2cf80(void* trk, u64 club_id, void* hm); // 0x141C2CF80
extern void w96f_bnet_pre_141c02cc0(void* f); // 0x141C02CC0
extern void** w96f_bnet_mk_141baedf0(void** out); // 0x141BAEDF0
extern void w96f_bnet_obj_dtor_141bb06f0(void* p); // 0x141BB06F0
extern void w96f_bnet_f_dtor_141c02df0(void* f); // 0x141C02DF0
extern void w96f_bnet_b_dtor_141c199a0(void* b); // 0x141C199A0
extern void w96f_bnet_back_shut_141c23500(); // 0x141C23500
extern void w96f_bnet_cfg_shut_140a050a0(); // 0x140A050A0
extern void w96f_bnet_low_shut_141e4ccc0(); // 0x141E4CCC0
extern void w96f_bnet_fin_141bba080(); // 0x141BBA080
extern void w96f_bnet_low_init_141e4cc10(); // 0x141E4CC10
extern void w96f_bnet_sub_a_141bb9730(void* s, W96fCbSlot* cb, i32 pri); // 0x141BB9730
extern void w96f_bnet_sub_b_141bb9ae0(void* s, W96fCbSlot* cb, i32 pri); // 0x141BB9AE0
extern void w96f_bnet_sub_c_141bb9380(void* s, W96fCbSlot* cb, i32 pri); // 0x141BB9380
extern void w96f_bnet_cb_a_141bb6c00(); // 0x141BB6C00
extern void w96f_bnet_cb_b_141bb6450(); // 0x141BB6450
extern void w96f_bnet_cb_c_141bb4df0(); // 0x141BB4DF0
extern void w96f_bnet_ev_1414bbf30(void* p); // 0x1414BBF30
extern W96fVarScopeEntry* w96f_var_get_141f739c0(u16 id); // 0x141F739C0
extern u16 w96f_var_new_id_141f7c340(); // 0x141F7C340
extern void w96f_var_ins_141f7dfd0(W96fVarScopeEntry* parent, W96fVarScopeEntry* child); // 0x141F7DFD0
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void atl_buf_mgr_ctor_140210770(void* p); // 0x140211370
extern void w96f_embed_init_a_141dc3470(void* p); // 0x141DC3470
extern void w96f_embed_init_b_141db8cd0(void* p); // 0x141DB8CD0
extern void w96f_embed_init_c_141e68f40(void* p); // 0x141E68F40
extern void w96f_embed_reg_141e69d10(); // 0x141E69D10
extern void w96f_embed_shut_141e69dc0(); // 0x141E69DC0
extern void w96f_cc_rep_merge_141f754e0(const void* src, void* dst, u64 z); // 0x141F754E0
extern void* w96f_cc_a_ctor_141dd78f0(void* mem); // 0x141DD78F0
extern void w96f_cc_a_merge_141ddb490(void* dst, const void* src); // 0x141DDB490
extern void* w96f_cc_b_ctor_141dd7870(void* mem); // 0x141DD7870
extern void w96f_cc_b_merge_141ddb450(void* dst, const void* src); // 0x141DDB450
extern void* w96f_cc_d_ctor_141dc6c20(void* mem); // 0x141DC6C20
extern void w96f_cc_d_merge_141dca420(void* dst, const void* src); // 0x141DCA420
extern u8 w96f_ssl_has_bundle_141f38660(); // 0x141F38660
extern u8 w96f_ssl_has_dl_141f384b0(); // 0x141F384B0
extern u8* w96f_bgs_opts_141e4fa90(); // 0x141E4FA90
extern void w96f_pc_pre_141c07eb0(W96fPresCache* self, const void* key); // 0x141C07EB0
extern void* w96f_pc_field_ctor_141e565d0(void* mem, const void* src); // 0x141E565D0
extern void w96f_pc_rehash_141c0a9f0(void* map, u64 cap); // 0x141C0A9F0
extern u64 w96f_pc_hash_141c077d0(void* tag, const void* key); // 0x141C077D0
extern void w96f_pc_key_copy_141e56660(void* dst, const void* src); // 0x141E56660
extern void w96f_net_pk_str_141f6fea0(void* data, u64 len, W96fSmallStr* out); // 0x141F6FEA0
extern void w96f_tf_hdr_14222d740(u8* self, void* msg, void* refl, const u8* fld, void* gen); // 0x14222D740
extern void w96f_tf_print_14222cea0(void* gen, const void* s, u64 len); // 0x14222CEA0
extern void w96f_tf_val_14222d800(u8* self, void* msg, void* refl, const u8* fld, i32 idx, void* gen); // 0x14222D800
extern void w96f_tf_msg_14222cc30(u8* self, void* sub, void* gen); // 0x14222CC30
extern void w96f_tf_erase_142230400(void* s, u64 pos, u64 z); // 0x142230400
extern u8 w95n_pb_valid_utf8_14221e430(const char* s, i32 len); // 0x14221E430
extern W96fSmallStr* w96f_strprintf_14225d4a0(W96fSmallStr* out, const char* fmt, ...); // 0x14225D4A0
extern void w96f_desc_init_1403cdfb0(void* rep); // 0x1403CDFB0
extern void* w96f_desc_add_142233160(void* rep); // 0x142233160
extern void w96f_desc_copy_14223f070(void* dst, const void* src); // 0x14223F070
extern void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
extern void w96f_cr_init_141e03840(void* req); // 0x141E03840
extern void w96f_cr_dtor_141e05690(void* req); // 0x141E05690
extern void* w96f_cr_id_ctor_141d8fdc0(void* mem); // 0x141D8FDC0
extern void w96f_cr_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D8FFA0
extern void* w96f_cr_m_ctor_141d915c0(void* mem); // 0x141D915C0
extern void w96f_cr_m_copy_141d94100(void* dst, const void* src); // 0x141D94100
struct W97bCbSlot;
extern "C" std::uint32_t w96f_cr_send_141bc97b0(void* tbl, std::uint64_t method, void* req, W97bCbSlot* cb); // 0x141BCA3B0
static inline u32 Adapt_w96f_cr_send_141bc97b0(void* _a0, u64 _a1, void* _a2, W96fCbSlot* _a3) { return static_cast<u32>(w96f_cr_send_141bc97b0(_a0, static_cast<std::uint64_t>(_a1), _a2, reinterpret_cast<W97bCbSlot*>(_a3))); }

extern u64 g_w96f_cm_flag; // 0x1431C0CD8
extern u8 g_w96f_cm_ctx[]; // 0x142BBAFB0
extern u8* g_w96f_club_def0; // 0x143299C40
extern u8* g_w96f_club_def1; // 0x143299BA0
extern u8 g_w96f_bnet_log[]; // 0x143254048
extern u8 g_w96f_bnet_init; // 0x14325402E
extern u8 g_w96f_bnet_ready; // 0x14325402D
extern u8 g_w96f_bnet_shut; // 0x14325402F
extern u64 g_w96f_bnet_a; // 0x143254078
extern u64 g_w96f_bnet_b; // 0x143254470
extern u8 g_w96f_bnet_c; // 0x14325446C
extern u8 g_w96f_bnet_d; // 0x14325446D
extern u8 g_w96f_bnet_e; // 0x14325446E
extern u32 g_w96f_bnet_f; // 0x143254080
extern u32 g_w96f_bnet_g; // 0x143254084
extern u8* g_w96f_bnet_front; // 0x143254458
extern void* g_w96f_bnet_back; // 0x143254460
extern void* g_w96f_bnet_obj; // 0x1432540B8
extern void* g_w96f_bnet_ev; // 0x143254388
extern W96fCbSlot g_w96f_bnet_cb0; // 0x142BCBD38
extern W96fCbSlot g_w96f_bnet_cb1; // 0x142BCBD60
extern void* g_w96f_bnet_vt; // 0x1427DD6F8
extern u8 g_w96f_embed_done; // 0x14329B520
extern u8 g_w96f_embed_desc[]; // 0x142898D90
extern void* g_w96f_embed_vt0; // 0x1428989D8
extern void* g_w96f_embed_vt1; // 0x142898A70
extern void* g_w96f_embed_vt2; // 0x142898B08
extern void* g_w96f_embed_vt3; // 0x142898BA0
extern u8* g_w96f_embed_m0; // 0x14329B4A0
extern u8* g_w96f_embed_m1; // 0x14329B4A8
extern u8* g_w96f_embed_m2; // 0x14329B4B0
extern u8* g_w96f_embed_m3; // 0x14329B4B8
extern W96fSmallStr* g_w96f_pb_empty; // 0x142CB0408
extern u8* g_w96f_cc_def; // 0x14329A428
extern u8* g_w96f_pc_def; // 0x14329B2A8
extern i32 g_w96f_tf_kind[]; // 0x14291B8A0
extern u8 g_w96f_tf_open[]; // 0x1429203D0
extern u8 g_w96f_tf_close_nl[]; // 0x1429203D4
extern u16 g_w96f_tf_close_sp; // 0x1427F8CAC
extern u16 g_w96f_tf_indent; // 0x1425E40F4
extern void* g_w96f_cr_vt; // 0x142834EB8

static W96fSmallStr* w96f_ensure_str(W96fSmallStr*& slot, const char* file, i32 line) {
    if (slot == g_w96f_pb_empty) {
        auto* s = static_cast<W96fSmallStr*>(at_smem_alloc(sizeof(W96fSmallStr), 11, file, w96f_fnv1a_tail(file + 1), line));
        if (s) { s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x800000000000000FULL; s->inline_buf[0] = '\0'; }
        slot = s;
    }
    return slot;
}

// 0x1417F0778 (635B)
void ClubMemberUpdatePresence(const u8* self, char cleared) {
    u64 club_id = 0, member_id = 0;
    std::memcpy(&club_id, self + 48, 8);
    std::memcpy(&member_id, self + 56, 8);
    if (!club_id || !member_id) return;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_member.pb.h";
    W96fClubMemberReq req{};
    w96f_cm_req_init_141d919a0(&req);
    auto ensure_inner = [&]() -> u8* {
        req.has_bits |= 1u;
        if (!req.inner) {
            void* m = at_smem_alloc(40, 11, file, w96f_fnv1a_tail(file + 1), 3050);
            req.inner = m ? w96f_cm_inner_ctor_141d91650(m) : nullptr;
        }
        return req.inner;
    };
    u8* in = ensure_inner();
    u32 hb = 0; std::memcpy(&hb, in + 16, 4); hb |= 1u; std::memcpy(in + 16, &hb, 4);
    std::memcpy(in + 24, &member_id, 8);
    in = ensure_inner();
    std::memcpy(&hb, in + 16, 4); hb |= 2u; std::memcpy(in + 16, &hb, 4);
    in[36] = static_cast<u8>(cleared ^ 1);
    in = ensure_inner();
    std::memcpy(&hb, in + 16, 4); hb |= 8u; std::memcpy(in + 16, &hb, 4);
    in[37] = cleared ? 0 : self[68];
    char q0[2]{}, q1[2]{};
    if (g_w96f_cm_flag) {
        w96f_cm_q0_1418e7ec0(g_w96f_cm_ctx, q0);
        if (g_w96f_cm_flag) w96f_cm_q1_1418e7e40(g_w96f_cm_ctx, q1);
    }
    i32 st = (q1[1] && q1[0]) ? 2 : ((q0[1] && q0[0]) ? 1 : 0);
    in = ensure_inner();
    std::memcpy(&hb, in + 16, 4); hb |= 4u; std::memcpy(in + 16, &hb, 4);
    std::memcpy(in + 32, &st, 4);
    w96f_club_ui_upd_141930aa0(w96f_club_ui_141933df0(), club_id, &req);
    w96f_cm_req_dtor_141d920c0(&req);
}

// 0x141BD7A93 (626B)
void AuroraClubUpdateMemberPresence(W96fClubState* self, const u8* ev) {
    u64 club_id = 0; std::memcpy(&club_id, ev + 32, 8);
    auto* club = static_cast<u8*>(w96f_club_get_141bec400(self->mgr, club_id));
    if (!club) return;
    struct {
        u64 buckets;
        void** data;
        u64 count;
        float load;
    } counts{8, nullptr, 0, 1.0f};
    u8 track = w96f_club_trk_chk_141c2d070(self->tracker, club_id);
    i32 n = 0; std::memcpy(&n, ev + 48, 4);
    if (track) {
        float fn = static_cast<float>(n);
        w96f_club_hm_res_14142bfb0(&counts, static_cast<u64>(fn / counts.load + 0.5f));
    }
    u8** items = nullptr; std::memcpy(&items, ev + 40, 8);
    for (i32 i = 0; i < n; ++i) {
        u8* it = items[i];
        u8* ref = nullptr; std::memcpy(&ref, it + 24, 8);
        if (!ref) std::memcpy(&ref, g_w96f_club_def0 + 24, 8);
        u32 mid = 0; w96f_club_mid_141bc1ce0(&mid, ref);
        u8* mem = w96f_club_mem_get_141bec5e0(self->mgr, club_id, &mid);
        if (!mem) continue;
        u32 hb = 0; std::memcpy(&hb, it + 16, 4);
        if (hb & 2u) {
            u8 val = it[40];
            if (mem[101] != val) {
                mem[101] = val;
                if (track) {
                    u8* r = ref;
                    u8* sub = nullptr; std::memcpy(&sub, r + 24, 8);
                    if (!sub) std::memcpy(&sub, g_w96f_club_def1 + 24, 8);
                    i32 role = 0; std::memcpy(&role, sub + 24, 4);
                    i32* c = w96f_club_hm_get_141bd2fb0(&counts, &role);
                    *c += val ? 1 : -1;
                }
                if (club[930]) w96f_club_ui_role_14192c5e0(w96f_club_ui_141933df0(), club_id, mid);
            }
        }
        if (hb & 4u) {
            void* note = nullptr; std::memcpy(&note, mem + 104, 8);
            mem[102] = 1;
            if (!note) {
                const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraClubTypes.h";
                void* m = at_smem_alloc(48, 11, file, w96f_fnv1a_tail(file + 1), 140);
                note = m ? w96f_club_note_ctor_141d916e0(m) : nullptr;
                std::memcpy(mem + 104, &note, 8);
            }
            const void* src = nullptr; std::memcpy(&src, it + 32, 8);
            if (!src) std::memcpy(&src, g_w96f_club_def0 + 32, 8);
            w96f_club_note_copy_141d94180(note, src);
            w96f_club_ui_note_14192c6b0(w96f_club_ui_141933df0(), club_id, mid);
        }
    }
    if (track) w96f_club_trk_fin_141c2cf80(self->tracker, club_id, &counts);
    if (counts.data) {
        for (u64 i = 0; i < counts.buckets; ++i) {
            void* cur = counts.data[i];
            while (cur) {
                void* nxt = *static_cast<void**>(cur);
                w57a_SMemFree(cur, ".?AU?$chained_hash_node@U?$pair@$$CBIH@blz@@@blz@@", -6);
                cur = nxt;
            }
        }
        w57a_SMemFree(counts.data, ".PEAU?$chained_hash_node@U?$pair@$$CBIH@blz@@@blz@@", -6);
    }
}

// 0x141BB3840 (609B)
void IBattleNetDestroy() {
    if (aurora_log_enabled_141c5ab10(g_w96f_bnet_log, 0, 0)) {
        u8 buf[312]{};
        aurora_log_kv_start_141c48630(buf, g_w96f_bnet_log, 0, 0, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\IBattleNet.cpp", 454, 0);
        rpc_ostream_write_1402b0160(buf + 168, "Destroying", 10);
        u8 init = (g_w96f_bnet_init && g_w96f_bnet_ready) ? 1 : 0;
        W96fLogKv kv{"isInitialized", &init};
        i32 mode = 0; std::memcpy(&mode, buf + 316, 4);
        w96c_log_kv_bool_140a04490(mode ? (buf + 24) : (buf + 168), &kv);
        aurora_log_kv_flush_141c5a6f0(buf);
    }
    if (!g_w96f_bnet_init || !g_w96f_bnet_ready) return;
    g_w96f_bnet_a = 0;
    g_w96f_bnet_b = 0;
    g_w96f_bnet_c = 0;
    g_w96f_bnet_d = 0;
    g_w96f_bnet_init = 0;
    g_w96f_bnet_shut = 1;
    g_w96f_bnet_e = 0;
    g_w96f_bnet_f = 0;
    g_w96f_bnet_g = 0;
    w96f_bnet_pre_141c02cc0(g_w96f_bnet_front);
    void* tmp = nullptr;
    void** slot = w96f_bnet_mk_141baedf0(&tmp);
    void* old = g_w96f_bnet_obj;
    g_w96f_bnet_obj = *slot;
    *slot = nullptr;
    if (old) { w96f_bnet_obj_dtor_141bb06f0(old); blz_free_14020a400(old); }
    if (tmp) { w96f_bnet_obj_dtor_141bb06f0(tmp); blz_free_14020a400(tmp); }
    w96f_bnet_f_dtor_141c02df0(g_w96f_bnet_front);
    w96f_bnet_b_dtor_141c199a0(g_w96f_bnet_back);
    w96f_bnet_back_shut_141c23500();
    w96f_bnet_cfg_shut_140a050a0();
    w96f_cb_release(&g_w96f_bnet_cb0);
    w96f_cb_release(&g_w96f_bnet_cb1);
    w96f_bnet_low_shut_141e4ccc0();
    w96f_bnet_fin_141bba080();
}

// 0x141F7F080 (603B)
void VarScopeRegisterEntry(W96fVarScopeEntry* entry) {
    W96fVarScopeEntry* parent = w96f_var_get_141f739c0(entry->scope_id);
    std::size_t nlen = std::strlen(entry->name);
    W96fSmallStr tmp{tmp.inline_buf, 0, 0x800000000000000FULL, {}};
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&tmp), nlen);
    if (nlen) w92_memmove_1404ffe30(tmp.data, entry->name, nlen);
    tmp.data[nlen] = '\0';
    tmp.len = nlen;
    W96fVarScopeEntry* found = nullptr;
    for (u16 cur = parent->first_child; cur; cur = found->next_id) {
        found = w96f_var_get_141f739c0(cur);
        if (!found) break;
        std::size_t clen = std::strlen(found->name);
        std::size_t m = clen < tmp.len ? clen : tmp.len;
        if ((!m || !std::memcmp(tmp.data, found->name, m)) && tmp.len == clen) break;
        found = nullptr;
    }
    if (static_cast<i64>(tmp.cap_flags) >= 0) w57a_SMemFree(tmp.data, ".D", -6);
    if (found) {
        *entry = *found;
        return;
    }
    if (!entry->name_id) entry->name_id = w96f_var_new_id_141f7c340();
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\common\\var\\scope.cpp";
    auto* node = static_cast<W96fVarScopeEntry*>(at_smem_alloc(sizeof(W96fVarScopeEntry), 11, file, w96f_fnv1a_tail(file + 1), 301));
    if (node) {
        node->scope_id = entry->scope_id;
        node->name_id = entry->name_id;
        node->name = entry->name;
        node->pad10 = 0;
        node->flags = 0;
        node->next_id = entry->next_id;
        node->first_child = entry->first_child;
        node->f1E = entry->f1E;
        node->f20 = entry->f20;
        node->f22 = entry->f22;
    }
    w96f_var_ins_141f7dfd0(w96f_var_get_141f739c0(entry->scope_id), node);
}

// 0x141E6A1B5 (603B)
void PbEmbedTypesAddDesc() {
    if (g_w96f_embed_done) return;
    g_w96f_embed_done = 1;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\embed_types.pb.cc";
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        u8 lb[72]{};
        void* s = pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 161), "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        u8 lb[72]{};
        void* s = pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 162), "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    pb_add_generated_file_142200b70(g_w96f_embed_desc, 408);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/embed_types.proto", &w96f_embed_reg_141e69d10);
    auto make_msg = [&](u64 sz, void* vt, void (*init)(void*), i32 line) -> u8* {
        auto* p = static_cast<u8*>(at_smem_alloc(sz, 11, file, w96f_fnv1a_tail(file + 1), line));
        if (p) { std::memcpy(p, &vt, 8); atl_buf_mgr_ctor_140210770(p + 8); init(p); }
        return p;
    };
    g_w96f_embed_m0 = make_msg(40, g_w96f_embed_vt0, &w96f_embed_init_a_141dc3470, 179);
    g_w96f_embed_m1 = make_msg(32, g_w96f_embed_vt1, &w96f_embed_init_b_141db8cd0, 180);
    g_w96f_embed_m2 = make_msg(40, g_w96f_embed_vt2, &w96f_embed_init_a_141dc3470, 181);
    g_w96f_embed_m3 = make_msg(80, g_w96f_embed_vt3, &w96f_embed_init_c_141e68f40, 182);
    if (!g_w96f_embed_m0) PbEmbedTypesAddDesc();
    std::memcpy(g_w96f_embed_m3 + 48, &g_w96f_embed_m0, 8);
    if (!g_w96f_embed_m1) PbEmbedTypesAddDesc();
    std::memcpy(g_w96f_embed_m3 + 56, &g_w96f_embed_m1, 8);
    if (!g_w96f_embed_m2) PbEmbedTypesAddDesc();
    std::memcpy(g_w96f_embed_m3 + 72, &g_w96f_embed_m2, 8);
    pb_atexit_reg_1403cd570(&w96f_embed_shut_141e69dc0);
}

// 0x141E9CC6E (600B)
void PbClubCoreMergeFrom(W96fClubCore* dst, const u8* src) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_core.pb.h";
    i32 rep_cnt = 0; std::memcpy(&rep_cnt, src + 40, 4);
    if (rep_cnt > 0) w96f_cc_rep_merge_141f754e0(src + 32, dst->rep_arr, 0);
    u32 hb = 0; std::memcpy(&hb, src + 16, 4);
    auto copy_str = [&](W96fSmallStr*& out, std::size_t off, i32 line) {
        W96fSmallStr* f = nullptr; std::memcpy(&f, src + off, 8);
        w96f_ensure_str(out, file, line);
        if (out != f) tact_str_assign_140200320(out, f->data, f->len);
    };
    if (hb & 4u) { dst->has_bits |= 8u; copy_str(dst->str_a, 56, 2831); }
    if (hb & 8u) { dst->has_bits |= 16u; copy_str(dst->str_b, 64, 2907); }
    if (hb & 16u) {
        dst->has_bits |= 32u;
        if (!dst->obj_a) {
            void* m = at_smem_alloc(48, 11, file, w96f_fnv1a_tail(file + 1), 2980);
            dst->obj_a = m ? w96f_cc_a_ctor_141dd78f0(m) : nullptr;
        }
        const void* f = nullptr; std::memcpy(&f, src + 72, 8);
        if (!f) std::memcpy(&f, g_w96f_cc_def + 72, 8);
        w96f_cc_a_merge_141ddb490(dst->obj_a, f);
    }
    if (hb & 32u) {
        dst->has_bits |= 64u;
        if (!dst->obj_b) {
            void* m = at_smem_alloc(32, 11, file, w96f_fnv1a_tail(file + 1), 3021);
            dst->obj_b = m ? w96f_cc_b_ctor_141dd7870(m) : nullptr;
        }
        const void* f = nullptr; std::memcpy(&f, src + 80, 8);
        if (!f) std::memcpy(&f, g_w96f_cc_def + 80, 8);
        w96f_cc_b_merge_141ddb450(dst->obj_b, f);
    }
    if (hb & 64u) { dst->has_bits |= 128u; std::memcpy(&dst->val_c, src + 104, 4); }
    if (hb & 128u) {
        dst->has_bits |= 0x800u;
        if (!dst->obj_d) {
            void* m = at_smem_alloc(48, 11, file, w96f_fnv1a_tail(file + 1), 3160);
            dst->obj_d = m ? w96f_cc_d_ctor_141dc6c20(m) : nullptr;
        }
        const void* f = nullptr; std::memcpy(&f, src + 88, 8);
        if (!f) std::memcpy(&f, g_w96f_cc_def + 88, 8);
        w96f_cc_d_merge_141dca420(dst->obj_d, f);
    }
    if (hb & 256u) { dst->has_bits |= 0x4000u; copy_str(dst->str_e, 96, 3275); }
}

// 0x141F70DE0 (595B)
i32 CheckSSLRequirements() {
    auto log_err = [](const char* ev, std::size_t ev_len, i32 line) {
        void* sink = aurora_log_sink_141e4fa70(nullptr);
        if (aurora_log_level_1403a9e90(sink) <= 4) {
            u32 cat = aurora_get_log_mgr_141f2a110();
            if (cat && aurora_log_mgr_level_141f781e0(cat) <= 4) {
                u8 buf[312]{};
                aurora_fs_log_begin_141f77780(buf, cat, sink, 4, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\network\\network_connection_dependencies.cpp", line);
                void* os = buf + 160;
                rpc_ostream_write_1402b0160(os, "|", 1);
                rpc_ostream_write_1402b0160(os, "event", 5);
                rpc_ostream_write_1402b0160(os, "=", 1);
                rpc_ostream_write_1402b0160(os, ev, ev_len);
                W96fLogKv kv{"method", "CheckSSLRequirements"};
                aurora_fs_log_kv_141e4d630(buf, &kv);
                aurora_fs_log_end_141f77960(buf);
            }
        }
    };
    if (!w96f_ssl_has_bundle_141f38660() && !w96f_ssl_has_dl_141f384b0()) {
        log_err("neither_certbundle_nor_bundle_downloader_was_provided", 53, 122);
        return 1020;
    }
    u64 slot = 0;
    std::memcpy(&slot, w96f_bgs_opts_141e4fa90() + 40, 8);
    if ((slot & 1u) ? (slot & ~1ULL) : 1ULL) return 0;
    log_err("certificate_warning_handler_was_not_provided", 44, 135);
    return 1024;
}

// 0x141C0A990 (577B)
void AuroraPresenceCacheSetField(W96fPresCache* self, const u8* src) {
    const u8* key = nullptr; std::memcpy(&key, src + 24, 8);
    if (!key) std::memcpy(&key, g_w96f_pc_def + 24, 8);
    w96f_pc_pre_141c07eb0(self, key);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraPresenceCache.cpp";
    void* fld = w96f_pc_field_ctor_141e565d0(at_smem_alloc(40, 11, file, w96f_fnv1a_tail(file + 1), 70), src);
    key = nullptr; std::memcpy(&key, src + 24, 8);
    if (!key) std::memcpy(&key, g_w96f_pc_def + 24, 8);
    if (!self->buckets) w96f_pc_rehash_141c0a9f0(&self->bucket_count, self->bucket_count);
    u8 tag = 0;
    W96fPresHashNode** head = &self->buckets[(self->bucket_count - 1) & w96f_pc_hash_141c077d0(&tag, key)];
    W96fPresHashNode* found = nullptr;
    for (W96fPresHashNode* n = *head; n; n = n->next) {
        if (!std::memcmp(key + 24, &n->k0, 20)) { found = n; break; }
    }
    if (found) {
        found->value = fld;
        return;
    }
    const char* ntag = ".?AU?$chained_hash_node@U?$pair@$$CBVFieldKey@v1@presence@protocol@bgs@@PEAVField@2345@@blz@@@blz@@";
    auto* node = static_cast<W96fPresHashNode*>(w57a_AllocTagged(sizeof(W96fPresHashNode), 11, ntag, w96f_fnv1a_full(ntag), -6, 0));
    if (node) {
        node->next = *head;
        w96f_pc_key_copy_141e56660(node->key_hdr, key);
        node->value = nullptr;
    }
    *head = node;
    ++self->size;
    if (static_cast<float>(self->size) / static_cast<float>(self->bucket_count) > self->max_load) {
        w96f_pc_rehash_141c0a9f0(&self->bucket_count, self->bucket_count * 2);
    }
    node->value = fld;
}

// 0x141F6B451 (575B)
u32 NetworkConnectionVerifyPublicKeyPin(u8* self, u8* cert_info) {
    using GetPkFn = u8 (*)(void*, W96fSmallStr*);
    using CheckPinFn = u8 (*)(void*, const void*, const W96fSmallStr*);
    void* tls = nullptr; std::memcpy(&tls, self + 72, 8);
    W96fSmallStr pk{};
    auto log_pk = [&](i32 lvl, i32 line, const char* ev) {
        void* sink = aurora_log_sink_141e4fa70(nullptr);
        if (aurora_log_level_1403a9e90(sink) <= lvl) {
            u32 cat = aurora_get_log_mgr_141f2a110();
            if (cat && aurora_log_mgr_level_141f781e0(cat) <= lvl) {
                u8 buf[296]{};
                aurora_fs_log_begin_141f77780(buf, cat, sink, lvl, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\network\\network_connection.cpp", line);
                W96fLogKv k0{"event", ev};
                void* p = aurora_fs_log_kv_141e4d630(buf, &k0);
                W96fLogKv k1{"common_name", cert_info + 80};
                p = w96f_log_kv_sstr_141f632d0(p, &k1);
                W96fLogKv k2{"remote_host", self + 128};
                w96f_log_kv_sstr_141f632d0(p, &k2);
                aurora_fs_log_end_141f77960(buf);
            }
        }
    };
    u32 ret = 0;
    if (!reinterpret_cast<GetPkFn>((*static_cast<void***>(tls))[9])(tls, &pk)) {
        log_pk(3, 1043, "ssl_pkp_unable_to_get_cert_public_key");
        ret = 1;
    } else {
        auto* cn = reinterpret_cast<const W96fSmallStr*>(cert_info + 80);
        if (!(cn->len == 16 && !std::memcmp(cn->data, "::ffff:127.0.0.1", 16))) {
            W96fSmallStr pin{pin.inline_buf, 0, 0x800000000000000FULL, {}};
            w96f_net_pk_str_141f6fea0(pk.data, pk.len, &pin);
            void* pkp = nullptr; std::memcpy(&pkp, self + 16, 8);
            u8 ok = reinterpret_cast<CheckPinFn>((*static_cast<void***>(pkp))[3])(pkp, cn, &pin);
            if (static_cast<i64>(pin.cap_flags) >= 0) w57a_SMemFree(pin.data, ".D", -6);
            if (!ok) {
                log_pk(1, 1051, "ssl_public_key_pinning_check_failed");
                ret = 1017;
            }
        }
    }
    if (static_cast<i64>(pk.cap_flags) >= 0) w57a_SMemFree(pk.data, ".E", -6);
    return ret;
}

// 0x14222DFD7 (571B)
void PbTextFormatPrintField(u8* self, void* msg, void** refl, const u8* fld, u8* gen) {
    using CountFn = i32 (*)(void*, void*, const u8*);
    using HasFn = u8 (*)(void*, void*, const u8*);
    using MsgFn = void* (*)(void*, void*, const u8*, i32);
    using FmtFn = W96fSmallStr* (*)(void*, W96fSmallStr*, void*, i32, i32, u8);
    i32 type = 0, label = 0;
    std::memcpy(&type, fld + 44, 4);
    std::memcpy(&label, fld + 48, 4);
    void** vtbl = static_cast<void**>(*refl);
    if (self[6] && label == 3 && static_cast<u32>(g_w96f_tf_kind[type] - 9) > 1u) {
        w96f_tf_hdr_14222d740(self, msg, refl, fld, gen);
        i32 cnt = reinterpret_cast<CountFn>(vtbl[5])(refl, msg, fld);
        w96f_tf_print_14222cea0(gen, g_w96f_tf_open, 3);
        for (i32 i = 0; i < cnt; ++i) {
            if (i) w96f_tf_print_14222cea0(gen, ", ", 2);
            w96f_tf_val_14222d800(self, msg, refl, fld, i, gen);
        }
        w96f_tf_print_14222cea0(gen, self[4] ? static_cast<const void*>(&g_w96f_tf_close_sp) : g_w96f_tf_close_nl, 2);
        return;
    }
    i32 cnt = (label == 3) ? reinterpret_cast<CountFn>(vtbl[5])(refl, msg, fld) : (reinterpret_cast<HasFn>(vtbl[4])(refl, msg, fld) ? 1 : 0);
    for (i32 i = 0; i < cnt; ++i) {
        i32 idx = (label == 3) ? i : -1;
        w96f_tf_hdr_14222d740(self, msg, refl, fld, gen);
        if (g_w96f_tf_kind[type] == 10) {
            void* pr = nullptr; std::memcpy(&pr, self + 16, 8);
            void* sub = (label == 3) ? reinterpret_cast<MsgFn>(vtbl[48])(refl, msg, fld, i) : reinterpret_cast<MsgFn>(vtbl[25])(refl, msg, fld, 0);
            W96fSmallStr tmp{};
            reinterpret_cast<FmtFn>((*static_cast<void***>(pr))[12])(pr, &tmp, sub, idx, cnt, self[4]);
            w96f_tf_print_14222cea0(gen, tmp.data, static_cast<u32>(tmp.len));
            if (static_cast<i64>(tmp.cap_flags) >= 0) w57a_SMemFree(tmp.data, ".D", -6);
            w96f_str_append_140200290(gen + 24, &g_w96f_tf_indent, 2);
            w96f_tf_msg_14222cc30(self, sub, gen);
            u64 ilen = 0; i32 d = 0; std::memcpy(&ilen, gen + 32, 8); std::memcpy(&d, gen + 64, 4);
            if (ilen && ilen >= static_cast<u64>(2 * d)) {
                w96f_tf_erase_142230400(gen + 24, ilen - 2, 0);
            } else {
                u8 lb[72]{}; i32 dummy = 0;
                void* s = pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 2, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\text_format.cc", 1052), " Outdent() without matching Indent().");
                pb_log_finish_1403ccb30(&dummy, s);
                pb_log_dtor_1403cca70(lb);
            }
            W96fSmallStr tmp2{};
            reinterpret_cast<FmtFn>((*static_cast<void***>(pr))[13])(pr, &tmp2, sub, idx, cnt, self[4]);
            w96f_tf_print_14222cea0(gen, tmp2.data, static_cast<u32>(tmp2.len));
            if (static_cast<i64>(tmp2.cap_flags) >= 0) w57a_SMemFree(tmp2.data, ".D", -6);
        } else {
            w96f_tf_print_14222cea0(gen, ": ", 2);
            w96f_tf_val_14222d800(self, msg, refl, fld, idx, gen);
            w96f_tf_print_14222cea0(gen, self[4] ? " " : "\n", 1);
        }
    }
}

// 0x141BB4F90 (565B)
void IBattleNetInitialize() {
    if (aurora_log_enabled_141c5ab10(g_w96f_bnet_log, 0, 0)) {
        u8 buf[312]{};
        aurora_log_kv_start_141c48630(buf, g_w96f_bnet_log, 0, 0, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\IBattleNet.cpp", 428, 0);
        rpc_ostream_write_1402b0160(buf + 168, "Initializing", 12);
        aurora_log_kv_flush_141c5a6f0(buf);
    }
    w96f_bnet_low_init_141e4cc10();
    u8* base = nullptr; std::memcpy(&base, g_w96f_bnet_front + 248, 8);
    W96fCbSlot cb{};
    cb.ctrl = reinterpret_cast<u64>(g_w96f_bnet_vt);
    cb.payload[0] = reinterpret_cast<u64>(&w96f_bnet_cb_a_141bb6c00);
    w96f_bnet_sub_a_141bb9730(base + 392, &cb, 3);
    w96f_cb_release(&cb);
    cb.ctrl = reinterpret_cast<u64>(g_w96f_bnet_vt);
    cb.payload[0] = reinterpret_cast<u64>(&w96f_bnet_cb_b_141bb6450);
    w96f_bnet_sub_b_141bb9ae0(base + 472, &cb, 3);
    w96f_cb_release(&cb);
    cb.ctrl = reinterpret_cast<u64>(g_w96f_bnet_vt);
    cb.payload[0] = reinterpret_cast<u64>(&w96f_bnet_cb_c_141bb4df0);
    w96f_bnet_sub_c_141bb9380(base + 552, &cb, 3);
    w96f_cb_release(&cb);
    w96f_bnet_ev_1414bbf30(g_w96f_bnet_ev);
    g_w96f_bnet_init = 1;
    g_w96f_bnet_b = 0;
    g_w96f_bnet_c = 0;
    g_w96f_bnet_d = 0;
}

// 0x14221E1D3 (564B)
void PbWireFormatVerifyUTF8(const char* data, i32 len, i32 op, const char* field_name) {
    if (w95n_pb_valid_utf8_14221e430(data, len)) return;
    const char* op_str = (op == 0) ? "parsing" : ((op == 1) ? "serializing" : nullptr);
    W96fSmallStr name{name.inline_buf, 0, 0x800000000000000FULL, {}};
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&name), 0);
    name.data[0] = '\0';
    if (field_name) {
        W96fSmallStr fmt{};
        w96f_strprintf_14225d4a0(&fmt, " '%s'", field_name);
        tact_str_assign_140200320(&name, fmt.data, fmt.len);
        if (static_cast<i64>(fmt.cap_flags) >= 0) w57a_SMemFree(fmt.data, ".D", -6);
    }
    u8 lb[72]{}; i32 dummy = 0;
    void* s = pb_log_begin_1403cc940(lb, 2, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\wire_format.cc", 1091);
    s = pb_log_append_1403cd170(s, "String field");
    s = w96f_pb_log_str_1403ccbf0(s, &name);
    s = pb_log_append_1403cd170(s, " contains invalid ");
    s = pb_log_append_1403cd170(s, "UTF-8 data when ");
    s = pb_log_append_1403cd170(s, op_str);
    s = pb_log_append_1403cd170(s, " a protocol ");
    s = pb_log_append_1403cd170(s, "buffer. Use the 'bytes' type if you intend to send raw ");
    s = pb_log_append_1403cd170(s, "bytes. ");
    pb_log_finish_1403ccb30(&dummy, s);
    pb_log_dtor_1403cca70(lb);
    if (static_cast<i64>(name.cap_flags) >= 0) w57a_SMemFree(name.data, ".D", -6);
}

// 0x14223F9A2 (558B)
void PbDescriptorMergeFrom(W96fDescMergeMsg* dst, const W96fDescMergeMsg* src) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\descriptor.pb.h";
    i32 dummy = 0;
    if (src == dst) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.pb.cc", 8425), "CHECK failed: (&from) != (this): "));
        pb_log_dtor_1403cca70(lb);
    }
    w96f_desc_init_1403cdfb0(&dst->rep_data);
    for (i32 i = 0; i < src->rep_count; ++i) {
        w96f_desc_copy_14223f070(w96f_desc_add_142233160(&dst->rep_data), src->rep_data[i]);
    }
    auto copy_str = [&](W96fSmallStr*& out, const W96fSmallStr* from, i32 line) {
        w96f_ensure_str(out, file, line);
        if (out != from) tact_str_assign_140200320(out, from->data, from->len);
    };
    if (src->has_bits & 2u) { dst->has_bits |= 2u; copy_str(dst->s0, src->s0, 6202); }
    if (src->has_bits & 4u) { dst->has_bits |= 4u; dst->f38 = src->f38; }
    if (src->has_bits & 8u) { dst->has_bits |= 8u; dst->f40 = src->f40; }
    if (src->has_bits & 16u) { dst->has_bits |= 16u; dst->f48 = src->f48; }
    if (src->has_bits & 32u) { dst->has_bits |= 32u; copy_str(dst->s1, src->s1, 6350); }
    if (src->has_bits & 64u) { dst->has_bits |= 64u; copy_str(dst->s2, src->s2, 6426); }
    pb_unknown_merge_from_142210620(reinterpret_cast<PbUnknownFieldSet*>(dst->unk_fields), reinterpret_cast<const PbUnknownFieldSet*>(src->unk_fields));
}

// 0x141BE53D0 (542B)
bool ClubServiceRequestA(const u8* self, const void* id0, u64 club_id, const void* id1, char flag, const void* meta) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
    u8 req[64]{};
    w96f_cr_init_141e03840(req);
    auto ensure_id = [&](std::size_t off, i32 line) -> void* {
        void* p = nullptr; std::memcpy(&p, req + off, 8);
        if (!p) {
            void* m = at_smem_alloc(40, 11, file, w96f_fnv1a_tail(file + 1), line);
            p = m ? w96f_cr_id_ctor_141d8fdc0(m) : nullptr;
            std::memcpy(req + off, &p, 8);
        }
        return p;
    };
    u32 hb = 0; std::memcpy(&hb, req + 16, 4); hb |= 1u; std::memcpy(req + 16, &hb, 4);
    w96f_cr_id_copy_141d8ffa0(ensure_id(24, 9878), id0);
    std::memcpy(&hb, req + 16, 4); hb |= 6u; std::memcpy(req + 16, &hb, 4);
    std::memcpy(req + 32, &club_id, 8);
    w96f_cr_id_copy_141d8ffa0(ensure_id(40, 9943), id1);
    std::memcpy(&hb, req + 16, 4); hb |= 8u; std::memcpy(req + 16, &hb, 4);
    void* mp = nullptr; std::memcpy(&mp, req + 48, 8);
    if (!mp) {
        void* m = at_smem_alloc(72, 11, file, w96f_fnv1a_tail(file + 1), 9984);
        mp = m ? w96f_cr_m_ctor_141d915c0(m) : nullptr;
        std::memcpy(req + 48, &mp, 8);
    }
    w96f_cr_m_copy_141d94100(mp, meta);
    W96fCbSlot cb{};
    cb.ctrl = reinterpret_cast<u64>(&g_w96f_cr_vt);
    *reinterpret_cast<char*>(&cb.payload[0]) = flag;
    void* tbl = nullptr; std::memcpy(&tbl, self + 24, 8);
    bool ok = Adapt_w96f_cr_send_141bc97b0(tbl, 0xE273DE0E40000023ULL, req, &cb) != 0;
    w96f_cb_release(&cb);
    w96f_cr_dtor_141e05690(req);
    return ok;
}
