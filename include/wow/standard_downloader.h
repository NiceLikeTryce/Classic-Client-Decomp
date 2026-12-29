#pragma once
// Clean exact-layout structs for Blizzard bnl_downloader StandardDownloaderImpl.cpp (WowClassic 1.14.2).
#include "wow/types.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct DlLogBuf {
    u64         flags;
    const char* fmt;
    char*       buf;
    u64         capacity;
    u64         used;
    int         level;
    int         pad2C;
    const char* category;
    char        storage[512];
};
static_assert(offsetof(DlLogBuf, level) == 0x28, "level at +0x28");
static_assert(offsetof(DlLogBuf, category) == 0x30, "category at +0x30");
static_assert(offsetof(DlLogBuf, storage) == 0x38, "storage at +0x38");

struct DlRefCount {
    void*         vtable;
    volatile long strong;
    volatile long weak;
};
static_assert(offsetof(DlRefCount, strong) == 8, "strong at +8");
static_assert(offsetof(DlRefCount, weak) == 12, "weak at +12");

struct DlWeakSelf {
    void*       ptr;
    DlRefCount* ref;
    u8          pad10[0x18];
    void*       task_queue;
};
static_assert(offsetof(DlWeakSelf, task_queue) == 0x28, "task_queue at +0x28");

struct DlShutdownTask {
    void*         vtable;
    u8            pad08;
    u8            pad09[3];
    volatile long refs;
    void*         self;
    DlRefCount*   self_ref;
};
static_assert(sizeof(DlShutdownTask) == 32, "DlShutdownTask must be 32 bytes");

struct DlShutdownCbTask {
    void*         vtable;
    u8            pad08;
    u8            pad09[3];
    volatile long refs;
    void*         self;
    DlRefCount*   self_ref;
    DlRefCount*   cb;
};
static_assert(sizeof(DlShutdownCbTask) == 40, "DlShutdownCbTask must be 40 bytes");

struct DlBlzString {
    char*   data;
    u64     size;
    int64_t cap_bits;
};
static_assert(sizeof(DlBlzString) == 24, "DlBlzString must be 24 bytes");

struct DlHostInfo {
    u8  pad00[0x08];
    u8  addr_obj[8];
    u8  addr_data[16];
    u8  pad20[0x28];
    u8  error_tracker[0x20];
    u8  retry_queue[0x18];
    u8  pad80[0x18];
    u64 active_fetches;
    u64 host_port;
};
static_assert(offsetof(DlHostInfo, addr_obj) == 8, "addr_obj at +8");
static_assert(offsetof(DlHostInfo, addr_data) == 16, "addr_data at +16");
static_assert(offsetof(DlHostInfo, error_tracker) == 72, "error_tracker at +72");
static_assert(offsetof(DlHostInfo, retry_queue) == 104, "retry_queue at +104");
static_assert(offsetof(DlHostInfo, active_fetches) == 152, "active_fetches at +152");
static_assert(offsetof(DlHostInfo, host_port) == 160, "host_port at +160");

struct DlFetchInitDesc {
    u64         pad00;
    u64         range_a;
    u64         range_b;
    u64         range_c;
    u32         range_flags;
    u8          pad24[0xFC];
    DlHostInfo* host;
};
static_assert(offsetof(DlFetchInitDesc, host) == 288, "host at +288");

struct DlFetchFlushArg {
    u64         fetch_id;
    DlHostInfo* host;
    u64         meta_a;
    u64         meta_b;
    u64         meta_c;
    u32         meta_flags;
};
static_assert(offsetof(DlFetchFlushArg, meta_flags) == 40, "meta_flags at +40");

struct DlChunkHeader {
    void* target_ctx;
    u64   offset;
    u64   size;
    u64   meta_a;
    u64   meta_b;
    u64   meta_c;
    u32   meta_flags;
    u32   pad34;
    u8    host_url[216];
};
static_assert(offsetof(DlChunkHeader, meta_flags) == 48, "meta_flags at +48");
static_assert(offsetof(DlChunkHeader, host_url) == 56, "host_url at +56");

struct DlListNode {
    DlListNode* prev;
    DlListNode* next;
    void*       value;
};

