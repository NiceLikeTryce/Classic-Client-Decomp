#include "wow/data.h"

#include <cerrno>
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

struct TactLogBuf;
struct PbSmallStr;
struct TactBufferView;
struct TactDownloadSinkState;
struct TactVfsEntryInfo;
struct TactVfsSpanOut;
struct TactVfsSpan;

static constexpr u32 W94lFnv1a(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p; ++p) h = (h ^ static_cast<u8>(*p)) * 16777619u;
    return h;
}

static constexpr const char* kW94lDirHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DirectoryHandler.cpp";
static constexpr const char* kW94lKeyMapPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\KeyMappingTable.cpp";
static constexpr const char* kW94lVfsFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\VFSFile.cpp";
static constexpr const char* kW94lDlSinkPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadSinkUtil.cpp";
static constexpr const char* kW94lFreeListPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_common\\2.0.1\\include\\dist\\FreeList.h";
static constexpr const char* kW94lFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\File.cpp";
static constexpr const char* kW94lDecFramePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderFrame.cpp";
static constexpr const char* kW94lThrottlePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetworkImpl.cpp";
static constexpr const char* kW94lCompHandlerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\CompletionHandler.cpp";
static constexpr const char* kW94lRoClientPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_client\\1.18.1.18\\source\\ReadOnlyClientHandler.cpp";
static constexpr const char* kW94lPatchManPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\ClientPatchManifest.cpp";
static constexpr const char* kW94lHttpFetchPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";

struct W94lLogBuf {
    u64 f0;
    const char* fmt;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    u32 pad;
    const char* tag;
};

