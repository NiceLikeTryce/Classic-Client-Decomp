#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr u32 W94mFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (h ^ static_cast<u8>(*p)) * 16777619u;
    return h;
}

static constexpr const char* kW94mAlertPbPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\alert.pb.cc";
static constexpr const char* kW94mMsgProcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\message_processor.cpp";
static constexpr const char* kW94mUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kW94mSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kW94mMetricPbPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h";
static constexpr const char* kW94mDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW94mEnvPbPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_envelope.pb.h";
static constexpr const char* kW94mServicePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\service.cpp";
static constexpr const char* kW94mFsPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\platform\\file_system.cpp";
static constexpr const char* kW94mDbClientPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBClient.cpp";

struct PbSmallStr;
struct W94mSmallStr {
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(offsetof(W94mSmallStr, inline_buf) == 24, "W94mSmallStr::inline_buf");

struct W94mRefObj {
    void** vtbl;
    volatile long ref_strong;
    volatile long ref_weak;
};

struct W94mSharedPtr {
    void* ptr;
    W94mRefObj* ctrl;
};

struct W94mTelCfg {
    u8 pad00[8];
    u64 half_cap;
    u8 pad10[168];
    u64 batch_limit;
    u64 timeout_us;
    u8 padC8[344];
    void* clock;
};
static_assert(offsetof(W94mTelCfg, batch_limit) == 184, "W94mTelCfg::batch_limit");
static_assert(offsetof(W94mTelCfg, timeout_us) == 192, "W94mTelCfg::timeout_us");
static_assert(offsetof(W94mTelCfg, clock) == 544, "W94mTelCfg::clock");

struct W94mTelQueue {
    u8 pad00[16];
    u64 count;
};

struct W94mTelMsgNode {
    W94mTelMsgNode* parent;
    W94mTelMsgNode* left;
    W94mTelMsgNode* right;
    u64 pad18;
    void* msg;
};

struct W94mTelMsgMap {
    W94mTelMsgNode* head;
    u64 count;
};

struct W94mTelVec {
    W94mSmallStr* data;
    u64 pad08;
    u64 pad10;
    u64 pad18;
    u64 count;
};

struct W94mTelProc {
    u8 pad00[8];
    W94mTelQueue* queue;
    u8 pad10[8];
    W94mTelCfg* cfg;
    u8 pad20[104];
    void* filter;
    void* retry;
    u8 pad98[8];
    void* stats;
    void* metrics;
    u8 padB0[144];
    W94mSharedPtr worker;
};
static_assert(offsetof(W94mTelProc, filter) == 136, "W94mTelProc::filter");
static_assert(offsetof(W94mTelProc, retry) == 144, "W94mTelProc::retry");
static_assert(offsetof(W94mTelProc, stats) == 160, "W94mTelProc::stats");
static_assert(offsetof(W94mTelProc, metrics) == 168, "W94mTelProc::metrics");
static_assert(offsetof(W94mTelProc, worker) == 320, "W94mTelProc::worker");

struct W94mBlinkCtx {
    u32 id;
    u32 pad04;
    void* transport;
    void* session;
    void* handler;
    u16 flags;
    u8 pad22;
    u8 active;
    u32 pad24;
    u64 extra;
};
static_assert(offsetof(W94mBlinkCtx, handler) == 24, "W94mBlinkCtx::handler");
static_assert(offsetof(W94mBlinkCtx, extra) == 40, "W94mBlinkCtx::extra");

struct W94mMetricField {
    u8 pad00[48];
    u32 has_bits;
    u32 pad34;
    W94mSmallStr* name;
    u64 pad40;
    u64 dbl_bits;
    u32 type_code;
};
static_assert(offsetof(W94mMetricField, has_bits) == 48, "W94mMetricField::has_bits");
static_assert(offsetof(W94mMetricField, name) == 56, "W94mMetricField::name");
static_assert(offsetof(W94mMetricField, dbl_bits) == 72, "W94mMetricField::dbl_bits");
static_assert(offsetof(W94mMetricField, type_code) == 80, "W94mMetricField::type_code");

struct W94mQwordVec {
    u64* data;
    u64 len;
    u64 cap_flags;
};

struct W94mCtrlCtx {
    W94mRefObj ctrl;
    u8 payload[48];
    u32 has_bits;
    u32 pad44;
    u32 f48;
    u32 f4C;
    u32 f50;
    u32 f54;
};
static_assert(offsetof(W94mCtrlCtx, has_bits) == 64, "W94mCtrlCtx::has_bits");
static_assert(offsetof(W94mCtrlCtx, f48) == 72, "W94mCtrlCtx::f48");
static_assert(offsetof(W94mCtrlCtx, f54) == 84, "W94mCtrlCtx::f54");

struct W94mDb2IterVtbl {
    u64 s0[5];
    void* (*get)(void*, i32*);
    u64 s6;
    void (*next)(void*, i32*);
};

struct W94mDb2Query {
    i32 end_id;
    i32 key_id;
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[8192];
    void* table_ref;
    i32 query_key;
};

struct W94mDb2Iter {
    i32 cur;
    i32 pad;
    void* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[8192];
    W94mDb2IterVtbl** vtbl_obj;
};

struct W94mSoundNode {
    i32 key;
    u8 type_code;
    u8 pad05[11];
    void* resource;
    u8 pad18[48];
};
static_assert(sizeof(W94mSoundNode) == 72, "W94mSoundNode size");

struct W94mEnvProg {
    u8 pad00[48];
    u32 has_bits;
    u8 pad34[28];
    W94mSmallStr* program;
};
static_assert(offsetof(W94mEnvProg, has_bits) == 48, "W94mEnvProg::has_bits");
static_assert(offsetof(W94mEnvProg, program) == 80, "W94mEnvProg::program");

struct W94mEnvBuilder {
    u8 pad00[144];
    W94mSmallStr prog_str;
    u8 padB8[72];
    W94mEnvProg* msg;
};
static_assert(offsetof(W94mEnvBuilder, prog_str) == 144, "W94mEnvBuilder::prog_str");
static_assert(offsetof(W94mEnvBuilder, msg) == 256, "W94mEnvBuilder::msg");

struct W94mTlsObj {
    void* vtbl;
    u8 pad08[224];
    W94mSharedPtr state;
};
static_assert(offsetof(W94mTlsObj, state) == 232, "W94mTlsObj::state");

struct W94mTlsCtrl {
    W94mRefObj ctrl;
    u8 active;
    u8 pad11[7];
    u64 f18;
    u64 f20;
    u64 f28;
};
static_assert(sizeof(W94mTlsCtrl) == 48, "W94mTlsCtrl size");

struct W94mDbEntry {
    void* self;
    u32* meta;
};

struct W94mDbTableDef {
    u8 pad00[8];
    u32 id;
};

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern u32 w92b_get_pid_140212060(); // 0x140212060
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* buf, const char* s); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170
extern void* w94m_alert_pb_ctor_1403bb700(void* p); // 0x1403BB700
extern void w94m_alert_pb_shutdown_1403bdf20(); // 0x1403BDF20
extern std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern void telemetry_log_msg_1404ea0c0(const char* tag, std::int32_t level, const char* file, std::int32_t line, const char* fmt, ...); // 0x1404EACC0
extern void tel_tracker_on_loss_14037c400(void* stats); // 0x14037D000
extern void w94m_tel_stats_item_14037d310(void* stats, void* msg); // 0x14037D310
extern void tel_stats_inc_loss_14037b770(void* stats, void* key, std::uint64_t zero); // 0x14037C370
extern void* w94m_blink_sub_ctor_1418df040(void* p, u32 id); // 0x1418DF040
extern void w94m_blink_sub_dtor_141a46fe0(void* p); // 0x141A46FE0
extern void w94m_blink_ctx_dtor_1418e1640(void* p); // 0x1418E1640
extern void* w94m_blink_tr_ctor_141c443c0(void* p, const void* sv); // 0x141C443C0
extern void* w94m_blink_sess_ctor_1402b91e0(void* p, void* tr); // 0x1402B91E0
extern u64 w94m_pool_init_1414bcfc0(u64 arg); // 0x1414BCFC0
extern void w94m_pool_a_dtor_14136e990(void* p); // 0x14136E990
extern void w94m_vec_ctor_140201540(void* p, u64 elem_sz, u64 count, void* (*ctor)(void*)); // 0x140201540
extern void w94m_vec_dtor_140213df0(void* p, u64 elem_sz, u64 count, void (*dtor)(void*)); // 0x140213DF0
extern void* w94m_slot_ctor_14136b5e0(void* p); // 0x14136B5E0
extern void w94m_slot_dtor_14136b840(void* p); // 0x14136B840
extern void w94c_pb_init_1403b74f0(); // 0x1403B74F0
extern void w94c_metric_std_tags_14039e250(void* msg, const void* ctx); // 0x14039E250
extern void* tel_metric_record_alloc_140385a90(void* set); // 0x140386690
extern void w94m_metric_i64_140385620(W94mMetricField* f, const char* name); // 0x140385620
extern void w94m_metric_u64_140385750(W94mMetricField* f, const char* name); // 0x140385750
extern void w94m_metric_u32_1403853f0(W94mMetricField* f, const char* name); // 0x1403853F0
extern void w94m_ctrl_a_ctor_1403c93d0(void* p); // 0x1403C93D0
extern void w94m_ctrl_b_ctor_1403c6f70(void* p); // 0x1403C6F70
extern void w94m_ctrl_read_14039ee60(u32* out4, const W94mSharedPtr* src); // 0x14039EE60
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern u8 w94m_db2_sound_id_141536110(void* rec); // 0x141536110
extern void w94m_db2_sound_free_141542000(void* p); // 0x141542000
extern void w94m_wow_free_141524e20(void* p); // 0x141524E20
extern void w94m_env_hdr_14038f450(W94mEnvBuilder* b, W94mSharedPtr* out); // 0x14038F450
extern void w94m_env_copy_1403cf8a0(W94mEnvProg* msg, void* out); // 0x1403CF8A0
extern void w94m_tls_inner_ctor_141fc2340(void* p, void* arg); // 0x141FC2340
extern void w94m_worker_ctor_14039e690(void* p, void* svc, void* cfg); // 0x14039E690
extern void w94m_worker_start_14039e8d0(void* w); // 0x14039E8D0
extern i32 w94m_fs_rename_1404df850(const char* a, const char* b); // 0x1404DF850
extern bool w94m_fs_dir_exists_1404deec0(const char* p); // 0x1404DEEC0
extern void w94m_fs_mkdir_1404ded20(const char* p, u64 z); // 0x1404DED20
extern void w94m_fs_list_14039a3a0(W94mTelVec* out, const W94mSmallStr* dir, const W94mSmallStr* pat, u8 rec); // 0x14039A3A0
extern bool w94m_fs_exists_1404e43c0(const char* p); // 0x1404E43C0
extern i32 w94m_fs_delete_1404e4d90(const char* p); // 0x1404E4D90
extern bool w94m_fs_rmdir_140399650(const W94mSmallStr* dir, u8 rec); // 0x140399650
extern void w94m_db_init_pools_140865b30(); // 0x140865B30
extern void w94m_db_init_sub_1408862a0(); // 0x1408862A0
extern void w94m_db_load_140865d30(void* entry, u64 mode); // 0x140865D30
extern void w91b_apply_areatrigger_1408a9200(u32 id); // 0x1408A9E00
extern void w93e_msg_pop_to_14037f280(void* q, void* out, u64 lim, void* arg); // 0x14037F280
extern void w93e_msg_stat_14037d100(void* stats, u64 n); // 0x14037D100
extern void w93e_msg_move_14037fe90(void* dst, void* src); // 0x14037FE90
extern void w93e_msg_dtor_1403823b0(void* vec, u64 head); // 0x1403823B0

