#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static u32 w96h_fnv1a_tail(const char* s) {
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

static u32 w96h_fnv1a_full(const char* s) {
    u32 h = 0x811C9DC5u;
    for (; *s; ++s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
    }
    return h;
}

static u64 w96h_mix_u32(u32 v) {
    u64 h = 0xFF51AFD7ED558CCDULL * v;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

struct W96hSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W96hSmallStr) == 40, "W96hSmallStr size");

struct W96hLogKv {
    const char* key;
    const void* val;
};

struct W96hCbSlot {
    u64 ctrl;
    u64 payload[5];
};

static void w96h_cb_release(W96hCbSlot* s) {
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

struct W96hFriendNode {
    W96hFriendNode* next;
    u32 id;
    u32 pad0C;
    void* friend_ptr;
};
static_assert(sizeof(W96hFriendNode) == 24, "W96hFriendNode size");

struct W96hFriendMap {
    u64 bucket_count;
    W96hFriendNode** buckets;
    u64 size;
    float max_load;
};

struct W96hClubMemMsg {
    u8 pad00[8];
    u8 unk_fields[8];
    u32 has_bits;
    u32 pad14;
    u8 sub_a[24];
    void** rep_data;
    i32 rep_count;
    u8 pad3C[12];
    u8* opt_a;
    u8* opt_b;
};
static_assert(offsetof(W96hClubMemMsg, rep_data) == 48, "W96hClubMemMsg::rep_data");
static_assert(offsetof(W96hClubMemMsg, opt_a) == 72, "W96hClubMemMsg::opt_a");

struct W96hFieldOptMsg {
    u8 pad00[8];
    u8 unk_fields[8];
    u32 has_bits;
    u32 pad14;
    u8* opt;
    W96hSmallStr** rep_data;
    i32 rep_count;
    i32 rep_total;
    i32 rep_cap;
};
static_assert(offsetof(W96hFieldOptMsg, rep_data) == 32, "W96hFieldOptMsg::rep_data");
static_assert(offsetof(W96hFieldOptMsg, rep_total) == 44, "W96hFieldOptMsg::rep_total");

// ---- Externs (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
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
extern void* aurora_fs_log_kv_141e4d630(void* buf, const void* kv); // 0x141E4E230
struct AuroraKvPair;
extern void* aurora_log_kv_i32_141e4d7a0(void* log, const AuroraKvPair* kv); // 0x141E4E3A0
extern void w96c_log_init_140b85d70(void* obj, const void* name, i32 flag); // 0x140B85D70
extern void w60a_bgs_dtor(); // 0x1425CE330
extern void* w96h_bgs_log_sink_141e4f9e0(u32 id); // 0x141E505E0
extern void* w96h_bgs_conn_mgr_141f34cd0(); // 0x141F358D0
extern u32 w96h_bgs_meter_q_141f2f270(void* conn, void* out); // 0x141F2FE70
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void atl_buf_mgr_ctor_140210770(void* p); // 0x140211370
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
extern void w96f_desc_init_1403cdfb0(void* rep); // 0x1403CDFB0
struct PbUnknownFieldSet;
extern void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
extern void w96h_cm_sub_merge_141df0230(void* dst, const void* src); // 0x141DF0230
extern void* w96h_cm_rep_add_141deff40(void* rep); // 0x141DEFF40
extern void w96h_cm_rep_copy_141dea800(void* dst, const void* src); // 0x141DEA800
extern void* w96h_cm_mut_a_141df5b70(W96hClubMemMsg* m); // 0x141DF5B70
extern void w96h_cm_copy_a_141df2f80(void* dst, const void* src); // 0x141DF2F80
extern void* w96h_cm_mut_b_141df5ae0(W96hClubMemMsg* m); // 0x141DF5AE0
extern void w96h_cm_copy_b_141dc4650(void* dst, const void* src); // 0x141DC4650
extern void* w96h_fr_id_ctor_141da0e60(void* mem); // 0x141DA0E60
extern void w96h_fr_id_dtor_141da2240(void* id); // 0x141DA2240
extern u8 w96h_fr_get_id_141df6d30(const void* acc, void* out); // 0x141DF6D30
extern void* w96h_fr_ctor_141bf19f0(void* mem, const void* src); // 0x141BF19F0
extern void w96h_fr_rehash_141bf33c0(W96hFriendMap* m, u64 cap); // 0x141BF33C0
extern void* w96d_new_str_1403ceb30(); // 0x1403CEB30
extern void* w96h_fo_mut_141f1ad90(W96hFieldOptMsg* m); // 0x141F1AD90
extern void w96h_fo_copy_141f4f0e0(void* dst, const void* src); // 0x141F4F0E0
extern u8* w96h_pr_acct_1402babb0(); // 0x1402BABB0
struct PresenceField;
struct PresenceFieldOp;
struct PresenceBoolVal;
struct PresenceUpdateReq;
struct AuroraInlineCb;
extern bool presence_is_connected_141c193a0(); // 0x141C19FA0
extern void presence_req_ctor_141e5bb70(PresenceUpdateReq* req); // 0x141E5C770
extern void presence_req_dtor_141e5c050(PresenceUpdateReq* req); // 0x141E5CC50
extern void* presence_entity_ctor_141e3bbc0(void* mem); // 0x141E3C7C0
extern void presence_entity_copy_141e3bf70(void* dst, const void* src); // 0x141E3CB70
extern PresenceFieldOp* presence_add_op_141bbca20(PresenceUpdateReq* req); // 0x141BBD620
extern PresenceField* presence_field_ctor_141e56620(void* mem); // 0x141E57220
extern void* presence_key_ctor_141e566b0(void* mem); // 0x141E572B0
extern PresenceBoolVal* presence_val_ctor_141e52d40(void* mem); // 0x141E53940
extern void* presence_group_a_141f732c0(void* buf, std::uint64_t id); // 0x141F73EC0
extern void presence_key_set_141e576c0(void* key, void* group); // 0x141E582C0
extern void presence_group_dtor_141e569a0(void* grp); // 0x141E575A0
extern PresenceField* presence_get_field_141bbccc0(PresenceFieldOp* op); // 0x141BBD8C0
extern void* presence_get_key_141bbcd50(PresenceField* f); // 0x141BBD950
extern PresenceBoolVal* presence_get_val_141bbcde0(PresenceField* f); // 0x141BBD9E0
extern void presence_rpc_update_141c0d5b0(void* client, const PresenceUpdateReq* req, AuroraInlineCb* cb); // 0x141C0E1B0
extern void* w96h_cc_enum_ctor_142234f90(void* mem); // 0x142234F90
extern void* w96h_cc_eo_ctor_142235020(void* mem); // 0x142235C20
extern void w96h_cc_eo_copy_14223aa60(void* dst, const void* src); // 0x14223AA60
extern void* w96h_cc_ev_def_142249290(); // 0x142249290
extern void* w96h_cc_e_def_142249230(); // 0x142249230
extern void* w96g_db_b_ctor_142234ef0(void* mem); // 0x142234EF0
extern void w96h_cc_e_copy_14223a9e0(void* dst, const void* src); // 0x14223A9E0
extern "C" void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern "C" void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern "C" int atexit(void (*fn)()); // 0x1404FE934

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
extern i32 g_w96h_bgs_log_init; // 0x14329B218
extern u8 g_w96h_bgs_log_obj[]; // 0x14329B208
extern u8* g_w96h_cm_def; // 0x14329A648
extern u8* g_w96h_fr_def; // 0x14329BC20
extern u8* g_w96h_fo_def; // 0x14329CA30
extern void* g_w96f_bnet_back; // 0x143254460
extern u8 g_w96h_pr_eid[]; // 0x143254390
extern W96hSmallStr* g_w96f_pb_empty; // 0x142CB0408

// 0x141F114C1 (447B)
void PbMessageOptionsAddDesc() {
    if (g_w96g_msgopt_done) return;
    g_w96g_msgopt_done = 1;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\global_extensions\\message_options.pb.cc";
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 87), "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 88), "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    w96g_opt_dep_14224a3a0();
    pb_add_generated_file_142200b70(g_w96g_msgopt_desc, 314);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/global_extensions/message_options.proto", &w96g_msgopt_reg_141f10d20);
    auto* m = static_cast<u8*>(at_smem_alloc(32, 11, file, w96h_fnv1a_tail(file + 1), 103));
    if (m) { std::memset(m, 0, 32); std::memcpy(m, &g_w96g_msgopt_vt, 8); atl_buf_mgr_ctor_140210770(m + 8); g_w96g_msgopt_m0 = m; }
    else { g_w96g_msgopt_m0 = nullptr; PbMessageOptionsAddDesc(); }
    w96g_reg_msg_ext_142223ee0(w96g_msgopt_ext_1422493b0(), 90000, 11, 0, 0, g_w96g_msgopt_m0);
    auto* e = static_cast<u8*>(at_smem_alloc(16, 11, file, w96h_fnv1a_tail(file + 1), 108));
    if (e) {
        if (!g_w96g_msgopt_m0) PbMessageOptionsAddDesc();
        i32 tag = 90000; std::memcpy(e, &tag, 4);
        std::memcpy(e + 8, &g_w96g_msgopt_m0, 8);
    }
    g_w96g_msgopt_ext = e;
    pb_atexit_reg_1403cd570(&w96g_msgopt_shut_141f10d60);
}

