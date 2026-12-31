#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cerrno>
#include <intrin.h>

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct TactLogBuf;
struct PbSmallStr;
struct TactSpan16;
struct PbSmallStr;
struct TactSpan16;

static constexpr u32 W94iFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 16777619u;
    }
    return h;
}

static constexpr const char* kW94iUrlCurlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Battle.net.aurora\\src\\low\\url\\url_impl\\curl\\url_curl.cpp";
static constexpr const char* kW94iSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kW94iUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kW94iStrmHdlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StreamingHandler.cpp";
static constexpr const char* kW94iCliHdlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ClientHandler.cpp";
static constexpr const char* kW94iFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\File.cpp";
static constexpr const char* kW94iPbStartPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\process\\start.pb.cc";
static constexpr const char* kW94iPbConnOkPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\connect_success.pb.cc";
static constexpr const char* kW94iPbConnFailPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\connect_fail.pb.cc";
static constexpr const char* kW94iPbInstallPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\install.pb.cc";
static constexpr const char* kW94iPbPurchasePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\purchase.pb.cc";

struct W94iRefVtbl {
    void* slot0;
    void* slot1;
    void (*destroy)(void* self);
    void (*dealloc)(void* self);
};

struct W94iRefCtrl {
    const W94iRefVtbl* vtbl;
    volatile long strong;
    volatile long weak;
};

struct W94iSharedPtr {
    void* ptr;
    W94iRefCtrl* ctrl;
};

struct W94iLogBuf {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* tag;
};

struct W94iStr {
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W94iStr) == 40, "W94iStr size");

struct W94iUrlCurl {
    void* vtbl;
    u64 list_a_prev;
    u64 list_a_head;
    u64 list_a_tail;
    u8 flag20;
    u8 pad21[7];
    u64 f28;
    void* state_ptr;
    W94iRefCtrl* state_ctrl;
    u64 zero40[4];
    u64 list_b_prev;
    u64 list_b_head;
    u64 list_b_tail;
    u8 flag78;
    u8 pad79[7];
    u64 f80;
    u64 f88;
    u8 flag90;
    u8 pad91[7];
    u64 f98;
};
static_assert(sizeof(W94iUrlCurl) == 160, "W94iUrlCurl size");
static_assert(offsetof(W94iUrlCurl, state_ptr) == 48, "W94iUrlCurl::state_ptr");
static_assert(offsetof(W94iUrlCurl, list_b_prev) == 96, "W94iUrlCurl::list_b_prev");
static_assert(offsetof(W94iUrlCurl, f98) == 152, "W94iUrlCurl::f98");

struct W94iHashMapBlock {
    void* vtbl;
    u64 bucket_cap;
    u64 b1;
    u64 b2;
    u32 load_factor;
    u32 pad24;
    u64 ev;
    u64 m1;
    u64 m2;
    u64 m3;
    u64 m4;
    u32 lm;
};