static u8 g_w94m_alert_init = 0;
static void* g_w94m_alert_desc = nullptr;
static void* g_w94m_empty_str = nullptr;
static void* g_w94m_blink_sub = nullptr;
static void* g_w94m_blink_ctx = nullptr;
static void* g_w94m_blink_vtbl = nullptr;
static u64 g_w94m_pool_flag = 0;
static void* g_w94m_pool_a = nullptr;
static char* g_w94m_pool_b = nullptr;
static u32 g_w94m_idx_1 = 0, g_w94m_idx_2 = 0, g_w94m_idx_3 = 0, g_w94m_idx_4 = 0;
static void* g_w94m_ctrl_vtbl = nullptr;
static void* g_w94m_tls_vtbl = nullptr;
static void* g_w94m_tls_ctrl_vtbl = nullptr;
static void* g_w94m_worker_vtbl = nullptr;
static u32 g_w94m_sound_count = 0;
static W94mSoundNode* g_w94m_sound_nodes = nullptr;
static void* g_w94m_sound_table = nullptr;
static void* g_w94m_snd_2 = nullptr;
static void* g_w94m_snd_31 = nullptr;
static void* g_w94m_snd_67 = nullptr;
static void* g_w94m_snd_78 = nullptr;
static void* g_w94m_db_client = nullptr;
static void* g_w94m_db_client_vtbl = nullptr;
static void*** g_w94m_db_sec_a = nullptr;
static void*** g_w94m_db_sec_b = nullptr;
static void*** g_w94m_db_sec_c = nullptr;
static void*** g_w94m_db_sec_d = nullptr;

