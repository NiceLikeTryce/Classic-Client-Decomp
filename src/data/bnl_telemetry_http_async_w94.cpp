#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf;

static constexpr const char* kW94eTelCtxPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";
static constexpr const char* kW94eHttpPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char* kW94eAsyncCtrlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\AsyncControl.cpp";
static constexpr const char* kW94eSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kW94eThreadPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\thread.h";

static constexpr u32 W94eFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 16777619u;
    }
    return h;
}

struct W94eRefVtbl {
    void* slot0;
    void* slot1;
    void (*destroy)(void* self);
    void (*dealloc)(void* self);
};

struct W94eRefCtrl {
    const W94eRefVtbl* vtbl;
    volatile long strong;
    volatile long weak;
};

struct W94eSharedPtr {
    void* ptr;
    W94eRefCtrl* ctrl;
};

static inline void W94eReleaseCtrl(W94eRefCtrl* c) {
    if (c && _InterlockedExchangeAdd(&c->strong, -1) == 1) {
        c->vtbl->destroy(c);
        if (_InterlockedExchangeAdd(&c->weak, -1) == 1) {
            c->vtbl->dealloc(c);
        }
    }
}

static inline W94eRefCtrl* W94eLockWeak(W94eRefCtrl* c) {
    if (!c) return nullptr;
    for (;;) {
        const long cur = c->strong;
        if (cur == 0) return nullptr;
        if (_InterlockedCompareExchange(&c->strong, cur + 1, cur) == cur) return c;
    }
}

struct W94eAnyFnVtbl {
    void (*destroy)(void* self, i32 free_flag);
    u64 slot1;
    void (*get_size_align)(void* self, u64* out);
    u64 slot3;
    void (*move_to)(void* self, void* dst);
};

struct W94eAnyFn {
    u64 tag;
};

struct W94eStr {
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W94eStr) == 40, "W94eStr size");

struct W94eTelCtx {
    u8 flag00;
    u8 pad01[7];
    u64 field08;
    u8 pad10[56];
    u32 has_bits;
    u8 pad4C[44];
    W94eStr* session_id;
    u8 pad80[64];
    u64 fieldC0;
    u8 padC8[152];
    u8 flag160;
};
static_assert(offsetof(W94eTelCtx, has_bits) == 72, "W94eTelCtx::has_bits");
static_assert(offsetof(W94eTelCtx, session_id) == 120, "W94eTelCtx::session_id");
static_assert(offsetof(W94eTelCtx, fieldC0) == 192, "W94eTelCtx::fieldC0");
static_assert(offsetof(W94eTelCtx, flag160) == 352, "W94eTelCtx::flag160");

struct W94eTelInitMsg {
    u8 pad00[48];
    W94eSharedPtr sp;
};
static_assert(offsetof(W94eTelInitMsg, sp) == 48, "W94eTelInitMsg::sp");

struct W94eHttpConnLink {
    u64 pad00[2];
    void* active_fetch;
};
static_assert(offsetof(W94eHttpConnLink, active_fetch) == 16, "W94eHttpConnLink::active_fetch");

struct W94eHttpConn {
    void (**vtbl)(void*, i32);
    volatile long refs;
    u8 pad0C[76];
    void* conn_handle;
    u8 pad60[32];
    W94eHttpConnLink* link;
    u8 pad88[8];
    void* owner;
    u8 pad98[2072];
    u64 recv_buf_base;
    u64 recv_buf_size;
    u8 pad8C0[2056];
    u64 recv_offset;
    u8 pad10D0[24];
    u8 closing;
    u8 pad10E9[7];
    u64 conn_id;
};
static_assert(offsetof(W94eHttpConn, conn_handle) == 88, "W94eHttpConn::conn_handle");
static_assert(offsetof(W94eHttpConn, link) == 128, "W94eHttpConn::link");
static_assert(offsetof(W94eHttpConn, owner) == 144, "W94eHttpConn::owner");
static_assert(offsetof(W94eHttpConn, recv_buf_base) == 2224, "W94eHttpConn::recv_buf_base");
static_assert(offsetof(W94eHttpConn, recv_buf_size) == 2232, "W94eHttpConn::recv_buf_size");
static_assert(offsetof(W94eHttpConn, recv_offset) == 4296, "W94eHttpConn::recv_offset");
static_assert(offsetof(W94eHttpConn, closing) == 4328, "W94eHttpConn::closing");
static_assert(offsetof(W94eHttpConn, conn_id) == 4336, "W94eHttpConn::conn_id");

