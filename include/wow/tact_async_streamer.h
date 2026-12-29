#pragma once

#include <wow/types.h>
#include <wow/tact_encoding_espec.h>
#include <wow/tact_multiprocess_index.h>
#include <cstddef>
#include <cstdint>

namespace wow {

struct TactByteSpan16 {
    u64 offset;
    u64 size;
};
static_assert(sizeof(TactByteSpan16) == 16, "TactByteSpan16 size");

struct TactAsyncDoubleBuffer {
    u8 rawBuffers[131088];
    void* readBuf;
    void* writeBuf;
    u32 errorStatus;
    u8 busyFlag;
    u8 pad20025[3];
    u64 mutex;
    u64 condVar;
};
static_assert(offsetof(TactAsyncDoubleBuffer, readBuf) == 131088, "readBuf offset");
static_assert(offsetof(TactAsyncDoubleBuffer, errorStatus) == 131104, "errorStatus offset");
static_assert(offsetof(TactAsyncDoubleBuffer, busyFlag) == 131108, "busyFlag offset");
static_assert(offsetof(TactAsyncDoubleBuffer, mutex) == 131112, "mutex offset");
static_assert(offsetof(TactAsyncDoubleBuffer, condVar) == 131120, "condVar offset");

struct TactAsyncRequestStat {
    u64 requestHandle;
    u64 reserved08;
    u32 completedChunks;
    u32 pad14;
};
static_assert(sizeof(TactAsyncRequestStat) == 24, "TactAsyncRequestStat size");

struct TactAsyncDownloadTask;

struct TactAsyncStreamer {
    u64 pad00[2];
    void* streamContext;
    u8 pad18[168];
    TactAsyncDownloadTask** activeTasks;
    size_t activeTaskCount;
    u64 activeTaskCap;
    u64 activeTasksMutex;
    u64 activeTasksCond;
    TactAsyncRequestStat* requestStats;
    u64 requestStatsReserved;
    size_t requestStatCount;
    u64 requestStatsMutex;
    u8 pad108[61];
    u8 isShuttingDown;
    u8 pad146[2];
    u64 shutdownMutex;
    u64 shutdownCond;
};
static_assert(offsetof(TactAsyncStreamer, streamContext) == 16, "streamContext offset");
static_assert(offsetof(TactAsyncStreamer, activeTasks) == 192, "activeTasks offset");
static_assert(offsetof(TactAsyncStreamer, activeTaskCount) == 200, "activeTaskCount offset");
static_assert(offsetof(TactAsyncStreamer, activeTasksMutex) == 216, "activeTasksMutex offset");
static_assert(offsetof(TactAsyncStreamer, requestStats) == 232, "requestStats offset");
static_assert(offsetof(TactAsyncStreamer, requestStatCount) == 248, "requestStatCount offset");
static_assert(offsetof(TactAsyncStreamer, requestStatsMutex) == 256, "requestStatsMutex offset");
static_assert(offsetof(TactAsyncStreamer, isShuttingDown) == 325, "isShuttingDown offset");
static_assert(offsetof(TactAsyncStreamer, shutdownMutex) == 328, "shutdownMutex offset");
static_assert(offsetof(TactAsyncStreamer, shutdownCond) == 336, "shutdownCond offset");

struct TactAsyncDownloadTask {
    void (**vtbl)(TactAsyncDownloadTask*, int64_t);
    volatile long refCount;
    u32 pad0C;
    u8 pad10[320];
    TactAsyncStreamer* owner;
    u32 actionTag;
    u32 pad15C;
    u32 finalStatus;
    u32 pad164;
    u64 pad168[3];
    u64 requestHandle;
    u64 pad188[2];
    TactKey24 eKey;
    TactKey24 archiveKey;
    TactByteSpan16 eSpan;
    TactByteSpan16 archiveSpan;
    u64 pad1E8;
    size_t callbackBytesRead;
    TactAsyncDoubleBuffer* doubleBuf;
    u8 skipCompletionAction;
    u8 pad201[7];
    TactMpiWriteCallback* contentCallback;
};
static_assert(offsetof(TactAsyncDownloadTask, owner) == 336, "owner offset");
static_assert(offsetof(TactAsyncDownloadTask, actionTag) == 344, "actionTag offset");
static_assert(offsetof(TactAsyncDownloadTask, finalStatus) == 352, "finalStatus offset");
static_assert(offsetof(TactAsyncDownloadTask, requestHandle) == 384, "requestHandle offset");
static_assert(offsetof(TactAsyncDownloadTask, eKey) == 408, "eKey offset");
static_assert(offsetof(TactAsyncDownloadTask, archiveKey) == 432, "archiveKey offset");
static_assert(offsetof(TactAsyncDownloadTask, eSpan) == 456, "eSpan offset");
static_assert(offsetof(TactAsyncDownloadTask, archiveSpan) == 472, "archiveSpan offset");
static_assert(offsetof(TactAsyncDownloadTask, callbackBytesRead) == 496, "callbackBytesRead offset");
static_assert(offsetof(TactAsyncDownloadTask, doubleBuf) == 504, "doubleBuf offset");
static_assert(offsetof(TactAsyncDownloadTask, skipCompletionAction) == 512, "skipCompletionAction offset");
static_assert(offsetof(TactAsyncDownloadTask, contentCallback) == 520, "contentCallback offset");

int64_t AsyncStreamerOnDownloadComplete(TactAsyncDownloadTask* task,
                                        int64_t downloadHandle,
                                        u32 downloadError);

} // namespace wow
