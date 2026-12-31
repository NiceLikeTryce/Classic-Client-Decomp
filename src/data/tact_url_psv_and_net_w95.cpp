#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct TactPathObj;
struct TactRefObj;
struct W94aStaticArchiveIndex;
struct W94kCharCustSet;
struct W95bUrl;
struct W95aRefObj;
struct TactLogBuf;
struct Db2RangeQuery;
struct Db2RangeResult;
struct PbSmallStr;
struct W94lHttpReq;

struct TactCryptFrame;
struct TactRange16;
struct TactFrameTable;
struct TactSpan16;
struct W91cU32Vec;
struct W93eDataStore;
struct W94iWebReq;
struct W92bPbSdkParent;
struct W95aPairVec;
struct W95aRefObj;
struct W95aRecMeta;
struct W95cMpIndex;

namespace wow::data {

static u32 w95g_fnv1a_tail(const char* s) {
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

static u32 w95g_fnv1a_full(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s++));
    }
    return h;
}

struct W95gRefObj {
    void* vtbl;
    volatile long strong_refs;
    volatile long weak_refs;
};

struct W95gSmallStr {
    char* data;
    u64 len;
    i64 cap_flags;
    char inline_buf[16];
};
static_assert(sizeof(W95gSmallStr) == 40, "W95gSmallStr size");

struct W95gLogCtx {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* cat;
};

struct W95gLruEntry {
    const char* base_path;
    u64 pad08[5];
    u64 has_base;
    u64 pad38[6];
    const char* shard_name;
};
static_assert(offsetof(W95gLruEntry, has_base) == 48, "W95gLruEntry::has_base");
static_assert(offsetof(W95gLruEntry, shard_name) == 104, "W95gLruEntry::shard_name");

struct W95gHttpConn {
    u8 pad00[112];
    u64* slot;
    u64 active;
    u8 pad80[24];
    u8* send_buf;
    u64 send_len;
};
static_assert(offsetof(W95gHttpConn, active) == 120, "W95gHttpConn::active");
static_assert(offsetof(W95gHttpConn, send_buf) == 152, "W95gHttpConn::send_buf");
static_assert(offsetof(W95gHttpConn, send_len) == 160, "W95gHttpConn::send_len");

struct W95gHttpReq {
    u8 pad00[24];
    u64 req_id;
    u8 pad20[352];
    W95gHttpConn* conn;
    u8 pad188[17];
    u8 cancelled;
};
static_assert(offsetof(W95gHttpReq, req_id) == 24, "W95gHttpReq::req_id");
static_assert(offsetof(W95gHttpReq, conn) == 384, "W95gHttpReq::conn");
static_assert(offsetof(W95gHttpReq, cancelled) == 409, "W95gHttpReq::cancelled");

struct W95gHttpCbCtx {
    u32 err;
    u32 pad04;
    W95gHttpReq* req;
    u64 pad10[2];
    u64 sent_bytes;
};
static_assert(offsetof(W95gHttpCbCtx, req) == 8, "W95gHttpCbCtx::req");
static_assert(offsetof(W95gHttpCbCtx, sent_bytes) == 32, "W95gHttpCbCtx::sent_bytes");

struct W95gVfsReader {
    u8* base;
    u8 pad08[12];
    u32 flags;
    u8 pad18[16];
    u64 data_off;
    u64 size;
    u8 pad38[24];
    u64 depth;
};
static_assert(offsetof(W95gVfsReader, flags) == 20, "W95gVfsReader::flags");
static_assert(offsetof(W95gVfsReader, data_off) == 40, "W95gVfsReader::data_off");
static_assert(offsetof(W95gVfsReader, size) == 48, "W95gVfsReader::size");
static_assert(offsetof(W95gVfsReader, depth) == 80, "W95gVfsReader::depth");

struct W95gVfsNode {
    u64 start_off;
    u64 end_off;
    u8 pad10[8];
    u8 info[32];
};
static_assert(sizeof(W95gVfsNode) == 56, "W95gVfsNode size");

struct W95gVfsPath {
    u64 pad00[19];
    u8 inline_nodes[3584];
    W95gVfsNode* heap_nodes;
    W95gVfsNode* nodes;
    u64 node_cap;
    u64 node_count;
};
static_assert(offsetof(W95gVfsPath, heap_nodes) == 3736, "W95gVfsPath::heap_nodes");
static_assert(offsetof(W95gVfsPath, nodes) == 3744, "W95gVfsPath::nodes");
static_assert(offsetof(W95gVfsPath, node_cap) == 3752, "W95gVfsPath::node_cap");
static_assert(offsetof(W95gVfsPath, node_count) == 3760, "W95gVfsPath::node_count");

struct W95gUrl {
    u8 pad00[152];
    const char* scheme;
    const char* user;
    const char* host;
    i32 port;
    u32 padB4;
    const char* path;
    const char* query;
    const char* frag;
};
static_assert(offsetof(W95gUrl, scheme) == 152, "W95gUrl::scheme");
static_assert(offsetof(W95gUrl, port) == 176, "W95gUrl::port");
static_assert(offsetof(W95gUrl, path) == 184, "W95gUrl::path");
static_assert(offsetof(W95gUrl, query) == 192, "W95gUrl::query");
static_assert(offsetof(W95gUrl, frag) == 200, "W95gUrl::frag");

struct W95gUrlBuf {
    char* cur;
    u8 inline_buf[128];
    void* heap_buf;
    u64 cap;
};
static_assert(offsetof(W95gUrlBuf, heap_buf) == 136, "W95gUrlBuf::heap_buf");
static_assert(offsetof(W95gUrlBuf, cap) == 144, "W95gUrlBuf::cap");

struct W95gPbMsg {
    void* vtbl;
    W95gSmallStr str;
    u32 has_bits;
    u32 f34;
    u32 f38;
    u32 f3C;
    u32 f40;
    u32 f44;
};
static_assert(sizeof(W95gPbMsg) == 72, "W95gPbMsg size");

struct W95gPbMetricParent {
    u8 pad00[48];
    u32 has_bits;
    u8 pad34[12];
    W95gSmallStr* name;
    u8 pad48[48];
    W95gPbMsg* sub120;
};
static_assert(offsetof(W95gPbMetricParent, name) == 64, "W95gPbMetricParent::name");
static_assert(offsetof(W95gPbMetricParent, sub120) == 120, "W95gPbMetricParent::sub120");