static void W94mReleaseRef(W94mRefObj* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->ref_strong, -1) == 1) {
        using Fn = void (*)(W94mRefObj*);
        reinterpret_cast<Fn>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->ref_weak, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtbl[3])(ctrl);
        }
    }
}

// 0x1403BDDB0 (355B)
void TelemetryAlertPbInit() {
    if (g_w94m_alert_init) return;
    g_w94m_alert_init = 1;
    u8 log_buf[72];
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        void* s = pb_log_begin_1403cc940(log_buf, 3, kW94mAlertPbPath, 34);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): "));
        pb_log_dtor_1403cca70(log_buf);
    }
    if (pb_startup_complete_1403cd540()) {
        void* s = pb_log_begin_1403cc940(log_buf, 3, kW94mAlertPbPath, 35);
        pb_log_finish_1403ccb30(&dummy, pb_log_append_1403cd170(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): "));
        pb_log_dtor_1403cca70(log_buf);
    }
    pb_verify_version_1403cd950(2006001, 2006000, kW94mAlertPbPath);
    void* mem = at_smem_alloc(280, 11u, kW94mAlertPbPath, W94mFnv1a(kW94mAlertPbPath), 38);
    g_w94m_alert_desc = mem ? w94m_alert_pb_ctor_1403bb700(mem) : nullptr;
    pb_atexit_reg_1403cd570(&w94m_alert_pb_shutdown_1403bdf20);
}

