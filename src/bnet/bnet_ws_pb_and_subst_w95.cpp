#include "wow/bnet.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct PbSmallStr;
struct RpcIntVec;
using PbUnknownFieldSet = void;

static u32 w95p_fnv1a_tail(const char* s) {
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

struct W95pSmallStr {
    char* data;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W95pSmallStr) == 40, "W95pSmallStr size");

struct W95pRefCtrl {
    void* vtbl;
    long strong_refs;
    long weak_refs;
    void* target;
};
static_assert(sizeof(W95pRefCtrl) == 24, "W95pRefCtrl size");

struct W95pWsDesktop {
    void* pad00;
    void* host;
    u8 pad10[32];
    void* callback_ctx;
    u8 pad38[56];
    void* instance;
    W95pRefCtrl* instance_ctrl;
    void* config;
};
static_assert(offsetof(W95pWsDesktop, host) == 8, "W95pWsDesktop::host");
static_assert(offsetof(W95pWsDesktop, callback_ctx) == 48, "W95pWsDesktop::callback_ctx");
static_assert(offsetof(W95pWsDesktop, instance) == 112, "W95pWsDesktop::instance");
static_assert(offsetof(W95pWsDesktop, instance_ctrl) == 120, "W95pWsDesktop::instance_ctrl");
static_assert(offsetof(W95pWsDesktop, config) == 128, "W95pWsDesktop::config");

struct W95pWsCallback {
    void* vtbl;
    void* fn;
    u64 pad10;
    W95pWsDesktop* owner;
};
static_assert(sizeof(W95pWsCallback) == 32, "W95pWsCallback size");

struct W95pUmRepeatedI32 {
    i32* data;
    i32 count;
    i32 cap;
};

struct W95pUmMsg {
    void* vtbl;
    u8 unk_fields[8];
    u32 has_bits;
    u32 pad14;
    void* entity;
    W95pSmallStr* name;
    W95pUmRepeatedI32 ids;
    u64 extra;
};
static_assert(offsetof(W95pUmMsg, has_bits) == 16, "W95pUmMsg::has_bits");
static_assert(offsetof(W95pUmMsg, entity) == 24, "W95pUmMsg::entity");
static_assert(offsetof(W95pUmMsg, name) == 32, "W95pUmMsg::name");
static_assert(offsetof(W95pUmMsg, ids) == 40, "W95pUmMsg::ids");
static_assert(offsetof(W95pUmMsg, extra) == 56, "W95pUmMsg::extra");

struct W95pClubView {
    u8 pad00[32];
    W95pSmallStr* type_name;
    u32 type_hash;
};
static_assert(offsetof(W95pClubView, type_name) == 32, "W95pClubView::type_name");
static_assert(offsetof(W95pClubView, type_hash) == 40, "W95pClubView::type_hash");

struct W95pOptU32 {
    u32 value;
    u8 has_value;
    u8 pad05[3];
};

struct W95pOptU64 {
    u64 value;
    u8 has_value;
    u8 pad09[7];
};

struct W95pInviteExt {
    u8 pad00[16];
    u32 has_bits;
    u32 pad14;
    u64 target_id;
    u32 role;
};
static_assert(offsetof(W95pInviteExt, role) == 32, "W95pInviteExt::role");

struct W95pInviteReq {
    u8 pad00[16];
    u32 has_bits;
    u32 pad14;
    W95pInviteExt* ext;
    u8 pad20[24];
    u64 expire_us;
    u32 max_uses;
};
static_assert(offsetof(W95pInviteReq, ext) == 24, "W95pInviteReq::ext");
static_assert(offsetof(W95pInviteReq, expire_us) == 56, "W95pInviteReq::expire_us");
static_assert(offsetof(W95pInviteReq, max_uses) == 64, "W95pInviteReq::max_uses");

struct W95pSubstArg {
    const char* data;
    i32 size;
};

struct W95pVarBase {
    void* vtbl;
    u8 pad08[56];
    union {
        u8 b;
        u16 w;
        u32 d;
        u64 q;
        W95pSmallStr s;
    } val;
};
static_assert(offsetof(W95pVarBase, val) == 64, "W95pVarBase::val");

