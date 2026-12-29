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

struct DlListNode {
    DlListNode* prev;
    DlListNode* next;
    void*       value;
};

struct DlFetchNode {
    DlFetchNode* prev;
    DlFetchNode* next;
    u64          fetch_id;
    u8*          host_ptr;
    u8           pad20[0x20];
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
static_assert(offsetof(DlFetchNode, fetch_id) == 0x10, "fetch_id at +0x10");
static_assert(offsetof(DlFetchNode, host_ptr) == 0x18, "host_ptr at +0x18");
static_assert(offsetof(DlFetchNode, start_time) == 0x40, "start_time at +0x40");
static_assert(offsetof(DlFetchNode, last_data_time) == 0x48, "last_data_time at +0x48");
static_assert(offsetof(DlFetchNode, last_penalty_time) == 0x50, "last_penalty_time at +0x50");
static_assert(offsetof(DlFetchNode, has_data) == 0x58, "has_data at +0x58");
static_assert(offsetof(DlFetchNode, cancelled) == 0x59, "cancelled at +0x59");
static_assert(offsetof(DlFetchNode, start_soft_timeout) == 0x5A, "start_soft_timeout at +0x5A");
static_assert(offsetof(DlFetchNode, data_soft_timeout) == 0x5B, "data_soft_timeout at +0x5B");
static_assert(offsetof(DlFetchNode, speed_metric) == 0x60, "speed_metric at +0x60");

struct DlDownloadState {
    void*         vtable;
    volatile long refs;
    int          pad0C;
    u64          pad10;
    u64          download_id;
    u8           pad20[0xFC];
    u32          flags;
    u8           pad120[0x18];
    u8           m_started;
    u8           m_complete;
    u8           pad13A[0x1003E];
    DlFetchNode  m_fetch_head;
};
static_assert(offsetof(DlDownloadState, refs) == 8, "refs at +8");
static_assert(offsetof(DlDownloadState, download_id) == 24, "download_id at +24");
static_assert(offsetof(DlDownloadState, flags) == 284, "flags at +284");
static_assert(offsetof(DlDownloadState, m_started) == 312, "m_started at +312");
static_assert(offsetof(DlDownloadState, m_complete) == 313, "m_complete at +313");
static_assert(offsetof(DlDownloadState, m_fetch_head) == 65912, "m_fetch_head at +65912");

struct DlDownloadList {
    u64        pad00;
    DlListNode head;
};

struct StandardDownloader {
    u8             pad00[0x1B0];
    u64            low_speed_threshold;
    int64_t        start_soft_timeout;
    int64_t        start_hard_timeout;
    int64_t        deliver_soft_timeout;
    int64_t        deliver_hard_timeout;
    u8             pad1D8[0x228];
    DlDownloadList active_downloads;
    DlDownloadList pending_downloads;
};
static_assert(offsetof(StandardDownloader, low_speed_threshold) == 54 * 8, "low_speed at 54*8");
static_assert(offsetof(StandardDownloader, start_soft_timeout) == 55 * 8, "start_soft at 55*8");
static_assert(offsetof(StandardDownloader, start_hard_timeout) == 56 * 8, "start_hard at 56*8");
static_assert(offsetof(StandardDownloader, deliver_soft_timeout) == 57 * 8, "deliver_soft at 57*8");
static_assert(offsetof(StandardDownloader, deliver_hard_timeout) == 58 * 8, "deliver_hard at 58*8");
static_assert(offsetof(StandardDownloader, active_downloads.head) == 1032, "active head at +1032");
static_assert(offsetof(StandardDownloader, pending_downloads.head) == 1064, "pending head at +1064");

} // namespace wow
