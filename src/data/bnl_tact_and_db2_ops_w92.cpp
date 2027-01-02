#include "wow/data.h"

#include <cmath>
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

// ---- Shared DB2 runtime layouts ----
struct W92Db2SchemaMeta {
    u8 pad00[32];
    const u32* raw_col_offsets;
};
static_assert(offsetof(W92Db2SchemaMeta, raw_col_offsets) == 32, "W92Db2SchemaMeta::raw_col_offsets");

struct W92Db2ColDesc {
    u32 pad00;
    u32 pad04;
    u32 storage_type;
    u32 bit_offset_or_default;
    u32 bit_width;
    u32 array_count;
};
static_assert(sizeof(W92Db2ColDesc) == 24, "W92Db2ColDesc size");

struct W92Db2PalletEntry {
    const u32* values;
    u64 count;
    u64 reserved;
};
static_assert(sizeof(W92Db2PalletEntry) == 24, "W92Db2PalletEntry size");

struct W92Db2SparseSlot {
    i32 key;
    u32 value;
};
static_assert(sizeof(W92Db2SparseSlot) == 8, "W92Db2SparseSlot size");

struct W92Db2SparseHash {
    u64 bucket_count;
    const W92Db2SparseSlot* buckets;
    u64 item_count;
    u64 has_tombstones;
    u64 extra;
};
static_assert(sizeof(W92Db2SparseHash) == 40, "W92Db2SparseHash size");

struct W92Db2PackedSection {
    u64 header;
    std::uintptr_t base_addr;
    u8 pad10[32];
    u32 record_size;
    u8 pad34[12];
    u32 record_count;
};
static_assert(offsetof(W92Db2PackedSection, record_size) == 48, "W92Db2PackedSection::record_size");
static_assert(offsetof(W92Db2PackedSection, record_count) == 64, "W92Db2PackedSection::record_count");

struct W92Db2TableRuntime {
    void* vtable;
    const W92Db2SchemaMeta* schema;
    const W92Db2ColDesc* col_descs;
    u8 pad18[16];
    const W92Db2PalletEntry* pallets;
    u8 pad30[16];
    const u32* const* array_pallets;
    u8 pad48[16];
    const W92Db2SparseHash* sparse_maps;
    u8 pad60[224];
    const W92Db2PackedSection* packed_section;
};
static_assert(offsetof(W92Db2TableRuntime, sparse_maps) == 88, "W92Db2TableRuntime::sparse_maps");
static_assert(offsetof(W92Db2TableRuntime, packed_section) == 320, "W92Db2TableRuntime::packed_section");

struct W92Db2RangeVtbl {
    void* slots[5];
    void* (*get_row)(void* self, i32* cursor);
    void* slot6;
    void (*advance)(void* self, i32* cursor);
};
static_assert(offsetof(W92Db2RangeVtbl, get_row) == 40, "W92Db2RangeVtbl::get_row");
static_assert(offsetof(W92Db2RangeVtbl, advance) == 56, "W92Db2RangeVtbl::advance");

struct W92Db2RangeContainer {
    const W92Db2RangeVtbl* vtbl;
};

struct W92Db2RangeQuery {
    i32 cur_idx;
    i32 key_a;
    void* buf_ptr;
    u64 count;
    i64 capacity_flags;
    u8 inline_buf[8192];
    void* table_ref;
    i32 key_b;
    i32 pad_end;
};
static_assert(offsetof(W92Db2RangeQuery, buf_ptr) == 8, "W92Db2RangeQuery::buf_ptr");
static_assert(offsetof(W92Db2RangeQuery, capacity_flags) == 24, "W92Db2RangeQuery::capacity_flags");
static_assert(offsetof(W92Db2RangeQuery, table_ref) == 8224, "W92Db2RangeQuery::table_ref");

struct W92Db2RangeResult {
    i32 cur_idx;
    i32 pad04;
    void* buf_ptr;
    u64 count;
    i64 capacity_flags;
    u8 inline_buf[8192];
    W92Db2RangeContainer* container;
    u8 tail[104];
};
static_assert(offsetof(W92Db2RangeResult, capacity_flags) == 24, "W92Db2RangeResult::capacity_flags");
static_assert(offsetof(W92Db2RangeResult, container) == 8224, "W92Db2RangeResult::container");

struct W92Vec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(W92Vec3) == 12, "W92Vec3 size");

struct W92AabbRow {
    float min_x;
    float min_y;
    float min_z;
    float max_x;
    float max_y;
    float max_z;
    u32 flags_field;
};
static_assert(offsetof(W92AabbRow, flags_field) == 24, "W92AabbRow::flags_field");

struct W92UnitDisplayOwnerVtbl {
    void* slot0;
    void (*get_pos)(void* self, W92Vec3* out_pos);
    void* slots[37];
    void (*get_visibility_flags)(void* self, char* out_hidden, char* out_faded, u8* out_extra);
    u8 (*get_alpha_override)(void* self, float* out_alpha);
};
static_assert(offsetof(W92UnitDisplayOwnerVtbl, get_pos) == 8, "W92UnitDisplayOwnerVtbl::get_pos");
static_assert(offsetof(W92UnitDisplayOwnerVtbl, get_visibility_flags) == 312, "W92UnitDisplayOwnerVtbl::get_visibility_flags");
static_assert(offsetof(W92UnitDisplayOwnerVtbl, get_alpha_override) == 320, "W92UnitDisplayOwnerVtbl::get_alpha_override");

struct W92UnitDisplayOwner {
    const W92UnitDisplayOwnerVtbl* vtbl;
};

struct W92UnitDisplayState {
    u64 pad00;
    u8 occlusion_ctx[32];
    u32 flags;
    u32 pad2C;
    W92UnitDisplayOwner* owner;
    u8 pad38[16];
    i32 fade_start_time;
    i32 fade_duration;
};
static_assert(offsetof(W92UnitDisplayState, flags) == 40, "W92UnitDisplayState::flags");
static_assert(offsetof(W92UnitDisplayState, owner) == 48, "W92UnitDisplayState::owner");
static_assert(offsetof(W92UnitDisplayState, fade_start_time) == 72, "W92UnitDisplayState::fade_start_time");
static_assert(offsetof(W92UnitDisplayState, fade_duration) == 76, "W92UnitDisplayState::fade_duration");

struct W92CameraHolder {
    u8 pad00[408];
    u8* camera_obj;
};
static_assert(offsetof(W92CameraHolder, camera_obj) == 408, "W92CameraHolder::camera_obj");

struct W92GlobalFadeCtx {
    u8 pad00[88];
    float min_fade_alpha;
};
static_assert(offsetof(W92GlobalFadeCtx, min_fade_alpha) == 88, "W92GlobalFadeCtx::min_fade_alpha");

struct W92UnitClassInfo {
    u8 pad00[65];
    i8 class_id;
};
static_assert(offsetof(W92UnitClassInfo, class_id) == 65, "W92UnitClassInfo::class_id");

struct W92UnitSpecTable {
    u8 pad00[32];
    i32 spec_ids[35];
};
static_assert(offsetof(W92UnitSpecTable, spec_ids) == 32, "W92UnitSpecTable::spec_ids");

struct W92UnitCore {
    u8 pad00[384];
    const W92UnitClassInfo* class_info;
    u8 pad188[752];
    const W92UnitSpecTable* spec_table;
};
static_assert(offsetof(W92UnitCore, class_info) == 384, "W92UnitCore::class_info");
static_assert(offsetof(W92UnitCore, spec_table) == 1144, "W92UnitCore::spec_table");

struct W92UnitWrapper {
    u64 pad00;
    const W92UnitCore* unit;
};
static_assert(offsetof(W92UnitWrapper, unit) == 8, "W92UnitWrapper::unit");

struct W92SpellScalingOut {
    u32 id;
    float scale_a;
    float scale_b;
};
static_assert(sizeof(W92SpellScalingOut) == 12, "W92SpellScalingOut size");

struct W92SpellScalingCtx {
    u8 pad00[152];
    void* range_table;
};
static_assert(offsetof(W92SpellScalingCtx, range_table) == 152, "W92SpellScalingCtx::range_table");

// ---- BNL / TACT / Telemetry / PSV layouts ----
struct W92LogBuf {
    void* parent;
    const char* fmt;
    char* dst;
    u64 capacity;
    u64 used;
    i32 level;
    i32 pad2C;
    const char* category;
    char inline_storage[520];
};
static_assert(offsetof(W92LogBuf, fmt) == 8, "W92LogBuf::fmt");
static_assert(offsetof(W92LogBuf, capacity) == 24, "W92LogBuf::capacity");
static_assert(offsetof(W92LogBuf, level) == 40, "W92LogBuf::level");
static_assert(offsetof(W92LogBuf, category) == 48, "W92LogBuf::category");

struct W92PerfLogBuf {
    void* parent;
    const char* fmt;
    char* dst;
    u64 capacity;
    u64 used;
    i32 level;
    char inline_storage[4100];
};
static_assert(offsetof(W92PerfLogBuf, level) == 40, "W92PerfLogBuf::level");

struct W92PerfSubLog {
    void* parent;
    const char* fmt;
    char* dst;
    u64 capacity;
    u64 used;
};
static_assert(sizeof(W92PerfSubLog) == 40, "W92PerfSubLog size");

struct W92TransferEncoderVtbl {
    void* slot0;
    u8 (*decode)(void* self, void* src, u64* io_src_len, u8* dst, i64* io_dst_len, i32 flush);
    void* slot2;
    u8 (*is_done)(void* self);
};
static_assert(offsetof(W92TransferEncoderVtbl, decode) == 8, "W92TransferEncoderVtbl::decode");
static_assert(offsetof(W92TransferEncoderVtbl, is_done) == 24, "W92TransferEncoderVtbl::is_done");

struct W92TransferEncoder {
    const W92TransferEncoderVtbl* vtbl;
};

struct W92FetchTargetVtbl {
    void* slots[4];
    u8 (*write_chunk)(void* self, i64 fetch_id, const void* data, u64 offset, i64 len);
};
static_assert(offsetof(W92FetchTargetVtbl, write_chunk) == 32, "W92FetchTargetVtbl::write_chunk");