struct W94iPbMsgHead {
    void* vtbl;
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(offsetof(W94iPbMsgHead, inline_buf) == 32, "W94iPbMsgHead::inline_buf");

struct W94iStreamReq {
    u32 op;
    u32 pad04;
    u64 f08;
    u64 f10;
    u64 f18;
    u64 range_lo;
    u64 range_hi;
    u64 f30;
    void* dst_buf;
    u64 f40;
    u32 flags;
    u32 pad4C;
    u64 f50;
};
static_assert(sizeof(W94iStreamReq) == 88, "W94iStreamReq size");
static_assert(offsetof(W94iStreamReq, dst_buf) == 56, "W94iStreamReq::dst_buf");
static_assert(offsetof(W94iStreamReq, flags) == 72, "W94iStreamReq::flags");

struct W94iStreamResp {
    u32 err;
    u32 pad04;
    u64 bytes_read;
    u64 total_size;
    u32 f18;
    u8 f1C;
    u8 pad1D[3];
};
static_assert(sizeof(W94iStreamResp) == 32, "W94iStreamResp size");

struct W94iStreamHandler {
    u64 pad00[2];
    void* backing;
    void* cache;
};
static_assert(offsetof(W94iStreamHandler, backing) == 16, "W94iStreamHandler::backing");
static_assert(offsetof(W94iStreamHandler, cache) == 24, "W94iStreamHandler::cache");

struct W94iClientKey24 { u8 bytes[24]; };
static_assert(sizeof(W94iClientKey24) == 24, "W94iClientKey24 size");

struct W94iClientHandler {
    u64 pad00[2];
    void* err_sink;
    u8 pad18[864];
    W94iClientKey24 build_key;
    u8 pad390[64];
    W94iClientKey24 cdn_key;
};
static_assert(offsetof(W94iClientHandler, err_sink) == 16, "W94iClientHandler::err_sink");
static_assert(offsetof(W94iClientHandler, build_key) == 888, "W94iClientHandler::build_key");
static_assert(offsetof(W94iClientHandler, cdn_key) == 976, "W94iClientHandler::cdn_key");

struct W94iWebReq {
    char* data;
    u64 len;
    u64 pad10[3];
    u8 headers[80];
};
static_assert(offsetof(W94iWebReq, headers) == 40, "W94iWebReq::headers");

struct W94iWebConn {
    u8 pad00[12];
    i32 state;
    u8 pad10[232];
    u8 auth_cfg[80];
    u64 responder_tag;
    u8 pad150[32];
    u8 user_info[24];
    void* handler;
    W94iStr path;
    W94iStr body;
    u8 meta[24];
    W94iStr headers;
};
static_assert(offsetof(W94iWebConn, state) == 12, "W94iWebConn::state");
static_assert(offsetof(W94iWebConn, responder_tag) == 328, "W94iWebConn::responder_tag");
static_assert(offsetof(W94iWebConn, handler) == 392, "W94iWebConn::handler");
static_assert(offsetof(W94iWebConn, path) == 400, "W94iWebConn::path");
static_assert(offsetof(W94iWebConn, body) == 440, "W94iWebConn::body");
static_assert(offsetof(W94iWebConn, meta) == 480, "W94iWebConn::meta");
static_assert(offsetof(W94iWebConn, headers) == 504, "W94iWebConn::headers");

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void blz_free_14020a400(void* p); // 0x14020B000
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void w94i_ev_close_c_1404e1f30(u64* ev); // 0x1404E1F30
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_u32_1403ddbc0(TactLogBuf* buf, std::uint32_t v); // 0x1403DE7C0
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void tact_str_move_140213090(void* dst, void* src); // 0x140213C90

// UrlCurl externs
extern void* g_w94i_url_curl_vtbl; // 0x1428AD960
extern void* g_w94i_url_curl_ctrl_vtbl; // 0x1428ADA20

// Global shared state externs
extern void* g_w94i_gs_ctrl_vtbl; // 0x1428147E8
extern void* g_w94i_gs_ptr; // 0x1431F0A18
extern W94iRefCtrl* g_w94i_gs_ctrl; // 0x1431F0A20

// StreamingHandler extern
extern TactSpan16* tact_calc_span_142187b20(const void* state, TactSpan16* out, std::uint32_t total); // 0x142188720

// File rename externs
extern u8 w94f_dir_join_14258b7d0(void* ctx, char* out, void* rel); // 0x14258B7D0
extern std::int32_t tact_file_rename_1403dd4d0(const char* old_p, const char* new_p); // 0x1403DE0D0

// WebServer externs
extern void w94i_ws_auth_142260420(void* out, void* cfg, W94iWebReq* req); // 0x142260420
extern void* w94i_ws_h_ctor_14225faa0(void* mem, i32 z); // 0x14225FAA0
extern void w94i_ws_meta_140a86d00(void* dst, void* src); // 0x140A86D00
extern void w94i_ws_hdr_dtor_140d923b0(void* lo, void* hi, u8 flag); // 0x140D923B0
extern void w94i_ws_hdr_copy_14225f900(void* dst, void* src); // 0x14225F900
extern void w94i_ws_mk_err_142263170(W94iStr* out, i32 code, const char* msg); // 0x142263170
extern void w94i_ws_req_dtor_14225e9a0(W94iWebReq* req); // 0x14225E9A0

// Telemetry shared_ptr factory externs
extern void* g_w94i_tf_c1; extern void* g_w94i_tf_o1; // 0x1426A5B48 / 0x1426A57B8
extern void* g_w94i_tf_c2; extern void* g_w94i_tf_o2; // 0x1426A5B68 / 0x1426A5918
extern void* g_w94i_tf_c3; extern void* g_w94i_tf_o3; // 0x1426A5B88 / 0x1426A5950

// Protobuf init shared externs
extern bool pb_startup_started_1403cd550(); // 0x1403CE150
extern bool pb_startup_complete_1403cd540(); // 0x1403CE140
extern void* pb_log_begin_1403cc940(void* buf, std::int32_t sev, const char* file, std::int32_t line); // 0x1403CD540
extern void* pb_log_append_1403cd170(void* buf, const char* s); // 0x1403CDD70
extern void pb_log_finish_1403ccb30(std::int32_t* sentinel, void* stream); // 0x1403CD730
extern void pb_log_dtor_1403cca70(void* buf); // 0x1403CD670
extern void pb_verify_version_1403cd950(std::int32_t a, std::int32_t b, const char* file); // 0x1403CE550
extern void pb_atexit_reg_1403cd570(void (*fn)()); // 0x1403CE170

// Protobuf per-message globals & helpers
extern u8 g_w94i_pb_start_init; extern void* g_w94i_pb_start_def; extern void* g_w94i_pb_start_vt;
extern void w94i_pb_start_ctor_1403cd100(void* p); // 0x1403CD100
extern void w94i_pb_start_dtor_1403cd3a0(); // 0x1403CD3A0

extern u8 g_w94i_pb_coks_init; extern void* g_w94i_pb_coks_def; extern void* g_w94i_pb_coks_vt;
extern void w94i_pb_coks_ctor_1403c4f40(void* p); // 0x1403C4F40
extern void w94i_pb_coks_dtor_1403c5260(); // 0x1403C5260

extern u8 g_w94i_pb_cf_init; extern void* g_w94i_pb_cf_def; extern void* g_w94i_pb_cf_vt;
extern void w94i_pb_cf_ctor_1403c3900(void* p); // 0x1403C3900
extern void w94i_pb_cf_dtor_1403c3db0(); // 0x1403C3DB0

extern u8 g_w94i_pb_inst_init; extern void* g_w94i_pb_inst_def; extern void* g_w94i_pb_inst_vt;
extern void w94i_pb_inst_ctor_1403bf3b0(void* p); // 0x1403BF3B0
extern void w94i_pb_inst_dtor_1403bf890(); // 0x1403BF890

extern u8 g_w94i_pb_pur_init; extern void* g_w94i_pb_pur_def; extern void* g_w94i_pb_pur_sub; extern void* g_w94i_pb_pur_vt;
extern void* w94i_pb_pur_sub_ctor_1403bfbc0(void* p); // 0x1403BFBC0
extern void w94i_pb_pur_ctor_1403c1de0(void* p); // 0x1403C1DE0
extern void w94i_pb_pur_dtor_1403c2410(); // 0x1403C2410

// ---- Shared protobuf init helper ----
static void W94iInitPbDefault(u8& flag, void*& out_def, const char* file, u64 obj_size,
                              void* vtbl, void (*ctor)(void*), void (*dtor)()) {
    if (flag) return;
    flag = 1;
    u8 lb[72]{};
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        void* s = pb_log_begin_1403cc940(lb, 3, file, 35);
        s = pb_log_append_1403cd170(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        void* s = pb_log_begin_1403cc940(lb, 3, file, 36);
        s = pb_log_append_1403cd170(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, file);
    auto* obj = static_cast<W94iPbMsgHead*>(at_smem_alloc(obj_size, 11, file, W94iFnv1a(file + 2), 39));
    if (obj) {
        obj->vtbl = vtbl;
        obj->ptr = obj->inline_buf;
        obj->len = 0;
        obj->cap_flags = 0x800000000000000FULL;
        obj->inline_buf[0] = 0;
        ctor(obj);
    }
    out_def = obj;
    pb_atexit_reg_1403cd570(dtor);
}

// 0x141F1E960 (403B)
W94iUrlCurl** BnlUrlCurlCreateInstance(W94iUrlCurl** out) {
    auto* inst = static_cast<W94iUrlCurl*>(
        at_smem_alloc(sizeof(W94iUrlCurl), 11, kW94iUrlCurlPath, W94iFnv1a(kW94iUrlCurlPath + 2), 81));
    if (!inst) { *out = nullptr; return out; }
    std::memset(inst, 0, sizeof(W94iUrlCurl));
    inst->vtbl = g_w94i_url_curl_vtbl;
    inst->list_a_head = reinterpret_cast<u64>(&inst->list_a_prev);
    inst->list_a_tail = reinterpret_cast<u64>(&inst->list_a_prev);

    auto* ctrl = static_cast<W94iRefCtrl*>(
        at_smem_alloc(56, 11, kW94iSharedPtrPath, W94iFnv1a(kW94iSharedPtrPath + 2), 920));
    if (ctrl) {
        ctrl->vtbl = static_cast<const W94iRefVtbl*>(g_w94i_url_curl_ctrl_vtbl);
        ctrl->strong = 1;
        ctrl->weak = 1;
        auto* payload = reinterpret_cast<u64*>(ctrl + 1);
        payload[0] = payload[1] = payload[2] = payload[3] = 0;
        tact_lock_init_1404e0d20(&payload[4]);
    }
    inst->state_ctrl = ctrl;
    inst->state_ptr = ctrl ? (ctrl + 1) : nullptr;
    inst->list_b_head = reinterpret_cast<u64>(&inst->list_b_prev);
    inst->list_b_tail = reinterpret_cast<u64>(&inst->list_b_prev);
    *out = inst;
    return out;
}

// 0x1418C7430 (403B)
void* BnlInitGlobalSharedState384() {
    auto* ctrl = static_cast<W94iRefCtrl*>(
        at_smem_alloc(384, 11, kW94iSharedPtrPath, W94iFnv1a(kW94iSharedPtrPath + 2), 920));
    if (ctrl) {
        ctrl->vtbl = static_cast<const W94iRefVtbl*>(g_w94i_gs_ctrl_vtbl);
        ctrl->strong = 1;
        ctrl->weak = 1;
        u8* body = reinterpret_cast<u8*>(ctrl + 1);
        std::memset(body, 0, 368);
        for (i32 i = 0; i < 2; ++i) {
            u8* slot = body + i * 168;
            *reinterpret_cast<u64*>(slot + 24) = 8;
            *reinterpret_cast<u32*>(slot + 48) = 0x3F800000u;
            auto* s1 = reinterpret_cast<W94iStr*>(slot + 80);
            s1->ptr = s1->inline_buf;
            s1->len = 0;
            s1->cap_flags = 0x800000000000000FULL;
            s1->inline_buf[0] = 0;
            auto* s2 = reinterpret_cast<W94iStr*>(slot + 120);
            s2->ptr = s2->inline_buf;
            s2->len = 0;
            s2->cap_flags = 0x800000000000000FULL;
            s2->inline_buf[0] = 0;
        }
        auto* list = reinterpret_cast<u64*>(body + 336);
        list[0] = list[1] = reinterpret_cast<u64>(list);
        list[2] = 0;
        list[3] = 0;
    }
    W94iRefCtrl* old = g_w94i_gs_ctrl;
    g_w94i_gs_ptr = ctrl ? (ctrl + 1) : nullptr;
    g_w94i_gs_ctrl = ctrl;
    if (old && _InterlockedExchangeAdd(&old->strong, -1) == 1) {
        old->vtbl->destroy(old);
        if (_InterlockedExchangeAdd(&old->weak, -1) == 1) old->vtbl->dealloc(old);
    }
    return g_w94i_gs_ptr;
}

// 0x1421CD684 (401B)
W94iStreamResp* TactStreamingHandlerProcessRequest(W94iStreamHandler* self, W94iStreamResp* out, W94iStreamReq* req) {
    auto call_cache = [&](W94iStreamResp* r, W94iStreamReq* q) {
        auto** vt = *static_cast<void***>(self->cache);
        reinterpret_cast<void (*)(void*, W94iStreamResp*, W94iStreamReq*)>(vt[3])(self->cache, r, q);
    };
    auto call_backing = [&](W94iStreamResp* r, W94iStreamReq* q) {
        auto** vt = *static_cast<void***>(self->backing);
        reinterpret_cast<void (*)(void*, W94iStreamResp*, W94iStreamReq*)>(vt[3])(self->backing, r, q);
    };

    if ((req->op & 3u) != 0 || (req->flags & 0x101u) == 0x101u) {
        call_cache(out, req);
        return out;
    }

    W94iStreamResp cache_resp{};
    if ((req->flags & 2u) == 0) {
        call_cache(&cache_resp, req);
        if (!cache_resp.err || (cache_resp.err - 5u) >= 2u) {
            *out = cache_resp;
            return out;
        }
    }

    if (!self->backing || (req->flags & 1u) != 0) {
        std::memset(out, 0, sizeof(W94iStreamResp));
        out->err = 6;
        return out;
    }

    W94iStreamReq probe = *req;
    probe.op = 8;
    W94iStreamResp meta{};
    call_backing(&meta, &probe);
    if (meta.err) {
        *out = meta;
        return out;
    }

    W94iStreamResp ok_resp{};
    ok_resp.total_size = meta.total_size;
    if ((req->op & 4u) == 0) {
        *out = ok_resp;
        return out;
    }

    u64 clip[2]{};
    tact_calc_span_142187b20(&req->range_lo, reinterpret_cast<TactSpan16*>(clip), static_cast<std::uint32_t>(meta.total_size));
    ok_resp.bytes_read = clip[1];
    probe.op = 4;
    probe.range_lo = 0;
    probe.range_hi = meta.total_size;
    void* tmp_buf = nullptr;
    if (!probe.dst_buf || clip[0] || clip[1] != meta.total_size) {
        tmp_buf = at_smem_alloc(meta.total_size, 11, kW94iStrmHdlPath, W94iFnv1a(kW94iStrmHdlPath + 2), 100);
        probe.dst_buf = tmp_buf;
    }
    W94iStreamResp read_resp{};
    call_backing(&read_resp, &probe);
    if (!read_resp.err) {
        if (req->dst_buf && req->dst_buf != probe.dst_buf && clip[1]) {
            w92_memmove_1404ffe30(req->dst_buf, static_cast<u8*>(probe.dst_buf) + clip[0], clip[1]);
        }
        W94iStreamReq fill = probe;
        fill.op = 3;
        fill.f30 = meta.total_size;
        fill.dst_buf = probe.dst_buf;
        W94iStreamResp fill_resp{};
        call_cache(&fill_resp, &fill);
        *out = fill_resp.err ? fill_resp : ok_resp;
    } else {
        *out = read_resp;
    }
    if (tmp_buf) blz_free_14020a400(tmp_buf);
    return out;
}

// 0x142135D60 (400B)
u32 TactClientHandlerValidateKeys(W94iClientHandler* self, const u8* const* cfg_ptr) {
    const u8* cfg = *cfg_ptr;
    if (cfg[81]) std::memcpy(&self->build_key, cfg + 81, 24);
    if (cfg[129]) std::memcpy(&self->cdn_key, cfg + 129, 24);

    auto log_and_notify = [&](const char* log_msg, i32 line, const char* cb_msg) -> u32 {
        char text[512]{};
        W94iLogBuf lb{0, log_msg, text, 512, 0, 4, 0, "ClientHandler"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94iCliHdlPath, line);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        auto** vt = *static_cast<void***>(self->err_sink);
        reinterpret_cast<void (*)(void*, const char*)>(vt[1])(self->err_sink, cb_msg);
        return 2;
    };

    if (!self->build_key.bytes[0]) return log_and_notify("missing build configuration key", 712, "no build configuration key specified");
    if (!self->cdn_key.bytes[0]) return log_and_notify("missing CDN configuration key", 718, "no CDN configuration key specified");
    return 0;
}

// 0x14258D390 (398B)
u32 TactFileRename(void* ctx, void* src_rel, void* dst_rel) {
    char src_path[272]{};
    char dst_path[280]{};
    if (!w94f_dir_join_14258b7d0(ctx, src_path, src_rel) || !w94f_dir_join_14258b7d0(ctx, dst_path, dst_rel)) {
        return 2;
    }
    if (tact_file_rename_1403dd4d0(src_path, dst_path) != -1) return 0;

    const u32 err = static_cast<u32>(*(_errno()));
    char text[512]{};
    W94iLogBuf lb{0, "failed to rename file '%s' to '%s': %s [errno %d]", text, 512, 0, 4, 0, "File"};
    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kW94iFilePath, 511);
    tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), src_path);
    tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), dst_path);
    tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), std::strerror(static_cast<i32>(err)));
    tact_log_u32_1403ddbc0(reinterpret_cast<TactLogBuf*>(&lb), err);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    if (err == 2) return 5;
    if (err == 13 || err == 1) return 12;
    return 15;
}