struct W94lSmallStr {
    char* ptr;
    u64 len;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(offsetof(W94lSmallStr, inline_buf) == 24, "W94lSmallStr::inline_buf");

struct W94lRefObj {
    void** vtbl;
    volatile long ref_strong;
    volatile long ref_weak;
};

struct W94lSpanQuery {
    u8 flags;
    u8 pad01[31];
    u64 write_off;
    u64 write_len;
    u64 total_size;
    u64 has_data;
    u8 pad40[8];
    u32 open_flags;
};
static_assert(offsetof(W94lSpanQuery, write_off) == 32, "W94lSpanQuery::write_off");
static_assert(offsetof(W94lSpanQuery, total_size) == 48, "W94lSpanQuery::total_size");
static_assert(offsetof(W94lSpanQuery, open_flags) == 72, "W94lSpanQuery::open_flags");

struct W94lSpanRange {
    u64 end_off;
    u64 len;
};

struct W94lDirResult {
    u32 status;
    u32 pad04;
    u64 f8;
    u64 f10;
    u32 f18;
    u8 f1C;
    u8 pad1D[3];
};
static_assert(sizeof(W94lDirResult) == 32, "W94lDirResult size");

struct W94lDirHandler {
    u8 pad00[24];
    u64 root_len;
};
static_assert(offsetof(W94lDirHandler, root_len) == 24, "W94lDirHandler::root_len");

struct W94lKeyMapHdr {
    u16 revision;
    u8 bucket;
    u8 flags;
    u8 size_bytes;
    u8 offset_bytes;
    u8 key_size;
};

struct W94lKeyMapSection {
    u32 byte_size;
    u32 hash;
};

struct W94lKeyMapTable {
    u32 expected_bucket;
    u8 pad04[80];
    u32 file_size;
    u8 pad58[8];
    u32* file_data;
    W94lKeyMapSection* table_hdr;
    W94lKeyMapHdr* hdr;
    u8* entries;
    char* blocks;
    u32 entry_count;
    u32 block_count;
};
static_assert(offsetof(W94lKeyMapTable, file_size) == 84, "W94lKeyMapTable::file_size");
static_assert(offsetof(W94lKeyMapTable, file_data) == 96, "W94lKeyMapTable::file_data");
static_assert(offsetof(W94lKeyMapTable, table_hdr) == 104, "W94lKeyMapTable::table_hdr");
static_assert(offsetof(W94lKeyMapTable, hdr) == 112, "W94lKeyMapTable::hdr");
static_assert(offsetof(W94lKeyMapTable, entries) == 120, "W94lKeyMapTable::entries");
static_assert(offsetof(W94lKeyMapTable, blocks) == 128, "W94lKeyMapTable::blocks");
static_assert(offsetof(W94lKeyMapTable, entry_count) == 136, "W94lKeyMapTable::entry_count");
static_assert(offsetof(W94lKeyMapTable, block_count) == 140, "W94lKeyMapTable::block_count");

struct W94lVfsSpan {
    u64 logical_off;
    u64 ekey_off;
    u64 decoded_size;
    u64 encoded_size;
    u64 flags;
};
static_assert(sizeof(W94lVfsSpan) == 40, "W94lVfsSpan size");

struct W94lVfsParent {
    u8 pad00[128];
    void* manifest;
};
static_assert(offsetof(W94lVfsParent, manifest) == 128, "W94lVfsParent::manifest");

struct W94lVfsFile {
    u8 pad00[16];
    W94lVfsParent* parent;
    u64 entry_off;
    u8 pad20[280];
    u32 status;
    u32 pad13C;
    u64 span_count;
    W94lVfsSpan inline_spans[2];
    W94lVfsSpan* heap_spans;
    W94lVfsSpan* spans;
    u64 pad1A8[2];
    u64 total_size;
};
static_assert(offsetof(W94lVfsFile, entry_off) == 24, "W94lVfsFile::entry_off");
static_assert(offsetof(W94lVfsFile, status) == 312, "W94lVfsFile::status");
static_assert(offsetof(W94lVfsFile, span_count) == 320, "W94lVfsFile::span_count");
static_assert(offsetof(W94lVfsFile, inline_spans) == 328, "W94lVfsFile::inline_spans");
static_assert(offsetof(W94lVfsFile, heap_spans) == 408, "W94lVfsFile::heap_spans");
static_assert(offsetof(W94lVfsFile, spans) == 416, "W94lVfsFile::spans");
static_assert(offsetof(W94lVfsFile, total_size) == 440, "W94lVfsFile::total_size");

struct W94lVfsEntryInfo {
    u32 state;
    u32 pad04;
    u64 span_count;
};

struct W94lVfsRawSpan {
    u32 ekey_off;
    u32 decoded_size;
    u64 encoded_size;
};

struct W94lBufVec {
    u8* data;
    u64 size;
};

struct W94lDlSink {
    u8 pad00[288];
    u64 base_off;
    u8 pad128[24];
    u64 received;
    u64 pad148;
    W94lBufVec buf;
    u64 pad150;
    u64 limit;
};
static_assert(offsetof(W94lDlSink, base_off) == 288, "W94lDlSink::base_off");
static_assert(offsetof(W94lDlSink, received) == 320, "W94lDlSink::received");
static_assert(offsetof(W94lDlSink, buf) == 336, "W94lDlSink::buf");
static_assert(offsetof(W94lDlSink, limit) == 360, "W94lDlSink::limit");

struct W94lDlChunk {
    const void* data;
    u64 size;
    u64 offset;
};

struct W94lDirEntryBuf {
    u32 words[65];
};
static_assert(sizeof(W94lDirEntryBuf) == 260, "W94lDirEntryBuf size");

struct W94lDirIterNode {
    void* vtbl_or_next;
    volatile long ref_count;
    u32 pad0C;
    u8 lock_buf[8];
    void* fs;
    void* handle;
    W94lDirEntryBuf entry;
    u8 done;
    u8 pad129[3];
    u32 err;
    void* pool_owner;
};
static_assert(offsetof(W94lDirIterNode, lock_buf) == 16, "W94lDirIterNode::lock_buf");
static_assert(offsetof(W94lDirIterNode, fs) == 24, "W94lDirIterNode::fs");
static_assert(offsetof(W94lDirIterNode, handle) == 32, "W94lDirIterNode::handle");
static_assert(offsetof(W94lDirIterNode, entry) == 40, "W94lDirIterNode::entry");
static_assert(offsetof(W94lDirIterNode, done) == 300, "W94lDirIterNode::done");
static_assert(offsetof(W94lDirIterNode, err) == 304, "W94lDirIterNode::err");
static_assert(offsetof(W94lDirIterNode, pool_owner) == 312, "W94lDirIterNode::pool_owner");

struct W94lDirIterPoolBlock {
    W94lDirIterNode nodes[4];
    W94lDirIterPoolBlock* next_block;
    i32 active_count;
    u32 pad50C;
};
static_assert(offsetof(W94lDirIterPoolBlock, next_block) == 1280, "W94lDirIterPoolBlock::next_block");
static_assert(offsetof(W94lDirIterPoolBlock, active_count) == 1288, "W94lDirIterPoolBlock::active_count");
static_assert(sizeof(W94lDirIterPoolBlock) == 1296, "W94lDirIterPoolBlock size");

struct W94lFrameEntry {
    u32 encoded_size;
    u32 decoded_size;
    u32 pad[6];
};
static_assert(sizeof(W94lFrameEntry) == 32, "W94lFrameEntry size");

struct W94lDecoderFrame {
    W94lFrameEntry* entries;
    u64 count;
    u64 pad10;
    u64 total_decoded;
};
static_assert(offsetof(W94lDecoderFrame, total_decoded) == 24, "W94lDecoderFrame::total_decoded");

struct W94lThrottleState {
    u64 rate_bps;
    u64 last_time_us;
    u64 tokens;
    u64 max_tokens;
};

struct W94lCompletionItem {
    u32 id;
    u32 code;
    u8 payload[32];
    u64 p0;
    u64 p1;
    u64 p2;
    u64 p3;
    u64* self_ptr;
    u64 p5;
    u64 p6;
    volatile i64 atomic_handle;
    u64 tail;
};
static_assert(offsetof(W94lCompletionItem, self_ptr) == 72, "W94lCompletionItem::self_ptr");
static_assert(offsetof(W94lCompletionItem, atomic_handle) == 96, "W94lCompletionItem::atomic_handle");
static_assert(sizeof(W94lCompletionItem) == 112, "W94lCompletionItem size");

struct W94lCompletionQueue {
    u64 count;
    u64 capacity;
    W94lCompletionItem* items;
};

struct W94lRoClientStorageCfg {
    const char* root_path;
    u8 flag_a;
    u8 pad09[3];
    i32 val_256a;
    i32 val_256b;
    u16 zero16;
    u8 pad16[2];
    u64 one64;
    u64 vec[2];
    W94lSmallStr s1;
    W94lSmallStr s2;
};

struct W94lRoClient {
    u8 pad00[24];
    void* logger;
    W94lSmallStr storage_dir;
    void* storage_handler;
};
static_assert(offsetof(W94lRoClient, logger) == 24, "W94lRoClient::logger");
static_assert(offsetof(W94lRoClient, storage_dir) == 32, "W94lRoClient::storage_dir");
static_assert(offsetof(W94lRoClient, storage_handler) == 72, "W94lRoClient::storage_handler");

struct W94lPatchManMeta {
    u8 pad00[136];
    u64 buf_size;
};
static_assert(offsetof(W94lPatchManMeta, buf_size) == 136, "W94lPatchManMeta::buf_size");

struct W94lPatchManifest {
    u64 f0;
    u8* buf;
    u8* p10;
    u8* p18;
    u8 pad20[32];
    W94lPatchManMeta* meta;
    u8* p48;
    u8* p50;
};
static_assert(offsetof(W94lPatchManifest, meta) == 64, "W94lPatchManifest::meta");
static_assert(sizeof(W94lPatchManifest) == 88, "W94lPatchManifest size");

struct W94lSockAddr {
    u8 pad00[16];
    u8 addr[28];
};

struct W94lResolveList {
    u64 pad00;
    W94lSockAddr* first;
    u64 count;
};

struct W94lHttpReq {
    u8 pad00[48];
    void* owner;
    W94lRefObj* owner_ctrl;
    u8 pad40[8];
    u8 addr[28];
    u8 pad64[4];
    u8 url[8];
    u8 pad70[297];
    u8 cancelled;
};
static_assert(offsetof(W94lHttpReq, owner) == 48, "W94lHttpReq::owner");
static_assert(offsetof(W94lHttpReq, owner_ctrl) == 56, "W94lHttpReq::owner_ctrl");
static_assert(offsetof(W94lHttpReq, addr) == 72, "W94lHttpReq::addr");
static_assert(offsetof(W94lHttpReq, url) == 104, "W94lHttpReq::url");
static_assert(offsetof(W94lHttpReq, cancelled) == 409, "W94lHttpReq::cancelled");

// ---- Extern declarations (REAL_VA = IDA_VA + 0xC00) ----
extern void* at_smem_alloc(size_t sz, u32 tag, const char* file, u32 hash, int line) noexcept; // 0x14020ACE0
extern void blz_free_14020a400(void* p); // 0x14020A400
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void tact_op_delete_1404fe310(void* p); // 0x1404FEF10
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void w93_memset_140500610(void* dst, i32 val, std::size_t n); // 0x140500610
extern u32 w92b_get_pid_140212060(); // 0x140212060
extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void tact_log_u32_1403ddbc0(TactLogBuf* buf, std::uint32_t v); // 0x1403DE7C0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void w92b_log_u32_alt_1403de810(TactLogBuf* buf, u32 v); // 0x1403DE810
extern i32 w92b_file_open_1403ddbb0(const char* path, i64 flags, i64 mode); // 0x1403DDBB0
extern void w94h_lru_mkdirs_1403dd760(void* s); // 0x1403DD760
extern i32 w94l_trunc_1403dd410(i32 fd, i64 size); // 0x1403DD410
extern void w92b_file_close_140548c60(i32 fd); // 0x140548C60
extern i32 w94l_exists_1403dd2d0(const char* path, u64 z); // 0x1403DD2D0
extern std::int32_t tact_file_rename_1403dd4d0(const char* old_p, const char* new_p); // 0x1403DE0D0
extern void w92b_file_remove_1403de640(const char* path); // 0x1403DE640
extern i32 w94l_dir_write_span_142185140(i32 fd, const W94lSpanRange* span, const void* q); // 0x142185140
extern void w94l_crc32_1405c17b0(const void* data, u64 len, u32* a, u32* b); // 0x1405C17B0
extern u32 w94l_jenkins_1405c1d30(const void* data, u64 len); // 0x1405C1D30
extern void tact_manifest_get_info_142195020(void* manifest, TactVfsEntryInfo* out, std::uint64_t off); // 0x142195C20
extern void tact_vfs_free_spans_14217e3d0(TactVfsSpan** slot, TactVfsSpan* ptr); // 0x14217EFD0
extern void tact_manifest_read_span_1421956d0(void* manifest, TactVfsSpanOut* out, std::uint64_t off, std::uint64_t idx); // 0x1421962D0
extern bool tact_download_sink_on_progress(TactDownloadSinkState* sink, void* ctx); // 0x1421C1090
extern void tact_buffer_reserve_141f6bb00(TactBufferView* buf, std::uint64_t new_size); // 0x141F6C700
extern u8 w94f_dir_join_14258b7d0(void* dir_ctx, char* out, void* rel); // 0x14258B7D0
extern void* w94l_dir_open_1403ddd00(const char* path); // 0x1403DDD00
extern W94lDirEntryBuf* w94l_dir_next_1403ddfa0(void* handle); // 0x1403DDFA0
extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void tact_lock_init_1404e0d20(void* lock); // 0x1404E1920
extern void w94l_comp_reset_142168190(volatile i64* slot); // 0x142168190
extern void* w94l_tact_global_142170100(); // 0x142170100
extern void* tact_streaming_get_142132000(void* mgr); // 0x142132C00
extern void w92c_str_assign_cstr_140296350(void* dst, const char* s); // 0x140296350
extern void pb_str_reserve_1401feb10(PbSmallStr* s, std::uint64_t cap); // 0x1401FF710
extern void w94l_http_fail_142564890(W94lHttpReq* req, u32 err); // 0x142564890
extern void w94l_http_requeue_142568ab0(void* owner, W94lHttpReq* req, u32 err); // 0x142568AB0
extern const char* w92_net_err_str_14256ee30(u32 err); // 0x14256EE30
extern void* w92_log_fmt_url_1425879d0(void* log, void* url); // 0x1425879D0
extern void w94l_resolve_clear_14255d620(W94lResolveList* list); // 0x14255D620

static volatile i64 g_w94l_bg_seq = 0;
static u16 g_w94l_pool_lock = 0;
static W94lDirIterPoolBlock* g_w94l_pool_head = nullptr;
static W94lDirIterNode* g_w94l_free_head = nullptr;
static void* g_w94l_dir_vtbl = nullptr;
static const u8 g_w94l_ro_cfg_vec[16] = {};

static void W94lReleaseRef(W94lRefObj* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->ref_strong, -1) == 1) {
        using Fn = void (*)(W94lRefObj*);
        reinterpret_cast<Fn>(ctrl->vtbl[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->ref_weak, -1) == 1) {
            reinterpret_cast<Fn>(ctrl->vtbl[3])(ctrl);
        }
    }
}