struct W92FetchTarget {
    const W92FetchTargetVtbl* vtbl;
};

struct W92HttpConnection {
    u8 pad00[2224];
    u8* recv_buf;
    u64 recv_buf_size;
    u8 pad8C0[2056];
    u64 recv_buf_offset;
};
static_assert(offsetof(W92HttpConnection, recv_buf) == 2224, "W92HttpConnection::recv_buf");
static_assert(offsetof(W92HttpConnection, recv_buf_size) == 2232, "W92HttpConnection::recv_buf_size");
static_assert(offsetof(W92HttpConnection, recv_buf_offset) == 4296, "W92HttpConnection::recv_buf_offset");

struct W92HttpFetcher {
    u8 pad00[24];
    i64 fetch_id;
    u8 pad20[72];
    u8 url_obj[208];
    i64 req_offset;
    i64 req_size;
    u8 pad148[24];
    W92FetchTarget* target;
    u8 pad168[24];
    W92HttpConnection* conn;
    u8 pad188[8];
    W92TransferEncoder* transfer_enc;
    u8 pad198[272];
    u8 discard_body;
    u8 pad2A9[103];
    u64 received_bytes;
    u64 expected_bytes;
};
static_assert(offsetof(W92HttpFetcher, fetch_id) == 24, "W92HttpFetcher::fetch_id");
static_assert(offsetof(W92HttpFetcher, url_obj) == 104, "W92HttpFetcher::url_obj");
static_assert(offsetof(W92HttpFetcher, target) == 352, "W92HttpFetcher::target");
static_assert(offsetof(W92HttpFetcher, conn) == 384, "W92HttpFetcher::conn");
static_assert(offsetof(W92HttpFetcher, transfer_enc) == 400, "W92HttpFetcher::transfer_enc");
static_assert(offsetof(W92HttpFetcher, discard_body) == 680, "W92HttpFetcher::discard_body");
static_assert(offsetof(W92HttpFetcher, received_bytes) == 784, "W92HttpFetcher::received_bytes");
static_assert(offsetof(W92HttpFetcher, expected_bytes) == 792, "W92HttpFetcher::expected_bytes");

struct W92SharedCtrlVtbl {
    void* slot0;
    void* slot1;
    void (*destroy_obj)(void* self);
    void (*delete_self)(void* self);
};
static_assert(offsetof(W92SharedCtrlVtbl, destroy_obj) == 16, "W92SharedCtrlVtbl::destroy_obj");
static_assert(offsetof(W92SharedCtrlVtbl, delete_self) == 24, "W92SharedCtrlVtbl::delete_self");

struct W92SharedCtrl {
    const W92SharedCtrlVtbl* vtbl;
    volatile long uses;
    volatile long weaks;
};
static_assert(offsetof(W92SharedCtrl, uses) == 8, "W92SharedCtrl::uses");
static_assert(offsetof(W92SharedCtrl, weaks) == 12, "W92SharedCtrl::weaks");

struct W92TelemetryWorkerVtbl {
    void* slot0;
    void (*stop)(void* self);
    void* slots[12];
    void (*flush)(void* self);
};
static_assert(offsetof(W92TelemetryWorkerVtbl, stop) == 8, "W92TelemetryWorkerVtbl::stop");
static_assert(offsetof(W92TelemetryWorkerVtbl, flush) == 112, "W92TelemetryWorkerVtbl::flush");

struct W92TelemetryWorker {
    const W92TelemetryWorkerVtbl* vtbl;
};

struct W92TelemetryDispatcherVtbl {
    void* slots[5];
    void (*set_callback)(void* self, void* cb);
};
static_assert(offsetof(W92TelemetryDispatcherVtbl, set_callback) == 40, "W92TelemetryDispatcherVtbl::set_callback");

struct W92TelemetryDispatcher {
    const W92TelemetryDispatcherVtbl* vtbl;
};

struct W92TelemetryService {
    void* vtable;
    void* self_weak_obj;
    W92SharedCtrl* self_weak_ctrl;
    void* cfg_obj;
    W92SharedCtrl* cfg_ctrl;
    u8 mutex_storage[40];
    void* dep0_obj;
    W92SharedCtrl* dep0_ctrl;
    void* dep1_obj;
    W92SharedCtrl* dep1_ctrl;
    void* dep2_obj;
    W92SharedCtrl* dep2_ctrl;
    void* dep3_obj;
    W92SharedCtrl* dep3_ctrl;
    W92TelemetryWorker* worker;
    W92SharedCtrl* worker_ctrl;
    void* dep5_obj;
    W92SharedCtrl* dep5_ctrl;
    void* dep6_obj;
    W92SharedCtrl* dep6_ctrl;
    void* dep7_obj;
    W92SharedCtrl* dep7_ctrl;
    W92TelemetryDispatcher* dispatcher;
    W92SharedCtrl* dispatcher_ctrl;
    void* shutdown_flag;
    W92SharedCtrl* shutdown_ctrl;
    void* dep10_obj;
    W92SharedCtrl* dep10_ctrl;
    void* dep11_obj;
    W92SharedCtrl* dep11_ctrl;
    u8 pad110[48];
    void* extra_resource;
    W92SharedCtrl* extra_ctrl;
};
static_assert(offsetof(W92TelemetryService, self_weak_ctrl) == 16, "W92TelemetryService::self_weak_ctrl");
static_assert(offsetof(W92TelemetryService, cfg_ctrl) == 32, "W92TelemetryService::cfg_ctrl");
static_assert(offsetof(W92TelemetryService, mutex_storage) == 40, "W92TelemetryService::mutex_storage");
static_assert(offsetof(W92TelemetryService, dep0_ctrl) == 88, "W92TelemetryService::dep0_ctrl");
static_assert(offsetof(W92TelemetryService, worker) == 144, "W92TelemetryService::worker");
static_assert(offsetof(W92TelemetryService, dispatcher) == 208, "W92TelemetryService::dispatcher");
static_assert(offsetof(W92TelemetryService, shutdown_flag) == 224, "W92TelemetryService::shutdown_flag");
static_assert(offsetof(W92TelemetryService, dep11_ctrl) == 264, "W92TelemetryService::dep11_ctrl");
static_assert(offsetof(W92TelemetryService, extra_resource) == 320, "W92TelemetryService::extra_resource");
static_assert(offsetof(W92TelemetryService, extra_ctrl) == 328, "W92TelemetryService::extra_ctrl");

struct W92NetTaskVtbl {
    void (*dtor)(void* self, i64 flags);
    void (*run)(void* self);
};

struct W92NetTask {
    const W92NetTaskVtbl* vtbl;
    i32 pad08;
    volatile long ref_count;
};
static_assert(offsetof(W92NetTask, ref_count) == 12, "W92NetTask::ref_count");

struct W92TimerEntry {
    W92NetTask* task;
    i64 due_time;
};

struct W92PollEvent {
    void* sock;
    u32 events;
    u32 pad0C;
};
static_assert(sizeof(W92PollEvent) == 16, "W92PollEvent size");

struct W92PollSetVtbl {
    void* slots[3];
    u32 (*poll)(void* self, W92PollEvent** out_events, u64* out_count, i64* timeout);
};
static_assert(offsetof(W92PollSetVtbl, poll) == 24, "W92PollSetVtbl::poll");

struct W92PollSet {
    const W92PollSetVtbl* vtbl;
};

struct W92StandardNetwork {
    u8 pad00[112];
    W92PollSet* poll_set;
    u8 pad78[16];
    u64 mutex_storage;
    u64 cond_event;
    W92NetTask*** dispatch_map;
    u64 dispatch_map_size;
    u64 dispatch_head;
    u64 dispatch_count;
    W92TimerEntry* timer_heap;
    u64 timer_count;
    u8 padC8[16];
    u64 pending_connect_count;
    u8 padE0[16];
    u64 pending_accept_count;
    u8 padF8[16];
    u64 pending_recv_count;
    u8 pad110[16];
    u64 pending_send_count;
    u8 pad128[16];
    u32 poll_error_count;
    u8 pad13C;
    u8 shutting_down;
    u8 shutdown_signaled;
};
static_assert(offsetof(W92StandardNetwork, poll_set) == 112, "W92StandardNetwork::poll_set");
static_assert(offsetof(W92StandardNetwork, mutex_storage) == 136, "W92StandardNetwork::mutex_storage");
static_assert(offsetof(W92StandardNetwork, dispatch_count) == 176, "W92StandardNetwork::dispatch_count");
static_assert(offsetof(W92StandardNetwork, timer_count) == 192, "W92StandardNetwork::timer_count");
static_assert(offsetof(W92StandardNetwork, pending_connect_count) == 216, "W92StandardNetwork::pending_connect_count");
static_assert(offsetof(W92StandardNetwork, pending_send_count) == 288, "W92StandardNetwork::pending_send_count");
static_assert(offsetof(W92StandardNetwork, poll_error_count) == 312, "W92StandardNetwork::poll_error_count");
static_assert(offsetof(W92StandardNetwork, shutting_down) == 317, "W92StandardNetwork::shutting_down");

struct W92ArchiveStreamVtbl {
    void* slots[9];
    u32 (*read)(void* self, void* dst, i64* io_size);
    void* slot10;
    u64 (*tell)(void* self);
    u32 (*seek)(void* self, i64* offset, u32 origin);
};
static_assert(offsetof(W92ArchiveStreamVtbl, read) == 72, "W92ArchiveStreamVtbl::read");
static_assert(offsetof(W92ArchiveStreamVtbl, tell) == 88, "W92ArchiveStreamVtbl::tell");
static_assert(offsetof(W92ArchiveStreamVtbl, seek) == 96, "W92ArchiveStreamVtbl::seek");

struct W92ArchiveStream {
    const W92ArchiveStreamVtbl* vtbl;
};

