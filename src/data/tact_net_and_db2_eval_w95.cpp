#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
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

struct PbIntVec;
struct TactLogBuf;
struct PbSmallStr;

static constexpr u32 W95eFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (h ^ static_cast<u8>(*p)) * 16777619u;
    return h;
}

static constexpr const char* kW95eAsyncEncPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncEncodedFile.cpp";
static constexpr const char* kW95eUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kW95eTactContPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\TACTContainer.cpp";
static constexpr const char* kW95eFlowRetryPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_retry_manager.cpp";
static constexpr const char* kW95eDbcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kW95eTokenTblPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncTokenTable.cpp";
static constexpr const char* kW95eStdNetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
static constexpr const char* kW95eCsslPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkFilterImplCSSL.cpp";
static constexpr const char* kW95eDiagPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnlbase\\1.4.6.2\\source\\base\\Diag.cpp";
static constexpr const char* kW95eFlowCtrlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_controller.cpp";
static constexpr const char* kW95eTactStrmPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\TACTStreaming.cpp";
static constexpr const char* kW95eStdConnPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkConnection.cpp";
static constexpr const char* kW95eSparseDb2Path =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBEngine\\WowClientSparseDB2.cpp";

struct W95eLogBuf { u64 f0; const char* fmt; char* buf; u64 cap; u64 pos; i32 level; u32 pad; const char* tag; };
struct W95eSmallStr { char* ptr; u64 len; u64 cap_flags; char inline_buf[16]; };
struct W95eDb2IterVtbl { u64 s0[5]; void* (*get)(void*, i32*); u64 s6; void (*next)(void*, i32*); };
struct W95eDb2Query { i32 end_id; i32 key_id; char* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; void* table_ref; i32 query_key; };
struct W95eDb2Iter { i32 cur; i32 pad; void* ptr; u64 len; u64 cap_flags; char inline_buf[8192]; W95eDb2IterVtbl** vtbl_obj; };

struct W95eAsyncEncFile { u8 pad00[16]; u8 inner[552]; u8 lock_buf[8]; u8 locked; };
static_assert(offsetof(W95eAsyncEncFile, locked) == 576, "W95eAsyncEncFile::locked");

struct W95eFactoryHolder { void* vtbl; u8 init_done; u8 destroyed; volatile char spin; };
struct W95eImgFactory { u8 pad00[8]; void* obj; u64 ctx; };

struct W95eFlowRetry {
    void* vtbl;
    u64 f8;
    i64 retry_interval;
    i64 retry_again_after;
    u8 active;
    u8 pad21[7];
    u64 f28;
    u64 f30;
};
static_assert(offsetof(W95eFlowRetry, retry_again_after) == 24, "W95eFlowRetry::retry_again_after");

struct W95eRec8 { u32 id; u16 tag; u16 pad; };
struct W95eRec16 { u32 key; u32 pad; u64 val; };
struct W95eRecOwner {
    u8 pad00[56];
    W95eRec8* r8;
    u64 r8_len;
    u64 pad48;
    W95eRec16* r16;
    u64 r16_len;
    u64 r16_cap;
};
static_assert(offsetof(W95eRecOwner, r8) == 56, "W95eRecOwner::r8");
static_assert(offsetof(W95eRecOwner, r16) == 80, "W95eRecOwner::r16");
static_assert(offsetof(W95eRecOwner, r16_len) == 88, "W95eRecOwner::r16_len");
static_assert(offsetof(W95eRecOwner, r16_cap) == 96, "W95eRecOwner::r16_cap");

struct W95eTokenSlot {
    u64 pad00[2];
    u64 id;
    u8 state;
    u8 pad19[7];
    volatile long ref_count;
    u32 pad24;
    u64 busy;
};
struct W95eTokenLock { u64 owner_id; u8 lock_buf[8]; };
struct W95eTokenTable {
    W95eTokenSlot slots[256];
    u8 pad2000[12304];
    W95eTokenLock locks[16];
};
static_assert(offsetof(W95eTokenTable, locks) == 24592, "W95eTokenTable::locks");

struct W95eConnectReq { u64 sock; u32* out_err; void* cb; };
struct W95eStdNet {
    u8 pad00[48];
    void* impl;
    u8 pad38[56];
    void* poller;
    u8 pad78[16];
    u8 lock_buf[72];
    W95eConnectReq* reqs;
    u64 req_len;
    u64 req_cap;
    u8 padE8[84];
    u8 wake_flag;
    u8 shutdown;
};
static_assert(offsetof(W95eStdNet, poller) == 112, "W95eStdNet::poller");
static_assert(offsetof(W95eStdNet, lock_buf) == 136, "W95eStdNet::lock_buf");
static_assert(offsetof(W95eStdNet, reqs) == 208, "W95eStdNet::reqs");
static_assert(offsetof(W95eStdNet, shutdown) == 317, "W95eStdNet::shutdown");

struct W95eCsslCfg {
    i32 ver; u32 pad04; u64 f8; u64 f10; u64 f18; u64 f20; u64 f28; u8 f30; u8 pad31[7]; u64 f38; u8 f40; u8 pad41[3]; i32 timeout;
    W95eSmallStr s1; W95eSmallStr s2;
};

