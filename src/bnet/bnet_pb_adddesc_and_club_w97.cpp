// Wave 97 File 2: bnet club requests, repeated_field helpers, protobuf AddDesc, and presence update.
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

static constexpr const char* kClubReqFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_request.pb.h";
static constexpr const char* kAcctSvcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\account_service.pb.cc";
static constexpr const char* kRepFieldFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
static constexpr const char* kUserMgrTypesFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\user_manager_types.pb.cc";
static constexpr const char* kPresListenerFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\presence_listener.pb.cc";
static constexpr const char* kPresSvcFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\presence_service.pb.h";
static constexpr const char* kPresTypesFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\presence_types.pb.h";

inline u32 fnv1a_tail(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct PbStr {
    const char* data;
    std::size_t len;
};

struct UnknownFieldSet {
    u8 opaque[8];
};

struct W97bCbSlot {
    void* vtbl;
    u8 payload[8];
    u8 pad[24];
};

struct W97bPresCb {
    u64 vtbl;
    u64 pad0[2];
    u64 pad1[2];
};

struct W97bClubReq {
    u8 hdr[16];
    u32 has_bits;
    u32 pad14;
    void* club_id;
    u64 member_id;
    void* opt_msg;
};
static_assert(offsetof(W97bClubReq, has_bits) == 16, "W97bClubReq::has_bits");
static_assert(offsetof(W97bClubReq, club_id) == 24, "W97bClubReq::club_id");
static_assert(offsetof(W97bClubReq, member_id) == 32, "W97bClubReq::member_id");
static_assert(offsetof(W97bClubReq, opt_msg) == 40, "W97bClubReq::opt_msg");

struct W97bRepPtr {
    void** elements;
    i32 current_size;
    i32 allocated_size;
    i32 total_size;
    i32 pad;
};

struct W97bAcctMsg {
    u8 hdr[8];
    UnknownFieldSet unknown;
    u32 has_bits;
    u32 pad;
    void* opt_sub;
    W97bRepPtr rep_str;
    u8 flag;
};
static_assert(offsetof(W97bAcctMsg, has_bits) == 16, "W97bAcctMsg::has_bits");
static_assert(offsetof(W97bAcctMsg, opt_sub) == 24, "W97bAcctMsg::opt_sub");
static_assert(offsetof(W97bAcctMsg, rep_str) == 32, "W97bAcctMsg::rep_str");
static_assert(offsetof(W97bAcctMsg, flag) == 56, "W97bAcctMsg::flag");

struct W97bFloatRep {
    float* data;
    i32 current_size;
    i32 total_size;
};

struct W97bFieldDesc {
    u8 pad0[40];
    i32 number;
    i32 type;
    i32 label;
    u8 is_ext;
    u8 pad35[11];
    const void* containing_type;
    u8 pad48[40];
    const u8* file_opts;
};
static_assert(offsetof(W97bFieldDesc, number) == 40, "number");
static_assert(offsetof(W97bFieldDesc, type) == 44, "type");
static_assert(offsetof(W97bFieldDesc, label) == 48, "label");
static_assert(offsetof(W97bFieldDesc, is_ext) == 52, "is_ext");
static_assert(offsetof(W97bFieldDesc, containing_type) == 64, "containing_type");
static_assert(offsetof(W97bFieldDesc, file_opts) == 112, "file_opts");

struct W97bPresField {
    u8 pad0[16];
    u32 has_bits;
    u32 pad14;
    void* key;
    void* value;
};
static_assert(offsetof(W97bPresField, has_bits) == 16, "has_bits");
static_assert(offsetof(W97bPresField, key) == 24, "key");
static_assert(offsetof(W97bPresField, value) == 32, "value");

struct W97bPresReq {
    u8 pad0[16];
    u32 has_bits;
    u32 pad14;
    void* entity;
};

struct W97bPresOp {
    u8 pad0[16];
    u32 has_bits;
    u32 pad14;
    W97bPresField* field;
};

struct W97bPresGroupTmp {
    u64 f0;
    u64 f1[4];
};

// Shared externs (canonical repo names)
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, std::uint64_t _a1, std::uint32_t _a2) { w57a_SMemFree(_a0, reinterpret_cast<const char*>(_a1), static_cast<i32>(_a2)); }
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
extern void* w96d_new_str_1403ceb30(); // 0x1403CEB30
extern void pb_unknown_merge_from_142210620(UnknownFieldSet* dst, const UnknownFieldSet* src); // 0x142211220
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void pb_verify_version_1403cd950(std::int64_t a, std::int64_t b, const char* file); // 0x1403CE550
extern void pb_add_generated_file_142200b70(const void* data, std::int64_t len); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void* pb_atexit_reg_1403cd570(void (*cb)()); // 0x1403CE170
extern void atl_buf_mgr_ctor_140210770(void* p); // 0x140211370