struct W92StaticArchiveIndex {
    u8 pad00[24];
    W92ArchiveStream* stream;
    u32 page_size_kb;
    u32 offset_bytes;
    u32 size_bytes;
    u32 key_bytes;
    u32 checksum_size;
    u32 entry_count;
    u32 block_stride;
    u8 pad3C[8];
    u32 block_count;
    u8 pad48[8];
    u8* toc_keys;
    u8* toc_hashes;
    u8* toc_alloc;
};
static_assert(offsetof(W92StaticArchiveIndex, stream) == 24, "W92StaticArchiveIndex::stream");
static_assert(offsetof(W92StaticArchiveIndex, page_size_kb) == 32, "W92StaticArchiveIndex::page_size_kb");
static_assert(offsetof(W92StaticArchiveIndex, block_stride) == 56, "W92StaticArchiveIndex::block_stride");
static_assert(offsetof(W92StaticArchiveIndex, block_count) == 68, "W92StaticArchiveIndex::block_count");
static_assert(offsetof(W92StaticArchiveIndex, toc_keys) == 80, "W92StaticArchiveIndex::toc_keys");
static_assert(offsetof(W92StaticArchiveIndex, toc_alloc) == 96, "W92StaticArchiveIndex::toc_alloc");

struct W92DlHostInfo {
    u8 pad00[184];
    const char* hostname;
};
static_assert(offsetof(W92DlHostInfo, hostname) == 184, "W92DlHostInfo::hostname");

struct W92DlServerPerf {
    W92DlHostInfo* host_info;
    u64 ip_addr[4];
    u64 total_bytes;
    u64 pad30[7];
    u64 metric_a[3];
    u64 metric_b[3];
};
static_assert(offsetof(W92DlServerPerf, total_bytes) == 40, "W92DlServerPerf::total_bytes");
static_assert(offsetof(W92DlServerPerf, metric_a) == 104, "W92DlServerPerf::metric_a");
static_assert(offsetof(W92DlServerPerf, metric_b) == 128, "W92DlServerPerf::metric_b");

struct W92SmallString {
    char* data;
    u64 size;
    u64 cap_flags;
    char inline_buf[16];
};
static_assert(offsetof(W92SmallString, cap_flags) == 16, "W92SmallString::cap_flags");

struct W92PsvRow {
    char* first_str;
    const char* first_len_or_fmt;
    i64 first_cap_flags;
    u8 body[112];
    i32 field_a;
    i32 pad8C;
    char* second_str;
    u64 second_len;
    i64 second_cap_flags;
    char second_inline[16];
};
static_assert(offsetof(W92PsvRow, first_cap_flags) == 16, "W92PsvRow::first_cap_flags");
static_assert(offsetof(W92PsvRow, second_str) == 144, "W92PsvRow::second_str");
static_assert(offsetof(W92PsvRow, second_cap_flags) == 160, "W92PsvRow::second_cap_flags");

struct W92PsvHookVtbl {
    void* slot0;
    u8 (*invoke)(void* self, void* header_ctx);
};

struct W92PsvHookNode {
    W92PsvHookNode* prev;
    W92PsvHookNode* next;
    std::uintptr_t callable_storage;
};
static_assert(offsetof(W92PsvHookNode, next) == 8, "W92PsvHookNode::next");
static_assert(offsetof(W92PsvHookNode, callable_storage) == 16, "W92PsvHookNode::callable_storage");

struct W92PsvReader {
    u64 pad00;
    u8 header_ctx[176];
    W92PsvHookNode hook_sentinel;
    u8 padD0[24];
    u8 hooks_ran;
};
static_assert(offsetof(W92PsvReader, hook_sentinel) == 184, "W92PsvReader::hook_sentinel");
static_assert(offsetof(W92PsvReader, hooks_ran) == 232, "W92PsvReader::hooks_ran");

struct W92PsvRowListNode {
    W92PsvRowListNode* next;
    W92PsvRowListNode* prev;
};

struct W92PsvDoc {
    u8 pad00[256];
    W92PsvRowListNode row_head;
    u64 row_count;
};
static_assert(offsetof(W92PsvDoc, row_head) == 256, "W92PsvDoc::row_head");
static_assert(offsetof(W92PsvDoc, row_count) == 272, "W92PsvDoc::row_count");

struct W92TactDecoder {
    u8 pad00[48];
    u64 header_buf_size;
    u8 pad38[16];
    u64 header_parsed;
    u8 allow_short_key;
    u8 ekey_bytes[16];
    u8 pad61[7];
    u64 ekey_len;
    u64 esize;
    u64 csize;
    u8 has_ekey;
    u8 has_sizes;
};
static_assert(offsetof(W92TactDecoder, header_buf_size) == 48, "W92TactDecoder::header_buf_size");
static_assert(offsetof(W92TactDecoder, header_parsed) == 72, "W92TactDecoder::header_parsed");
static_assert(offsetof(W92TactDecoder, allow_short_key) == 80, "W92TactDecoder::allow_short_key");
static_assert(offsetof(W92TactDecoder, ekey_bytes) == 81, "W92TactDecoder::ekey_bytes");
static_assert(offsetof(W92TactDecoder, ekey_len) == 104, "W92TactDecoder::ekey_len");
static_assert(offsetof(W92TactDecoder, has_ekey) == 128, "W92TactDecoder::has_ekey");

struct W92Span {
    u64 offset;
    u64 length;
};
static_assert(sizeof(W92Span) == 16, "W92Span size");

struct W92ResidencyQuery {
    u32 flags;
    u8 flag_byte;
    u8 pad05[3];
    u64 pad08[3];
    W92Span* out_spans;
    u64 span_offset;
    u64 span_length;
    u64 out_capacity;
    u64 out_count;
};
static_assert(offsetof(W92ResidencyQuery, out_spans) == 32, "W92ResidencyQuery::out_spans");
static_assert(offsetof(W92ResidencyQuery, span_offset) == 40, "W92ResidencyQuery::span_offset");
static_assert(offsetof(W92ResidencyQuery, out_capacity) == 56, "W92ResidencyQuery::out_capacity");
static_assert(offsetof(W92ResidencyQuery, out_count) == 64, "W92ResidencyQuery::out_count");

struct W92TactFileVtbl {
    void* slots0[4];
    u8 (*is_span_resident)(void* self, W92Span* span);
    void* slots1[8];
    u32 (*query_residency)(void* self, W92ResidencyQuery* q);
    void* slots2[3];
    const char* (*get_name)(void* self);
};
static_assert(offsetof(W92TactFileVtbl, is_span_resident) == 32, "W92TactFileVtbl::is_span_resident");
static_assert(offsetof(W92TactFileVtbl, query_residency) == 104, "W92TactFileVtbl::query_residency");
static_assert(offsetof(W92TactFileVtbl, get_name) == 136, "W92TactFileVtbl::get_name");

struct W92TactFile {
    const W92TactFileVtbl* vtbl;
};

struct W92EncodedFileBase {
    u8 pad00[72];
    u64 decoded_size;
    u8 pad50[72];
    W92TactFile* backing_file;
    u8 padA0[16];
    W92TactDecoder decoder;
};
static_assert(offsetof(W92EncodedFileBase, decoded_size) == 72, "W92EncodedFileBase::decoded_size");
static_assert(offsetof(W92EncodedFileBase, backing_file) == 152, "W92EncodedFileBase::backing_file");
static_assert(offsetof(W92EncodedFileBase, decoder) == 176, "W92EncodedFileBase::decoder");

struct Db2RangeQuery;
struct Db2RangeResult;
struct TactLogBuf;
struct W91bDb2TableRuntime;

// ---- Extern declarations ----
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190
extern void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
extern void blz_free_14020a400(void* ptr); // 0x14020B000
extern void w92_assert_fail_1402050d0(i32 code, i32 a, i32 b, const char* msg); // 0x1402050D0
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t len); // 0x1404FFE30
extern u64 db2_get_bitfield_64(void* meta, const void* row); // 0x140864340
extern void db2_range_copy_140238650(const Db2RangeQuery* src, Db2RangeResult* dst); // 0x140239250
extern void w91_db2_range_open_140700cf0(void* query, void* out_iter); // 0x1407018F0
extern u8 w91b_db2_has_fk_140869b00(void* tbl, u32 id); // 0x14086A700

extern i32 w92_unit_occlusion_check_141429bc0(void* ctx, const void* pos, u32 masked, i32* out_flag); // 0x141429BC0
extern i32 w92_fade_in_duration_14142a420(); // 0x14142A420
extern i32 w92_fade_out_duration_141244690(); // 0x141244690
extern u32 w90_player_spell_id_141483eb0(); // 0x141484AB0
extern "C" std::uint8_t* w91b_active_player_141268af0(); // 0x1412696F0
static inline void* Adapt_w91b_active_player_141268af0() { return reinterpret_cast<void*>(w91b_active_player_141268af0()); }
extern void w92_camera_get_pos_14118ef40(void* cam, W92Vec3* out_pos, void* extra); // 0x14118EF40
extern u32 w92_db2_get_u32_14128bf70(const void* field); // 0x14128BF70
extern void w92_unit_display_changed_1412a1b70(W92UnitDisplayState* state); // 0x1412A1B70
extern void* g_w92_occluder_db2_table; // 0x142D15DD8
extern W92GlobalFadeCtx* g_w92_global_fade_ctx; // 0x142F90A98

extern u32 w92_class_slot_index_14134aeb0(u32 class_id, u64 table_kind); // 0x14134AEB0
extern W92Db2TableRuntime* w92_db2_spec_feature_table_140765be0(); // 0x140765BE0
extern u16 w92_db2_get_u16_141351060(const void* row); // 0x141351060
extern void* g_w92_spec_feature_index; // 0x142CDE198

extern W91bDb2TableRuntime* w91b_tbl_1407ab0a0(); // 0x1407ABCA0
extern float db2_get_flt_14237fb60(const void* rec); // 0x14237FB60
extern u32 db2_get_u32_14237f9a0(const void* rec); // 0x14237F9A0
extern float db2_get_flt_14237fd40(const void* rec); // 0x14237FD40