struct W95eDbcObj {
    void* vtbl;
    u8 pad08[448];
    void* list_head;
    u64 list_len;
    W95eSmallStr s1;
    W95eSmallStr s2;
    u8 tail[24];
};
static_assert(offsetof(W95eDbcObj, list_head) == 456, "W95eDbcObj::list_head");
static_assert(offsetof(W95eDbcObj, s1) == 472, "W95eDbcObj::s1");
static_assert(offsetof(W95eDbcObj, s2) == 512, "W95eDbcObj::s2");
static_assert(offsetof(W95eDbcObj, tail) == 552, "W95eDbcObj::tail");

struct W95eDiagNode { char* name; i32 level; u32 pad0C; W95eDiagNode* next; };

struct W95eSpellEvalCtx { u32 spell_id; u8 pad04[28]; u32 flag8; u8 pad24[8]; u32 idx; };
struct W95eSpellRes { u8 pad00[8]; u8 fail; };

struct W95eFlowCtrl {
    u8 pad00[8];
    u32 app_id;
    u32 pad0C;
    void* clock;
    u8 pad18[24];
    void* store;
    u8 pad38[96];
    W95eSmallStr rules_str;
    u64 last_ts;
    u64 ttl;
    u8 rules_obj[8];
};
static_assert(offsetof(W95eFlowCtrl, clock) == 16, "W95eFlowCtrl::clock");
static_assert(offsetof(W95eFlowCtrl, store) == 48, "W95eFlowCtrl::store");
static_assert(offsetof(W95eFlowCtrl, rules_str) == 152, "W95eFlowCtrl::rules_str");
static_assert(offsetof(W95eFlowCtrl, last_ts) == 192, "W95eFlowCtrl::last_ts");
static_assert(offsetof(W95eFlowCtrl, ttl) == 200, "W95eFlowCtrl::ttl");
static_assert(offsetof(W95eFlowCtrl, rules_obj) == 208, "W95eFlowCtrl::rules_obj");

struct W95eSplinePayload { u8 data[260]; };

struct W95eStdConn {
    u8 pad00[96];
    void* net;
    i64 sock;
    u8 pad70[8];
    u8 read_open;
    u8 write_open;
};
static_assert(offsetof(W95eStdConn, net) == 96, "W95eStdConn::net");
static_assert(offsetof(W95eStdConn, sock) == 104, "W95eStdConn::sock");
static_assert(offsetof(W95eStdConn, read_open) == 120, "W95eStdConn::read_open");
static_assert(offsetof(W95eStdConn, write_open) == 121, "W95eStdConn::write_open");

struct W95eRecMeta { void* vtbl; u32 size; u32 pad0C; u64 f10; u64 f18; const char* name; i32 handle; u32 pad2C; u64 f30; };

// ---- Extern declarations (canonical REAL_VA = IDA_VA + 0xC00) ----
struct Db2RangeQuery;
struct Db2RangeResult;
struct TactCryptFrame;
struct TactRange16;
struct TactFrameTable;
struct TactSpan16;
struct W91cU32Vec;
struct W93eDataStore;
struct W94iWebReq;
struct W94lHttpReq;
struct W92bDb2PoolEntry;
struct W92bPbSdkParent;
struct W95aPairVec;
struct W95aRefObj;
struct W95aRecMeta;
struct W95cMpIndex;

extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w93e_sock_log_i64_1403dea50(TactLogBuf* buf, i64 v); // 0x1403DEA50
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg); // 0x1402050D0
extern void w94h_atexit_1403e12a0(void (*fn)(), void* ctx); // 0x1403E12A0
extern void* w94h_get_spin_1403e02e0(void* slot); // 0x1403E02E0
extern std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern void telemetry_log_msg_1404ea0c0(const char* tag, std::int32_t level, const char* file, std::int32_t line, const char* fmt, ...); // 0x1404EACC0
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern const char* tact_enc_file_name_1421b2e40(const void* inner); // 0x1421B3A40
extern u32 w95e_enc_info_1421b3a10(void* inner, void* out); // 0x1421B3A10
extern bool tact_enc_is_resident_1421b4830(const void* inner, const TactRange16* span); // 0x1421B5430
extern void* w95e_img_sub_141fc6100(void* mem, void** ptr, u64 ctx); // 0x141FC6100
extern void w95e_cont_init_142186330(i32 flag, void (*fn)()); // 0x142186330
extern void w95e_cont_fini_142146670(); // 0x142146670
extern void* w94l_tact_global_142170100(); // 0x142170100
extern void* tact_global_mgr_142182f30(); // 0x142183B30
extern void* tact_streaming_get_142132000(void* mgr); // 0x142132C00
extern void w95e_dtor_slot_1421325a0(void* slot); // 0x1421325A0
extern void w95e_rec16_sort_14087ddc0(W95eRec16* b, W95eRec16* e, u64 n, u64 z); // 0x14087DDC0
extern const char* w92_net_err_str_14256ee30(u32 err); // 0x14256EE30
extern void w95e_creq_reserve_142578e10(void* vec, u64 cap); // 0x142578E10
extern u8 w95a_net_drop_conn_1425757b0(void* net, W95aRefObj** slot); // 0x1425757B0
extern u32 w95e_net_shutdown_fd_142577ea0(void* net, i64 sock); // 0x142577EA0
extern void* w95e_cssl_make_141fc2940(void** out); // 0x141FC2940
extern void w95e_cssl_cb_dtor_142586ad0(void* p); // 0x142586AD0
extern void w95e_cssl_cleanup_142586b40(void* p); // 0x142586B40
extern void w95e_dbc_tail_dtor_140884e90(void* p); // 0x140884E90
extern void w95e_dbc_base_dtor_140860cf0(void* p); // 0x140860CF0
extern void w94h_diag_cleanup_1403df3d0(); // 0x1403DF3D0
extern void* w95e_tt_ctx_141635eb0(); // 0x141635EB0
extern void* w95e_tt_rec_141635b70(u32 a, u32 b); // 0x141635B70
extern u32 w95e_tt_key_142375a60(u32 a, u32 b); // 0x142375A60
extern void w95e_tt_init_14126bfe0(void* ctx, void* spec, u32 key); // 0x14126BFE0
extern u16 w95e_tt_u16_1418ec3b0(void* rec); // 0x1418EC3B0
extern u16 w95e_tt_u16b_1417f1b40(void* rec); // 0x1417F1B40
extern void w91_db2_range_open_140700cf0(void* q, void* iter); // 0x1407018F0
extern u8 w95e_tt_ok_1412d3ea0(void* ctx, i16 id, void* out, i32 z, u64 z2); // 0x1412D3EA0
extern void pb_int_vec_reserve_1407094b0(PbIntVec* vec, std::uint64_t cap); // 0x14070A0B0
extern void w95e_tt_ppm_1417f3870(u16 id, void* spec, u64 z, float* out); // 0x1417F3870
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
extern void w95e_fc_parse_1403a7300(u8* out, const void* sv, u32 app_id); // 0x1403A7300
extern void w95e_fc_apply_140390320(void* dst, void* src); // 0x140390320
extern void w95e_fc_notify_1403913c0(void* fc, i64* ts); // 0x1403913C0
extern void w95e_fc_dtor_140390100(void* obj); // 0x140390100
extern void w92b_pool_base_init_1411f8980(W92bDb2PoolEntry* entry); // 0x1411F8980
extern i32 w92b_pool_create_1411f7a50(i32 elem_sz, i32 count, const char* name, i32 tag, i32 flags); // 0x1411F7A50
extern void w95e_init_str_pools_14085aa90(); // 0x14085AA90

static void* g_w95e_cont_vtbl = nullptr;
static void* g_w95e_strm_vtbl = nullptr;
static void* g_w95e_flow_retry_vtbl = nullptr;
static u8 g_w95e_cssl_lock = 0;
static u8 g_w95e_cssl_ok = 0;
static u8 g_w95e_cssl_fail = 0;
static W95eFactoryHolder g_w95e_cssl_fac = {};
static W95eFactoryHolder g_w95e_cssl_cb = {};
static void* g_w95e_cssl_cb_vtbl = nullptr;
static void* g_w95e_dbc_vtbl = nullptr;
static u8 g_w95e_diag_lock = 0;
static u8 g_w95e_diag_init = 0;
static W95eDiagNode* g_w95e_diag_head = nullptr;
static i32 g_w95e_diag_default = 0;
static void* g_w95e_tt_tbl = nullptr;
static void* g_w95e_rec_vt0 = nullptr;
static void* g_w95e_rec_vt1 = nullptr;
static void* g_w95e_async_db_meta = nullptr;

// 0x1421A9310 (241B)
u32 TactAsyncEncodedFileGetInfo(W95eAsyncEncFile* self, void* out_info) {
    tact_mutex_lock_1404e0d10(self->lock_buf);
    u32 rc = 27u;
    if (self->locked) {
        char log_buf[512];
        W95eLogBuf log = {0, "GetInfo() called on locked file '%s'", log_buf, 512, 0, 4, 0, "AsyncEncodedFile"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95eAsyncEncPath, 327);
        tact_log_str_1403ddda0(lb, tact_enc_file_name_1421b2e40(self->inner));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
    } else {
        rc = w95e_enc_info_1421b3a10(self->inner, out_info);
    }
    tact_mutex_unlock_1404e0d40(self->lock_buf);
    return rc;
}

// 0x141FC29D0 (241B)
void** BnlCreateImageChildUnique(W95eImgFactory* self, void** out) {
    if (!self->obj) { *out = nullptr; return out; }
    void* inner = nullptr;
    using MakeFn = void (*)(void*, void**);
    reinterpret_cast<MakeFn>((*static_cast<void***>(self->obj))[1])(self->obj, &inner);
    if (!inner) { *out = nullptr; return out; }
    void* mem = at_smem_alloc(184, 11u, kW95eUniquePtrPath, W95eFnv1a(kW95eUniquePtrPath), 487);
    void* res = mem ? w95e_img_sub_141fc6100(mem, &inner, self->ctx) : nullptr;
    if (inner) {
        using DtorFn = void (*)(void*, i32);
        reinterpret_cast<DtorFn>((*static_cast<void***>(inner))[0])(inner, 1);
    }
    *out = res;
    return out;
}