struct W94eHttpPool {
    u8 pad00[152];
    W94eRefCtrl* free_list;
};
static_assert(offsetof(W94eHttpPool, free_list) == 152, "W94eHttpPool::free_list");

struct W94eHttpFetch {
    void* self_ptr;
    W94eRefCtrl* self_ctrl;
    u8 pad10[8];
    u64 fetch_id;
    void* a_ptr;
    W94eRefCtrl* a_ctrl;
    W94eHttpPool* pool;
    W94eRefCtrl* pool_ctrl;
    u8 pad40[320];
    W94eHttpConn* conn;
    u8 pad188[17];
    u8 canceled;
    u8 pad19A[374];
    u64 range_start;
    u64 range_end;
};
static_assert(offsetof(W94eHttpFetch, fetch_id) == 24, "W94eHttpFetch::fetch_id");
static_assert(offsetof(W94eHttpFetch, pool) == 48, "W94eHttpFetch::pool");
static_assert(offsetof(W94eHttpFetch, conn) == 384, "W94eHttpFetch::conn");
static_assert(offsetof(W94eHttpFetch, canceled) == 409, "W94eHttpFetch::canceled");
static_assert(offsetof(W94eHttpFetch, range_start) == 784, "W94eHttpFetch::range_start");
static_assert(offsetof(W94eHttpFetch, range_end) == 792, "W94eHttpFetch::range_end");

struct W94eLogBuf {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* tag;
};

struct W94eAsyncState {
    void* self;
    W94eRefCtrl* weak_ctrl;
    u64 f10[4];
    u64 ev_a;
    u64 ev_b;
    u8 flag;
};
static_assert(offsetof(W94eAsyncState, flag) == 64, "W94eAsyncState::flag");

struct W94eAsyncCtrl {
    u8 pad00[40];
    void** dispatcher;
    W94eAsyncState* state;
    W94eRefCtrl* state_ctrl;
    void* mutex;
    u8 pad48[8];
    u8 stopped;
};
static_assert(offsetof(W94eAsyncCtrl, dispatcher) == 40, "W94eAsyncCtrl::dispatcher");
static_assert(offsetof(W94eAsyncCtrl, state) == 48, "W94eAsyncCtrl::state");
static_assert(offsetof(W94eAsyncCtrl, mutex) == 64, "W94eAsyncCtrl::mutex");
static_assert(offsetof(W94eAsyncCtrl, stopped) == 80, "W94eAsyncCtrl::stopped");

struct W94eThreadDesc {
    char name[32];
    u64 stack_size;
    i32 priority;
};

struct W94eThreadObj {
    void* vtbl;
    W94eThreadDesc desc;
    u64 pad38;
    void* arg;
};
static_assert(offsetof(W94eThreadObj, arg) == 64, "W94eThreadObj::arg");

struct W94eThreadHandle {
    void* impl;
    u64 flag;
    u64 pad10;
};

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t len); // 0x1404FFE30
extern void w92_assert_fail_1402050d0(i32 code, i32 a2, i32 a3, const char* msg); // 0x1402050D0
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0

// Telemetry init externs
extern u8 g_w94e_tel_inited; // 0x142CA9938
extern W94eAnyFn g_w94e_tel_cb_a; // 0x142B7ABD0
extern W94eAnyFn g_w94e_tel_cb_b; // 0x142B7ABF8
extern void* g_w94e_tel_cvar; // 0x142CA9940
extern void* g_w94e_tel_empty_str; // 0x142CB1008
extern W94eSharedPtr g_w94e_tel_sender; // 0x142CA9928
extern W94eSharedPtr g_w94e_tel_client; // 0x142CA9918
extern u8 w94e_tel_enabled_1404eac80(void* buf); // 0x1404EAC80
extern u8 w94e_tel_ready_1411cd550(void* z); // 0x1411CD550
extern void w94e_tel_pre_1403ce4d0(); // 0x1403CE4D0
extern void* w94e_cvar_reg_1406cde40(const char* name, const char* help, i32 flags, const char* def,
                                     void* cb, i32 scope, i32 a7, void* a8, i32 a9); // 0x1406CDE40
