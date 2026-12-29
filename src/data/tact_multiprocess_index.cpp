#include <wow/tact_multiprocess_index.h>
#include <wow/tact_cdn_parser.h>

namespace wow {

struct TactMpiLookupResult {
    u8 found;
    u8 pad[7];
    TactMpiRange range;
    u8 cleanupState[136];
};
static_assert(offsetof(TactMpiLookupResult, range) == 8, "range offset");
static_assert(offsetof(TactMpiLookupResult, cleanupState) == 24, "cleanupState offset");

using TactMpiVisitFn = void(__fastcall*)(void*, const void*);
using TactMpiWriteInvokeFn = u8(__fastcall*)(void* self, const void* key, TactMpiRange* inOutRange);

extern u32 TactMpiComputeBucketIndex(const void* key, u8 channel);
extern u32 TactMpiAcquireGlobalLock(TactMultiProcessIndex* mpi);
extern void TactMpiReleaseGlobalMutex(void* mutexPtr);
extern void TactMpiLockBucket(TactMpiLockSlot* slot);
extern void TactMpiUnlockBucket(TactMpiLockSlot* slot);
extern u64 TactMpiGetCurrentThreadId();
extern u32 TactMpiRefreshBucket(TactMultiProcessIndex* mpi, u32 bucketIdx);
extern void TactMpiLookupResultInit(TactMpiLookupResult* res);
extern void TactMpiLookupResultDestroy(void* cleanupState);
extern void TactMpiBucketLookup(void* bucketTable, TactMpiVisitFn visitor,
                                TactMpiLookupResult* outRes, const void* key);
extern void TactMpiBucketMatchVisitor(void* ctx, const void* entry);
extern void* TactMpiGetFreeSpaceTable(TactMultiProcessIndex* mpi);
extern int32_t TactMpiFreeSpaceAlloc(void* freeTable, TactMpiRange* outRange,
                                     int32_t requestedSize, u32 segmentSize, u32 alignment);
extern u32 TactMpiCommitBucketEntry(TactMultiProcessIndex* mpi, u32 bucketIdx,
                                    const void* key, int32_t entryKind,
                                    TactMpiRange* range, TactMpiLookupResult* prevLookup);
extern const char* TactContainerErrorToString(u32 errCode);

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern TactLogRecord* TactLogAppendI32(TactLogRecord* rec, u32 val);
extern TactLogRecord* TactLogAppendU32(TactLogRecord* rec, u32 val);
extern TactLogRecord* TactLogAppendStr(TactLogRecord* rec, const char* str);
extern void TactLogCommit(TactLogRecord* rec);
extern void TactLogFlush(TactLogRecord* rec);

namespace tact_mpi_detail {

constexpr const char* kMpiSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";

static void ReleaseGlobalLock(TactMultiProcessIndex* mpi) {
    if (--mpi->globalLockDepth == 0) {
        mpi->globalLockOwner = 0;
    }
    TactMpiReleaseGlobalMutex(mpi->globalMutex);
}

static void AcquireBucketLock(TactMpiLockSlot* slot) {
    TactMpiLockBucket(slot);
    slot->ownerThread = TactMpiGetCurrentThreadId();
}

static void ReleaseBucketLock(TactMpiLockSlot* slot) {
    slot->ownerThread = 0;
    TactMpiUnlockBucket(slot);
}

} // namespace tact_mpi_detail

u32 MultiProcessIndexAllocateKeyMapping(TactMultiProcessIndex* mpi,
                                        TactMpiRange* outRange,
                                        const void* key,
                                        int32_t requestedSize,
                                        TactMpiWriteCallback* writeCb,
                                        u8 channel) {
    const u32 bucketIdx = TactMpiComputeBucketIndex(key, channel);
    if (mpi->isReadOnly != 0) {
        return 2;
    }

    u32 status = TactMpiAcquireGlobalLock(mpi);
    if (status != 0) {
        return status;
    }

    TactMpiLockSlot* bucketLock = &mpi->bucketLocks[bucketIdx];
    tact_mpi_detail::AcquireBucketLock(bucketLock);
    bool bucketLocked = true;

    status = TactMpiRefreshBucket(mpi, bucketIdx);
    if (status != 0) {
        tact_mpi_detail::ReleaseGlobalLock(mpi);
        tact_mpi_detail::ReleaseBucketLock(bucketLock);
        return status;
    }

    TactMpiLookupResult lookup{};
    TactMpiLookupResultInit(&lookup);
    TactMpiBucketLookup(mpi->bucketTables[bucketIdx], TactMpiBucketMatchVisitor, &lookup, key);

    auto finish = [&](u32 err) -> u32 {
        TactMpiLookupResultDestroy(lookup.cleanupState);
        if (bucketLocked) {
            tact_mpi_detail::ReleaseBucketLock(bucketLock);
        }
        return err;
    };

    if (lookup.found != 0) {
        tact_mpi_detail::ReleaseGlobalLock(mpi);
        *outRange = lookup.range;
        return finish(3);
    }

    tact_mpi_detail::ReleaseBucketLock(bucketLock);
    bucketLocked = false;

    void* freeTable = TactMpiGetFreeSpaceTable(mpi);
    if (freeTable == nullptr) {
        TactLogRecord rec{};
        rec.state = 0;
        rec.format = "_GetFreeSpaceTable() failed (AllocateKeyMapping) bucketIndex %d channel %d";
        rec.buffer = rec.inlineText;
        rec.capacity = 512;
        rec.length = 0;
        rec.severity = 4;
        rec.category = "MultiProcessIndex";
        TactLogBegin(&rec, tact_mpi_detail::kMpiSrc, 1522);
        TactLogRecord* r1 = TactLogAppendI32(&rec, bucketIdx);
        TactLogAppendU32(r1, channel);
        TactLogCommit(&rec);
        TactLogFlush(&rec);
        tact_mpi_detail::ReleaseGlobalLock(mpi);
        return finish(1);
    }

    int32_t commitKind = 2;
    TactMpiRange allocRange{};
    TactMpiRange writtenRange{};
    bool hasSubRange = false;

    const u32 initSegSize = (mpi->segmentInitCb != nullptr) ? mpi->segmentSize : 0;
    int32_t allocStatus = TactMpiFreeSpaceAlloc(freeTable, &allocRange, requestedSize,
                                                initSegSize, mpi->allocAlignment);
    if (allocStatus == 2) {
        for (;;) {
            for (;;) {
                tact_mpi_detail::ReleaseGlobalLock(mpi);
                const u32 segIdx = static_cast<u32>(allocRange.offset / mpi->segmentSize);
                const u32 initErr = mpi->segmentInitCb(mpi->segmentInitCtx, segIdx, allocRange.size, 16);
                if (initErr != 0) {
                    TactLogRecord rec{};
                    rec.state = 0;
                    rec.format = "SegmentInitCallback() failed (AllocateKeyMapping) bucketIndex %d channel %d error %s";
                    rec.buffer = rec.inlineText;
                    rec.capacity = 512;
                    rec.length = 0;
                    rec.severity = 4;
                    rec.category = "MultiProcessIndex";
                    TactLogBegin(&rec, tact_mpi_detail::kMpiSrc, 1540);
                    TactLogRecord* r1 = TactLogAppendI32(&rec, bucketIdx);
                    TactLogRecord* r2 = TactLogAppendU32(r1, channel);
                    TactLogAppendStr(r2, TactContainerErrorToString(initErr));
                    TactLogCommit(&rec);
                    TactLogFlush(&rec);
                    return finish(initErr);
                }
                const u32 relockErr = TactMpiAcquireGlobalLock(mpi);
                if (relockErr != 0) {
                    return finish(relockErr);
                }
                const u64 prevOffset = allocRange.offset;
                allocStatus = TactMpiFreeSpaceAlloc(freeTable, &allocRange, requestedSize,
                                                    mpi->segmentSize, mpi->allocAlignment);
                if (allocStatus != 2) {
                    break;
                }
                if (allocRange.offset == prevOffset) {
                    allocStatus = TactMpiFreeSpaceAlloc(freeTable, &allocRange, requestedSize,
                                                        0, mpi->allocAlignment);
                    break;
                }
            }
            if (allocStatus != 2) {
                break;
            }
        }
    }

    if (allocStatus != 0) {
        tact_mpi_detail::ReleaseGlobalLock(mpi);
        return finish(6);
    }

    void* cbObj = writeCb;
    if ((writeCb->taggedVtbl & 1ULL) != 0) {
        cbObj = reinterpret_cast<void*>(writeCb->taggedVtbl & ~1ULL);
    }

    if (cbObj != nullptr) {
        writtenRange = allocRange;
        void** vtbl = *reinterpret_cast<void***>(cbObj);
        auto invokeFn = reinterpret_cast<TactMpiWriteInvokeFn>(vtbl[1]);
        if (!invokeFn(cbObj, key, &writtenRange)) {
            tact_mpi_detail::ReleaseGlobalLock(mpi);
            return finish(10);
        }
        if (allocRange.offset == writtenRange.offset && allocRange.size == writtenRange.size) {
            commitKind = 1;
        } else if (writtenRange.size != 0) {
            if (writtenRange.offset < allocRange.offset ||
                writtenRange.offset + writtenRange.size > allocRange.offset + allocRange.size) {
                tact_mpi_detail::ReleaseGlobalLock(mpi);
                return finish(1);
            }
            hasSubRange = true;
        }
    }

    tact_mpi_detail::AcquireBucketLock(bucketLock);
    bucketLocked = true;

    status = TactMpiCommitBucketEntry(mpi, bucketIdx, key, commitKind, &allocRange, &lookup);
    if (status == 0 && hasSubRange) {
        status = TactMpiCommitBucketEntry(mpi, bucketIdx, key, 6, &writtenRange, nullptr);
    }

    tact_mpi_detail::ReleaseGlobalLock(mpi);
    if (status == 0) {
        *outRange = allocRange;
    }
    return finish(status);
}

} // namespace wow