static void W95eRegisterFactorySlot(void* g, void* vtbl_obj) {
    auto* fh = static_cast<W95eFactoryHolder*>(g);
    if (!fh->destroyed) {
        while (_InterlockedExchange8(reinterpret_cast<volatile char*>(&fh->spin), 1) != 0) {}
        if (!fh->init_done) {
            fh->init_done = 1;
            fh->vtbl = nullptr;
            fh->spin = 0;
            w94h_atexit_1403e12a0(reinterpret_cast<void (*)()>(&w95e_dtor_slot_1421325a0), fh);
        } else {
            fh->spin = 0;
        }
    }
    auto** slot = static_cast<void**>(tact_streaming_get_142132000(g));
    if (!slot) return;
    void* prev = *slot;
    *slot = vtbl_obj;
    if (prev) {
        using DtorFn = void (*)(void*, i32);
        reinterpret_cast<DtorFn>((*static_cast<void***>(prev))[0])(prev, 1);
    }
}

// 0x142146580 (240B)
void TactContainerRegisterGlobalFactory() {
    auto* fac = static_cast<void**>(at_smem_alloc(8, 11u, kW95eTactContPath, W95eFnv1a(kW95eTactContPath), 53));
    if (fac) {
        *fac = &g_w95e_cont_vtbl;
        w95e_cont_init_142186330(1, &w95e_cont_fini_142146670);
    }
    W95eRegisterFactorySlot(w94l_tact_global_142170100(), fac);
}

// 0x1403915F0 (239B)
W95eFlowRetry* TelemetryFlowRetryManagerCtor(W95eFlowRetry* self, const u64* opts) {
    self->vtbl = &g_w95e_flow_retry_vtbl;
    self->f8 = opts[1];
    self->retry_interval = static_cast<i64>(opts[2]);
    self->retry_again_after = static_cast<i64>(opts[3]);
    self->active = 0; self->f28 = 0; self->f30 = 0;
    if (self->retry_interval < 5000000000ll) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 3) {
            telemetry_log_msg_1404ea0c0("Telemetry", 3, kW95eFlowRetryPath, 30, "FlowControl: retryInterval option too low, setting to minimum");
        }
        self->retry_interval = 5000000000ll;
    }
    if (self->retry_again_after < 60000000000ll) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 3) {
            telemetry_log_msg_1404ea0c0("Telemetry", 3, kW95eFlowRetryPath, 36, "FlowControl: retryAgainAfter option too low, setting to minimum");
        }
        self->retry_again_after = 60000000000ll;
    }
    return self;
}

// 0x1421A98F0 (238B)
u8 TactAsyncEncodedFileIsResident(W95eAsyncEncFile* self, void* span) {
    tact_mutex_lock_1404e0d10(self->lock_buf);
    u8 res = 0;
    if (self->locked) {
        char log_buf[512];
        W95eLogBuf log = {0, "IsResident() called on locked file '%s'", log_buf, 512, 0, 3, 0, "AsyncEncodedFile"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95eAsyncEncPath, 55);
        tact_log_str_1403ddda0(lb, tact_enc_file_name_1421b2e40(self->inner));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
    } else {
        res = tact_enc_is_resident_1421b4830(self->inner, reinterpret_cast<const TactRange16*>(span));
    }
    tact_mutex_unlock_1404e0d40(self->lock_buf);
    return res;
}

static bool W95eUpdateRec16List(W95eRecOwner* self, u64 remove_val, u64 add_val, u32 key, bool clear_tag, u16 tag_val) {
    if (remove_val) {
        if (clear_tag) {
            for (u64 i = 0; i < self->r8_len; ++i) {
                if (self->r8[i].tag == tag_val) { self->r8[i].tag = static_cast<u16>(-2); break; }
            }
        }
        for (u64 i = 0; i < self->r16_len; ++i) {
            if (self->r16[i].val == remove_val) {
                if (i != self->r16_len - 1) self->r16[i] = self->r16[self->r16_len - 1];
                --self->r16_len;
                break;
            }
        }
    }
    if (add_val) {
        u64 cap = self->r16_cap & 0x7FFFFFFFFFFFFFFFull;
        if (self->r16_len == cap && cap + 1 >= cap) {
            u64 grow = ((self->r16_cap >> 1) & 0x3FFFFFFFFFFFFFFFull);
            u64 next = cap + (grow >= 1 ? grow : 1);
            self->r16_cap = (self->r16_cap & 0x8000000000000000ull) | (next & 0x7FFFFFFFFFFFFFFFull);
            auto* buf = static_cast<W95eRec16*>(
                w57a_AllocTagged(next * sizeof(W95eRec16), 36u, kW95eDbcPath, W95eFnv1a(kW95eDbcPath), 251, 0));
            for (u64 i = 0; i < self->r16_len; ++i) buf[i] = self->r16[i];
            if (static_cast<i64>(self->r16_cap) >= 0) w57a_SMemFree(self->r16, kW95eDbcPath, 255);
            self->r16 = buf;
            self->r16_cap &= 0x7FFFFFFFFFFFFFFFull;
        }
        W95eRec16& dst = self->r16[self->r16_len++];
        dst.key = key; dst.val = add_val;
    }
    w95e_rec16_sort_14087ddc0(self->r16, self->r16 + self->r16_len, self->r16_len, 0);
    return true;
}