// Club request externs
extern void w97b_club_req_a_ctor_141e037a0(void* req); // 0x141E043A0
extern void w97b_club_req_a_dtor_141e05630(void* req); // 0x141E06230
extern void w61k_club_req_ctor(void* req) noexcept; // 0x141E03710
extern void w97b_club_req_b_dtor_141e055d0(void* req); // 0x141E061D0
extern void* club_id_ctor_141d8fdc0(void* mem); // 0x141D909C0
extern void club_id_copy_141d8ffa0(void* dst, const void* src); // 0x141D90BA0
extern void* w97b_club_opt_a_ctor_141dd7e10(void* mem); // 0x141DD8A10
extern void w97b_club_opt_a_copy_141ddb690(void* dst, const void* src); // 0x141DDC290
extern void* w97b_club_opt_b_ctor_141dd7cd0(void* mem); // 0x141DD88D0
extern void w97b_club_opt_b_copy_141ddb610(void* dst, const void* src); // 0x141DDC210
extern std::uint32_t w96f_cr_send_141bc97b0(void* tbl, std::uint64_t method, void* req, W97bCbSlot* cb); // 0x141BCA3B0

// Account service MergeFrom externs
extern void* w97b_acct_mut_sub_141ec46d0(void* msg); // 0x141EC52D0
extern void w95p_um_ent_merge_141e3cda0(void* dst, const void* src); // 0x141E3CDA0

// Reflection AddFloat externs
extern void w97b_refl_err_142215c30(const void* desc, const void* field, const char* fn, const char* msg); // 0x142216830
extern void w97b_refl_type_err_142215d10(const void* desc, const void* field, const char* fn, std::int64_t cpp_type); // 0x142216910
extern void* pb_refl_mut_raw_1422112c0(const void* refl, void* msg, const void* field); // 0x142211EC0
extern void* w97b_ext_add_float_14221e680(void* ext, std::int32_t num, std::uint8_t type, std::uint8_t packed, std::int32_t bits, const void* field); // 0x14221F280

// AddDesc externs
extern void club_ban_init3_141f1b210(); // 0x141F1BE10
extern void w95p_pb_d2_141e3da30(); // 0x141E3DA30
extern void w95p_pb_d1_141e566b0(); // 0x141E566B0
extern void w97b_um_desc_cb_141ef1cd0(); // 0x141EF28D0
extern void w97b_um_shutdown_141ef1d40(); // 0x141EF2940
extern void w97b_um_recent_ctor_141ef1280(void* p); // 0x141EF1E80
extern void w97b_um_block_ctor_141ef1200(void* p); // 0x141EF1E00
extern void* w95p_pb_ent_def_141e3d7b0(); // 0x141E3D7B0

extern void w97b_adddesc_pl_dep1_141e5a0b0(); // 0x141E5ACB0
extern void acct_add_desc_141dbcc00(); // 0x141DBD800
extern void w95p_pb_d3_141e75910(); // 0x141E75910
extern void w97b_pl_desc_cb_141ee05d0(); // 0x141EE11D0
extern void w97b_pl_shutdown_141ee0640(); // 0x141EE1240
extern void* w95p_pb_str_def_141dbb3a0(); // 0x141DBB3A0

