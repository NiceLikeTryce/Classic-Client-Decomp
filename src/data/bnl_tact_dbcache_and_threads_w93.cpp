#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdlib>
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

struct TactLogBuf;

struct W93aAudioCaps;
struct TactKey16;
struct TactKey24;
struct TactPathObj;

// ---- Shared ref/node/log layouts ----
struct W93eSharedVtbl {
    void* slot0;
    void* slot1;
    void (*destroy)(void* self);
    void (*dealloc)(void* self);
};
static_assert(offsetof(W93eSharedVtbl, destroy) == 16, "W93eSharedVtbl::destroy");
static_assert(offsetof(W93eSharedVtbl, dealloc) == 24, "W93eSharedVtbl::dealloc");

struct W93eSharedCtrl {
    const W93eSharedVtbl* vtbl;
    volatile long strong;
    volatile long weak;
};
static_assert(offsetof(W93eSharedCtrl, weak) == 12, "W93eSharedCtrl::weak");

struct W93eLogBuf {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad2C;
    const char* tag;
};
static_assert(offsetof(W93eLogBuf, tag) == 48, "W93eLogBuf::tag");

struct W93eCurlNode {
    W93eCurlNode* next;
    u64 key;
    void* ptr;
    W93eSharedCtrl* ctrl;
};
static_assert(sizeof(W93eCurlNode) == 32, "W93eCurlNode size");

struct W93eCurlHandler {
    u8 pad00[8];
    u64 pool_size;
    u8 pad10[72];
    void* curl_multi;
    u64 bucket_count;
    W93eCurlNode** buckets;
    u64 item_count;
    float max_load;
};
static_assert(offsetof(W93eCurlHandler, curl_multi) == 88, "W93eCurlHandler::curl_multi");
static_assert(offsetof(W93eCurlHandler, max_load) == 120, "W93eCurlHandler::max_load");

struct W93eDbCache {
    void* vtbl;
    u8 map_area[40];
    u8 loaded;
    u8 pad31[7];
    const char* filename;
    u32 magic;
    u32 stamp;
};
static_assert(offsetof(W93eDbCache, loaded) == 48, "W93eDbCache::loaded");
static_assert(offsetof(W93eDbCache, magic) == 64, "W93eDbCache::magic");

struct W93eDataStore {
    void* vtbl;
    u8* data;
    i32 read_pos;
    i32 flags;
    i32 size;
    i32 pad14;
};

struct W93eHttpNode {
    W93eHttpNode* prev;
    W93eHttpNode* next;
    u8* conn;
};

struct W93eHttpList {
    W93eHttpNode* prev;
    W93eHttpNode* next;
    u64 count;
};

struct W93eHttpPruneStats {
    u64* timed_out;
    u64* closing;
    i64 now_ns;
    i64 max_idle_ns;
};

struct W93eThreadObj {
    u64 handle;
    u64 f08;
    u64 f10;
    u32 prio;
    u32 active;
    u8 pad20[32];
};
static_assert(sizeof(W93eThreadObj) == 64, "W93eThreadObj size");

struct W93eEncSpec {
    void* key_a;
    u8 pad08[48];
    u8 use_pool;
    u8 pad39[7];
    u64 aux_a;
    u64 aux_b;
    u32 pool_cap;
    u32 pad54;
    u64 cb_a;
    u64 cb_b;
    u8 pad68[8];
    u8 extra_flag;
};
static_assert(offsetof(W93eEncSpec, use_pool) == 56, "W93eEncSpec::use_pool");
static_assert(offsetof(W93eEncSpec, extra_flag) == 112, "W93eEncSpec::extra_flag");

struct W93eRbNode {
    W93eRbNode* parent;
    W93eRbNode* left;
    W93eRbNode* right;
    u8 pad18[8];
    u64 key;
};
static_assert(offsetof(W93eRbNode, key) == 32, "W93eRbNode::key");

struct W93eVfsReader {
    u64 base_off;
    u8 pad08[12];
    u32 flags;
    u8 pad18[16];
    const u8* buf;
    u64 size;
    u8 pad38[32];
    u64 max_depth;
};
static_assert(offsetof(W93eVfsReader, buf) == 40, "W93eVfsReader::buf");
static_assert(offsetof(W93eVfsReader, max_depth) == 88, "W93eVfsReader::max_depth");

struct W93ePatchCfg {
    u8 header[80];
    char* name;
    u8* entries;
    u64 entry_count;
};
static_assert(offsetof(W93ePatchCfg, name) == 80, "W93ePatchCfg::name");
static_assert(offsetof(W93ePatchCfg, entry_count) == 96, "W93ePatchCfg::entry_count");

struct W93eAddrList {
    u8* data;
    u64 count;
};

struct W93eDlAddrNode {
    W93eDlAddrNode* prev;
    W93eDlAddrNode* next;
    void* owner;
    u8 addr[28];
    u8 pad34[28];
    u64 created_ns;
    u64 f58;
    u32 f60;
    u32 pad64;
    u64 f68;
    u8 active;
    u8 pad71[7];
    W93eDlAddrNode* list_a_prev;
    W93eDlAddrNode* list_a_next;
    u64 list_a_cnt;
    W93eDlAddrNode* list_b_prev;
    W93eDlAddrNode* list_b_next;
    u64 list_b_cnt;
    u64 fA8;
    i64 seq_id;
    u64 tail;
};
static_assert(sizeof(W93eDlAddrNode) == 192, "W93eDlAddrNode size");
static_assert(offsetof(W93eDlAddrNode, active) == 112, "W93eDlAddrNode::active");

struct W93eEncFile {
    u8 pad00[40];
    u8 flags;
    u8 pad29[31];
    u64 expected_size;
    u8 ekey[24];
    u64 enc_size;
    u8 pad70[40];
    void* raw_stream;
    u8 padA0[16];
    u8 decoder[280];
    u8* raw_buf;
    u8 pad1D0[8];
    u64 raw_len;
    u64 decoded_size;
};
static_assert(offsetof(W93eEncFile, raw_stream) == 152, "W93eEncFile::raw_stream");
static_assert(offsetof(W93eEncFile, decoder) == 176, "W93eEncFile::decoder");
static_assert(offsetof(W93eEncFile, raw_len) == 472, "W93eEncFile::raw_len");

struct W93eMsgProc {
    u64 vtbl;
    u8* queue;
    u64 f10;
    u8* cfg;
    u8 pad20[128];
    void* state_a;
    void* state_b;
};
static_assert(offsetof(W93eMsgProc, state_a) == 160, "W93eMsgProc::state_a");

struct W93eCurlReqBlock {
    W93eSharedCtrl ctrl;
    u8 pad10[16];
    u64 key;
};
static_assert(offsetof(W93eCurlReqBlock, key) == 32, "W93eCurlReqBlock::key");

struct W93eQuestCacheEntry {
    u8 pad00[12120];
    u32 rec_id;
    u8 pad2F5C[52];
    u32 flags;
};
static_assert(offsetof(W93eQuestCacheEntry, rec_id) == 12120, "W93eQuestCacheEntry::rec_id");
static_assert(offsetof(W93eQuestCacheEntry, flags) == 12176, "W93eQuestCacheEntry::flags");

struct W93ePetCacheEntry {
    u8 pad00[64];
    u32 rec_id;
    u8 pad44[52];
    u32 flags;
};
static_assert(offsetof(W93ePetCacheEntry, rec_id) == 64, "W93ePetCacheEntry::rec_id");
static_assert(offsetof(W93ePetCacheEntry, flags) == 120, "W93ePetCacheEntry::flags");

struct W93eCpuInfo {
    u8 pad00[8];
    i32 cores;
};
static_assert(offsetof(W93eCpuInfo, cores) == 8, "W93eCpuInfo::cores");

struct W93eThreadTask {
    void* vtbl;
    u8 name[32];
    u64 stack;
    i32 prio;
    u32 pad34;
    void* entry;
    void* param;
};
static_assert(sizeof(W93eThreadTask) == 72, "W93eThreadTask size");
static_assert(offsetof(W93eThreadTask, stack) == 40, "W93eThreadTask::stack");
static_assert(offsetof(W93eThreadTask, prio) == 48, "W93eThreadTask::prio");
static_assert(offsetof(W93eThreadTask, entry) == 56, "W93eThreadTask::entry");
static_assert(offsetof(W93eThreadTask, param) == 64, "W93eThreadTask::param");

struct W93eHttpConn {
    void** vtbl;
    volatile long refs;
    u32 pad0C;
    u64 list_flag;
    u8 addr[48];
    void* fetcher;
    W93eSharedCtrl* fetcher_ctrl;
    u8 pad58[32];
    void* active_a;
    u8 pad80[16];
    void* active_b;
    u8 pad98[4152];
    i64 last_active_ns;
    u8 busy;
    u8 pad10D9[15];
    u8 closing;
    u8 pad10E9[7];
    u64 conn_id;
};
static_assert(offsetof(W93eHttpConn, refs) == 8, "W93eHttpConn::refs");
static_assert(offsetof(W93eHttpConn, fetcher) == 72, "W93eHttpConn::fetcher");
static_assert(offsetof(W93eHttpConn, fetcher_ctrl) == 80, "W93eHttpConn::fetcher_ctrl");
static_assert(offsetof(W93eHttpConn, active_a) == 120, "W93eHttpConn::active_a");
static_assert(offsetof(W93eHttpConn, active_b) == 144, "W93eHttpConn::active_b");
static_assert(offsetof(W93eHttpConn, last_active_ns) == 4304, "W93eHttpConn::last_active_ns");
static_assert(offsetof(W93eHttpConn, busy) == 4312, "W93eHttpConn::busy");
static_assert(offsetof(W93eHttpConn, closing) == 4328, "W93eHttpConn::closing");
static_assert(offsetof(W93eHttpConn, conn_id) == 4336, "W93eHttpConn::conn_id");

