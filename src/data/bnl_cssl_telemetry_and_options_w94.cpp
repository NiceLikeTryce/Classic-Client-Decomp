#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf;

static constexpr u32 W94cFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 16777619u;
    }
    return h;
}

static constexpr const char* kW94cCsslPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkFilterImplCSSL.cpp";
static constexpr const char* kW94cMetricSetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h";
static constexpr const char* kW94cBgsLowPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\core\\bgs_low.cpp";
static constexpr const char* kW94cUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kW94cSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kW94cStatsRepPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\statistics_reporter.cpp";

struct W94cLogBuf {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* tag;
};
static_assert(offsetof(W94cLogBuf, tag) == 48, "W94cLogBuf::tag");

struct W94cSubLogBuf {
    W94cLogBuf* parent;
    const char* fmt;
    char* dst;
    u64 rem;
    u64 pos;
};

struct W94cMetricTag {
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W94cMetricTag) == 40, "W94cMetricTag size");

struct W94cMetricEntry {
    u8 pad00[48];
    u32 has_bits;
    u32 pad34;
    W94cMetricTag* key;
    u64 pad40;
    double value;
    u32 unit;
};
static_assert(offsetof(W94cMetricEntry, has_bits) == 48, "W94cMetricEntry::has_bits");
static_assert(offsetof(W94cMetricEntry, key) == 56, "W94cMetricEntry::key");
static_assert(offsetof(W94cMetricEntry, value) == 72, "W94cMetricEntry::value");
static_assert(offsetof(W94cMetricEntry, unit) == 80, "W94cMetricEntry::unit");

struct W94cBgsLowOptions {
    u64 opt_a;
    u8 pad08[32];
    u64 opt_b;
    u8 pad30[32];
    u32 opt_c;
    u16 opt_d;
    u16 pad56;
    u64 zero_a[3];
    i32 neg_one;
    i32 five;
    u64 group_a_flag;
    u64 group_a_zero[4];
    u64 group_b_flag;
    u64 group_b_zero[4];
};
static_assert(sizeof(W94cBgsLowOptions) == 200, "W94cBgsLowOptions size");
static_assert(offsetof(W94cBgsLowOptions, opt_b) == 40, "W94cBgsLowOptions::opt_b");
static_assert(offsetof(W94cBgsLowOptions, opt_c) == 80, "W94cBgsLowOptions::opt_c");
static_assert(offsetof(W94cBgsLowOptions, neg_one) == 112, "W94cBgsLowOptions::neg_one");
static_assert(offsetof(W94cBgsLowOptions, group_a_flag) == 120, "W94cBgsLowOptions::group_a_flag");
static_assert(offsetof(W94cBgsLowOptions, group_b_flag) == 160, "W94cBgsLowOptions::group_b_flag");

struct W94cRefVtbl {
    void* slot0;
    void* slot1;
    void (*destroy)(void* self);
    void (*dealloc)(void* self);
};

struct W94cRefCtrl {
    const W94cRefVtbl* vtbl;
    volatile long strong;
    volatile long weak;
};

struct W94cStatsReporter {
    u64 pad00;
    void* app_info;
    void* metrics;
    void* sender;
    void* time_src;
    u8 reported;
};
static_assert(offsetof(W94cStatsReporter, app_info) == 8, "W94cStatsReporter::app_info");
static_assert(offsetof(W94cStatsReporter, metrics) == 16, "W94cStatsReporter::metrics");
static_assert(offsetof(W94cStatsReporter, sender) == 24, "W94cStatsReporter::sender");
static_assert(offsetof(W94cStatsReporter, time_src) == 32, "W94cStatsReporter::time_src");
static_assert(offsetof(W94cStatsReporter, reported) == 40, "W94cStatsReporter::reported");