struct W95gAction {
    void* vtbl;
    volatile long refs;
    u32 pad0C;
    u64 pad10;
    void* ctx_ptr;
    W95gRefObj* ctx_ctrl;
};
static_assert(offsetof(W95gAction, refs) == 8, "W95gAction::refs");
static_assert(offsetof(W95gAction, ctx_ptr) == 24, "W95gAction::ctx_ptr");
static_assert(offsetof(W95gAction, ctx_ctrl) == 32, "W95gAction::ctx_ctrl");

struct W95gDynStorage {
    u8 pad00[8];
    u64 seg_arg;
    u8 shift;
    u8 pad11[7];
    u64 mask;
    u8 read_only;
    u8 pad21[7];
    u8 seg_vec[72];
    u8 lock_buf[16];
};
static_assert(offsetof(W95gDynStorage, shift) == 16, "W95gDynStorage::shift");
static_assert(offsetof(W95gDynStorage, read_only) == 32, "W95gDynStorage::read_only");
static_assert(offsetof(W95gDynStorage, seg_vec) == 40, "W95gDynStorage::seg_vec");
static_assert(offsetof(W95gDynStorage, lock_buf) == 112, "W95gDynStorage::lock_buf");

struct W95gPsvField {
    u64 f0;
    u64 count;
    u64* values;
};

struct W95gIdxVec40 {
    u8* data;
    u64 count;
};

struct W95gIdxElem40 {
    u64 cap;
    u8* slots;
    u64 f10;
    u64 f18;
    u32 load_bits;
    u32 pad24;
};
static_assert(sizeof(W95gIdxElem40) == 40, "W95gIdxElem40 size");

struct W95gFlowCtrl {
    u8 pad00[16];
    void* clock;
    u8 pad18[8];
    void* fetcher;
    u8 pad28[24];
    void* policy;
    u8 pad48[24];
    void* cb_ptr;
    W95gRefObj* cb_ctrl;
    u8 pad68[40];
    u8 req_buf[40];
    u64 last_ts;
    u8 padC8[56];
    u64 start_ts;
};
static_assert(offsetof(W95gFlowCtrl, clock) == 16, "W95gFlowCtrl::clock");
static_assert(offsetof(W95gFlowCtrl, fetcher) == 32, "W95gFlowCtrl::fetcher");
static_assert(offsetof(W95gFlowCtrl, policy) == 64, "W95gFlowCtrl::policy");
static_assert(offsetof(W95gFlowCtrl, cb_ptr) == 96, "W95gFlowCtrl::cb_ptr");
static_assert(offsetof(W95gFlowCtrl, last_ts) == 192, "W95gFlowCtrl::last_ts");
static_assert(offsetof(W95gFlowCtrl, start_ts) == 256, "W95gFlowCtrl::start_ts");

struct W95gStdNet {
    u8 pad00[48];
    void* impl;
    u8 pad38[56];
    void* poller;
    u8 pad78[16];
    u8 lock_buf[120];
    u8* recv_vec;
    u64 recv_len;
    u64 recv_cap;
    u8* send_vec;
    u64 send_len;
    u64 send_cap;
    u8 pad130[12];
    u8 wake_flag;
    u8 shutdown;
};
static_assert(offsetof(W95gStdNet, recv_vec) == 256, "W95gStdNet::recv_vec");
static_assert(offsetof(W95gStdNet, send_vec) == 280, "W95gStdNet::send_vec");
static_assert(offsetof(W95gStdNet, wake_flag) == 316, "W95gStdNet::wake_flag");
static_assert(offsetof(W95gStdNet, shutdown) == 317, "W95gStdNet::shutdown");

struct W95gStaticArchIdx {
    u8 pad00[16];
    void* buf;
    W95gRefObj* reader;
    u8 pad20[24];
    u32 block_sz;
    u8 pad3C[8];
    u32 block_cnt;
};
static_assert(offsetof(W95gStaticArchIdx, reader) == 24, "W95gStaticArchIdx::reader");
static_assert(offsetof(W95gStaticArchIdx, block_sz) == 56, "W95gStaticArchIdx::block_sz");
static_assert(offsetof(W95gStaticArchIdx, block_cnt) == 68, "W95gStaticArchIdx::block_cnt");

struct W95gDb2Iter {
    i32 cur_id;
    u32 pad04;
    char* buf_ptr;
    u64 buf_len;
    i64 buf_cap;
    u8 inline_buf[8192];
    void* store;
    i32 key_id;
    u32 pad202C;
};