struct W93eEncPoolSlot {
    void* vtbl;
    volatile long refs;
    u8 pad0C[100];
    u8 lock[72];
};
static_assert(sizeof(W93eEncPoolSlot) == 184, "W93eEncPoolSlot size");
static_assert(offsetof(W93eEncPoolSlot, lock) == 112, "W93eEncPoolSlot::lock");

struct W93eEncImpl {
    u8 pad00[16];
    u8 key_ctx[24];
    u8 aux_ctx[24];
    u64 aux_a;
    u64 aux_b;
    u8 core[16];
    u8 use_pool;
    u8 extra_flag;
    u8 pad62[6];
    W93eEncPoolSlot* pool;
    u8 pad70[1416];
    u64 cb_a;
    u8 pad600[536];
    u32 pool_cap;
    u32 pad81C;
    u64 cb_b;
};
static_assert(offsetof(W93eEncImpl, aux_a) == 64, "W93eEncImpl::aux_a");
static_assert(offsetof(W93eEncImpl, use_pool) == 96, "W93eEncImpl::use_pool");
static_assert(offsetof(W93eEncImpl, pool) == 104, "W93eEncImpl::pool");
static_assert(offsetof(W93eEncImpl, cb_a) == 1528, "W93eEncImpl::cb_a");
static_assert(offsetof(W93eEncImpl, pool_cap) == 2072, "W93eEncImpl::pool_cap");
static_assert(offsetof(W93eEncImpl, cb_b) == 2080, "W93eEncImpl::cb_b");

struct W93eChkCfg {
    u8 pad00[56];
    u64 cfg_id;
};
static_assert(offsetof(W93eChkCfg, cfg_id) == 56, "W93eChkCfg::cfg_id");

struct W93eChkClient {
    u8 pad00[8];
    u8 host_iface[72];
    u64 cfg_id;
    void* browser;
};
static_assert(offsetof(W93eChkClient, cfg_id) == 80, "W93eChkClient::cfg_id");
static_assert(offsetof(W93eChkClient, browser) == 88, "W93eChkClient::browser");

struct W93eChkOpts {
    u8 pad00[56];
    void* owner;
    u8 pad40[8];
    u8 part_b[608];
    u8 part_a[344];
};
static_assert(offsetof(W93eChkOpts, owner) == 56, "W93eChkOpts::owner");
static_assert(offsetof(W93eChkOpts, part_b) == 72, "W93eChkOpts::part_b");
static_assert(offsetof(W93eChkOpts, part_a) == 680, "W93eChkOpts::part_a");

struct W93eSockPollSet {
    u8 pad00[32];
    void* ctx;
    W93eRbNode* rb_parent;
    W93eRbNode* rb_left;
    W93eRbNode* rb_right;
    u64 rb_pad;
    u64 count;
    u8 pad50[8];
    u8 waiting;
    u8 pad59[7];
    u8 cv[16];
};
static_assert(offsetof(W93eSockPollSet, ctx) == 32, "W93eSockPollSet::ctx");
static_assert(offsetof(W93eSockPollSet, rb_parent) == 40, "W93eSockPollSet::rb_parent");
static_assert(offsetof(W93eSockPollSet, count) == 72, "W93eSockPollSet::count");
static_assert(offsetof(W93eSockPollSet, waiting) == 88, "W93eSockPollSet::waiting");
static_assert(offsetof(W93eSockPollSet, cv) == 96, "W93eSockPollSet::cv");

struct W93eSockNet {
    u8 pad00[48];
    void* impl;
    u8 pad38[16];
    u8 lock[8];
    W93eRbNode sock_tree;
    W93eRbNode tag_tree;
    W93eSockPollSet** poll_sets;
    u64 poll_count;
};
static_assert(offsetof(W93eSockNet, impl) == 48, "W93eSockNet::impl");
static_assert(offsetof(W93eSockNet, lock) == 72, "W93eSockNet::lock");
static_assert(offsetof(W93eSockNet, sock_tree) == 80, "W93eSockNet::sock_tree");
static_assert(offsetof(W93eSockNet, tag_tree) == 120, "W93eSockNet::tag_tree");
static_assert(offsetof(W93eSockNet, poll_sets) == 160, "W93eSockNet::poll_sets");
static_assert(offsetof(W93eSockNet, poll_count) == 168, "W93eSockNet::poll_count");

struct W93eSockTagInfo {
    u8 pad00[48];
    u64 total_bytes;
};
static_assert(offsetof(W93eSockTagInfo, total_bytes) == 48, "W93eSockTagInfo::total_bytes");

struct W93eKeyStatusOut {
    u8 hash[16];
    u32 status;
    u32 pad14;
};
static_assert(sizeof(W93eKeyStatusOut) == 24, "W93eKeyStatusOut size");
static_assert(offsetof(W93eKeyStatusOut, status) == 16, "W93eKeyStatusOut::status");

struct W93eMultiProcIndex {
    u8 pad00[8];
    void* segs[16];
    u8 pad88[8];
    u64 lock_owner;
    u32 lock_depth;
    u8 pad9C[316];
    u8 cv[76];
    u8 initialized;
};
static_assert(offsetof(W93eMultiProcIndex, segs) == 8, "W93eMultiProcIndex::segs");
static_assert(offsetof(W93eMultiProcIndex, lock_owner) == 144, "W93eMultiProcIndex::lock_owner");
static_assert(offsetof(W93eMultiProcIndex, lock_depth) == 152, "W93eMultiProcIndex::lock_depth");
static_assert(offsetof(W93eMultiProcIndex, cv) == 472, "W93eMultiProcIndex::cv");
static_assert(offsetof(W93eMultiProcIndex, initialized) == 548, "W93eMultiProcIndex::initialized");

struct W93eDlServer {
    u8 pad00[16];
    u8 url[216];
    u32 max_active;
    u8 padEC[52];
    W93eDlAddrNode* addr_prev;
    W93eDlAddrNode* addr_next;
    u64 addr_count;
};
static_assert(offsetof(W93eDlServer, url) == 16, "W93eDlServer::url");
static_assert(offsetof(W93eDlServer, max_active) == 232, "W93eDlServer::max_active");
static_assert(offsetof(W93eDlServer, addr_prev) == 288, "W93eDlServer::addr_prev");
static_assert(offsetof(W93eDlServer, addr_count) == 304, "W93eDlServer::addr_count");

struct W93eDecState {
    u8 pad00[72];
    u64 done;
    u8 started;
};
static_assert(offsetof(W93eDecState, done) == 72, "W93eDecState::done");
static_assert(offsetof(W93eDecState, started) == 80, "W93eDecState::started");

struct W93eMsgQueue {
    u8 pad00[16];
    u64 count;
};
static_assert(offsetof(W93eMsgQueue, count) == 16, "W93eMsgQueue::count");

struct W93eMsgCfg {
    u8 pad00[8];
    u64 cap;
    u8 pad10[168];
    u64 batch_lim;
    u64 timeout_ns;
    u8 padC8[344];
    void* clock;
};
static_assert(offsetof(W93eMsgCfg, cap) == 8, "W93eMsgCfg::cap");
static_assert(offsetof(W93eMsgCfg, batch_lim) == 184, "W93eMsgCfg::batch_lim");
static_assert(offsetof(W93eMsgCfg, timeout_ns) == 192, "W93eMsgCfg::timeout_ns");
static_assert(offsetof(W93eMsgCfg, clock) == 544, "W93eMsgCfg::clock");

struct W93eHotfixReq {
    u8 pad00[224];
    u32 state;
    u8 padE4[44];
    W93eHotfixReq* next;
};
static_assert(offsetof(W93eHotfixReq, state) == 224, "W93eHotfixReq::state");
static_assert(offsetof(W93eHotfixReq, next) == 272, "W93eHotfixReq::next");

// ---- Extern declarations ----
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_sized_14020a260(void* ptr, std::size_t size); // 0x14020AE60
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern void telemetry_log_msg_1404ea0c0(const char* tag, std::int32_t level, const char* file, std::int32_t line, const char* fmt, ...); // 0x1404EACC0
extern bool telemetry_flag_get_14037bf60(void* obj); // 0x14037CB60
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t len); // 0x1404FFE30
extern const char w61d_buf[]; // 0x1425E2615

// Curl / Telemetry externs
extern void* g_w93e_curl_vtbl; // 0x1426A7148
extern void* w93e_curl_init_1402d2d00(); // 0x1402D2D00
extern void w93e_curl_setopt_1402d3220(void* m, u32 opt, u64 val); // 0x1402D3220
extern void w93e_curl_req_init_14039caf0(void* req, void* multi, void* pool_sz); // 0x14039CAF0
extern void w93e_curl_hmap_grow_140385070(void* map, u64 cap); // 0x140385070
extern void* g_w93e_flow_vtbl; // 0x1426AA2F0
extern void w93e_flow_ctor_a_1403aabd0(); // 0x1403AABD0
extern void w93e_flow_ctor_b_1403aab70(void* p, u32 a); // 0x1403AAB70
extern u8 w93e_msg_flag_a_14037cb30(void* obj); // 0x14037CB30
extern void w93e_msg_pop_140381930(void* q, void* out, u64 lim); // 0x140381930
extern void w93e_msg_pop_to_14037f280(void* q, void* out, u64 lim, void* arg); // 0x14037F280
extern void w93e_msg_stat_14037d100(void* st, u64 cnt); // 0x14037D100
extern void w93e_msg_move_14037fe90(void* dst, void* src); // 0x14037FE90
extern void w93e_msg_dtor_1403823b0(void* vec, u64 head); // 0x1403823B0

