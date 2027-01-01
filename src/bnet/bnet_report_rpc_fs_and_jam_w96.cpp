#include "wow/bnet.h"
#include <cerrno>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr;
struct PbCodedInput;

static u32 w96a_fnv1a_tail(const char* s) {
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

static u32 w96a_fnv1a_full(const char* s) {
    u32 h = 0x811C9DC5u;
    for (; *s; ++s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
    }
    return h;
}

struct W96aSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W96aSmallStr) == 40, "W96aSmallStr size");

struct W96aWideStr {
    wchar_t* data;
    u64 len;
    u64 cap_flags;
    wchar_t inline_buf[8];
};
static_assert(sizeof(W96aWideStr) == 40, "W96aWideStr size");

struct W96aAttr {
    u8 pad00[16];
    u32 has_bits;
    u32 pad14;
    W96aSmallStr* name;
    u8 pad20[8];
    void* value;
};
static_assert(offsetof(W96aAttr, name) == 24, "W96aAttr::name");

struct W96aReportBody {
    u8 pad00[16];
    u32 has_bits;
    u32 pad14;
    W96aSmallStr* type;
    u8 attrs[48];
};
static_assert(offsetof(W96aReportBody, type) == 24, "W96aReportBody::type");
static_assert(offsetof(W96aReportBody, attrs) == 32, "W96aReportBody::attrs");

struct W96aReportReq {
    void** vtbl;
    u64 unk;
    u32 has_bits;
    u32 pad14;
    W96aReportBody* body;
};
static_assert(offsetof(W96aReportReq, body) == 24, "W96aReportReq::body");

struct W96aReportInput {
    u32 pad00;
    u8 target[4];
    W96aSmallStr note;
};

struct W96aAttrVal {
    u8 pad00[16];
    u32 has_bits;
    u32 pad14;
    u8 pad18[16];
    W96aSmallStr* str_val;
};
static_assert(offsetof(W96aAttrVal, str_val) == 40, "W96aAttrVal::str_val");

struct W96aCodedIn {
    u8 pad00[8];
    const u8* cur;
    const u8* end;
    i32 total_bytes;
    i32 pad1C;
    i32 last_tag;
    u8 at_end;
    u8 pad25[3];
    i32 buf_size;
    i32 recursion_or_limit;
};
static_assert(offsetof(W96aCodedIn, cur) == 8, "W96aCodedIn::cur");
static_assert(offsetof(W96aCodedIn, end) == 16, "W96aCodedIn::end");
static_assert(offsetof(W96aCodedIn, last_tag) == 32, "W96aCodedIn::last_tag");
static_assert(offsetof(W96aCodedIn, recursion_or_limit) == 44, "W96aCodedIn::recursion_or_limit");

struct W96aRpcHeader {
    void* vtbl;
    u8 unk_fields[8];
    u32 has_bits;
    u32 pad14;
    u32 service_id;
    u32 method_id;
    u64 size_or_obj;
    u32 token;
    u32 status;
    u64 timeout;
    void* error_info;
    W96aSmallStr* service_name;
    W96aSmallStr* client_id;
    u32 service_hash;
};
static_assert(offsetof(W96aRpcHeader, service_id) == 24, "W96aRpcHeader::service_id");
static_assert(offsetof(W96aRpcHeader, method_id) == 28, "W96aRpcHeader::method_id");
static_assert(offsetof(W96aRpcHeader, size_or_obj) == 32, "W96aRpcHeader::size_or_obj");
static_assert(offsetof(W96aRpcHeader, token) == 40, "W96aRpcHeader::token");
static_assert(offsetof(W96aRpcHeader, status) == 44, "W96aRpcHeader::status");
static_assert(offsetof(W96aRpcHeader, timeout) == 48, "W96aRpcHeader::timeout");
static_assert(offsetof(W96aRpcHeader, error_info) == 56, "W96aRpcHeader::error_info");
static_assert(offsetof(W96aRpcHeader, service_name) == 64, "W96aRpcHeader::service_name");
static_assert(offsetof(W96aRpcHeader, client_id) == 72, "W96aRpcHeader::client_id");
static_assert(offsetof(W96aRpcHeader, service_hash) == 80, "W96aRpcHeader::service_hash");

struct W96aPbDesc {
    void* vtbl;
    u64 mgr;
    void* f10;
    void* f18;
    void* f20;
    void* f28;
    u32 f30;
};

struct W96aDescRef {
    W96aSmallStr* name;
    u8 pad08[16];
    struct { u8 pad00[8]; W96aSmallStr* name; u8 pad10[25]; u8 is_empty; }* pkg;
    struct { u8 pad00[8]; W96aSmallStr* name; u8 pad10[25]; u8 is_empty; }* msg;
    void* opts;
};
static_assert(offsetof(W96aDescRef, pkg) == 24, "W96aDescRef::pkg");
static_assert(offsetof(W96aDescRef, msg) == 32, "W96aDescRef::msg");
static_assert(offsetof(W96aDescRef, opts) == 40, "W96aDescRef::opts");

struct W96aDescProto {
    u8 pad00[16];
    u32 has_bits;
    u32 pad14;
    W96aSmallStr* name;
    W96aSmallStr* type_name;
    W96aSmallStr* default_val;
    void* opts;
};
static_assert(offsetof(W96aDescProto, opts) == 48, "W96aDescProto::opts");

struct W96aLogKv {
    const char* key;
    const void* val;
};