// 0x140873F0E (237B)
bool Db2UpdateRec16WithU16Tag(W95eRecOwner* self, u64 rem, u64 add, u32 key, i16 tag, u8 clear) {
    return W95eUpdateRec16List(self, rem, add, key, clear != 0, static_cast<u16>(tag));
}

// 0x14218B5C2 (235B)
bool TactAsyncTokenTableBindToken(W95eTokenTable* self, u64 token_id, u32 add_refs, u8 allow_busy) {
    W95eTokenSlot* slot = &self->slots[token_id & 0xFFu];
    char log_buf[520];
    auto bad = [&](i32 line) {
        W95eLogBuf log = {0, "failed attempt to bind to closed or non-existing token ID %d", log_buf, 512, 0, 4, 0, "AsyncTokenTable"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95eTokenTblPath, line);
        tact_log_i64_1403ddeb0(lb, token_id);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return false;
    };
    if (slot->id != token_id || (((slot->state & 3u) != 0 || slot->busy != 0) && !allow_busy)) return bad(191);
    W95eTokenLock* lk = &self->locks[token_id & 0xFu];
    tact_mutex_lock_1404e0d10(lk->lock_buf);
    lk->owner_id = token_id;
    bool ok = false;
    if (slot->id != token_id || (((slot->state & 3u) != 0 || slot->busy != 0) && !allow_busy)) {
        ok = bad(198);
    } else {
        _InterlockedExchangeAdd(&slot->ref_count, static_cast<long>(add_refs));
        ok = true;
    }
    tact_mutex_unlock_1404e0d40(lk->lock_buf);
    return ok;
}

// 0x142577870 (234B)
u32 BnlStdNetworkSetNonBlocking(W95eStdNet* self, const u64* sock_ptr) {
    if (self->shutdown) return 1u;
    using InitFn = u32 (*)(void*);
    using OptFn = u32 (*)(void*, u64, u64);
    u32 rc = reinterpret_cast<InitFn>((*static_cast<void***>(self->impl))[1])(self->impl);
    if (rc != 0) return rc;
    u32 err = reinterpret_cast<OptFn>((*static_cast<void***>(self->impl))[13])(self->impl, *sock_ptr, 0);
    if (err != 0) {
        char log_buf[512];
        W95eLogBuf log = {0, "failed to set socket to non-blocking: %s", log_buf, 512, 0, 4, 0, "Network"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95eStdNetPath, 844);
        tact_log_str_1403ddda0(lb, w92_net_err_str_14256ee30(err));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
    }
    return err;
}

// 0x140873893 (232B)
bool Db2UpdateRec16WithU8Tag(W95eRecOwner* self, u64 rem, u64 add, u32 key, u8 tag, u8 clear) {
    return W95eUpdateRec16List(self, rem, add, key, clear != 0, tag);
}

// 0x142587061 (231B)
void BnlTlsFilterInitCsslOnce() {
    void* lk = w94h_get_spin_1403e02e0(&g_w95e_cssl_lock);
    if (lk) tact_mutex_lock_1404e0d10(lk);
    if (!g_w95e_cssl_ok && !g_w95e_cssl_fail) {
        if (!g_w95e_cssl_fac.destroyed) {
            while (_InterlockedExchange8(reinterpret_cast<volatile char*>(&g_w95e_cssl_fac.spin), 1) != 0) {}
            if (!g_w95e_cssl_fac.init_done) {
                g_w95e_cssl_fac.init_done = 1; g_w95e_cssl_fac.vtbl = nullptr; g_w95e_cssl_fac.spin = 0;
                w94h_atexit_1403e12a0(reinterpret_cast<void (*)()>(&w95e_dtor_slot_1421325a0), &g_w95e_cssl_fac);
            } else { g_w95e_cssl_fac.spin = 0; }
        }
        void* tmp = nullptr;
        w95e_cssl_make_141fc2940(&tmp);
        void* prev = g_w95e_cssl_fac.vtbl;
        g_w95e_cssl_fac.vtbl = tmp;
        if (prev) {
            using DtorFn = void (*)(void*, i32);
            reinterpret_cast<DtorFn>((*static_cast<void***>(prev))[0])(prev, 1);
        }
        if (!g_w95e_cssl_fac.vtbl) w92_assert_fail_1402050d0(0x85100026u, 0, 0, "*s_csslFactory != nullptr");
        if (!g_w95e_cssl_cb.destroyed) {
            while (_InterlockedExchange8(reinterpret_cast<volatile char*>(&g_w95e_cssl_cb.spin), 1) != 0) {}
            if (!g_w95e_cssl_cb.init_done) {
                g_w95e_cssl_cb.init_done = 1;
                g_w95e_cssl_cb.vtbl = &g_w95e_cssl_cb_vtbl;
                g_w95e_cssl_cb.spin = 0;
                w94h_atexit_1403e12a0(reinterpret_cast<void (*)()>(&w95e_cssl_cb_dtor_142586ad0), &g_w95e_cssl_cb);
            } else { g_w95e_cssl_cb.spin = 0; }
        }
        W95eCsslCfg cfg = {};
        cfg.ver = 2; cfg.timeout = 600;
        cfg.s1.ptr = cfg.s1.inline_buf; cfg.s1.cap_flags = 0x800000000000000Full;
        cfg.s2.ptr = cfg.s2.inline_buf; cfg.s2.cap_flags = 0x800000000000000Full;
        using InitFn = u8 (*)(void*, W95eCsslCfg*, void*);
        char log_buf[520];
        if (reinterpret_cast<InitFn>((*static_cast<void***>(g_w95e_cssl_fac.vtbl))[1])(g_w95e_cssl_fac.vtbl, &cfg, &g_w95e_cssl_cb)) {
            w94h_atexit_1403e12a0(reinterpret_cast<void (*)()>(&w95e_cssl_cleanup_142586b40), nullptr);
            g_w95e_cssl_ok = 1;
            W95eLogBuf log = {0, "CSSL initialized", log_buf, 512, 0, 2, 0, "Network"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), kW95eCsslPath, 111);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
        } else {
            W95eLogBuf log = {0, "CSSL initialization failed", log_buf, 512, 0, 4, 0, "Network"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&log), kW95eCsslPath, 104);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&log));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&log));
            g_w95e_cssl_fail = 1;
        }
        if (static_cast<i64>(cfg.s2.cap_flags) >= 0) w57a_SMemFree(cfg.s2.ptr, ".D", -6);
        if (static_cast<i64>(cfg.s1.cap_flags) >= 0) w57a_SMemFree(cfg.s1.ptr, ".D", -6);
    }
    void* lk2 = w94h_get_spin_1403e02e0(&g_w95e_cssl_lock);
    if (lk2) tact_mutex_unlock_1404e0d40(lk2);
}

