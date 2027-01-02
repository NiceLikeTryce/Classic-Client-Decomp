// Wave 97 File 3: Telemetry ServiceOptions validation and default provider setup.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

static constexpr const char* kSharedPtrFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kSvcOptsFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\service_options.cpp";

inline u32 fnv1a_tail(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

struct W97dRefCtrl {
    void* vtbl;
    volatile long strong;
    volatile long weak;
};

struct W97dShared {
    void* ptr;
    W97dRefCtrl* ctrl;
};

struct W97dValidated {
    void* ptr;
    W97dRefCtrl* ctrl;
    u8 valid;
    u8 pad[7];
};

struct W97dBlzStr {
    const char* data;
    std::size_t len;
    u64 cap;
};

struct W97dUrlParts {
    W97dBlzStr a;
    W97dBlzStr b;
    u8 pad[24];
    u8 valid;
    u8 pad2[7];
};

struct W97dSvcOpts {
    u8 pad0[8];
    u64 max_queue_size;   // +8  (qword index 1)
    u8 pad10[16];
    u8 pad20[152];
    u64 max_batch_size;   // +184 (qword index 23)
    i64 batch_timeout;    // +192 (qword index 24)
    u8 padc8[8];          // 200..208
    u8 url_in[48];        // 208..256 (qword index 26)
    u8 pad100[208];       // 256..464
    i64 http_max_timeout; // 464..472 (qword index 58)
    u8 pad1d8[24];        // 472..496
    W97dShared platform;  // 496..512 (qword index 62)
    W97dShared persist;   // 512..528 (qword index 64)
    W97dShared retry;     // 528..544 (qword index 66)
    W97dShared time_src;  // 544..560 (qword index 68)
};
static_assert(offsetof(W97dSvcOpts, max_queue_size) == 8, "max_queue_size");
static_assert(offsetof(W97dSvcOpts, max_batch_size) == 184, "max_batch_size");
static_assert(offsetof(W97dSvcOpts, batch_timeout) == 192, "batch_timeout");
static_assert(offsetof(W97dSvcOpts, http_max_timeout) == 464, "http_max_timeout");
static_assert(offsetof(W97dSvcOpts, platform) == 496, "platform");
static_assert(offsetof(W97dSvcOpts, persist) == 512, "persist");
static_assert(offsetof(W97dSvcOpts, retry) == 528, "retry");
static_assert(offsetof(W97dSvcOpts, time_src) == 544, "time_src");

// Canonical externs
extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, std::uint64_t _a1, std::uint32_t _a2) { w57a_SMemFree(_a0, reinterpret_cast<const char*>(_a1), static_cast<i32>(_a2)); }
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern void telemetry_log_msg_1404ea0c0(const char* tag, std::int32_t level, const char* file, std::int32_t line, const char* fmt, ...); // 0x1404EACC0
extern void w97d_svc_opts_copy_140371a10(void* dst, const void* src); // 0x140372610
extern void w97d_parse_url_140389b20(W97dUrlParts* out, const void* src); // 0x14038A720
extern void w97d_platform_ctor_140389b90(void* dst); // 0x14038A790
extern W97dShared* w97d_default_persist_14036f700(W97dShared* out, std::int32_t mode); // 0x140370300
extern void w97d_retry_ctor_140381d20(void* dst, const void* opts); // 0x140382920
extern void telemetry_create_default_context_1403755B0(void* out, const void* opts); // 0x1403755B0
extern void w97d_merge_ctx_1403ad7d0(void* dst, const void* ctx); // 0x1403AE3D0

} // namespace

extern void* g_w97d_vft_opts_1426a52c8;
extern void* g_w97d_vft_plat_1426a52e8;
extern void* g_w97d_vft_time_ctrl_1426a4f48;
extern void* g_w97d_vft_time_impl_1426a4b30;
extern void* g_w97d_vft_retry_1426a4dc8;
extern const char g_w97d_tag_142be49a0[];

namespace {

static void release_ctrl(W97dRefCtrl* ctrl) noexcept {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        using DtorFn = void (*)(void*);
        auto vtbl = *reinterpret_cast<void***>(ctrl);
        reinterpret_cast<DtorFn>(vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) {
            reinterpret_cast<DtorFn>(vtbl[3])(ctrl);
        }
    }
}

static bool lock_ctrl(W97dRefCtrl* ctrl) noexcept {
    if (!ctrl) return false;
    long cur = ctrl->strong;
    while (cur != 0) {
        long prev = _InterlockedCompareExchange(&ctrl->strong, cur + 1, cur);
        if (prev == cur) return true;
        cur = prev;
    }
    return false;
}

static void assign_shared_ctrl(W97dShared* slot, void* ptr, W97dRefCtrl* ctrl) noexcept {
    W97dRefCtrl* old = slot->ctrl;
    slot->ptr = ptr;
    slot->ctrl = ctrl;
    release_ctrl(old);
}

static W97dRefCtrl* alloc_ctrl(i32 bytes, void* vft) noexcept {
    auto* p = static_cast<W97dRefCtrl*>(Adapt_blz_alloc_tagged_14020a0e0(bytes, 11, kSharedPtrFile, fnv1a_tail(kSharedPtrFile), 920));
    if (!p) return nullptr;
    p->strong = 1;
    p->weak = 1;
    p->vtbl = vft;
    return p;
}