struct DlFetchNode {
    DlFetchNode* prev;
    DlFetchNode* next;
    u64          fetch_id;
    DlHostInfo*  host;
    u64          range_a;
    u64          range_b;
    u64          range_c;
    u32          range_flags;
    u32          pad3C;
    int64_t      start_time;
    int64_t      last_data_time;
    int64_t      last_penalty_time;
    u8           has_data;
    u8           cancelled;
    u8           start_soft_timeout;
    u8           data_soft_timeout;
    u32          pad5C;
    u64          speed_metric;
};
static_assert(sizeof(DlFetchNode) == 104, "DlFetchNode must be 104 bytes");
static_assert(offsetof(DlFetchNode, fetch_id) == 0x10, "fetch_id at +0x10");
static_assert(offsetof(DlFetchNode, host) == 0x18, "host at +0x18");
static_assert(offsetof(DlFetchNode, range_a) == 0x20, "range_a at +0x20");
static_assert(offsetof(DlFetchNode, start_time) == 0x40, "start_time at +0x40");
static_assert(offsetof(DlFetchNode, last_data_time) == 0x48, "last_data_time at +0x48");
static_assert(offsetof(DlFetchNode, last_penalty_time) == 0x50, "last_penalty_time at +0x50");
static_assert(offsetof(DlFetchNode, has_data) == 0x58, "has_data at +0x58");
static_assert(offsetof(DlFetchNode, cancelled) == 0x59, "cancelled at +0x59");
static_assert(offsetof(DlFetchNode, start_soft_timeout) == 0x5A, "start_soft_timeout at +0x5A");
static_assert(offsetof(DlFetchNode, data_soft_timeout) == 0x5B, "data_soft_timeout at +0x5B");
static_assert(offsetof(DlFetchNode, speed_metric) == 0x60, "speed_metric at +0x60");

struct DlFetchNode;

struct DlFetchHead {
    DlFetchNode* prev;
    DlFetchNode* next;
};
static_assert(sizeof(DlFetchHead) == 16, "DlFetchHead must be 16 bytes");