// 0x142183DB0 (339B)
W94lDirResult* TactDirectoryHandlerAllocAndWrite(
    W94lDirHandler* self, W94lDirResult* out, const W94lSpanQuery* query, const char* target_path) {
    u64 total = query->total_size;
    char log_storage[520];
    if (total > 0xFFFFFFFFull) {
        W94lLogBuf log = {0, "span too large in QA_ALLOC_KEY query", log_storage, 512, 0, 4, 0, "DirectoryHandler"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lDirHandlerPath, 127);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        out->status = 2; out->f8 = 0; out->f10 = 0; out->f18 = 0; out->f1C = 0;
        return out;
    }
    if ((query->flags & 2u) != 0) {
        u64 off = query->write_off;
        u64 len = query->write_len;
        if (off > total || len > total || off + len > total) {
            W94lLogBuf log = {0, "invalid write span in QA_ALLOC_KEY|QA_WRITE_DATA query", log_storage, 512, 0, 4, 0, "DirectoryHandler"};
            auto* lb = reinterpret_cast<TactLogBuf*>(&log);
            w57b_LogBegin(lb, kW94lDirHandlerPath, 133);
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
            out->status = 2; out->f8 = 0; out->f10 = 0; out->f18 = 0; out->f1C = 0;
            return out;
        }
    }
    char temp_path[272];
    char dir_path[272];
    W94lLogBuf path_buf = {0, "%s.%d.%d", temp_path, 261, 0, 0, 0, nullptr};
    auto* pb = reinterpret_cast<TactLogBuf*>(&path_buf);
    tact_log_str_1403ddda0(pb, target_path);
    tact_log_u32_1403ddbc0(pb, w92b_get_pid_140212060());
    tact_log_i64_1403ddeb0(pb, static_cast<u64>(_InterlockedIncrement64(&g_w94l_bg_seq)));
    w57b_LogFlush(pb);

    u32 open_flags = ((query->open_flags & 0x10u) << 6) | 0x8101u;
    i32 fd = w92b_file_open_1403ddbb0(temp_path, open_flags, 384u);
    if (fd == -1) {
        u64 base_len = self->root_len + 1;
        w93_memset_140500610(dir_path, 0, 261);
        w92_memmove_1404ffe30(dir_path, temp_path, static_cast<std::size_t>(base_len));
        const char* src = temp_path + base_len;
        char* dst = dir_path + base_len;
        while (*src) {
            if (*src == '/') w94h_lru_mkdirs_1403dd760(dir_path);
            *dst++ = *src++;
        }
        fd = w92b_file_open_1403ddbb0(temp_path, open_flags, 384u);
        if (fd == -1) {
            u32 err = static_cast<u32>(errno);
            W94lLogBuf log = {0, "error creating file '%s': %s [%d]", log_storage, 512, 0, 4, 0, "DirectoryHandler"};
            auto* lb = reinterpret_cast<TactLogBuf*>(&log);
            w57b_LogBegin(lb, kW94lDirHandlerPath, 160);
            tact_log_str_1403ddda0(lb, temp_path);
            tact_log_str_1403ddda0(lb, std::strerror(static_cast<i32>(err)));
            tact_log_u32_1403ddbc0(lb, err);
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
            out->status = (err != 28u) + 14u; out->f8 = 0; out->f10 = 0; out->f18 = 0; out->f1C = 0;
            return out;
        }
    }
    if (w94l_trunc_1403dd410(fd, static_cast<i64>(total)) == -1) {
        u32 err = static_cast<u32>(errno);
        W94lLogBuf log = {0, "failed to truncate file to size %d: %s [%d]", log_storage, 512, 0, 4, 0, "DirectoryHandler"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lDirHandlerPath, 171);
        tact_log_i64_1403ddeb0(lb, total);
        tact_log_str_1403ddda0(lb, std::strerror(static_cast<i32>(err)));
        tact_log_u32_1403ddbc0(lb, err);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        w92b_file_close_140548c60(fd);
        out->status = (err != 28u) + 14u; out->f8 = 0; out->f10 = 0; out->f18 = 0; out->f1C = 0;
        return out;
    }

    W94lDirResult res = {};
    if (total != 0) {
        if ((query->flags & 2u) == 0) {
            W94lSpanRange sp = {total - 1, 1};
            res.status = static_cast<u32>(w94l_dir_write_span_142185140(fd, &sp, query));
        } else {
            u64 off = query->write_off;
            u64 len = query->write_len;
            if (off != 0) {
                W94lSpanRange sp = {off - 1, 1};
                res.status = static_cast<u32>(w94l_dir_write_span_142185140(fd, &sp, query));
            }
            if (res.status == 0) {
                if (query->has_data != 0) {
                    W94lSpanRange sp = {off, len};
                    res.status = static_cast<u32>(w94l_dir_write_span_142185140(fd, &sp, query));
                } else if (len != 0) {
                    W94lSpanRange sp = {off - 1 + len, 1};
                    res.status = static_cast<u32>(w94l_dir_write_span_142185140(fd, &sp, query));
                }
                if (res.status == 0 && (total - len != off)) {
                    W94lSpanRange sp = {total - 1, 1};
                    res.status = static_cast<u32>(w94l_dir_write_span_142185140(fd, &sp, query));
                }
            }
        }
    }
    w92b_file_close_140548c60(fd);
    if (res.status == 0) {
        if (tact_file_rename_1403dd4d0(temp_path, target_path) != -1) {
            *out = res;
            return out;
        }
        if (w94l_exists_1403dd2d0(target_path, 0) != 0) {
            u32 err = static_cast<u32>(errno);
            W94lLogBuf log = {0, "failed to rename background file '%s' -> '%s': %s [%d]", log_storage, 512, 0, 4, 0, "DirectoryHandler"};
            auto* lb = reinterpret_cast<TactLogBuf*>(&log);
            w57b_LogBegin(lb, kW94lDirHandlerPath, 240);
            tact_log_str_1403ddda0(lb, temp_path);
            tact_log_str_1403ddda0(lb, target_path);
            tact_log_str_1403ddda0(lb, std::strerror(static_cast<i32>(err)));
            tact_log_u32_1403ddbc0(lb, err);
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
            res.status = 15;
        }
    }
    w92b_file_remove_1403de640(temp_path);
    *out = res;
    return out;
}