struct W96aDisp {
    u64 cap;
    void* buckets;
    u64 count;
    float load_factor;
};
static_assert(sizeof(W96aDisp) == 32, "W96aDisp size");

struct W96aHandlerNode {
    void* vtbl;
    u64 key;
    u64 fn_storage[5];
};
static_assert(sizeof(W96aHandlerNode) == 56, "W96aHandlerNode size");

struct W96aHashNodeI32 {
    W96aHashNodeI32* next;
    u32 key;
};

struct W96aRegexVec {
    void** data;
    u64 count;
    u64 cap_flags;
};

struct W96aRegexNode {
    W96aRegexNode* next;
    W96aSmallStr key;
    W96aRegexVec items;
};
static_assert(sizeof(W96aRegexNode) == 72, "W96aRegexNode size");

struct W96aProfanityMap {
    u64 str_bucket_count;
    W96aRegexNode** str_buckets;
    u64 str_count;
    float load_factor;
    u32 pad1C;
    u64 id_bucket_count;
    W96aHashNodeI32** id_buckets;
    u64 id_count;
};
static_assert(offsetof(W96aProfanityMap, id_buckets) == 40, "W96aProfanityMap::id_buckets");
static_assert(offsetof(W96aProfanityMap, id_count) == 48, "W96aProfanityMap::id_count");

struct W96aJamObj {
    void* vtbl;
    void* f08;
    u64 f10;
    u64 f18;
};

struct W96aExtRep24 {
    void* a;
    void* b;
    u32 c;
};

struct W96aExtRep16 {
    void* a;
    void* b;
};

// ---- Externs (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern PbSmallStr* pb_str_append_140200290(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E90
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void atl_buf_mgr_ctor_140210770(void* p); // 0x140211370
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern void* aurora_fs_log_kv_141e4d630(void* buf, const void* kv); // 0x141E4E230
extern void* w96a_log_kv_int_141e4e490(void* buf, const W96aLogKv* kv); // 0x141E4E490
struct W95nKvPair;
extern void w95n_bgs_kv_str_141f63ed0(void* buf, const W95nKvPair* kv); // 0x141F63ED0
extern void* aurora_fs_log_filename_141f37c70(void* buf, const void* kv); // 0x141F38870
extern std::uint32_t pb_read_tag_fallback_1403cfb00(PbCodedInput* in); // 0x1403D0700
extern u8 w96a_pb_le32_1403d01e0(void* in, u32* out); // 0x1403D01E0
extern bool pb_read_varint32_fallback_1403cfd40(PbCodedInput* in, std::uint32_t* out); // 0x1403D0940
struct W95nCodedIn; struct W95nSmallStr; struct W95nKvPair;
extern u8 w95n_pb_v64_fb_1403d0a70(W95nCodedIn* in, u64* out); // 0x1403D0A70
extern u8 w95n_pb_read_str_1403d1ba0(W95nCodedIn* in, W95nSmallStr* out); // 0x1403D1BA0
extern u8 w95n_pb_valid_utf8_14221e430(const char* s, i32 len); // 0x14221E430
extern u8 w95n_pb_skip_14221deb0(W95nCodedIn* in, u32 tag, void* unk); // 0x14221DEB0
extern void* w96a_rpc_mut_err_141e756f0(W96aRpcHeader* h); // 0x141E756F0
extern u8 w96a_rpc_read_err_141e6de70(W96aCodedIn* in, void* err); // 0x141E6DE70
extern void w96a_rpt_req_init_141eff4a0(W96aReportReq* r); // 0x141EFF4A0
extern void w96a_rpt_req_dtor_141eff560(W96aReportReq* r); // 0x141EFF560
extern W96aReportBody* w96a_rpt_body_init_141ef6740(void* mem); // 0x141EF6740
extern void* presence_entity_ctor_141e3bbc0(void* mem); // 0x141E3C7C0
extern void w96a_rpt_ent_dtor_141e3c890(void* p); // 0x141E3C890
extern u8 w96a_rpt_ent_fill_141c07620(const void* src, void* ent); // 0x141C07620
extern W96aAttr* w96a_rpt_add_attr_141c176c0(void* attrs); // 0x141C176C0
extern W96aAttrVal* w96a_rpt_mut_val_141c12b50(W96aAttr* a); // 0x141C12B50
extern void* w96a_rpt_mut_ent_141c18bb0(W96aAttrVal* v); // 0x141C18BB0
extern void presence_entity_copy_141e3bf70(void* dst, const void* src); // 0x141E3CB70
extern void w95n_fr_hdr_140a55010(void* h); // 0x140A55010
extern u32 w95n_fr_seq_142541fd0(); // 0x142541FD0
extern u8 w95n_fr_send_141c52960(void* req, void* out); // 0x141C52960
extern void w90c_cal_scratch_commit_1409bc2d0(void* p); // 0x1409BCED0
extern void w95n_fr_out_dtor_1402bda90(void* p); // 0x1402BDA90
extern u8 w96a_utf8_to_utf16_141f79d90(const char* src, u64 len, W96aWideStr* out, i32 mode, u32 rep); // 0x141F79D90
extern void w96a_bytes_to_hex_141f7a3d0(const char* src, u64 len, W96aSmallStr* out); // 0x141F7A3D0
extern void w96a_cml_dep_141f12dc0(); // 0x141F12DC0
extern void w96a_cml_reg_141e98760(); // 0x141E98760
extern void w96a_cml_shut_141e988a0(); // 0x141E988A0
extern void* club_ban_dep1_141d905e0(); // 0x141D911E0
extern void* w96a_d_141df5ea0(); // 0x141DF5EA0
extern void* w96a_d_141deeff0(); // 0x141DEEFF0
extern void* w95p_pb_str_def_141dbb3a0(); // 0x141DBB3A0
extern void* w96a_d_141df5ff0(); // 0x141DF5FF0
extern void* w96a_d_141dd46b0(); // 0x141DD46B0
extern void* w96a_d_141e66770(); // 0x141E66770
extern void* w96a_desc_def_opts_14224a010(); // 0x14224A010
extern void* w96a_desc_opts_init_1422361b0(void* mem); // 0x1422361B0
extern void w96a_desc_opts_merge_14223b860(void* dst, const void* src); // 0x14223B860
extern void w96a_disp_cb0_141c13e40(); // 0x141C13E40
extern void w96a_disp_cb1_141c13ed0(); // 0x141C13ED0
extern void w96a_disp_cb2_141c140b0(); // 0x141C140B0
extern void*** w96a_disp_get_141bd4540(u64 mgr, const u64* key); // 0x141BD4540
extern void w96a_disp_reg_141c12ed0(u64 mgr, u64 key, void* fn); // 0x141C12ED0
extern u8 w96a_prof_read_141f77d20(u64 src, u64 flag, W96aSmallStr* out); // 0x141F77D20
extern void w96a_prof_init_141ef3880(void* p); // 0x141EF3880
extern void w96a_prof_dtor_141ef3970(void* p); // 0x141EF3970
extern u8 w96a_prof_parse_1403cf5f0(void* p, const W96aSmallStr* buf); // 0x1403CF5F0
extern void* w96a_regex_ctor_140427050(void* mem); // 0x140427050
extern void w96a_regex_compile_141f77460(void* rx, const char* pat, u32 flags, void* e1, void* e2); // 0x141F77460
extern void w96a_regex_opt_141f77a60(void* rx); // 0x141F77A60
extern void w96a_prof_rehash_141c15cb0(W96aProfanityMap* m, u64 cap); // 0x141C15CB0
extern void aurora_hash_str_1404e9710(std::uint64_t* out, const void* data, std::uint64_t len, std::uint64_t seed); // 0x1404EA310
extern W96aRegexNode** w96a_prof_find_140383560(W96aProfanityMap* m, W96aRegexNode** bucket, const W96aSmallStr* key); // 0x140383560
extern void w96a_ext_destroy_1422206a0(); // 0x1422206A0