// 0x141F4AB65 (443B)
void PbMethodOptionsAddDesc() {
    if (g_w96g_mopt_done) return;
    g_w96g_mopt_done = 1;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\global_extensions\\method_options.pb.cc";
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 92), "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 93), "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    w96g_opt_dep_14224a3a0();
    w96g_mopt_dep_141f66ba0();
    pb_add_generated_file_142200b70(g_w96g_mopt_desc, 530);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/global_extensions/method_options.proto", &w96g_mopt_reg_141f4a3b0);
    auto* m = static_cast<u8*>(at_smem_alloc(56, 11, file, w96h_fnv1a_tail(file + 1), 115));
    if (m) { std::memcpy(m, &g_w96g_mopt_vt, 8); atl_buf_mgr_ctor_140210770(m + 8); w96g_mopt_init_141f49d70(m); g_w96g_mopt_m0 = m; }
    else { g_w96g_mopt_m0 = nullptr; PbMethodOptionsAddDesc(); }
    w96g_reg_msg_ext_142223ee0(w96g_mopt_ext_142249410(), 90000, 11, 0, 0, g_w96g_mopt_m0);
    auto* e = static_cast<u8*>(at_smem_alloc(16, 11, file, w96h_fnv1a_tail(file + 1), 120));
    if (e) {
        if (!g_w96g_mopt_m0) PbMethodOptionsAddDesc();
        i32 tag = 90000; std::memcpy(e, &tag, 4);
        std::memcpy(e + 8, &g_w96g_mopt_m0, 8);
    }
    g_w96g_mopt_ext = e;
    pb_atexit_reg_1403cd570(&w96g_mopt_shut_141f4a3f0);
}

