// Wave 97 File 7: bnet club_enum, friends_service, entity_types, event_view_types,
// report_service AddDesc, descriptor DefaultValueAsString, cert bundle timeout, RealmList init.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/bnet.h"

#include <cstddef>
#include <cstdint>

#ifndef WOW_W97_AT_DEFINED
#define WOW_W97_AT_DEFINED
template <typename T>
inline T* w97_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w97_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w97_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kClubEnumFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_enum.pb.cc";
static constexpr const char* kFriendsSvcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\friends_service.pb.cc";
static constexpr const char* kRepFieldFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
static constexpr const char* kEntityTypesFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\entity_types.pb.cc";
static constexpr const char* kEventViewFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\event_view_types.pb.cc";
static constexpr const char* kDescCcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\descriptor.cc";
static constexpr const char* kReportSvcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\report_service.pb.cc";
static constexpr const char* kCertDlFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\ssl\\cert_bundle_downloader_impl.cpp";
static constexpr const char* kRealmListFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\RealmList.cpp";

inline u32 fnv1a_tail(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct UnknownFieldSet { u8 opaque[8]; };
struct PbStr { const char* data; std::size_t len; };
struct PbSmallStr { char* data; std::size_t len; u64 cap; char sso[16]; };
struct RpcIntVec { i32* data; i32 size; i32 cap; };
struct W97gKvPair { const char* key; const void* val; };

struct W97gFriendsMsg {
    u8 hdr[8];
    UnknownFieldSet unknown;
    u32 has_bits;
    u32 pad14;
    void* sub1;
    void* sub2;
    RpcIntVec ints;
};

struct W97gPtrRep {
    void** data;
    i32 size;
    i32 alloc;
    i32 total;
    i32 pad;
};

struct W97gClubFilter {
    u8 hdr[16];
    u32 has_bits;
    u32 pad14;
    W97gPtrRep ids;
    RpcIntVec ints;
    u8 flag;
};

struct W97gFieldDesc {
    u8 pad0[44];
    i32 type;
    u8 pad30[72];
    u8 has_default;
    u8 pad79[7];
    u64 def_val;
};

struct W97gHashNode {
    W97gHashNode* next;
    u32 key;
    u32 pad;
    u8 data[1];
};

// Shared canonical externs
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern PbSmallStr* pb_str_append_140200290(PbSmallStr* s, const char* p, std::size_t n); // 0x140200E90
extern void pb_unknown_merge_from_142210620(UnknownFieldSet* dst, const UnknownFieldSet* src); // 0x142211220
extern void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
extern void rpc_int_vec_reserve_1403d1020(RpcIntVec* v, std::int32_t cap); // 0x1403D1C20
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t len); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void atl_buf_mgr_ctor_140210770(void* p); // 0x140211370

extern void* aurora_log_sink_141e4fa70(void* a); // 0x141E50670
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t sev, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern void w97g_log_kv_u32_141f64630(void* buf, const W97gKvPair* kv); // 0x141F65230

extern void w97g_ce_merge_141f110b0(void* msg, void* cis); // 0x141F11CB0
extern void* pb_generated_pool_14220aba0(); // 0x14220B7A0
extern std::uint8_t* w97g_find_file_1421fe410(void* pool, PbSmallStr* name); // 0x1421FF010

extern void* w97g_fr_mut1_141edbb60(void* m); // 0x141EDC760
extern void* w97g_fr_mut2_141edc580(void* m); // 0x141EDD180
extern void w95p_um_ent_merge_141e3cda0(void* dst, const void* src); // 0x141E3CDA0

extern void club_ban_init3_141f1b210(); // 0x141F1BE10
extern void w97g_adddesc_et_dep2_141f108a0(); // 0x141F114A0
extern void w97g_et_cb_141e3d360(); // 0x141E3DF60
extern void w97g_et_shutdown_141e3d3d0(); // 0x141E3DFD0

extern void w97g_ev_cb_141dc5310(); // 0x141DC5F10
extern void w97g_ev_shutdown_141dc5380(); // 0x141DC5F80

extern void w97g_club_clr_141dc66b0(void* dst); // 0x141DC72B0
extern void* w97g_id_copy_ctor_141d8fd70(void* dst, const void* src); // 0x141D90970
extern void* club_id_ctor_141d8fdc0(void* mem); // 0x141D909C0
extern void club_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D90BA0
extern void club_id_dtor_141d8fe00(void* id); // 0x141D90A00