// DBCache externs
extern void* g_w93e_ds_vtbl; // 0x1425F4668
extern void w93e_cache_dir_1406f0a90(char* out, u64 sz); // 0x1406F0A90
extern std::int32_t aurora_snprintf_14020c530(char* dst, std::size_t cap, const char* fmt, ...); // 0x14020D130
extern std::int64_t w93e_file_open_1411ca960(const char* path, std::uint32_t acc, std::int32_t sh, std::int32_t cr, std::int32_t fl); // 0x1411CA960
extern u8 w93e_file_read_1411cbe30(std::int64_t h, void* buf, u64 len, std::int32_t* out_n); // 0x1411CBE30
extern void w93e_file_close_1411ca740(std::int64_t h); // 0x1411CA740
extern u32 w93e_cache_ver_1406f0a80(); // 0x1406F0A80
extern i32 w93e_cache_build_1402b9190(); // 0x1402B9190
extern "C" void cdatastore_read_u32_1405b8520(void* ds, std::uint32_t* out); // 0x1405B9120
static inline void Adapt_cdatastore_read_u32_1405b8520(W93eDataStore* _a0, u32* _a1) { cdatastore_read_u32_1405b8520(reinterpret_cast<void*>(_a0), reinterpret_cast<std::uint32_t*>(_a1)); }
extern void w93e_ds_close_1405b9b60(W93eDataStore* ds, u8** p, i32* pos, i32* fl); // 0x1405B9B60
extern i32* w91b_quest_cache_get_1406dbef0(void* map, i32* key); // 0x1406DCAF0
extern void w93e_quest_prep_140c226c0(u8* entry); // 0x140C226C0
extern u8 w93e_quest_load_140c298a0(u8* entry, W93eDataStore* ds, u64 z); // 0x140C298A0
extern u8* w93e_pet_ins_1406dc900(void* map, u32* key); // 0x1406DC900
extern u32 w93e_pet_load_1411eb4c0(u8* entry, W93eDataStore* ds); // 0x1411EB4C0

// Thread pool / audio startup / hotfix externs
extern u8 g_w93e_tp_init_a; // 0x14316BC14
extern u8 g_w93e_tp_init_b; // 0x14316BC15
extern u32 g_w93e_tp_main_cnt; // 0x14313BBE0
extern u32 g_w93e_tp_lo_cnt; // 0x143137B60
extern u32 g_w93e_tp_hi_cnt; // 0x143139BA0
extern u32 g_w93e_tp_tot_cnt; // 0x14316BC10
extern u64 g_w93e_tp_tls; // 0x14316BC48
extern W93eThreadObj g_w93e_tp_threads[]; // 0x143135340
extern u64 g_w93e_tp_free[]; // 0x14313BC00
extern u64 g_w93e_tp_free_end; // 0x14316BC00
extern void* g_w93e_thr_vtbl_a; // 0x1425E8A80
extern void* g_w93e_thr_vtbl_b; // 0x1425EC4F0
extern void w93e_tp_entry_1414bd410(); // 0x1414BD410
extern W93aAudioCaps* w93a_audio_caps_1404e35e0(); // 0x1404E35E0
extern std::uint64_t tact_thread_id_1404e0ec0(); // 0x1404E1AC0
extern "C" void w93e_thr_start_1404e1a10(void* thr, void* fn, void* arg, u32 stack_sz); // 0x1404E1A10
static inline void Adapt_w93e_thr_start_1404e1a10(void* ctx) { w93e_thr_start_1404e1a10(ctx, nullptr, nullptr, 0); }
extern bool tel_ctx_has_cap_140376e60(const void* ctx); // 0x140377A60

extern u8 g_w93e_aud_flag_a; // 0x142CA80DF
extern u8 g_w93e_aud_flag_b; // 0x142CA80DD
extern u8 g_w93e_aud_flag_c; // 0x142CA80DC
extern u64 g_w93e_aud_qword; // 0x142CA8B80
extern u32 g_w93e_aud_dword; // 0x142CA8B98
extern u64 g_w93e_aud_thr; // 0x142CA7BD8
extern u8 g_w93e_aud_arr[]; // 0x142CA85F0
extern u8 g_w93e_aud_cfg[]; // 0x142CA6DA0
extern void w93e_aud_init_140276550(void* e); // 0x140276550
extern void w93e_aud_prep_14028da00(); // 0x14028DA00
extern u8 w93e_aud_chk1_14029e320(); // 0x14029E320
extern u8 w93e_aud_chk2_1402a1f80(); // 0x1402A1F80
extern void w93e_aud_opt_140290130(); // 0x140290130
extern void w93e_aud_bind_14028d4e0(void* e, void* c); // 0x14028D4E0
extern void w93e_aud_entry_140277000(); // 0x140277000
extern void* w93e_aud_mgr_140278590(); // 0x140278590
extern void w93e_aud_fin_140277f90(void* m); // 0x140277F90
extern void w93e_aud_wake_140277920(i32 prio); // 0x140277920

extern u8 g_w93e_hf_started; // 0x142CBDBF9
extern u64 g_w93e_hf_thr; // 0x142CBDC00
extern u16 g_w93e_hf_lock; // 0x142CBDBE8
extern u16 g_w93e_hf_cv; // 0x142CBDBF0
extern u8* g_w93e_hf_head; // 0x142CBDBE0
extern void w93e_hf_proc_1405b1750(); // 0x1405B1750
extern void w93e_cv_signal_1404f2370(void* cv); // 0x1404F2370
extern void gx_cond_wait_1404f17d0(void* cond, void* lock); // 0x1404F23D0

// BNL / HTTP / Proxy / Checkout / Net externs
extern void w93e_fmt_dur_142564df0(const i64* ns, char* out, u64 cap); // 0x142564DF0
extern const char* w92_net_err_str_14256ee30(u32 err); // 0x14256EE30
extern void w93e_log_addr_142571ec0(TactLogBuf* buf, const void* addr); // 0x142571EC0
extern void* w92_log_fmt_url_1425879d0(void* log, void* url); // 0x1425879D0
extern void w93e_http_err_cleanup_142563180(void* conn, u32 err); // 0x142563180
extern void w93e_http_post_142565960(void* fetcher); // 0x142565960
extern i64 w92_query_perf_counter_1404e5380(); // 0x1404E5380
extern i64 w92_perf_to_ms_1404e52f0(i64 t); // 0x1404E52F0
extern void w93e_chk_opts_141f8a7b0(void* opts); // 0x141F8A7B0
extern void* w93e_chk_new_141f8ed50(void* out, void* opts); // 0x141F8ED50
extern void w93e_chk_dtor_a_141f8ab10(void* p); // 0x141F8AB10
extern void w93e_chk_dtor_b_1416a26b0(void* p); // 0x1416A26B0
extern void w93e_sock_log_i64_1403dea50(TactLogBuf* buf, i64 v); // 0x1403DEA50
extern void w93e_sock_rb_erase_14257e7c0(void* tree, void* out, void* node); // 0x14257E7C0
extern u8* w93e_sock_tag_14257b280(void* map, void* key); // 0x14257B280
extern void w93e_sock_rm_14257d8b0(void* node, i64 sock); // 0x14257D8B0
extern void w93e_sock_del_14257e600(void* tree, void* node); // 0x14257E600
extern i64 g_w93e_dl_addr_seq; // 0x143380570
extern u8 w93e_dl_addr_eq_142571450(const void* a, const void* b); // 0x142571450
extern void* g_w93e_proxy_vtbl; // 0x14297F1E8
extern void* g_w93e_proxy_ctrl_vtbl; // 0x1426A7A90

// TACT externs
extern void* g_w93e_enc_vtbl_a; // 0x142910E20
extern void* g_w93e_enc_vtbl_b; // 0x142910E30
extern void** w93e_enc_alloc_142170a40(void* buf, void* a, void* b, void* c, u64 d); // 0x142170A40
extern void tact_lock_init_1404e0d20(void* p); // 0x1404E1920
extern void tact_op_delete_1404fe310(void* p); // 0x1404FEF10
extern i32 w93e_enc_init_14217a3e0(void* s, void* h, void* a, void* b, i32 z, u64 c, u64 d); // 0x14217A3E0
extern TactPathObj* tact_path_copy_assign_1421ce190(TactPathObj* dst, const TactPathObj* src); // 0x1421CED90
extern void w93e_vfs_reset_1421d29e0(void* dst); // 0x1421D29E0
extern const void* w93e_vfs_node_1421d2970(const void* a, void* out, const void* b); // 0x1421D2970
extern std::uint64_t tact_manifest_get_mgr_142170b50(std::uint64_t mgr); // 0x142171750
extern std::uint32_t tact_manifest_get_ekey_14217a0f0(std::uint64_t mgr, const TactKey24* ckey, std::uint64_t* z, TactKey24* out_ekey, std::uint64_t flag, std::uint64_t* one); // 0x14217ACF0
extern u32 w93e_mp_hdr_142156e30(void* seg, void* cb); // 0x142156E30
extern u32 w93e_mp_cnt_142156e90(void* seg, void* cb, u8 fl); // 0x142156E90
extern void w93e_mp_walk_142157000(void* seg, void* cb1, void* cb2, void* ctx, i32 one); // 0x142157000
extern u32* w93e_mp_tbl_14215a940(void* mp); // 0x14215A940
extern u32 w93e_mp_lock_142157c00(void* mp); // 0x142157C00
extern void w93e_mp_unlock_142293eb0(void* lock); // 0x142293EB0
extern void* w93e_mp_fst_new_1421654f0(u32 bits, void* ptrs, u32 cnt); // 0x1421654F0
extern void w93e_mp_cb1_14215f9f0(); // 0x14215F9F0
extern void w93e_mp_cb2_14215f900(); // 0x14215F900
extern void w93e_mp_cb3_14215ed70(); // 0x14215ED70
extern void w93e_mp_cb4_14215d270(); // 0x14215D270
extern void w93e_mp_cb5_14215f8f0(); // 0x14215F8F0
extern void tact_dec_set_ekey_142191710(void* dec, const TactKey16* key, std::uint64_t enc_sz, std::uint64_t dec_sz); // 0x142192310
extern void tact_dec_get_pos_142191a40(void* dec, std::uint64_t* out_a, std::uint64_t* out_b); // 0x142192640
extern u32 w93e_dec_read_raw_1421b3700(W93eEncFile* f, u64 max_b, u8 fl); // 0x1421B3700
extern std::uint32_t tact_dec_process_142191130(void* dec, const void* src, const void* dst_args, std::uint64_t dst, std::uint64_t* out_n, std::uint32_t flags); // 0x142191D30
extern void tact_dec_get_err_span_142191a60(void* dec, std::uint64_t* a, std::uint64_t* b); // 0x142192660
extern void w93e_dec_repair_1421b3d50(W93eEncFile* f, u64 a, u64 b); // 0x1421B3D50
extern u64 w93e_dec_hash_142191f60(void* dec); // 0x142191F60
extern i64 w93e_dec_size_1421917f0(void* dec); // 0x1421917F0
extern void w93e_log_ekey_1421ceaa0(TactLogBuf* buf, const u8* k); // 0x1421CEAA0