extern W96aSmallStr* g_w96a_pb_empty; // 0x142CB1008
extern u8 g_w96a_cml_init; // 0x14329C6F0
extern u8 g_w96a_cml_desc[]; // 0x14289E370
extern void* g_w96a_cml_vt[8]; // 0x14289DD38
extern W96aPbDesc* g_w96a_cml_d[8]; // 0x14329C610
extern void* g_w96a_jam_vt[8]; // 0x14278DE38
extern void* g_w96a_disp_fn_vt; // 0x14275F1A0
extern void* g_w96a_disp_vt0; // 0x142837118
extern void* g_w96a_disp_vt1; // 0x142837128
extern void* g_w96a_disp_vt2; // 0x142837148
extern W96aExtRep24* g_w96a_ext24[2]; // 0x1432F8998
extern W96aExtRep16* g_w96a_ext16[7]; // 0x1432F8960

static W96aSmallStr* w96a_alloc_empty_pb_str(const char* file, i32 line) {
    auto* s = static_cast<W96aSmallStr*>(at_smem_alloc(sizeof(W96aSmallStr), 11, file, w96a_fnv1a_tail(file + 1), line));
    if (!s) return nullptr;
    s->data = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000FULL;
    s->inline_buf[0] = '\0';
    return s;
}

static void w96a_assign_lit(W96aSmallStr* s, const char* lit, u64 n) {
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(s), n);
    w92_memmove_1404ffe30(s->data, lit, n);
    s->data[n] = '\0';
    s->len = n;
}

