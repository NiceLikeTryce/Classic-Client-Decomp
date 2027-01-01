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

struct AuroraStatusMsg;
struct PbSmallStr;

static u32 w96b_fnv1a_tail(const char* s) {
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

struct W96bSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W96bSmallStr) == 40, "W96bSmallStr size");

struct W96bRbNode {
    W96bRbNode* parent;
    W96bRbNode* left;
    W96bRbNode* right;
    u8 color;
    u8 pad19[7];
    i32 key;
};
static_assert(offsetof(W96bRbNode, key) == 32, "W96bRbNode::key");

struct W96bRbTree {
    W96bRbNode* root;
    W96bRbNode* leftmost;
    W96bRbNode* rightmost;
    u8 pad18;
    u8 pad19[7];
    u64 size;
};
static_assert(sizeof(W96bRbTree) == 40, "W96bRbTree size");

struct W96bFieldDesc {
    u8 pad00[40];
    u32 number;
    u8 pad2C[8];
    u8 is_repeated;
    u8 pad35[19];
    struct W96bOneofDesc* oneof;
};
static_assert(offsetof(W96bFieldDesc, is_repeated) == 52, "W96bFieldDesc::is_repeated");
static_assert(offsetof(W96bFieldDesc, oneof) == 72, "W96bFieldDesc::oneof");

struct W96bOneofDesc {
    u8 pad00[16];
    struct { u8 pad00[64]; W96bFieldDesc* fields; }* owner;
};

struct W96bFieldVec {
    W96bFieldDesc** data;
    u64 count;
};

struct W96bReflection {
    void* vtbl;
    struct { void* pad00; W96bSmallStr* name; }* desc;
    u8 pad10[36];
    i32 unk_offset;
};
static_assert(offsetof(W96bReflection, unk_offset) == 52, "W96bReflection::unk_offset");

struct W96bRepPtrField {
    void** data;
    i32 current_size;
    i32 total_size;
    i32 capacity;
};
static_assert(sizeof(W96bRepPtrField) == 24, "W96bRepPtrField size");

struct W96bSubMsg {
    u8 pad00[32];
    void* meta;
};
static_assert(offsetof(W96bSubMsg, meta) == 32, "W96bSubMsg::meta");

struct W96bGuReq {
    u8 pad00[16];
    u32 has_bits;
    u32 pad14;
    W96bSmallStr* client_id;
};
static_assert(offsetof(W96bGuReq, client_id) == 24, "W96bGuReq::client_id");

struct W96bFnSlot {
    u64 tag_ptr;
    u64 pad[5];
};
static_assert(sizeof(W96bFnSlot) == 48, "W96bFnSlot size");