static constexpr const char* kSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kThreadPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\thread.h";
static constexpr const char* kCurlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\http\\curl\\http_request_handler.curl.cpp";
static constexpr const char* kFlowPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_rule_parser.cpp";
static constexpr const char* kMsgProcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\message_processor.cpp";
static constexpr const char* kDbCachePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBClient\\DBCache.h";
static constexpr const char* kHttpPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char* kProxyPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\WindowsSyncProxyInfoService.cpp";
static constexpr const char* kDlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";
static constexpr const char* kChkPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\CheckoutClientImpl.cpp";
static constexpr const char* kSockPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetworkImpl.cpp";
static constexpr const char* kEncPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";
static constexpr const char* kVfsPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSManifestReader.cpp";
static constexpr const char* kEncFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodedFileBase.cpp";
static constexpr const char* kRoPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ReadOnlyClientHandler.cpp";
static constexpr const char* kPatchPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_config\\1.18.1.18\\source\\PatchConfig.cpp";
static constexpr const char* kMpPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";
static constexpr const char* kCurlNodeName =
    ".?AU?$chained_hash_node@U?$pair@QEAXV?$shared_ptr@VCurlRequest@http@btel@@@blz@@@blz@@@blz@@";
static constexpr const char* kHttpNodeName =
    ".?AU?$list_node@V?$intrusive_ptr@VHTTPFetcherConnection@bnl@@@blz@@@blz@@";
static constexpr const char* kDlHostName = ".?AU?$list_node@UDlServerHost@detail@bnl@@@blz@@";

static inline u32 W93eFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) h = 16777619u * (h ^ *p);
    return h;
}

static inline void W93eSharedRelease(W93eSharedCtrl* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->strong, -1) == 1) {
        ctrl->vtbl->destroy(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weak, -1) == 1) ctrl->vtbl->dealloc(ctrl);
    }
}

static inline W93eSharedCtrl* W93eSharedLock(W93eSharedCtrl* ctrl) {
    if (!ctrl) return nullptr;
    for (;;) {
        const long c = ctrl->strong;
        if (!c) return nullptr;
        if (c == _InterlockedCompareExchange(&ctrl->strong, c + 1, c)) return ctrl;
    }
}

// 0x140384551 (757B)
void CurlHttpRequestHandlerInit(W93eCurlHandler* h) {
    void* multi = w93e_curl_init_1402d2d00();
    h->curl_multi = multi;
    if (!multi) {
        if (telemetry_log_level_140372970() && telemetry_log_level_140372970() <= 4) {
            telemetry_log_msg_1404ea0c0("Telemetry", 4, kCurlPath, 109,
                                        "CurlHttpRequestHandler: curl_multi_init failure");
        }
        return;
    }
    w93e_curl_setopt_1402d3220(multi, 6, h->pool_size);
    for (u64 i = 0; i < h->pool_size; ++i) {
        auto* raw = static_cast<u8*>(
            blz_alloc_tagged_14020a0e0(368, 11, kSharedPtrPath, W93eFnv1a(kSharedPtrPath + 2), 920));
        auto* ctrl = reinterpret_cast<W93eSharedCtrl*>(raw);
        if (raw) {
            ctrl->vtbl = static_cast<const W93eSharedVtbl*>(g_w93e_curl_vtbl);
            ctrl->strong = 1;
            ctrl->weak = 1;
            w93e_curl_req_init_14039caf0(raw + 16, h->curl_multi, &h->pool_size);
        }
        const u64 key = raw ? reinterpret_cast<const W93eCurlReqBlock*>(raw)->key : 0;
        if (key) {
            if (!h->buckets) w93e_curl_hmap_grow_140385070(&h->bucket_count, h->bucket_count);
            u64 hv = 0xFF51AFD7ED558CCDULL * (key ^ (key >> 33));
            hv = 0xC4CEB9FE1A85EC53ULL * (hv ^ (hv >> 33));
            W93eCurlNode** bucket = &h->buckets[(hv ^ (hv >> 33)) & (h->bucket_count - 1)];
            W93eCurlNode* node = *bucket;
            while (node && node->key != key) node = node->next;
            if (!node) {
                node = static_cast<W93eCurlNode*>(
                    sub_14020B0A0(sizeof(W93eCurlNode), 11, kCurlNodeName, W93eFnv1a(kCurlNodeName), -6, 0));
                if (node) {
                    node->next = *bucket;
                    node->key = key;
                    node->ptr = nullptr;
                    node->ctrl = nullptr;
                }
                *bucket = node;
                ++h->item_count;
                if (static_cast<float>(h->item_count) / static_cast<float>(h->bucket_count) > h->max_load) {
                    w93e_curl_hmap_grow_140385070(&h->bucket_count, h->bucket_count * 2);
                }
            }
            node->ptr = W93eSharedLock(ctrl) ? (raw + 16) : nullptr;
            W93eSharedCtrl* old = node->ctrl;
            node->ctrl = ctrl;
            W93eSharedRelease(old);
        }
        W93eSharedRelease(ctrl);
    }
}

static void W93eDbCacheLoadImpl(W93eDbCache* cache, u32 expected_rec_sz, u32 expected_ver, bool is_quest) {
    cache->loaded = 1;
    char dir[272]{}, full[272]{};
    w93e_cache_dir_1406f0a90(dir, 260);
    aurora_snprintf_14020c530(full, 260, "%s/%s", dir, cache->filename);
    const i64 fh = w93e_file_open_1411ca960(full, 0x80000000u, 1, 3, 128);
    if (fh == -1) return;

    u8 stack_buf[16392]{};
    u8* buf = stack_buf;
    u32 buf_cap = 0x4000u;
    i32 nread = 0;
    w93e_file_read_1411cbe30(fh, stack_buf, 24, &nread);
    if (nread != 24) {
        w93e_file_close_1411ca740(fh);
        return;
    }

    W93eDataStore hdr{g_w93e_ds_vtbl, stack_buf, 0, -1, 24, 0};
    u32 magic = 0, ver = 0, build = 0, rsz = 0, fmt = 0, stamp = 0;
    Adapt_cdatastore_read_u32_1405b8520(&hdr, &magic);
    if (magic == cache->magic &&
        (Adapt_cdatastore_read_u32_1405b8520(&hdr, &ver), ver == w93e_cache_ver_1406f0a80()) &&
        (Adapt_cdatastore_read_u32_1405b8520(&hdr, &build), build == static_cast<u32>(w93e_cache_build_1402b9190())) &&
        (Adapt_cdatastore_read_u32_1405b8520(&hdr, &rsz), rsz == expected_rec_sz) &&
        (Adapt_cdatastore_read_u32_1405b8520(&hdr, &fmt), fmt == expected_ver)) {
        Adapt_cdatastore_read_u32_1405b8520(&hdr, &stamp);
        cache->stamp = stamp;
        bool need_reset = true;
        if (w93e_file_read_1411cbe30(fh, stack_buf, 8, &nread)) {
            for (;;) {
                W93eDataStore rhd{g_w93e_ds_vtbl, buf, 0, -1, nread, 0};
                u32 rec_id = 0, rec_len = 0;
                Adapt_cdatastore_read_u32_1405b8520(&rhd, &rec_id);
                Adapt_cdatastore_read_u32_1405b8520(&rhd, &rec_len);
                if (!rec_id) {
                    need_reset = false;
                    if (rhd.flags != -1) w93e_ds_close_1405b9b60(&rhd, &rhd.data, &rhd.read_pos, &rhd.flags);
                    break;
                }
                if (rec_len > buf_cap) {
                    if (buf_cap > 0x4000u) sub_14020B190(buf, kDbCachePath, static_cast<std::int32_t>(834), 0);
                    buf_cap = rec_len;
                    buf = static_cast<u8*>(
                        sub_14020B0A0(static_cast<i32>(rec_len), 36, kDbCachePath, W93eFnv1a(kDbCachePath + 2), 836, 0));
                }
                if (!w93e_file_read_1411cbe30(fh, buf, rec_len, &nread) || static_cast<u32>(nread) != rec_len) {
                    if (rhd.flags != -1) w93e_ds_close_1405b9b60(&rhd, &rhd.data, &rhd.read_pos, &rhd.flags);
                    break;
                }
                W93eDataStore body{g_w93e_ds_vtbl, buf, 0, -1, static_cast<i32>(rec_len), 0};
                bool ok = false;
                if (is_quest) {
                    auto* entry = reinterpret_cast<W93eQuestCacheEntry*>(w91b_quest_cache_get_1406dbef0(cache->map_area, reinterpret_cast<i32*>(&rec_id)));
                    entry->rec_id = rec_id;
                    w93e_quest_prep_140c226c0(reinterpret_cast<u8*>(entry));
                    ok = w93e_quest_load_140c298a0(reinterpret_cast<u8*>(entry), &body, 0) != 0;
                    if (ok) entry->flags |= 1u;
                } else {
                    auto* entry = reinterpret_cast<W93ePetCacheEntry*>(w93e_pet_ins_1406dc900(cache->map_area, &rec_id));
                    entry->rec_id = rec_id;
                    ok = w93e_pet_load_1411eb4c0(reinterpret_cast<u8*>(entry), &body) != 0;
                    if (ok) entry->flags |= 1u;
                }
                if (body.flags != -1) w93e_ds_close_1405b9b60(&body, &body.data, &body.read_pos, &body.flags);
                if (rhd.flags != -1) w93e_ds_close_1405b9b60(&rhd, &rhd.data, &rhd.read_pos, &rhd.flags);
                if (!ok) break;
                need_reset = false;
                if (!w93e_file_read_1411cbe30(fh, buf, 8, &nread)) break;
            }
            if (buf_cap > 0x4000u) sub_14020B190(buf, kDbCachePath, static_cast<std::int32_t>(856), 0);
        }
        w93e_file_close_1411ca740(fh);
        if (need_reset) {
            reinterpret_cast<void (*)(void*)>(*reinterpret_cast<void**>(cache->vtbl))(cache);
        }
    } else {
        w93e_file_close_1411ca740(fh);
    }
    if (hdr.flags != -1) w93e_ds_close_1405b9b60(&hdr, &hdr.data, &hdr.read_pos, &hdr.flags);
}