struct W94cTtsCbBlock {
    void* vtbl;
    u8 flag_a;
    u8 pad09[7];
    void* ctx;
    u8 pad18[24];
    u8 flag_b;
    u8 pad31[7];
};
static_assert(sizeof(W94cTtsCbBlock) == 56, "W94cTtsCbBlock size");
static_assert(offsetof(W94cTtsCbBlock, ctx) == 16, "W94cTtsCbBlock::ctx");
static_assert(offsetof(W94cTtsCbBlock, flag_b) == 48, "W94cTtsCbBlock::flag_b");

struct W94cTtsOwner {
    u64 pad00;
    void* service;
    u64 pad10;
    void* callback_ctx;
};
static_assert(offsetof(W94cTtsOwner, service) == 8, "W94cTtsOwner::service");
static_assert(offsetof(W94cTtsOwner, callback_ctx) == 24, "W94cTtsOwner::callback_ctx");

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void w58c_smem_free_sized(void* p, size_t sz) noexcept; // 0x14020AE60
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern void telemetry_log_msg_1404ea0c0(const char* tag, std::int32_t level, const char* file, std::int32_t line, const char* fmt, ...); // 0x1404EACC0

extern const char* w94c_cssl_lvl_142587860(i32 lvl); // 0x142587860
extern void tact_kv_hdr_1403df750(TactLogBuf* buf, const char* tag, const char* file, std::int32_t line); // 0x1403E0350
extern void tact_kv_begin_1403de060(TactLogBuf* buf); // 0x1403DEC60
extern void tact_kv_end_1403dfa30(TactLogBuf* buf); // 0x1403E0630
extern u64 g_w94c_cssl_neg_err; // 0x1433809C0
extern u64 g_w94c_cssl_rcv_err; // 0x1433809C8
extern u64 g_w94c_cssl_snd_err; // 0x1433809D0

extern void w94c_pb_init_1403b74f0(); // 0x1403B74F0
extern void w94c_metric_std_tags_14039e250(void* msg, const void* ctx); // 0x14039E250
extern void* tel_metric_record_alloc_140385a90(void* set); // 0x140386690
extern void* g_w94c_def_empty_str; // 0x142CB1008
extern void w94c_metric_sdk_ver_140386580(W94cMetricEntry* e); // 0x140386580
extern void w94c_metric_cfg_140386b90(W94cMetricEntry* e, const void* cfg); // 0x140386B90

extern void* g_w94c_bgs_low_opts; // 0x14329BE00
extern void* aurora_log_sink_141e4fa70(void* zero); // 0x141E50670
extern std::int32_t aurora_log_level_1403a9e90(void* sink); // 0x1403AAA90
extern std::uint32_t aurora_get_log_mgr_141f2a110(); // 0x141F2AD10
extern std::int32_t aurora_log_mgr_level_141f781e0(std::uint32_t mgr); // 0x141F78DE0
extern void aurora_fs_log_begin_141f77780(void* buf, std::uint32_t mgr, void* sink, std::int32_t lvl, const char* file, std::int32_t line); // 0x141F78380
extern void* rpc_ostream_write_1402b0160(void* stream, const char* data, std::size_t len); // 0x1402B0D60
extern void aurora_fs_log_end_141f77960(void* buf); // 0x141F78560
extern void w94c_bgs_opts_dtor_141bb14a0(void* opts); // 0x141BB14A0

extern void* g_w94c_stats_evt_vtbl; // 0x1426A5B08
extern void* w94c_stats_get_14037cfe0(void* metrics, u64 z); // 0x14037CFE0
extern void w94c_stats_hdr_140397f40(void* out, const char* app, void* stats, void* now); // 0x140397F40
extern void* w94c_ctx_sdk_name_1403759a0(void* out); // 0x1403759A0
extern void w94c_ctx_copy_1403ab1e0(void* dst, void* src); // 0x1403AB1E0
extern void w94c_ctx_dtor_1403ab950(void* obj); // 0x1403AB950
extern void w94c_stats_dtor_1403b76c0(void* obj); // 0x1403B76C0