// 0x141C177B0 (1437B)
u8 ReportSendHarassment(void*, const W96aReportInput* in) {
    const char* rsvc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\report_service.pb.h";
    const char* rtyp = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\report_types.pb.h";
    const char* atyp = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\attribute_types.pb.h";
    W96aReportReq req{};
    w96a_rpt_req_init_141eff4a0(&req);
    req.has_bits |= 1u;
    if (!req.body) {
        void* m = at_smem_alloc(88, 11, rsvc, w96a_fnv1a_tail(rsvc + 1), 251);
        req.body = m ? w96a_rpt_body_init_141ef6740(m) : nullptr;
    }
    req.body->has_bits |= 1u;
    if (req.body->type == g_w96a_pb_empty) req.body->type = w96a_alloc_empty_pb_str(rtyp, 2218);
    w96a_assign_lit(req.body->type, "harassment", 10);
    u8 ent[48]{};
    presence_entity_ctor_141e3bbc0(ent);
    u8 ok = 0;
    if (w96a_rpt_ent_fill_141c07620(in->target, ent)) {
        W96aAttr* a0 = w96a_rpt_add_attr_141c176c0(req.body->attrs);
        a0->has_bits |= 1u;
        if (a0->name == g_w96a_pb_empty) a0->name = w96a_alloc_empty_pb_str(atyp, 947);
        w96a_assign_lit(a0->name, "TargetAccountId", 15);
        W96aAttrVal* v0 = w96a_rpt_mut_val_141c12b50(a0);
        presence_entity_copy_141e3bf70(w96a_rpt_mut_ent_141c18bb0(v0), ent);
        if (in->note.len) {
            W96aAttr* a1 = w96a_rpt_add_attr_141c176c0(req.body->attrs);
            a1->has_bits |= 1u;
            if (a1->name == g_w96a_pb_empty) a1->name = w96a_alloc_empty_pb_str(atyp, 947);
            w96a_assign_lit(a1->name, "ComplaintNote", 13);
            W96aAttrVal* v1 = w96a_rpt_mut_val_141c12b50(a1);
            v1->has_bits |= 8u;
            if (v1->str_val == g_w96a_pb_empty) v1->str_val = w96a_alloc_empty_pb_str(atyp, 566);
            if (v1->str_val != &in->note) tact_str_assign_140200320(v1->str_val, in->note.data, in->note.len);
        }
        using ReadyFn = u8 (*)(void*);
        if (reinterpret_cast<ReadyFn>(req.vtbl[4])(&req)) {
            struct { u8 pad[32]; u64 tag; i32 seq; } hdr{};
            w95n_fr_hdr_140a55010(&hdr);
            hdr.tag = 0x7CAF61C900000001ULL;
            hdr.seq = static_cast<i32>(w95n_fr_seq_142541fd0());
            u8 out[56]{};
            if (w95n_fr_send_141c52960(&req, out)) {
                w90c_cal_scratch_commit_1409bc2d0(&hdr);
                ok = 1;
            }
            w95n_fr_out_dtor_1402bda90(out);
        }
    }
    w96a_rpt_ent_dtor_141e3c890(ent);
    w96a_rpt_req_dtor_141eff560(&req);
    return ok;
}

// 0x141E72D40 (1336B)
u8 BgsRpcHeaderMergePartialFromCodedStream(W96aRpcHeader* self, W96aCodedIn* in) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\rpc_types.pb.h";
    auto read_v32 = [&](u32* out) -> bool {
        if (in->cur < in->end && *in->cur < 0x80u) { *out = *in->cur++; return true; }
        return pb_read_varint32_fallback_1403cfd40(reinterpret_cast<PbCodedInput*>(in), out) != 0;
    };
    auto read_v64 = [&](u64* out) -> bool {
        if (in->cur < in->end && *in->cur < 0x80u) { *out = *in->cur++; return true; }
        return w95n_pb_v64_fb_1403d0a70(reinterpret_cast<W95nCodedIn*>(in), out) != 0;
    };
    auto read_str_field = [&](W96aSmallStr*& slot, i32 line, u32 bit) -> bool {
        self->has_bits |= bit;
        if (slot == g_w96a_pb_empty) slot = w96a_alloc_empty_pb_str(file, line);
        return w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(in), reinterpret_cast<W95nSmallStr*>(slot)) && w95n_pb_valid_utf8_14221e430(slot->data, static_cast<i32>(slot->len));
    };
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
                if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(in), tag, self->unk_fields)) return 0;
                continue;
            }
        }
        switch (tag >> 3) {
        case 1:
            if (tag != 13 || !w96a_pb_le32_1403d01e0(in, &self->service_id)) return (tag == 13) ? 0 : (w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(in), tag, self->unk_fields));
            self->has_bits |= 1u;
            if (in->cur >= in->end || *in->cur != 16) continue;
            ++in->cur;
            [[fallthrough]];
        case 2:
            if (tag != 16) { if ((tag >> 3) == 2) return w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(in), tag, self->unk_fields); }
            if (!read_v32(&self->method_id)) return 0;
            self->has_bits |= 2u;
            if (in->cur >= in->end || *in->cur != 24) continue;
            ++in->cur;
            [[fallthrough]];
        case 3:
            if (!read_v32(&self->token)) return 0;
            self->has_bits |= 4u;
            if (in->cur >= in->end || *in->cur != 32) continue;
            ++in->cur;
            [[fallthrough]];
        case 4:
            if (!read_v64(&self->size_or_obj)) return 0;
            self->has_bits |= 8u;
            if (in->cur >= in->end || *in->cur != 40) continue;
            ++in->cur;
            [[fallthrough]];
        case 5:
            if (!read_v32(&self->status)) return 0;
            self->has_bits |= 0x10u;
            if (in->cur >= in->end || *in->cur != 48) continue;
            ++in->cur;
            [[fallthrough]];
        case 6:
            if (!read_v32(&self->service_hash)) return 0;
            self->has_bits |= 0x20u;
            if (in->cur >= in->end || *in->cur != 56) continue;
            ++in->cur;
            [[fallthrough]];
        case 7:
            if (!read_v64(&self->timeout)) return 0;
            self->has_bits |= 0x40u;
            if (in->cur >= in->end || *in->cur != 66) continue;
            ++in->cur;
            [[fallthrough]];
        case 8:
            if (!w96a_rpc_read_err_141e6de70(in, w96a_rpc_mut_err_141e756f0(self))) return 0;
            if (in->cur >= in->end || *in->cur != 74) continue;
            ++in->cur;
            [[fallthrough]];
        case 9:
            if (!read_str_field(self->service_name, 2673, 0x100u)) return 0;
            if (in->cur >= in->end || *in->cur != 90) continue;
            ++in->cur;
            [[fallthrough]];
        case 11:
            if (!read_str_field(self->client_id, 2749, 0x200u)) return 0;
            if (in->cur == in->end && !in->recursion_or_limit && in->total_bytes == in->buf_size) {
                in->last_tag = 0;
                in->at_end = 1;
                return 1;
            }
            continue;
        default:
            if (!tag || (tag & 7u) == 4u) return 1;
            if (!w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(in), tag, self->unk_fields)) return 0;
            continue;
        }
    }
}