// 0x14225F310 (398B)
void BnlWebServerHandleAuthorizedRequest(W94iWebConn* conn, W94iWebReq* req) {
    struct AuthRes { u8 ok; u8 pad01[7]; char* ptr; u64 len; u64 pad18; W94iStr body; } auth{};
    w94i_ws_auth_142260420(&auth, conn->auth_cfg, req);

    void* resp_obj = (conn->responder_tag & 1u)
        ? reinterpret_cast<void*>(conn->responder_tag & ~1ULL)
        : &conn->responder_tag;
    auto** rvt = *static_cast<void***>(resp_obj);

    if (auth.ok) {
        char* p = auth.ptr;
        u64 l = auth.len;
        reinterpret_cast<void (*)(void*, char**, u64*)>(rvt[1])(resp_obj, &p, &l);
        conn->state = 1;
        void* h = at_smem_alloc(16, 11, kW94iUniquePtrPath, W94iFnv1a(kW94iUniquePtrPath + 2), 487);
        if (h) h = w94i_ws_h_ctor_14225faa0(h, 0);
        void* old_h = conn->handler;
        conn->handler = h;
        if (old_h) {
            auto** hvt = *static_cast<void***>(old_h);
            reinterpret_cast<void (*)(void*, i32)>(hvt[0])(old_h, 1);
        }

        W94iStr sub_path{nullptr, 0, 0x800000000000000FULL, {}};
        sub_path.ptr = sub_path.inline_buf;
        if (req->len >= 13) {
            const u64 trim = (req->len - 13 >= req->len - 4) ? 4 : 13;
            tact_str_assign_140200320(&sub_path, req->data + 4, req->len - trim);
        }
        tact_str_move_140213090(&conn->path, &sub_path);
        if (static_cast<i64>(sub_path.cap_flags) >= 0) w57a_SMemFree(sub_path.ptr, ".D", -6);
        tact_str_assign_140200320(&conn->body, auth.body.ptr, auth.body.len);
        w94i_ws_meta_140a86d00(conn->meta, conn->user_info);

        if (&conn->headers != reinterpret_cast<W94iStr*>(req->headers)) {
            w94i_ws_hdr_dtor_140d923b0(conn->headers.ptr, conn->headers.ptr + 80 * conn->headers.len, static_cast<u8>(l));
            if (static_cast<i64>(conn->headers.cap_flags) >= 0) {
                w57a_SMemFree(conn->headers.ptr, "pair", -6);
                conn->headers.ptr = nullptr;
            }
            w94i_ws_hdr_copy_14225f900(&conn->headers, req->headers);
        }
    } else {
        W94iStr err_body{};
        w94i_ws_mk_err_142263170(&err_body, 403, "Forbidden");
        char* p = err_body.ptr;
        u64 l = err_body.len;
        reinterpret_cast<void (*)(void*, char**, u64*)>(rvt[1])(resp_obj, &p, &l);
        conn->state = 6;
        if (static_cast<i64>(err_body.cap_flags) >= 0) w57a_SMemFree(err_body.ptr, ".D", -6);
    }

    if (static_cast<i64>(auth.body.cap_flags) >= 0) w57a_SMemFree(auth.body.ptr, ".D", -6);
    if (static_cast<i64>(auth.len) >= 0) w57a_SMemFree(auth.ptr, ".D", -6);
    w94i_ws_req_dtor_14225e9a0(req);
}