// 0x140884FE0 (231B)
W95eDbcObj* Db2DbcObjScalarDtor(W95eDbcObj* self, u8 flags) {
    self->vtbl = &g_w95e_dbc_vtbl;
    w95e_dbc_tail_dtor_140884e90(self->tail);
    if (static_cast<i64>(self->s2.cap_flags) >= 0) { w57a_SMemFree(self->s2.ptr, kW95eDbcPath, 255); self->s2.ptr = nullptr; }
    if (static_cast<i64>(self->s1.cap_flags) >= 0) { w57a_SMemFree(self->s1.ptr, kW95eDbcPath, 255); self->s1.ptr = nullptr; }
    void* head = &self->list_head;
    auto* cur = static_cast<void**>(self->list_head);
    while (cur != head) {
        auto* nxt = static_cast<void**>(cur[0]);
        cur[1] = nullptr; cur[0] = nullptr; cur = nxt;
    }
    self->list_len = 0; self->list_head = nullptr;
    w95e_dbc_base_dtor_140860cf0(self);
    if (flags & 1u) w57a_SMemFree(self, kW95eDbcPath, 864);
    return self;
}

// 0x1403DFF24 (230B)
void BnlDiagSetLogLevel(i32 level, const char* category) {
    if (!category) { g_w95e_diag_default = level; return; }
    void* lk = w94h_get_spin_1403e02e0(&g_w95e_diag_lock);
    if (lk) tact_mutex_lock_1404e0d10(lk);
    if (!g_w95e_diag_init) { w94h_atexit_1403e12a0(&w94h_diag_cleanup_1403df3d0, nullptr); g_w95e_diag_init = 1; }
    for (W95eDiagNode* n = g_w95e_diag_head; n; n = n->next) {
        if (std::strcmp(category, n->name) == 0) {
            n->level = level;
            void* lk2 = w94h_get_spin_1403e02e0(&g_w95e_diag_lock);
            if (lk2) tact_mutex_unlock_1404e0d40(lk2);
            return;
        }
    }
    auto* node = static_cast<W95eDiagNode*>(at_smem_alloc(sizeof(W95eDiagNode), 9u, kW95eDiagPath, W95eFnv1a(kW95eDiagPath), 316));
    if (node) {
        node->name = nullptr; node->level = level;
        u64 len = std::strlen(category) + 1;
        char* copy = static_cast<char*>(at_smem_alloc(static_cast<size_t>(len), 9u, kW95eDiagPath, W95eFnv1a(kW95eDiagPath), 75));
        if (node->name) blz_free_14020a400(node->name);
        node->name = copy;
        w92_memmove_1404ffe30(copy, category, static_cast<std::size_t>(len));
        node->next = g_w95e_diag_head;
        g_w95e_diag_head = node;
    }
    void* lk2 = w94h_get_spin_1403e02e0(&g_w95e_diag_lock);
    if (lk2) tact_mutex_unlock_1404e0d40(lk2);
}