// 0x140380900 (355B)
void TelemetryMessageProcessorOnSendFail(W94mTelProc* self, const W94mTelMsgMap* map) {
    if (telemetry_log_level_140372970() != 0 && static_cast<i32>(telemetry_log_level_140372970()) <= 4) {
        telemetry_log_msg_1404ea0c0("Telemetry", 4, kW94mMsgProcPath, 245, "MessageProcessor: failed to send %zu message(s)");
    }
    tel_tracker_on_loss_14037c400(self->metrics);
    using ClockFn = u64 (*)(void*, char*);
    using StatsFn = void (*)(void*, u64);
    char tmp = 0;
    u64 now = reinterpret_cast<ClockFn>((*static_cast<void***>(self->cfg->clock))[1])(self->cfg->clock, &tmp);
    reinterpret_cast<StatsFn>((*static_cast<void***>(self->stats))[1])(self->stats, now);

    using FilterFn = bool (*)(void*, void**);
    using KeyFn = u64 (*)(void*);
    W94mTelMsgNode* head = map->head;
    W94mTelMsgNode* node = head->left;
    while (node != head) {
        w94m_tel_stats_item_14037d310(self->metrics, node->msg);
        if (!reinterpret_cast<FilterFn>((*static_cast<void***>(self->filter))[13])(self->filter, &node->msg)) {
            u64 key = reinterpret_cast<KeyFn>((*static_cast<void***>(node->msg))[7])(node->msg);
            tel_stats_inc_loss_14037b770(self->retry, reinterpret_cast<void*>(key), 0);
        }
        if (node->right) {
            node = node->right;
            while (node->left) node = node->left;
        } else {
            W94mTelMsgNode* parent = node->parent;
            while (node == parent->right) {
                node = parent;
                parent = parent->parent;
            }
            if (node->right != parent) node = parent;
        }
    }
}

// 0x1418E1460 (343B)
W94mBlinkCtx* BlinkTransportContextCtor(W94mBlinkCtx* self, u32 id, void* handler) {
    self->id = id;
    self->transport = nullptr;
    self->session = nullptr;
    self->handler = handler;
    self->flags = 0;
    self->active = 0;
    self->extra = 0;
    void* tr_mem = at_smem_alloc(280, 11u, kW94mUniquePtrPath, W94mFnv1a(kW94mUniquePtrPath), 487);
    void* tr = nullptr;
    if (tr_mem) {
        struct Sv { const char* s; u64 n; } sv = {"v0.blink.transport", 18};
        tr = w94m_blink_tr_ctor_141c443c0(tr_mem, &sv);
    }
    using DtorFn = void (*)(void*, i32);
    if (self->transport) {
        reinterpret_cast<DtorFn>((*static_cast<void***>(self->transport))[0])(self->transport, 1);
    }
    self->transport = tr;
    void* s_mem = at_smem_alloc(40, 11u, kW94mUniquePtrPath, W94mFnv1a(kW94mUniquePtrPath), 487);
    void* sess = s_mem ? w94m_blink_sess_ctor_1402b91e0(s_mem, self->transport) : nullptr;
    if (self->session) {
        reinterpret_cast<DtorFn>((*static_cast<void***>(self->session))[0])(self->session, 1);
    }
    self->session = sess;
    return self;
}

// 0x1417EC690 (349B)
void BlinkTransportGlobalsInit() {
    u32 tid = w92b_get_pid_140212060();
    void* sub_mem = at_smem_alloc(24, 11u, kW94mUniquePtrPath, W94mFnv1a(kW94mUniquePtrPath), 487);
    void* sub = sub_mem ? w94m_blink_sub_ctor_1418df040(sub_mem, tid) : nullptr;
    void** old_sub = static_cast<void**>(g_w94m_blink_sub);
    g_w94m_blink_sub = sub;
    if (old_sub) {
        w94m_blink_sub_dtor_141a46fe0(old_sub + 1);
        *old_sub = &g_w94m_blink_vtbl;
        blz_free_sized_14020a260(old_sub, 24);
    }
    void* ctx_mem = at_smem_alloc(48, 11u, kW94mUniquePtrPath, W94mFnv1a(kW94mUniquePtrPath), 487);
    void* ctx = ctx_mem ? BlinkTransportContextCtor(static_cast<W94mBlinkCtx*>(ctx_mem), tid, g_w94m_blink_sub) : nullptr;
    void* old_ctx = g_w94m_blink_ctx;
    g_w94m_blink_ctx = ctx;
    if (old_ctx) {
        w94m_blink_ctx_dtor_1418e1640(old_ctx);
        blz_free_sized_14020a260(old_ctx, 48);
    }
}