// 0x141F70B30 (440B)
void SslLogHandlerEmit(void*, i32 lvl, const char* msg) {
    void* sink = aurora_log_sink_141e4fa70(nullptr);
    if (lvl < aurora_log_level_1403a9e90(sink)) return;
    u32 cat = aurora_get_log_mgr_141f2a110();
    if (!cat || lvl < aurora_log_mgr_level_141f781e0(cat)) return;
    u8 buf[304]{};
    aurora_fs_log_begin_141f77780(buf, cat, sink, lvl, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\ssl_impl\\cross_ssl\\ssl_log_handler.cpp", 24);
    void* os = buf + 160;
    rpc_ostream_write_1402b0160(os, "|", 1);
    rpc_ostream_write_1402b0160(os, "event", 5);
    rpc_ostream_write_1402b0160(os, "=", 1);
    rpc_ostream_write_1402b0160(os, "cross_ssl_event", 15);
    rpc_ostream_write_1402b0160(os, "|", 1);
    rpc_ostream_write_1402b0160(os, "message", 7);
    rpc_ostream_write_1402b0160(os, "=", 1);
    if (msg) rpc_ostream_write_1402b0160(os, msg, std::strlen(msg));
    else rpc_ostream_write_1402b0160(os, "(null)", 6);
    aurora_fs_log_end_141f77960(buf);
}

// 0x141E508A0 (436B)
u32 BgsLowGetMeteringQueueDepth(u32 conn_id, void* out) {
    using FindFn = void* (*)(void*, u32);
    void* mgr = w96h_bgs_conn_mgr_141f34cd0();
    void* conn = reinterpret_cast<FindFn>((*static_cast<void***>(mgr))[2])(mgr, conn_id);
    if (conn) return w96h_bgs_meter_q_141f2f270(conn, out);
    if (g_w96h_bgs_log_init == -1) {
        _Init_thread_header(&g_w96h_bgs_log_init);
        if (g_w96h_bgs_log_init == -1) {
            w96c_log_init_140b85d70(g_w96h_bgs_log_obj, "Process", 1);
            atexit(&w60a_bgs_dtor);
            _Init_thread_footer(&g_w96h_bgs_log_init);
        }
    }
    if (aurora_log_level_1403a9e90(g_w96h_bgs_log_obj) <= 1) {
        u32 cat = aurora_get_log_mgr_141f2a110();
        if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
            u8 buf[312]{};
            aurora_fs_log_begin_141f77780(buf, cat, w96h_bgs_log_sink_141e4f9e0(0), 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp", 563);
            W96hLogKv k0{"event", "invalid_connection_id"};
            void* p = aurora_fs_log_kv_141e4d630(buf, &k0);
            W96hLogKv k1{"method", "GetMeteringQueueDepth"};
            p = aurora_fs_log_kv_141e4d630(p, &k1);
            W96hLogKv k2{"connection_id", &conn_id};
            aurora_log_kv_i32_141e4d7a0(p, reinterpret_cast<const AuroraKvPair*>(&k2));
            aurora_fs_log_end_141f77960(buf);
        }
    }
    return 0;
}

// 0x141DF3690 (431B)
void PbClubMembershipMergeFrom(W96hClubMemMsg* dst, const W96hClubMemMsg* src) {
    i32 dummy = 0;
    if (src == dst) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_membership_types.pb.cc", 1639), "CHECK failed: (&from) != (this): "));
        pb_log_dtor_1403cca70(lb);
    }
    w96h_cm_sub_merge_141df0230(dst->sub_a, src->sub_a);
    w96f_desc_init_1403cdfb0(&dst->rep_data);
    for (i32 i = 0; i < src->rep_count; ++i) {
        w96h_cm_rep_copy_141dea800(w96h_cm_rep_add_141deff40(&dst->rep_data), src->rep_data[i]);
    }
    if (src->has_bits & 4u) {
        const void* p = src->opt_a;
        if (!p) std::memcpy(&p, g_w96h_cm_def + 72, 8);
        w96h_cm_copy_a_141df2f80(w96h_cm_mut_a_141df5b70(dst), p);
    }
    if (src->has_bits & 8u) {
        const void* p = src->opt_b;
        if (!p) std::memcpy(&p, g_w96h_cm_def + 80, 8);
        w96h_cm_copy_b_141dc4650(w96h_cm_mut_b_141df5ae0(dst), p);
    }
    pb_unknown_merge_from_142210620(reinterpret_cast<PbUnknownFieldSet*>(dst->unk_fields), reinterpret_cast<const PbUnknownFieldSet*>(src->unk_fields));
}