// ---- Externs (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void* pb_log_append_str_1403ccbf0(void* stream, const void* s); // 0x1403CD7F0
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void w96b_unk_swap_142226700(void* a, void* b, u32 num); // 0x142226700
extern void w96b_rb_ins_14125f230(W96bRbTree* tree, void* out, const i32* key); // 0x14125F230
extern void w96b_swap_oneof_142218f10(W96bReflection* refl, void* m1, void* m2, W96bOneofDesc* o); // 0x142218F10
extern bool pb_refl_has_bit_142214e70(const void* refl, const void* msg, const void* field); // 0x142215A70
extern void w96b_set_bit_142216b90(W96bReflection* refl, void* m, W96bFieldDesc* f); // 0x142216B90
extern void pb_refl_clear_bit_142213040(const void* refl, void* msg, const void* field); // 0x142213C40
extern void w96b_swap_field_142218750(W96bReflection* refl, void* m1, void* m2, W96bFieldDesc* f); // 0x142218750
struct W92dRbTreeI32;
extern void w92d_rb_erase_key_1405f2d00(W92dRbTreeI32* tree, i32 key); // 0x1405F2D00
extern void* rpc_get_telemetry_sink_141f50150(); // 0x141F50D50
extern AuroraStatusMsg* aurora_make_status_141ee0c70(AuroraStatusMsg* out, std::uint32_t code); // 0x141EE1870
extern void w92b_handle_fn_copy_140372570(void* out, void* src); // 0x140372570
extern void* w96b_acct_err0_141eb70d0(void* buf); // 0x141EB70D0
extern void w96b_acct_err0_dtor_141eb7af0(void* buf); // 0x141EB7AF0
extern void* w96b_acct_err1_141eb6fc0(void* buf); // 0x141EB6FC0
extern void w96b_acct_err1_dtor_141eb7a30(void* buf); // 0x141EB7A30
extern void w95n_gu_cb_ctor_141eb2920(void* mem, void* src); // 0x141EB2920
extern void w96b_acct_done0_141f51ff0(); // 0x141F51FF0
extern void w96b_acct_done1_141f51f40(); // 0x141F51F40
extern u32 w95n_gu_send_141ee22d0(void* svc, void* cb); // 0x141EE22D0
extern void w95n_gu_hdr_init_141e6e230(void* h); // 0x141E6E230
extern void w95n_gu_hdr_dtor_141e6e6b0(void* h); // 0x141E6E6B0
extern void w95n_gu_prep_141f50d60(u32 tok, void* vtbl, u64 a4, void* hdr); // 0x141F50D60
extern void w96b_acct_disp0_141f525e0(u32 svc_id, void* hdr, u64 a2); // 0x141F525E0
extern void w96b_acct_disp1_141f52050(u32 svc_id, void* hdr, u64 a2); // 0x141F52050
extern void pb_rep_reserve_1403cdfb0(void* rep); // 0x1403CEBB0
extern void w96b_rep_key_141f71340(W96bSmallStr* out, const void* item); // 0x141F71340
extern void w96b_rep_norm_140377a70(W96bSmallStr* out, const W96bSmallStr* in); // 0x140377A70
extern u8 w96b_rep_eq_141f718c0(const W96bSmallStr* key, const void* item); // 0x141F718C0
extern void* w96b_rep_a_ctor_141e53830(void* mem); // 0x141E53830
extern void w96b_rep_a_copy_141e54460(void* dst, const void* src); // 0x141E54460
extern u8 w96b_rep_a_del_141f75410(const void* meta); // 0x141F75410
extern void* w96b_rep_b_ctor_141dc1b10(void* mem); // 0x141DC1B10
extern void w96b_rep_b_copy_141dc2550(void* dst, const void* src); // 0x141DC2550
extern void w96b_gu_req_init_141f079f0(W96bGuReq* req); // 0x141F079F0
extern void w96b_gu_req_dtor_141f080a0(W96bGuReq* req); // 0x141F080A0
extern void w96b_gu_cid_1402bb970(); // 0x1402BB970
extern W96bSmallStr* w96b_gu_fmt_cid_142543c30(W96bSmallStr* out, void* fmt, u64 val); // 0x142543C30
extern void w96b_gu_cb_ctor_141c2af30(void* mem, void* src); // 0x141C2AF30
extern void w96b_gu_cb_fn_141c2c0c0(); // 0x141C2C0C0
extern bool presence_is_connected_141c193a0(); // 0x141C19FA0
extern void* w96b_gu_front_141bb3e20(); // 0x141BB3E20
extern void w96b_gu_send_front_141c35530(void* svc, W96bGuReq* req, void* cb); // 0x141C35530
extern void* w96b_gu_back_141bb4630(); // 0x141BB4630
extern u8 w96b_gu_back_ok_141c038f0(void* back); // 0x141C038F0
extern void w96b_gu_send_back_141c02000(void* svc, W96bGuReq* req, void* cb); // 0x141C02000
extern void aurora_gu_ctx_init_141f06e70(void* ctx); // 0x141F07A70
extern void w96b_gu_def_err_atexit_1425cd9b0(); // 0x1425CD9B0
extern "C" void _Init_thread_header(i32* flag); // 0x1404FEC3C
extern "C" void _Init_thread_footer(i32* flag); // 0x1404FEBDC
extern "C" int atexit(void (*fn)()); // 0x1404FE934

extern void* g_w96b_acct_fn_vt; // 0x1428A0C48
extern void* g_w96b_acct_cb_vt0; // 0x1428A3380
extern void* g_w96b_acct_cb_vt1; // 0x1428A3490
extern void* g_w96b_acct_desc; // 0x142BDD8F8
extern W96bSubMsg* g_w96b_rep_a_def; // 0x14329BE28
extern W96bSubMsg* g_w96b_rep_b_def; // 0x14329AD30
extern W96bSmallStr* g_w96b_pb_empty; // 0x142CB1008
extern void* g_w96b_gu_fmt_slot; // 0x142BCD008
extern i32 g_w96b_gu_err_init; // 0x1432555E0
extern u8 g_w96b_gu_err_obj[]; // 0x1432555B0