// 0x14136CF14 (348B)
void DataPoolsGlobalsInit() {
    g_w94m_pool_flag = w94m_pool_init_1414bcfc0(1);
    auto* a = static_cast<u8*>(at_smem_alloc(4320, 11u, kW94mUniquePtrPath, W94mFnv1a(kW94mUniquePtrPath), 487));
    if (a) {
        w93_memset_140500610(a, 0, 4288);
        u64 one = 1;
        std::memcpy(a + 4288, &one, 8);
        std::memcpy(a + 4296, &one, 8);
        std::memcpy(a + 4304, &one, 8);
        u32 magic = 16842752u;
        std::memcpy(a + 4312, &magic, 4);
        a[4316] = 0;
    }
    void* old_a = g_w94m_pool_a;
    g_w94m_pool_a = a;
    if (old_a) {
        w94m_pool_a_dtor_14136e990(old_a);
        blz_free_sized_14020a260(old_a, 4320);
    }
    auto* b = static_cast<char*>(at_smem_alloc(5632, 11u, kW94mUniquePtrPath, W94mFnv1a(kW94mUniquePtrPath), 487));
    if (b) {
        w93_memset_140500610(b, 0, 5632);
        w94m_vec_ctor_140201540(b, 0xB0, 16, &w94m_slot_ctor_14136b5e0);
        w94m_vec_ctor_140201540(b + 2816, 0xB0, 16, &w94m_slot_ctor_14136b5e0);
    }
    char* old_b = g_w94m_pool_b;
    g_w94m_pool_b = b;
    if (old_b) {
        w94m_vec_dtor_140213df0(old_b + 2816, 0xB0, 16, &w94m_slot_dtor_14136b840);
        w94m_vec_dtor_140213df0(old_b, 0xB0, 16, &w94m_slot_dtor_14136b840);
        blz_free_sized_14020a260(old_b, 5632);
    }
    g_w94m_idx_1 = 1;
    g_w94m_idx_2 = 2;
    g_w94m_idx_3 = 3;
    g_w94m_idx_4 = 4;
}

// 0x140386530 (339B)
void* TelemetryMetricAppendThreadFields(void* msg, void* src) {
    w94c_pb_init_1403b74f0();
    w94c_metric_std_tags_14039e250(msg, src);
    auto* f = static_cast<W94mMetricField*>(tel_metric_record_alloc_140385a90(msg));
    f->has_bits |= 1u;
    if (f->name == g_w94m_empty_str) {
        auto* s = static_cast<W94mSmallStr*>(at_smem_alloc(40, 11u, kW94mMetricPbPath, W94mFnv1a(kW94mMetricPbPath), 459));
        if (s) {
            s->ptr = s->inline_buf;
            s->len = 0;
            s->cap_flags = 0x800000000000000Full;
            s->inline_buf[0] = '\0';
        }
        f->name = s;
    }
    tact_str_assign_140200320(f->name, "thread", 6);
    f->has_bits |= 0xCu;
    f->type_code = 4;
    f->dbl_bits = 0x3FF0000000000000ull;
    w94m_metric_i64_140385620(f, "process_interval");
    w94m_metric_i64_140385620(f, "shutdown_timeout");
    w94m_metric_u64_140385750(f, "thread_affinity");
    w94m_metric_u32_1403853f0(f, "thread_priority");
    return msg;
}

// 0x14085ED57 (333B)
W94mQwordVec* Db2MoveQwordVecRange(W94mQwordVec* begin, W94mQwordVec* end, W94mQwordVec* dst) {
    for (W94mQwordVec* it = begin; it != end; ++it, ++dst) {
        dst->data = nullptr;
        dst->len = 0;
        dst->cap_flags = 0;
        if (static_cast<i64>(it->cap_flags) < 0) {
            u64 n = it->len;
            auto* copy = static_cast<u64*>(w57a_AllocTagged(n * 8, 36u, kW94mDbcPath, W94mFnv1a(kW94mDbcPath), 251, 0));
            dst->data = copy;
            dst->cap_flags = n & 0x7FFFFFFFFFFFFFFFull;
            for (u64 i = 0; i < n; ++i) copy[i] = it->data[i];
            dst->len = n;
        } else {
            dst->data = it->data;
            dst->len = it->len;
            dst->cap_flags = it->cap_flags & 0x7FFFFFFFFFFFFFFFull;
            it->cap_flags &= 0x8000000000000000ull;
            it->data = nullptr;
            it->len = 0;
        }
    }
    return dst;
}