extern void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
extern void tact_kv_hdr_1403df750(TactLogBuf* buf, const char* tag, const char* file, std::int32_t line); // 0x1403E0350
extern void tact_kv_begin_1403de060(TactLogBuf* buf); // 0x1403DEC60
extern void* w92_log_fmt_url_1425879d0(void* log, void* url); // 0x1425879D0
extern void tact_log_i64_1403ddeb0(TactLogBuf* buf, std::uint64_t v); // 0x1403DEAB0
extern void tact_log_u32_1403ddbc0(void* buf, std::int32_t v); // 0x1403DE7C0
extern void tact_log_str_1403ddda0(TactLogBuf* buf, const char* s); // 0x1403DE9A0
extern void* w92_log_fmt_dbl_1403de900(void* log); // 0x1403DE900
extern void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
extern void tact_kv_end_1403dfa30(TactLogBuf* buf); // 0x1403E0630
extern void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
extern void w92_http_fetcher_fail_142566960(W92HttpFetcher* fetcher, i64 err); // 0x142566960
extern void w92_http_conn_consume_142567b80(W92HttpConnection* conn, u64 count); // 0x142567B80

extern void* g_w92_telemetry_service_vtbl; // 0x1426A75E8
extern std::int32_t telemetry_log_level_140372970(); // 0x140373570
extern void telemetry_log_msg_1404ea0c0(const char* tag, std::int32_t level, const char* file, std::int32_t line, const char* fmt, ...); // 0x1404EACC0
extern void dx12_desc_lock_1404e1320(void* lock); // 0x1404E1F20
extern void dx12_desc_unlock_1404e1360(void* lock); // 0x1404E1F60
extern i64 w92_mutex_destroy_1404e1f50(void* lock); // 0x1404E1F50
extern bool telemetry_flag_get_14037bf60(void* obj); // 0x14037CB60
extern void telemetry_flag_set_14037bfa0(void* obj, bool v); // 0x14037CBA0
extern void w92_telemetry_cleanup_140387cf0(W92TelemetryService* svc); // 0x140387CF0
extern void w92_telemetry_free_extra_14039eae0(); // 0x14039EAE0

extern void tact_mutex_lock_1404e0d10(void* lock); // 0x1404E1910
extern void tact_mutex_unlock_1404e0d40(void* lock); // 0x1404E1940
extern void tp_event_pulse_1404f1730(void* ev); // 0x1404F2330
extern void w92_net_dispatch_pop_142578c10(void* queue); // 0x142578C10
extern i64 w92_query_perf_counter_1404e5380(); // 0x1404E5380
extern i64 w92_perf_to_ms_1404e52f0(i64 counter); // 0x1404E52F0
extern void w92_timer_heap_pop_1425787e0(W92TimerEntry** heap, W92TimerEntry* front); // 0x1425787E0
extern u8 w92_net_handle_poll_event_142574880(W92StandardNetwork* net, void* sock, u32 ev); // 0x142574880
extern const char* w92_net_err_str_14256ee30(u32 err); // 0x14256EE30

extern void w92_archive_hash_footer_1421c8470(u64* out_hash, u64 out_len, const u8* src, u64 src_len); // 0x1421C8470
extern void tact_md5_init_140364a70(void* ctx); // 0x140365670
extern void tact_md5_update_142290f30(void* ctx, const void* data, std::uint64_t len); // 0x142291B30
extern void tact_md5_final_1422901a0(void* ctx, void* digest); // 0x142290DA0
extern void w92_archive_compute_layout_1421c8350(void* dst, void* src); // 0x1421C8350

extern const char* w92_ip_to_str_142571b20(const void* ip, void* buf, u64 buf_len); // 0x142571B20
extern i64 w92_dl_perf_reset_1425582f0(void* metric); // 0x1425582F0

extern void w92_psv_reset_header_14212e780(void* hdr); // 0x14212E780
extern void w92_stream_getline_1405a9fb0(void* stream, W92SmallString* line, i8 delim); // 0x1405A9FB0
extern i32 w92_psv_line_state_14212f670(W92PsvReader* reader); // 0x14212F670
extern u32 w92_psv_parse_header_14212fa00(W92PsvReader* reader, const char* line); // 0x14212FA00
extern u32 w92_psv_parse_meta_14212fa40(void* meta_out, const char* line); // 0x14212FA40
extern u32 w92_psv_apply_row_1405b5150(W92PsvReader* reader, const char* line, W92PsvRow* row); // 0x1405B5150
extern W92PsvRowListNode* w92_psv_alloc_node_1405b6f80(void* list_head); // 0x1405B6F80
extern void w92_psv_move_row_1405aa3c0(W92PsvRowListNode* node, W92PsvRow* row); // 0x1405AA3C0

extern void w92_tact_scope_enter_1421a86b0(void* scope, void* file, i64* flags); // 0x1421A86B0
extern u32 w92_tact_ensure_header_1421b5060(W92EncodedFileBase* file, u64 arg); // 0x1421B5060
extern void w92_tact_scope_exit_1421a8710(void* scope); // 0x1421A8710
extern u8 w92_tact_decoder_has_blocks_142191360(W92TactDecoder* dec, i64 arg); // 0x142191360
extern void w92_tact_decoder_out_span_142191630(W92TactDecoder* dec, u64 off, u64 len, i64* out_off, i64* out_len); // 0x142191630
extern void w92_tact_decoder_in_span_142191850(W92TactDecoder* dec, u64 off, u64 len, u64* out_off, u64* out_len); // 0x142191850

extern void w92_keyring_parse_hex_1421cda80(u8* out_key); // 0x1421CDA80

// ---- Helpers ----
static inline u32 W92ReadColU32(const W92Db2TableRuntime* tbl, const void* row) {
    const W92Db2PackedSection* sec = tbl->packed_section;
    const auto row_addr = reinterpret_cast<std::uintptr_t>(row);
    if (sec && (row_addr - sec->base_addr) < static_cast<u64>(sec->record_size * sec->record_count)) {
        const W92Db2ColDesc* col = tbl->col_descs;
        switch (col->storage_type) {
            case 1: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + (col->bit_offset_or_default >> 3), sizeof(raw));
                u32 shift_l = 64u - static_cast<u8>(col->bit_width) - (col->bit_offset_or_default & 7u);
                u32 shift_r = 64u - static_cast<u8>(col->bit_width);
                return static_cast<u32>((raw << shift_l) >> shift_r);
            }
            case 2: {
                u64 key = static_cast<u64>(static_cast<i64>(static_cast<i32>(
                    db2_get_bitfield_64(const_cast<W92Db2TableRuntime*>(tbl), row))));
                const W92Db2SparseHash* map = tbl->sparse_maps;
                u64 h = key ^ (key >> 33);
                h *= 0xFF51AFD7ED558CCDULL;
                h ^= h >> 33;
                h *= 0xC4CEB9FE1A85EC53ULL;
                h ^= h >> 33;
                u64 count = map->bucket_count;
                u64 mask = count - 1;
                u64 idx = h & mask;
                u64 step = 0;
                const W92Db2SparseSlot* buckets = map->buckets;
                const W92Db2SparseSlot* slot = &buckets[idx];
                if (slot->key == -2) {
                    slot = &buckets[count];
                } else {
                    while ((map->has_tombstones && slot->key == -3) || slot->key != static_cast<i32>(key)) {
                        idx = mask & (++step + idx);
                        slot = &buckets[idx];
                        if (slot->key == -2) {
                            slot = &buckets[count];
                            break;
                        }
                    }
                }
                return (slot == &buckets[count]) ? col->bit_offset_or_default : slot->value;
            }
            case 3: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + (col->bit_offset_or_default >> 3), sizeof(raw));
                u32 shift_l = 64u - static_cast<u8>(col->bit_width) - (col->bit_offset_or_default & 7u);
                u32 shift_r = 64u - static_cast<u8>(col->bit_width);
                u32 pal_idx = static_cast<u32>((raw << shift_l) >> shift_r);
                return tbl->pallets->values[pal_idx];
            }
            case 5: {
                u64 raw = 0;
                std::memcpy(&raw, reinterpret_cast<const u8*>(row) + (col->bit_offset_or_default >> 3), sizeof(raw));
                u32 bits = col->bit_width;
                u32 shift_l = 64u - bits - (col->bit_offset_or_default & 7u);
                u32 shift_r = 64u - static_cast<u8>(bits);
                u32 val = static_cast<u32>((raw << shift_l) >> shift_r);
                u32 sign = 1u << (bits - 1);
                return (val ^ sign) - sign;
            }
            default:
                return 0;
        }
    }
    u32 out = 0;
    std::memcpy(&out, reinterpret_cast<const u8*>(row) + tbl->schema->raw_col_offsets[0], sizeof(out));
    return out;
}

static inline void W92ReleaseShared(W92SharedCtrl* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->uses, -1) == 1) {
        ctrl->vtbl->destroy_obj(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weaks, -1) == 1) {
            ctrl->vtbl->delete_self(ctrl);
        }
    }
}

static constexpr const char* kDbcTypesPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
static constexpr const char* kHttpFetcherPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char* kTelemetrySvcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\service.cpp";
static constexpr const char* kStdNetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
static constexpr const char* kStaticArchivePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\StaticArchiveIndex.cpp";
static constexpr const char* kDlServerSetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";
static constexpr const char* kPsvReaderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\include\\dist\\PSVReaderWriter.h";
static constexpr const char* kDecoderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Decoder.cpp";
static constexpr const char* kEncodedFilePath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodedFileBase.cpp";
static constexpr const char* kKeyringPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Keyring.cpp";