struct DlDownloadState {
    void*         vtable;
    volatile long refs;
    int           pad0C;
    u64           pad10;
    u64           download_id;
    u32           kind;
    u32           pad24;
    const char*   server_set_name;
    u8            req_url[184];
    u64           m_req_path_ptr;
    u64           m_req_path_len;
    u64           padF8;
    u64           m_req_tag;
    u64           m_req_offset;
    u64           m_req_size;
    u32           m_req_priority;
    u32           flags;
    void*         target;
    u32*          status_out;
    u8            pad130[0x08];
    u8            m_started;
    u8            m_complete;
    u8            m_rejected;
    u8            m_retrying;
    u8            m_use_fallback;
    u8            m_retired_tracked;
    u8            pad13E[0x02];
    DlHostInfo**  m_retry_host_slot;
    u64           m_offset;
    u64           m_expected_size;
    u64           m_total_size;
    u8            m_target_ctx[0xFFFC];
    u32           pad1015C;
    u64           m_buffer_offset;
    u64           m_buffer_fetch_id;
    void*         m_fetch_alloc;
    DlFetchHead   m_fetch_head;
    u64           m_fetch_count;
    u64           m_active_fetch_count;
    u8            m_retry_flag;
    u8            pad10199[0x07];
    void*         m_owner;
    DlRefCount*   m_owner_ref;
    void*         m_set_ptr;
    DlRefCount*   m_set_ref;
    u8            m_hasher[16];
};
static_assert(offsetof(DlDownloadState, refs) == 8, "refs at +8");
static_assert(offsetof(DlDownloadState, download_id) == 24, "download_id at +24");
static_assert(offsetof(DlDownloadState, m_req_path_ptr) == 232, "m_req_path_ptr at +232");
static_assert(offsetof(DlDownloadState, m_req_path_len) == 240, "m_req_path_len at +240");
static_assert(offsetof(DlDownloadState, m_req_offset) == 264, "m_req_offset at +264");
static_assert(offsetof(DlDownloadState, m_req_size) == 272, "m_req_size at +272");
static_assert(offsetof(DlDownloadState, flags) == 284, "flags at +284");
static_assert(offsetof(DlDownloadState, target) == 288, "target at +288");
static_assert(offsetof(DlDownloadState, status_out) == 296, "status_out at +296");
static_assert(offsetof(DlDownloadState, m_started) == 312, "m_started at +312");
static_assert(offsetof(DlDownloadState, m_complete) == 313, "m_complete at +313");
static_assert(offsetof(DlDownloadState, m_rejected) == 314, "m_rejected at +314");
static_assert(offsetof(DlDownloadState, m_retrying) == 315, "m_retrying at +315");
static_assert(offsetof(DlDownloadState, m_retired_tracked) == 317, "m_retired_tracked at +317");
static_assert(offsetof(DlDownloadState, m_retry_host_slot) == 320, "m_retry_host_slot at +320");
static_assert(offsetof(DlDownloadState, m_offset) == 328, "m_offset at +328");
static_assert(offsetof(DlDownloadState, m_expected_size) == 336, "m_expected_size at +336");
static_assert(offsetof(DlDownloadState, m_target_ctx) == 352, "m_target_ctx at +352");
static_assert(offsetof(DlDownloadState, m_buffer_offset) == 65888, "m_buffer_offset at +65888");
static_assert(offsetof(DlDownloadState, m_buffer_fetch_id) == 65896, "m_buffer_fetch_id at +65896");
static_assert(offsetof(DlDownloadState, m_fetch_alloc) == 65904, "m_fetch_alloc at +65904");
static_assert(offsetof(DlDownloadState, m_fetch_head) == 65912, "m_fetch_head at +65912");
static_assert(offsetof(DlDownloadState, m_fetch_count) == 65928, "m_fetch_count at +65928");
static_assert(offsetof(DlDownloadState, m_active_fetch_count) == 65936, "m_active_fetch_count at +65936");
static_assert(offsetof(DlDownloadState, m_retry_flag) == 65944, "m_retry_flag at +65944");
static_assert(offsetof(DlDownloadState, m_owner) == 65952, "m_owner at +65952");
static_assert(offsetof(DlDownloadState, m_owner_ref) == 65960, "m_owner_ref at +65960");
static_assert(offsetof(DlDownloadState, m_set_ptr) == 65968, "m_set_ptr at +65968");
static_assert(offsetof(DlDownloadState, m_set_ref) == 65976, "m_set_ref at +65976");
static_assert(offsetof(DlDownloadState, m_hasher) == 65984, "m_hasher at +65984");

struct DlListHead {
    DlListNode* prev;
    DlListNode* next;
};
static_assert(sizeof(DlListHead) == 16, "DlListHead must be 16 bytes");

struct DlDownloadList {
    void*      alloc;
    DlListHead head;
    u64        count;
};
static_assert(sizeof(DlDownloadList) == 32, "DlDownloadList must be 32 bytes");

struct DlRbNode {
    DlRbNode* parent;
    DlRbNode* left;
    DlRbNode* right;
    u8        color;
    u8        pad19[7];
    u8        key[40];
    u32       mask;
    u32       pad4C;
};
static_assert(sizeof(DlRbNode) == 80, "DlRbNode must be 80 bytes");
static_assert(offsetof(DlRbNode, key) == 32, "key at +32");
static_assert(offsetof(DlRbNode, mask) == 72, "mask at +72");

struct DlHostAddr {
    u64 a;
    u64 b;
    u64 c;
    u32 d;
    u32 pad1C;
};
static_assert(sizeof(DlHostAddr) == 32, "DlHostAddr must be 32 bytes");

struct DlFullUrl {
    u64   header[17];
    void* alloc_buf;
    u64   alloc_pad;
    u64   scheme_ptr;
    u64   field_A0;
    u64   field_A8;
    u32   field_B0;
    u32   padB4;
    u64   field_B8;
    u64   field_C0;
    u64   field_C8;
};
static_assert(sizeof(DlFullUrl) == 208, "DlFullUrl must be 208 bytes");
static_assert(offsetof(DlFullUrl, alloc_buf) == 136, "alloc_buf at +136");
static_assert(offsetof(DlFullUrl, scheme_ptr) == 152, "scheme_ptr at +152");