// 0x1406E4DAF (682B)
void DbCacheLoadQuestRecords(W93eDbCache* cache) {
    W93eDbCacheLoadImpl(cache, 12120, 11, true);
}

// 0x1406E490C (662B)
void DbCacheLoadPetNameRecords(W93eDbCache* cache) {
    W93eDbCacheLoadImpl(cache, 64, 2, false);
}

// 0x1414BCCD0 (622B)
void BlzWorkerThreadPoolInit(i32 reserve_cores) {
    g_w93e_tp_init_a = 0;
    const auto* cpu = reinterpret_cast<const W93eCpuInfo*>(w93a_audio_caps_1404e35e0());
    i32 avail = cpu->cores - reserve_cores;
    if (avail <= 2) avail = 2;
    g_w93e_tp_main_cnt = (static_cast<u32>(avail) < 16u) ? static_cast<u32>(avail) : 16u;
    const u32 side = (static_cast<u32>(avail) < 8u) ? static_cast<u32>(avail) : 8u;
    g_w93e_tp_lo_cnt = side;
    g_w93e_tp_hi_cnt = side;
    g_w93e_tp_tot_cnt = g_w93e_tp_main_cnt + 2u * side;
    g_w93e_tp_tls = tact_thread_id_1404e0ec0();

    for (u32 i = 0; i < g_w93e_tp_tot_cnt; ++i) {
        W93eThreadObj* t = &g_w93e_tp_threads[i];
        t->prio = (i >= g_w93e_tp_lo_cnt) ? (2u - (i < g_w93e_tp_hi_cnt + g_w93e_tp_lo_cnt ? 1u : 0u)) : 0u;
        t->active = 1;
        struct StartArgs { u64 handle; u64 busy; u64 pad; u8 name[32]; u64 stack; i32 prio; } args{};
        args.stack = 0x100000u;
        args.prio = 4;
        auto* raw = static_cast<u8*>(
            blz_alloc_tagged_14020a0e0(72, 11, kThreadPath, W93eFnv1a(kThreadPath + 2), 235));
        if (raw) {
            auto* task = reinterpret_cast<W93eThreadTask*>(raw);
            task->vtbl = g_w93e_thr_vtbl_a;
            std::memcpy(task->name, args.name, 32);
            task->stack = args.stack;
            task->prio = 4;
            task->entry = reinterpret_cast<void*>(&w93e_tp_entry_1414bd410);
            task->param = t;
        }
        Adapt_w93e_thr_start_1404e1a10(&args);
        if (tel_ctx_has_cap_140376e60(t)) std::abort();
        t->handle = args.handle;
        args.handle = 0;
        if (tel_ctx_has_cap_140376e60(&args)) std::abort();
        while (args.busy) _mm_pause();
    }
    u64 prev = 0;
    for (u64* p = g_w93e_tp_free; p != &g_w93e_tp_free_end; p += 8) {
        *p = prev;
        prev ^= (prev ^ reinterpret_cast<std::uintptr_t>(p)) & 0xFFFFFFFFFFFFULL;
    }
    g_w93e_tp_free_end = prev;
    g_w93e_tp_init_b = 1;
}

// 0x14256041A (566B)
void BnlHttpPruneIdleConnections(W93eHttpList* list, const W93eHttpPruneStats* st) {
    W93eHttpNode* cur = list->next;
    while (cur != reinterpret_cast<W93eHttpNode*>(list)) {
        W93eHttpNode* next = cur->next;
        auto* conn = reinterpret_cast<W93eHttpConn*>(cur->conn);
        if (!conn->active_a && !conn->active_b && !conn->busy) {
            u64* counter = nullptr;
            if (conn->closing) {
                char buf[512]{};
                W93eLogBuf lb{0, "HTTP: dropping connection ID %d (closing)", buf, 512, 0, 0, 0, "Downloader"};
                w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kHttpPath, 1886);
                tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), conn->conn_id);
                w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
                w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
                counter = st->closing;
            } else {
                const i64 idle_ns = st->now_ns - conn->last_active_ns;
                if (idle_ns > st->max_idle_ns) {
                    char buf[512]{}, dur[128]{};
                    W93eLogBuf lb{0, "HTTP: dropping connection ID %d (reuse timeout, idle for %s)",
                                  buf, 512, 0, 0, 0, "Downloader"};
                    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kHttpPath, 1896);
                    tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), conn->conn_id);
                    w93e_fmt_dur_142564df0(&idle_ns, dur, 128);
                    tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), dur);
                    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
                    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
                    counter = st->timed_out;
                }
            }
            if (counter) {
                ++(*counter);
                conn->list_flag = 0;
                cur->prev->next = cur->next;
                cur->next->prev = cur->prev;
                if (_InterlockedExchangeAdd(&conn->refs, -1) == 1) {
                    reinterpret_cast<void (*)(void*, i32)>(conn->vtbl[0])(conn, 1);
                }
                sub_14020B190(cur, kHttpNodeName, -6, 0);
                --list->count;
            }
        }
        cur = next;
    }
}

// 0x1421713F9 (563B)
void** TactEncodingHandlerCreate(void** out, W93eEncSpec* spec, i32* out_err) {
    if (!spec->key_a) {
        if (out_err) *out_err = 2;
        *out = nullptr;
        return out;
    }
    auto* raw = static_cast<u8*>(
        blz_alloc_tagged_14020a0e0(24, 11, kEncPath, W93eFnv1a(kEncPath + 2), 32));
    void** obj = raw ? w93e_enc_alloc_142170a40(raw, spec, &spec->pad08, &spec->pad08[24], spec->cb_a) : nullptr;
    if (obj) {
        reinterpret_cast<void (*)(void*)>(static_cast<void**>(*obj)[1])(obj);
    }
    auto* impl = static_cast<W93eEncImpl*>(obj[2]);
    if (spec->use_pool) {
        impl->use_pool = 1;
        auto* pool_raw = static_cast<u8*>(
            blz_alloc_tagged_14020a0e0(1480, 11, kEncPath, W93eFnv1a(kEncPath + 2), 718));
        W93eEncPoolSlot* arr = nullptr;
        if (pool_raw) {
            *reinterpret_cast<u64*>(pool_raw) = 8;
            arr = reinterpret_cast<W93eEncPoolSlot*>(pool_raw + 8);
            for (u32 i = 0; i < 8; ++i) {
                W93eEncPoolSlot* e = &arr[i];
                std::memset(e, 0, sizeof(W93eEncPoolSlot));
                e->vtbl = g_w93e_enc_vtbl_a;
                tact_lock_init_1404e0d20(e->lock);
                e->vtbl = g_w93e_enc_vtbl_b;
            }
        }
        W93eEncPoolSlot* old = impl->pool;
        impl->pool = arr;
        if (old) {
            auto* hdr_p = reinterpret_cast<u8*>(old) - 8;
            if (*reinterpret_cast<u64*>(hdr_p)) {
                reinterpret_cast<void (*)(void*, i32)>(*reinterpret_cast<void**>(old->vtbl))(old, 3);
            } else {
                tact_op_delete_1404fe310(hdr_p);
            }
        }
        for (u32 i = 0; i < 8; ++i) {
            _InterlockedExchangeAdd(&impl->pool[i].refs, 1);
        }
    }
    if (spec->extra_flag) impl->extra_flag = 1;
    if (spec->aux_a && spec->aux_b) {
        impl->aux_a = spec->aux_a;
        impl->aux_b = spec->aux_b;
    }
    if (spec->pool_cap) impl->pool_cap = spec->pool_cap;
    if (spec->cb_a) impl->cb_a = spec->cb_a;
    if (spec->cb_b) impl->cb_b = spec->cb_b;

    const i32 err = w93e_enc_init_14217a3e0(impl->core, obj, impl->key_ctx, impl->aux_ctx, 0,
                                            impl->aux_a, impl->aux_b);
    if (err) {
        if (out_err) *out_err = err;
        *out = nullptr;
        reinterpret_cast<void (*)(void*)>(static_cast<void**>(*obj)[2])(obj);
    } else {
        *out = obj;
    }
    return out;
}