// 0x1418F05A3 (228B)
float Db2EvalSpellEffectTooltipValue(const W95eSpellEvalCtx* ctx, W95eSpellRes* res, char* out_buf, u32 out_cap) {
    void* tt_ctx = w95e_tt_ctx_141635eb0();
    if (!tt_ctx) { res->fail = 1; return 0.0f; }
    void* rec = w95e_tt_rec_141635b70(ctx->spell_id, ctx->idx);
    float val = 0.0f;
    if (rec) {
        struct Spec { u64 pad00[2]; u32 pad10[2]; u32 f18; u32 f1C; u32 f20; u32 f24; u32 f28; u32 f2C; u64 f30; u8 f38; u8 pad39[7]; u32* ptr; u64 len; u64 cap; u32 inline_arr[16]; } spec = {};
        spec.f1C = 1; spec.f20 = 1; spec.f28 = ctx->flag8; spec.f2C = 3; spec.f30 = 5;
        spec.ptr = spec.inline_arr; spec.cap = 0x8000000000000010ull;
        w95e_tt_init_14126bfe0(tt_ctx, &spec, w95e_tt_key_142375a60(ctx->spell_id, ctx->idx));
        u16 key = w95e_tt_u16_1418ec3b0(rec);
        W95eDb2Query q{}; q.end_id = -1; q.key_id = key; q.ptr = q.inline_buf; q.cap_flags = 0x8000000000000400ull; q.table_ref = g_w95e_tt_tbl; q.query_key = key;
        W95eDb2Iter it{}; w91_db2_range_open_140700cf0(&q, &it);
        while (it.cur != -1) {
            void* eff = (*it.vtbl_obj)->get(it.vtbl_obj, &it.cur);
            i16 eid = static_cast<i16>(w95e_tt_u16b_1417f1b40(eff));
            u8 dummy16[16] = {};
            if (w95e_tt_ok_1412d3ea0(tt_ctx, eid, dummy16, 0, 0)) {
                u64 cap = spec.cap & 0x7FFFFFFFFFFFFFFFull;
                if (spec.len == cap) pb_int_vec_reserve_1407094b0(reinterpret_cast<PbIntVec*>(&spec.ptr), cap + 1);
                spec.ptr[spec.len++] = static_cast<u32>(eid);
            }
            (*it.vtbl_obj)->next(it.vtbl_obj, &it.cur);
        }
        if (static_cast<i64>(it.cap_flags) >= 0) w57a_SMemFree(it.ptr, kW95eDbcPath, 255);
        if (static_cast<i64>(q.cap_flags) >= 0) w57a_SMemFree(q.ptr, kW95eDbcPath, 255);
        w95e_tt_ppm_1417f3870(key, &spec, 0, &val);
        if (static_cast<i64>(spec.cap) >= 0) w57a_SMemFree(spec.ptr, ".H", -6);
    }
    char tmp[40];
    aurora_snprintf_14020c530(tmp, 32, "%d", static_cast<i32>(val));
    if (out_cap) {
        u64 cur = 0;
        while (cur < out_cap && out_buf[cur]) ++cur;
        u64 rem = out_cap - cur;
        u64 i = 0;
        while (rem > 1 && tmp[i]) { out_buf[cur++] = tmp[i++]; --rem; }
        if (rem) out_buf[cur] = '\0';
    }
    return val;
}

// 0x140390B63 (228B)
void TelemetryFlowControllerLoadCachedRules(W95eFlowCtrl* self) {
    if (!self->store) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404ea0c0("Telemetry", 1, kW95eFlowCtrlPath, 79, "FlowControl: Rules persistence disabled, skipping load on startup");
        }
        return;
    }
    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
        telemetry_log_msg_1404ea0c0("Telemetry", 1, kW95eFlowCtrlPath, 93, "FlowControl: Loading cached rules");
    }
    W95eSmallStr rules = {rules.inline_buf, 0, 0x800000000000000Full, {}};
    W95eSmallStr payload = {payload.inline_buf, 0, 0x800000000000000Full, {}};
    u64 ts = 0;
    using LoadFn = u8 (*)(void*, W95eSmallStr*, u64*, W95eSmallStr*);
    if (reinterpret_cast<LoadFn>((*static_cast<void***>(self->store))[2])(self->store, &rules, &ts, &payload)) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404ea0c0("Telemetry", 1, kW95eFlowCtrlPath, 99, "FlowControl: Loaded cached rules: '%s, %llu, %s'");
        }
        struct Sv { const char* s; u64 n; } sv = {payload.ptr, payload.len};
        u8 parsed[48] = {};
        w95e_fc_parse_1403a7300(parsed, &sv, self->app_id);
        if (parsed[0]) {
            u64 now = 0;
            using ClockFn = void (*)(void*, u64*);
            reinterpret_cast<ClockFn>((*static_cast<void***>(self->clock))[1])(self->clock, &now);
            if (now - ts >= self->ttl) {
                if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
                    telemetry_log_msg_1404ea0c0("Telemetry", 1, kW95eFlowCtrlPath, 115, "FlowControl: Cached rules expired");
                }
            } else {
                if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 1) {
                    telemetry_log_msg_1404ea0c0("Telemetry", 1, kW95eFlowCtrlPath, 106, "FlowControl: Cached rules applied");
                }
                pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&self->rules_str), rules.len);
                if (rules.len) w92_memmove_1404ffe30(self->rules_str.ptr, rules.ptr, static_cast<std::size_t>(rules.len));
                self->rules_str.ptr[rules.len] = '\0';
                self->rules_str.len = rules.len;
                w95e_fc_apply_140390320(self->rules_obj, parsed + 8);
                self->last_ts = ts;
                w95e_fc_notify_1403913c0(self, reinterpret_cast<i64*>(&ts));
            }
        }
        w95e_fc_dtor_140390100(parsed + 8);
    }
    if (static_cast<i64>(payload.cap_flags) >= 0) w57a_SMemFree(payload.ptr, ".D", -6);
    if (static_cast<i64>(rules.cap_flags) >= 0) w57a_SMemFree(rules.ptr, ".D", -6);
}