struct DlServerEntry {
    u8    pad00[16];
    u8    base_url[212];
    u8    is_fallback;
    u8    padE5[11];
    void* fetcher_iface;
    u64   padF8;
    u8    is_proxy;
};
static_assert(offsetof(DlServerEntry, base_url) == 16, "base_url at +16");
static_assert(offsetof(DlServerEntry, is_fallback) == 228, "is_fallback at +228");
static_assert(offsetof(DlServerEntry, fetcher_iface) == 240, "fetcher_iface at +240");
static_assert(offsetof(DlServerEntry, is_proxy) == 256, "is_proxy at +256");

struct DlFetchHostEntry {
    DlServerEntry* server;
    DlHostAddr     addr;
};

struct DlFetchParams {
    u32               op_kind;
    u32               pad04;
    DlHostAddr        host_addr;
    DlFullUrl         url;
    u64               offset;
    u64               size;
    int64_t           unk_neg1;
    u64               tag;
    u32               priority;
    u32               fetch_flags;
    DlFetchHostEntry* host_entry;
};
static_assert(offsetof(DlFetchParams, host_addr) == 8, "host_addr at +8");
static_assert(offsetof(DlFetchParams, url) == 40, "url at +40");
static_assert(offsetof(DlFetchParams, offset) == 248, "offset at +248");
static_assert(offsetof(DlFetchParams, size) == 256, "size at +256");
static_assert(offsetof(DlFetchParams, tag) == 272, "tag at +272");
static_assert(offsetof(DlFetchParams, fetch_flags) == 284, "fetch_flags at +284");
static_assert(offsetof(DlFetchParams, host_entry) == 288, "host_entry at +288");

struct DlFetchCbTask {
    void*         vtable;
    u8            flag;
    u8            pad09[3];
    volatile long refs;
    u64           payload;
};
static_assert(sizeof(DlFetchCbTask) == 24, "DlFetchCbTask must be 24 bytes");

struct DlBeginResource {
    DlHostAddr addr;
    DlFullUrl  url;
    u64        offset;
    u64        size;
    u64        total_size;
};
static_assert(offsetof(DlBeginResource, url) == 32, "url at +32");
static_assert(offsetof(DlBeginResource, offset) == 240, "offset at +240");
static_assert(offsetof(DlBeginResource, size) == 248, "size at +248");
static_assert(offsetof(DlBeginResource, total_size) == 256, "total_size at +256");

struct DlBeginMeta {
    u64 download_id;
    u64 offset;
    u64 expected_size;
    u64 total_size;
};

struct DlRelUrlBuf {
    u8    raw[136];
    void* alloc_buf;
    u8    tail[64];
};
static_assert(offsetof(DlRelUrlBuf, alloc_buf) == 136, "alloc_buf at +136");

struct DlRbTree {
    DlRbNode* root;
    DlRbNode* left;
    DlRbNode* right;
    u64       pad18;
    u64       count;
};

struct DlSmallStr {
    char*   data;
    u64     size;
    int64_t cap_bits;
    u8      inline_buf[16];
};
static_assert(sizeof(DlSmallStr) == 40, "DlSmallStr must be 40 bytes");

struct DlUrlBuf {
    u64   pad00;
    void* buf;
    u8    pad10[0xC8];
};
static_assert(sizeof(DlUrlBuf) == 216, "DlUrlBuf must be 216 bytes");

struct DlSharedPtr {
    void*       ptr;
    DlRefCount* ref;
};
static_assert(sizeof(DlSharedPtr) == 16, "DlSharedPtr must be 16 bytes");

struct DlServerSetNode {
    DlServerSetNode* prev;
    DlServerSetNode* next;
    DlSharedPtr      set;
};
static_assert(sizeof(DlServerSetNode) == 32, "DlServerSetNode must be 32 bytes");

struct DlServerSetHead {
    DlServerSetNode* prev;
    DlServerSetNode* next;
};

struct DlServerSetCreateParams {
    const char* name;
    DlSharedPtr owner;
    DlSharedPtr extra_a;
    DlSharedPtr extra_b;
    DlSharedPtr extra_c;
    u64         p1;
    u64         p2;
    u64         p3;
    u64         p4;
    u64         p5;
    u8          flag;
};
static_assert(offsetof(DlServerSetCreateParams, p1) == 0x48, "p1 at +0x48");
static_assert(offsetof(DlServerSetCreateParams, flag) == 0x70, "flag at +0x70");