// ---- Canonical externs ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 z); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_log_key_1421cd220(TactLogBuf* log, const void* key); // 0x1421CDE20
extern void tact_mutex_lock_1404e0d10(void* lk); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lk); // 0x1404E1940
extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg); // 0x1402050D0
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void tact_str_assign_140200320(void* dst, const char* src, std::size_t len); // 0x140200F20
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w94l_http_fail_142564890(W94lHttpReq* req, u32 err); // 0x142564890
extern void w95g_http_err_14256a030(void* req, u32 err); // 0x14256A030
extern void w95g_http_hdr_done_14256acf0(void* req); // 0x14256ACF0
extern void w95g_http_sent_142569bf0(void* req); // 0x142569BF0
extern u8 w92b_temp_path_142131030(char* out_path); // 0x142131030
extern void w94h_lru_mkdirs_1403dd760(void* s); // 0x1403DD760
extern u64 w94h_lru_append_1403e0f10(u64 val, char* dst); // 0x1403E0F10
extern TactPathObj* tact_path_copy_assign_1421ce190(TactPathObj* dst, const TactPathObj* src); // 0x1421CED90
extern void w93e_vfs_reset_1421d29e0(void* dst); // 0x1421D29E0
extern const void* w93e_vfs_node_1421d2970(const void* a, void* out, const void* b); // 0x1421D2970
extern void w95g_pb_pid_init_1403cc920(void* p); // 0x1403CC920
extern u32 w92b_get_pid_140212060(); // 0x140212060
extern void w95b_url_compact_14212e0b0(W95bUrl* u); // 0x14212E0B0
extern void w95b_url_clear_14212cb20(W95bUrl* u); // 0x14212CB20
extern void* w95f_web_ctor_141f67ca0(void* mem, void* a, void* b); // 0x141F67CA0
extern void w95g_db2_idx_res_14086f170(); // 0x14086F170
extern void tact_action_make_142188160(TactRefObj** out, std::int32_t a, void* ctx, void* holder, void* fn); // 0x142188D60
extern void w95g_act_cb_142188cd0(); // 0x142188CD0
extern void* w95g_dyn_seg_142156bc0(void* vec, u32 idx, u64 arg, u32 flag, void* out); // 0x142156BC0
extern std::uint64_t tact_file_size_1404e3d30(void* f); // 0x1404E4930
extern i32 w95g_dyn_seek_1404e4e90(void* f, u64 off); // 0x1404E4E90
extern void w95f_psv_compact_14212fd40(void* field); // 0x14212FD40
extern void w94m_tls_inner_ctor_141fc2340(void* a, void* b); // 0x141FC2340
extern void* w95e_img_sub_141fc6100(void* mem, void** ptr, u64 ctx); // 0x141FC6100
extern std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern void telemetry_log_msg_1404ea0c0(const char* tag, std::int32_t level, const char* file, std::int32_t line, const char* fmt, ...); // 0x1404EACC0
extern u8 w95a_net_drop_conn_1425757b0(void* net, W95aRefObj** slot); // 0x1425757B0
extern void w95g_send_res_142579150(void* vec, u64 cap); // 0x142579150
extern void w95g_recv_res_142578fa0(void* vec, u64 cap); // 0x142578FA0
extern u32 w94a_sidx_load_page_1421c84f0(W94aStaticArchiveIndex* idx, u32 page, void* buf); // 0x1421C84F0
extern void* w95g_arch_alloc_14258d740(u64 sz); // 0x14258D740
extern W95gRefObj* w95g_arch_rdr_14258d670(void* mem, void* buf, u64 sz, u8 flag); // 0x14258D670
extern u32 w95g_arch_load_1421c88a0(void* idx, const u8* key); // 0x1421C88A0
extern void w95g_arch_clear_1421c8bf0(void* idx); // 0x1421C8BF0
extern void* w94d_cs_find_140600830(i32 a1, u8 a2); // 0x140600830
extern u32 w94d_cs_m2_1405ca430(const void* rec); // 0x1405CA430
extern i32 w94d_cs_key_1405c85f0(const void* rec); // 0x1405C85F0
extern u8 w94k_cc_ok_1406017b0(const W94kCharCustSet* s, u32 k, u32 mode); // 0x1406017B0
extern void* w90_spell_get_record_1408644b0(void* tbl, u32 id, u64 zero, char* out); // 0x1408644B0
extern u32 w94k_cc_m2b_1405c9970(const void* rec); // 0x1405C9970
extern u8 w94k_cc_chk2_1406011f0(const W94kCharCustSet* s, u32 id, u32 mode, i32 z); // 0x1406011F0

extern void* g_w95g_pb_pid_vtbl; // 0x1426A9B20
extern void* g_w95g_tcp_vtbl; // 0x1426ABD18
extern void* g_w95g_pb_empty_str; // 0x142CB1008
extern void* g_w95g_fc_vtbl_a; // 0x1428C5A30
extern void* g_w95g_fc_vtbl_b; // 0x1428C5CF0
extern void* g_w95g_list_vtbl; // 0x1426A5698
extern u8 g_w95g_arch_flag; // 0x143381301
extern void* g_w95g_cc_tbl; // 0x142CCE5B8
extern void* g_w95g_cc_db; // 0x142CCDB70