struct W95pPbNotifDesc {
    void* vtbl;
    u64 mgr;
    void* f10;
    void* f18;
    void* f20;
    void* f28;
    u32 f30;
    u32 pad34;
    void* f38;
    void* f40;
    void* f48;
    void* f50;
    void* f58;
    void* f60;
    void* f68;
};

struct W95pPbLog {
    u8 buf[64];
};

// ---- Externs (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void pb_str_ctor_len_140200210(PbSmallStr* dst, const char* s, std::size_t n); // 0x140200E10
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* s, const char* msg); // 0x1403CDD70
extern void* pb_log_append_str_1403ccbf0(void* stream, const void* s); // 0x1403CD7F0
extern void* pb_log_append_u32_1403ccd00(void* stream, std::uint32_t val); // 0x1403CD900
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_add_generated_file_142200b70(const void* data, std::int32_t size); // 0x142201770
extern void pb_register_desc_cb_14220e950(const char* name, void (*cb)()); // 0x14220F550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void atl_buf_mgr_ctor_140210770(void* p); // 0x140211370
extern void rpc_int_vec_reserve_1403d1020(RpcIntVec* arr, std::int32_t cap); // 0x1403D1C20
extern void pb_unknown_merge_from_142210620(PbUnknownFieldSet* dst, const PbUnknownFieldSet* src); // 0x142211220
extern void w95p_pb_escape_14225a4e0(W95pSmallStr* out, const W95pSmallStr* in); // 0x14225A4E0
extern void* w95p_um_mut_ent_141ef2260(W95pUmMsg* msg); // 0x141EF2260
extern void w95p_um_ent_merge_141e3cda0(void* dst, const void* src); // 0x141E3CDA0
extern void acct_add_desc_141dbcc00(); // 0x141DBD800
extern void w95p_pb_d1_141e566b0(); // 0x141E566B0
extern void w95p_pb_d2_141e3da30(); // 0x141E3DA30
extern void w95p_pb_d3_141e75910(); // 0x141E75910
extern void w95p_pb_notif_reg_141ee7cc0(); // 0x141EE7CC0
extern void w95p_pb_notif_shut_141ee7d70(); // 0x141EE7D70
extern void w95p_pb_mod_ctor_141d9bb40(void* p); // 0x141D9BB40
extern void w95p_pb_notif_ctor_141ee6a50(void* p); // 0x141EE6A50
extern void* w95p_pb_str_def_141dbb3a0(); // 0x141DBB3A0
extern void* w95p_pb_attr_def_141dbb580(); // 0x141DBB580
extern void* w95p_pb_id_def_141dbb790(); // 0x141DBB790
extern void* w95p_pb_ent_def_141e3d7b0(); // 0x141E3D7B0
extern void w95p_pb_range_reg_141f50c20(); // 0x141F50C20
extern void w95p_pb_range_shut_141f50cb0(); // 0x141F50CB0
extern void* w95p_ws_cfg_get_141f68b70(void* cfg, W95pSmallStr* out); // 0x141F68B70
extern void w95p_ws_cb_close_141f6d3f0(); // 0x141F6D3F0
extern void w95p_ws_cb_msg_141f6d370(); // 0x141F6D370
extern void* w95p_ws_create_141f80c10(W95pWsCallback* cb1, W95pWsCallback* cb2, void* ctx, u32 z0, void* host, u64 z1, char* url); // 0x141F80C10
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern void aurora_var_copy_141f7f7b0(void* dst, const void* src); // 0x141F803B0
extern const W95pClubView* w95n_cl_cur_141926d20(void* ctx, void* club_id); // 0x141926D20
extern std::uint8_t w95n_cl_ok_1409946f0(const void* tag); // 0x1409946F0
extern u8 w95n_cl_ret_141099780(u8 a, u8 b, u8 c); // 0x141099780
extern void* w95n_cl_svc_141bb3330(); // 0x141BB3330
extern void w95n_cl_wrap_141bd97c0(void* svc, void* out, std::uint64_t id); // 0x141BD97C0
extern void w95p_ci_req_init_141de9240(W95pInviteReq* req); // 0x141DE9240
extern void w95p_ci_req_dtor_141de9690(W95pInviteReq* req); // 0x141DE9690
extern W95pInviteExt* w95p_ci_ext_init_141de9030(void* mem); // 0x141DE9030
extern W95pInviteExt* w95p_ci_mut_tgt_141932100(W95pInviteReq* req); // 0x141932100
extern u64 w95p_now_sec_1402b97b0(); // 0x1402B97B0
extern void* aurora_get_club_member_info_141bc5f00(const void* id_ptr); // 0x141BC6B00
extern void w95p_ci_send_141be0b50(void* svc, void* wrap_id, void* club_id, u8 mode, W95pInviteReq* req); // 0x141BE0B50