// ---- 1. 0x1412A16E0 (1154B) ----
// 0x1412A16E0 (1154B)
u64 Db2SyncUnitRaceDisplay(W92UnitDisplayState* state, const i32* now_ms) {
    u32 cur_flags = state->flags;
    i32 keep_flag = 1;
    i32 occluded = 0;
    u32 was_occluded = cur_flags & 4u;
    W92Vec3 unit_pos{};
    if ((cur_flags & 4u) != 0 && (cur_flags & 0x20u) != 0) {
        occluded = static_cast<i32>(cur_flags & 4u);
        keep_flag = static_cast<i32>(cur_flags & 0x10u);
    } else if ((cur_flags & 2u) == 0) {
        state->owner->vtbl->get_pos(state->owner, &unit_pos);
        occluded = w92_unit_occlusion_check_141429bc0(state->occlusion_ctx, &unit_pos, was_occluded, &keep_flag);
    }

    i32 fade_in_ms = w92_fade_in_duration_14142a420();
    i32 fade_out_ms = w92_fade_out_duration_141244690();
    i32 map_id = static_cast<i32>(w90_player_spell_id_141483eb0());

    W92Db2RangeQuery query{};
    query.cur_idx = -1;
    query.key_a = map_id;
    query.buf_ptr = query.inline_buf;
    query.count = 0;
    query.capacity_flags = static_cast<i64>(0x8000000000000400ULL);
    query.table_ref = g_w92_occluder_db2_table;
    query.key_b = map_id;

    W92Db2RangeResult iter{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&query), reinterpret_cast<Db2RangeResult*>(&iter));

    W92Db2RangeQuery end_sentinel{};
    end_sentinel.cur_idx = -1;
    end_sentinel.key_a = -1;
    end_sentinel.buf_ptr = end_sentinel.inline_buf;
    end_sentinel.count = 0;
    end_sentinel.capacity_flags = static_cast<i64>(0x8000000000000400ULL);
    end_sentinel.table_ref = nullptr;
    end_sentinel.key_b = -1;

    if (iter.cur_idx != -1) {
        do {
            auto* box = static_cast<const W92AabbRow*>(iter.container->vtbl->get_row(iter.container, &iter.cur_idx));
            if ((w92_db2_get_u32_14128bf70(&box->flags_field) & 2u) == 0) {
                auto* holder = static_cast<W92CameraHolder*>(Adapt_w91b_active_player_141268af0());
                W92Vec3 cam_pos{};
                w92_camera_get_pos_14118ef40(holder->camera_obj, &cam_pos, holder->camera_obj + 32);
                if (cam_pos.x > box->min_x && cam_pos.y > box->min_y && cam_pos.z > box->min_z &&
                    cam_pos.x < box->max_x && cam_pos.y < box->max_y && cam_pos.z < box->max_z) {
                    state->owner->vtbl->get_pos(state->owner, &unit_pos);
                    if (unit_pos.x <= box->min_x || unit_pos.y <= box->min_y || unit_pos.z <= box->min_z ||
                        unit_pos.x >= box->max_x || unit_pos.y >= box->max_y || unit_pos.z >= box->max_z) {
                        occluded = 1;
                    }
                }
            }
            iter.container->vtbl->advance(iter.container, &iter.cur_idx);
        } while (iter.cur_idx != end_sentinel.cur_idx);
        if (end_sentinel.capacity_flags >= 0) {
            sub_14020B190(end_sentinel.buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
            end_sentinel.buf_ptr = nullptr;
        }
    }
    if (iter.capacity_flags >= 0) {
        sub_14020B190(iter.buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
        iter.buf_ptr = nullptr;
    }
    if (query.capacity_flags >= 0) {
        sub_14020B190(query.buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }

    char force_hide = 0;
    char force_fade = 0;
    u8 extra[4]{};
    state->owner->vtbl->get_visibility_flags(state->owner, &force_hide, &force_fade, extra);
    if (force_hide) occluded = 1;

    u32 flags = state->flags;
    state->flags = force_fade ? (flags | 0x80000u) : (flags & 0xFFF7FFFFu);

    float min_alpha = 1.0f;
    u8 has_override = state->owner->vtbl->get_alpha_override(state->owner, &min_alpha);
    if (has_override) occluded = 1;

    float alpha = was_occluded ? 0.0f : 1.0f;
    i32 dur = state->fade_duration;
    if (dur != 0) {
        i32 start = state->fade_start_time;
        if (*now_ms - (start + dur) >= 0) {
            state->fade_duration = 0;
            alpha = was_occluded ? 0.0f : 1.0f;
        } else {
            float t = static_cast<float>(*now_ms - start) / static_cast<float>(dur);
            alpha = was_occluded ? (1.0f - t) : t;
        }
    }

    if (was_occluded) {
        if (!occluded) {
            state->flags &= ~4u;
            state->fade_start_time = *now_ms;
            state->fade_duration = static_cast<i32>((1.0f - alpha) * static_cast<float>(fade_in_ms));
        }
    } else if (occluded) {
        state->flags |= 4u;
        state->fade_start_time = *now_ms;
        state->fade_duration = static_cast<i32>(static_cast<float>(fade_out_ms) * alpha);
    }

    if (has_override) alpha = std::fmaxf(alpha, min_alpha);
    if (g_w92_global_fade_ctx) {
        alpha += (1.0f - alpha) * g_w92_global_fade_ctx->min_fade_alpha;
    }

    u32 f = state->flags;
    if (((f & 8u) != 0) != (alpha < 0.0049999999f)) {
        state->flags = (alpha >= 0.0049999999f) ? (f & 0xFFFFF7F7u) : (f | 0x808u);
        w92_unit_display_changed_1412a1b70(state);
    }

    u32 out_flags = keep_flag ? (state->flags | 0x10u) : (state->flags & 0xFFFFFFEFu);
    state->flags = out_flags;
    return out_flags;
}

// ---- 2. 0x14136A240 (1146B) ----
// 0x14136A240 (1146B)
bool Db2UnitHasClassSpecFeature(const W92UnitWrapper* wrapper, i32 feature_id) {
    const W92UnitCore* unit = wrapper->unit;
    u32 slot = w92_class_slot_index_14134aeb0(static_cast<u32>(unit->class_info->class_id), 162);
    i32 spec_id = (unit->spec_table && slot < 0x23u) ? unit->spec_table->spec_ids[slot] : 0;

    W92Db2RangeQuery query{};
    query.cur_idx = -1;
    query.key_a = spec_id;
    query.buf_ptr = query.inline_buf;
    query.count = 0;
    query.capacity_flags = static_cast<i64>(0x8000000000000400ULL);
    query.table_ref = g_w92_spec_feature_index;
    query.key_b = spec_id;

    W92Db2RangeResult iter{};
    db2_range_copy_140238650(reinterpret_cast<const Db2RangeQuery*>(&query), reinterpret_cast<Db2RangeResult*>(&iter));

    bool found = false;
    while (iter.cur_idx != -1) {
        const void* row = iter.container->vtbl->get_row(iter.container, &iter.cur_idx);
        u8 val = static_cast<u8>(W92ReadColU32(w92_db2_spec_feature_table_140765be0(), row));
        if (static_cast<i32>(val) == feature_id) {
            found = w92_db2_get_u16_141351060(row) != 0;
            break;
        }
        iter.container->vtbl->advance(iter.container, &iter.cur_idx);
    }

    if (iter.capacity_flags >= 0) {
        sub_14020B190(iter.buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    if (query.capacity_flags >= 0) {
        sub_14020B190(query.buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    return found;
}

// ---- 3. 0x14237F010 (1144B) ----
// 0x14237F010 (1144B)
u8 Db2FindSpellScalingFirst(W92SpellScalingOut* out, u32 key, u8 require_nonzero_b, void* fk_table,
                            const W92SpellScalingCtx* ctx) {
    if (!w91b_db2_has_fk_140869b00(fk_table, key)) {
        out->id = 0;
        out->scale_a = 1.0f;
        out->scale_b = 0.0f;
        return 0;
    }

    W92Db2RangeQuery query{};
    query.cur_idx = -1;
    query.key_a = static_cast<i32>(key);
    query.buf_ptr = query.inline_buf;
    query.count = 0;
    query.capacity_flags = static_cast<i64>(0x8000000000000400ULL);
    query.table_ref = ctx->range_table;
    query.key_b = static_cast<i32>(key);

    W92Db2RangeResult iter{};
    w91_db2_range_open_140700cf0(&query, &iter);

    u8 matched = 0;
    while (iter.cur_idx != -1) {
        const void* row = iter.container->vtbl->get_row(iter.container, &iter.cur_idx);
        u32 col0 = W92ReadColU32(reinterpret_cast<const W92Db2TableRuntime*>(w91b_tbl_1407ab0a0()), row);
        if (col0 != 0 && (!require_nonzero_b || db2_get_flt_14237fb60(row) >= 0.00000011920929f)) {
            out->id = db2_get_u32_14237f9a0(row);
            out->scale_a = db2_get_flt_14237fd40(row);
            out->scale_b = db2_get_flt_14237fb60(row);
            matched = 1;
            break;
        }
        iter.container->vtbl->advance(iter.container, &iter.cur_idx);
    }

    if (iter.capacity_flags >= 0) {
        sub_14020B190(iter.buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    if (query.capacity_flags >= 0) {
        sub_14020B190(query.buf_ptr, kDbcTypesPath, static_cast<std::int32_t>(255), 0);
    }
    if (!matched) {
        out->id = 0;
        out->scale_a = 1.0f;
        out->scale_b = 0.0f;
    }
    return matched;
}

// ---- 4. 0x142567750 (1062B) ----
// 0x142567750 (1062B)
u8 BnlHttpFetcherProcessBody(W92HttpFetcher* fetcher) {
    W92TransferEncoder* enc = fetcher->transfer_enc;
    i64 fetch_id = fetcher->fetch_id;
    u8 discard = fetcher->discard_body;
    u8 decoded_buf[1072]{};

    if (enc) {
        if (!enc->vtbl->is_done(enc)) {
            while (true) {
                W92HttpConnection* conn = fetcher->conn;
                if (!conn->recv_buf_offset) break;
                u64 consumed = conn->recv_buf_offset;
                i64 produced = 1024;
                if (!enc->vtbl->decode(enc, conn->recv_buf, &consumed, decoded_buf, &produced, 0)) {
                    W92LogBuf log{};
                    log.fmt = "HTTP: error processing transfer encoding for request '%s', offset %d, size %s: protocol error";
                    log.dst = log.inline_storage;
                    log.capacity = 512;
                    log.level = 4;
                    log.category = "Downloader";
                    auto* lb = reinterpret_cast<TactLogBuf*>(&log);
                    w57b_LogBegin(lb, kHttpFetcherPath, 1602);
                    w92_log_fmt_url_1425879d0(&log, fetcher->url_obj);
                    tact_log_i64_1403ddeb0(lb, static_cast<u64>(fetcher->req_offset));
                    tact_log_i64_1403ddeb0(lb, static_cast<u64>(fetcher->req_size));
                    w57b_LogEnd(lb);
                    w57b_LogFlush(lb);
                    w92_http_fetcher_fail_142566960(fetcher, 8);
                    return 0;
                }
                if (!discard && produced != 0) {
                    if (!fetcher->target->vtbl->write_chunk(
                            fetcher->target, fetch_id, decoded_buf, fetcher->received_bytes, produced)) {
                        W92LogBuf log{};
                        log.fmt = "HTTP: fetch ID %d: data rejected by target";
                        log.dst = log.inline_storage;
                        log.capacity = 512;
                        log.level = 1;
                        log.category = "Downloader";
                        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
                        w57b_LogBegin(lb, kHttpFetcherPath, 1613);
                        tact_log_i64_1403ddeb0(lb, static_cast<u64>(fetcher->fetch_id));
                        w57b_LogEnd(lb);
                        w57b_LogFlush(lb);
                        w92_http_fetcher_fail_142566960(fetcher, 2);
                        return 0;
                    }
                }
                fetcher->received_bytes += static_cast<u64>(produced);
                conn = fetcher->conn;
                if (consumed > conn->recv_buf_offset) {
                    w92_assert_fail_1402050d0(-2062548858, 0, 0, "count <= m_recvBufferOffset");
                }
                if (conn->recv_buf_offset > conn->recv_buf_size) {
                    w92_assert_fail_1402050d0(-2062548858, 0, 0, "m_recvBufferOffset <= m_recvBuffer.size()");
                }
                if (consumed != 0) {
                    u64 remain = conn->recv_buf_size - consumed;
                    w92_memmove_1404ffe30(conn->recv_buf, conn->recv_buf + consumed, remain);
                    conn->recv_buf_size = remain;
                }
                conn->recv_buf_offset -= consumed;
                if (enc->vtbl->is_done(enc)) break;
            }
        }
        if (enc->vtbl->is_done(enc)) {
            fetcher->expected_bytes = fetcher->received_bytes;
        }
    } else {
        W92HttpConnection* conn = fetcher->conn;
        u64 take = fetcher->expected_bytes - fetcher->received_bytes;
        if (conn->recv_buf_offset < take) take = conn->recv_buf_offset;
        if (!discard && !fetcher->target->vtbl->write_chunk(
                            fetcher->target, fetch_id, conn->recv_buf, fetcher->received_bytes, static_cast<i64>(take))) {
            W92LogBuf log{};
            log.fmt = "HTTP: fetch ID %d: data rejected by target";
            log.dst = log.inline_storage;
            log.capacity = 512;
            log.level = 1;
            log.category = "Downloader";
            auto* lb = reinterpret_cast<TactLogBuf*>(&log);
            w57b_LogBegin(lb, kHttpFetcherPath, 1642);
            tact_log_i64_1403ddeb0(lb, static_cast<u64>(fetcher->fetch_id));
            w57b_LogEnd(lb);
            w57b_LogFlush(lb);
            w92_http_fetcher_fail_142566960(fetcher, 2);
            return 0;
        }
        fetcher->received_bytes += take;
        w92_http_conn_consume_142567b80(fetcher->conn, take);
    }
    return 1;
}

// ---- 5. 0x140387640 (1048B) ----
// 0x140387640 (1048B)
i64 TelemetryServiceDtor(W92TelemetryService* svc) {
    svc->vtable = g_w92_telemetry_service_vtbl;
    if (!telemetry_flag_get_14037bf60(svc->shutdown_flag)) {
        if (telemetry_log_level_140372970() != 0 && telemetry_log_level_140372970() <= 2) {
            telemetry_log_msg_1404ea0c0("Telemetry", 2, kTelemetrySvcPath, 372, "Service: Shutdown");
        }
        dx12_desc_lock_1404e1320(svc->mutex_storage);
        if (!telemetry_flag_get_14037bf60(svc->shutdown_flag)) {
            svc->worker->vtbl->flush(svc->worker);
            svc->worker->vtbl->stop(svc->worker);
            telemetry_flag_set_14037bfa0(svc->shutdown_flag, true);
        }
        svc->dispatcher->vtbl->set_callback(svc->dispatcher, nullptr);
        w92_telemetry_cleanup_140387cf0(svc);
        dx12_desc_unlock_1404e1360(svc->mutex_storage);
    }

    if (svc->extra_resource) w92_telemetry_free_extra_14039eae0();
    W92ReleaseShared(svc->extra_ctrl);
    W92ReleaseShared(svc->dep11_ctrl);
    W92ReleaseShared(svc->dep10_ctrl);
    W92ReleaseShared(svc->shutdown_ctrl);
    W92ReleaseShared(svc->dispatcher_ctrl);
    W92ReleaseShared(svc->dep7_ctrl);
    W92ReleaseShared(svc->dep6_ctrl);
    W92ReleaseShared(svc->dep5_ctrl);
    W92ReleaseShared(svc->worker_ctrl);
    W92ReleaseShared(svc->dep3_ctrl);
    W92ReleaseShared(svc->dep2_ctrl);
    W92ReleaseShared(svc->dep1_ctrl);
    W92ReleaseShared(svc->dep0_ctrl);

    i64 result = w92_mutex_destroy_1404e1f50(svc->mutex_storage);
    if (svc->cfg_ctrl) {
        long prev = _InterlockedExchangeAdd(&svc->cfg_ctrl->uses, -1);
        result = static_cast<u32>(prev);
        if (prev == 1) {
            svc->cfg_ctrl->vtbl->destroy_obj(svc->cfg_ctrl);
            long wprev = _InterlockedExchangeAdd(&svc->cfg_ctrl->weaks, -1);
            result = static_cast<u32>(wprev);
            if (wprev == 1) svc->cfg_ctrl->vtbl->delete_self(svc->cfg_ctrl);
        }
    }
    if (svc->self_weak_ctrl) {
        long wprev = _InterlockedExchangeAdd(&svc->self_weak_ctrl->weaks, -1);
        result = static_cast<u32>(wprev - 1);
        if (wprev == 1) svc->self_weak_ctrl->vtbl->delete_self(svc->self_weak_ctrl);
    }
    return result;
}

// ---- 6. 0x142575D30 (978B) ----
// 0x142575D30 (978B)
u8 BnlNetworkPollOnce(W92StandardNetwork* net) {
    tact_mutex_lock_1404e0d10(&net->mutex_storage);
    if (net->shutting_down) {
        if (net->dispatch_count) w92_assert_fail_1402050d0(-2062548858, 0, 0, "m_dispatcherQueue.empty()");
        if (net->timer_count) w92_assert_fail_1402050d0(-2062548858, 0, 0, "m_timerQueue.empty()");
        if (net->pending_connect_count) w92_assert_fail_1402050d0(-2062548858, 0, 0, "m_pendingConnect.empty()");
        if (net->pending_accept_count) w92_assert_fail_1402050d0(-2062548858, 0, 0, "m_pendingAccept.empty()");
        if (net->pending_recv_count) w92_assert_fail_1402050d0(-2062548858, 0, 0, "m_pendingRecv.empty()");
        if (net->pending_send_count) w92_assert_fail_1402050d0(-2062548858, 0, 0, "m_pendingSend.empty()");
        if (!net->shutdown_signaled) {
            net->shutdown_signaled = 1;
            tp_event_pulse_1404f1730(&net->cond_event);
        }
        tact_mutex_unlock_1404e0d40(&net->mutex_storage);
        return 0;
    }

    if (net->dispatch_count) {
        u64 pos = (net->dispatch_count - 1) + net->dispatch_head;
        u64 block_idx = (net->dispatch_map_size - 1) & (pos >> 3);
        W92NetTask** block = net->dispatch_map[block_idx];
        W92NetTask* task = block[pos & 7];
        block[pos & 7] = nullptr;
        w92_net_dispatch_pop_142578c10(&net->dispatch_map);
        if (!net->dispatch_count) tp_event_pulse_1404f1730(&net->cond_event);
        tact_mutex_unlock_1404e0d40(&net->mutex_storage);
        if (task) {
            task->vtbl->run(task);
            if (_InterlockedExchangeAdd(&task->ref_count, -1) == 1) task->vtbl->dtor(task, 1);
        }
        return 1;
    }

    if (net->timer_count) {
        i64 now_ms = w92_perf_to_ms_1404e52f0(w92_query_perf_counter_1404e5380());
        W92TimerEntry* front = net->timer_heap;
        if (front->due_time <= now_ms) {
            W92NetTask* task = front->task;
            front->task = nullptr;
            w92_timer_heap_pop_1425787e0(&net->timer_heap, front);
            tact_mutex_unlock_1404e0d40(&net->mutex_storage);
            if (task) {
                task->vtbl->run(task);
                if (_InterlockedExchangeAdd(&task->ref_count, -1) == 1) task->vtbl->dtor(task, 1);
            }
            return 1;
        }
    }

    if (!net->pending_connect_count && !net->pending_accept_count &&
        !net->pending_recv_count && !net->pending_send_count) {
        tact_mutex_unlock_1404e0d40(&net->mutex_storage);
        return 0;
    }

    W92PollEvent* events = nullptr;
    u64 event_count = 0;
    tact_mutex_unlock_1404e0d40(&net->mutex_storage);

    u32 poll_err = 0;
    if (net->shutting_down) {
        tact_mutex_lock_1404e0d10(&net->mutex_storage);
    } else {
        i64 timeout = 0;
        poll_err = net->poll_set->vtbl->poll(net->poll_set, &events, &event_count, &timeout);
        tact_mutex_lock_1404e0d10(&net->mutex_storage);
    }

    if (poll_err != 0) {
        W92LogBuf log{};
        log.fmt = "poll error: %s";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Network";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kStdNetPath, 266);
        tact_log_str_1403ddda0(lb, w92_net_err_str_14256ee30(poll_err));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        ++net->poll_error_count;
        tact_mutex_unlock_1404e0d40(&net->mutex_storage);
        return 0;
    }

    net->poll_error_count = 0;
    u8 handled = 0;
    for (u64 i = 0; i < event_count; ++i) {
        if (w92_net_handle_poll_event_142574880(net, events[i].sock, events[i].events)) {
            handled = 1;
            break;
        }
    }
    tact_mutex_unlock_1404e0d40(&net->mutex_storage);
    return handled;
}

// ---- 7. 0x1421C88A0 (835B) ----
// 0x1421C88A0 (835B)
u32 TactStaticArchiveIndexLoad(W92StaticArchiveIndex* idx, const u8* expected_hash) {
    u8 tail_buf[36]{};
    u8* footer = tail_buf + 16;
    u64 hash_window = 16;
    u64 file_size = 0;
    i64 seek_off = -36;

    if (idx->stream->vtbl->seek(idx->stream, &seek_off, 2) == 0) {
        file_size = idx->stream->vtbl->tell(idx->stream) + 36;
        i64 to_read = 36;
        if (idx->stream->vtbl->read(idx->stream, tail_buf, &to_read) != 0 || to_read != 36) return 6;
    } else {
        i64 seek20 = -20;
        if (idx->stream->vtbl->seek(idx->stream, &seek20, 2) != 0) return 6;
        hash_window = idx->stream->vtbl->tell(idx->stream);
        if (hash_window < 4) return 6;
        file_size = hash_window + 20;
        i64 zero = 0;
        if (idx->stream->vtbl->seek(idx->stream, &zero, 0) != 0) return 6;
        i64 to_read = static_cast<i64>(file_size);
        if (idx->stream->vtbl->read(idx->stream, footer - hash_window, &to_read) != 0 ||
            to_read != static_cast<i64>(file_size)) {
            return 6;
        }
    }

    if (footer[0] != 1) return 6;
    u64 stored_hash = 0;
    std::memcpy(&stored_hash, footer + 12, sizeof(stored_hash));
    u64 computed_hash = 0;
    std::memset(footer + 12, 0, sizeof(u64));
    w92_archive_hash_footer_1421c8470(&computed_hash, 8, footer, 20);
    if (computed_hash != stored_hash) return 6;

    u8 key_bytes = footer[7];
    if (key_bytes > hash_window) return 6;

    u8 md5_ctx[144]{};
    u8 digest_a[16]{};
    u8 digest_b[24]{};
    u32 expected_len = expected_hash[0];
    if (static_cast<u8>(expected_len - 1) <= 0xFu) {
        tact_md5_init_140364a70(md5_ctx);
        tact_md5_update_142290f30(md5_ctx, footer - key_bytes, static_cast<u64>(key_bytes) + 20);
        tact_md5_final_1422901a0(md5_ctx, digest_a);
        w92_memmove_1404ffe30(digest_b, digest_a, expected_len);
        if (std::memcmp(expected_hash + 1, digest_b, expected_hash[0]) != 0) return 6;
    }

    idx->page_size_kb = footer[4];
    idx->offset_bytes = footer[5];
    idx->size_bytes = footer[6];
    idx->key_bytes = key_bytes;
    idx->checksum_size = footer[3];
    idx->entry_count = static_cast<u32>(footer[8]) |
                       (static_cast<u32>(footer[9]) << 8) |
                       (static_cast<u32>(footer[10]) << 16) |
                       (static_cast<u32>(footer[11]) << 24);
    w92_archive_compute_layout_1421c8350(&idx->page_size_kb, &idx->page_size_kb);

    u32 blocks = idx->block_count;
    u32 keys_len = idx->size_bytes * blocks;
    u32 data_off = idx->block_stride * blocks;
    u64 toc_payload = static_cast<u64>(keys_len) + static_cast<u64>(blocks) * idx->key_bytes;
    if (data_off + static_cast<u32>(toc_payload) + idx->key_bytes + 20 != static_cast<u32>(file_size)) return 6;

    i64 toc_seek = data_off;
    if (idx->stream->vtbl->seek(idx->stream, &toc_seek, 0) != 0) return 6;

    u32 fnv = 2166136261u;
    for (const char* p = kStaticArchivePath; *p; ++p) {
        fnv = (fnv ^ static_cast<u8>(*p)) * 16777619u;
    }
    u32 alloc_len = static_cast<u32>(toc_payload) + idx->key_bytes;
    auto* buf = static_cast<u8*>(blz_alloc_tagged_14020a0e0(alloc_len, 11, kStaticArchivePath, fnv, 661));
    i64 read_len = alloc_len;
    if (idx->stream->vtbl->read(idx->stream, buf, &read_len) != 0 || read_len != alloc_len) return 15;

    tact_md5_init_140364a70(md5_ctx);
    tact_md5_update_142290f30(md5_ctx, buf, static_cast<u32>(toc_payload));
    tact_md5_final_1422901a0(md5_ctx, digest_b);
    w92_memmove_1404ffe30(digest_a, digest_b, idx->key_bytes);
    if (std::memcmp(digest_a, buf + toc_payload, idx->key_bytes) == 0) {
        idx->toc_alloc = buf;
        idx->toc_hashes = buf + keys_len;
        idx->toc_keys = buf;
        return 0;
    }
    if (!buf) return 0;
    blz_free_14020a400(buf);
    return 6;
}

// ---- 8. 0x1425583F0 (771B) ----
// 0x1425583F0 (771B)
i64 BnlDlServerSetLogPerformance(W92DlServerPerf* perf) {
    char ip_buf[64]{};
    const char* ip_str = w92_ip_to_str_142571b20(perf->ip_addr, ip_buf, sizeof(ip_buf));
    u64 total_bytes = perf->total_bytes;
    const char* hostname = perf->host_info->hostname;

    W92PerfLogBuf log{};
    log.fmt = "|summary=performance%s%s%s%s";
    log.dst = log.inline_storage;
    log.capacity = 4096;
    log.level = 2;
    auto* plb = reinterpret_cast<TactLogBuf*>(&log);
    tact_kv_hdr_1403df750(plb, "bnl_downloader", kDlServerSetPath, 186);

    auto append_kv_str = [&](const char* key, const char* val) {
        W92PerfSubLog sub{};
        sub.parent = &log;
        sub.fmt = "|%s=%s";
        tact_kv_begin_1403de060(plb);
        sub.dst = log.dst + log.used;
        sub.capacity = log.capacity - log.used;
        auto* slb = reinterpret_cast<TactLogBuf*>(&sub);
        tact_log_str_1403ddda0(slb, key);
        tact_log_str_1403ddda0(slb, val);
        w57b_LogFlush(slb);
    };
    append_kv_str("hostname", hostname);
    append_kv_str("hostip", ip_str);

    {
        W92PerfSubLog sub{};
        sub.parent = &log;
        sub.fmt = "|%s=%s";
        tact_kv_begin_1403de060(plb);
        sub.dst = log.dst + log.used;
        sub.capacity = log.capacity - log.used;
        auto* slb = reinterpret_cast<TactLogBuf*>(&sub);
        tact_log_str_1403ddda0(slb, "avgthroughput");
        w92_log_fmt_dbl_1403de900(&sub);
        w57b_LogFlush(slb);
    }
    {
        W92PerfSubLog sub{};
        sub.parent = &log;
        sub.fmt = "|%s=%s";
        tact_kv_begin_1403de060(plb);
        sub.dst = log.dst + log.used;
        sub.capacity = log.capacity - log.used;
        auto* slb = reinterpret_cast<TactLogBuf*>(&sub);
        tact_log_str_1403ddda0(slb, "totalbytes");
        tact_log_i64_1403ddeb0(slb, total_bytes);
        w57b_LogFlush(slb);
    }

    tact_kv_end_1403dfa30(plb);
    w57b_LogFlush(plb);
    w92_dl_perf_reset_1425582f0(perf->metric_b);
    return w92_dl_perf_reset_1425582f0(perf->metric_a);
}

// ---- 9. 0x1405A8F60 (885B) ----
// 0x1405A8F60 (885B)
u8 PsvReaderReadStreamRows(W92PsvReader* reader, void* stream, W92PsvDoc* doc, void* meta_out) {
    W92SmallString line{};
    line.data = line.inline_buf;
    line.size = 0;
    line.cap_flags = 0x800000000000000FULL;
    line.inline_buf[0] = 0;

    w92_psv_reset_header_14212e780(reader->header_ctx);

    auto stream_eof = [stream]() -> bool {
        const auto* vbase_tbl = *reinterpret_cast<const i32* const*>(stream);
        const i32 vbase_off = vbase_tbl[1];
        const auto* ios_flags = reinterpret_cast<const u32*>(
            reinterpret_cast<const u8*>(stream) + vbase_off + 16);
        return (*ios_flags & 2u) != 0;
    };

    u8 ok = 1;
    while (!stream_eof()) {
        W92PsvRow row{};
        row.first_str = reinterpret_cast<char*>(row.body);
        row.first_cap_flags = static_cast<i64>(0x800000000000000FULL);
        row.second_str = row.second_inline;
        row.second_cap_flags = static_cast<i64>(0x800000000000000FULL);

        w92_stream_getline_1405a9fb0(stream, &line, '\n');
        const char* p = line.data;
        while (*p == ' ' || static_cast<u8>(*p - 9) <= 4u) ++p;

        if (*p != '\0') {
            i32 state = w92_psv_line_state_14212f670(reader);
            bool failed = false;
            if (state == 0) {
                if (w92_psv_apply_row_1405b5150(reader, line.data, &row) != 0) {
                    failed = true;
                } else {
                    W92PsvRowListNode* node = w92_psv_alloc_node_1405b6f80(&doc->row_head);
                    if (node) w92_psv_move_row_1405aa3c0(node, &row);
                    node->next = doc->row_head.next;
                    node->prev = &doc->row_head;
                    doc->row_head.next = node;
                    node->next->prev = node;
                    ++doc->row_count;
                }
            } else if (state == 2) {
                failed = (w92_psv_parse_meta_14212fa40(meta_out, line.data) != 2);
            } else if (state == 3) {
                failed = (w92_psv_parse_header_14212fa00(reader, line.data) != 3);
            } else if (state == 4) {
                failed = true;
            }
            if (failed) {
                if (row.second_cap_flags >= 0) sub_14020B190(row.second_str, ".D", -6, 0);
                if (row.first_cap_flags >= 0) sub_14020B190(row.first_str, ".D", -6, 0);
                ok = 0;
                goto cleanup;
            }
        }

        if (row.second_cap_flags >= 0) sub_14020B190(row.second_str, ".D", -6, 0);
        if (row.first_cap_flags >= 0) sub_14020B190(row.first_str, ".D", -6, 0);
    }

    if (!reader->hooks_ran) {
        W92PsvHookNode* cur = reader->hook_sentinel.next;
        while (cur != &reader->hook_sentinel) {
            std::uintptr_t target = reinterpret_cast<std::uintptr_t>(&cur->callable_storage);
            if ((cur->callable_storage & 1u) != 0) {
                target = cur->callable_storage & ~std::uintptr_t{1};
            }
            auto* vtbl = *reinterpret_cast<const W92PsvHookVtbl* const*>(target);
            if (!vtbl->invoke(reinterpret_cast<void*>(target), reader->header_ctx)) {
                W92LogBuf log{};
                log.fmt = "post header hook failed";
                log.dst = log.inline_storage;
                log.capacity = 512;
                log.level = 4;
                log.category = "PSVReaderWriter";
                auto* lb = reinterpret_cast<TactLogBuf*>(&log);
                w57b_LogBegin(lb, kPsvReaderPath, 853);
                w57b_LogEnd(lb);
                w57b_LogFlush(lb);
                ok = 0;
                goto cleanup;
            }
            cur = cur->next;
        }
        reader->hooks_ran = 1;
    }

cleanup:
    if ((line.cap_flags & 0x8000000000000000ULL) == 0) {
        sub_14020B190(line.data, ".D", -6, 0);
    }
    return ok;
}

// ---- 10. 0x142192310 (739B) ----
// 0x142192310 (739B)
i32 TactDecoderSetEKey(W92TactDecoder* dec, const u8* ekey, u64 esize, u64 csize) {
    u8 key_len = ekey[0];
    if (key_len > 16u) {
        W92LogBuf log{};
        log.fmt = "SetEKey error - size = %d";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Decoder";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kDecoderPath, 177);
        tact_log_u32_1403ddbc0(lb, key_len);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2;
    }
    if (key_len != 0 && !dec->allow_short_key && key_len != 16u) {
        W92LogBuf log{};
        log.fmt = "SetEKey error - size: %d!=16";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Decoder";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kDecoderPath, 182);
        tact_log_u32_1403ddbc0(lb, key_len);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2;
    }
    if (dec->header_parsed || dec->header_buf_size) {
        W92LogBuf log{};
        log.fmt = "SetEKey error - m_headerBufferSize: %d>0";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Decoder";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kDecoderPath, 187);
        tact_log_i64_1403ddeb0(lb, dec->header_buf_size);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2;
    }
    if (!esize) {
        W92LogBuf log{};
        log.fmt = "SetEKey error - eSize is zero";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Decoder";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kDecoderPath, 192);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2;
    }

    if (dec->has_ekey) {
        if (dec->esize == esize && (!csize || dec->csize == csize)) {
            u64 cmp_len = (key_len < dec->ekey_len) ? key_len : dec->ekey_len;
            if (std::memcmp(ekey + 1, dec->ekey_bytes, cmp_len) == 0) {
                dec->csize = csize;
                return 0;
            }
        }
        if (key_len != 0) {
            if (key_len != dec->ekey_len || std::memcmp(ekey + 1, dec->ekey_bytes, key_len) != 0 ||
                dec->esize != esize || (csize && dec->csize != csize)) {
                W92LogBuf log{};
                log.fmt = "SetEKey error - The decoder key has been assigned already";
                log.dst = log.inline_storage;
                log.capacity = 512;
                log.level = 4;
                log.category = "Decoder";
                auto* lb = reinterpret_cast<TactLogBuf*>(&log);
                w57b_LogBegin(lb, kDecoderPath, 211);
                w57b_LogEnd(lb);
                w57b_LogFlush(lb);
                return 2;
            }
            w92_memmove_1404ffe30(dec->ekey_bytes, ekey + 1, key_len);
            dec->ekey_len = key_len;
            dec->has_ekey = 1;
        }
    } else if (key_len != 0) {
        w92_memmove_1404ffe30(dec->ekey_bytes, ekey + 1, key_len);
        dec->ekey_len = key_len;
        dec->has_ekey = 1;
    }

    dec->esize = esize;
    dec->csize = csize;
    dec->has_sizes = 1;
    return 0;
}

// ---- 11. 0x1421B3A80 (717B) ----
// 0x1421B3A80 (717B)
u32 TactEncodedFileQueryResidency(W92EncodedFileBase* file, W92ResidencyQuery* req) {
    W92TactFile* backing = file->backing_file;
    W92ResidencyQuery sub{};
    sub.span_length = static_cast<u64>(-1LL);

    u64 scope[2]{};
    i64 scope_flags = 4;
    w92_tact_scope_enter_1421a86b0(scope, backing, &scope_flags);
    u32 rc = w92_tact_ensure_header_1421b5060(file, 0);
    w92_tact_scope_exit_1421a8710(scope);
    if (rc == 6) {
        req->out_count = 0;
        req->flags |= 8u;
        return 0;
    }
    if (rc != 0) return rc;

    if (req->span_offset > file->decoded_size) {
        W92LogBuf log{};
        log.fmt = "residency span offset %d out of bounds for file '%s'";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "EncodedFile";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kEncodedFilePath, 82);
        tact_log_i64_1403ddeb0(lb, req->span_offset);
        tact_log_str_1403ddda0(lb, backing->vtbl->get_name(backing));
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 2;
    }

    u64 remain = file->decoded_size - req->span_offset;
    if (req->span_length == static_cast<u64>(-1LL)) {
        if (remain == static_cast<u64>(-1LL)) req->span_length = static_cast<u64>(-1LL);
    } else if (remain < req->span_length) {
        req->span_length = remain;
    }

    if (!w92_tact_decoder_has_blocks_142191360(&file->decoder, -1)) {
        W92Span full_span{0, static_cast<u64>(-1LL)};
        if (backing->vtbl->is_span_resident(backing, &full_span)) {
            req->out_count = 1;
            if (req->out_capacity) {
                req->out_spans[0].offset = req->span_offset;
                req->out_spans[0].length = req->span_length;
            }
            req->flags |= 8u;
            return 0;
        }
        req->out_count = 0;
        req->flags |= 8u;
        return 0;
    }

    if (req->span_offset != 0 || req->span_length != static_cast<u64>(-1LL)) {
        u64 len = (req->span_length == static_cast<u64>(-1LL))
                      ? static_cast<u32>(file->decoded_size - req->span_offset)
                      : req->span_length;
        i64 out_off = 0;
        i64 out_len = -1;
        w92_tact_decoder_out_span_142191630(&file->decoder, req->span_offset, len, &out_off, &out_len);
        sub.span_offset = static_cast<u64>(out_off);
        sub.span_length = static_cast<u64>(out_len);
    }

    sub.out_spans = req->out_spans;
    sub.out_capacity = req->out_capacity;
    u32 res = backing->vtbl->query_residency(backing, &sub);
    if (res != 0) return res;

    req->flags |= (sub.flags & 8u);
    if ((req->flags & 8u) != 0) {
        req->out_count = sub.out_count;
        u64 count = (sub.out_capacity < sub.out_count) ? sub.out_capacity : sub.out_count;
        for (u64 i = 0; i < count; ++i) {
            w92_tact_decoder_in_span_142191850(
                &file->decoder,
                req->out_spans[i].offset,
                req->out_spans[i].length,
                &req->out_spans[i].offset,
                &req->out_spans[i].length);
        }
    }
    return 0;
}

// ---- 12. 0x14216C6C0 (678B) ----
// 0x14216C6C0 (678B)
u8 TactKeyringParseLine(void* /*self*/, const u8* line, i64 len, u8* out_key_id, u8* out_key_val) {
    const u8* end = line + len;
    const u8* p = line;
    if (line[0] == '#' && line[1] == '#') p = line + 2;

    if (end > p) {
        while (end > p) {
            u8 c = *(end - 1);
            if (c != ' ' && static_cast<u8>(c - 9) > 4u) break;
            --end;
        }
        while (p < end && (*p == ' ' || static_cast<u8>(*p - 9) <= 4u)) ++p;
    }

    if (p == end || *p == '#') return 1;

    const u8* tok = p;
    while (p < end) {
        u8 c = *p;
        if (static_cast<u8>(c - 'a') > 25u && static_cast<u8>(c - 'A') > 25u &&
            static_cast<u8>(c - '0') > 9u && static_cast<u8>(c - '-') > 1u && c != '_') {
            break;
        }
        ++p;
    }

    u32 prefix = 0;
    if (static_cast<u64>(p - tok) >= 4) std::memcpy(&prefix, tok, sizeof(prefix));
    if (static_cast<u64>(p - tok) < 4 || prefix != 0x2D79656Bu) { // "key-"
        W92LogBuf log{};
        log.fmt = "failed to parse key-id field";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "KeyRing";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kKeyringPath, 321);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 0;
    }

    while (p < end) {
        u8 c = *p;
        if (c > '=' || (((0x2000000100003E00ULL >> c) & 1ULL) == 0)) break;
        ++p;
    }

    if (p == end) {
        W92LogBuf log{};
        log.fmt = "failed to locate key-value before finding EOL";
        log.dst = log.inline_storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "KeyRing";
        auto* lb = reinterpret_cast<TactLogBuf*>(&log);
        w57b_LogBegin(lb, kKeyringPath, 332);
        w57b_LogEnd(lb);
        w57b_LogFlush(lb);
        return 0;
    }

    w92_keyring_parse_hex_1421cda80(out_key_id);
    w92_keyring_parse_hex_1421cda80(out_key_val);
    return (*out_key_id != 0 && *out_key_val != 0) ? 1 : 0;
}