// 0x142160C14 (353B)
u32 TactKeyMappingTableBind(W94lKeyMapTable* self, u32* file_data, u32 file_size) {
    char log_storage[520];
    auto log_err = [&](const char* fmt, i32 line) {
        W94lLogBuf log = {0, fmt, log_storage, 512, 0, 4, 0, "KeyMappingTable"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lKeyMapPath, line);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 1u;
    };
    if (!file_data || file_size < 8u) {
        W94lLogBuf log = {0, "Invalid parameters to _Bind: fileData: %d fileSize: %d", log_storage, 512, 0, 4, 0, "KeyMappingTable"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lKeyMapPath, 626);
        tact_log_i64_1403ddeb0(lb, reinterpret_cast<u64>(file_data));
        w92b_log_u32_alt_1403de810(lb, static_cast<u32>(file_size));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 1u;
    }
    self->file_size = file_size;
    self->file_data = file_data;
    u32 hdr_size = file_data[0];
    if (hdr_size < 16u || hdr_size > file_size - 8u) {
        W94lLogBuf log = {0, "Invalid header size: %d", log_storage, 512, 0, 4, 0, "KeyMappingTable"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lKeyMapPath, 646);
        w92b_log_u32_alt_1403de810(lb, hdr_size);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 1u;
    }
    self->hdr = reinterpret_cast<W94lKeyMapHdr*>(file_data + 2);
    u32 hash_a = 0, hash_b = 0;
    w94l_crc32_1405c17b0(file_data + 2, hdr_size, &hash_a, &hash_b);
    if (hash_a != file_data[1]) return log_err("Invalid header", 659);
    W94lKeyMapHdr* h = self->hdr;
    if (h->revision != 7 || h->bucket != self->expected_bucket || h->flags != 0 ||
        h->size_bytes != 4 || h->offset_bytes != 5 || h->key_size != 9) {
        W94lLogBuf log = {0, "Invalid header: revision: %d bucket: %d flags: %d size: %d offset: %d keysize: %d", log_storage, 512, 0, 4, 0, "KeyMappingTable"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lKeyMapPath, 677);
        tact_log_u32_1403ddbc0(lb, h->revision);
        tact_log_u32_1403ddbc0(lb, h->bucket);
        tact_log_u32_1403ddbc0(lb, h->flags);
        tact_log_u32_1403ddbc0(lb, h->size_bytes);
        tact_log_u32_1403ddbc0(lb, h->offset_bytes);
        tact_log_u32_1403ddbc0(lb, h->key_size);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 1u;
    }
    u8* base = reinterpret_cast<u8*>(file_data);
    u32 sec_off = (hdr_size + 23u) & 0xFFFFFFF0u;
    if (sec_off > file_size) return log_err("_Bind data error 1", 689);
    u32 entries_off = sec_off + 8u;
    auto* sec = reinterpret_cast<W94lKeyMapSection*>(base + sec_off);
    self->table_hdr = sec;
    if (entries_off > file_size) return log_err("_Bind data error 2", 703);
    self->entries = base + entries_off;
    u32 entries_end = sec->byte_size + entries_off;
    if (entries_end > file_size) return log_err("_Bind data error 3", 713);
    u32 count = sec->byte_size / 18u;
    u32 ehash_a = 0, ehash_b = 0;
    for (u32 i = 0; i < count; ++i) {
        w94l_crc32_1405c17b0(self->entries + static_cast<u64>(i) * 18u, 18, &ehash_a, &ehash_b);
    }
    if (ehash_a != sec->hash) return log_err("_Bind data error 4", 727);
    self->entry_count = count;
    u32 blk_off = (entries_end + 4095u) & 0xFFFFF000u;
    if (blk_off > file_size) return log_err("_Bind data error 5", 740);
    u32 rem = file_size - blk_off;
    if (rem < 0x7800u) return log_err("_Bind data error 6", 750);
    u32 blk_count = rem >> 9;
    char* blocks = reinterpret_cast<char*>(base + blk_off);
    char* end = blocks + static_cast<u64>(blk_count) * 512u;
    for (char* blk = blocks; blk != end; blk += 512) {
        bool stop = false;
        for (char* slot = blk; slot != blk + 504; slot += 24) {
            u32 expected = 0;
            std::memcpy(&expected, slot, 4);
            if (expected == 0) { stop = true; break; }
            if ((w94l_jenkins_1405c1d30(slot + 4, 19) | 0x80000000u) != expected) {
                return log_err("_Bind data error 7", 770);
            }
        }
        if (stop) break;
    }
    self->blocks = blocks;
    self->block_count = blk_count;
    return 0u;
}