static void w96b_move_fn(u64* dst, u64* src) {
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

static void w96b_destroy_fn(u64* fn) {
    using DtorFn = void (*)(void*, u64);
    u64 p = (fn[0] & 1ULL) ? (fn[0] & ~1ULL) : reinterpret_cast<u64>(fn);
    if (p) {
        reinterpret_cast<DtorFn>((*reinterpret_cast<void***>(p))[0])(reinterpret_cast<void*>(p), 0);
        if (fn[0] & 1ULL) w57a_SMemFree(reinterpret_cast<void*>(p), nullptr, -6);
        fn[0] = 1;
    }
}

static void w96b_acct_dispatch_common(u32 svc_id, u64 a2, u64 cb_slot, u64 a4, bool is_second) {
    using GetFn = void* (*)(void*, u32);
    using MakeFn = void* (*)(void*);
    using OkFn = u8 (*)(void*);
    using ErrFn = void (*)(u64, void*, void*);
    auto fail = [&](u32 code) {
        u8 ec[48]{};
        W96bSmallStr msg{};
        void* e = is_second ? w96b_acct_err1_141eb6fc0(ec) : w96b_acct_err0_141eb70d0(ec);
        aurora_make_status_141ee0c70(reinterpret_cast<AuroraStatusMsg*>(&msg), code);
        u64 t = (*reinterpret_cast<u64*>(cb_slot) & 1ULL) ? (*reinterpret_cast<u64*>(cb_slot) & ~1ULL) : cb_slot;
        reinterpret_cast<ErrFn>((*reinterpret_cast<void***>(t))[1])(t, &msg, e);
        if (static_cast<i64>(msg.cap_flags) >= 0) w57a_SMemFree(msg.data, ".D", -6);
        if (is_second) w96b_acct_err1_dtor_141eb7a30(ec);
        else w96b_acct_err0_dtor_141eb7af0(ec);
    };
    void* mgr = rpc_get_telemetry_sink_141f50150();
    void* h = reinterpret_cast<GetFn>((*static_cast<void***>(mgr))[2])(mgr, svc_id);
    if (!h) { fail(3027); return; }
    void* svc = reinterpret_cast<MakeFn>((*static_cast<void***>(h))[0])(h);
    if (!svc) { fail(1900); return; }
    if (!reinterpret_cast<OkFn>((*static_cast<void***>(h))[1])(h)) { fail(3021); return; }
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\protobuf_api\\outbound\\account_service_outbound_cb.cpp";
    auto* blk = static_cast<u64*>(at_smem_alloc(88, 11, file, w96b_fnv1a_tail(file + 1), is_second ? 456 : 68));
    if (blk) {
        u64 src_cb[6]{};
        w92b_handle_fn_copy_140372570(src_cb, reinterpret_cast<void*>(cb_slot));
        u64 tmp_cb[6]{1, 0, 0, 0, 0, 0};
        u64 sp = (src_cb[0] & 1ULL) ? (src_cb[0] & ~1ULL) : reinterpret_cast<u64>(src_cb);
        if (sp) {
            void* m = w57a_AllocTagged(48, 11, nullptr, 0, -6, 0);
            tmp_cb[0] = reinterpret_cast<u64>(m) | 1ULL;
            if (m) w95n_gu_cb_ctor_141eb2920(m, src_cb);
        }
        w96b_destroy_fn(src_cb);
        u64 local_fn[5]{reinterpret_cast<u64>(&g_w96b_acct_fn_vt), reinterpret_cast<u64>(is_second ? &w96b_acct_done1_141f51f40 : &w96b_acct_done0_141f51ff0), static_cast<u64>(svc_id) << 32, 0, 0};
        blk[0] = reinterpret_cast<u64>(is_second ? &g_w96b_acct_cb_vt1 : &g_w96b_acct_cb_vt0);
        w96b_move_fn(blk + 1, tmp_cb);
        w96b_move_fn(blk + 6, local_fn);
        w96b_destroy_fn(local_fn);
        w96b_destroy_fn(tmp_cb);
    }
    u32 tok = w95n_gu_send_141ee22d0(svc, blk);
    u8 hdr[208]{};
    w95n_gu_hdr_init_141e6e230(hdr);
    w95n_gu_prep_141f50d60(tok, &g_w96b_acct_desc, a4, hdr);
    if (is_second) w96b_acct_disp1_141f52050(svc_id, hdr, a2);
    else w96b_acct_disp0_141f525e0(svc_id, hdr, a2);
    w95n_gu_hdr_dtor_141e6e6b0(hdr);
}

// 0x142218BBB (846B)
void PbGeneratedMessageReflectionSwapFields(W96bReflection* self, u8* m1, u8* m2, const W96bFieldVec* fields) {
    using GetReflFn = W96bReflection* (*)(void*);
    using GetDescFn = void* (*)(void*, void*);
    if (m1 == m2) return;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\generated_message_reflection.cc";
    u8 lb[120]{};
    i32 dummy = 0;
    auto check_msg = [&](u8* m, const char* which, i32 line) {
        void** vt = *reinterpret_cast<void***>(m);
        if (reinterpret_cast<GetReflFn>(vt[17])(m) != self) {
            void* lg = pb_log_begin_1403cc940(lb, 3, file, line);
            void* s = pb_log_append_1403cd170(lg, which);
            W96bSmallStr* tn = nullptr;
            reinterpret_cast<GetDescFn>(vt[18])(m, &tn);
            s = pb_log_append_str_1403ccbf0(s, &tn->len);
            s = pb_log_append_1403cd170(s, "\") is not compatible with this reflection object (which is for type \"");
            s = pb_log_append_str_1403ccbf0(s, self->desc->name);
            pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(s, "\").  Note that the exact same class is required; not just the same descriptor."));
            pb_log_dtor_1403cca70(lb);
        }
    };
    check_msg(m1, "CHECK failed: (message1->GetReflection()) == (this): First argument to SwapFields() (of type \"", 585);
    check_msg(m2, "CHECK failed: (message2->GetReflection()) == (this): Second argument to SwapFields() (of type \"", 592);
    W96bRbTree seen{};
    seen.leftmost = reinterpret_cast<W96bRbNode*>(&seen);
    seen.rightmost = reinterpret_cast<W96bRbNode*>(&seen);
    for (u64 i = 0; i < fields->count; ++i) {
        W96bFieldDesc* f = fields->data[i];
        if (f->is_repeated) {
            w96b_unk_swap_142226700(m1 + self->unk_offset, m2 + self->unk_offset, f->number);
        } else if (f->oneof) {
            i32 idx = static_cast<i32>(f - f->oneof->owner->fields);
            W96bRbNode* n = seen.root;
            W96bRbNode* end = reinterpret_cast<W96bRbNode*>(&seen);
            W96bRbNode* lb_node = end;
            while (n) {
                if (n->key < idx) n = n->right;
                else { lb_node = n; n = n->left; }
            }
            if (lb_node == end || idx < lb_node->key) {
                u8 ins_out[16]{};
                w96b_rb_ins_14125f230(&seen, ins_out, &idx);
                w96b_swap_oneof_142218f10(self, m1, m2, f->oneof);
            }
        } else {
            bool h1 = pb_refl_has_bit_142214e70(self, m1, f) != 0;
            bool h2 = pb_refl_has_bit_142214e70(self, m2, f) != 0;
            if (h2) w96b_set_bit_142216b90(self, m1, f);
            else pb_refl_clear_bit_142213040(self, m1, f);
            if (h1) w96b_set_bit_142216b90(self, m2, f);
            else pb_refl_clear_bit_142213040(self, m2, f);
            w96b_swap_field_142218750(self, m1, m2, f);
        }
    }
    for (W96bRbNode* cur = seen.root; cur;) {
        w92d_rb_erase_key_1405f2d00(reinterpret_cast<W92dRbTreeI32*>(&seen), static_cast<i32>(reinterpret_cast<std::intptr_t>(cur->left)));
        W96bRbNode* next = cur->right;
        w57a_SMemFree(cur, ".?AU?$rb_node@H@blz@@", -6);
        cur = next;
    }
}