// 0x141BF2C21 (431B)
void AuroraFriendsCacheUpsert(W96hFriendMap* self, const u8* src) {
    u8 key[48]{};
    w96h_fr_id_ctor_141da0e60(key);
    const void* acc = nullptr; std::memcpy(&acc, src + 24, 8);
    if (!acc) std::memcpy(&acc, g_w96h_fr_def + 24, 8);
    w96h_fr_get_id_141df6d30(acc, key);
    u32 id = 0; std::memcpy(&id, key + 24, 4);
    auto find_slot = [&](W96hFriendNode*** out_head) -> W96hFriendNode* {
        u64 b = (self->bucket_count - 1) & w96h_mix_u32(id);
        *out_head = &self->buckets[b];
        for (W96hFriendNode* n = **out_head; n; n = n->next) {
            if (n->id == id) return n;
        }
        return nullptr;
    };
    W96hFriendNode** head = nullptr;
    if (!self->buckets || !find_slot(&head)) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraFriendsCache.cpp";
        void* fr = w96h_fr_ctor_141bf19f0(w57a_AllocTagged(96, 25, file, w96h_fnv1a_tail(file + 1), 46, 0), src);
        if (!self->buckets) w96h_fr_rehash_141bf33c0(self, self->bucket_count);
        W96hFriendNode* node = find_slot(&head);
        if (!node) {
            const char* ntag = ".?AU?$chained_hash_node@U?$pair@$$CBIPEAVAuroraFriend@@@blz@@@blz@@";
            node = static_cast<W96hFriendNode*>(w57a_AllocTagged(sizeof(W96hFriendNode), 11, ntag, w96h_fnv1a_full(ntag), -6, 0));
            if (node) { node->next = *head; node->id = id; node->friend_ptr = nullptr; }
            *head = node;
            ++self->size;
            if (static_cast<float>(self->size) / static_cast<float>(self->bucket_count) > self->max_load) {
                w96h_fr_rehash_141bf33c0(self, self->bucket_count * 2);
            }
        }
        node->friend_ptr = fr;
    }
    w96h_fr_id_dtor_141da2240(key);
}