extern void w97g_fmt_dbl_14225a7e0(PbSmallStr* out, double v); // 0x14225B3E0
extern void w97g_fmt_flt_14225a8f0(PbSmallStr* out, float v); // 0x14225B4F0
extern void w97g_fmt_i64_14225ab30(PbSmallStr* out, std::uint64_t v); // 0x14225B730
extern void w97g_fmt_u64_14225ab80(PbSmallStr* out, std::uint64_t v); // 0x14225B780
extern void pb_id_to_str_14225aa50(PbSmallStr* out, std::uint32_t v); // 0x14225B650
extern void w97g_fmt_u32_14225aaa0(PbSmallStr* out, std::uint32_t v); // 0x14225B6A0
extern void telemetry_str_from_cstr_140382be0(void* out, const void* s); // 0x1403837E0
struct W95pSmallStr;
extern void w95p_pb_escape_14225a4e0(W95pSmallStr* out, const W95pSmallStr* s); // 0x14225A4E0
extern void bnl_cert_c_copy_14027d160(PbSmallStr* dst, PbSmallStr* src); // 0x14027DD60

extern void acct_add_desc_141dbcc00(); // 0x141DBD800
extern void w97g_adddesc_rep_dep2_141efd5f0(); // 0x141EFE1F0
extern void w95p_pb_d3_141e75910(); // 0x141E75910
extern void w97g_rep_cb_141f00200(); // 0x141F00E00
extern void w97g_rep_shutdown_141f00270(); // 0x141F00E70
extern void* w97g_rep_unk1_141efc540(); // 0x141EFD140
extern void* w95p_pb_attr_def_141dbb580(); // 0x141DBB580
extern void* w97g_rep_unk3_141efc570(); // 0x141EFD170