// 0x141ECC09C (821B)
void AccountServiceOutboundCallPrimary(u32 svc_id, u64 a2, u64 cb_slot, u64 a4) {
    w96b_acct_dispatch_common(svc_id, a2, cb_slot, a4, false);
}

// 0x141ECBBEC (821B)
void AccountServiceOutboundCallSecondary(u32 svc_id, u64 a2, u64 cb_slot, u64 a4) {
    w96b_acct_dispatch_common(svc_id, a2, cb_slot, a4, true);
}

// 0x141F749D9 (795B)
void PbMergeKeyedRepeatedFieldWithFlag(const W96bRepPtrField* src, W96bRepPtrField* dst, W96bRepPtrField* removed) {
    using ClearFn = void (*)(void*);
    using DtorFn = void (*)(void*, u64);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    if (removed) {
        for (i32 i = 0; i < removed->current_size; ++i) {
            reinterpret_cast<ClearFn>((*static_cast<void***>(removed->data[i]))[3])(removed->data[i]);
        }
        removed->current_size = 0;
    }
    auto push_copy = [&](W96bRepPtrField* vec, void* item) -> void* {
        void* el = nullptr;
        if (vec->current_size >= vec->total_size) {
            if (vec->total_size == vec->capacity) pb_rep_reserve_1403cdfb0(vec);
            void* mem = at_smem_alloc(40, 11, file, w96b_fnv1a_tail(file + 1), 364);
            el = mem ? w96b_rep_a_ctor_141e53830(mem) : nullptr;
            vec->data[vec->current_size++] = el;
            ++vec->total_size;
        } else {
            el = vec->data[vec->current_size++];
        }
        w96b_rep_a_copy_141e54460(el, item);
        return el;
    };
    for (i32 i = 0; i < src->current_size; ++i) {
        auto* item = static_cast<W96bSubMsg*>(src->data[i]);
        W96bSmallStr raw{}, norm{};
        w96b_rep_key_141f71340(&raw, item);
        w96b_rep_norm_140377a70(&norm, &raw);
        i32 hit = -1;
        for (i32 j = 0; j < dst->current_size; ++j) {
            if (w96b_rep_eq_141f718c0(&norm, dst->data[j])) { hit = j; break; }
        }
        if (static_cast<i64>(norm.cap_flags) >= 0) w57a_SMemFree(norm.data, ".D", -6);
        if (static_cast<i64>(raw.cap_flags) >= 0) w57a_SMemFree(raw.data, ".D", -6);
        void* meta = item->meta ? item->meta : g_w96b_rep_a_def->meta;
        u8 del = w96b_rep_a_del_141f75410(meta);
        if (hit >= 0) {
            if (removed) push_copy(removed, item);
            if (del) {
                void* old = dst->data[hit];
                if (old) reinterpret_cast<DtorFn>((*static_cast<void***>(old))[0])(old, 1);
                for (i32 k = hit + 1; k < dst->total_size; ++k) dst->data[k - 1] = dst->data[k];
                --dst->current_size;
                --dst->total_size;
            } else {
                w96b_rep_a_copy_141e54460(dst->data[hit], item);
            }
        } else if (!del) {
            push_copy(dst, item);
        }
    }
}