extern void w94e_env_init_1401ff490(void* buf, u64 sz); // 0x1401FF490
extern void w94e_env_str_140200040(void* buf, char* out, u64 sz); // 0x140200040
extern void w94e_tel_app_140371360(void* out, W94eStr* a, W94eStr* b, W94eStr* c); // 0x140371360
extern W94eSharedPtr* w94e_tel_timesrc_140371650(W94eSharedPtr* out); // 0x140371650
extern void w94e_os_info_a_1404e5aa0(void* buf, u64 sz); // 0x1404E5AA0
extern void w94e_os_info_b_1404e56e0(void* buf, u64 sz); // 0x1404E56E0
extern u32 w94e_hash_buf_1404eabc0(const void* buf, u64 len, u32 seed); // 0x1404EABC0
extern u32 w92b_get_pid_140212060(); // 0x140212060
extern u32 w94e_get_rand_1411cefc0(); // 0x1411CEFC0
extern void w94e_snprintf_1402b6040(char* dst, const char* fmt, ...); // 0x1402B6040
extern W94eSharedPtr* w94e_tel_make_sender_1403701b0(W94eSharedPtr* out, void* cfg); // 0x1403701B0
extern W94eSharedPtr* w94e_tel_make_client_140370620(W94eSharedPtr* out, void* app, W94eSharedPtr* sender); // 0x140370620
extern void w94e_tel_app_dtor_1402b6090(void* app); // 0x1402B6090

// HTTPFetcher externs
extern void w94e_http_buf_reserve_1402b5ea0(u64* vec, u64 new_sz); // 0x1402B5EA0
extern void w94e_http_submit_read_14255fd80(void* conn_h, u64 dst, u64 len, void* read_ctx, void** free_list); // 0x14255FD80
extern void w94e_http_on_recv_142566660(W94eHttpFetch* f, void* a, void* b, void* c, W94eHttpConn** conn_slot); // 0x142566660

// AsyncControl externs
extern void tact_mutex_lock_1404e0d10(void* m); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* m); // 0x1404E1940
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void w94e_ev_close_b_1404f2340(u64* ev); // 0x1404F2340
extern void* g_w94e_async_ctrl_vtbl; // 0x1429103C8
extern void* g_w94e_async_thr_vtbl; // 0x1429103E8
extern void w94e_async_set_disp_142169050(void** slot, void* obj); // 0x142169050
extern "C" void w93e_thr_start_1404e1a10(void* thr, void* fn, void* arg, u32 stack_sz); // 0x1404E1A10
static inline void Adapt_w93e_thr_start_1404e1a10(void* ctx) { w93e_thr_start_1404e1a10(ctx, nullptr, nullptr, 0); }
extern bool tel_ctx_has_cap_140376e60(const void* ctx); // 0x140377A60

static inline void W94eDestroyAnyFn(W94eAnyFn* fn) {
    void* obj = (fn->tag & 1u) ? reinterpret_cast<void*>(fn->tag & ~1ULL) : fn;
    if (!obj) return;
    auto* vtbl = *static_cast<W94eAnyFnVtbl**>(obj);
    vtbl->destroy(obj, 0);
    if (fn->tag & 1u) {
        w57a_SMemFree(reinterpret_cast<void*>(fn->tag & ~1ULL), nullptr, -6);
    }
    fn->tag = 1;
}

static inline void W94eMoveAnyFn(W94eAnyFn* dst, W94eAnyFn* src) {
    if (dst == src) return;
    W94eDestroyAnyFn(dst);
    void* sobj = (src->tag & 1u) ? reinterpret_cast<void*>(src->tag & ~1ULL) : src;
    if (!sobj) return;
    auto* vtbl = *static_cast<W94eAnyFnVtbl**>(sobj);
    struct { u64 size; u64 align; u8 inline_ok; } traits{};
    vtbl->get_size_align(sobj, reinterpret_cast<u64*>(&traits));
    void* target = nullptr;
    if (traits.inline_ok && traits.size <= 40 && traits.align <= 8) {
        target = dst;
    } else {
        target = at_smem_alloc(traits.size, 11, nullptr, 0, -6);
        if (target != dst) dst->tag = reinterpret_cast<u64>(target) | 1ULL;
    }
    vtbl->move_to(sobj, target);
}