static W94mSharedPtr* W94mMakeCtrlShared(W94mSharedPtr* out, const W94mSharedPtr* src, void (*ctor)(void*)) {
    auto* blk = static_cast<W94mCtrlCtx*>(at_smem_alloc(88, 11u, kW94mSharedPtrPath, W94mFnv1a(kW94mSharedPtrPath), 920));
    if (blk) {
        blk->ctrl.vtbl = &g_w94m_ctrl_vtbl;
        blk->ctrl.ref_strong = 1;
        blk->ctrl.ref_weak = 1;
        ctor(blk->payload);
    }
    if (blk && src->ctrl) {
        u32 vals[4] = {};
        w94m_ctrl_read_14039ee60(vals, src);
        blk->f48 = vals[3];
        blk->f4C = vals[1];
        blk->f50 = vals[2];
        blk->f54 = vals[0];
        blk->has_bits |= 0xFu;
    }
    out->ptr = blk ? blk->payload : nullptr;
    out->ctrl = blk ? &blk->ctrl : nullptr;
    if (blk) {
        while (true) {
            long cur = blk->ctrl.ref_strong;
            if (cur == 0) { out->ptr = nullptr; break; }
            if (_InterlockedCompareExchange(&blk->ctrl.ref_strong, cur + 1, cur) == cur) break;
        }
        W94mReleaseRef(&blk->ctrl);
    }
    return out;
}

// 0x14039F890 (332B)
W94mSharedPtr* TelemetryMakeCtrlSharedA(W94mSharedPtr* out, const W94mSharedPtr* src) {
    return W94mMakeCtrlShared(out, src, &w94m_ctrl_a_ctor_1403c93d0);
}

// 0x14039F6A0 (332B)
W94mSharedPtr* TelemetryMakeCtrlSharedB(W94mSharedPtr* out, const W94mSharedPtr* src) {
    return W94mMakeCtrlShared(out, src, &w94m_ctrl_b_ctor_1403c6f70);
}

// 0x141539540 (330B)
void Db2DestroySoundTreeNodeRecursive(u8 idx) {
    if (g_w94m_sound_count <= static_cast<u32>(idx)) return;
    W94mSoundNode* node = &g_w94m_sound_nodes[idx];
    W94mDb2Query q = {};
    q.end_id = -1;
    q.key_id = node->key;
    q.ptr = q.inline_buf;
    q.cap_flags = 0x8000000000000400ull;
    q.table_ref = g_w94m_sound_table;
    q.query_key = node->key;
    W94mDb2Iter it = {};
    w91_db2_range_open_140700cf0(&q, &it);
    while (it.cur != -1) {
        void* rec = (*it.vtbl_obj)->get(it.vtbl_obj, &it.cur);
        Db2DestroySoundTreeNodeRecursive(w94m_db2_sound_id_141536110(rec));
        (*it.vtbl_obj)->next(it.vtbl_obj, &it.cur);
    }
    if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW94mDbcPath, 255);
    if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW94mDbcPath, 255);
    switch (node->type_code) {
    case 2: w94m_db2_sound_free_141542000(g_w94m_snd_2); g_w94m_snd_2 = nullptr; break;
    case 31: w94m_db2_sound_free_141542000(g_w94m_snd_31); g_w94m_snd_31 = nullptr; break;
    case 67: w94m_db2_sound_free_141542000(g_w94m_snd_67); g_w94m_snd_67 = nullptr; break;
    case 78: w94m_db2_sound_free_141542000(g_w94m_snd_78); g_w94m_snd_78 = nullptr; break;
    default: break;
    }
    if (node->resource) {
        w94m_wow_free_141524e20(node->resource);
        node->resource = nullptr;
    }
}

// 0x14038F840 (328B)
void* TelemetryEnvelopeFinalizeProgram(W94mEnvBuilder* self, void* out) {
    W94mSharedPtr tmp = {};
    w94m_env_hdr_14038f450(self, &tmp);
    W94mReleaseRef(tmp.ctrl);
    W94mEnvProg* msg = self->msg;
    if ((msg->has_bits & 8u) == 0) {
        msg->has_bits |= 8u;
        if (msg->program == g_w94m_empty_str) {
            auto* s = static_cast<W94mSmallStr*>(at_smem_alloc(40, 11u, kW94mEnvPbPath, W94mFnv1a(kW94mEnvPbPath), 568));
            if (s) {
                s->ptr = s->inline_buf;
                s->len = 0;
                s->cap_flags = 0x800000000000000Full;
                s->inline_buf[0] = '\0';
            }
            msg->program = s;
        }
        if (msg->program != &self->prog_str) {
            tact_str_assign_140200320(msg->program, self->prog_str.ptr, self->prog_str.len);
        }
    }
    w94m_env_copy_1403cf8a0(msg, out);
    return out;
}