extern u8 g_w95p_notif_init; // 0x14329CEE0
extern W95pPbNotifDesc* g_w95p_notif_d0; // 0x14329CE60
extern W95pPbNotifDesc* g_w95p_notif_d1; // 0x14329CE68
extern W95pPbNotifDesc* g_w95p_notif_d2; // 0x14329CE70
extern W95pPbNotifDesc* g_w95p_notif_d3; // 0x14329CE78
extern u8 g_w95p_notif_desc[]; // 0x1428A6560
extern void* g_w95p_notif_vt0; // 0x1428A6218
extern void* g_w95p_notif_vt1; // 0x1428A62B0
extern void* g_w95p_notif_vt2; // 0x1428A6348
extern void* g_w95p_notif_vt3; // 0x1428A63E0
extern u8 g_w95p_range_init; // 0x14329DAF8
extern W95pPbNotifDesc* g_w95p_range_d0; // 0x14329DA90
extern W95pPbNotifDesc* g_w95p_range_d1; // 0x14329DA98
extern W95pPbNotifDesc* g_w95p_range_d2; // 0x14329DAA0
extern u8 g_w95p_range_desc[]; // 0x1428B9750
extern void* g_w95p_range_vt0; // 0x1428B94D0
extern void* g_w95p_range_vt1; // 0x1428B9568
extern void* g_w95p_range_vt2; // 0x1428B9600
extern void* g_w95p_ws_cb_vt0; // 0x1428BC348
extern void* g_w95p_ws_cb_vt1; // 0x1428BC318
extern void* g_w95p_ws_ref_vt; // 0x1426A7A90
extern W95pUmMsg* g_w95p_um_def; // 0x14329D020
extern W95pSmallStr* g_w95p_pb_empty; // 0x142CB1008
extern u32 g_w95p_var_types[12]; // 0x14329DD48
extern void* g_w95p_var_vt0; // 0x1428C1CA0
extern void* g_w95p_var_vt1; // 0x1428C1CC8
extern void* g_w95p_var_vt2; // 0x1428C1CF0
extern void* g_w95p_var_vt3; // 0x1428C1D18
extern void* g_w95p_var_vt4; // 0x1428C1D40
extern void* g_w95p_var_vt5; // 0x1428C1D68
extern void* g_w95p_var_vt6; // 0x1428C1D90
extern void* g_w95p_var_vt7; // 0x1428C1DB8
extern void* g_w95p_var_vt8; // 0x1428C1DE0
extern void* g_w95p_var_vt9; // 0x1428C1E08
extern void* g_w95p_var_vt10; // 0x1428C1E30
extern void* g_w95p_var_vt11; // 0x1428C1E58
extern u8 g_w95n_cl_flag; // 0x142BBFE88
extern u32 g_w95p_ci_min_ttl; // 0x14281EF08