// 0x140277640 (557B)
bool WowClientAudioThreadStartup(const u8* cfg) {
    g_w93e_aud_flag_a = 0;
    for (u32 i = 0; i < 5; ++i) {
        u8* e = g_w93e_aud_arr + i * 284u;
        *reinterpret_cast<u32*>(e) = i + 1;
        w93e_aud_init_140276550(e);
    }
    w93e_aud_prep_14028da00();
    g_w93e_aud_qword = 0;
    const u8 c1 = w93e_aud_chk1_14029e320();
    const u8 c2 = w93e_aud_chk2_1402a1f80();
    if (!c1 && !c2) return false;
    g_w93e_aud_flag_b = cfg[0];
    g_w93e_aud_dword = 0;
    if (cfg[1]) w93e_aud_opt_140290130();
    for (u32 i = 0; i < 5; ++i) {
        u8* e = g_w93e_aud_arr + i * 284u;
        if (e[4]) w93e_aud_bind_14028d4e0(e, g_w93e_aud_cfg + i * 728u);
    }
    g_w93e_aud_flag_c = 1;
    struct StartArgs { u64 handle; u64 busy; u64 pad; u8 name[32]; u64 stack; } args{};
    args.stack = 0x100000u;
    auto* raw = static_cast<u8*>(
        blz_alloc_tagged_14020a0e0(72, 11, kThreadPath, W93eFnv1a(kThreadPath + 2), 235));
    if (raw) {
        auto* task = reinterpret_cast<W93eThreadTask*>(raw);
        task->vtbl = &g_w93e_thr_vtbl_b;
        std::memcpy(task->name, args.name, 32);
        task->stack = args.stack;
        task->prio = 4;
        task->entry = reinterpret_cast<void*>(&w93e_aud_entry_140277000);
    }
    Adapt_w93e_thr_start_1404e1a10(&args);
    if (tel_ctx_has_cap_140376e60(&g_w93e_aud_thr)) std::abort();
    g_w93e_aud_thr = args.handle;
    args.handle = 0;
    if (tel_ctx_has_cap_140376e60(&args)) std::abort();
    while (args.busy) _mm_pause();
    w93e_aud_fin_140277f90(w93e_aud_mgr_140278590());
    if (g_w93e_aud_flag_b) w93e_aud_wake_140277920(4);
    return true;
}

// 0x141F8AFD0 (550B)
bool BnlCheckoutClientCreateBrowser(u8* client_raw, const u8* cfg_raw) {
    auto* client = reinterpret_cast<W93eChkClient*>(client_raw);
    const auto* cfg = reinterpret_cast<const W93eChkCfg*>(cfg_raw);
    client->cfg_id = cfg->cfg_id;
    W93eChkOpts opts{};
    w93e_chk_opts_141f8a7b0(&opts);
    opts.owner = client->host_iface;
    void* created = nullptr;
    w93e_chk_new_141f8ed50(&created, &opts);
    if (client->browser) {
        reinterpret_cast<void (*)(void*, i32)>(*reinterpret_cast<void**>(*static_cast<void**>(client->browser)))(client->browser, 1);
    }
    client->browser = created;
    bool ok = (created != nullptr);
    if (!ok) {
        char buf[512]{};
        W93eLogBuf lb{0, "failed to create browser.", buf, 512, 0, 4, 0, "BNL_Scene_Checkout"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kChkPath, 72);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    }
    w93e_chk_dtor_a_141f8ab10(opts.part_a);
    w93e_chk_dtor_b_1416a26b0(opts.part_b);
    return ok;
}

// 0x14257BF5F (541B)
u32 BnlThroughputSocketDestroy(u8* net_raw, i64 sock) {
    auto* net = reinterpret_cast<W93eSockNet*>(net_raw);
    tact_mutex_lock_1404e0d10(net->lock);
    W93eRbNode* head = &net->sock_tree;
    W93eRbNode* cur = head->parent;
    W93eRbNode* match = head;
    while (cur) {
        if (static_cast<i64>(cur->key) < sock) cur = cur->right;
        else { match = cur; cur = cur->left; }
    }
    if (match == head || sock < static_cast<i64>(match->key)) {
        tact_mutex_unlock_1404e0d40(net->lock);
        return 6;
    }
    char buf[512]{};
    W93eLogBuf lb{0, "ThroughputSocketNetwork::DestroySocket: destroy socket %d", buf, 512, 0, 0, 0, "Network"};
    w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kSockPath, 353);
    w93e_sock_log_i64_1403dea50(reinterpret_cast<TactLogBuf*>(&lb), sock);
    w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
    w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));

    for (u64 i = 0; i < net->poll_count; ++i) {
        W93eSockPollSet* poll = net->poll_sets[i];
        auto* phead = reinterpret_cast<W93eRbNode*>(&poll->rb_parent);
        W93eRbNode* pn = phead->parent;
        W93eRbNode* pm = phead;
        while (pn) {
            if (static_cast<i64>(pn->key) < sock) pn = pn->right;
            else if (static_cast<i64>(pn->key) > sock) { pm = pn; pn = pn->left; }
            else { pm = pn; break; }
        }
        const u64 before = poll->count;
        u8 dummy[8]{};
        w93e_sock_rb_erase_14257e7c0(&poll->rb_parent, dummy, pm);
        if (before != poll->count) {
            W93eLogBuf lb2{0, "ThroughputSocketPollSet::NotifyWait()", buf, 512, 0, 0, 0, "Network"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb2), kSockPath, 316);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb2));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb2));
            while (poll->waiting) {
                void* pctx = poll->ctx;
                reinterpret_cast<void (*)(void*)>(static_cast<void**>(*static_cast<void**>(pctx))[4])(pctx);
                gx_cond_wait_1404f17d0(poll->cv, net->lock);
            }
        }
    }
    auto* m_bytes = reinterpret_cast<u64*>(match + 1) + 3;
    if (*m_bytes) {
        auto* info = reinterpret_cast<W93eSockTagInfo*>(w93e_sock_tag_14257b280(&net->tag_tree, reinterpret_cast<u64*>(match + 1) + 1));
        info->total_bytes = (info->total_bytes > *m_bytes) ? (info->total_bytes - *m_bytes) : 0;
        m_bytes[0] = 0;
        m_bytes[1] = 0;
    }
    W93eRbNode* troot = &net->tag_tree;
    for (W93eRbNode* tn = troot->left; tn != troot;) {
        w93e_sock_rm_14257d8b0(tn + 1, sock);
        if (tn->right) {
            tn = tn->right;
            while (tn->left) tn = tn->left;
        } else {
            W93eRbNode* p = tn->parent;
            while (tn == p->right) { tn = p; p = p->parent; }
            if (tn->right != p) tn = p;
        }
    }
    w93e_sock_del_14257e600(&net->sock_tree, match);
    const u32 rc = reinterpret_cast<u32 (*)(void*, i64)>(static_cast<void**>(*static_cast<void**>(net->impl))[2])(net->impl, sock);
    tact_mutex_unlock_1404e0d40(net->lock);
    return rc;
}

// 0x1421968B2 (536B)
bool TactVfsManifestInitNode(const W93eVfsReader* r, u64* node, u64 off, const void* path) {
    char buf[512]{};
    if (off >= r->size) {
        W93eLogBuf lb{0, "path offset %d out of range in VFS manifest", buf, 512, 0, 4, 0, "VFSManifestReader"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kVfsPath, 704);
        tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), off);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        return false;
    }
    const u8* hdr = r->buf + r->base_off + off;
    const u32 raw_len = (static_cast<u32>(hdr[0]) << 24) | (static_cast<u32>(hdr[1]) << 16) |
                        (static_cast<u32>(hdr[2]) << 8) | hdr[3];
    const u64 end_off = off + ((raw_len & 0x80000000u) ? (raw_len & 0x7FFFFFFFu) : 4u);
    if (end_off > r->size) {
        W93eLogBuf lb{0, "node end offset out of bounds in VFS manifest", buf, 512, 0, 4, 0, "VFSManifestReader"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kVfsPath, 714);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        return false;
    }
    tact_path_copy_assign_1421ce190(reinterpret_cast<TactPathObj*>(node), reinterpret_cast<const TactPathObj*>(path));
    if (r->flags & 8u) w93e_vfs_reset_1421d29e0(node);
    const u64 depth = r->max_depth + 1;
    auto* arr = reinterpret_cast<u8*>(&node[19]);
    if (depth > 64) {
        arr = static_cast<u8*>(
            blz_alloc_tagged_14020a0e0(depth * 56u, 11, kVfsPath, W93eFnv1a(kVfsPath + 2), 725));
        if (arr) std::memset(arr, 0, depth * 56u);
        if (node[467]) blz_free_14020a400(reinterpret_cast<void*>(node[467]));
        node[467] = reinterpret_cast<std::uintptr_t>(arr);
    }
    node[468] = reinterpret_cast<std::uintptr_t>(arr);
    node[469] = depth;
    node[470] = 1;
    auto* top = reinterpret_cast<u64*>(arr);
    top[0] = off;
    top[1] = end_off;
    u64 key[4]{};
    u8 tmp[40]{};
    std::memcpy(top + 3, w93e_vfs_node_1421d2970(path, tmp, key), 32);
    return true;
}

// 0x142137197 (531B)
u32 TactReadOnlyClientQueryKeyStatus(u64* client, const u8* keys, u8* out, u64 count, i32 mode) {
    if (!count) return 0;
    std::memset(out, 0, count * 24u);
    const u64 ro_ctx = tact_manifest_get_mgr_142170b50(static_cast<u64>(client[30]));
    void* backend = reinterpret_cast<void* (*)(void*)>(reinterpret_cast<void**>(*client)[14])(client);
    auto* ekeys = static_cast<u8*>(
        blz_alloc_tagged_14020a0e0(count * 24u, 11, kRoPath, W93eFnv1a(kRoPath + 2), 124));
    if (ekeys) std::memset(ekeys, 0, count * 24u);
    u32 rc = 0;
    for (u64 i = 0; i < count; ++i) {
        u64 dummy = 0, one = 1;
        rc = tact_manifest_get_ekey_14217a0f0(ro_ctx, reinterpret_cast<const TactKey24*>(keys + i * 24u), &dummy,
                                              reinterpret_cast<TactKey24*>(ekeys + i * 24u), 1, &one);
        auto* outs = reinterpret_cast<W93eKeyStatusOut*>(out);
        if (rc == 5) {
            outs[i].status = 0;
            std::memset(ekeys + i * 24u, 0, 24);
            rc = 0;
        } else if (rc) {
            if (ekeys) blz_free_14020a400(ekeys);
            return rc;
        }
    }
    rc = reinterpret_cast<u32 (*)(void*, u8*, u8*, u64, i32)>(
        static_cast<void**>(*static_cast<void**>(backend))[6])(backend, ekeys, out, count, mode);
    if (!rc) {
        auto* outs = reinterpret_cast<W93eKeyStatusOut*>(out);
        for (u64 i = 0; i < count; ++i) {
            if (ekeys[i * 24u] && !outs[i].status) outs[i].status = 1;
        }
    }
    if (ekeys) blz_free_14020a400(ekeys);
    return rc;
}