// 0x140370321 (398B)
W94iSharedPtr* TelemetryFactoryCreateByKind(W94iSharedPtr* out, i32 kind) {
    const u32 h = W94iFnv1a(kW94iSharedPtrPath + 2);
    W94iRefCtrl* ctrl = nullptr;
    if (kind == 1) {
        ctrl = static_cast<W94iRefCtrl*>(at_smem_alloc(24, 11, kW94iSharedPtrPath, h, 920));
        if (ctrl) {
            ctrl->vtbl = static_cast<const W94iRefVtbl*>(g_w94i_tf_c1);
            ctrl->strong = ctrl->weak = 1;
            reinterpret_cast<void**>(ctrl + 1)[0] = g_w94i_tf_o1;
        }
    } else if (kind == 2) {
        ctrl = static_cast<W94iRefCtrl*>(at_smem_alloc(136, 11, kW94iSharedPtrPath, h, 920));
        if (ctrl) {
            ctrl->vtbl = static_cast<const W94iRefVtbl*>(g_w94i_tf_c2);
            ctrl->strong = ctrl->weak = 1;
            auto* b = reinterpret_cast<W94iHashMapBlock*>(ctrl + 1);
            b->vtbl = g_w94i_tf_o2;
            b->bucket_cap = 8;
            b->b1 = b->b2 = 0;
            b->load_factor = 0x3F800000u;
            w94i_ev_close_c_1404e1f30(&b->ev);
            b->m1 = 1; b->m2 = 8; b->m3 = b->m4 = 0; b->lm = 0x3F800000u;
        }
    } else {
        ctrl = static_cast<W94iRefCtrl*>(at_smem_alloc(104, 11, kW94iSharedPtrPath, h, 920));
        if (ctrl) {
            ctrl->vtbl = static_cast<const W94iRefVtbl*>(g_w94i_tf_c3);
            ctrl->strong = ctrl->weak = 1;
            auto* b = reinterpret_cast<u64*>(ctrl + 1);
            b[0] = reinterpret_cast<u64>(g_w94i_tf_o3);
            w94i_ev_close_c_1404e1f30(&b[1]);
            b[6] = 1; b[7] = 8; b[8] = b[9] = 0;
            reinterpret_cast<u32*>(&b[10])[0] = 0x3F800000u;
        }
    }
    out->ptr = ctrl ? (ctrl + 1) : nullptr;
    out->ctrl = ctrl;
    return out;
}