static void pb_startup_checks_g(const char* file, i32 l1, i32 l2) noexcept {
    u8 lb[64];
    i32 s = 0;
    if (!pb_startup_started_1403cd550()) {
        pb_log_finish_1403ccb30(&s, pb_log_append_1403cd170(
            pb_log_begin_1403cc940(lb, 3, file, l1),
            "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        pb_log_finish_1403ccb30(&s, pb_log_append_1403cd170(
            pb_log_begin_1403cc940(lb, 3, file, l2),
            "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
}

static u8* alloc_pb_hdr_g(i32 sz, const char* file, i32 line, void* vft) noexcept {
    u8* p = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(sz, 11, file, fnv1a_tail(file), line));
    if (!p) return nullptr;
    *reinterpret_cast<void**>(p) = vft;
    atl_buf_mgr_ctor_140210770(p + 8);
    return p;
}

static u8* init_realm_list_node(i32 line) noexcept {
    u8* n = static_cast<u8*>(Adapt_w57a_AllocTagged(136, 3, kRealmListFile, fnv1a_tail(kRealmListFile), line, 0));
    *w97_at<u64>(n, 40) = 0;
    n[64] = 0;
    *w97_at<u64>(n, 72) = 0;
    *w97_at<u64>(n, 80) = 0;
    *w97_at<u8*>(n, 48) = n + 40;
    *w97_at<u8*>(n, 56) = n + 40;
    *w97_at<u8*>(n, 88) = n + 80;
    *w97_at<u8*>(n, 96) = n + 80;
    n[104] = 0;
    *w97_at<u64>(n, 112) = 0;
    *w97_at<u64>(n, 0) = 0;
    *w97_at<u8*>(n, 8) = n;
    *w97_at<u8*>(n, 16) = n;
    n[24] = 0;
    *w97_at<u64>(n, 32) = 0;
    n[120] = 0;
    *w97_at<u64>(n, 128) = 0;
    return n;
}

} // namespace

extern u64 g_w97g_ce_enums_14329c948[8];
extern const u8* g_w97g_fr_def_14329c070;
extern u8 g_w97g_et_once_14329afd8;
extern const void* g_w97g_et_file_1428945a0;
extern void* g_w97g_et_vft1_142894348;
extern void* g_w97g_et_vft2_1428943e0;
extern void* g_w97g_et_def1_14329af88;
extern void* g_w97g_et_def2_14329af90;
extern u8 g_w97g_ev_once_14329a200;
extern const void* g_w97g_ev_file_142889160;
extern void* g_w97g_ev_vft1_142888f70;
extern void* g_w97g_ev_vft2_142889008;
extern void* g_w97g_ev_def1_14329a1a8;
extern void* g_w97g_ev_def2_14329a1b0;
extern void** g_w97g_id_buckets_142bcbe78;
extern u64 g_w97g_id_cap_142bcbe70;
extern const char g_w97g_str_tag_142be49a0[];
extern u8 g_w97g_rep_once_14329c668;
extern const void* g_w97g_rep_file_1428a8b40;
extern void* g_w97g_rep_vft1_1428a8960;
extern void* g_w97g_rep_vft2_1428a89f8;
extern void* g_w97g_rep_def1_14329c618;
extern void* g_w97g_rep_def2_14329c620;
extern u8* g_w97g_realm_a_143254d38;
extern u8* g_w97g_realm_b_143254d40;

// 0x141F11DD0 (395B) [IDA 0x141F111D0]
u64 ProtobufAssignDescClubEnum(void* msg, void* cis) {
    w97g_ce_merge_141f110b0(msg, cis);
    PbSmallStr name{};
    name.data = name.sso;
    name.len = 0;
    name.cap = 0x800000000000000Full;
    name.sso[0] = 0;
    pb_str_reserve_1401feb10(&name, 33);
    std::memcpy(name.data, "bgs/low/pb/client/club_enum.proto", 34);
    name.len = 33;
    u8* file = w97g_find_file_1421fe410(pb_generated_pool_14220aba0(), &name);
    if (static_cast<i64>(name.cap) >= 0) {
        w57a_SMemFree(name.data, g_w97g_str_tag_142be49a0, -6);
    }
    if (!file) {
        u8 lb[80]{};
        i32 s = 0;
        pb_log_finish_1403ccb30(&s, pb_log_append_1403cd170(
            pb_log_begin_1403cc940(lb, 3, kClubEnumFile, 48), "CHECK failed: file != NULL: "));
        pb_log_dtor_1403cca70(lb);
    }
    u64 base = *w97_at<u64>(file, 96);
    for (i32 i = 0; i < 8; ++i) {
        g_w97g_ce_enums_14329c948[i] = base + static_cast<u64>(i) * 56u;
    }
    return g_w97g_ce_enums_14329c948[7];
}

// 0x141ED53E0 (392B) [IDA 0x141ED47E0]
void FriendsServiceMsgMergeFrom(W97gFriendsMsg* dst, const W97gFriendsMsg* src) {
    u8 lb[64];
    i32 s = 0;
    if (src == dst) {
        pb_log_finish_1403ccb30(&s, pb_log_append_1403cd170(
            pb_log_begin_1403cc940(lb, 3, kFriendsSvcFile, 4776), "CHECK failed: (&from) != (this): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (&src->ints == &dst->ints) {
        pb_log_finish_1403ccb30(&s, pb_log_append_1403cd170(
            pb_log_begin_1403cc940(lb, 3, kRepFieldFile, 733), "CHECK failed: (&other) != (this): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (src->ints.size > 0) {
        rpc_int_vec_reserve_1403d1020(&dst->ints, src->ints.size + dst->ints.size);
        w92_memmove_1404ffe30(dst->ints.data + dst->ints.size, src->ints.data, static_cast<std::size_t>(src->ints.size) * 4u);
        dst->ints.size += src->ints.size;
    }
    if (src->has_bits & 0xFFu) {
        if (src->has_bits & 1u) {
            void* sub = src->sub1 ? src->sub1 : *w97_at<void* const>(g_w97g_fr_def_14329c070, 24);
            w95p_um_ent_merge_141e3cda0(w97g_fr_mut1_141edbb60(dst), sub);
        }
        if (src->has_bits & 2u) {
            void* sub = src->sub2 ? src->sub2 : *w97_at<void* const>(g_w97g_fr_def_14329c070, 32);
            w95p_um_ent_merge_141e3cda0(w97g_fr_mut2_141edc580(dst), sub);
        }
    }
    pb_unknown_merge_from_142210620(&dst->unknown, &src->unknown);
}

// 0x141E3DA58 (392B) [IDA 0x141E3CE58]
void ProtobufAddDescEntityTypes() {
    if (g_w97g_et_once_14329afd8) return;
    g_w97g_et_once_14329afd8 = 1;
    pb_startup_checks_g(kEntityTypesFile, 109, 110);
    club_ban_init3_141f1b210();
    w97g_adddesc_et_dep2_141f108a0();
    pb_add_generated_file_142200b70(&g_w97g_et_file_1428945a0, 386);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/entity_types.proto", w97g_et_cb_141e3d360);
    u8* d1 = alloc_pb_hdr_g(40, kEntityTypesFile, 128, &g_w97g_et_vft1_142894348);
    if (d1) std::memset(d1 + 16, 0, 24);
    g_w97g_et_def1_14329af88 = d1;
    u8* d2 = alloc_pb_hdr_g(40, kEntityTypesFile, 129, g_w97g_et_vft2_1428943e0);
    if (d2) std::memset(d2 + 16, 0, 24);
    g_w97g_et_def2_14329af90 = d2;
    if (!g_w97g_et_def1_14329af88) ProtobufAddDescEntityTypes();
    *w97_at<void*>(d2, 24) = g_w97g_et_def1_14329af88;
    if (!g_w97g_et_def1_14329af88) ProtobufAddDescEntityTypes();
    *w97_at<void*>(d2, 32) = g_w97g_et_def1_14329af88;
    pb_atexit_reg_1403cd570(w97g_et_shutdown_141e3d3d0);
}

// 0x141DC5A28 (392B) [IDA 0x141DC4E28]
void ProtobufAddDescEventViewTypes() {
    if (g_w97g_ev_once_14329a200) return;
    g_w97g_ev_once_14329a200 = 1;
    pb_startup_checks_g(kEventViewFile, 113, 114);
    pb_add_generated_file_142200b70(&g_w97g_ev_file_142889160, 299);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/event_view_types.proto", w97g_ev_cb_141dc5310);
    u8* d1 = alloc_pb_hdr_g(48, kEventViewFile, 128, &g_w97g_ev_vft1_142888f70);
    if (d1) std::memset(d1 + 16, 0, 32);
    g_w97g_ev_def1_14329a1a8 = d1;
    u8* d2 = alloc_pb_hdr_g(40, kEventViewFile, 129, &g_w97g_ev_vft2_142889008);
    if (d2) std::memset(d2 + 16, 0, 24);
    g_w97g_ev_def2_14329a1b0 = d2;
    pb_atexit_reg_1403cd570(w97g_ev_shutdown_141dc5380);
}

// 0x141BC6913 (392B) [IDA 0x141BC5D13]
W97gClubFilter* ClubFilterSerialize(const u8* src, W97gClubFilter* dst) {
    w97g_club_clr_141dc66b0(dst);
    dst->has_bits |= 1u;
    dst->flag = src[0];
    const i32* ids = *w97_at<const i32* const>(src, 8);
    std::size_t count = *w97_at<const std::size_t>(src, 16);
    for (std::size_t i = 0; i < count; ++i) {
        u64 k = static_cast<u32>(ids[i]);
        u8 id_tmp[48]{};
        W97gHashNode* found = nullptr;
        if (g_w97g_id_buckets_142bcbe78) {
            u64 h = k ^ (k >> 33);
            h *= 0xFF51AFD7ED558CCDull;
            h ^= h >> 33;
            h *= 0xC4CEB9FE1A85EC53ull;
            h ^= h >> 33;
            u64 bucket = h & (g_w97g_id_cap_142bcbe70 - 1);
            for (W97gHashNode* n = static_cast<W97gHashNode*>(g_w97g_id_buckets_142bcbe78[bucket]); n; n = n->next) {
                if (n->key == static_cast<u32>(k)) { found = n; break; }
            }
        }
        if (found) w97g_id_copy_ctor_141d8fd70(id_tmp, found->data);
        else club_id_ctor_141d8fdc0(id_tmp);

        void* elem = nullptr;
        if (dst->ids.size < dst->ids.alloc) {
            elem = dst->ids.data[dst->ids.size++];
        } else {
            if (dst->ids.alloc == dst->ids.total) pb_rep_reserve_1403cdfb0(&dst->ids);
            void* m = Adapt_blz_alloc_tagged_14020a0e0(40, 11, kRepFieldFile, fnv1a_tail(kRepFieldFile), 364);
            elem = m ? club_id_ctor_141d8fdc0(m) : nullptr;
            dst->ids.data[dst->ids.size++] = elem;
            ++dst->ids.alloc;
        }
        club_id_copy_141d8ffa0(elem, id_tmp);
        club_id_dtor_141d8fe00(id_tmp);
    }
    const auto* src_ints = w97_at<const RpcIntVec>(src, 32);
    if (src_ints != &dst->ints) {
        dst->ints.size = 0;
        if (src_ints->size > 0) {
            rpc_int_vec_reserve_1403d1020(&dst->ints, src_ints->size);
            w92_memmove_1404ffe30(dst->ints.data, src_ints->data, static_cast<std::size_t>(src_ints->size) * 4u);
            dst->ints.size = src_ints->size;
        }
    }
    return dst;
}

// 0x1421FD6A0 (391B) [IDA 0x1421FCAA0]
PbSmallStr* PbFieldDefaultValueAsString(const W97gFieldDesc* field, PbSmallStr* out, u8 quote) {
    u8 lb[88];
    i32 s = 0;
    if (!field->has_default) {
        pb_log_finish_1403ccb30(&s, pb_log_append_1403cd170(pb_log_append_1403cd170(
            pb_log_begin_1403cc940(lb, 3, kDescCcFile, 1536),
            "CHECK failed: has_default_value(): "), "No default value"));
        pb_log_dtor_1403cca70(lb);
    }
    switch (field->type) {
    case 1: { double d; std::memcpy(&d, &field->def_val, sizeof(d)); w97g_fmt_dbl_14225a7e0(out, d); return out; }
    case 2: { float f; std::memcpy(&f, &field->def_val, sizeof(f)); w97g_fmt_flt_14225a8f0(out, f); return out; }
    case 3: case 16: case 18: w97g_fmt_i64_14225ab30(out, field->def_val); return out;
    case 4: case 6: w97g_fmt_u64_14225ab80(out, field->def_val); return out;
    case 5: case 15: case 17: pb_id_to_str_14225aa50(out, static_cast<u32>(field->def_val)); return out;
    case 7: case 13: w97g_fmt_u32_14225aaa0(out, static_cast<u32>(field->def_val)); return out;
    case 8: telemetry_str_from_cstr_140382be0(out, static_cast<u8>(field->def_val) ? "true" : "false"); return out;
    case 9: case 12: {
        const auto* str = reinterpret_cast<const PbStr*>(field->def_val);
        if (quote) {
            PbSmallStr tmp{};
            w95p_pb_escape_14225a4e0(reinterpret_cast<W95pSmallStr*>(&tmp), reinterpret_cast<const W95pSmallStr*>(str));
            std::size_t nl = tmp.len + 1;
            pb_str_reserve_1401feb10(&tmp, nl);
            if (tmp.len) w92_memmove_1404ffe30(tmp.data + 1, tmp.data, tmp.len);
            tmp.data[0] = '"';
            tmp.data[nl] = 0;
            tmp.len = nl;
            pb_str_append_140200290(&tmp, "\"", 1);
            bnl_cert_c_copy_14027d160(out, &tmp);
            if (static_cast<i64>(tmp.cap) >= 0) {
                w57a_SMemFree(tmp.data, g_w97g_str_tag_142be49a0, -6);
            }
        } else if (field->type == 12) {
            w95p_pb_escape_14225a4e0(reinterpret_cast<W95pSmallStr*>(out), reinterpret_cast<const W95pSmallStr*>(str));
        } else {
            pb_str_ctor_len_140200210(out, str->data, str->len);
        }
        return out;
    }
    case 14: {
        const auto* ep = *reinterpret_cast<const PbStr* const*>(field->def_val);
        pb_str_ctor_len_140200210(out, ep->data, ep->len);
        return out;
    }
    case 10: case 11:
        pb_log_finish_1403ccb30(&s, pb_log_append_1403cd170(
            pb_log_begin_1403cc940(lb, 2, kDescCcFile, 1574), "Messages can't have default values!"));
        pb_log_dtor_1403cca70(lb);
        break;
    default:
        break;
    }
    pb_log_finish_1403ccb30(&s, pb_log_append_1403cd170(
        pb_log_begin_1403cc940(lb, 3, kDescCcFile, 1577),
        "Can't get here: failed to get default value as string"));
    pb_log_dtor_1403cca70(lb);
    out->data = out->sso;
    out->len = 0;
    out->cap = 0x800000000000000Full;
    out->sso[0] = 0;
    return out;
}

// 0x141F00909 (391B) [IDA 0x141EFFD09]
void ProtobufAddDescReportService() {
    if (g_w97g_rep_once_14329c668) return;
    g_w97g_rep_once_14329c668 = 1;
    pb_startup_checks_g(kReportSvcFile, 110, 111);
    acct_add_desc_141dbcc00();
    w97g_adddesc_rep_dep2_141efd5f0();
    w95p_pb_d3_141e75910();
    pb_add_generated_file_142200b70(&g_w97g_rep_file_1428a8b40, 649);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/report_service.proto", w97g_rep_cb_141f00200);
    u8* d1 = alloc_pb_hdr_g(32, kReportSvcFile, 137, g_w97g_rep_vft1_1428a8960);
    if (d1) {
        *w97_at<u64>(d1, 16) = 0;
        *w97_at<u64>(d1, 24) = 0;
    }
    g_w97g_rep_def1_14329c618 = d1;
    u8* d2 = alloc_pb_hdr_g(40, kReportSvcFile, 138, &g_w97g_rep_vft2_1428a89f8);
    if (d2) std::memset(d2 + 16, 0, 24);
    g_w97g_rep_def2_14329c620 = d2;
    *reinterpret_cast<void**>(static_cast<u8*>(g_w97g_rep_def1_14329c618) + 24) = w97g_rep_unk1_141efc540();
    *reinterpret_cast<void**>(static_cast<u8*>(g_w97g_rep_def2_14329c620) + 24) = w95p_pb_attr_def_141dbb580();
    *reinterpret_cast<void**>(static_cast<u8*>(g_w97g_rep_def2_14329c620) + 32) = w97g_rep_unk3_141efc570();
    pb_atexit_reg_1403cd570(w97g_rep_shutdown_141f00270);
}

// 0x141F66050 (385B) [IDA 0x141F65450]
void CertBundleDownloaderTick(u8* self) {
    void* dl = *w97_at<void*>(self, 208);
    using TickFn = void (*)(void*);
    using CancelFn = void (*)(void*, u32);
    using NowFn = u64 (*)(void*);
    reinterpret_cast<TickFn>((*reinterpret_cast<void***>(dl))[6])(dl);

    u32* tok = w97_at<u32>(self, 160);
    i32 timeout_s = *w97_at<i32>(self, 164);
    if (!*tok || timeout_s < 0) return;

    u8* clk = self + 216;
    if (*clk & 1u) clk = reinterpret_cast<u8*>(*reinterpret_cast<u64*>(clk) & ~1ull);
    u64 elapsed = reinterpret_cast<NowFn>((*reinterpret_cast<void***>(clk))[1])(clk) - *w97_at<u64>(self, 176);
    if (elapsed < static_cast<u64>(static_cast<u32>(1000 * timeout_s))) return;

    reinterpret_cast<CancelFn>((*reinterpret_cast<void***>(dl))[5])(dl, *tok);
    *tok = 0;

    void* sink = aurora_log_sink_141e4fa70(nullptr);
    if (aurora_log_level_1403a9e90(sink) <= 1) {
        u32 mgr = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(mgr) <= 1 && aurora_get_log_mgr_141f2a110() != 0) {
            u8 buf[312]{};
            aurora_fs_log_begin_141f77780(buf, aurora_get_log_mgr_141f2a110(), sink, 1, kCertDlFile, 121);
            rpc_ostream_write_1402b0160(
                rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(rpc_ostream_write_1402b0160(buf + 160, "|", 1), "event", 5), "=", 1),
                "cert_bundle_download_timed_out", 30);
            W97gKvPair kv{"download_token", tok};
            w97g_log_kv_u32_141f64630(buf, &kv);
            aurora_fs_log_end_141f77960(buf);
        }
    }
}

// 0x141C5A3B0 (385B) [IDA 0x141C597B0]
void RealmListEnsureInitialized() {
    if (!g_w97g_realm_a_143254d38) g_w97g_realm_a_143254d38 = init_realm_list_node(26);
    if (!g_w97g_realm_b_143254d40) g_w97g_realm_b_143254d40 = init_realm_list_node(29);
}