// 0x1402B67B8 (1401B)
void TelemetryContextInitialize(W94eAnyFn* cb_a, W94eAnyFn* cb_b) {
    u8 env_check[200]{};
    if (g_w94e_tel_inited || !w94e_tel_enabled_1404eac80(env_check)) {
        W94eDestroyAnyFn(cb_a);
        W94eDestroyAnyFn(cb_b);
        return;
    }
    W94eMoveAnyFn(&g_w94e_tel_cb_a, cb_a);
    W94eMoveAnyFn(&g_w94e_tel_cb_b, cb_b);
    if (w94e_tel_ready_1411cd550(nullptr)) {
        w94e_tel_pre_1403ce4d0();
        g_w94e_tel_cvar = w94e_cvar_reg_1406cde40(
            "telemetryTargetPackage",
            "The Package we want to send telemetry to e.g. Wow_Mainline or Wow_Classic",
            0, "Blizzard.Telemetry.Wow_Classic", nullptr, 5, 0, nullptr, 0);

        u8 ver_buf[208]{};
        char region[256]{};
        w94e_env_init_1401ff490(ver_buf, 200);
        w94e_env_str_140200040(ver_buf, region, 256);

        W94eStr s_ver{nullptr, 0, 0x800000000000000FULL, {}};
        s_ver.ptr = s_ver.inline_buf;
        tact_str_assign_140200320(&s_ver, "1.14.2.42597", 12);

        W94eStr s_reg{nullptr, 0, 0x800000000000000FULL, {}};
        s_reg.ptr = s_reg.inline_buf;
        const u64 rlen = std::strlen(region);
        tact_str_assign_140200320(&s_reg, region, rlen);

        W94eStr s_prog{nullptr, 0, 0x800000000000000FULL, {}};
        s_prog.ptr = s_prog.inline_buf;
        tact_str_assign_140200320(&s_prog, "wow", 3);

        W94eTelCtx ctx{};
        w94e_tel_app_140371360(&ctx, &s_prog, &s_reg, &s_ver);
        if (static_cast<i64>(s_prog.cap_flags) >= 0) w57a_SMemFree(s_prog.ptr, ".D", -6);
        if (static_cast<i64>(s_reg.cap_flags) >= 0) w57a_SMemFree(s_reg.ptr, ".D", -6);
        if (static_cast<i64>(s_ver.cap_flags) >= 0) w57a_SMemFree(s_ver.ptr, ".D", -6);

        ctx.flag160 = 1;
        W94eSharedPtr ts{};
        w94e_tel_timesrc_140371650(&ts);
        W94eRefCtrl* old_ctx_ctrl = reinterpret_cast<W94eRefCtrl*>(ctx.padC8[24]);
        (void)old_ctx_ctrl;
        auto* ctx_sp = reinterpret_cast<W94eSharedPtr*>(&ctx.padC8[16]);
        ctx_sp->ptr = ts.ptr;
        ctx_sp->ctrl = ts.ctrl;
        ts = {};

        ctx.fieldC0 = 20;
        ctx.flag00 = 1;
        ctx.field08 = 128;

        u8 os_a[128]{};
        u8 os_b[128]{};
        w94e_os_info_a_1404e5aa0(os_a, 128);
        w94e_os_info_b_1404e56e0(os_b, 128);
        const u32 h_b = w94e_hash_buf_1404eabc0(os_b, std::strlen(reinterpret_cast<const char*>(os_b)), 0);
        const u32 h_a = w94e_hash_buf_1404eabc0(os_a, std::strlen(reinterpret_cast<const char*>(os_a)), 0);
        const u32 pid = w92b_get_pid_140212060();
        const u32 rnd = w94e_get_rand_1411cefc0();

        char sid[40]{};
        w94e_snprintf_1402b6040(sid, "%08x-%04x-%04x-%04x-%04x%08x",
                                h_b, (h_a >> 16), static_cast<u16>(h_a),
                                (pid >> 16), static_cast<u16>(pid), rnd);
        ctx.has_bits |= 0x20u;
        if (ctx.session_id == g_w94e_tel_empty_str) {
            auto* s = static_cast<W94eStr*>(
                at_smem_alloc(sizeof(W94eStr), 11, kW94eTelCtxPath, W94eFnv1a(kW94eTelCtxPath + 2), 3611));
            if (s) {
                s->ptr = s->inline_buf;
                s->len = 0;
                s->cap_flags = 0x800000000000000FULL;
                s->inline_buf[0] = 0;
            }
            ctx.session_id = s;
        }
        tact_str_assign_140200320(ctx.session_id, sid, std::strlen(sid));

        W94eTelInitMsg msg{};
        auto* sp = reinterpret_cast<W94eSharedPtr*>(&ctx.padC8[16]);
        msg.sp.ctrl = W94eLockWeak(sp->ctrl);
        msg.sp.ptr = msg.sp.ctrl ? sp->ptr : nullptr;

        W94eSharedPtr s_out{};
        w94e_tel_make_sender_1403701b0(&s_out, &msg);
        W94eReleaseCtrl(g_w94e_tel_sender.ctrl);
        g_w94e_tel_sender = s_out;

        W94eSharedPtr c_out{};
        w94e_tel_make_client_140370620(&c_out, &ctx, &g_w94e_tel_sender);
        W94eReleaseCtrl(g_w94e_tel_client.ctrl);
        g_w94e_tel_client = c_out;

        g_w94e_tel_inited = 1;
        W94eReleaseCtrl(msg.sp.ctrl);
        w94e_tel_app_dtor_1402b6090(&ctx);
    }
    W94eDestroyAnyFn(cb_a);
    W94eDestroyAnyFn(cb_b);
}