extern void* g_w94c_tts_svc; // 0x1431F1030
extern void* g_w94c_tts_cb; // 0x1431F1038
extern void* g_w94c_tts_cvar_a; // 0x1431F1040
extern void* g_w94c_tts_cvar_b; // 0x1431F1048
extern void* g_w94c_tts_cb_vtbl; // 0x142816A88
extern void* w94c_tts_svc_ctor_1418f7280(void* p); // 0x1418F7280
extern void w94c_tts_svc_dtor_1418f7490(void* p); // 0x1418F7490
extern void* w94c_cvar_reg_1406cde40(const char* name, const char* help, i32 flags, const char* def,
                                     void* cb, i32 scope, i32 a7, void* a8, i32 a9); // 0x1406CDE40
extern bool w61l_fs_available() noexcept; // 0x14020B5A0

// 0x142587330 (513B)
void TlsFilterCssLog(void*, u32 level, const char* msg) {
    char log_buf[512]{};
    i32 mapped_lvl = 0;
    i32 line = 0;
    switch (level) {
        case 1: mapped_lvl = 1; line = 68; break;
        case 2: mapped_lvl = 2; line = 71; break;
        case 3: mapped_lvl = 3; line = 74; break;
        default:
            if (level - 4u > 1u) return;
            mapped_lvl = 4;
            line = 78;
            break;
    }
    W94cLogBuf lb{0, "CSSL: [%s] %s", log_buf, 512, 0, mapped_lvl, 0, "Network"};
    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94cCsslPath, line);
    tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), w94c_cssl_lvl_142587860(static_cast<i32>(level)));
    tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), msg);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
}

// 0x142587670 (484B)
void TlsFilterCssEmitMetrics() {
    const u64 neg_err = g_w94c_cssl_neg_err;
    const u64 rcv_err = g_w94c_cssl_rcv_err;
    const u64 snd_err = g_w94c_cssl_snd_err;
    char log_buf[4096]{};
    W94cLogBuf lb{0, "|summary=tls_errors|libtls=cross_ssl%s%s%s%s", log_buf, 4096, 0, 2, 0, nullptr};
    tact_kv_hdr_1403df750(reinterpret_cast<TactLogBuf*>(&lb), "bnl_downloader", kW94cCsslPath, 311);

    auto emit_kv = [&](const char* key, u64 val) {
        tact_kv_begin_1403de060(reinterpret_cast<TactLogBuf*>(&lb));
        W94cSubLogBuf sub{&lb, "|%s=%s", lb.buf + lb.pos, lb.cap - lb.pos, 0};
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&sub), key);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&sub), val);
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&sub));
    };

    emit_kv("neg_err", neg_err);
    emit_kv("rcv_err", rcv_err);
    emit_kv("snd_err", snd_err);
    tact_kv_end_1403dfa30(reinterpret_cast<TactLogBuf*>(&lb));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));

    g_w94c_cssl_neg_err = 0;
    g_w94c_cssl_rcv_err = 0;
    g_w94c_cssl_snd_err = 0;
}

// 0x140386340 (488B)
void* TelemetryMetricSetInitBuildAndService(void* msg, const void* ctx, const void* cfg) {
    w94c_pb_init_1403b74f0();
    w94c_metric_std_tags_14039e250(msg, ctx);
    const u32 h = W94cFnv1a(kW94cMetricSetPath + 2);

    auto ensure_key = [&](W94cMetricEntry* e, const char* name, std::size_t len) {
        e->has_bits |= 1u;
        if (e->key == g_w94c_def_empty_str) {
            auto* s = static_cast<W94cMetricTag*>(
                at_smem_alloc(sizeof(W94cMetricTag), 11, kW94cMetricSetPath, h, 459));
            if (s) {
                s->ptr = s->inline_buf;
                s->len = 0;
                s->cap_flags = 0x800000000000000FULL;
                s->inline_buf[0] = 0;
            }
            e->key = s;
        }
        tact_str_assign_140200320(e->key, name, len);
        e->has_bits |= 0xCu;
        e->value = 1.0;
        e->unit = 4;
    };

    W94cMetricEntry* e_build = static_cast<W94cMetricEntry*>(tel_metric_record_alloc_140385a90(msg));
    ensure_key(e_build, "build", 5);
    w94c_metric_sdk_ver_140386580(e_build);

    W94cMetricEntry* e_svc = static_cast<W94cMetricEntry*>(tel_metric_record_alloc_140385a90(msg));
    ensure_key(e_svc, "service", 7);
    w94c_metric_cfg_140386b90(e_svc, cfg);
    return msg;
}

