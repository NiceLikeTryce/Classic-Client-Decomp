#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbCodedInput;
struct RpcHeaderInfo;

static u32 w96d_fnv1a_tail(const char* s) {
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

struct W96dSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W96dSmallStr) == 40, "W96dSmallStr size");

struct W96dLogKv {
    const char* key;
    const void* val;
};

struct W96dCodedIn {
    u8 pad00[8];
    const u8* cur;
    const u8* end;
    i32 total_bytes;
    i32 pad1C;
    i32 last_tag;
    u8 at_end;
    u8 pad25[3];
    i32 buf_size;
    i32 limit;
};
static_assert(offsetof(W96dCodedIn, cur) == 8, "W96dCodedIn::cur");
static_assert(offsetof(W96dCodedIn, end) == 16, "W96dCodedIn::end");
static_assert(offsetof(W96dCodedIn, last_tag) == 32, "W96dCodedIn::last_tag");
static_assert(offsetof(W96dCodedIn, limit) == 44, "W96dCodedIn::limit");

struct W96dAccountVariant {
    void* vtbl;
    u8 unk_fields[8];
    u32 has_bits;
    u32 pad14;
    void* val;
    u32 which_case;
};
static_assert(offsetof(W96dAccountVariant, val) == 24, "W96dAccountVariant::val");
static_assert(offsetof(W96dAccountVariant, which_case) == 32, "W96dAccountVariant::which_case");

struct W96dRepPtr {
    void** data;
    i32 count;
    i32 total;
    i32 cap;
};

struct W96dRepI32 {
    i32* data;
    i32 count;
    i32 total;
};

struct W96dPtrSlice {
    i32 count;
    i32 pad04;
    void** data;
};
struct W96dI32Slice {
    i32 count;
    i32 pad04;
    i32* data;
};
struct W96dRawSlice {
    i32 count;
    i32 pad04;
    u8* data;
};

struct W96dDescSrc {
    W96dSmallStr* name;
    W96dSmallStr* pkg;
    u8 pad10[8];
    W96dPtrSlice files;
    W96dI32Slice pub_deps;
    W96dI32Slice weak_deps;
    W96dRawSlice msgs;
    W96dRawSlice enums;
    W96dRawSlice svcs;
    W96dRawSlice exts;
    void* opts;
};
static_assert(offsetof(W96dDescSrc, files) == 24, "W96dDescSrc::files");
static_assert(offsetof(W96dDescSrc, opts) == 136, "W96dDescSrc::opts");

struct W96dFileProto {
    u8 pad00[16];
    u32 has_bits;
    u32 pad14;
    W96dSmallStr* name;
    W96dSmallStr* pkg;
    W96dRepPtr deps;
    u8 pub_deps[16];
    u8 weak_deps[16];
    u8 msgs[24];
    u8 enums[24];
    W96dRepPtr svcs;
    u8 exts[24];
    void* opts;
};
static_assert(offsetof(W96dFileProto, deps) == 40, "W96dFileProto::deps");
static_assert(offsetof(W96dFileProto, svcs) == 144, "W96dFileProto::svcs");
static_assert(offsetof(W96dFileProto, opts) == 192, "W96dFileProto::opts");

struct W96dStrVec {
    W96dSmallStr* data;
    u64 count;
};