// 0x141FC2F90 (327B)
W94mTlsObj** BnlCreateTlsSessionUnique(W94mTlsObj** out, void* arg) {
    auto* obj = static_cast<W94mTlsObj*>(at_smem_alloc(248, 11u, kW94mUniquePtrPath, W94mFnv1a(kW94mUniquePtrPath), 487));
    if (!obj) { *out = nullptr; return out; }
    w94m_tls_inner_ctor_141fc2340(obj, arg);
    obj->vtbl = &g_w94m_tls_vtbl;
    auto* ctrl = static_cast<W94mTlsCtrl*>(at_smem_alloc(48, 11u, kW94mSharedPtrPath, W94mFnv1a(kW94mSharedPtrPath), 920));
    if (ctrl) {
        ctrl->ctrl.vtbl = &g_w94m_tls_ctrl_vtbl;
        ctrl->ctrl.ref_strong = 1;
        ctrl->ctrl.ref_weak = 1;
        ctrl->active = 0;
        ctrl->f18 = 0;
        ctrl->f20 = 0;
        ctrl->f28 = 0;
    }
    obj->state.ctrl = ctrl ? &ctrl->ctrl : nullptr;
    obj->state.ptr = ctrl ? &ctrl->active : nullptr;
    *out = obj;
    return out;
}

// 0x140389CB0 (326B)
void TelemetryServiceStartInternalThread(W94mTelProc* self) {
    if (telemetry_log_level_140372970() != 0 && static_cast<i32>(telemetry_log_level_140372970()) <= 1) {
        telemetry_log_msg_1404ea0c0("Telemetry", 1, kW94mServicePath, 138, "StartInternalThread()");
    }
    auto* blk = static_cast<u8*>(at_smem_alloc(192, 11u, kW94mSharedPtrPath, W94mFnv1a(kW94mSharedPtrPath), 920));
    W94mRefObj* ref = nullptr;
    if (blk) {
        ref = reinterpret_cast<W94mRefObj*>(blk);
        ref->vtbl = &g_w94m_worker_vtbl;
        ref->ref_strong = 1;
        ref->ref_weak = 1;
        w94m_worker_ctor_14039e690(blk + 16, self, reinterpret_cast<u8*>(self->cfg) + 352);
    }
    W94mRefObj* old = self->worker.ctrl;
    self->worker.ptr = blk ? blk + 16 : nullptr;
    self->worker.ctrl = ref;
    W94mReleaseRef(old);
    w94m_worker_start_14039e8d0(self->worker.ptr);
}

static void W94mSmallStrInitEmpty(W94mSmallStr* s) {
    s->ptr = s->inline_buf;
    s->len = 0;
    s->cap_flags = 0x800000000000000Full;
    s->inline_buf[0] = '\0';
}

static void W94mSmallStrAssign(W94mSmallStr* s, const char* data, u64 len) {
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(s), len);
    if (len != 0) w92_memmove_1404ffe30(s->ptr, data, static_cast<std::size_t>(len));
    s->ptr[len] = '\0';
    s->len = len;
}

// 0x14039B700 (324B)
void TelemetryMoveOldFolderToNewFolder(const W94mSmallStr* old_dir, const W94mSmallStr* new_dir) {
    u64 min_len = old_dir->len < new_dir->len ? old_dir->len : new_dir->len;
    if ((min_len == 0 || std::memcmp(old_dir->ptr, new_dir->ptr, static_cast<std::size_t>(min_len)) == 0) &&
        static_cast<u32>(old_dir->len) == static_cast<u32>(new_dir->len)) {
        return;
    }
    if (!w94m_fs_rename_1404df850(old_dir->ptr, new_dir->ptr)) return;
    if (!w94m_fs_dir_exists_1404deec0(new_dir->ptr)) w94m_fs_mkdir_1404ded20(new_dir->ptr, 0);

    W94mSmallStr pat = {};
    W94mSmallStrInitEmpty(&pat);
    W94mTelVec files = {};
    w94m_fs_list_14039a3a0(&files, old_dir, &pat, 1);
    if (static_cast<i64>(pat.cap_flags) >= 0) w57a_SMemFree(pat.ptr, ".D", -6);
    if (telemetry_log_level_140372970() != 0 && static_cast<i32>(telemetry_log_level_140372970()) <= 1) {
        telemetry_log_msg_1404ea0c0("Telemetry", 1, kW94mFsPath, 394, "files need moved: #%zu");
    }
    for (u64 i = 0; i < files.count; ++i) {
        W94mSmallStr src = {};
        W94mSmallStrInitEmpty(&src);
        W94mSmallStrAssign(&src, files.data[i].ptr, files.data[i].len);
        W94mSmallStr dst = {};
        W94mSmallStrInitEmpty(&dst);
        u64 rel_len = src.len - old_dir->len;
        W94mSmallStrAssign(&dst, src.ptr + old_dir->len, rel_len);
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&dst), new_dir->len + rel_len);
        w92_memmove_1404ffe30(dst.ptr + new_dir->len, dst.ptr, static_cast<std::size_t>(rel_len));
        w92_memmove_1404ffe30(dst.ptr, new_dir->ptr, static_cast<std::size_t>(new_dir->len));
        dst.len = new_dir->len + rel_len;
        dst.ptr[dst.len] = '\0';
        if (w94m_fs_exists_1404e43c0(dst.ptr)) {
            if (telemetry_log_level_140372970() != 0 && static_cast<i32>(telemetry_log_level_140372970()) <= 1) {
                telemetry_log_msg_1404ea0c0("Telemetry", 1, kW94mFsPath, 401, "old and new files both exist: %s, %s");
            }
            if (w94m_fs_delete_1404e4d90(src.ptr) && telemetry_log_level_140372970() != 0 && static_cast<i32>(telemetry_log_level_140372970()) <= 4) {
                telemetry_log_msg_1404ea0c0("Telemetry", 4, kW94mFsPath, 404, "Failed to delete old file: %s");
            }
        } else if (w94m_fs_rename_1404df850(src.ptr, dst.ptr) && telemetry_log_level_140372970() != 0 && static_cast<i32>(telemetry_log_level_140372970()) <= 4) {
            telemetry_log_msg_1404ea0c0("Telemetry", 4, kW94mFsPath, 411, "Failed to move file: %s");
        }
        if (static_cast<i64>(dst.cap_flags) >= 0) w57a_SMemFree(dst.ptr, ".D", -6);
        if (static_cast<i64>(src.cap_flags) >= 0) w57a_SMemFree(src.ptr, ".D", -6);
    }
    if (!w94m_fs_rmdir_140399650(old_dir, 1) && telemetry_log_level_140372970() != 0 && static_cast<i32>(telemetry_log_level_140372970()) <= 3) {
        telemetry_log_msg_1404ea0c0("Telemetry", 3, kW94mFsPath, 417, "MoveOldFolderToNewFolder: failed to delete old directory: %s");
    }
    for (u64 i = 0; i < files.count; ++i) {
        if (static_cast<i64>(files.data[i].cap_flags) >= 0) w57a_SMemFree(files.data[i].ptr, ".D", -6);
    }
    if (static_cast<i64>(files.pad10) >= 0) {
        w57a_SMemFree(files.data, ".?AV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@", -6);
    }
}