// 0x141E506A9 (481B)
void* BgsLowGetOrCreateDefaultOptions() {
    if (g_w94c_bgs_low_opts) return g_w94c_bgs_low_opts;
    void* lctx = aurora_log_sink_141e4fa70(nullptr);
    if (aurora_log_level_1403a9e90(lctx) <= 1) {
        const u32 cat = aurora_get_log_mgr_141f2a110();
        if (aurora_log_mgr_level_141f781e0(cat) <= 1 && cat) {
            u8 lbuf[160]{};
            u8 sbuf[144]{};
            aurora_fs_log_begin_141f77780(lbuf, cat, lctx, 1, kW94cBgsLowPath, 65);
            void* s = rpc_ostream_write_1402b0160(sbuf, "|", 1);
            s = rpc_ostream_write_1402b0160(s, "event", 5);
            s = rpc_ostream_write_1402b0160(s, "=", 1);
            rpc_ostream_write_1402b0160(s, "low_option_not_initialized", 26);
            aurora_fs_log_end_141f77960(lbuf);
        }
    }
    auto* opts = static_cast<W94cBgsLowOptions*>(
        at_smem_alloc(sizeof(W94cBgsLowOptions), 11, kW94cUniquePtrPath, W94cFnv1a(kW94cUniquePtrPath + 2), 487));
    if (opts) {
        opts->opt_a = 1;
        opts->opt_b = 1;
        opts->opt_c = 1;
        opts->opt_d = 1;
        opts->zero_a[0] = 0;
        opts->zero_a[1] = 0;
        opts->zero_a[2] = 0;
        opts->neg_one = -1;
        opts->five = 5;
        opts->group_a_flag = 1;
        opts->group_a_zero[0] = 0;
        opts->group_a_zero[1] = 0;
        opts->group_a_zero[2] = 0;
        opts->group_a_zero[3] = 0;
        opts->group_b_flag = 1;
        opts->group_b_zero[0] = 0;
        opts->group_b_zero[1] = 0;
        opts->group_b_zero[2] = 0;
        opts->group_b_zero[3] = 0;
    }
    void* old = g_w94c_bgs_low_opts;
    g_w94c_bgs_low_opts = opts;
    if (old) {
        w94c_bgs_opts_dtor_141bb14a0(old);
        w58c_smem_free_sized(old, sizeof(W94cBgsLowOptions));
    }
    return g_w94c_bgs_low_opts;
}