// Presence update externs
extern "C" void* presence_get_ctx_1402babb0(); // 0x1402BB7B0
static inline void* Adapt_presence_get_ctx_1402babb0(void* a, void* b) { return presence_get_ctx_1402babb0(); }
extern bool presence_is_connected_141c193a0(); // 0x141C19FA0
extern void presence_req_ctor_141e5bb70(void* req); // 0x141E5C770
extern void presence_req_dtor_141e5c050(void* req); // 0x141E5CC50
extern void* presence_entity_ctor_141e3bbc0(void* mem); // 0x141E3C7C0
extern void presence_entity_copy_141e3bf70(void* dst, const void* src); // 0x141E3CB70
extern void* presence_add_op_141bbca20(void* req); // 0x141BBD620
extern void* presence_field_ctor_141e56620(void* mem); // 0x141E57220
extern void* presence_key_ctor_141e566b0(void* mem); // 0x141E572B0
extern void* presence_val_ctor_141e52d40(void* mem); // 0x141E53940
extern void* presence_group_a_141f732c0(void* out, std::uint64_t id); // 0x141F73EC0
extern void presence_key_set_141e576c0(void* key, void* grp); // 0x141E582C0
extern void presence_group_dtor_141e569a0(void* grp); // 0x141E575A0
extern void w97b_pres_val_set_141bbe730(void* val, void* src); // 0x141BBF330
extern void presence_rpc_update_141c0d5b0(void* svc, void* req, void* cb); // 0x141C0E1B0

static void destroy_cb_slot(W97bCbSlot* cb) noexcept {
    u64 raw = *reinterpret_cast<u64*>(cb);
    W97bCbSlot* target = nullptr;
    if ((raw & 1u) != 0u) {
        target = reinterpret_cast<W97bCbSlot*>(raw & ~1ull);
        if (!target) return;
    } else {
        target = cb;
    }
    using DtorFn = void (*)(void*, u32);
    auto vtbl = *reinterpret_cast<void***>(target);
    reinterpret_cast<DtorFn>(vtbl[0])(target, 0u);
    if ((raw & 1u) != 0u) {
        Adapt_w57a_SMemFree(reinterpret_cast<void*>(raw & ~1ull), 0u, 0xFFFFFFFAu);
    }
    *reinterpret_cast<u64*>(cb) = 1u;
}