// 0x141F705D0 (1218B)
u8 AuroraFilesystemSaveFile(const W96aSmallStr* path, const void* data, std::size_t size, u8 append) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\storage\\filesystem\\platform_win32\\filesystem.cpp";
    W96aWideStr wide{};
    wide.data = wide.inline_buf;
    wide.cap_flags = 0x800000000000000FULL;
    if (!w96a_utf8_to_utf16_141f79d90(path->data, path->len, &wide, 1, 65533)) {
        W96aSmallStr hex{};
        hex.data = hex.inline_buf;
        hex.cap_flags = 0x800000000000000FULL;
        w96a_bytes_to_hex_141f7a3d0(path->data, path->len, &hex);
        void* sink = aurora_log_sink_141e4fa70(nullptr);
        if (aurora_log_level_1403a9e90(sink) <= 1) {
            u32 cat = aurora_get_log_mgr_141f2a110();
            if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
                u8 buf[304]{};
                aurora_fs_log_begin_141f77780(buf, cat, sink, 1, file, 68);
                W96aLogKv k0{"event", "cannot_convert_to_unicode"};
                W96aLogKv k1{"method", "filesystem::detail::SaveFile"};
                W96aLogKv k2{"filename_in_hex", &hex};
                w95n_bgs_kv_str_141f63ed0(aurora_fs_log_kv_141e4d630(aurora_fs_log_kv_141e4d630(buf, &k0), &k1), reinterpret_cast<const W95nKvPair*>(&k2));
                aurora_fs_log_end_141f77960(buf);
            }
        }
        if (static_cast<i64>(hex.cap_flags) >= 0) w57a_SMemFree(hex.data, ".D", -6);
        if (static_cast<i64>(wide.cap_flags) >= 0) w57a_SMemFree(wide.data, "._W", -6);
        return 0;
    }
    FILE* fp = nullptr;
    if (_wfopen_s(&fp, wide.data, append ? L"ab" : L"wb") != 0) {
        void* sink = aurora_log_sink_141e4fa70(nullptr);
        if (aurora_log_level_1403a9e90(sink) <= 1) {
            u32 cat = aurora_get_log_mgr_141f2a110();
            if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
                u8 buf[304]{};
                aurora_fs_log_begin_141f77780(buf, cat, sink, 1, file, 81);
                W96aLogKv k0{"event", "failed_to_open_file"};
                W96aLogKv k1{"method", "filesystem::detail::SaveFile"};
                W96aLogKv k2{"filename", path};
                W96aLogKv k3{"error", reinterpret_cast<const void*>(static_cast<std::uintptr_t>(errno))};
                w96a_log_kv_int_141e4e490(aurora_fs_log_filename_141f37c70(aurora_fs_log_kv_141e4d630(aurora_fs_log_kv_141e4d630(buf, &k0), &k1), &k2), &k3);
                aurora_fs_log_end_141f77960(buf);
            }
        }
        if (static_cast<i64>(wide.cap_flags) >= 0) w57a_SMemFree(wide.data, "._W", -6);
        return 0;
    }
    u8 ok = 1;
    if (std::fwrite(data, 1, size, fp) < size && std::ferror(fp)) {
        void* sink = aurora_log_sink_141e4fa70(nullptr);
        if (aurora_log_level_1403a9e90(sink) <= 1) {
            u32 cat = aurora_get_log_mgr_141f2a110();
            if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
                u8 buf[304]{};
                aurora_fs_log_begin_141f77780(buf, cat, sink, 1, file, 92);
                void* os = buf + 160;
                rpc_ostream_write_1402b0160(os, "|", 1);
                rpc_ostream_write_1402b0160(os, "event", 5);
                rpc_ostream_write_1402b0160(os, "=", 1);
                rpc_ostream_write_1402b0160(os, "failed_to_write_to_file", 23);
                W96aLogKv k1{"method", "filesystem::detail::SaveFile"};
                W96aLogKv k2{"filename", path};
                W96aLogKv k3{"error", reinterpret_cast<const void*>(static_cast<std::uintptr_t>(errno))};
                w96a_log_kv_int_141e4e490(aurora_fs_log_filename_141f37c70(aurora_fs_log_kv_141e4d630(buf, &k1), &k2), &k3);
                aurora_fs_log_end_141f77960(buf);
            }
        }
        ok = 0;
    }
    std::fclose(fp);
    if (static_cast<i64>(wide.cap_flags) >= 0) w57a_SMemFree(wide.data, "._W", -6);
    return ok;
}