// 0x141F17460 (428B)
void PbFieldOptionsMergeFrom(W96hFieldOptMsg* dst, const W96hFieldOptMsg* src) {
    i32 dummy = 0;
    if (src == dst) {
        u8 lb[72]{};
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\global_extensions\\field_options.pb.cc", 2973), "CHECK failed: (&from) != (this): "));
        pb_log_dtor_1403cca70(lb);
    }
    w96f_desc_init_1403cdfb0(&dst->rep_data);
    for (i32 i = 0; i < src->rep_count; ++i) {
        W96hSmallStr* slot = nullptr;
        if (dst->rep_count >= dst->rep_total) {
            if (dst->rep_total == dst->rep_cap) w96f_desc_init_1403cdfb0(&dst->rep_data);
            slot = static_cast<W96hSmallStr*>(w96d_new_str_1403ceb30());
            dst->rep_data[dst->rep_count++] = slot;
            ++dst->rep_total;
        } else {
            slot = dst->rep_data[dst->rep_count++];
        }
        tact_str_assign_140200320(slot, src->rep_data[i]->data, src->rep_data[i]->len);
    }
    if (src->has_bits & 1u) {
        const void* p = src->opt;
        if (!p) std::memcpy(&p, g_w96h_fo_def + 24, 8);
        w96h_fo_copy_141f4f0e0(w96h_fo_mut_141f1ad90(dst), p);
    }
    pb_unknown_merge_from_142210620(reinterpret_cast<PbUnknownFieldSet*>(dst->unk_fields), reinterpret_cast<const PbUnknownFieldSet*>(src->unk_fields));
}