static void pb_startup_checks(const char* file, i32 line_started, i32 line_complete) noexcept {
    u8 log_buf[64];
    i32 sentinel = 0;
    if (!pb_startup_started_1403cd550()) {
        void* s = pb_log_begin_1403cc940(log_buf, 3, file, line_started);
        s = pb_log_append_1403cd170(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
    }
    if (pb_startup_complete_1403cd540()) {
        void* s = pb_log_begin_1403cc940(log_buf, 3, file, line_complete);
        s = pb_log_append_1403cd170(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
}

static void* alloc_pb_proto_hdr(i32 size, const char* file, i32 line, void* vft) noexcept {
    u8* p = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(size, 11, file, fnv1a_tail(file), line));
    if (!p) return nullptr;
    *reinterpret_cast<void**>(p) = vft;
    atl_buf_mgr_ctor_140210770(p + 8);
    return p;
}

static void* ensure_pres_field(W97bPresOp* op) noexcept {
    op->has_bits |= 1u;
    if (!op->field) {
        void* mem = Adapt_blz_alloc_tagged_14020a0e0(40, 11, kPresTypesFile, fnv1a_tail(kPresTypesFile), 981);
        op->field = mem ? static_cast<W97bPresField*>(presence_field_ctor_141e56620(mem)) : nullptr;
    }
    return op->field;
}

} // namespace

extern void* g_w97b_club_cb_vtbl_142834e88;
extern const u8* g_w97b_acct_default_14329bdb0;
extern const i32 g_w97b_type_to_cpp_14291b8a0[];
extern u8 g_w97b_um_once_14329c468;
extern const void* g_w97b_um_file_1428a7360;
extern void* g_w97b_um_vft1_1428a70e8;
extern void* g_w97b_um_vft2_1428a7180;
extern void* g_w97b_um_def1_14329c418;
extern void* g_w97b_um_def2_14329c420;
extern u8 g_w97b_pl_once_14329c258;
extern const void* g_w97b_pl_file_1428a5310;
extern void* g_w97b_pl_vft1_1428a50b8;
extern void* g_w97b_pl_vft2_1428a5150;
extern void* g_w97b_pl_def1_14329c208;
extern void* g_w97b_pl_def2_14329c210;
extern void* g_w97b_pres_mgr_143254460;
extern const void* g_w97b_pres_entity_143254390;

// 0x141BE5200 (463B) [IDA 0x141BE4600]
bool ClubSendRequestWithOptA(void* self, const void* club_id, u64 member_id, u8 flag, const void* opt_a) {
    u8 req_buf[sizeof(W97bClubReq)];
    w97b_club_req_a_ctor_141e037a0(req_buf);
    auto* req = reinterpret_cast<W97bClubReq*>(req_buf);
    req->has_bits |= 1u;
    if (!req->club_id) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(40, 11, kClubReqFile, fnv1a_tail(kClubReqFile), 8953);
        req->club_id = m ? club_id_ctor_141d8fdc0(m) : nullptr;
    }
    club_id_copy_141d8ffa0(req->club_id, club_id);
    req->has_bits |= 6u;
    req->member_id = member_id;
    if (!req->opt_msg) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(104, 11, kClubReqFile, fnv1a_tail(kClubReqFile), 9018);
        req->opt_msg = m ? w97b_club_opt_a_ctor_141dd7e10(m) : nullptr;
    }
    w97b_club_opt_a_copy_141ddb690(req->opt_msg, opt_a);
    void* tbl = *reinterpret_cast<void**>(static_cast<u8*>(self) + 24);
    W97bCbSlot cb{};
    cb.vtbl = &g_w97b_club_cb_vtbl_142834e88;
    cb.payload[0] = flag;
    bool ok = w96f_cr_send_141bc97b0(tbl, 0xE273DE0E40000007ull, req, &cb) != 0u;
    destroy_cb_slot(&cb);
    w97b_club_req_a_dtor_141e05630(req);
    return ok;
}

// 0x141BE5030 (463B) [IDA 0x141BE4430]
bool ClubSendRequestWithOptB(void* self, const void* club_id, u64 member_id, u8 flag, const void* opt_b) {
    u8 req_buf[sizeof(W97bClubReq)];
    w61k_club_req_ctor(req_buf);
    auto* req = reinterpret_cast<W97bClubReq*>(req_buf);
    req->has_bits |= 1u;
    if (!req->club_id) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(40, 11, kClubReqFile, fnv1a_tail(kClubReqFile), 9063);
        req->club_id = m ? club_id_ctor_141d8fdc0(m) : nullptr;
    }
    club_id_copy_141d8ffa0(req->club_id, club_id);
    req->has_bits |= 6u;
    req->member_id = member_id;
    if (!req->opt_msg) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(64, 11, kClubReqFile, fnv1a_tail(kClubReqFile), 9128);
        req->opt_msg = m ? w97b_club_opt_b_ctor_141dd7cd0(m) : nullptr;
    }
    w97b_club_opt_b_copy_141ddb610(req->opt_msg, opt_b);
    void* tbl = *reinterpret_cast<void**>(static_cast<u8*>(self) + 24);
    W97bCbSlot cb{};
    cb.vtbl = &g_w97b_club_cb_vtbl_142834e88;
    cb.payload[0] = flag;
    bool ok = w96f_cr_send_141bc97b0(tbl, 0xE273DE0E40000008ull, req, &cb) != 0u;
    destroy_cb_slot(&cb);
    w97b_club_req_b_dtor_141e055d0(req);
    return ok;
}