// 0x142180980 (349B)
u32 TactVfsFileInitSpans(W94lVfsFile* self) {
    char log_storage[536];
    void* manifest = self->parent->manifest;
    W94lVfsEntryInfo info = {};
    tact_manifest_get_info_142195020(manifest, reinterpret_cast<TactVfsEntryInfo*>(&info), self->entry_off);
    if (info.state == 2u) {
        W94lLogBuf log = {0, "VFSFile created for deleted file at entry offset %d", log_storage, 512, 0, 4, 0, "VFSFile"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lVfsFilePath, 918);
        tact_log_i64_1403ddeb0(lb, self->entry_off);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        self->status = 2;
        return 2;
    }
    if (info.state != 1u) {
        W94lLogBuf log = {0, "VFSFile created for invalid entry offset %d", log_storage, 512, 0, 4, 0, "VFSFile"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lVfsFilePath, 926);
        tact_log_i64_1403ddeb0(lb, self->entry_off);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        self->status = 2;
        return 2;
    }
    u64 count = info.span_count;
    self->span_count = count;
    W94lVfsSpan* spans = nullptr;
    if (count <= 2) {
        spans = self->inline_spans;
    } else {
        u64 alloc_sz = (count > (~0ull / sizeof(W94lVfsSpan))) ? 0xFFFFFFFFull : (count * sizeof(W94lVfsSpan) + 8u);
        auto* mem = static_cast<u64*>(at_smem_alloc(static_cast<size_t>(alloc_sz), 11u, kW94lVfsFilePath, W94lFnv1a(kW94lVfsFilePath), 936));
        if (mem) {
            *mem = count;
            spans = reinterpret_cast<W94lVfsSpan*>(mem + 1);
            w93_memset_140500610(spans, 0, count * sizeof(W94lVfsSpan));
        }
        W94lVfsSpan* prev = self->heap_spans;
        self->heap_spans = spans;
        if (prev) {
            tact_vfs_free_spans_14217e3d0(reinterpret_cast<TactVfsSpan**>(&self->heap_spans), reinterpret_cast<TactVfsSpan*>(prev));
            spans = self->heap_spans;
        }
    }
    self->spans = spans;
    u64 total = 0;
    for (u64 i = 0; i < count; ++i) {
        W94lVfsRawSpan raw = {};
        tact_manifest_read_span_1421956d0(manifest, reinterpret_cast<TactVfsSpanOut*>(&raw), self->entry_off, i);
        W94lVfsSpan* s = &self->spans[i];
        s->logical_off = total;
        s->ekey_off = raw.ekey_off;
        s->decoded_size = raw.decoded_size;
        s->encoded_size = raw.encoded_size;
        total += raw.decoded_size;
    }
    self->total_size = total;
    return 0;
}