// 0x141BBBA1F (426B)
void PresenceUpdateDndFlag(u8 dnd) {
    u8* acct = w96h_pr_acct_1402babb0();
    if (!acct || !acct[1905] || !g_w96f_bnet_back || !presence_is_connected_141c193a0()) return;
    u8* chk = w96h_pr_acct_1402babb0();
    if (chk) { i32 st = 0; std::memcpy(&st, chk + 884, 4); if (st == 5) return; }
    const char* svc_file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\presence_service.pb.h";
    const char* typ_file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\presence_types.pb.h";
    u8 req[48]{};
    presence_req_ctor_141e5bb70(reinterpret_cast<PresenceUpdateReq*>(req));
    u32 hb = 0; std::memcpy(&hb, req + 16, 4); hb |= 1u; std::memcpy(req + 16, &hb, 4);
    void* eid = nullptr; std::memcpy(&eid, req + 24, 8);
    if (!eid) {
        void* m = at_smem_alloc(40, 11, svc_file, w96h_fnv1a_tail(svc_file + 1), 1307);
        eid = m ? presence_entity_ctor_141e3bbc0(m) : nullptr;
        std::memcpy(req + 24, &eid, 8);
    }
    presence_entity_copy_141e3bf70(eid, g_w96h_pr_eid);
    u8* op = reinterpret_cast<u8*>(presence_add_op_141bbca20(reinterpret_cast<PresenceUpdateReq*>(req)));
    auto ensure_fld = [&]() -> u8* {
        u32 ohb = 0; std::memcpy(&ohb, op + 16, 4); ohb |= 1u; std::memcpy(op + 16, &ohb, 4);
        u8* f = nullptr; std::memcpy(&f, op + 24, 8);
        if (!f) {
            void* m = at_smem_alloc(40, 11, typ_file, w96h_fnv1a_tail(typ_file + 1), 981);
            f = m ? reinterpret_cast<u8*>(presence_field_ctor_141e56620(m)) : nullptr;
            std::memcpy(op + 24, &f, 8);
        }
        return f;
    };
    u8* f = ensure_fld();
    u32 fhb = 0; std::memcpy(&fhb, f + 16, 4); fhb |= 1u; std::memcpy(f + 16, &fhb, 4);
    void* k = nullptr; std::memcpy(&k, f + 24, 8);
    if (!k) {
        void* m = at_smem_alloc(48, 11, typ_file, w96h_fnv1a_tail(typ_file + 1), 895);
        k = m ? presence_key_ctor_141e566b0(m) : nullptr;
        std::memcpy(f + 24, &k, 8);
    }
    u8 kbuf[48]{};
    presence_key_set_141e576c0(k, presence_group_a_141f732c0(kbuf, 11));
    presence_group_dtor_141e569a0(kbuf);
    f = ensure_fld();
    std::memcpy(&fhb, f + 16, 4); fhb |= 2u; std::memcpy(f + 16, &fhb, 4);
    u8* v = nullptr; std::memcpy(&v, f + 32, 8);
    if (!v) {
        void* m = at_smem_alloc(96, 11, typ_file, w96h_fnv1a_tail(typ_file + 1), 936);
        v = m ? reinterpret_cast<u8*>(presence_val_ctor_141e52d40(m)) : nullptr;
        std::memcpy(f + 32, &v, 8);
    }
    u32 vhb = 0; std::memcpy(&vhb, v + 16, 4); vhb |= 1u; std::memcpy(v + 16, &vhb, 4);
    v[88] = dnd;
    if (dnd) {
        u8* op2 = reinterpret_cast<u8*>(presence_add_op_141bbca20(reinterpret_cast<PresenceUpdateReq*>(req)));
        PresenceField* f2 = presence_get_field_141bbccc0(reinterpret_cast<PresenceFieldOp*>(op2));
        u8 k2[48]{};
        presence_key_set_141e576c0(presence_get_key_141bbcd50(f2), presence_group_a_141f732c0(k2, 7));
        presence_group_dtor_141e569a0(k2);
        auto* v2 = reinterpret_cast<u8*>(presence_get_val_141bbcde0(presence_get_field_141bbccc0(reinterpret_cast<PresenceFieldOp*>(op2))));
        u32 v2hb = 0; std::memcpy(&v2hb, v2 + 16, 4); v2hb |= 1u; std::memcpy(v2 + 16, &v2hb, 4);
        v2[88] = 0;
    }
    W96hCbSlot cb{1u, {}};
    void* svc = nullptr; std::memcpy(&svc, static_cast<u8*>(g_w96f_bnet_back) + 16, 8);
    presence_rpc_update_141c0d5b0(svc, reinterpret_cast<const PresenceUpdateReq*>(req), reinterpret_cast<AuroraInlineCb*>(&cb));
    w96h_cb_release(&cb);
    presence_req_dtor_141e5c050(reinterpret_cast<PresenceUpdateReq*>(req));
}