struct DlTickTask {
    void*         vtable;
    u8            pad08;
    u8            pad09[3];
    volatile long refs;
    void*         self;
    DlRefCount*   self_ref;
    void*         free_list;
};
static_assert(sizeof(DlTickTask) == 40, "DlTickTask must be 40 bytes");

struct DlTickFreeList {
    void*         vtable;
    volatile long refs;
    int           pad0C;
    u8            lock[8];
    u64           pool_cap;
    u64           pool_idx;
    void*         slots[2];
};
static_assert(offsetof(DlTickFreeList, lock) == 16, "lock at +16");
static_assert(offsetof(DlTickFreeList, pool_cap) == 24, "pool_cap at +24");
static_assert(offsetof(DlTickFreeList, pool_idx) == 32, "pool_idx at +32");
static_assert(offsetof(DlTickFreeList, slots) == 40, "slots at +40");
static_assert(sizeof(DlTickFreeList) == 56, "DlTickFreeList must be 56 bytes");

struct DlConfigParams {
    u8      pad00[0x1C];
    u32     cfg_1C;
    int64_t cfg_20;
    u64     cfg_28;
    u64     cfg_30;
    u64     cfg_38;
    u64     cfg_40;
    u64     cfg_48;
    u64     cfg_50;
    u64     cfg_58;
    u64     cfg_60;
    u64     cfg_68;
    u64     cfg_70;
    u64     cfg_78;
    u64     cfg_80;
    u64     cfg_88;
    u64     cfg_90;
    u64     cfg_98;
    u64     cfg_A0;
    u64     cfg_A8;
    u8      cfg_B0;
    u8      padB1[7];
    u64     cfg_B8;
    u64     cfg_C0;
    u64     cfg_C8;
    u64     cfg_D0;
    u64     cfg_D8;
};
static_assert(offsetof(DlConfigParams, cfg_1C) == 28, "cfg_1C at +28");
static_assert(offsetof(DlConfigParams, cfg_20) == 32, "cfg_20 at +32");
static_assert(offsetof(DlConfigParams, cfg_90) == 144, "cfg_90 at +144");
static_assert(offsetof(DlConfigParams, cfg_B0) == 176, "cfg_B0 at +176");
static_assert(offsetof(DlConfigParams, cfg_D8) == 216, "cfg_D8 at +216");