// 0x1421C0CC0 (345B)
bool TactDownloadSinkOnData(W94lDlSink* self, u64, const W94lDlChunk* chunk) {
    char log_storage[528];
    if (!tact_download_sink_on_progress(reinterpret_cast<TactDownloadSinkState*>(self), nullptr)) return false;
    if (self->limit != 0 && self->received > self->limit) {
        W94lLogBuf log = {0, "download size limit exceeded", log_storage, 512, 0, 3, 0, "DownloadSink"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lDlSinkPath, 105);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return false;
    }
    u64 rel = chunk->offset - self->base_off;
    if (rel != self->buf.size) {
        W94lLogBuf log = {0, "download content delivered out-of-order", log_storage, 512, 0, 4, 0, "DownloadSink"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lDlSinkPath, 118);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return false;
    }
    if (chunk->size != 0) {
        W94lBufVec* bv = &self->buf;
        u64 need = rel + chunk->size;
        if (need > bv->size) {
            tact_buffer_reserve_141f6bb00(reinterpret_cast<TactBufferView*>(bv), need);
            w93_memset_140500610(bv->data + bv->size, 0, need - bv->size);
            bv->size = need;
        } else if (need < bv->size) {
            bv->size = need;
        }
        w92_memmove_1404ffe30(bv->data + rel, chunk->data, static_cast<std::size_t>(chunk->size));
    }
    return true;
}

// 0x14258C190 (335B)
u32 TactFileOpenDirectoryIter(W94lRefObj* self, W94lDirIterNode** out_iter, const char* rel_path) {
    char full_path[288];
    char log_storage[512];
    if (!w94f_dir_join_14258b7d0(self, full_path, const_cast<char*>(rel_path))) return 2u;
    void* dir = w94l_dir_open_1403ddd00(full_path);
    if (!dir) {
        u32 err = static_cast<u32>(errno);
        W94lLogBuf log = {0, "error listing directory '%s': %s [errno %d]", log_storage, 512, 0, 4, 0, "File"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lFilePath, 412);
        tact_log_str_1403ddda0(lb, full_path);
        tact_log_str_1403ddda0(lb, std::strerror(static_cast<i32>(err)));
        tact_log_u32_1403ddbc0(lb, err);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        if (err == 1u || err == 13u) return 12u;
        if (err == 2u) return 5u;
        if (err == 20u) return 10u;
        return 15u;
    }

    tact_mutex_lock_1404e0d10(&g_w94l_pool_lock);
    W94lDirIterNode* node = g_w94l_free_head;
    if (!node) {
        auto* blk = static_cast<W94lDirIterPoolBlock*>(
            at_smem_alloc(sizeof(W94lDirIterPoolBlock), 9u, kW94lFreeListPath, W94lFnv1a(kW94lFreeListPath), 137));
        if (blk) {
            for (int i = 0; i < 4; ++i) blk->nodes[i].pool_owner = nullptr;
            blk->next_block = g_w94l_pool_head;
            blk->active_count = 0;
            g_w94l_pool_head = blk;
            for (int i = 0; i < 3; ++i) {
                blk->nodes[i].vtbl_or_next = &blk->nodes[i + 1];
                blk->nodes[i].pool_owner = blk;
            }
            blk->nodes[3].vtbl_or_next = g_w94l_free_head;
            blk->nodes[3].pool_owner = blk;
            g_w94l_free_head = &blk->nodes[0];
        }
        node = g_w94l_free_head;
    }
    g_w94l_free_head = static_cast<W94lDirIterNode*>(node->vtbl_or_next);
    if (node->pool_owner) {
        ++static_cast<W94lDirIterPoolBlock*>(node->pool_owner)->active_count;
    }
    tact_mutex_unlock_1404e0d40(&g_w94l_pool_lock);

    node->ref_count = 0;
    node->vtbl_or_next = &g_w94l_dir_vtbl;
    tact_lock_init_1404e0d20(node->lock_buf);
    node->fs = self;
    if (self) _InterlockedExchangeAdd(&self->ref_strong, 1);
    node->handle = dir;
    node->done = 0;
    node->err = 0;

    tact_mutex_lock_1404e0d10(node->lock_buf);
    if (node->err == 0 && node->done == 0) {
        errno = 0;
        W94lDirEntryBuf* ent = w94l_dir_next_1403ddfa0(node->handle);
        if (!ent) {
            u32 err = static_cast<u32>(errno);
            if (err != 0) {
                W94lLogBuf log = {0, "error iterating directory: %s [errno %d]", log_storage, 512, 0, 4, 0, "File"};
                auto* lb = reinterpret_cast<TactLogBuf*>(&log);
                w57b_LogBegin(lb, kW94lFilePath, 181);
                tact_log_str_1403ddda0(lb, std::strerror(static_cast<i32>(err)));
                tact_log_u32_1403ddbc0(lb, err);
                w57b_LogEnd(lb);
                w57b_LogFlush(lb);
                node->err = 15;
            } else {
                node->done = 1;
            }
        } else {
            node->entry = *ent;
        }
    }
    tact_mutex_unlock_1404e0d40(node->lock_buf);

    _InterlockedExchangeAdd(&node->ref_count, 1);
    if (*out_iter) {
        W94lDirIterNode* prev = *out_iter;
        if (_InterlockedExchangeAdd(&prev->ref_count, -1) == 1) {
            using DtorFn = void (*)(W94lDirIterNode*, i32);
            auto** vtbl = static_cast<void**>(prev->vtbl_or_next);
            reinterpret_cast<DtorFn>(vtbl[0])(prev, 1);
        }
    }
    *out_iter = node;
    return 0u;
}