// 0x140701050 (322B)
void WowClientDB2InitializeAll() {
    auto* client = static_cast<void**>(w57a_AllocTagged(8, 36u, kW94mDbClientPath, W94mFnv1a(kW94mDbClientPath), 911, 0));
    *client = &g_w94m_db_client_vtbl;
    g_w94m_db_client = client;
    w94m_db_init_pools_140865b30();
    w94m_db_init_sub_1408862a0();
    for (void*** sec = g_w94m_db_sec_a; sec < g_w94m_db_sec_b; sec += 2) {
        for (void** it = *sec; *it; ++it) w94m_db_load_140865d30(*it, 3);
    }
    for (void*** sec = g_w94m_db_sec_c; sec < g_w94m_db_sec_d; sec += 2) {
        for (void** it = *sec; *it; ++it) {
            auto* entry = static_cast<W94mDbEntry*>(*it);
            w91b_apply_areatrigger_1408a9200(entry->meta[2]);
        }
    }
    for (void*** sec = g_w94m_db_sec_b; sec < g_w94m_db_sec_c; sec += 2) {
        for (void** it = *sec; *it; ++it) {
            auto* entry = static_cast<W94mDbEntry*>(*it);
            w91b_apply_areatrigger_1408a9200(entry->meta[2]);
        }
    }
}

// 0x1403817F0 (315B)
void* TelemetryMessageProcessorTakeTimedOut(W94mTelProc* self, void* out) {
    u64 max_batch = self->cfg->batch_limit;
    if (max_batch > 1 && self->queue->count > ((self->cfg->half_cap >> 1) + 1)) {
        max_batch *= 2;
    }
    using ClockFn = const u64* (*)(void*, char*);
    char tmp = 0;
    const u64* now = reinterpret_cast<ClockFn>((*static_cast<void***>(self->cfg->clock))[1])(self->cfg->clock, &tmp);
    u64 pair[2] = {self->cfg->timeout_us, *now};
    W94mTelVec taken = {};
    w93e_msg_pop_to_14037f280(self->queue, &taken, max_batch, pair);
    w93e_msg_stat_14037d100(self->metrics, self->queue->count);
    if (taken.count != 0 && telemetry_log_level_140372970() != 0 && static_cast<i32>(telemetry_log_level_140372970()) <= 1) {
        telemetry_log_msg_1404ea0c0("Telemetry", 1, kW94mMsgProcPath, 86, "TakeTimedoutMessages: %zu messages were taken to be sent.");
    }
    w93e_msg_move_14037fe90(out, &taken);
    W94mTelVec empty = {};
    w93e_msg_dtor_1403823b0(&empty, reinterpret_cast<u64>(empty.data));
    w93e_msg_dtor_1403823b0(&taken, reinterpret_cast<u64>(taken.data));
    return out;
}