// 0x141C2CDD0 (788B)
void GameUtilitiesSendClientIdRequest(u64 a1, void* cb_slot) {
    using ErrFn = void (*)(void*, void*, void*);
    W96bGuReq req{};
    w96b_gu_req_init_141f079f0(&req);
    W96bSmallStr cid{};
    w96b_gu_cid_1402bb970();
    w96b_gu_fmt_cid_142543c30(&cid, g_w96b_gu_fmt_slot, 0);
    req.has_bits |= 1u;
    if (req.client_id == g_w96b_pb_empty) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\game_utilities_service.pb.h";
        auto* s = static_cast<W96bSmallStr*>(at_smem_alloc(sizeof(W96bSmallStr), 11, file, w96b_fnv1a_tail(file + 1), 2146));
        if (s) { s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x800000000000000FULL; s->inline_buf[0] = '\0'; }
        req.client_id = s;
    }
    if (req.client_id != &cid) tact_str_assign_140200320(req.client_id, cid.data, cid.len);
    if (static_cast<i64>(cid.cap_flags) >= 0) w57a_SMemFree(cid.data, ".D", -6);
    u64 tmp[8]{};
    w92b_handle_fn_copy_140372570(tmp, cb_slot);
    tmp[7] = a1;
    u64 cb[6]{1, 0, 0, 0, 0, 0};
    void* mem = w57a_AllocTagged(80, 11, nullptr, 0, -6, 0);
    if (mem) { cb[0] = reinterpret_cast<u64>(mem) | 1ULL; w96b_gu_cb_ctor_141c2af30(mem, tmp); }
    w96b_destroy_fn(tmp);
    if (presence_is_connected_141c193a0()) {
        auto** f = static_cast<void**>(w96b_gu_front_141bb3e20());
        w96b_gu_send_front_141c35530(f[7], &req, cb);
    } else {
        auto** b = static_cast<void**>(w96b_gu_back_141bb4630());
        if (w96b_gu_back_ok_141c038f0(b)) {
            w96b_gu_send_back_141c02000(b[31], &req, cb);
        } else {
            if (g_w96b_gu_err_init == -1) {
                _Init_thread_header(&g_w96b_gu_err_init);
                if (g_w96b_gu_err_init == -1) {
                    aurora_gu_ctx_init_141f06e70(g_w96b_gu_err_obj);
                    atexit(&w96b_gu_def_err_atexit_1425cd9b0);
                    _Init_thread_footer(&g_w96b_gu_err_init);
                }
            }
            W96bSmallStr err{};
            aurora_make_status_141ee0c70(reinterpret_cast<AuroraStatusMsg*>(&err), 0x80000149u);
            void* target = (cb[0] & 1ULL) ? reinterpret_cast<void*>(cb[0] & ~1ULL) : cb;
            reinterpret_cast<ErrFn>((*static_cast<void***>(target))[1])(target, &err, g_w96b_gu_err_obj);
            if (static_cast<i64>(err.cap_flags) >= 0) w57a_SMemFree(err.data, ".D", -6);
        }
    }
    w96b_destroy_fn(cb);
    w96b_gu_req_dtor_141f080a0(&req);
}