// 0x1421A4720 (333B)
u32 TactDecoderFrameGetBoundaries(
    const W94lDecoderFrame* self, u64 offset, u64* out_enc_off, u64* out_dec_off, u64* out_enc_sz, u64* out_dec_sz) {
    if (offset >= self->total_decoded) {
        char log_storage[528];
        W94lLogBuf log = {0, "Invalid offset - GetBoundaries: %d>%d", log_storage, 512, 0, 4, 0, "DecoderFrame"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lDecFramePath, 619);
        tact_log_i64_1403ddeb0(lb, offset);
        tact_log_i64_1403ddeb0(lb, self->total_decoded);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2u;
    }
    u64 idx = 0;
    *out_dec_off = 0;
    *out_enc_off = 0;
    if ((self->count > 1 || self->entries[0].encoded_size != 0) && self->count != 0) {
        while (idx < self->count) {
            u64 next_dec = *out_dec_off + self->entries[idx].decoded_size;
            if (next_dec >= offset + 1) break;
            *out_dec_off = next_dec;
            *out_enc_off += self->entries[idx].encoded_size;
            ++idx;
        }
    }
    *out_enc_sz = self->entries[idx].encoded_size;
    *out_dec_sz = self->entries[idx].decoded_size;
    return 0u;
}

// 0x14257C490 (329B)
u64 BnlThrottleRefillTokens(W94lThrottleState* self, const u64* now_us) {
    if (self->tokens == self->max_tokens) return self->tokens;
    if (self->tokens > self->max_tokens) {
        self->tokens = self->max_tokens;
        return self->max_tokens;
    }
    if (*now_us < self->last_time_us) {
        char log_storage[528];
        W94lLogBuf log = {0, "time moving backwards in throttling network", log_storage, 512, 0, 3, 0, "Network"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lThrottlePath, 1013);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        self->last_time_us = *now_us;
        return self->tokens;
    }
    u64 added = (*now_us - self->last_time_us) / 1000ull * self->rate_bps / 1000000ull;
    u64 next_tokens = self->tokens + added;
    self->tokens = (next_tokens > self->max_tokens) ? self->max_tokens : next_tokens;
    self->last_time_us += 1000ull * (1000000ull * added / self->rate_bps);
    return self->tokens;
}

// 0x142188378 (323B)
void TactCompletionQueueGrowCapacity(W94lCompletionQueue* self) {
    if (self->count != self->capacity) return;
    u64 new_cap = static_cast<u64>(static_cast<float>(self->capacity) * 1.5f);
    self->capacity = new_cap;
    u64 alloc_sz = (new_cap > (~0ull / sizeof(W94lCompletionItem))) ? 0xFFFFFFFFull : (new_cap * sizeof(W94lCompletionItem) + 8u);
    auto* raw = static_cast<u64*>(at_smem_alloc(static_cast<size_t>(alloc_sz), 11u, kW94lCompHandlerPath, W94lFnv1a(kW94lCompHandlerPath), 189));
    W94lCompletionItem* new_items = nullptr;
    if (raw) {
        *raw = new_cap;
        new_items = reinterpret_cast<W94lCompletionItem*>(raw + 1);
        w93_memset_140500610(new_items, 0, new_cap * sizeof(W94lCompletionItem));
    }
    W94lCompletionItem* old_items = self->items;
    for (u64 i = 0; i < self->count; ++i) {
        W94lCompletionItem tmp = new_items[i];
        volatile i64 saved = 0;
        _InterlockedExchange64(&saved, tmp.atomic_handle);
        new_items[i] = old_items[i];
        if (new_items[i].self_ptr) {
            _InterlockedExchange64(&new_items[i].atomic_handle, static_cast<i64>(*new_items[i].self_ptr));
            new_items[i].self_ptr = reinterpret_cast<u64*>(const_cast<i64*>(&new_items[i].atomic_handle));
        }
        old_items[i] = tmp;
        if (old_items[i].self_ptr) {
            _InterlockedExchange64(&old_items[i].atomic_handle, static_cast<i64>(*old_items[i].self_ptr));
            old_items[i].self_ptr = reinterpret_cast<u64*>(const_cast<i64*>(&old_items[i].atomic_handle));
        }
        _InterlockedExchange64(&saved, 0);
        w94l_comp_reset_142168190(&saved);
    }
    self->items = new_items;
    if (old_items) {
        u64 old_cap = *(reinterpret_cast<u64*>(old_items) - 1);
        for (u64 i = old_cap; i > 0; --i) {
            _InterlockedExchange64(&old_items[i - 1].atomic_handle, 0);
            w94l_comp_reset_142168190(&old_items[i - 1].atomic_handle);
        }
        tact_op_delete_1404fe310(reinterpret_cast<u64*>(old_items) - 1);
    }
}

// 0x1421379DC (320B)
u32 TactReadOnlyClientOpenStorage(W94lRoClient* self, const u64* params) {
    auto log_msg = [&](const char* msg) {
        if (!self->logger) return;
        using Fn = void (*)(void*, const char*);
        reinterpret_cast<Fn>((*static_cast<void***>(self->logger))[1])(self->logger, msg);
    };
    void* g = w94l_tact_global_142170100();
    void** mod_slot = static_cast<void**>(tact_streaming_get_142132000(g));
    void* mod = mod_slot ? *mod_slot : nullptr;
    if (!mod) {
        char log_storage[512];
        W94lLogBuf log = {0, "storage module not configured", log_storage, 512, 0, 4, 0, "ReadOnlyClientHandler"};
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kW94lRoClientPath, 249);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        log_msg("storage module not configured");
        return 29u;
    }
    const char* dir_arg = reinterpret_cast<const char*>(params[3]);
    if (!dir_arg) {
        log_msg("no storage directory specified");
        return 2u;
    }
    w92c_str_assign_cstr_140296350(&self->storage_dir, dir_arg);
    while (self->storage_dir.len != 0) {
        char ch = self->storage_dir.ptr[self->storage_dir.len - 1];
        if (ch != '/' && ch != '\\') break;
        self->storage_dir.ptr[--self->storage_dir.len] = '\0';
    }
    if (self->storage_dir.len == 0) {
        pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&self->storage_dir), 1);
        self->storage_dir.ptr[0] = '.';
        self->storage_dir.ptr[1] = '\0';
        self->storage_dir.len = 1;
    }
    u64 new_len = self->storage_dir.len + 5;
    pb_str_reserve_1401feb10(reinterpret_cast<PbSmallStr*>(&self->storage_dir), new_len);
    std::memcpy(self->storage_dir.ptr + self->storage_dir.len, "/data", 5);
    self->storage_dir.ptr[new_len] = '\0';
    self->storage_dir.len = new_len;

    W94lRoClientStorageCfg cfg = {};
    cfg.root_path = self->storage_dir.ptr;
    cfg.flag_a = 1;
    cfg.val_256a = 256;
    cfg.val_256b = 256;
    cfg.one64 = 1;
    std::memcpy(cfg.vec, g_w94l_ro_cfg_vec, 16);
    cfg.s1.ptr = cfg.s1.inline_buf;
    cfg.s1.cap_flags = 0x800000000000000Full;
    cfg.s2.ptr = cfg.s2.inline_buf;
    cfg.s2.cap_flags = 0x800000000000000Full;

    void* handler = nullptr;
    using CreateFn = u32 (*)(void*, void**, const W94lRoClientStorageCfg*);
    using RefFn = void (*)(void*);
    u32 rc = reinterpret_cast<CreateFn>((*static_cast<void***>(mod))[2])(mod, &handler, &cfg);
    if (rc != 0) {
        log_msg("failed to create storage handler (check if the storage directory exists and is accessible)");
    } else if (handler != self->storage_handler) {
        if (self->storage_handler) {
            reinterpret_cast<RefFn>((*static_cast<void***>(self->storage_handler))[2])(self->storage_handler);
        }
        self->storage_handler = handler;
        if (handler) {
            reinterpret_cast<RefFn>((*static_cast<void***>(handler))[1])(handler);
        }
    }
    if (handler) {
        reinterpret_cast<RefFn>((*static_cast<void***>(handler))[2])(handler);
    }
    if (static_cast<i64>(cfg.s2.cap_flags) >= 0) w57a_SMemFree(cfg.s2.ptr, ".D", -6);
    if (static_cast<i64>(cfg.s1.cap_flags) >= 0) w57a_SMemFree(cfg.s1.ptr, ".D", -6);
    return rc;
}