// 0x141E97B09 (1079B)
void PbClubMembershipListenerAddDesc() {
    if (g_w96a_cml_init) return;
    g_w96a_cml_init = 1;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\club_membership_listener.pb.cc";
    u8 lb[64]{};
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 253), "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_begin_1403cc940(lb, 3, file, 254), "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    w96a_cml_dep_141f12dc0();
    pb_add_generated_file_142200b70(g_w96a_cml_desc, 2508);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/club_membership_listener.proto", &w96a_cml_reg_141e98760);
    const u64 sizes[8] = {40, 56, 40, 48, 40, 40, 40, 40};
    for (i32 i = 0; i < 8; ++i) {
        auto* d = static_cast<W96aPbDesc*>(at_smem_alloc(sizes[i], 11, file, w96a_fnv1a_tail(file + 1), 324 + i));
        if (d) { w93_memset_140500610(d, 0, sizes[i]); d->vtbl = &g_w96a_cml_vt[i]; atl_buf_mgr_ctor_140210770(&d->mgr); }
        g_w96a_cml_d[i] = d;
    }
    g_w96a_cml_d[0]->f18 = club_ban_dep1_141d905e0(); g_w96a_cml_d[0]->f20 = w96a_d_141df5ea0();
    g_w96a_cml_d[1]->f18 = club_ban_dep1_141d905e0(); g_w96a_cml_d[1]->f20 = club_ban_dep1_141d905e0();
    g_w96a_cml_d[2]->f18 = club_ban_dep1_141d905e0(); g_w96a_cml_d[2]->f20 = w96a_d_141deeff0();
    g_w96a_cml_d[3]->f18 = club_ban_dep1_141d905e0();
    g_w96a_cml_d[4]->f18 = w95p_pb_str_def_141dbb3a0(); g_w96a_cml_d[4]->f20 = w96a_d_141df5ff0();
    g_w96a_cml_d[5]->f18 = club_ban_dep1_141d905e0(); g_w96a_cml_d[5]->f20 = w96a_d_141dd46b0();
    g_w96a_cml_d[6]->f18 = w95p_pb_str_def_141dbb3a0(); g_w96a_cml_d[6]->f20 = w96a_d_141e66770();
    g_w96a_cml_d[7]->f18 = w95p_pb_str_def_141dbb3a0();
    pb_atexit_reg_1403cd570(&w96a_cml_shut_141e988a0);
}

// 0x1421F7760 (1010B)
void PbDescriptorCopyTypeName(const W96aDescRef* src, W96aDescProto* dst) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\descriptor.pb.h";
    dst->has_bits |= 1u;
    if (dst->name == g_w96a_pb_empty) dst->name = w96a_alloc_empty_pb_str(file, 4747);
    if (dst->name != src->name) tact_str_assign_140200320(dst->name, src->name->data, src->name->len);
    if (!src->pkg->is_empty) {
        dst->has_bits |= 2u;
        if (dst->type_name == g_w96a_pb_empty) dst->type_name = w96a_alloc_empty_pb_str(file, 4831);
        w96a_assign_lit(dst->type_name, ".", 1);
    }
    dst->has_bits |= 2u;
    if (dst->type_name == g_w96a_pb_empty) dst->type_name = w96a_alloc_empty_pb_str(file, 4847);
    pb_str_append_140200290(reinterpret_cast<PbSmallStr*>(dst->type_name), src->pkg->name->data, src->pkg->name->len);
    if (!src->msg->is_empty) {
        dst->has_bits |= 4u;
        if (dst->default_val == g_w96a_pb_empty) dst->default_val = w96a_alloc_empty_pb_str(file, 4907);
        w96a_assign_lit(dst->default_val, ".", 1);
    }
    dst->has_bits |= 4u;
    if (dst->default_val == g_w96a_pb_empty) dst->default_val = w96a_alloc_empty_pb_str(file, 4923);
    pb_str_append_140200290(reinterpret_cast<PbSmallStr*>(dst->default_val), src->msg->name->data, src->msg->name->len);
    if (src->opts != w96a_desc_def_opts_14224a010()) {
        dst->has_bits |= 8u;
        if (!dst->opts) {
            void* m = at_smem_alloc(96, 11, file, w96a_fnv1a_tail(file + 1), 4972);
            dst->opts = m ? w96a_desc_opts_init_1422361b0(m) : nullptr;
        }
        w96a_desc_opts_merge_14223b860(dst->opts, src->opts);
    }
}

// 0x140AAADE0 (924B)
W96aJamObj* JamRealmListFactoryCreate(i32 opcode) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build\\src\\JamClientAutoCode\\JamJSONRealmList.cpp";
    u32 h = w96a_fnv1a_tail(file + 1);
    switch (opcode) {
    case 15030: {
        auto* p = static_cast<W96aJamObj*>(w57a_AllocTagged(112, 3, file, h, 82, 0));
        p->vtbl = &g_w96a_jam_vt[0]; p->f08 = &p->f18 + 1; p->f10 = 0; p->f18 = 0x800000000000000AULL; return p;
    }
    case 15031: {
        auto* p = static_cast<W96aJamObj*>(w57a_AllocTagged(24, 3, file, h, 83, 0));
        p->vtbl = &g_w96a_jam_vt[1]; p->f08 = &p->f10; return p;
    }
    case 15032:
    case 15033:
    case 15034: {
        auto* p = static_cast<W96aJamObj*>(w57a_AllocTagged(32, 3, file, h, 84 + (opcode - 15032), 0));
        p->vtbl = &g_w96a_jam_vt[2 + (opcode - 15032)]; p->f08 = nullptr; p->f10 = 0; p->f18 = 0; return p;
    }
    case 15035: {
        auto* p = static_cast<W96aJamObj*>(w57a_AllocTagged(32, 3, file, h, 87, 0));
        p->vtbl = &g_w96a_jam_vt[5]; p->f08 = &p->f10; return p;
    }
    case 15036: {
        auto* p = static_cast<W96aJamObj*>(w57a_AllocTagged(296, 3, file, h, 88, 0));
        p->vtbl = &g_w96a_jam_vt[6]; return p;
    }
    case 15037: {
        auto* p = static_cast<W96aJamObj*>(w57a_AllocTagged(32, 3, file, h, 89, 0));
        p->vtbl = &g_w96a_jam_vt[7]; p->f08 = nullptr; p->f10 = 0; p->f18 = 0; return p;
    }
    default:
        return nullptr;
    }
}