// 0x141EBC4B0 (450B) [IDA 0x141EBB8B0]
void AccountServiceMsgMergeFrom(W97bAcctMsg* dst, const W97bAcctMsg* src) {
    u8 log_buf[64];
    i32 sentinel = 0;
    if (src == dst) {
        void* s = pb_log_append_1403cd170(
            pb_log_begin_1403cc940(log_buf, 3, kAcctSvcFile, 6287),
            "CHECK failed: (&from) != (this): ");
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
    }
    if (&src->rep_str == &dst->rep_str) {
        void* s = pb_log_append_1403cd170(
            pb_log_begin_1403cc940(log_buf, 3, kRepFieldFile, 931),
            "CHECK failed: (&other) != (this): ");
        pb_log_finish_1403ccb30(&sentinel, s);
        pb_log_dtor_1403cca70(log_buf);
    }
    pb_rep_reserve_1403cdfb0(&dst->rep_str);
    for (i32 i = 0; i < src->rep_str.current_size; ++i) {
        void* out_str = nullptr;
        if (dst->rep_str.current_size < dst->rep_str.allocated_size) {
            out_str = dst->rep_str.elements[dst->rep_str.current_size++];
        } else {
            if (dst->rep_str.allocated_size == dst->rep_str.total_size) {
                pb_rep_reserve_1403cdfb0(&dst->rep_str);
            }
            out_str = w96d_new_str_1403ceb30();
            dst->rep_str.elements[dst->rep_str.current_size++] = out_str;
            ++dst->rep_str.allocated_size;
        }
        const auto* from_str = static_cast<const PbStr*>(src->rep_str.elements[i]);
        tact_str_assign_140200320(out_str, from_str->data, from_str->len);
    }
    if (src->has_bits & 0xFFu) {
        if (src->has_bits & 1u) {
            void* sub_dst = w97b_acct_mut_sub_141ec46d0(dst);
            const void* sub_src = src->opt_sub;
            if (!sub_src) {
                sub_src = *w97_at<const void* const>(g_w97b_acct_default_14329bdb0, 24);
            }
            w95p_um_ent_merge_141e3cda0(sub_dst, sub_src);
        }
        if (src->has_bits & 4u) {
            dst->has_bits |= 4u;
            dst->flag = src->flag;
        }
    }
    pb_unknown_merge_from_142210620(&dst->unknown, &src->unknown);
}

// 0x1422131D0 (424B) [IDA 0x1422125D0]
void* PbReflectionAddFloat(const u8* refl, u8* msg, const W97bFieldDesc* field, float value) {
    const void* desc = *w97_at<const void* const>(refl, 8);
    if (field->containing_type != desc) {
        w97b_refl_err_142215c30(desc, field, "AddFloat", "Field does not match message type.");
    }
    if (field->label != 3) {
        w97b_refl_err_142215c30(
            *w97_at<const void* const>(refl, 8),
            field,
            "AddFloat",
            "Field is singular; the method requires a repeated field.");
    }
    if (g_w97b_type_to_cpp_14291b8a0[field->type] != 6) {
        w97b_refl_type_err_142215d10(*w97_at<const void* const>(refl, 8), field, "AddFloat", 6);
    }
    if (field->is_ext) {
        i32 bits = 0;
        std::memcpy(&bits, &value, sizeof(bits));
        i32 ext_off = *w97_at<const i32>(refl, 52);
        return w97b_ext_add_float_14221e680(msg + ext_off, field->number, static_cast<u8>(field->type), field->file_opts[68], bits, field);
    }
    auto* rep = static_cast<W97bFloatRep*>(pb_refl_mut_raw_1422112c0(refl, msg, field));
    if (rep->current_size == rep->total_size) {
        i32 old_cap = rep->total_size;
        i32 new_cap = old_cap + 1;
        if (new_cap > old_cap) {
            i32 dbl = old_cap * 2;
            if (dbl >= new_cap) new_cap = dbl;
            if (new_cap <= 4) new_cap = 4;
            rep->total_size = new_cap;
            i32 bytes = (static_cast<u64>(new_cap) > (0xFFFFFFFFull / 4ull)) ? -1 : (new_cap * 4);
            void* old_ptr = rep->data;
            void* new_ptr = Adapt_blz_alloc_tagged_14020a0e0(bytes, 11, kRepFieldFile, fnv1a_tail(kRepFieldFile), 816);
            rep->data = static_cast<float*>(new_ptr);
            if (old_ptr) {
                w92_memmove_1404ffe30(new_ptr, old_ptr, static_cast<std::size_t>(rep->current_size) * 4u);
                blz_free_14020a400(old_ptr);
            }
        }
    }
    rep->data[rep->current_size++] = value;
    return rep->data;
}