// 0x14214CB00 (317B)
W94lPatchManifest* TactClientPatchManifestCopyCtor(W94lPatchManifest* self, const W94lPatchManifest* src) {
    *self = *src;
    self->buf = nullptr;
    self->p10 = nullptr;
    self->p18 = nullptr;
    if (!src->buf) return self;
    u64 sz = self->meta->buf_size;
    auto* copy = static_cast<u8*>(at_smem_alloc(static_cast<size_t>(sz), 11u, kW94lPatchManPath, W94lFnv1a(kW94lPatchManPath), 545));
    if (self->buf) blz_free_14020a400(self->buf);
    self->buf = copy;
    w92_memmove_1404ffe30(copy, src->buf, static_cast<std::size_t>(sz));
    std::ptrdiff_t delta = self->buf - src->buf;
    self->p10 = src->p10 + delta;
    self->p18 = src->p18 + delta;
    self->p48 += delta;
    self->p50 += delta;
    return self;
}

// 0x142568D65 (315B)
void BnlHttpFetcherOnNameResolved(W94lHttpReq* req, u32 err, W94lResolveList* results) {
    W94lRefObj* ctrl = req->owner_ctrl;
    if (!ctrl) return;
    while (true) {
        long cur = ctrl->ref_strong;
        if (cur == 0) return;
        if (_InterlockedCompareExchange(&ctrl->ref_strong, cur + 1, cur) == cur) break;
    }
    if (req->owner) {
        u32 fail_code = 0;
        char log_storage[512];
        if (req->cancelled) {
            fail_code = 1;
            w94l_http_fail_142564890(req, 1u);
        } else if (err != 0 || results->count == 0) {
            if (err != 0) {
                W94lLogBuf log = {0, "HTTP: name resolution failed for '%s': %s", log_storage, 512, 0, 4, 0, "Downloader"};
                auto* lb = reinterpret_cast<TactLogBuf*>(&log);
                w57b_LogBegin(lb, kW94lHttpFetchPath, 868);
                const char* err_s = w92_net_err_str_14256ee30(err);
                auto* lb2 = static_cast<TactLogBuf*>(w92_log_fmt_url_1425879d0(lb, req->url));
                tact_log_str_1403ddda0(lb2, err_s);
                w57b_LogEnd(lb);
                w57b_LogFlush(lb);
            } else {
                W94lLogBuf log = {0, "HTTP: name resolution found no address for '%s'", log_storage, 512, 0, 4, 0, "Downloader"};
                auto* lb = reinterpret_cast<TactLogBuf*>(&log);
                w57b_LogBegin(lb, kW94lHttpFetchPath, 874);
                w92_log_fmt_url_1425879d0(lb, req->url);
                w57b_LogEnd(lb);
                w57b_LogFlush(lb);
            }
            fail_code = 11;
            w94l_http_fail_142564890(req, 11u);
        } else {
            std::memcpy(req->addr, results->first->addr, 28);
            w94l_resolve_clear_14255d620(results);
        }
        w94l_http_requeue_142568ab0(req->owner, req, fail_code);
    }
    W94lReleaseRef(ctrl);
}

// 0x1421A49C0 (315B)
u32 TactDecoderFrameGetInputSpan(const W94lDecoderFrame* self, u64 out_off, u64 out_len, u64* out_in_off, u64* out_in_len) {
    u64 end_off = out_off + out_len;
    u64 dec_pos = 0;
    u64 enc_pos = 0;
    u64 max_enc_end = 0;
    *out_in_off = ~0ull;
    *out_in_len = 0;
    for (u64 i = 0; i < self->count; ++i) {
        const W94lFrameEntry& e = self->entries[i];
        if (out_off < dec_pos + e.decoded_size && enc_pos < *out_in_off) {
            *out_in_off = enc_pos;
        }
        if (end_off > dec_pos && (enc_pos + e.encoded_size) > max_enc_end) {
            max_enc_end = enc_pos + e.encoded_size;
        }
        dec_pos += e.decoded_size;
        enc_pos += e.encoded_size;
    }
    if (end_off <= dec_pos) {
        *out_in_len = max_enc_end - *out_in_off;
        return 0u;
    }
    char log_storage[528];
    W94lLogBuf log = {0, "output span out of range", log_storage, 512, 0, 4, 0, "DecoderFrame"};
    auto* lb = reinterpret_cast<TactLogBuf*>(&log);
    w57b_LogBegin(lb, kW94lDecFramePath, 1087);
    w57b_LogEnd(lb);
    w57b_LogFlush(lb);
    return 2u;
}