// ---- Externs (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void* pb_log_append_u32_1403ccd00(void* stream, std::uint32_t val); // 0x1403CD900
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern const RpcHeaderInfo* rpc_hdr_info_140228380(const void* hdr); // 0x140228F80
extern void w96c_log_init_140b85d70(void* obj, const void* name, i32 flag); // 0x140B85D70
extern void w60a_rpc_dtor(); // 0x1425CE630
extern void* w96d_log_kv_ctx_141f2b400(void* os, const W96dLogKv* kv); // 0x141F2B400
extern void w95n_gu_hdr_init_141e6e230(void* h); // 0x141E6E230
extern void w95n_gu_hdr_dtor_141e6e6b0(void* h); // 0x141E6E6B0
extern void meter_copy_req_141e6f290(void* dst, const void* src); // 0x141E6FE90
extern i32 w96d_ctx_err_141f5a6e0(void* ctx); // 0x141F5A6E0
extern void* rpc_find_service_141f2f130(void* map, std::uint32_t svc_hash); // 0x141F2FD30
struct RpcMethodEntry;
extern RpcMethodEntry* rpc_find_method_141f590e0(void* svc, std::uint32_t mth_id); // 0x141F59CE0
extern void w96d_q_push_141f5c5c0(void* q, u32 cid, void* hdr, void* cb, i32 reason); // 0x141F5C5C0
extern std::uint32_t pb_read_tag_fallback_1403cfb00(PbCodedInput* in); // 0x1403D0700
extern u8 w96a_pb_le32_1403d01e0(void* in, u32* out); // 0x1403D01E0
struct W95nCodedIn; struct W95nSmallStr;
extern u8 w95n_pb_read_str_1403d1ba0(W95nCodedIn* in, W95nSmallStr* out); // 0x1403D1BA0
extern u8 w95n_pb_valid_utf8_14221e430(const char* s, i32 len); // 0x14221E430
extern u8 w95n_pb_skip_14221deb0(W95nCodedIn* in, u32 tag, void* unk); // 0x14221DEB0
struct AcctVariant;
extern void* acct_ensure_sub_141dbc030(AcctVariant* v); // 0x141DBCC30
extern u8 w96d_acc_read_0_141da0980(W96dCodedIn* in, void* out); // 0x141DA0980
extern void w96d_acc_clr_141dbb2c0(W96dAccountVariant* m); // 0x141DBB2C0
extern void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
extern void* w96d_new_str_1403ceb30(); // 0x1403CEB30
extern void w95n_fr_set_141c04d20(void* dst, const i32* tag); // 0x141C04D20
extern void* w96d_add_msg_1421ee210(void* vec); // 0x1421EE210
extern void w96d_copy_msg_1421f6390(const void* src, void* dst); // 0x1421F6390
extern void* w96d_add_enum_1421ee2c0(void* vec); // 0x1421EE2C0
extern void w96d_copy_enum_1421f6870(const void* src, void* dst); // 0x1421F6870
extern void* w96d_svc_ctor_1422362e0(void* mem); // 0x1422362E0
extern void w96d_copy_svc_1421f7c20(const void* src, void* dst); // 0x1421F7C20
extern void* w96d_add_ext_1421ee370(void* vec); // 0x1421EE370
extern void w96d_copy_ext_1421f6d20(const void* src, void* dst); // 0x1421F6D20
struct PbMsgOptions;
extern PbMsgOptions* pb_default_file_opts_142249380(); // 0x142249F80
extern void* w96d_file_opts_ctor_142235fd0(void* mem); // 0x142235FD0
extern void w96d_file_opts_merge_14223b7a0(void* dst, const void* src); // 0x14223B7A0
extern W96dSmallStr* w96d_strprintf_v_14225e0a0(W96dSmallStr* out, const char* fmt, const char* const* args); // 0x14225E0A0
extern "C" void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern "C" void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern "C" int atexit(void (*fn)()); // 0x1404FE934

extern i32 g_w96c_rpc_log_init; // 0x14329D888
extern u8 g_w96c_rpc_log_obj[]; // 0x14329D878
extern u8 g_w96c_rpc_log_name[]; // 0x1428AED08
extern W96dSmallStr* g_w96d_pb_empty; // 0x142CB1008
extern const char g_w96d_empty_cstr[]; // 0x142924070