// 0x1403CD210 (397B)
void PbProcessStartInitDefault() {
    W94iInitPbDefault(g_w94i_pb_start_init, g_w94i_pb_start_def, kW94iPbStartPath, 72,
                      g_w94i_pb_start_vt, w94i_pb_start_ctor_1403cd100, w94i_pb_start_dtor_1403cd3a0);
}

// 0x1403C50D0 (397B)
void PbConnectSuccessInitDefault() {
    W94iInitPbDefault(g_w94i_pb_coks_init, g_w94i_pb_coks_def, kW94iPbConnOkPath, 104,
                      g_w94i_pb_coks_vt, w94i_pb_coks_ctor_1403c4f40, w94i_pb_coks_dtor_1403c5260);
}

// 0x1403C3C20 (397B)
void PbConnectFailInitDefault() {
    W94iInitPbDefault(g_w94i_pb_cf_init, g_w94i_pb_cf_def, kW94iPbConnFailPath, 120,
                      g_w94i_pb_cf_vt, w94i_pb_cf_ctor_1403c3900, w94i_pb_cf_dtor_1403c3db0);
}

// 0x1403BF700 (397B)
void PbInstallInitDefault() {
    W94iInitPbDefault(g_w94i_pb_inst_init, g_w94i_pb_inst_def, kW94iPbInstallPath, 120,
                      g_w94i_pb_inst_vt, w94i_pb_inst_ctor_1403bf3b0, w94i_pb_inst_dtor_1403bf890);
}