// 0x142566090 (475B)
void HttpFetcherScheduleRead(W94eHttpFetch* f) {
    const u64 expected = f->range_end - f->range_start;
    if (f->canceled) {
        w92_assert_fail_1402050d0(-2062548858, 0, 0, "!m_canceled");
    }
    W94eHttpConn* conn = f->conn;
    if (conn->recv_offset >= expected) {
        if (conn->closing && conn->owner && conn->link->active_fetch == f) {
            const u64 extra = conn->recv_offset - expected;
            char text[512]{};
            W94eLogBuf lb{0, "HTTP: fetch ID %d: discarding %d bytes of trailing content on closing connection ID %d",
                          text, 512, 0, 1, 0, "Downloader"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94eHttpPath, 1437);
            tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), f->fetch_id);
            tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), extra);
            tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), conn->conn_id);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            conn = f->conn;
            if (extra > conn->recv_offset) {
                w92_assert_fail_1402050d0(-2062548858, 0, 0, "count <= m_recvBufferOffset");
            }
            if (conn->recv_offset > conn->recv_buf_size) {
                w92_assert_fail_1402050d0(-2062548858, 0, 0, "m_recvBufferOffset <= m_recvBuffer.size()");
            }
            conn->recv_offset -= extra;
        }
        w94e_http_on_recv_142566660(f, nullptr, nullptr, nullptr, &f->conn);
        return;
    }

    u64 to_read = expected - conn->recv_offset;
    if (to_read > 0x10000ULL) to_read = 0x10000ULL;

    W94eRefCtrl* pool_ctrl = W94eLockWeak(f->pool_ctrl);
    if (!pool_ctrl) return;
    if (f->pool) {
        W94eRefCtrl* a_ctrl = W94eLockWeak(f->a_ctrl);
        if (a_ctrl) {
            if (f->pool->free_list) {
                W94eRefCtrl* self_ctrl = W94eLockWeak(f->self_ctrl);
                void* self_ptr = self_ctrl ? f->self_ptr : nullptr;
                W94eHttpConn* c = f->conn;
                if (c) _InterlockedIncrement(&c->refs);
                W94eRefCtrl* fl = f->pool->free_list;
                if (!fl) w92_assert_fail_1402050d0(-2062548858, 0, 0, "freeList != nullptr");
                _InterlockedIncrement(&fl->strong);

                struct { void* self_ptr; W94eRefCtrl* self_ctrl; u64 len; W94eHttpConn* conn; } ctx{};
                ctx.self_ctrl = W94eLockWeak(self_ctrl);
                ctx.self_ptr = ctx.self_ctrl ? self_ptr : nullptr;
                ctx.len = to_read;
                ctx.conn = c;
                if (c) _InterlockedIncrement(&c->refs);
                if (!c->conn_handle) w92_assert_fail_1402050d0(-2062548858, 0, 0, "m_conn != nullptr");

                w94e_http_buf_reserve_1402b5ea0(&c->recv_buf_base, c->recv_offset + to_read);
                void* fl_arg = fl;
                w94e_http_submit_read_14255fd80(c->conn_handle, c->recv_buf_base + c->recv_offset, to_read, &ctx, &fl_arg);

                if (ctx.conn && _InterlockedExchangeAdd(&ctx.conn->refs, -1) == 1) {
                    (*ctx.conn->vtbl)(ctx.conn, 1);
                }
                W94eReleaseCtrl(ctx.self_ctrl);
                if (c && _InterlockedExchangeAdd(&c->refs, -1) == 1) {
                    (*c->vtbl)(c, 1);
                }
                W94eReleaseCtrl(self_ctrl);
            }
            W94eReleaseCtrl(a_ctrl);
        }
    }
    W94eReleaseCtrl(pool_ctrl);
}