// 0x141F30B90 (666B)
void RpcConnectionTimeoutOutboundContext(u8* self, void* ctx, i32 reason) {
    if (g_w96c_rpc_log_init == -1) {
        _Init_thread_header(&g_w96c_rpc_log_init);
        if (g_w96c_rpc_log_init == -1) {
            w96c_log_init_140b85d70(g_w96c_rpc_log_obj, g_w96c_rpc_log_name, 1);
            atexit(&w60a_rpc_dtor);
            _Init_thread_footer(&g_w96c_rpc_log_init);
        }
    }
    if (aurora_log_level_1403a9e90(g_w96c_rpc_log_obj) <= 1) {
        u32 cat = aurora_get_log_mgr_141f2a110();
        if (cat && aurora_log_mgr_level_141f781e0(cat) <= 1) {
            u8 buf[304]{};
            aurora_fs_log_begin_141f77780(buf, cat, g_w96c_rpc_log_obj, 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\rpc\\rpc_connection.cpp", 1116);
            void* os = buf + 160;
            rpc_ostream_write_1402b0160(os, "|", 1);
            rpc_ostream_write_1402b0160(os, "event", 5);
            rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "outbound_context_timeout", 24);
            W96dLogKv kv{"context", ctx};
            w96d_log_kv_ctx_141f2b400(os, &kv);
            aurora_fs_log_end_141f77960(buf);
        }
    }
    struct {
        u8 pad00[16];
        u32 has_bits;
        u8 pad14[8];
        u32 method_id;
        u8 pad20[8];
        i32 status;
        u8 pad2C[32];
        u8 flag4C;
        u8 pad4D[91];
        u32 service_id;
        u8 padAC[36];
    } hdr{};
    w95n_gu_hdr_init_141e6e230(&hdr);
    meter_copy_req_141e6f290(&hdr, rpc_hdr_info_140228380(rpc_hdr_info_140228380(ctx)));
    hdr.has_bits |= 0x104u;
    hdr.status = w96d_ctx_err_141f5a6e0(ctx);
    hdr.flag4C = 1;
    void* cb = nullptr;
    void* svc = rpc_find_service_141f2f130(self + 32, hdr.service_id);
    if (svc) {
        auto* m = reinterpret_cast<u8*>(rpc_find_method_141f590e0(svc, hdr.method_id));
        if (m) std::memcpy(&cb, m + 40, 8);
    }
    u32 cid = 0; std::memcpy(&cid, self + 8, 4);
    w96d_q_push_141f5c5c0(self + 376, cid, &hdr, cb, reason);
    w95n_gu_hdr_dtor_141e6e6b0(&hdr);
}