struct StandardDownloader {
    void*            self_ptr;
    DlRefCount*      self_ref;
    u8               host_lock[8];
    DlSharedPtr      weak_owner;
    DlSharedPtr      dep_a;
    DlSharedPtr      dep_b;
    DlSharedPtr      dep_c;
    DlSharedPtr      dep_d;
    void*            host_tracker;
    u8               tracker_lock[8];
    u64              tracker_cfg_78;
    u64              tracker_cfg_80;
    void*            tracker_buf_ptr;
    u64              tracker_buf_sz;
    u64              tracker_buf_cap;
    u8               tracker_inline[0x100];
    u64              tracker_end_1A0;
    u64              pad1A8;
    int64_t          low_speed_threshold;
    int64_t          start_soft_timeout;
    int64_t          start_hard_timeout;
    int64_t          deliver_soft_timeout;
    int64_t          deliver_hard_timeout;
    u64              cfg_1D8;
    u64              cfg_1E0;
    u64              cfg_1E8;
    u64              cfg_1F0;
    u64              cfg_1F8;
    u64              cfg_200;
    u64              cfg_208;
    u64              cfg_210;
    u64              cfg_218;
    u64              cfg_220;
    u64              cfg_228;
    u64              cfg_230;
    int64_t          stall_report_delay;
    u8               proxy_bypass;
    u8               pad241[7];
    int64_t          host_update_interval;
    u64              cfg_250;
    u64              cfg_258;
    u64              cfg_260;
    void**           listeners_begin;
    u64              listeners_count;
    u64              listeners_cap;
    u8               listener_lock[8];
    u64              listener_pad_288;
    DlListHead       host_list_head;
    u64              host_list_count;
    DlServerSetHead  server_sets;
    u64              server_set_count;
    u8               server_set_dirty;
    u8               pad2C1[7];
    u8               pool_lock[8];
    u64              pool_2D0;
    u64              pool_2D8;
    void*            pool_2E0;
    u64              pool_2E8;
    u64              pool_2F0;
    u8               pool_inline[0x100];
    u64              pool_3F8;
    DlDownloadList   active_downloads;
    DlDownloadList   pending_downloads;
    DlDownloadList   retired_downloads;
    u64              next_dl_id;
    u64              pad468;
    u64              pad470;
    u64              pad478;
    int64_t          init_time;
    u64              pad488;
    u8               tick_lock[8];
    u64              tick_pending_flag;
    int64_t          last_stall_time;
    u8               stall_reported;
    u8               pad4A9[7];
    volatile int64_t tick_scheduled;
    int64_t          last_host_update_time;
    DlTickFreeList*  tick_free_list;
    u32              cfg_4C8;
    u32              pad4CC;
    u64              pad4D0;
    u64              pad4D8;
    u64              pad4E0;
    u64              pad4E8;
    u8               extra_lock[8];
    void*            owner_backptr;
    DlRbTree         extra_tree_a;
    u64              pad528;
    u64              pad530;
    u64              pad538;
    u64              pad540;
    u64              pad548;
    u64              pad550;
    u64              pad558;
    DlRbTree         no_cache_methods;
    u64              fallback_download_count;
};
static_assert(offsetof(StandardDownloader, fallback_download_count) == 1416, "fallback_download_count at +1416");
static_assert(offsetof(StandardDownloader, host_lock) == 16, "host_lock at +16");
static_assert(offsetof(StandardDownloader, dep_d) == 88, "dep_d at +88");
static_assert(offsetof(StandardDownloader, host_tracker) == 104, "host_tracker at +104");
static_assert(offsetof(StandardDownloader, low_speed_threshold) == 54 * 8, "low_speed at 54*8");
static_assert(offsetof(StandardDownloader, start_soft_timeout) == 55 * 8, "start_soft at 55*8");
static_assert(offsetof(StandardDownloader, start_hard_timeout) == 56 * 8, "start_hard at 56*8");
static_assert(offsetof(StandardDownloader, deliver_soft_timeout) == 57 * 8, "deliver_soft at 57*8");
static_assert(offsetof(StandardDownloader, deliver_hard_timeout) == 58 * 8, "deliver_hard at 58*8");
static_assert(offsetof(StandardDownloader, stall_report_delay) == 568, "stall_report_delay at +568");
static_assert(offsetof(StandardDownloader, proxy_bypass) == 576, "proxy_bypass at +576");
static_assert(offsetof(StandardDownloader, host_update_interval) == 584, "host_update_interval at +584");
static_assert(offsetof(StandardDownloader, listeners_begin) == 616, "listeners_begin at +616");
static_assert(offsetof(StandardDownloader, listeners_count) == 624, "listeners_count at +624");
static_assert(offsetof(StandardDownloader, listener_lock) == 640, "listener_lock at +640");
static_assert(offsetof(StandardDownloader, host_list_head) == 656, "host_list_head at +656");
static_assert(offsetof(StandardDownloader, server_sets) == 680, "server_sets at +680");
static_assert(offsetof(StandardDownloader, server_set_dirty) == 704, "server_set_dirty at +704");
static_assert(offsetof(StandardDownloader, active_downloads.head) == 1032, "active head at +1032");
static_assert(offsetof(StandardDownloader, pending_downloads.head) == 1064, "pending head at +1064");
static_assert(offsetof(StandardDownloader, retired_downloads.alloc) == 1088, "retired alloc at +1088");
static_assert(offsetof(StandardDownloader, retired_downloads.head) == 1096, "retired head at +1096");
static_assert(offsetof(StandardDownloader, last_stall_time) == 1184, "last_stall_time at +1184");
static_assert(offsetof(StandardDownloader, stall_reported) == 1192, "stall_reported at +1192");
static_assert(offsetof(StandardDownloader, tick_scheduled) == 1200, "tick_scheduled at +1200");
static_assert(offsetof(StandardDownloader, last_host_update_time) == 1208, "last_host_update_time at +1208");
static_assert(offsetof(StandardDownloader, tick_free_list) == 1216, "tick_free_list at +1216");
static_assert(offsetof(StandardDownloader, no_cache_methods) == 1376, "no_cache_methods at +1376");

} // namespace wow