// 0x140382598 (478B)
void TelemetryReportFinalStatistics(W94cStatsReporter* rep) {
    if (rep->reported) return;
    if (telemetry_log_level_140372970() && telemetry_log_level_140372970() <= 1) {
        telemetry_log_msg_1404ea0c0("Telemetry", 1, kW94cStatsRepPath, 29,
                                    "StatisticsReporter::ReportFinalStatistics");
    }
    u8 now_buf = 0;
    auto** tvt = *static_cast<void***>(rep->time_src);
    void* now = reinterpret_cast<void* (*)(void*, u8*)>(tvt[1])(rep->time_src, &now_buf);
    void* stats = w94c_stats_get_14037cfe0(rep->metrics, 0);
    auto** avt = *static_cast<void***>(rep->app_info);
    const char* const* app_p = reinterpret_cast<const char* const* (*)(void*)>(avt[1])(rep->app_info);

    u8 msg[128]{};
    w94c_stats_hdr_140397f40(msg, *app_p, stats, now);

    struct SendOpts { i32 tag; u32 pad; void* ctx_ptr; W94cRefCtrl* ctx_ctrl; } opts{};
    u8 sdk_ctx[184]{};
    void* inited = w94c_ctx_sdk_name_1403759a0(sdk_ctx);
    auto* ctrl = static_cast<W94cRefCtrl*>(
        at_smem_alloc(184, 11, kW94cSharedPtrPath, W94cFnv1a(kW94cSharedPtrPath + 2), 920));
    if (ctrl) {
        ctrl->vtbl = static_cast<const W94cRefVtbl*>(g_w94c_stats_evt_vtbl);
        ctrl->strong = 1;
        ctrl->weak = 1;
        w94c_ctx_copy_1403ab1e0(ctrl + 1, inited);
    }
    opts.ctx_ptr = ctrl ? (ctrl + 1) : nullptr;
    opts.ctx_ctrl = ctrl;
    w94c_ctx_dtor_1403ab950(sdk_ctx);

    u8 out_tok[24]{};
    auto** svt = *static_cast<void***>(rep->sender);
    reinterpret_cast<void (*)(void*, void*, void*, void*)>(svt[8])(rep->sender, out_tok, msg, &opts);
    rep->reported = 1;
    if (opts.ctx_ctrl && _InterlockedExchangeAdd(&opts.ctx_ctrl->strong, -1) == 1) {
        opts.ctx_ctrl->vtbl->destroy(opts.ctx_ctrl);
        if (_InterlockedExchangeAdd(&opts.ctx_ctrl->weak, -1) == 1) {
            opts.ctx_ctrl->vtbl->dealloc(opts.ctx_ctrl);
        }
    }
    w94c_stats_dtor_1403b76c0(msg);
}

// 0x1418EA130 (475B)
void* RemoteTextToSpeechInit(W94cTtsOwner* owner) {
    const u32 h = W94cFnv1a(kW94cUniquePtrPath + 2);
    void* raw_svc = at_smem_alloc(48, 11, kW94cUniquePtrPath, h, 487);
    if (raw_svc) raw_svc = w94c_tts_svc_ctor_1418f7280(raw_svc);
    void* old_svc = g_w94c_tts_svc;
    g_w94c_tts_svc = raw_svc;
    if (old_svc) {
        w94c_tts_svc_dtor_1418f7490(old_svc);
        w58c_smem_free_sized(old_svc, 48);
    }
    owner->service = g_w94c_tts_svc;

    auto* cb = static_cast<W94cTtsCbBlock*>(
        at_smem_alloc(sizeof(W94cTtsCbBlock), 11, kW94cUniquePtrPath, h, 487));
    if (cb) {
        cb->vtbl = g_w94c_tts_cb_vtbl;
        cb->flag_a = 0;
        cb->ctx = owner->callback_ctx;
        cb->flag_b = 0;
    }
    void* old_cb = g_w94c_tts_cb;
    g_w94c_tts_cb = cb;
    if (old_cb) {
        auto** vt = *static_cast<void***>(old_cb);
        reinterpret_cast<void (*)(void*, i32)>(vt[0])(old_cb, 1);
    }
    g_w94c_tts_cvar_a = w94c_cvar_reg_1406cde40(
        "remoteTextToSpeech",
        "Enables typing into a voice chat window to speak to other players using the text to speech system",
        528, "0", reinterpret_cast<void*>(&w61l_fs_available), 4, 0, nullptr, 0);
    g_w94c_tts_cvar_b = w94c_cvar_reg_1406cde40(
        "remoteTextToSpeechVoice",
        "Voice option used with Speak for Me where you can send text to speech to other players in voice chat",
        16, "1", nullptr, 4, 0, nullptr, 0);
    return g_w94c_tts_cvar_b;
}