// 0x141DB30C0 (646B)
u8 PbAccountVariantMergePartialFromCodedStream(W96dAccountVariant* self, W96dCodedIn* in) {
    using DtorFn = void (*)(void*, u64);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\account_types.pb.h";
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
            if (tag != 10) return w95n_pb_skip_14221deb0(reinterpret_cast<W95nCodedIn*>(in), tag, self->unk_fields);
            if (!w96d_acc_read_0_141da0980(in, acct_ensure_sub_141dbc030(reinterpret_cast<AcctVariant*>(self)))) return 0;
            if (in->cur >= in->end || *in->cur != 21) continue;
            ++in->cur;
            [[fallthrough]];
        case 2:
            if (tag == 21 || (in->cur > in->end)) {}
            w96d_acc_clr_141dbb2c0(self);
            if (!w96a_pb_le32_1403d01e0(in, reinterpret_cast<u32*>(&self->val))) return 0;
            self->which_case = 2;
            if (in->cur >= in->end || *in->cur != 26) continue;
            ++in->cur;
            [[fallthrough]];
        case 3:
            if (self->which_case != 3) {
                if (self->which_case == 1 && self->val) {
                    reinterpret_cast<DtorFn>((*static_cast<void***>(self->val))[0])(self->val, 1);
                } else if (self->which_case == 3 && self->val) {
                    auto* s = static_cast<W96dSmallStr*>(self->val);
                    if (static_cast<i64>(s->cap_flags) >= 0) w57a_SMemFree(s->data, ".D", -6);
                    blz_free_14020a400(s);
                }
                self->which_case = 3;
                auto* s = static_cast<W96dSmallStr*>(at_smem_alloc(sizeof(W96dSmallStr), 11, file, w96d_fnv1a_tail(file + 1), 9109));
                if (s) { s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x800000000000000FULL; s->inline_buf[0] = '\0'; }
                self->val = s;
            }
            if (!w95n_pb_read_str_1403d1ba0(reinterpret_cast<W95nCodedIn*>(in), reinterpret_cast<W95nSmallStr*>(self->val))) return 0;
            {
                W96dSmallStr* cur = self->which_case == 3 ? static_cast<W96dSmallStr*>(self->val) : g_w96d_pb_empty;
                if (!w95n_pb_valid_utf8_14221e430(cur->data, static_cast<i32>(cur->len))) return 0;
            }
            if (in->cur == in->end && !in->limit && in->total_bytes == in->buf_size) {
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

// 0x1421F7459 (643B)
void PbDescriptorCopyFileProto(const W96dDescSrc* src, W96dFileProto* dst) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\descriptor.pb.h";
    const char* rep_file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    auto assign_str = [&](W96dSmallStr*& slot, const W96dSmallStr* from, i32 line) {
        if (slot == g_w96d_pb_empty) {
            auto* s = static_cast<W96dSmallStr*>(at_smem_alloc(sizeof(W96dSmallStr), 11, file, w96d_fnv1a_tail(file + 1), line));
            if (s) { s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x800000000000000FULL; s->inline_buf[0] = '\0'; }
            slot = s;
        }
        if (slot != from) tact_str_assign_140200320(slot, from->data, from->len);
    };
    dst->has_bits |= 1u;
    assign_str(dst->name, src->name, 2948);
    if (src->pkg->len) { dst->has_bits |= 2u; assign_str(dst->pkg, src->pkg, 3024); }
    for (i32 i = 0; i < src->files.count; ++i) {
        auto* dep = *static_cast<W96dSmallStr**>(src->files.data[i]);
        W96dSmallStr* slot = nullptr;
        if (dst->deps.count >= dst->deps.total) {
            if (dst->deps.total == dst->deps.cap) pb_rep_reserve_1403cdfb0(&dst->deps);
            slot = static_cast<W96dSmallStr*>(w96d_new_str_1403ceb30());
            dst->deps.data[dst->deps.count++] = slot;
            ++dst->deps.total;
        } else {
            slot = static_cast<W96dSmallStr*>(dst->deps.data[dst->deps.count++]);
        }
        if (slot != dep) tact_str_assign_140200320(slot, dep->data, dep->len);
    }
    for (i32 i = 0; i < src->pub_deps.count; ++i) w95n_fr_set_141c04d20(dst->pub_deps, &src->pub_deps.data[i]);
    for (i32 i = 0; i < src->weak_deps.count; ++i) w95n_fr_set_141c04d20(dst->weak_deps, &src->weak_deps.data[i]);
    for (i32 i = 0; i < src->msgs.count; ++i) w96d_copy_msg_1421f6390(src->msgs.data + i * 136, w96d_add_msg_1421ee210(dst->msgs));
    for (i32 i = 0; i < src->enums.count; ++i) w96d_copy_enum_1421f6870(src->enums.data + i * 56, w96d_add_enum_1421ee2c0(dst->enums));
    for (i32 i = 0; i < src->svcs.count; ++i) {
        void* el = nullptr;
        if (dst->svcs.count >= dst->svcs.total) {
            if (dst->svcs.total == dst->svcs.cap) pb_rep_reserve_1403cdfb0(&dst->svcs);
            void* m = at_smem_alloc(64, 11, rep_file, w96d_fnv1a_tail(rep_file + 1), 364);
            el = m ? w96d_svc_ctor_1422362e0(m) : nullptr;
            dst->svcs.data[dst->svcs.count++] = el;
            ++dst->svcs.total;
        } else {
            el = dst->svcs.data[dst->svcs.count++];
        }
        w96d_copy_svc_1421f7c20(src->svcs.data + i * 48, el);
    }
    for (i32 i = 0; i < src->exts.count; ++i) w96d_copy_ext_1421f6d20(src->exts.data + i * 136, w96d_add_ext_1421ee370(dst->exts));
    if (src->opts != pb_default_file_opts_142249380()) {
        dst->has_bits |= 0x200u;
        if (!dst->opts) {
            void* m = at_smem_alloc(128, 11, file, w96d_fnv1a_tail(file + 1), 3331);
            dst->opts = m ? w96d_file_opts_ctor_142235fd0(m) : nullptr;
        }
        w96d_file_opts_merge_14223b7a0(dst->opts, src->opts);
    }
}

// 0x14225E100 (640B)
W96dSmallStr* PbStringPrintfVector(W96dSmallStr* out, const char* fmt, const W96dStrVec* vec) {
    if (vec->count > 32) {
        u8 lb[64]{};
        i32 dummy = 0;
        void* lg = pb_log_begin_1403cc940(lb, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\stubs\\stringprintf.cc", 142);
        void* s = pb_log_append_1403cd170(lg, "CHECK failed: (v.size()) <= (kStringPrintfVectorMaxArgs): StringPrintfVector currently only supports up to ");
        s = pb_log_append_u32_1403ccd00(s, 32);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(s, " arguments. Feel free to add support for more if you need it."));
        pb_log_dtor_1403cca70(lb);
    }
    const char* args[32]{};
    u64 n = vec->count < 32 ? vec->count : 32;
    for (u64 i = 0; i < n; ++i) args[i] = vec->data[i].data;
    for (u64 i = n; i < 32; ++i) args[i] = g_w96d_empty_cstr;
    w96d_strprintf_v_14225e0a0(out, fmt, args);
    return out;
}