// 0x141EF23A8 (424B) [IDA 0x141EF17A8]
void ProtobufAddDescUserManagerTypes() {
    if (g_w97b_um_once_14329c468) return;
    g_w97b_um_once_14329c468 = 1;
    pb_startup_checks(kUserMgrTypesFile, 116, 117);
    club_ban_init3_141f1b210();
    w95p_pb_d2_141e3da30();
    w95p_pb_d1_141e566b0();
    pb_add_generated_file_142200b70(&g_w97b_um_file_1428a7360, 512);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/user_manager_types.proto", w97b_um_desc_cb_141ef1cd0);
    auto* d1 = static_cast<u8*>(alloc_pb_proto_hdr(80, kUserMgrTypesFile, 139, g_w97b_um_vft1_1428a70e8));
    if (d1) {
        *w97_at<u64>(d1, 48) = 0;
        *w97_at<u64>(d1, 56) = 0;
        *w97_at<u32>(d1, 64) = 0;
        w97b_um_recent_ctor_141ef1280(d1);
    }
    g_w97b_um_def1_14329c418 = d1;
    auto* d2 = static_cast<u8*>(alloc_pb_proto_hdr(64, kUserMgrTypesFile, 140, g_w97b_um_vft2_1428a7180));
    if (d2) {
        *w97_at<u64>(d2, 40) = 0;
        *w97_at<u64>(d2, 48) = 0;
        w97b_um_block_ctor_141ef1200(d2);
    }
    g_w97b_um_def2_14329c420 = d2;
    *reinterpret_cast<void**>(static_cast<u8*>(g_w97b_um_def1_14329c418) + 24) = w95p_pb_ent_def_141e3d7b0();
    *reinterpret_cast<void**>(static_cast<u8*>(g_w97b_um_def2_14329c420) + 24) = w95p_pb_ent_def_141e3d7b0();
    pb_atexit_reg_1403cd570(w97b_um_shutdown_141ef1d40);
}