// 0x142152460 (196B)
char* sub_142151860(W95gLruEntry* self, char* path) {
    char msg[512];
    if (self->has_base) {
        if (!w92b_temp_path_142131030(path)) {
            W95gLogCtx ctx{0, "malformed base path '%s'", msg, 512, 0, 4, 0, "ContainerLRU"};
            auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
            w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerLRU.cpp", 327);
            tact_log_str_1403ddda0(lb, self->base_path);
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
            return nullptr;
        }
        path[260] = '\0';
        u64 len = std::strlen(path);
        W95gSmallStr s{s.inline_buf, 0, static_cast<i64>(0x800000000000000FULL), {}};
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&s), len);
        if (len) w92_memmove_1404ffe30(s.data, path, len);
        s.data[len] = '\0';
        s.len = len;
        w94h_lru_mkdirs_1403dd760(s.data);
        if (!w92b_temp_path_142131030(path)) {
            W95gLogCtx ctx{0, "malformed base path '%s'", msg, 512, 0, 4, 0, "ContainerLRU"};
            auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
            w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerLRU.cpp", 337);
            tact_log_str_1403ddda0(lb, s.data);
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
            if (s.cap_flags >= 0) w57a_SMemFree(s.data, ".D", -6);
            return nullptr;
        }
        if (s.cap_flags >= 0) w57a_SMemFree(s.data, ".D", -6);
    } else if (!w92b_temp_path_142131030(path)) {
        W95gLogCtx ctx{0, "malformed base path '%s'", msg, 512, 0, 4, 0, "ContainerLRU"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerLRU.cpp", 345);
        tact_log_str_1403ddda0(lb, self->base_path);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return nullptr;
    }
    path[260] = '\0';
    u64 len = std::strlen(path);
    if (len > 244) {
        W95gLogCtx ctx{0, "shard file path too long", msg, 512, 0, 4, 0, "ContainerLRU"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ContainerLRU.cpp", 355);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return nullptr;
    }
    path[len + w94h_lru_append_1403e0f10(reinterpret_cast<u64>(self->shard_name), path + len)] = '\0';
    return path;
}

// 0x142561290 (195B)
void sub_142560690(const W95gHttpCbCtx* cb) {
    u32 err = cb->err;
    u64 sent = err ? 0 : cb->sent_bytes;
    W95gHttpReq* req = cb->req;
    char msg[512];
    if (req->cancelled) {
        W95gLogCtx ctx{0, "HTTP: fetch ID %d: canceled while sending request header", msg, 512, 0, 1, 0, "Downloader"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp", 959);
        tact_log_i64_1403ddeb0(lb, req->req_id);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        w94l_http_fail_142564890(reinterpret_cast<W94lHttpReq*>(req), 1u);
        return;
    }
    W95gHttpConn* conn = req->conn;
    if (!conn || !conn->active || reinterpret_cast<W95gHttpReq*>(conn->slot[2]) != req) {
        W95gLogCtx ctx{0, "HTTP: fetch ID %d: request moved while sending request header", msg, 512, 0, 1, 0, "Downloader"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp", 965);
        tact_log_i64_1403ddeb0(lb, req->req_id);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return;
    }
    if (sent > conn->send_len) w92_assert_fail_1402050d0(-2062548858, 0, 0, "count <= m_sendBuffer.size()");
    if (sent) {
        u64 rem = conn->send_len - sent;
        w92_memmove_1404ffe30(conn->send_buf, conn->send_buf + sent, rem);
        conn->send_len = rem;
    }
    if (err) {
        w95g_http_err_14256a030(req, err);
        return;
    }
    w95g_http_hdr_done_14256acf0(req);
    if (!req->conn->send_len) w95g_http_err_14256a030(req, err);
    else w95g_http_sent_142569bf0(req);
}

// 0x1421967F0 (194B)
u8 sub_142195BF0(const W95gVfsReader* self, W95gVfsPath* out, u64 off, const void* base_path) {
    char msg[512];
    if (off >= self->size) {
        W95gLogCtx ctx{0, "path offset %d out of range in VFS manifest", msg, 512, 0, 4, 0, "VFSManifestReader"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp", 704);
        tact_log_i64_1403ddeb0(lb, off);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 0;
    }
    const u8* p = self->base + self->data_off + off;
    u64 hdr = (static_cast<u64>(p[0]) << 24) | (static_cast<u64>(p[1]) << 16) | (static_cast<u64>(p[2]) << 8) | p[3];
    u64 sz = (hdr & 0x80000000u) ? (hdr & 0x7FFFFFFFu) : 4u;
    u64 end_off = off + sz;
    if (end_off > self->size) {
        W95gLogCtx ctx{0, "node end offset out of bounds in VFS manifest", msg, 512, 0, 4, 0, "VFSManifestReader"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp", 714);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 0;
    }
    tact_path_copy_assign_1421ce190(reinterpret_cast<TactPathObj*>(out), reinterpret_cast<const TactPathObj*>(base_path));
    if (self->flags & 8u) w93e_vfs_reset_1421d29e0(out);
    u64 need = self->depth + 1;
    W95gVfsNode* nodes = reinterpret_cast<W95gVfsNode*>(out->inline_nodes);
    if (need > 64) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";
        u64 bytes = need > (0xFFFFFFFFFFFFFFFFULL / 56) ? static_cast<u64>(-1) : need * 56;
        nodes = static_cast<W95gVfsNode*>(at_smem_alloc(bytes, 11, file, w95g_fnv1a_tail(file + 1), 725));
        if (nodes) std::memset(nodes, 0, need * sizeof(W95gVfsNode));
        W95gVfsNode* old = out->heap_nodes;
        out->heap_nodes = nodes;
        if (old) { blz_free_14020a400(old); nodes = out->heap_nodes; }
    }
    out->nodes = nodes;
    out->node_cap = need;
    out->node_count = 1;
    nodes[0].start_off = off;
    nodes[0].end_off = end_off;
    u8 empty[32]{};
    u8 hash_buf[40]{};
    std::memcpy(nodes[0].info, w93e_vfs_node_1421d2970(base_path, hash_buf, empty), 32);
    return 1;
}

// 0x14039FAC0 (194B)
void** TelemetryCreateProcessIdEventShared(void** out, u32 pid) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
    auto* blk = static_cast<u8*>(at_smem_alloc(88, 11, file, w95g_fnv1a_tail(file + 1), 920));
    if (blk) {
        auto* r = reinterpret_cast<W95gRefObj*>(blk);
        r->strong_refs = 1; r->weak_refs = 1; r->vtbl = &g_w95g_pb_pid_vtbl;
        w95g_pb_pid_init_1403cc920(blk + 16);
    }
    out[1] = blk;
    out[0] = blk ? blk + 16 : nullptr;
    if (!pid) pid = w92b_get_pid_140212060();
    u32 bits = 0;
    std::memcpy(&bits, blk + 64, 4);
    bits |= 1u;
    std::memcpy(blk + 64, &bits, 4);
    std::memcpy(blk + 80, &pid, 4);
    return out;
}

// 0x14212C6AE (193B)
W95gUrl* BnlUrlMergeRelativeComponents(W95gUrl* dst, const W95gUrl* src) {
    auto merge_eq = [](const char*& a, const char* b) -> bool {
        if (!a) { a = b; return true; }
        return !b || std::strcmp(a, b) == 0;
    };
    if (!merge_eq(dst->scheme, src->scheme) || !merge_eq(dst->user, src->user) || !merge_eq(dst->host, src->host)) {
        w95b_url_clear_14212cb20(reinterpret_cast<W95bUrl*>(dst));
        return dst;
    }
    if (!dst->port) dst->port = src->port;
    else if (src->port && src->port != dst->port) { w95b_url_clear_14212cb20(reinterpret_cast<W95bUrl*>(dst)); return dst; }
    if (!merge_eq(dst->frag, src->frag)) { w95b_url_clear_14212cb20(reinterpret_cast<W95bUrl*>(dst)); return dst; }
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_url\\2.2.0.6\\source\\url\\URL.cpp";
    char* path_buf = nullptr;
    if (!dst->path) {
        dst->path = src->path;
    } else if (src->path) {
        u64 l1 = std::strlen(dst->path);
        u64 l2 = std::strlen(src->path);
        path_buf = static_cast<char*>(at_smem_alloc(l1 + l2 + 2, 9, file, w95g_fnv1a_tail(file + 1), 440));
        w92_memmove_1404ffe30(path_buf, dst->path, l1);
        char* p = path_buf + l1;
        while (p > path_buf && p[-1] == '/') --p;
        if (p > path_buf) *p++ = '/';
        w92_memmove_1404ffe30(p, src->path, l2 + 1);
        dst->path = path_buf;
    }
    char* q_buf = nullptr;
    if (!dst->query) {
        dst->query = src->query;
        w95b_url_compact_14212e0b0(reinterpret_cast<W95bUrl*>(dst));
    } else {
        if (src->query) {
            u64 l1 = std::strlen(dst->query);
            const char* sq = src->query;
            if (*sq == '?') ++sq;
            u64 l2 = std::strlen(sq);
            q_buf = static_cast<char*>(at_smem_alloc(l1 + l2 + 2, 9, file, w95g_fnv1a_tail(file + 1), 461));
            w92_memmove_1404ffe30(q_buf, dst->query, l1);
            if (*sq) { q_buf[l1] = '&'; w92_memmove_1404ffe30(q_buf + l1 + 1, sq, l2 + 1); }
            else q_buf[l1] = '\0';
            dst->query = q_buf;
        }
        w95b_url_compact_14212e0b0(reinterpret_cast<W95bUrl*>(dst));
        if (q_buf) blz_free_14020a400(q_buf);
    }
    if (path_buf) blz_free_14020a400(path_buf);
    return dst;
}

// 0x141F67BE0 (190B)
void** BnlMakeUnique192MoveTwo(void** out, void** a, void** b) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    void* mem = at_smem_alloc(192, 11, file, w95g_fnv1a_tail(file + 1), 487);
    if (mem) {
        void* mb = *b; *b = nullptr;
        void* ma = *a; *a = nullptr;
        *out = w95f_web_ctor_141f67ca0(mem, &ma, &mb);
    } else {
        *out = nullptr;
    }
    return out;
}

// 0x14212C938 (189B)
W95gUrl* BnlUrlAppendPathSegment(W95gUrl* url, const char* seg) {
    if (!seg) return url;
    while (*seg == '/') ++seg;
    if (!*seg) return url;
    if (!url->path) {
        url->path = seg;
        w95b_url_compact_14212e0b0(reinterpret_cast<W95bUrl*>(url));
        return url;
    }
    u64 l1 = std::strlen(url->path);
    u64 l2 = std::strlen(seg);
    bool slash = l1 > 0 && url->path[l1 - 1] != '/';
    u64 total = l1 + l2 + (slash ? 1u : 0u);
    char stack_buf[128];
    char* heap_buf = nullptr;
    char* dst = stack_buf;
    if (total >= 128) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_url\\2.2.0.6\\source\\url\\URL.cpp";
        heap_buf = static_cast<char*>(at_smem_alloc(total + 1, 9, file, w95g_fnv1a_tail(file + 1), 518));
        dst = heap_buf;
    }
    w92_memmove_1404ffe30(dst, url->path, l1);
    char* p = dst + l1;
    if (slash) *p++ = '/';
    w92_memmove_1404ffe30(p, seg, l2);
    p[l2] = '\0';
    url->path = dst;
    w95b_url_compact_14212e0b0(reinterpret_cast<W95bUrl*>(url));
    if (heap_buf) blz_free_14020a400(heap_buf);
    return url;
}

// 0x14086FBA0 (189B)
void sub_14086EFA0(W95gIdxVec40* vec, u64 target) {
    auto* elems = reinterpret_cast<W95gIdxElem40*>(vec->data);
    if (target < vec->count) {
        for (u64 i = target; i < vec->count; ++i) {
            w57a_SMemFree(elems[i].slots, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 259);
        }
        vec->count = target;
    } else if (target > vec->count) {
        w95g_db2_idx_res_14086f170();
        elems = reinterpret_cast<W95gIdxElem40*>(vec->data);
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
        for (u64 i = vec->count; i < target; ++i) {
            elems[i].cap = 8;
            elems[i].slots = static_cast<u8*>(w57a_AllocTagged(128, 36, file, w95g_fnv1a_tail(file + 1), 251, 0));
            elems[i].f10 = 0;
            elems[i].f18 = 0;
            for (u64 j = 0; j < 8; ++j) {
                i32 empty = static_cast<i32>(0x80000001u);
                std::memcpy(elems[i].slots + j * 16, &empty, 4);
            }
            elems[i].load_bits = 1061158912u;
        }
        vec->count = target;
    }
}

// 0x1403C8F50 (189B)
W95gPbMsg* sub_1403C8350(W95gPbMetricParent* self) {
    self->has_bits |= 0x400u;
    if (!self->sub120) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\tcp_quality_sample.pb.h";
        auto* m = static_cast<W95gPbMsg*>(at_smem_alloc(sizeof(W95gPbMsg), 11, file, w95g_fnv1a_tail(file + 1), 884));
        if (m) {
            std::memset(m, 0, sizeof(*m));
            m->vtbl = g_w95g_tcp_vtbl;
            m->str.cap_flags = static_cast<i64>(0x800000000000000FULL);
            m->str.data = m->str.inline_buf;
        }
        self->sub120 = m;
    }
    return self->sub120;
}

