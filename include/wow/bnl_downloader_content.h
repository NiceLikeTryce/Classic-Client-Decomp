#pragma once

#include <wow/types.h>
#include <wow/tact_client_create.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct BnlDownloaderHostStats {
    void* urlInfo;
    u8 pad08[32];
    u8 throughputTracker[64];
};
static_assert(offsetof(BnlDownloaderHostStats, throughputTracker) == 40, "throughputTracker offset");

struct BnlFetchEntry {
    u64 fetchId;
    BnlDownloaderHostStats* host;
    u64 meta0;
    u64 meta1;
    u64 meta2;
    u32 metaFlags;
    u32 pad2C;
    u64 pad30;
    int64_t lastProgressTime;
    int64_t lastContentTime;
    u8 pad48[3];
    u8 stalledFlag;
};
static_assert(offsetof(BnlFetchEntry, host) == 8, "host offset");
static_assert(offsetof(BnlFetchEntry, lastProgressTime) == 56, "lastProgressTime offset");
static_assert(offsetof(BnlFetchEntry, lastContentTime) == 64, "lastContentTime offset");
static_assert(offsetof(BnlFetchEntry, stalledFlag) == 75, "stalledFlag offset");

struct BnlFetchListNode {
    BnlFetchListNode* prev;
    BnlFetchListNode* next;
    BnlFetchEntry entry;
};
static_assert(offsetof(BnlFetchListNode, entry) == 16, "entry offset");

struct BnlDownloaderParent {
    u64 pad00[54];
    u64 maxOverlapBytes;
    u64 pad1B8[22];
    void** listenersData;
    size_t listenersCount;
    u64 listenersCap;
    u64 listenersMutex;
    u64 pad288[64];
    int64_t firstContentTime;
    u64 statsMutex;
    u64 totalBytesReceived;
};
static_assert(offsetof(BnlDownloaderParent, maxOverlapBytes) == 54 * 8, "maxOverlapBytes offset");
static_assert(offsetof(BnlDownloaderParent, listenersData) == 77 * 8, "listenersData offset");
static_assert(offsetof(BnlDownloaderParent, listenersMutex) == 80 * 8, "listenersMutex offset");
static_assert(offsetof(BnlDownloaderParent, firstContentTime) == 145 * 8, "firstContentTime offset");
static_assert(offsetof(BnlDownloaderParent, statsMutex) == 146 * 8, "statsMutex offset");
static_assert(offsetof(BnlDownloaderParent, totalBytesReceived) == 147 * 8, "totalBytesReceived offset");

struct BnlDownloadTaskState {
    u64 pad00[3];
    u64 downloadId;
    u8 pad20[232];
    u64 expectedStartOffset;
    u8 pad110[24];
    u32* resultCodePtr;
    u8 pad130[9];
    u8 isCompleted;
    u8 isRejected;
    u8 enforceActiveHost;
    u8 pad13C[4];
    BnlDownloaderHostStats* activeHost;
    u64 currentOffset;
    int64_t expectedSpanSize;
    u64 pad158;
    u8 chunkBuffer[65536];
    u64 bufferOffset;
    u64 bufferFetchId;
    u8 pad10170[8];
    BnlFetchListNode* fetchListTail;
    BnlFetchListNode* fetchListHead;
    u8 pad10188[24];
    BnlDownloaderParent* parentDownloader;
    TactSharedPtrControlBlock* parentCtrl;
    void* bandwidthMeter;
    TactSharedPtrControlBlock* bandwidthCtrl;
};
static_assert(offsetof(BnlDownloadTaskState, downloadId) == 24, "downloadId offset");
static_assert(offsetof(BnlDownloadTaskState, expectedStartOffset) == 264, "expectedStartOffset offset");
static_assert(offsetof(BnlDownloadTaskState, resultCodePtr) == 296, "resultCodePtr offset");
static_assert(offsetof(BnlDownloadTaskState, isCompleted) == 313, "isCompleted offset");
static_assert(offsetof(BnlDownloadTaskState, isRejected) == 314, "isRejected offset");
static_assert(offsetof(BnlDownloadTaskState, enforceActiveHost) == 315, "enforceActiveHost offset");
static_assert(offsetof(BnlDownloadTaskState, activeHost) == 320, "activeHost offset");
static_assert(offsetof(BnlDownloadTaskState, currentOffset) == 328, "currentOffset offset");
static_assert(offsetof(BnlDownloadTaskState, expectedSpanSize) == 336, "expectedSpanSize offset");
static_assert(offsetof(BnlDownloadTaskState, chunkBuffer) == 352, "chunkBuffer offset");
static_assert(offsetof(BnlDownloadTaskState, bufferOffset) == 65888, "bufferOffset offset");
static_assert(offsetof(BnlDownloadTaskState, bufferFetchId) == 65896, "bufferFetchId offset");
static_assert(offsetof(BnlDownloadTaskState, fetchListTail) == 65912, "fetchListTail offset");
static_assert(offsetof(BnlDownloadTaskState, fetchListHead) == 65920, "fetchListHead offset");
static_assert(offsetof(BnlDownloadTaskState, parentDownloader) == 65952, "parentDownloader offset");
static_assert(offsetof(BnlDownloadTaskState, parentCtrl) == 65960, "parentCtrl offset");
static_assert(offsetof(BnlDownloadTaskState, bandwidthMeter) == 65968, "bandwidthMeter offset");
static_assert(offsetof(BnlDownloadTaskState, bandwidthCtrl) == 65976, "bandwidthCtrl offset");

u8 StandardDownloaderOnContent(BnlDownloadTaskState* task,
                               u64 fetchId,
                               const u8* data,
                               u64 contentOffset,
                               u64 contentSize);

} // namespace wow