// 0x1421F694A (494B)
void PbDescriptorCopyEnumProto(const u8* src, u8* dst) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\descriptor.pb.h";
    const char* rep_file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    auto ensure_str = [&](u8* msg, std::size_t off, i32 line) -> W96hSmallStr* {
        W96hSmallStr* s = nullptr; std::memcpy(&s, msg + off, 8);
        if (s == g_w96f_pb_empty) {
            s = static_cast<W96hSmallStr*>(at_smem_alloc(sizeof(W96hSmallStr), 11, file, w96h_fnv1a_tail(file + 1), line));
            if (s) { s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x800000000000000FULL; s->inline_buf[0] = '\0'; }
            std::memcpy(msg + off, &s, 8);
        }
        return s;
    };
    u32 dhb = 0; std::memcpy(&dhb, dst + 16, 4); dhb |= 1u; std::memcpy(dst + 16, &dhb, 4);
    const W96hSmallStr* sname = nullptr; std::memcpy(&sname, src, 8);
    W96hSmallStr* dname = ensure_str(dst, 24, 4300);
    if (dname != sname) tact_str_assign_140200320(dname, sname->data, sname->len);
    i32 n = 0; std::memcpy(&n, src + 44, 4);
    const u8* items = nullptr; std::memcpy(&items, src + 48, 8);
    for (i32 i = 0; i < n; ++i) {
        const u8* it = items + static_cast<std::size_t>(i) * 40;
        u8** arr = nullptr; i32 cnt = 0, tot = 0, cap = 0;
        std::memcpy(&arr, dst + 32, 8); std::memcpy(&cnt, dst + 40, 4);
        std::memcpy(&tot, dst + 44, 4); std::memcpy(&cap, dst + 48, 4);
        u8* el = nullptr;
        if (cnt >= tot) {
            if (tot == cap) w96f_desc_init_1403cdfb0(dst + 32);
            void* m = at_smem_alloc(48, 11, rep_file, w96h_fnv1a_tail(rep_file + 1), 364);
            el = m ? static_cast<u8*>(w96h_cc_enum_ctor_142234f90(m)) : nullptr;
            std::memcpy(&arr, dst + 32, 8);
            arr[cnt++] = el; ++tot;
            std::memcpy(dst + 40, &cnt, 4); std::memcpy(dst + 44, &tot, 4);
        } else {
            el = arr[cnt++]; std::memcpy(dst + 40, &cnt, 4);
        }
        u32 ehb = 0; std::memcpy(&ehb, el + 16, 4); ehb |= 1u; std::memcpy(el + 16, &ehb, 4);
        const W96hSmallStr* iname = nullptr; std::memcpy(&iname, it, 8);
        W96hSmallStr* ename = ensure_str(el, 24, 4451);
        if (ename != iname) tact_str_assign_140200320(ename, iname->data, iname->len);
        std::memcpy(&ehb, el + 16, 4); ehb |= 2u; std::memcpy(el + 16, &ehb, 4);
        std::memcpy(el + 40, it + 16, 4);
        const void* iopts = nullptr; std::memcpy(&iopts, it + 32, 8);
        if (iopts != w96h_cc_ev_def_142249290()) {
            std::memcpy(&ehb, el + 16, 4); ehb |= 4u; std::memcpy(el + 16, &ehb, 4);
            void* eopts = nullptr; std::memcpy(&eopts, el + 32, 8);
            if (!eopts) {
                void* m = at_smem_alloc(96, 11, file, w96h_fnv1a_tail(file + 1), 4548);
                eopts = m ? w96h_cc_eo_ctor_142235020(m) : nullptr;
                std::memcpy(el + 32, &eopts, 8);
            }
            w96h_cc_eo_copy_14223aa60(eopts, iopts);
        }
    }
    const void* sopts = nullptr; std::memcpy(&sopts, src + 32, 8);
    if (sopts != w96h_cc_e_def_142249230()) {
        std::memcpy(&dhb, dst + 16, 4); dhb |= 4u; std::memcpy(dst + 16, &dhb, 4);
        void* dopts = nullptr; std::memcpy(&dopts, dst + 56, 8);
        if (!dopts) {
            void* m = at_smem_alloc(96, 11, file, w96h_fnv1a_tail(file + 1), 4403);
            dopts = m ? w96g_db_b_ctor_142234ef0(m) : nullptr;
            std::memcpy(dst + 56, &dopts, 8);
        }
        w96h_cc_e_copy_14223a9e0(dopts, sopts);
    }
}