// 0x14039E5B0 (189B)
void sub_14039D9B0(W95gPbMetricParent* self, const W95gSmallStr* src) {
    self->has_bits |= 2u;
    W95gSmallStr* dst = self->name;
    if (dst == g_w95g_pb_empty_str) {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h";
        dst = static_cast<W95gSmallStr*>(at_smem_alloc(sizeof(W95gSmallStr), 11, file, w95g_fnv1a_tail(file + 1), 734));
        if (dst) {
            dst->len = 0; dst->cap_flags = static_cast<i64>(0x800000000000000FULL);
            dst->data = dst->inline_buf; dst->inline_buf[0] = '\0';
        }
        self->name = dst;
    }
    if (dst != src) tact_str_assign_140200320(dst, src->data, src->len);
}

// 0x1421888AB (188B)
W95gAction** TactActionChainCompose(W95gAction** a1, W95gAction** a2) {
    using DtorFn = void (*)(void*, u64);
    using RelFn = void (*)(void*);
    W95gAction* first = *a1;
    if (!first) {
        if (*a2) { *a1 = *a2; _InterlockedIncrement(&(*a2)->refs); }
        return a1;
    }
    _InterlockedIncrement(&first->refs);
    W95gRefObj* ctrl = first->ctx_ctrl;
    void* ptr = nullptr;
    if (ctrl) {
        for (;;) {
            long c = ctrl->strong_refs;
            if (!c) { ctrl = nullptr; break; }
            if (c == _InterlockedCompareExchange(&ctrl->strong_refs, c + 1, c)) { ptr = first->ctx_ptr; break; }
        }
    }
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Action.cpp";
    auto* pair = static_cast<W95gAction**>(at_smem_alloc(16, 11, file, w95g_fnv1a_tail(file + 1), 88));
    if (pair) {
        pair[0] = first;
        _InterlockedIncrement(&first->refs);
        pair[1] = *a2;
        if (*a2) _InterlockedIncrement(&(*a2)->refs);
    }
    tact_action_make_142188160(reinterpret_cast<wow::TactRefObj**>(a1), 0, ptr, pair, reinterpret_cast<void*>(&w95g_act_cb_142188cd0));
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strong_refs, -1) == 1) {
        (*static_cast<RelFn**>(ctrl->vtbl))[2](ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weak_refs, -1) == 1) (*static_cast<RelFn**>(ctrl->vtbl))[3](ctrl);
    }
    if (_InterlockedExchangeAdd(&first->refs, -1) == 1) (*static_cast<DtorFn**>(first->vtbl))[0](first, 1);
    return a1;
}