// 0x141F74D79 (779B)
void PbMergeKeyedRepeatedFieldWithPresence(const W96bRepPtrField* src, W96bRepPtrField* dst, W96bRepPtrField* removed) {
    using ClearFn = void (*)(void*);
    using DtorFn = void (*)(void*, u64);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h";
    if (removed) {
        for (i32 i = 0; i < removed->current_size; ++i) {
            reinterpret_cast<ClearFn>((*static_cast<void***>(removed->data[i]))[3])(removed->data[i]);
        }
        removed->current_size = 0;
    }
    auto push_copy = [&](W96bRepPtrField* vec, void* item) -> void* {
        void* el = nullptr;
        if (vec->current_size >= vec->total_size) {
            if (vec->total_size == vec->capacity) pb_rep_reserve_1403cdfb0(vec);
            void* mem = at_smem_alloc(40, 11, file, w96b_fnv1a_tail(file + 1), 364);
            el = mem ? w96b_rep_b_ctor_141dc1b10(mem) : nullptr;
            vec->data[vec->current_size++] = el;
            ++vec->total_size;
        } else {
            el = vec->data[vec->current_size++];
        }
        w96b_rep_b_copy_141dc2550(el, item);
        return el;
    };
    for (i32 i = 0; i < src->current_size; ++i) {
        auto* item = static_cast<W96bSubMsg*>(src->data[i]);
        W96bSmallStr raw{}, norm{};
        w96b_rep_key_141f71340(&raw, item);
        w96b_rep_norm_140377a70(&norm, &raw);
        i32 hit = -1;
        for (i32 j = 0; j < dst->current_size; ++j) {
            if (w96b_rep_eq_141f718c0(&norm, dst->data[j])) { hit = j; break; }
        }
        if (static_cast<i64>(norm.cap_flags) >= 0) w57a_SMemFree(norm.data, ".D", -6);
        if (static_cast<i64>(raw.cap_flags) >= 0) w57a_SMemFree(raw.data, ".D", -6);
        auto* meta = static_cast<u8*>(item->meta ? item->meta : g_w96b_rep_b_def->meta);
        u32 val = 0; std::memcpy(&val, meta + 32, 4);
        if (hit >= 0) {
            if (removed) push_copy(removed, item);
            if (!val) {
                void* old = dst->data[hit];
                if (old) reinterpret_cast<DtorFn>((*static_cast<void***>(old))[0])(old, 1);
                for (i32 k = hit + 1; k < dst->total_size; ++k) dst->data[k - 1] = dst->data[k];
                --dst->current_size;
                --dst->total_size;
            } else {
                w96b_rep_b_copy_141dc2550(dst->data[hit], item);
            }
        } else if (val) {
            push_copy(dst, item);
        }
    }
}