// 0x1403C222D (396B)
void PbPurchaseInitDefault() {
    if (g_w94i_pb_pur_init) return;
    g_w94i_pb_pur_init = 1;
    u8 lb[72]{};
    i32 dummy = 0;
    if (!pb_startup_started_1403cd550()) {
        void* s = pb_log_begin_1403cc940(lb, 3, kW94iPbPurchasePath, 36);
        s = pb_log_append_1403cd170(s, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    if (pb_startup_complete_1403cd540()) {
        void* s = pb_log_begin_1403cc940(lb, 3, kW94iPbPurchasePath, 37);
        s = pb_log_append_1403cd170(s, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        pb_log_finish_1403ccb30(&dummy, s);
        pb_log_dtor_1403cca70(lb);
    }
    pb_verify_version_1403cd950(2006001, 2006000, kW94iPbPurchasePath);
    const u32 h = W94iFnv1a(kW94iPbPurchasePath + 2);
    void* sub = at_smem_alloc(152, 11, kW94iPbPurchasePath, h, 40);
    g_w94i_pb_pur_sub = sub ? w94i_pb_pur_sub_ctor_1403bfbc0(sub) : nullptr;
    auto* obj = static_cast<W94iPbMsgHead*>(at_smem_alloc(72, 11, kW94iPbPurchasePath, h, 41));
    if (obj) {
        obj->vtbl = g_w94i_pb_pur_vt;
        obj->ptr = obj->inline_buf;
        obj->len = 0;
        obj->cap_flags = 0x800000000000000FULL;
        obj->inline_buf[0] = 0;
        w94i_pb_pur_ctor_1403c1de0(obj);
    }
    g_w94i_pb_pur_def = obj;
    pb_atexit_reg_1403cd570(w94i_pb_pur_dtor_1403c2410);
}