// 0x141EE74F8 (648B)
void PbNotificationTypesAddDesc() {
    if (g_w95p_notif_init) return;
    g_w95p_notif_init = 1;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\notification_types.pb.cc";
    W95pPbLog log_buf{};
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        void* lg = pb_log_begin_1403cc940(log_buf.buf, 3, file, 165);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(lg, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(log_buf.buf);
    }
    if (pb_startup_complete_1403cd540()) {
        void* lg = pb_log_begin_1403cc940(log_buf.buf, 3, file, 166);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(lg, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(log_buf.buf);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    acct_add_desc_141dbcc00();
    w95p_pb_d1_141e566b0();
    w95p_pb_d2_141e3da30();
    w95p_pb_d3_141e75910();
    pb_add_generated_file_142200b70(g_w95p_notif_desc, 1023);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/notification_types.proto", &w95p_pb_notif_reg_141ee7cc0);
    auto* d0 = static_cast<W95pPbNotifDesc*>(at_smem_alloc(40, 11, file, w95p_fnv1a_tail(file + 1), 202));
    if (d0) { d0->vtbl = &g_w95p_notif_vt0; atl_buf_mgr_ctor_140210770(&d0->mgr); w95p_pb_mod_ctor_141d9bb40(d0); }
    g_w95p_notif_d0 = d0;
    auto* d1 = static_cast<W95pPbNotifDesc*>(at_smem_alloc(40, 11, file, w95p_fnv1a_tail(file + 1), 203));
    if (d1) { w93_memset_140500610(d1, 0, 40); d1->vtbl = &g_w95p_notif_vt1; atl_buf_mgr_ctor_140210770(&d1->mgr); }
    g_w95p_notif_d1 = d1;
    auto* d2 = static_cast<W95pPbNotifDesc*>(at_smem_alloc(64, 11, file, w95p_fnv1a_tail(file + 1), 204));
    if (d2) { w93_memset_140500610(d2, 0, 64); d2->vtbl = &g_w95p_notif_vt2; atl_buf_mgr_ctor_140210770(&d2->mgr); }
    g_w95p_notif_d2 = d2;
    auto* d3 = static_cast<W95pPbNotifDesc*>(at_smem_alloc(112, 11, file, w95p_fnv1a_tail(file + 1), 205));
    if (d3) { w93_memset_140500610(d3, 0, 112); d3->vtbl = &g_w95p_notif_vt3; atl_buf_mgr_ctor_140210770(&d3->mgr); w95p_pb_notif_ctor_141ee6a50(d3); }
    g_w95p_notif_d3 = d3;
    if (!g_w95p_notif_d1) PbNotificationTypesAddDesc();
    g_w95p_notif_d0->f18 = g_w95p_notif_d1;
    g_w95p_notif_d1->f18 = w95p_pb_str_def_141dbb3a0();
    g_w95p_notif_d1->f20 = w95p_pb_attr_def_141dbb580();
    g_w95p_notif_d2->f30 = 0;
    g_w95p_notif_d2->f38 = w95p_pb_id_def_141dbb790();
    g_w95p_notif_d3->f18 = w95p_pb_ent_def_141e3d7b0();
    g_w95p_notif_d3->f20 = w95p_pb_ent_def_141e3d7b0();
    g_w95p_notif_d3->f48 = w95p_pb_ent_def_141e3d7b0();
    g_w95p_notif_d3->f50 = w95p_pb_ent_def_141e3d7b0();
    g_w95p_notif_d3->f68 = w95p_pb_id_def_141dbb790();
    pb_atexit_reg_1403cd570(&w95p_pb_notif_shut_141ee7d70);
}

// 0x141F6CC10 (594B)
u32 WebsocketFrameDesktopOpen(W95pWsDesktop* self) {
    using Vfn = void (*)(void*);
    W95pSmallStr url{};
    w95p_ws_cfg_get_141f68b70(self->config, &url);
    W95pWsCallback cb_close{&g_w95p_ws_cb_vt0, reinterpret_cast<void*>(&w95p_ws_cb_close_141f6d3f0), 0, self};
    W95pWsCallback cb_msg{&g_w95p_ws_cb_vt1, reinterpret_cast<void*>(&w95p_ws_cb_msg_141f6d370), 0, self};
    void* inst = w95p_ws_create_141f80c10(&cb_msg, &cb_close, self->callback_ctx, 0, self->host, 0, url.data);
    if (static_cast<i64>(url.cap_flags) >= 0) w57a_SMemFree(url.data, ".D", -6);
    if (inst) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
        auto* ctrl = static_cast<W95pRefCtrl*>(at_smem_alloc(24, 11, file, w95p_fnv1a_tail(file + 1), 599));
        if (ctrl) { ctrl->vtbl = &g_w95p_ws_ref_vt; ctrl->strong_refs = 1; ctrl->weak_refs = 1; ctrl->target = inst; }
        self->instance = inst;
        W95pRefCtrl* old = self->instance_ctrl;
        self->instance_ctrl = ctrl;
        if (old && _InterlockedExchangeAdd(&old->strong_refs, -1) == 1) {
            (*static_cast<Vfn**>(old->vtbl))[2](old);
            if (_InterlockedExchangeAdd(&old->weak_refs, -1) == 1) (*static_cast<Vfn**>(old->vtbl))[3](old);
        }
        (*static_cast<Vfn**>(self->instance))[1](self->instance);
        return 0;
    }
    void* sink = aurora_log_sink_141e4fa70(0);
    if (aurora_log_level_1403a9e90(sink) <= 4) {
        u32 cat = aurora_get_log_mgr_141f2a110();
        if (cat && aurora_log_mgr_level_141f781e0(cat) <= 4) {
            u8 buf[312]{};
            aurora_fs_log_begin_141f77780(buf, cat, sink, 4, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\websocket\\websocket_desktop\\websocket_frame_desktop.cpp", 248);
            void* os = buf + 160;
            rpc_ostream_write_1402b0160(os, "|", 1);
            rpc_ostream_write_1402b0160(os, "event", 5);
            rpc_ostream_write_1402b0160(os, "=", 1);
            rpc_ostream_write_1402b0160(os, "websocket_instance_allocation_failed", 36);
            aurora_fs_log_end_141f77960(buf);
        }
    }
    return 1;
}

// 0x141F7C390 (592B)
W95pVarBase* VarDataCloneValue(const W95pVarBase* src) {
    using TypeFn = u32 (*)(const W95pVarBase*);
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\common\\var\\var_data.cpp";
    u32 ty = (*static_cast<TypeFn**>(src->vtbl))[1](src);
    auto alloc_clone = [&](u64 sz, i32 line, void* vt) -> W95pVarBase* {
        auto* dst = static_cast<W95pVarBase*>(at_smem_alloc(sz, 11, file, w95p_fnv1a_tail(file + 1), line));
        if (!dst) return nullptr;
        aurora_var_copy_141f7f7b0(dst, src);
        dst->vtbl = vt;
        return dst;
    };
    if (ty == g_w95p_var_types[0]) { auto* d = alloc_clone(72, 36, &g_w95p_var_vt0); if (d) d->val.b = src->val.b; return d; }
    if (ty == g_w95p_var_types[1]) {
        auto* d = alloc_clone(104, 42, &g_w95p_var_vt1);
        if (d) pb_str_ctor_len_140200210(reinterpret_cast<PbSmallStr*>(&d->val.s), src->val.s.data, src->val.s.len);
        return d;
    }
    if (ty == g_w95p_var_types[2]) { auto* d = alloc_clone(72, 47, &g_w95p_var_vt2); if (d) d->val.b = src->val.b; return d; }
    if (ty == g_w95p_var_types[3]) { auto* d = alloc_clone(72, 52, &g_w95p_var_vt3); if (d) d->val.w = src->val.w; return d; }
    if (ty == g_w95p_var_types[4]) { auto* d = alloc_clone(72, 57, &g_w95p_var_vt4); if (d) d->val.d = src->val.d; return d; }
    if (ty == g_w95p_var_types[5]) { auto* d = alloc_clone(72, 62, &g_w95p_var_vt5); if (d) d->val.q = src->val.q; return d; }
    if (ty == g_w95p_var_types[6]) { auto* d = alloc_clone(72, 67, &g_w95p_var_vt6); if (d) d->val.b = src->val.b; return d; }
    if (ty == g_w95p_var_types[7]) { auto* d = alloc_clone(72, 72, &g_w95p_var_vt7); if (d) d->val.w = src->val.w; return d; }
    if (ty == g_w95p_var_types[8]) { auto* d = alloc_clone(72, 77, &g_w95p_var_vt8); if (d) d->val.d = src->val.d; return d; }
    if (ty == g_w95p_var_types[9]) { auto* d = alloc_clone(72, 82, &g_w95p_var_vt9); if (d) d->val.q = src->val.q; return d; }
    if (ty == g_w95p_var_types[10]) { auto* d = alloc_clone(72, 87, &g_w95p_var_vt10); if (d) d->val.d = src->val.d; return d; }
    if (ty == g_w95p_var_types[11]) { auto* d = alloc_clone(72, 92, &g_w95p_var_vt11); if (d) d->val.q = src->val.q; return d; }
    return nullptr;
}

// 0x141EF0BA0 (553B)
void PbUserManagerMergeFrom(W95pUmMsg* dst, const W95pUmMsg* src) {
    W95pPbLog log_buf{};
    i32 dummy = 0;
    if (src == dst) {
        void* lg = pb_log_begin_1403cc940(log_buf.buf, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\user_manager_types.pb.cc", 862);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(lg, "CHECK failed: (&from) != (this): "));
        pb_log_dtor_1403cca70(log_buf.buf);
    }
    if (&src->ids == &dst->ids) {
        void* lg = pb_log_begin_1403cc940(log_buf.buf, 3, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\include\\google\\protobuf\\repeated_field.h", 733);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(lg, "CHECK failed: (&other) != (this): "));
        pb_log_dtor_1403cca70(log_buf.buf);
    }
    if (src->ids.count) {
        rpc_int_vec_reserve_1403d1020(reinterpret_cast<RpcIntVec*>(&dst->ids), dst->ids.count + src->ids.count);
        w92_memmove_1404ffe30(dst->ids.data + dst->ids.count, src->ids.data, static_cast<u64>(src->ids.count) * 4);
        dst->ids.count += src->ids.count;
    }
    if (src->has_bits & 1u) {
        void* ent = w95p_um_mut_ent_141ef2260(dst);
        void* src_ent = src->entity ? src->entity : g_w95p_um_def->entity;
        w95p_um_ent_merge_141e3cda0(ent, src_ent);
    }
    if (src->has_bits & 2u) {
        dst->has_bits |= 2u;
        W95pSmallStr* cur = dst->name;
        if (cur == g_w95p_pb_empty) {
            const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\user_manager_types.pb.h";
            cur = static_cast<W95pSmallStr*>(at_smem_alloc(sizeof(W95pSmallStr), 11, file, w95p_fnv1a_tail(file + 1), 568));
            if (cur) { cur->len = 0; cur->cap_flags = 0x800000000000000FULL; cur->data = cur->inline_buf; cur->inline_buf[0] = '\0'; }
            dst->name = cur;
        }
        if (cur != src->name) tact_str_assign_140200320(cur, src->name->data, src->name->len);
    }
    if (src->has_bits & 8u) {
        dst->has_bits |= 8u;
        dst->extra = src->extra;
    }
    pb_unknown_merge_from_142210620(dst->unk_fields, src->unk_fields);
}

// 0x141922F60 (542B)
u8 ClubInvitationSend(void* ctx, void* club_id, W95pOptU32* max_uses, W95pOptU32* ttl_sec, W95pOptU64* target_id) {
    const W95pClubView* view = w95n_cl_cur_141926d20(ctx, club_id);
    u8 res = 0;
    if (!view) {
        res = w95n_cl_ret_141099780(5, 1, 0);
    } else {
        u8 mode = 3;
        if (view->type_hash == 16974 && view->type_name && view->type_name->len == 5 && std::memcmp(view->type_name->data, "group", 5) == 0) {
            mode = 0;
        }
        if (!w95n_cl_ok_1409946f0(&g_w95n_cl_flag)) {
            res = w95n_cl_ret_141099780(5, 1, mode);
        } else {
            void* svc = w95n_cl_svc_141bb3330();
            u8 wrap[16]{};
            w95n_cl_wrap_141bd97c0(svc, wrap, reinterpret_cast<std::uint64_t>(club_id));
            W95pInviteReq req{};
            w95p_ci_req_init_141de9240(&req);
            if (max_uses->has_value) {
                req.has_bits |= 4u;
                req.max_uses = max_uses->value > 1u ? max_uses->value : 1u;
            }
            if (ttl_sec->has_value) {
                u32 sec = ttl_sec->value > 60u ? ttl_sec->value : g_w95p_ci_min_ttl;
                req.expire_us = 1000000ULL * (sec + w95p_now_sec_1402b97b0());
                req.has_bits |= 8u;
            }
            req.has_bits |= 1u;
            if (!req.ext) {
                const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\include\\bgs\\low\\pb\\client\\club_invitation.pb.h";
                void* mem = at_smem_alloc(40, 11, file, w95p_fnv1a_tail(file + 1), 1848);
                req.ext = mem ? w95p_ci_ext_init_141de9030(mem) : nullptr;
            }
            req.ext->has_bits |= 1u;
            req.ext->role = 4;
            if (target_id->has_value) {
                W95pInviteExt* t = w95p_ci_mut_tgt_141932100(&req);
                t->has_bits |= 2u;
                t->target_id = target_id->value;
            }
            void* svc2 = w95n_cl_svc_141bb3330();
            w95p_ci_send_141be0b50(svc2, aurora_get_club_member_info_141bc5f00(wrap), club_id, mode, &req);
            w95p_ci_req_dtor_141de9690(&req);
        }
    }
    max_uses->has_value = 0;
    ttl_sec->has_value = 0;
    target_id->has_value = 0;
    return res;
}

// 0x14225CA0C (540B)
void PbStringsSubstituteAppend(W95pSmallStr* out, const char* fmt, const W95pSubstArg* a0, const W95pSubstArg* a1, const W95pSubstArg* a2, const W95pSubstArg* a3, const W95pSubstArg* a4, const W95pSubstArg* a5, const W95pSubstArg* a6, const W95pSubstArg* a7, const W95pSubstArg* a8, const W95pSubstArg* a9) {
    const W95pSubstArg* args[11] = {a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, nullptr};
    if (!*fmt) return;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\protobuf_blz\\2.6.1.2\\src\\google\\protobuf\\stubs\\substitute.cc";
    auto make_str = [](W95pSmallStr* s, const char* src) {
        s->data = s->inline_buf; s->len = 0; s->cap_flags = 0x800000000000000FULL; s->inline_buf[0] = '\0';
        u64 n = std::strlen(src);
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(s), n);
        if (n) w92_memmove_1404ffe30(s->data, src, n);
        s->data[n] = '\0'; s->len = n;
    };
    i32 total = 0;
    for (const char* p = fmt; *p; ++p) {
        if (*p == '$') {
            char next = *++p;
            if (static_cast<u8>(next - '0') <= 9u) {
                u32 idx = static_cast<u32>(next - '0');
                i32 sz = args[idx] ? args[idx]->size : -1;
                if (sz == -1) {
                    W95pPbLog log_buf{};
                    i32 dummy = 0;
                    void* lg = pb_log_begin_1403cc940(log_buf.buf, 2, file, 84);
                    void* s1 = pb_log_append_u32_1403ccd00(pb_log_append_1403cd170(lg, "strings::Substitute format string invalid: asked for \"$"), idx);
                    void* s2 = pb_log_append_1403cd170(s1, "\", but only ");
                    u32 given = 0;
                    while (args[given] && args[given]->size != -1) ++given;
                    void* s3 = pb_log_append_1403cd170(pb_log_append_u32_1403ccd00(s2, given), " args were given.  Full format string was: \"");
                    W95pSmallStr raw{}; make_str(&raw, fmt);
                    W95pSmallStr esc{}; w95p_pb_escape_14225a4e0(&esc, &raw);
                    pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_append_str_1403ccbf0(s3, &esc), "\"."));
                    if (static_cast<i64>(esc.cap_flags) >= 0) w57a_SMemFree(esc.data, ".D", -6);
                    if (static_cast<i64>(raw.cap_flags) >= 0) w57a_SMemFree(raw.data, ".D", -6);
                    pb_log_dtor_1403cca70(log_buf.buf);
                    return;
                }
                total += sz;
            } else if (next == '$') {
                ++total;
            } else {
                W95pPbLog log_buf{};
                i32 dummy = 0;
                void* lg = pb_log_begin_1403cc940(log_buf.buf, 2, file, 97);
                void* s1 = pb_log_append_1403cd170(lg, "Invalid strings::Substitute() format string: \"");
                W95pSmallStr raw{}; make_str(&raw, fmt);
                W95pSmallStr esc{}; w95p_pb_escape_14225a4e0(&esc, &raw);
                pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(pb_log_append_str_1403ccbf0(s1, &esc), "\"."));
                if (static_cast<i64>(esc.cap_flags) >= 0) w57a_SMemFree(esc.data, ".D", -6);
                if (static_cast<i64>(raw.cap_flags) >= 0) w57a_SMemFree(raw.data, ".D", -6);
                pb_log_dtor_1403cca70(log_buf.buf);
                return;
            }
        } else {
            ++total;
        }
    }
    if (!total) return;
    u64 old_len = out->len;
    u64 new_len = old_len + static_cast<u64>(total);
    if (new_len >= out->len) {
        u64 extra = new_len - old_len;
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(out), new_len);
        if (extra) w93_memset_140500610(out->data + old_len, 0, extra);
    }
    out->data[new_len] = '\0';
    out->len = new_len;
    char* wp = out->data + old_len;
    for (const char* p = fmt; *p; ++p) {
        if (*p == '$') {
            char next = *++p;
            if (static_cast<u8>(next - '0') <= 9u) {
                const W95pSubstArg* arg = args[next - '0'];
                w92_memmove_1404ffe30(wp, arg->data, static_cast<u64>(arg->size));
                wp += arg->size;
            } else if (next == '$') {
                *wp++ = '$';
            }
        } else {
            *wp++ = *p;
        }
    }
}