// 0x1421B8860 (225B)
void TactStreamingRegisterGlobalFactory() {
    auto* fac = static_cast<void**>(at_smem_alloc(8, 11u, kW95eTactStrmPath, W95eFnv1a(kW95eTactStrmPath), 56));
    if (fac) *fac = &g_w95e_strm_vtbl;
    W95eRegisterFactorySlot(tact_global_mgr_142182f30(), fac);
}

// 0x1411973D0 (225B)
W95eSplinePayload** BnlSplinePayloadAllocUnique(W95eSplinePayload** out, const W95eSplinePayload* src) {
    auto* copy = static_cast<W95eSplinePayload*>(
        at_smem_alloc(sizeof(W95eSplinePayload), 11u, kW95eUniquePtrPath, W95eFnv1a(kW95eUniquePtrPath), 487));
    if (copy) *copy = *src;
    *out = copy;
    return out;
}

// 0x142577784 (224B)
void BnlStdNetworkConnectSocket(W95eStdNet* self, u64 sock, void*, void*, u32* out_err, void** cb) {
    char log_buf[536];
    auto log_msg = [&](const char* fmt, i32 line, const char* err_s) {
        W95eLogBuf log = {0, fmt, log_buf, 512, 0, 4, 0, "Network"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW95eStdNetPath, line);
        if (err_s) tact_log_str_1403ddda0(lb, err_s);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
    };
    if (self->shutdown) {
        *out_err = 1u;
        log_msg("Connect(1) called after shutdown", 477, nullptr);
        return;
    }
    using ConnFn = u32 (*)(void*);
    using OptFn = u32 (*)(void*, u64, u64);
    using AddFn = void (*)(void*, u64, u64);
    using WakeFn = void (*)(void*);
    u32 rc = reinterpret_cast<ConnFn>((*static_cast<void***>(self->impl))[5])(self->impl);
    *out_err = rc;
    if (rc == 15u) {
        tact_mutex_lock_1404e0d10(self->lock_buf);
        if (self->shutdown) {
            *out_err = 1u;
            log_msg("Connect(2) called after shutdown", 498, nullptr);
        } else {
            u64 cap = self->req_cap & 0x7FFFFFFFFFFFFFFFull;
            if (self->req_len == cap) w95e_creq_reserve_142578e10(&self->reqs, cap + 1);
            W95eConnectReq& r = self->reqs[self->req_len++];
            r.sock = sock; r.out_err = out_err; r.cb = *cb; *cb = nullptr;
            reinterpret_cast<AddFn>((*static_cast<void***>(self->poller))[1])(self->poller, sock, 6);
            reinterpret_cast<WakeFn>((*static_cast<void***>(self->poller))[4])(self->poller);
        }
    } else {
        if (rc == 0) {
            u32 err = reinterpret_cast<OptFn>((*static_cast<void***>(self->impl))[13])(self->impl, sock, 0);
            *out_err = err;
            if (err != 0) log_msg("failed to set socket to non-blocking: %s", 520, w92_net_err_str_14256ee30(err));
        }
        tact_mutex_lock_1404e0d10(self->lock_buf);
        if (w95a_net_drop_conn_1425757b0(self, reinterpret_cast<W95aRefObj**>(cb)) && self->wake_flag) {
            reinterpret_cast<WakeFn>((*static_cast<void***>(self->poller))[4])(self->poller);
        }
    }
    tact_mutex_unlock_1404e0d40(self->lock_buf);
}

// 0x142580A60 (223B)
u32 BnlStdNetConnShutdownBoth(W95eStdConn* self) {
    if (self->sock == -1 || (!self->read_open && !self->write_open)) return 3u;
    char log_buf[520];
    W95eLogBuf log = {0, "shutting down connection socket %d", log_buf, 512, 0, 1, 0, "Network"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&log);
    w57b_LogBegin(lb, kW95eStdConnPath, 186);
    w93e_sock_log_i64_1403dea50(lb, self->sock);
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    self->read_open = 0;
    self->write_open = 0;
    return w95e_net_shutdown_fd_142577ea0(self->net, self->sock);
}

// 0x1408862A0 (222B)
void Db2InitAsyncReadCallbackPool() {
    auto* m = static_cast<W95eRecMeta*>(
        w57a_AllocTagged(sizeof(W95eRecMeta), 36u, kW95eSparseDb2Path, W95eFnv1a(kW95eSparseDb2Path), 91, 0));
    m->vtbl = &g_w95e_rec_vt0;
    m->size = 0; m->f10 = 0; m->f18 = 0; m->name = nullptr;
    w92b_pool_base_init_1411f8980(reinterpret_cast<W92bDb2PoolEntry*>(m));
    m->vtbl = &g_w95e_rec_vt1;
    m->name = "AsyncDBReadCallbackData";
    m->f30 = 0; m->size = 1096;
    m->handle = w92b_pool_create_1411f7a50(1096, 64, "AsyncDBReadCallbackData", 36, 0);
    g_w95e_async_db_meta = m;
    w95e_init_str_pools_14085aa90();
}