// 0x141EE0CB8 (424B) [IDA 0x141EE00B8]
void ProtobufAddDescPresenceListener() {
    if (g_w97b_pl_once_14329c258) return;
    g_w97b_pl_once_14329c258 = 1;
    pb_startup_checks(kPresListenerFile, 111, 112);
    w97b_adddesc_pl_dep1_141e5a0b0();
    acct_add_desc_141dbcc00();
    w95p_pb_d3_141e75910();
    pb_add_generated_file_142200b70(&g_w97b_pl_file_1428a5310, 761);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/presence_listener.proto", w97b_pl_desc_cb_141ee05d0);
    auto* d1 = static_cast<u8*>(alloc_pb_proto_hdr(56, kPresListenerFile, 141, &g_w97b_pl_vft1_1428a50b8));
    if (d1) {
        *w97_at<u64>(d1, 32) = 0;
        *w97_at<u64>(d1, 40) = 0;
        *w97_at<u32>(d1, 48) = 0;
        *w97_at<u64>(d1, 16) = 0;
        *w97_at<u64>(d1, 24) = 0;
    }
    g_w97b_pl_def1_14329c208 = d1;
    auto* d2 = static_cast<u8*>(alloc_pb_proto_hdr(56, kPresListenerFile, 142, &g_w97b_pl_vft2_1428a5150));
    if (d2) {
        *w97_at<u64>(d2, 32) = 0;
        *w97_at<u64>(d2, 40) = 0;
        *w97_at<u32>(d2, 48) = 0;
        *w97_at<u64>(d2, 16) = 0;
        *w97_at<u64>(d2, 24) = 0;
    }
    g_w97b_pl_def2_14329c210 = d2;
    *reinterpret_cast<void**>(static_cast<u8*>(g_w97b_pl_def1_14329c208) + 24) = w95p_pb_str_def_141dbb3a0();
    *reinterpret_cast<void**>(static_cast<u8*>(g_w97b_pl_def2_14329c210) + 24) = w95p_pb_str_def_141dbb3a0();
    pb_atexit_reg_1403cd570(w97b_pl_shutdown_141ee0640);
}

// 0x141BBB69E (421B) [IDA 0x141BBAA9E]
void PresenceSendFieldUpdate(void* value_src, void* ctx_arg) {
    u8* ctx = static_cast<u8*>(Adapt_presence_get_ctx_1402babb0(value_src, ctx_arg));
    if (!ctx || !ctx[1905] || !g_w97b_pres_mgr_143254460 || !presence_is_connected_141c193a0()) {
        return;
    }
    u8* ctx2 = static_cast<u8*>(Adapt_presence_get_ctx_1402babb0(value_src, ctx_arg));
    if (ctx2 && *w97_at<i32>(ctx2, 884) == 5) {
        return;
    }
    u8 req_buf[sizeof(W97bPresReq)];
    presence_req_ctor_141e5bb70(req_buf);
    auto* req = reinterpret_cast<W97bPresReq*>(req_buf);
    req->has_bits |= 1u;
    if (!req->entity) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(40, 11, kPresSvcFile, fnv1a_tail(kPresSvcFile), 1307);
        req->entity = m ? presence_entity_ctor_141e3bbc0(m) : nullptr;
    }
    presence_entity_copy_141e3bf70(req->entity, &g_w97b_pres_entity_143254390);
    auto* op = static_cast<W97bPresOp*>(presence_add_op_141bbca20(req));
    auto* field = static_cast<W97bPresField*>(ensure_pres_field(op));
    field->has_bits |= 1u;
    if (!field->key) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(48, 11, kPresTypesFile, fnv1a_tail(kPresTypesFile), 895);
        field->key = m ? presence_key_ctor_141e566b0(m) : nullptr;
    }
    W97bPresGroupTmp tmp{};
    void* grp = presence_group_a_141f732c0(&tmp, 2u);
    presence_key_set_141e576c0(field->key, grp);
    presence_group_dtor_141e569a0(&tmp);

    auto* field2 = static_cast<W97bPresField*>(ensure_pres_field(op));
    field2->has_bits |= 2u;
    if (!field2->value) {
        void* m = Adapt_blz_alloc_tagged_14020a0e0(96, 11, kPresTypesFile, fnv1a_tail(kPresTypesFile), 936);
        field2->value = m ? presence_val_ctor_141e52d40(m) : nullptr;
    }
    w97b_pres_val_set_141bbe730(field2->value, value_src);

    tmp.f0 = 1u;
    void* svc = *reinterpret_cast<void**>(static_cast<u8*>(g_w97b_pres_mgr_143254460) + 16);
    presence_rpc_update_141c0d5b0(svc, req, &tmp);
    destroy_cb_slot(reinterpret_cast<W97bCbSlot*>(&tmp));
    presence_req_dtor_141e5c050(req);
}