// 0x1421687B5 (459B)
W94eSharedPtr* TactAsyncControlEnsureStarted(W94eAsyncCtrl* self, W94eSharedPtr* out) {
    tact_mutex_lock_1404e0d10(self->mutex);
    if (!self->dispatcher) {
        if (self->stopped) {
            out->ptr = nullptr;
            out->ctrl = nullptr;
            tact_mutex_unlock_1404e0d40(self->mutex);
            return out;
        }
        if (!self->state) {
            auto* st = static_cast<W94eAsyncState*>(
                at_smem_alloc(sizeof(W94eAsyncState), 11, kW94eAsyncCtrlPath, W94eFnv1a(kW94eAsyncCtrlPath + 2), 171));
            if (st) {
                std::memset(st, 0, sizeof(W94eAsyncState));
                tact_lock_init_1404e0d20(&st->ev_a);
                w94e_ev_close_b_1404f2340(&st->ev_b);
                st->flag = 0;
            }
            auto* ctrl = static_cast<W94eRefCtrl*>(
                at_smem_alloc(24, 11, kW94eSharedPtrPath, W94eFnv1a(kW94eSharedPtrPath + 2), 599));
            if (ctrl) {
                ctrl->vtbl = static_cast<const W94eRefVtbl*>(g_w94e_async_ctrl_vtbl);
                ctrl->strong = 1;
                ctrl->weak = 1;
                reinterpret_cast<void**>(ctrl)[2] = st;
            }
            if (st) {
                if (ctrl) _InterlockedExchangeAdd(&ctrl->weak, 1);
                W94eRefCtrl* prev_w = st->weak_ctrl;
                st->self = st;
                st->weak_ctrl = ctrl;
                if (prev_w && _InterlockedExchangeAdd(&prev_w->weak, -1) == 1) {
                    prev_w->vtbl->dealloc(prev_w);
                }
            }
            self->state = st;
            W94eRefCtrl* prev = self->state_ctrl;
            self->state_ctrl = ctrl;
            W94eReleaseCtrl(prev);
        }

        void* disp = at_smem_alloc(24, 11, kW94eAsyncCtrlPath, W94eFnv1a(kW94eAsyncCtrlPath + 2), 173);
        if (disp) std::memset(disp, 0, 24);
        w94e_async_set_disp_142169050(reinterpret_cast<void**>(&self->dispatcher), disp);

        W94eThreadDesc desc{};
        std::strncpy(desc.name, "AsyncControl::Dispatcher", 31);
        desc.stack_size = 0x100000;
        desc.priority = 4;

        auto* thr = static_cast<W94eThreadObj*>(
            at_smem_alloc(72, 11, kW94eThreadPath, W94eFnv1a(kW94eThreadPath + 2), 235));
        if (thr) {
            thr->desc = desc;
            thr->vtbl = g_w94e_async_thr_vtbl;
            thr->arg = self->state;
        }
        W94eThreadHandle th{};
        Adapt_w93e_thr_start_1404e1a10(&th);
        void* old_impl = *self->dispatcher;
        *self->dispatcher = th.impl;
        th.impl = old_impl;
        if (tel_ctx_has_cap_140376e60(&th)) {
            std::abort();
        }
        if (th.flag) {
            for (;;) _mm_pause();
        }
    }

    W94eRefCtrl* locked = W94eLockWeak(self->state_ctrl);
    out->ptr = locked ? self->state : nullptr;
    out->ctrl = locked;
    tact_mutex_unlock_1404e0d40(self->mutex);
    return out;
}