// 0x142142EFA (524B)
W93ePatchCfg* TactPatchConfigCopyAssign(W93ePatchCfg* dst, const W93ePatchCfg* src) {
    if (dst == src) return dst;
    std::memcpy(dst->header, src->header, sizeof(dst->header));
    if (src->name) {
        const std::size_t n = std::strlen(src->name) + 1;
        auto* dup = static_cast<char*>(
            blz_alloc_tagged_14020a0e0(n, 11, kPatchPath, W93eFnv1a(kPatchPath + 2), 22));
        if (dst->name) blz_free_14020a400(dst->name);
        dst->name = dup;
        w92_memmove_1404ffe30(dst->name, src->name, n);
    } else {
        if (dst->name) blz_free_14020a400(dst->name);
        dst->name = nullptr;
    }
    if (src->entries) {
        const std::size_t bytes = src->entry_count * 64u;
        auto* dup = static_cast<u8*>(
            blz_alloc_tagged_14020a0e0(bytes, 11, kPatchPath, W93eFnv1a(kPatchPath + 2), 32));
        if (dup) std::memset(dup, 0, bytes);
        if (dst->entries) blz_free_14020a400(dst->entries);
        dst->entries = dup;
        w92_memmove_1404ffe30(dst->entries, src->entries, bytes);
        dst->entry_count = src->entry_count;
    } else {
        if (dst->entries) blz_free_14020a400(dst->entries);
        dst->entries = nullptr;
        dst->entry_count = 0;
    }
    return dst;
}

// 0x14215B0E6 (518B)
u32 TactMultiProcIndexInitFreeSpace(u8* mp_raw) {
    auto* mp = reinterpret_cast<W93eMultiProcIndex*>(mp_raw);
    if (mp->initialized) return 0;
    void** segs = mp->segs;
    const u32 seg_bits = w93e_mp_hdr_142156e30(segs[0], reinterpret_cast<void*>(&w93e_mp_cb1_14215f9f0));
    u32* fst = w93e_mp_tbl_14215a940(mp);
    if (!fst) {
        char buf[512]{};
        W93eLogBuf lb{0, "_GetFreeSpaceTable() failed (_InitFreeSpaceTable) segmentBits: %d",
                      buf, 512, 0, 4, 0, "MultiProcessIndex"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kMpPath, 905);
        w92b_log_u32_alt_1403de810(reinterpret_cast<TactLogBuf*>(&lb), seg_bits);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        return 6;
    }
    if (fst[0] - 1u > 1u) {
        if (w93e_mp_lock_142157c00(mp)) return 6;
        if (fst[0] - 1u > 1u) {
            u32 cnt = 1;
            for (u32 i = 0; i < 16; ++i) {
                cnt += w93e_mp_cnt_142156e90(segs[i], reinterpret_cast<void*>(&w93e_mp_cb2_14215f900), 1);
            }
            auto** ptrs = static_cast<u8**>(
                blz_alloc_tagged_14020a0e0(cnt * 8u, 11, kMpPath, W93eFnv1a(kMpPath + 2), 927));
            auto* data = static_cast<u8*>(
                blz_alloc_tagged_14020a0e0(cnt * 9u, 11, kMpPath, W93eFnv1a(kMpPath + 2), 928));
            for (u32 i = 0; i < cnt; ++i) ptrs[i] = data + static_cast<std::size_t>(i) * 9u;
            struct WalkCtx { u8* p; u32 idx; } wctx{data, 0};
            for (u32 i = 0; i < 16; ++i) {
                w93e_mp_walk_142157000(segs[i], reinterpret_cast<void*>(&w93e_mp_cb3_14215ed70),
                                       reinterpret_cast<void*>(&w93e_mp_cb4_14215d270), &wctx, 1);
            }
            u8* tail = data + static_cast<std::size_t>(wctx.idx) * 9u;
            u64 end_off = w93e_mp_hdr_142156e30(segs[0], reinterpret_cast<void*>(&w93e_mp_cb5_14215f8f0));
            for (i32 b = 4; b >= 0; --b) {
                tail[b] = static_cast<u8>(end_off & 0xFFu);
                end_off >>= 8;
            }
            const u32 inv = 0xFFFFFFFFu;
            std::memcpy(tail + 5, &inv, sizeof(inv));
            void* tbl = w93e_mp_fst_new_1421654f0(seg_bits, ptrs, wctx.idx + 1);
            reinterpret_cast<void (*)(void*, void*)>(static_cast<void**>(*static_cast<void**>(tbl))[1])(tbl, fst);
            reinterpret_cast<void (*)(void*, i32)>(static_cast<void**>(*static_cast<void**>(tbl))[0])(tbl, 1);
            blz_free_14020a400(ptrs);
            blz_free_14020a400(data);
        }
        if (mp->lock_depth-- == 1) mp->lock_owner = 0;
        w93e_mp_unlock_142293eb0(mp->cv);
    }
    return 0;
}

// 0x142562F80 (511B)
void BnlHttpConnectionOnConnect(u8* conn_raw, u32 err) {
    auto* conn = reinterpret_cast<W93eHttpConn*>(conn_raw);
    auto* ctrl = W93eSharedLock(conn->fetcher_ctrl);
    void* fetcher = conn->fetcher;
    if (!ctrl || !fetcher) {
        char buf[512]{};
        W93eLogBuf lb{0, "HTTP: connect callback after fetcher shutting (%s)", buf, 512, 0, 3, 0, "Downloader"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kHttpPath, 416);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), w92_net_err_str_14256ee30(err));
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        W93eSharedRelease(ctrl);
        return;
    }
    if (err) {
        char buf[512]{};
        W93eLogBuf lb{0, "HTTP: connection failed for host %s: %s", buf, 512, 0, 4, 0, "Downloader"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kHttpPath, 404);
        w93e_log_addr_142571ec0(reinterpret_cast<TactLogBuf*>(&lb), conn->addr);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), w92_net_err_str_14256ee30(err));
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
        w93e_http_err_cleanup_142563180(conn, err);
    } else {
        conn->last_active_ns = w92_perf_to_ms_1404e52f0(w92_query_perf_counter_1404e5380());
        w93e_http_post_142565960(fetcher);
    }
    W93eSharedRelease(ctrl);
}

// 0x142559C64 (508B)
void BnlDownloadServerSetAddAddresses(u8* srv_raw, const W93eAddrList* addrs, u8 is_proxy) {
    auto* srv = reinterpret_cast<W93eDlServer*>(srv_raw);
    auto* head = reinterpret_cast<W93eDlAddrNode*>(&srv->addr_prev);
    for (W93eDlAddrNode* n = head->next; n != head; n = n->next) n->active = 0;

    for (u64 i = 0; i < addrs->count; ++i) {
        const u8* a = addrs->data + i * 28u;
        bool exists = false;
        for (W93eDlAddrNode* n = head->next; n != head; n = n->next) {
            if (w93e_dl_addr_eq_142571450(n->addr, a)) { exists = true; break; }
        }
        if (exists) continue;
        auto* n = static_cast<W93eDlAddrNode*>(
            sub_14020B0A0(sizeof(W93eDlAddrNode), 11, kDlHostName, W93eFnv1a(kDlHostName), -6, 0));
        if (n) {
            n->owner = srv;
            std::memcpy(n->addr, a, 28);
            n->created_ns = static_cast<u64>(w92_perf_to_ms_1404e52f0(w92_query_perf_counter_1404e5380()));
            n->list_a_prev = reinterpret_cast<W93eDlAddrNode*>(&n->list_a_prev);
            n->list_a_next = reinterpret_cast<W93eDlAddrNode*>(&n->list_a_prev);
            n->list_b_prev = reinterpret_cast<W93eDlAddrNode*>(&n->list_b_prev);
            n->list_b_next = reinterpret_cast<W93eDlAddrNode*>(&n->list_b_prev);
            n->active = 0;
            n->seq_id = _InterlockedIncrement64(&g_w93e_dl_addr_seq);
        }
        n->prev = head->prev;
        n->next = head;
        head->prev->next = n;
        head->prev = n;
        ++srv->addr_count;

        char buf[512]{};
        W93eLogBuf lb{0, "adding %snetwork address %s for server %s", buf, 512, 0, 2, 0, "Downloader"};
        w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kDlPath, 269);
        tact_log_str_1403ddda0(reinterpret_cast<TactLogBuf*>(&lb), is_proxy ? "proxy " : w61d_buf);
        w93e_log_addr_142571ec0(reinterpret_cast<TactLogBuf*>(&lb), a);
        w92_log_fmt_url_1425879d0(reinterpret_cast<TactLogBuf*>(&lb), srv->url);
        w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
        w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
    }
    const u32 max_active = srv->max_active;
    u32 idx = 0;
    for (W93eDlAddrNode* n = head->prev; n != head && idx < max_active; n = n->prev, ++idx) {
        n->active = 1;
    }
}