// 0x141F50608 (504B)
void PbRangeAddDesc() {
    if (g_w95p_range_init) return;
    g_w95p_range_init = 1;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\pb\\client\\global_extensions\\range.pb.cc";
    W95pPbLog log_buf{};
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        void* lg = pb_log_begin_1403cc940(log_buf.buf, 3, file, 132);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(lg, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(log_buf.buf);
    }
    if (pb_startup_complete_1403cd540()) {
        void* lg = pb_log_begin_1403cc940(log_buf.buf, 3, file, 133);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(lg, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(log_buf.buf);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    pb_add_generated_file_142200b70(g_w95p_range_desc, 193);
    pb_register_desc_cb_14220e950("bgs/low/pb/client/global_extensions/range.proto", &w95p_pb_range_reg_141f50c20);
    auto* d0 = static_cast<W95pPbNotifDesc*>(at_smem_alloc(40, 11, file, w95p_fnv1a_tail(file + 1), 144));
    if (d0) { w93_memset_140500610(d0, 0, 40); d0->vtbl = &g_w95p_range_vt0; atl_buf_mgr_ctor_140210770(&d0->mgr); }
    g_w95p_range_d0 = d0;
    auto* d1 = static_cast<W95pPbNotifDesc*>(at_smem_alloc(40, 11, file, w95p_fnv1a_tail(file + 1), 145));
    if (d1) { w93_memset_140500610(d1, 0, 40); d1->vtbl = &g_w95p_range_vt1; atl_buf_mgr_ctor_140210770(&d1->mgr); }
    g_w95p_range_d1 = d1;
    auto* d2 = static_cast<W95pPbNotifDesc*>(at_smem_alloc(32, 11, file, w95p_fnv1a_tail(file + 1), 146));
    if (d2) { w93_memset_140500610(d2, 0, 32); d2->vtbl = &g_w95p_range_vt2; atl_buf_mgr_ctor_140210770(&d2->mgr); }
    g_w95p_range_d2 = d2;
    pb_atexit_reg_1403cd570(&w95p_pb_range_shut_141f50cb0);
}