static void free_url_parts(W97dUrlParts* parts) noexcept {
    if (static_cast<i64>(parts->b.cap) >= 0) {
        Adapt_w57a_SMemFree(const_cast<char*>(parts->b.data), reinterpret_cast<u64>(g_w97d_tag_142be49a0), 0xFFFFFFFAu);
    }
    if (static_cast<i64>(parts->a.cap) >= 0) {
        Adapt_w57a_SMemFree(const_cast<char*>(parts->a.data), reinterpret_cast<u64>(g_w97d_tag_142be49a0), 0xFFFFFFFAu);
    }
}

static void log_tel(i32 level, i32 line, const char* fmt) noexcept {
    if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= level) {
        telemetry_log_msg_1404ea0c0("Telemetry", level, kSvcOptsFile, line, fmt);
    }
}

} // namespace

// 0x140372C20 (2347B) [IDA 0x140372020]
W97dValidated* TelemetryValidateServiceOptions(W97dValidated* out, const W97dSvcOpts* in_opts) {
    W97dRefCtrl* ctrl = alloc_ctrl(576, g_w97d_vft_opts_1426a52c8);
    u8* base = reinterpret_cast<u8*>(ctrl);
    u8* opts_obj = ctrl ? (base + 16) : nullptr;
    if (ctrl) {
        w97d_svc_opts_copy_140371a10(opts_obj, in_opts);
    }

    W97dUrlParts parts{};
    w97d_parse_url_140389b20(&parts, &in_opts->url_in);
    if (!parts.valid) {
        log_tel(4, 54, "ServiceOptions.ingestBaseUrl: %s is invalid");
        out->ptr = lock_ctrl(ctrl) ? opts_obj : nullptr;
        out->ctrl = ctrl;
        out->valid = 0;
        free_url_parts(&parts);
        release_ctrl(ctrl);
        return out;
    }

    tact_str_assign_140200320(base + 224, parts.a.data, parts.a.len);
    if (in_opts->max_queue_size == 0) {
        *reinterpret_cast<u64*>(base + 24) = 1000u;
        log_tel(3, 64, "ServiceOptions.maxQueueSize: %zu is invalid, adjusted it to %zu");
    }
    if (in_opts->max_batch_size == 0) {
        *reinterpret_cast<u64*>(base + 200) = 5u;
        log_tel(3, 71, "ServiceOptions.maxBatchSize: %zu is invalid, adjusted it to %zu");
    }
    if (in_opts->batch_timeout <= 0) {
        *reinterpret_cast<i64*>(base + 208) = 5000000000LL;
        log_tel(3, 79, "ServiceOptions.batchTimeout: %lld is invalid, adjusted it to %lld");
    }
    if (in_opts->http_max_timeout <= 0) {
        *reinterpret_cast<i64*>(base + 480) = 300000000000LL;
        log_tel(3, 87, "ServiceOptions.httpMaxTimeout: %lld is invalid, adjusted it to %lld");
    }
    if (!in_opts->platform.ptr) {
        log_tel(1, 92, "ServiceOptions: using default platform implementation");
        W97dRefCtrl* p = alloc_ctrl(344, g_w97d_vft_plat_1426a52e8);
        if (p) w97d_platform_ctor_140389b90(reinterpret_cast<u8*>(p) + 16);
        assign_shared_ctrl(reinterpret_cast<W97dShared*>(base + 512), p ? (reinterpret_cast<u8*>(p) + 16) : nullptr, p);
    }
    if (!in_opts->time_src.ptr) {
        log_tel(1, 98, "ServiceOptions: using default time source implementation");
        W97dRefCtrl* t = alloc_ctrl(24, g_w97d_vft_time_ctrl_1426a4f48);
        if (t) *reinterpret_cast<void**>(reinterpret_cast<u8*>(t) + 16) = g_w97d_vft_time_impl_1426a4b30;
        assign_shared_ctrl(reinterpret_cast<W97dShared*>(base + 560), t ? (reinterpret_cast<u8*>(t) + 16) : nullptr, t);
    }
    if (!in_opts->persist.ptr) {
        log_tel(1, 104, "ServiceOptions: using default persistence implementation");
        W97dShared tmp{};
        w97d_default_persist_14036f700(&tmp, 0);
        void* p_ptr = tmp.ptr;
        W97dRefCtrl* p_ctrl = tmp.ctrl;
        tmp.ptr = nullptr;
        tmp.ctrl = nullptr;
        assign_shared_ctrl(reinterpret_cast<W97dShared*>(base + 528), p_ptr, p_ctrl);
        release_ctrl(tmp.ctrl);
    }
    if (!in_opts->retry.ptr) {
        log_tel(1, 110, "ServiceOptions: using default retry policy implementation");
        W97dRefCtrl* r = alloc_ctrl(48, g_w97d_vft_retry_1426a4dc8);
        if (r) w97d_retry_ctor_140381d20(reinterpret_cast<u8*>(r) + 16, in_opts);
        assign_shared_ctrl(reinterpret_cast<W97dShared*>(base + 544), r ? (reinterpret_cast<u8*>(r) + 16) : nullptr, r);
    }

    W97dValidated ctx{};
    telemetry_create_default_context_1403755B0(&ctx, opts_obj);
    bool locked_ctx = (ctx.ctrl == nullptr) || lock_ctrl(ctx.ctrl);
    if (locked_ctx && ctx.ptr) {
        w97d_merge_ctx_1403ad7d0(base + 32, ctx.ptr);
    }
    if (!ctx.valid) {
        log_tel(4, 136, "Failed to validated default context");
    }

    out->ptr = lock_ctrl(ctrl) ? opts_obj : nullptr;
    out->ctrl = ctrl;
    out->valid = ctx.valid;
    release_ctrl(ctx.ctrl);
    release_ctrl(ctx.ctrl);
    free_url_parts(&parts);
    release_ctrl(ctrl);
    return out;
}