// 0x1421B512B (504B)
u32 TactEncodedFileDecodeLoop(W93eEncFile* f, u8 flag) {
    auto* dec = reinterpret_cast<W93eDecState*>(f->decoder);
    if (dec->done) return 0;
    const bool no_ekey = (f->flags & 8u) != 0;
    dec->started = 1;
    if (f->enc_size) {
        u8 zero_key[24]{};
        tact_dec_set_ekey_142191710(f->decoder,
                                    reinterpret_cast<const TactKey16*>(no_ekey ? zero_key : f->ekey),
                                    f->enc_size, f->expected_size);
    }
    u64 off = 0, dummy = 0;
    tact_dec_get_pos_142191a40(f->decoder, &off, &dummy);
    u32 rc = 0;
    for (;;) {
        auto** vt = *reinterpret_cast<void***>(f->raw_stream);
        const u64 pos = reinterpret_cast<u64 (*)(void*)>(vt[11])(f->raw_stream);
        if (pos != off + f->raw_len) {
            rc = reinterpret_cast<u32 (*)(void*, u64*, u64)>(vt[12])(f->raw_stream, &off, 0);
            if (rc) return rc;
            f->raw_len = 0;
        }
        rc = w93e_dec_read_raw_1421b3700(f, 0xFFFFFFFFFFFFFFFFULL, flag);
        if (rc) return rc;
        u64 consumed = f->raw_len, rep = 0;
        rc = tact_dec_process_142191130(f->decoder, f->raw_buf, &consumed, 0, &rep, no_ekey ? 0 : 2);
        if (rc) {
            if (rc == 16) {
                u64 tmp = 0;
                tact_dec_get_err_span_142191a60(f->decoder, &rep, &tmp);
                w93e_dec_repair_1421b3d50(f, rep, f->raw_len);
            }
            return rc;
        }
        off += consumed;
        w92_memmove_1404ffe30(f->raw_buf, f->raw_buf + consumed, f->raw_len - consumed);
        f->raw_len -= consumed;
        if (dec->done) {
            f->decoded_size = w93e_dec_hash_142191f60(f->decoder);
            const i64 sz = w93e_dec_size_1421917f0(f->decoder);
            if (sz == -1 || static_cast<u64>(sz) == f->expected_size) return 0;
            char buf[512]{};
            W93eLogBuf lb{0, "file size mismatch for file %s (expected %d, actual %d)",
                          buf, 512, 0, 4, 0, "EncodedFile"};
            w57b_LogBegin(reinterpret_cast<TactLogBuf*>(&lb), kEncFilePath, 436);
            w93e_log_ekey_1421ceaa0(reinterpret_cast<TactLogBuf*>(&lb), f->ekey);
            tact_log_i64_1403ddeb0(reinterpret_cast<TactLogBuf*>(&lb), f->expected_size);
            w93e_sock_log_i64_1403dea50(reinterpret_cast<TactLogBuf*>(&lb), sz);
            w57b_LogEnd(reinterpret_cast<TactLogBuf*>(&lb));
            w57b_LogFlush(reinterpret_cast<TactLogBuf*>(&lb));
            return 17;
        }
        if (!consumed) return 6;
    }
}

// 0x1403A70D0 (501B)
void** TelemetryCreateFlowRuleShared(void** out, i32 type, float rate, u32 arg) {
    if (rate < 0.0f || rate > 1.0f) {
        if (telemetry_log_level_140372970() && telemetry_log_level_140372970() <= 4) {
            telemetry_log_msg_1404ea0c0("Telemetry", 4, kFlowPath, 34, "FlowControl: Rate %f is out of range", rate);
        }
        out[0] = nullptr; out[1] = nullptr;
        return out;
    }
    if (type != 0 && type != 1) {
        if (telemetry_log_level_140372970() && telemetry_log_level_140372970() <= 4) {
            telemetry_log_msg_1404ea0c0("Telemetry", 4, kFlowPath, 48, "FlowControl: Invalid type %d", type);
        }
        out[0] = nullptr; out[1] = nullptr;
        return out;
    }
    auto* raw = static_cast<u8*>(
        blz_alloc_tagged_14020a0e0(40, 11, kSharedPtrPath, W93eFnv1a(kSharedPtrPath + 2), 920));
    if (raw) {
        auto* ctrl = reinterpret_cast<W93eSharedCtrl*>(raw);
        ctrl->vtbl = static_cast<const W93eSharedVtbl*>(g_w93e_flow_vtbl);
        ctrl->strong = 1;
        ctrl->weak = 1;
        if (type == 0) w93e_flow_ctor_a_1403aabd0();
        else w93e_flow_ctor_b_1403aab70(raw + 16, arg);
    }
    out[0] = raw ? (raw + 16) : nullptr;
    out[1] = raw;
    return out;
}

// 0x14256CB70 (493B)
u32 BnlCreateWindowsProxyService(void** out) {
    void* inner = blz_alloc_tagged_14020a0e0(1, 9, kProxyPath, W93eFnv1a(kProxyPath + 2), 33);
    auto* svc = static_cast<void**>(
        blz_alloc_tagged_14020a0e0(32, 9, kProxyPath, W93eFnv1a(kProxyPath + 2), 35));
    if (svc) {
        svc[0] = g_w93e_proxy_vtbl;
        svc[1] = nullptr;
        svc[2] = nullptr;
        svc[3] = inner;
        inner = nullptr;
    }
    auto* ctrl = static_cast<W93eSharedCtrl*>(
        blz_alloc_tagged_14020a0e0(24, 11, kSharedPtrPath, W93eFnv1a(kSharedPtrPath + 2), 599));
    if (ctrl) {
        ctrl->vtbl = static_cast<const W93eSharedVtbl*>(g_w93e_proxy_ctrl_vtbl);
        ctrl->strong = 1;
        ctrl->weak = 1;
        *reinterpret_cast<void**>(reinterpret_cast<u8*>(ctrl) + 16) = svc;
    }
    if (svc) {
        if (ctrl) _InterlockedExchangeAdd(&ctrl->weak, 1);
        auto* old_w = static_cast<W93eSharedCtrl*>(svc[2]);
        svc[1] = svc;
        svc[2] = ctrl;
        if (old_w && _InterlockedExchangeAdd(&old_w->weak, -1) == 1) old_w->vtbl->dealloc(old_w);
    }
    auto* old = static_cast<W93eSharedCtrl*>(out[1]);
    out[0] = svc;
    out[1] = ctrl;
    W93eSharedRelease(old);
    if (inner) blz_free_sized_14020a260(inner, 1);
    return 0;
}

// 0x140381600 (491B)
void* TelemetryTakeMessagesToSend(W93eMsgProc* proc, void* out) {
    u64 batch[5]{};
    const auto* cfg = reinterpret_cast<const W93eMsgCfg*>(proc->cfg);
    auto* mq = reinterpret_cast<W93eMsgQueue*>(proc->queue);
    u64 lim = cfg->batch_lim;
    const u64 cur = mq->count;
    if (!w93e_msg_flag_a_14037cb30(proc->state_a) && !telemetry_flag_get_14037bf60(proc->state_a) && cur < lim) {
        if (lim > 1 && cur > (cfg->cap >> 1) + 1) lim *= 2;
        void* clock = cfg->clock;
        u8 tmp = 0;
        const u64* now = reinterpret_cast<const u64* (*)(void*, u8*)>(
            static_cast<void**>(*static_cast<void**>(clock))[1])(clock, &tmp);
        u64 pair[2]{cfg->timeout_ns, *now};
        w93e_msg_pop_to_14037f280(proc->queue, batch, lim, pair);
        w93e_msg_stat_14037d100(proc->state_b, mq->count);
        if (batch[4] && telemetry_log_level_140372970() && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404ea0c0("Telemetry", 1, kMsgProcPath, 86,
                                        "TakeTimedoutMessages: %zu messages were taken to be sent.", batch[4]);
        }
    } else {
        if (lim > 1 && cur > (cfg->cap >> 1) + 1) lim *= 2;
        w93e_msg_pop_140381930(proc->queue, batch, lim);
        w93e_msg_stat_14037d100(proc->state_b, mq->count);
        if (batch[4] && telemetry_log_level_140372970() && telemetry_log_level_140372970() <= 1) {
            telemetry_log_msg_1404ea0c0("Telemetry", 1, kMsgProcPath, 107,
                                        "TakeMessagesToSend: %zu messages were taken to be sent.", batch[4]);
        }
    }
    w93e_msg_move_14037fe90(out, batch);
    w93e_msg_dtor_1403823b0(batch, batch[0]);
    return out;
}

// 0x1405B5440 (478B)
void CasFileHotfixEnqueue(u8* req_raw) {
    auto* req = reinterpret_cast<W93eHotfixReq*>(req_raw);
    if (!g_w93e_hf_started && !_InterlockedCompareExchange8(reinterpret_cast<volatile char*>(&g_w93e_hf_started), 1, 0)) {
        struct StartArgs { u64 handle; u64 busy; u64 pad; u8 name[32]; u64 stack; i32 prio; } args{};
        args.stack = 0x100000u;
        args.prio = 4;
        auto* raw = static_cast<u8*>(
            blz_alloc_tagged_14020a0e0(72, 11, kThreadPath, W93eFnv1a(kThreadPath + 2), 235));
        if (raw) {
            auto* task = reinterpret_cast<W93eThreadTask*>(raw);
            task->vtbl = &g_w93e_thr_vtbl_b;
            std::memcpy(task->name, args.name, 32);
            task->stack = args.stack;
            task->prio = 4;
            task->entry = reinterpret_cast<void*>(&w93e_hf_proc_1405b1750);
        }
        Adapt_w93e_thr_start_1404e1a10(&args);
        if (tel_ctx_has_cap_140376e60(&g_w93e_hf_thr)) std::abort();
        g_w93e_hf_thr = args.handle;
        args.handle = 0;
        if (tel_ctx_has_cap_140376e60(&args)) std::abort();
        while (args.busy) _mm_pause();
    }
    tact_mutex_lock_1404e0d10(&g_w93e_hf_lock);
    if (g_w93e_hf_head) {
        auto* tail = reinterpret_cast<W93eHotfixReq*>(g_w93e_hf_head);
        while (tail->next) tail = tail->next;
        tail->next = req;
    } else {
        _InterlockedExchange64(reinterpret_cast<volatile long long*>(&g_w93e_hf_head),
                               reinterpret_cast<long long>(req));
    }
    req->state = 2;
    tact_mutex_unlock_1404e0d40(&g_w93e_hf_lock);
    w93e_cv_signal_1404f2370(&g_w93e_hf_cv);
}