// 0x141C184C0 (912B)
u8 ReportSendSpam(void*, const W96aReportInput* in) {
    const char* rsvc = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\report_service.pb.h";
    const char* rtyp = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\report_types.pb.h";
    const char* atyp = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\attribute_types.pb.h";
    W96aReportReq req{};
    w96a_rpt_req_init_141eff4a0(&req);
    req.has_bits |= 1u;
    if (!req.body) {
        void* m = at_smem_alloc(88, 11, rsvc, w96a_fnv1a_tail(rsvc + 1), 251);
        req.body = m ? w96a_rpt_body_init_141ef6740(m) : nullptr;
    }
    req.body->has_bits |= 1u;
    if (req.body->type == g_w96a_pb_empty) req.body->type = w96a_alloc_empty_pb_str(rtyp, 2218);
    w96a_assign_lit(req.body->type, "spam", 4);
    u8 ent[48]{};
    presence_entity_ctor_141e3bbc0(ent);
    u8 ok = 0;
    if (w96a_rpt_ent_fill_141c07620(in->target, ent)) {
        W96aAttr* a0 = w96a_rpt_add_attr_141c176c0(req.body->attrs);
        a0->has_bits |= 1u;
        if (a0->name == g_w96a_pb_empty) a0->name = w96a_alloc_empty_pb_str(atyp, 947);
        w96a_assign_lit(a0->name, "TargetAccountId", 15);
        W96aAttrVal* v0 = w96a_rpt_mut_val_141c12b50(a0);
        presence_entity_copy_141e3bf70(w96a_rpt_mut_ent_141c18bb0(v0), ent);
        using ReadyFn = u8 (*)(void*);
        if (reinterpret_cast<ReadyFn>(req.vtbl[4])(&req)) {
            struct { u8 pad[32]; u64 tag; i32 seq; } hdr{};
            w95n_fr_hdr_140a55010(&hdr);
            hdr.tag = 0x7CAF61C900000001ULL;
            hdr.seq = static_cast<i32>(w95n_fr_seq_142541fd0());
            u8 out[56]{};
            if (w95n_fr_send_141c52960(&req, out)) {
                w90c_cal_scratch_commit_1409bc2d0(&hdr);
                ok = 1;
            }
            w95n_fr_out_dtor_1402bda90(out);
        }
    }
    w96a_rpt_ent_dtor_141e3c890(ent);
    w96a_rpt_req_dtor_141eff560(&req);
    return ok;
}

// 0x141C13180 (911B)
W96aDisp* AuroraDispatcherRegisterHandlers(W96aDisp* self, u64 mgr) {
    using SizeFn = void (*)(void*, u64*);
    using MoveFn = void (*)(void*, void*);
    using DtorFn = void (*)(void*, u64);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraDispatcher.h";
    self->cap = 8;
    self->buckets = nullptr;
    self->count = 0;
    self->load_factor = 1.0f;
    auto bind_one = [&](u64 key, void* vt, void* fn) {
        u64 tmp[5]{reinterpret_cast<u64>(&g_w96a_disp_fn_vt), reinterpret_cast<u64>(fn), 0, reinterpret_cast<u64>(self), 0};
        auto* node = static_cast<W96aHandlerNode*>(w57a_AllocTagged(56, 25, file, w96a_fnv1a_tail(file + 1), 295, 0));
        node->vtbl = vt;
        node->key = key;
        node->fn_storage[0] = 1;
        u64 sz[3]{};
        reinterpret_cast<SizeFn>((*reinterpret_cast<void***>(tmp))[2])(tmp, sz);
        void* dst = (static_cast<u8>(sz[2]) && sz[0] <= 40 && sz[1] <= 8) ? node->fn_storage : w57a_AllocTagged(sz[0], 11, nullptr, 0, -6, 0);
        if (dst != node->fn_storage) node->fn_storage[0] = reinterpret_cast<u64>(dst) | 1ULL;
        reinterpret_cast<MoveFn>((*reinterpret_cast<void***>(tmp))[4])(tmp, dst);
        void*** slot = w96a_disp_get_141bd4540(mgr, &key);
        void** old = *slot;
        *slot = reinterpret_cast<void**>(node);
        if (old) reinterpret_cast<DtorFn>(old[0])(old, 1);
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(tmp))[0])(tmp, 0);
    };
    bind_one(0xBC872C2280000001ULL, &g_w96a_disp_vt0, reinterpret_cast<void*>(&w96a_disp_cb0_141c13e40));
    bind_one(0xBC872C2280000002ULL, &g_w96a_disp_vt1, reinterpret_cast<void*>(&w96a_disp_cb1_141c13ed0));
    u64 tmp2[5]{reinterpret_cast<u64>(&g_w96a_disp_vt2), reinterpret_cast<u64>(&w96a_disp_cb2_141c140b0), 0, reinterpret_cast<u64>(self), 0};
    w96a_disp_reg_141c12ed0(mgr, 0x3E19268A00000001ULL, tmp2);
    reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(tmp2))[0])(tmp2, 0);
    return self;
}

