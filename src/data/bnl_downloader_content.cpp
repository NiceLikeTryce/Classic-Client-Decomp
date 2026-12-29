#include <wow/bnl_downloader_content.h>
#include <wow/tact_cdn_parser.h>

namespace wow {

struct BnlLargeFlushPacket {
    const u8* data;
    u64 size;
    u64 offset;
    u64 meta0;
    u64 meta1;
    u64 meta2;
    u32 metaFlags;
    u32 pad34;
    TactParsedUrl hostUrl;
};

extern int64_t BnlQueryPerfCounter();
extern int64_t BnlPerfCounterToMicros(int64_t counter);
extern void BnlBandwidthMeterRecord(void* meter, u64 bytes, const int64_t* timestamp);
extern void BnlHostUpdateThroughput(void* tracker, u64 bytes, const int64_t* deltaUs, const int64_t* nowUs);
extern BnlFetchEntry* BnlDownloadFindFetchById(BnlDownloadTaskState* task, u64 fetchId);
extern u8 BnlDownloadFlushBuffer(BnlDownloadTaskState* task, BnlFetchEntry* fetch);
extern u8 BnlDownloadSubmitLargeChunk(BnlDownloadTaskState* task, const BnlLargeFlushPacket* pkt);
extern void BnlDownloadCompleteTask(BnlDownloadTaskState* task, u32 status, u64 fetchId);
extern void BnlAssertFail(int32_t code, u32 p2, u32 p3, const char* expr);
extern void TactUrlParseFromRawHost(TactParsedUrl* outUrl, const void* hostUrlInfo);

extern void TactMutexLock(void* mtx);
extern void TactMutexUnlock(void* mtx);
extern void TactCopyBytes(void* dst, const void* src, size_t len);
extern void TactFreeRaw(void* ptr);
extern long TactAtomicAdd(volatile long* target, long delta);
extern long TactAtomicCompareExchange(volatile long* target, long exchange, long comparand);

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern TactLogRecord* TactLogAppendU64(TactLogRecord* rec, uint64_t val);
extern TactLogRecord* TactLogAppendHost(TactLogRecord* rec, const BnlDownloaderHostStats* host);
extern void TactLogCommit(TactLogRecord* rec);
extern void TactLogFlush(TactLogRecord* rec);

namespace bnl_dl_content_detail {

constexpr const char* kDownloaderSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloaderImpl.cpp";
constexpr u64 kChunkBufSize = 0x10000ULL;

static bool TryLockCtrl(TactSharedPtrControlBlock* ctrl) {
    if (!ctrl) {
        return false;
    }
    long cur = ctrl->strongRefs;
    while (cur != 0) {
        const long prev = TactAtomicCompareExchange(&ctrl->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return true;
        }
        cur = prev;
    }
    return false;
}

static void ReleaseStrong(TactSharedPtrControlBlock* ctrl) {
    if (ctrl && TactAtomicAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtbl[2](ctrl);
        if (TactAtomicAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtbl[3](ctrl);
        }
    }
}

static void InitDlLog(TactLogRecord* rec, const char* fmt, int32_t severity, uint64_t line) {
    rec->state = 0;
    rec->format = fmt;
    rec->buffer = rec->inlineText;
    rec->capacity = 512;
    rec->length = 0;
    rec->severity = severity;
    rec->category = "Downloader";
    TactLogBegin(rec, kDownloaderSrc, line);
}

static void LogSimple(const char* msg, int32_t severity, uint64_t line) {
    TactLogRecord rec{};
    InitDlLog(&rec, msg, severity, line);
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

} // namespace bnl_dl_content_detail

u8 StandardDownloaderOnContent(BnlDownloadTaskState* task,
                               u64 fetchId,
                               const u8* data,
                               u64 contentOffset,
                               u64 contentSize) {
    TactSharedPtrControlBlock* parentCtrl = task->parentCtrl;
    BnlDownloaderParent* parent = nullptr;
    if (bnl_dl_content_detail::TryLockCtrl(parentCtrl)) {
        parent = task->parentDownloader;
    } else {
        parentCtrl = nullptr;
    }

    auto finish = [&](u8 ok) -> u8 {
        bnl_dl_content_detail::ReleaseStrong(parentCtrl);
        return ok;
    };

    const int64_t nowUs = BnlPerfCounterToMicros(BnlQueryPerfCounter());
    {
        TactLogRecord rec{};
        bnl_dl_content_detail::InitDlLog(
            &rec, "Content() called for fetch ID %d of download %d with offset %d and size %d", 0, 1964);
        TactLogRecord* r1 = TactLogAppendU64(&rec, fetchId);
        TactLogRecord* r2 = TactLogAppendU64(r1, task->downloadId);
        TactLogRecord* r3 = TactLogAppendU64(r2, contentOffset);
        TactLogAppendU64(r3, contentSize);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
    }

    if (task->isRejected != 0 || parent == nullptr) {
        return finish(0);
    }

    if (contentOffset > task->currentOffset) {
        TactLogRecord rec{};
        bnl_dl_content_detail::InitDlLog(
            &rec, "data offset violation by fetcher: current offset=%d, content offset=%d", 4, 1984);
        TactLogRecord* r1 = TactLogAppendU64(&rec, task->currentOffset);
        TactLogAppendU64(r1, contentOffset);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        return finish(0);
    }

    TactMutexLock(&parent->statsMutex);
    if (parent->firstContentTime == 0) {
        parent->firstContentTime = nowUs;
    }
    parent->totalBytesReceived += contentSize;
    TactMutexUnlock(&parent->statsMutex);

    if (bnl_dl_content_detail::TryLockCtrl(task->bandwidthCtrl)) {
        if (task->bandwidthMeter != nullptr) {
            BnlBandwidthMeterRecord(task->bandwidthMeter, contentSize, &nowUs);
        }
        bnl_dl_content_detail::ReleaseStrong(task->bandwidthCtrl);
    }

    TactMutexLock(&parent->listenersMutex);
    for (size_t i = 0; i < parent->listenersCount; ++i) {
        using OnBytesFn = void(__fastcall*)(void*, u64);
        void* listener = parent->listenersData[i];
        auto** vtbl = *reinterpret_cast<OnBytesFn**>(listener);
        vtbl[6](listener, contentSize);
    }
    TactMutexUnlock(&parent->listenersMutex);

    if (contentOffset + 0x40000ULL <= task->currentOffset) {
        bnl_dl_content_detail::LogSimple("fetcher content lag, data rejected", 3, 2015);
        return finish(0);
    }

    if (task->bufferOffset != 0 &&
        task->bufferFetchId != fetchId &&
        contentOffset + contentSize > task->currentOffset) {
        BnlFetchEntry* prevFetch = BnlDownloadFindFetchById(task, task->bufferFetchId);
        if (!BnlDownloadFlushBuffer(task, prevFetch)) {
            bnl_dl_content_detail::LogSimple("download rejected by target on Content (1)", 2, 2024);
            return finish(0);
        }
        if (task->bufferOffset != 0) {
            BnlAssertFail(-2062548858, 0, 0, "m_bufferOffset == 0");
        }
    }

    auto* listSentinel = reinterpret_cast<BnlFetchListNode*>(&task->fetchListTail);
    BnlFetchListNode* node = task->fetchListHead;
    while (node != listSentinel && node->entry.fetchId != fetchId) {
        node = node->next;
    }
    if (node == listSentinel) {
        BnlAssertFail(-2062548858, 0, 0, "it != m_fetch.end()");
    }

    BnlFetchEntry* fetch = &node->entry;
    if (task->enforceActiveHost != 0 && fetch->host != task->activeHost) {
        TactLogRecord rec{};
        bnl_dl_content_detail::InitDlLog(&rec, "rejecting retry data from host %s", 3, 2036);
        TactLogAppendHost(&rec, fetch->host);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        return finish(0);
    }

    const int64_t deltaUs = nowUs - fetch->lastContentTime;
    if (deltaUs > 0) {
        BnlHostUpdateThroughput(fetch->host->throughputTracker, contentSize, &deltaUs, &nowUs);
    }
    fetch->lastProgressTime = nowUs;
    fetch->lastContentTime = nowUs;
    fetch->stalledFlag = 0;

    const u64 curOffset = task->currentOffset;
    const u64 overlap = curOffset - contentOffset;
    if (overlap > parent->maxOverlapBytes) {
        return finish(0);
    }
    if (overlap >= contentSize) {
        return finish(1);
    }

    const u8* freshData = data + overlap;
    u64 freshSize = contentSize - overlap;
    if (task->expectedSpanSize != -1 &&
        curOffset + freshSize > task->expectedStartOffset + static_cast<u64>(task->expectedSpanSize)) {
        TactLogRecord rec{};
        bnl_dl_content_detail::InitDlLog(
            &rec, "received bytes beyond expected span. Rec-Offset: '%d' Rec-Size: '%d' Exp-Offset: '%d' Exp-Size: '%d'",
            3, 2073);
        TactLogRecord* r1 = TactLogAppendU64(&rec, curOffset);
        TactLogRecord* r2 = TactLogAppendU64(r1, freshSize);
        TactLogRecord* r3 = TactLogAppendU64(r2, task->expectedStartOffset);
        TactLogAppendU64(r3, static_cast<u64>(task->expectedSpanSize));
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        freshSize = task->expectedStartOffset + static_cast<u64>(task->expectedSpanSize) - curOffset;
    }

    const u64 spaceLeft = bnl_dl_content_detail::kChunkBufSize - task->bufferOffset;
    const u64 toCopy = (freshSize < spaceLeft) ? freshSize : spaceLeft;
    TactCopyBytes(task->chunkBuffer + task->bufferOffset, freshData, static_cast<size_t>(toCopy));

    task->currentOffset += toCopy;
    task->bufferOffset += toCopy;
    task->bufferFetchId = fetchId;
    if (task->bufferOffset > bnl_dl_content_detail::kChunkBufSize) {
        BnlAssertFail(-2062548858, 0, 0, "m_bufferOffset <= c_bufferSize");
    }

    const u8* remData = freshData + toCopy;
    const u64 remSize = freshSize - toCopy;
    const u64 nextOffset = curOffset + toCopy;
    if (task->currentOffset != nextOffset) {
        BnlAssertFail(-2062548858, 0, 0, "m_offset == offset");
    }

    if (task->bufferOffset == bnl_dl_content_detail::kChunkBufSize) {
        if (!BnlDownloadFlushBuffer(task, fetch)) {
            bnl_dl_content_detail::LogSimple("download rejected by target on Content (2)", 2, 2098);
            return finish(0);
        }
    }

    if (remSize < bnl_dl_content_detail::kChunkBufSize) {
        if (remSize != 0) {
            if (task->bufferOffset != 0) {
                BnlAssertFail(-2062548858, 0, 0, "m_bufferOffset == 0");
            }
            TactCopyBytes(task->chunkBuffer, remData, static_cast<size_t>(remSize));
            task->bufferOffset = remSize;
            task->bufferFetchId = fetchId;
        }
    } else {
        TactLogRecord rec{};
        bnl_dl_content_detail::InitDlLog(
            &rec, "flushing %d bytes of data at offset %d for fetch ID %d and download %d (large flush)",
            0, 2114);
        TactLogRecord* r1 = TactLogAppendU64(&rec, remSize);
        TactLogRecord* r2 = TactLogAppendU64(r1, nextOffset);
        TactLogRecord* r3 = TactLogAppendU64(r2, fetch->fetchId);
        TactLogAppendU64(r3, task->downloadId);
        TactLogCommit(&rec);
        TactLogFlush(&rec);

        BnlLargeFlushPacket pkt{};
        pkt.data = remData;
        pkt.size = remSize;
        pkt.offset = nextOffset;
        pkt.meta0 = fetch->meta0;
        pkt.meta1 = fetch->meta1;
        pkt.meta2 = fetch->meta2;
        pkt.metaFlags = fetch->metaFlags;
        TactUrlParseFromRawHost(&pkt.hostUrl, static_cast<const u8*>(fetch->host->urlInfo) + 16);

        const u8 accepted = BnlDownloadSubmitLargeChunk(task, &pkt);
        if (pkt.hostUrl.ownedStorage != nullptr) {
            TactFreeRaw(pkt.hostUrl.ownedStorage);
        }
        if (!accepted) {
            task->isRejected = 1;
            bnl_dl_content_detail::LogSimple("download rejected by target on Content (3)", 2, 2127);
            return finish(0);
        }
    }

    task->currentOffset += remSize;
    if (task->expectedSpanSize != -1 &&
        task->currentOffset == task->expectedStartOffset + static_cast<u64>(task->expectedSpanSize) &&
        task->isCompleted == 0) {
        TactLogRecord rec{};
        bnl_dl_content_detail::InitDlLog(&rec, "download ID %d completed on Content() call", 1, 2146);
        TactLogAppendU64(&rec, task->downloadId);
        TactLogCommit(&rec);
        TactLogFlush(&rec);

        if (task->bufferFetchId == fetch->fetchId && !BnlDownloadFlushBuffer(task, fetch)) {
            return finish(0);
        }
        *task->resultCodePtr = 0;
        BnlDownloadCompleteTask(task, 0, fetchId);
    }

    return finish(1);
}

} // namespace wow