// 0x142151690 (187B)
u32 sub_142150A90(W95gDynStorage* self, u64 off) {
    if (self->read_only) return 5u;
    u64 seg = off >> self->shift;
    if (seg >= 0x3FFu) {
        char msg[512];
        W95gLogCtx ctx{0, "requested span is outside segment boundaries", msg, 512, 0, 4, 0, "DynamicStorage"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\dynamic_storage.cpp", 259);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 10u;
    }
    tact_mutex_lock_1404e0d10(self->lock_buf);
    u32 dummy = 0;
    u32 rc = 0;
    auto* f = static_cast<u8*>(w95g_dyn_seg_142156bc0(self->seg_vec, static_cast<u32>(seg), self->seg_arg, 1, &dummy));
    if (f) {
        u64 pos = off & self->mask;
        if (pos != tact_file_size_1404e3d30(f + 8)) rc = w95g_dyn_seek_1404e4e90(f + 8, pos) != 0 ? 8u : 0u;
    } else {
        rc = 8u;
    }
    tact_mutex_unlock_1404e0d40(self->lock_buf);
    return rc;
}

// 0x14212FC80 (187B)
void PsvMetadataFieldSetValues(W95gPsvField* self, u64 count, const u64* vals) {
    self->count = count;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\MetadataField.cpp";
    u64 bytes = count > (0xFFFFFFFFFFFFFFFFULL / 8) ? static_cast<u64>(-1) : count * 8;
    auto* arr = static_cast<u64*>(at_smem_alloc(bytes, 11, file, w95g_fnv1a_tail(file + 1), 40));
    u64* old = self->values;
    self->values = arr;
    if (old) blz_free_14020a400(old);
    for (u64 i = 0; i < count; ++i) self->values[i] = vals[i];
    w95f_psv_compact_14212fd40(self);
}

// 0x141FC3670 (186B)
void** sub_141FC2A70(void** out, void* arg) {
    w94m_tls_inner_ctor_141fc2340(out, arg);
    out[0] = &g_w95g_fc_vtbl_a;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
    auto* blk = static_cast<u8*>(at_smem_alloc(48, 11, file, w95g_fnv1a_tail(file + 1), 920));
    if (blk) {
        auto* r = reinterpret_cast<W95gRefObj*>(blk);
        r->strong_refs = 1; r->weak_refs = 1; r->vtbl = &g_w95g_fc_vtbl_b;
        std::memset(blk + 16, 0, 32);
    }
    out[30] = blk;
    out[29] = blk ? blk + 16 : nullptr;
    return out;
}

// 0x14256A1E0 (184B)
void BnlHttpFetcherOnHeaderBytesSent(W95gHttpReq* req, u32 err, u64 sent) {
    char msg[512];
    if (req->cancelled) {
        W95gLogCtx ctx{0, "HTTP: fetch ID %d: canceled while sending request header", msg, 512, 0, 1, 0, "Downloader"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp", 959);
        tact_log_i64_1403ddeb0(lb, req->req_id);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        w94l_http_fail_142564890(reinterpret_cast<W94lHttpReq*>(req), 1u);
        return;
    }
    W95gHttpConn* conn = req->conn;
    if (!conn || !conn->active || reinterpret_cast<W95gHttpReq*>(conn->slot[2]) != req) {
        W95gLogCtx ctx{0, "HTTP: fetch ID %d: request moved while sending request header", msg, 512, 0, 1, 0, "Downloader"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp", 965);
        tact_log_i64_1403ddeb0(lb, req->req_id);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return;
    }
    if (sent > conn->send_len) w92_assert_fail_1402050d0(-2062548858, 0, 0, "count <= m_sendBuffer.size()");
    if (sent) {
        u64 rem = conn->send_len - sent;
        w92_memmove_1404ffe30(conn->send_buf, conn->send_buf + sent, rem);
        conn->send_len = rem;
    }
    if (err) { w95g_http_err_14256a030(req, err); return; }
    w95g_http_hdr_done_14256acf0(req);
    if (!req->conn->send_len) w95g_http_err_14256a030(req, err);
    else w95g_http_sent_142569bf0(req);
}

// 0x141FC2280 (183B)
void** BnlMakeUnique184MoveOne(void** out, void** a, u64* b) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    void* mem = at_smem_alloc(184, 11, file, w95g_fnv1a_tail(file + 1), 487);
    if (mem) {
        void* ma = *a; *a = nullptr;
        *out = w95e_img_sub_141fc6100(mem, &ma, *b);
    } else {
        *out = nullptr;
    }
    return out;
}

// 0x14036E740 (183B)
void** sub_14036DB40(void** out, void* extra) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
    auto* blk = static_cast<u8*>(at_smem_alloc(56, 11, file, w95g_fnv1a_tail(file + 1), 920));
    if (blk) {
        auto* r = reinterpret_cast<W95gRefObj*>(blk);
        r->strong_refs = 1; r->weak_refs = 1; r->vtbl = &g_w95g_list_vtbl;
        auto* self = reinterpret_cast<u64*>(blk + 16);
        self[0] = 0; self[1] = reinterpret_cast<u64>(self); self[2] = reinterpret_cast<u64>(self);
        self[3] = 0; self[4] = 0;
    }
    out[1] = blk;
    out[0] = blk ? blk + 16 : nullptr;
    out[2] = extra;
    return out;
}

// 0x1411F2700 (181B)
void** BnlMakeUniqueZeroU32Array(void** out, u64 count) {
    u64 bytes = count > (0xFFFFFFFFFFFFFFFFULL / 4) ? static_cast<u64>(-1) : count * 4;
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
    void* mem = at_smem_alloc(bytes, 11, file, w95g_fnv1a_tail(file + 1), 495);
    if (mem) w93_memset_140500610(mem, 0, bytes);
    *out = mem;
    return out;
}

// 0x1403912C7 (181B)
void TelemetryFlowControllerRetryFetch(W95gFlowCtrl* self) {
    using NowFn = void (*)(void*, u64*);
    using CheckFn = u8 (*)(void*, u64*);
    using FetchFn = u8 (*)(void*, void*, u64*, void*);
    using RelFn = void (*)(void*);
    u64 now = 0;
    reinterpret_cast<NowFn>((*static_cast<void***>(self->clock))[1])(self->clock, &now);
    if (!reinterpret_cast<CheckFn>((*static_cast<void***>(self->policy))[3])(self->policy, &now)) return;
    if (telemetry_log_level_140372970() && telemetry_log_level_140372970() <= 1) {
        telemetry_log_msg_1404ea0c0("Telemetry", 1, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_controller.cpp", 270, "FlowControl: Retrying rule fetch");
    }
    struct CbPair { void* p; W95gRefObj* c; } cb{self->cb_ptr, self->cb_ctrl};
    if (cb.c) _InterlockedExchangeAdd(&cb.c->weak_refs, 1);
    u64 cur_ts = 0;
    reinterpret_cast<NowFn>((*static_cast<void***>(self->clock))[1])(self->clock, &cur_ts);
    u64 elapsed = cur_ts - self->start_ts;
    u8 ok = reinterpret_cast<FetchFn>((*static_cast<void***>(self->fetcher))[1])(self->fetcher, self->req_buf, &elapsed, &cb);
    if (cb.c && _InterlockedExchangeAdd(&cb.c->weak_refs, -1) == 1) (*static_cast<RelFn**>(cb.c->vtbl))[3](cb.c);
    if (ok) {
        reinterpret_cast<NowFn>((*static_cast<void***>(self->clock))[1])(self->clock, &now);
        self->last_ts = now;
    }
}

// 0x142577C7A (180B)
void BnlStdNetworkSendSocket(W95gStdNet* self, u64 sock, u64 buf, u64 len, u32* out_err, void** cb) {
    char msg[544];
    using OpFn = u32 (*)(void*);
    using AddFn = void (*)(void*, u64, u64);
    using WakeFn = void (*)(void*);
    if (self->shutdown) {
        *out_err = 1u;
        W95gLogCtx ctx{0, "Send(1) called after shutdown", msg, 512, 0, 4, 0, "Network"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp", 638);
        w57b_LogEnd(lb); w57b_LogFlush(lb);
        return;
    }
    u32 rc = reinterpret_cast<OpFn>((*static_cast<void***>(self->impl))[11])(self->impl);
    *out_err = rc;
    tact_mutex_lock_1404e0d10(self->lock_buf);
    if (rc != 16u) {
        if (w95a_net_drop_conn_1425757b0(self, reinterpret_cast<W95aRefObj**>(cb)) && self->wake_flag) reinterpret_cast<WakeFn>((*static_cast<void***>(self->poller))[4])(self->poller);
        tact_mutex_unlock_1404e0d40(self->lock_buf);
        return;
    }
    if (self->shutdown) {
        *out_err = 1u;
        W95gLogCtx ctx{0, "Send(2) called after shutdown", msg, 512, 0, 4, 0, "Network"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp", 659);
        w57b_LogEnd(lb); w57b_LogFlush(lb);
        tact_mutex_unlock_1404e0d40(self->lock_buf);
        return;
    }
    u64 cap = self->send_cap & 0x7FFFFFFFFFFFFFFFULL;
    if (self->send_len == cap) w95g_send_res_142579150(&self->send_vec, cap + 1);
    auto* slot = reinterpret_cast<u64*>(self->send_vec + self->send_len * 40);
    slot[0] = sock; slot[1] = buf; slot[2] = len; slot[3] = reinterpret_cast<u64>(out_err); slot[4] = reinterpret_cast<u64>(*cb);
    *cb = nullptr;
    ++self->send_len;
    reinterpret_cast<AddFn>((*static_cast<void***>(self->poller))[1])(self->poller, sock, 2);
    reinterpret_cast<WakeFn>((*static_cast<void***>(self->poller))[4])(self->poller);
    tact_mutex_unlock_1404e0d40(self->lock_buf);
}

// 0x142577A0A (180B)
void BnlStdNetworkRecvSocket(W95gStdNet* self, u64 sock, u64 buf, u64 len, u32* out_err, void** cb) {
    char msg[544];
    using OpFn = u32 (*)(void*);
    using AddFn = void (*)(void*, u64, u64);
    using WakeFn = void (*)(void*);
    if (self->shutdown) {
        *out_err = 1u;
        W95gLogCtx ctx{0, "Recv(1) called after shutdown", msg, 512, 0, 4, 0, "Network"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp", 591);
        w57b_LogEnd(lb); w57b_LogFlush(lb);
        return;
    }
    u32 rc = reinterpret_cast<OpFn>((*static_cast<void***>(self->impl))[10])(self->impl);
    *out_err = rc;
    tact_mutex_lock_1404e0d10(self->lock_buf);
    if (rc != 16u) {
        if (w95a_net_drop_conn_1425757b0(self, reinterpret_cast<W95aRefObj**>(cb)) && self->wake_flag) reinterpret_cast<WakeFn>((*static_cast<void***>(self->poller))[4])(self->poller);
        tact_mutex_unlock_1404e0d40(self->lock_buf);
        return;
    }
    if (self->shutdown) {
        *out_err = 1u;
        W95gLogCtx ctx{0, "Recv(2) called after shutdown", msg, 512, 0, 4, 0, "Network"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp", 612);
        w57b_LogEnd(lb); w57b_LogFlush(lb);
        tact_mutex_unlock_1404e0d40(self->lock_buf);
        return;
    }
    u64 cap = self->recv_cap & 0x7FFFFFFFFFFFFFFFULL;
    if (self->recv_len == cap) w95g_recv_res_142578fa0(&self->recv_vec, cap + 1);
    auto* slot = reinterpret_cast<u64*>(self->recv_vec + self->recv_len * 40);
    slot[0] = sock; slot[1] = buf; slot[2] = len; slot[3] = reinterpret_cast<u64>(out_err); slot[4] = reinterpret_cast<u64>(*cb);
    *cb = nullptr;
    ++self->recv_len;
    reinterpret_cast<AddFn>((*static_cast<void***>(self->poller))[1])(self->poller, sock, 1);
    reinterpret_cast<WakeFn>((*static_cast<void***>(self->poller))[4])(self->poller);
    tact_mutex_unlock_1404e0d40(self->lock_buf);
}

// 0x14212CA60 (180B)
void* sub_14212BE60(W95gUrlBuf* self, u64 size) {
    void* res = nullptr;
    if (size <= 128) {
        void* old = self->heap_buf;
        size = 0;
        self->heap_buf = nullptr;
        if (old) blz_free_14020a400(old);
        res = self->inline_buf;
    } else {
        const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_url\\2.2.0.6\\source\\url\\URL.cpp";
        res = at_smem_alloc(size, 9, file, w95g_fnv1a_tail(file + 1), 715);
        void* old = self->heap_buf;
        self->heap_buf = res;
        if (old) { blz_free_14020a400(old); res = self->heap_buf; }
    }
    self->cap = size;
    self->cur = static_cast<char*>(res);
    return res;
}

// 0x1421C8040 (178B)
u32 TactStaticArchiveIndexLoadAllBlocks(W95gStaticArchIdx* self) {
    const char* file = "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";
    void* buf = at_smem_alloc(self->block_sz, 11, file, w95g_fnv1a_tail(file + 1), 374);
    u32 rc = 0;
    for (u32 i = 0; i < self->block_cnt; ++i) {
        rc = w94a_sidx_load_page_1421c84f0(reinterpret_cast<W94aStaticArchiveIndex*>(self), i, buf);
        if (rc) break;
    }
    if (buf) blz_free_14020a400(buf);
    return rc;
}

// 0x1421C7A4D (177B)
u32 TactStaticArchiveIndexAttachBuffer(W95gStaticArchIdx* self, void** buf_ptr, u64 size, const u8* key) {
    using DtorFn = void (*)(void*, u64);
    void* nb = *buf_ptr; *buf_ptr = nullptr;
    void* old = self->buf;
    self->buf = nb;
    if (old) blz_free_14020a400(old);
    if (*key != 16) {
        char msg[512];
        W95gLogCtx ctx{0, "Failed to load the index file - %s", msg, 512, 0, 4, 0, "StaticArchiveIndex"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&ctx);
        w57b_LogBegin(lb, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp", 160);
        tact_log_key_1421cd220(lb, key);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2u;
    }
    void* mem = w95g_arch_alloc_14258d740(48);
    W95gRefObj* rdr = mem ? w95g_arch_rdr_14258d670(mem, self->buf, size, g_w95g_arch_flag) : nullptr;
    if (rdr != self->reader) {
        if (self->reader && _InterlockedExchangeAdd(&self->reader->strong_refs, -1) == 1) {
            (*static_cast<DtorFn**>(self->reader->vtbl))[0](self->reader, 1);
        }
        self->reader = rdr;
        if (rdr) _InterlockedExchangeAdd(&rdr->strong_refs, 1);
    }
    u32 rc = w95g_arch_load_1421c88a0(self, key);
    if (rc) w95g_arch_clear_1421c8bf0(self);
    return rc;
}

// 0x1406026C4 (175B)
u8 Db2ValidateCharCustomizationSet(const u32* set, u32 flags, const u32** out_bad) {
    using GetFn = const void* (*)(void*, i32*);
    using NextFn = void (*)(void*, i32*);
    if (!set[0] || !set[2]) return 0;
    const auto* bytes = reinterpret_cast<const u8*>(set);
    if (bytes[4] == 0xFF) return 0;
    const void* sec = w94d_cs_find_140600830(set[0], bytes[4]);
    if (!sec) return 0;
    const u32* arr = nullptr;
    u64 count = 0;
    std::memcpy(&arr, set + 10, 8);
    std::memcpy(&count, set + 12, 8);
    for (u64 i = 0; i < count; ++i) {
        if (!w94k_cc_ok_1406017b0(reinterpret_cast<const W94kCharCustSet*>(set), arr[i * 2], flags)) {
            if (out_bad) *out_bad = arr + i * 2;
            return 0;
        }
    }
    u32 col = w94d_cs_m2_1405ca430(static_cast<const u8*>(sec) + 24);
    W95gDb2Iter q{};
    q.cur_id = -1;
    q.buf_ptr = reinterpret_cast<char*>(q.inline_buf);
    q.buf_cap = static_cast<i64>(0x8000000000000400ULL);
    q.store = g_w95g_cc_tbl;
    q.key_id = static_cast<i32>(col);
    W95gDb2Iter out{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&q), reinterpret_cast<Db2RangeResult*>(&out));
    u64 hits = 0;
    while (out.cur_id != -1) {
        void** vtbl = *static_cast<void***>(out.store);
        const void* row = reinterpret_cast<GetFn>(vtbl[5])(out.store, &out.cur_id);
        if (w94k_cc_ok_1406017b0(reinterpret_cast<const W94kCharCustSet*>(set), w94d_cs_key_1405c85f0(static_cast<const u8*>(row) + 4), flags)) ++hits;
        reinterpret_cast<NextFn>(vtbl[7])(out.store, &out.cur_id);
    }
    if (out.buf_cap >= 0) w57a_SMemFree(out.buf_ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255);
    if (q.buf_cap >= 0) w57a_SMemFree(q.buf_ptr, "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h", 255);
    if (hits != count) return 0;
    char dummy = 0;
    for (u64 i = 0; i < count; ++i) {
        const void* rec = w90_spell_get_record_1408644b0(g_w95g_cc_db, arr[i * 2 + 1], 0, &dummy);
        if (!rec) return 0;
        if (w94k_cc_m2b_1405c9970(static_cast<const u8*>(rec) + 4) != arr[i * 2] || !w94k_cc_chk2_1406011f0(reinterpret_cast<const W94kCharCustSet*>(set), arr[i * 2 + 1], flags, 0)) {
            if (out_bad) *out_bad = arr + i * 2;
            return 0;
        }
    }
    return 1;
}

} // namespace wow::data