// 0x141C1570E (884B)
void AuroraProfanityReloadFilter(W96aProfanityMap* self, u64, i32 clear_only, const u8* meta, u64* req_ptr) {
    using RelFn = void (*)(void*, u64);
    auto release_req = [&]() {
        u64 r = *req_ptr;
        if (r && _InterlockedExchangeAdd(reinterpret_cast<long*>(r + 8), -1) == 1) {
            reinterpret_cast<RelFn>((*reinterpret_cast<void***>(r))[0])(reinterpret_cast<void*>(r), 1);
        }
    };
    if (!self->id_buckets) { release_req(); return; }
    u32 id = 0; std::memcpy(&id, meta + 24, 4);
    u64 h = 0xFF51AFD7ED558CCDULL * id; h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL; h ^= h >> 33;
    u64 bidx = (self->id_bucket_count - 1) & h;
    W96aHashNodeI32** prev = &self->id_buckets[bidx];
    W96aHashNodeI32* cur = *prev;
    while (cur && cur->key != id) { prev = &cur->next; cur = cur->next; }
    if (!cur) { release_req(); return; }
    W96aHashNodeI32* next = cur->next;
    w57a_SMemFree(cur, ".?AU?$chained_hash_node@I@blz@@", -6);
    *prev = next;
    --self->id_count;
    if (clear_only) { release_req(); return; }
    W96aSmallStr raw{};
    raw.data = raw.inline_buf; raw.cap_flags = 0x800000000000000FULL;
    if (w96a_prof_read_141f77d20(*req_ptr + 16, 1, &raw)) {
        struct { u8 pad[24]; W96aSmallStr*** entries; i32 count; } parsed{};
        w96a_prof_init_141ef3880(&parsed);
        if (w96a_prof_parse_1403cf5f0(&parsed, &raw)) {
            const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowBattleNet\\AuroraProfanity.cpp";
            for (i32 i = 0; i < parsed.count; ++i) {
                W96aSmallStr** item = parsed.entries[i];
                W96aSmallStr* lang = item[3];
                W96aSmallStr* pat = item[4];
                void* mem = w57a_AllocTagged(16, 25, file, w96a_fnv1a_tail(file + 1), 138, 0);
                void* rx = w96a_regex_ctor_140427050(mem);
                u8 e1 = 0, e2 = 0;
                w96a_regex_compile_141f77460(rx, pat->data, 2561, &e1, &e2);
                w96a_regex_opt_141f77a60(rx);
                if (!self->str_buckets) w96a_prof_rehash_141c15cb0(self, self->str_bucket_count);
                u64 sh[3]{};
                aurora_hash_str_1404e9710(sh, lang->data, lang->len, 0);
                W96aRegexNode** bucket = &self->str_buckets[sh[0] & (self->str_bucket_count - 1)];
                W96aRegexNode* node = *w96a_prof_find_140383560(self, bucket, lang);
                if (!node) {
                    const char* ntag = ".?AU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V?$vector@PEAVRegEx@bgs@@V?$allocator@PEAVRegEx@bgs@@@blz@@@2@@blz@@@blz@@";
                    node = static_cast<W96aRegexNode*>(w57a_AllocTagged(sizeof(W96aRegexNode), 11, ntag, w96a_fnv1a_full(ntag), -6, 0));
                    if (node) {
                        node->next = *bucket;
                        pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&node->key), lang->data, lang->len);
                        node->items = {};
                    }
                    *bucket = node;
                    if (static_cast<float>(++self->str_count) / static_cast<float>(self->str_bucket_count) > self->load_factor) {
                        w96a_prof_rehash_141c15cb0(self, self->str_bucket_count * 2);
                    }
                }
                u64 cap = node->items.cap_flags & 0x7FFFFFFFFFFFFFFFULL;
                if (node->items.count == cap) {
                    u64 grow = (node->items.cap_flags >> 1) & 0x3FFFFFFFFFFFFFFFULL;
                    u64 next_cap = cap + (grow ? grow : 1);
                    const char* vtag = ".PEAVRegEx@bgs@@";
                    auto** arr = static_cast<void**>(w57a_AllocTagged(next_cap * 8, 11, vtag, w96a_fnv1a_full(vtag), -6, 0));
                    for (u64 j = 0; j < node->items.count; ++j) arr[j] = node->items.data[j];
                    if (static_cast<i64>(node->items.cap_flags) >= 0) w57a_SMemFree(node->items.data, vtag, -6);
                    node->items.data = arr;
                    node->items.cap_flags = next_cap;
                }
                node->items.data[node->items.count++] = rx;
            }
        }
        w96a_prof_dtor_141ef3970(&parsed);
    }
    if (static_cast<i64>(raw.cap_flags) >= 0) w57a_SMemFree(raw.data, ".D", -6);
    release_req();
}

// 0x1422218C4 (865B)
void PbExtensionSetInitDefaultRepeatedFields() {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\extension_set.cc";
    u32 h = w96a_fnv1a_tail(file + 1);
    for (i32 i = 0; i < 2; ++i) {
        auto* p = static_cast<W96aExtRep24*>(at_smem_alloc(24, 11, file, h, 1633 + i * 2));
        if (p) { p->a = nullptr; p->b = nullptr; p->c = 0; }
        g_w96a_ext24[i] = p;
    }
    for (i32 i = 0; i < 7; ++i) {
        auto* p = static_cast<W96aExtRep16*>(at_smem_alloc(16, 11, file, h, 1637 + i * 2));
        if (p) { p->a = nullptr; p->b = nullptr; }
        g_w96a_ext16[i] = p;
    }
    pb_atexit_reg_1403cd570(&w96a_ext_destroy_1422206a0);
}
