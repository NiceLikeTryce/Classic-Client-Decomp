#include "wow/tact_multiprocess_index_bind.h"

#include <cerrno>
#include <cstring>

namespace wow {

extern void TactMpLogBegin(TactMpLogRecord* rec, const char* file, uint64_t line);
extern TactMpLogRecord* TactMpLogArgStr(TactMpLogRecord* rec, const char* str);
extern TactMpLogRecord* TactMpLogArgInt(TactMpLogRecord* rec, uint32_t val);
extern void TactMpLogEnd(TactMpLogRecord* rec);
extern void TactMpLogFlush(TactMpLogRecord* rec);

extern uint32_t TactMpAcquireIndexLock(TactMpIndexContext* index);
extern void TactMpReleaseMutex(void* mutexState);
extern uint32_t TactMpScanBucketSequences(
    TactMpIndexContext* index,
    uint32_t primarySeqs[16],
    uint32_t fallbackSeqs[16],
    uint8_t scanFlag,
    bool reconstruct,
    uint8_t* outIsPrimaryProcess);

extern uint32_t TactMpBucketOp0(void* bucket, void* fn);
extern uint32_t TactMpBucketOpClose(void* bucket, void* fn);
extern uint32_t TactMpBucketOpUpdateSeq(void* bucket, void* fn, uint32_t* seqPtr);
extern uint32_t TactMpBucketQueryU32(void* bucket, void* fn);
extern void TactMpBucketSetFlag(void* bucket, void* fn, uint8_t flag);
extern uint32_t TactMpBucketCreate(void* bucket, void* fn, uint64_t keySizeParam, int32_t segmentBits, int32_t seqNum);

extern void TactMpFnBindBucket();
extern void TactMpFnCloseBucket();
extern void TactMpFnUpdateSeq();
extern void TactMpFnGetSegmentBits();
extern void TactMpFnGetSeqNum();
extern void TactMpFnSetReconstruct();
extern void TactMpFnCreateBucket();

extern void TactMpFormatBucketPath(char* outBuf, int32_t bufSize, const char* rootPath, uint32_t bucketIdx, uint32_t seqNum, int32_t isTemp);
extern const char* TactMpErrorToString(uint32_t errCode);
extern int32_t TactMpUnlinkFile(const char* path);
extern int32_t TactMpRenameFile(const char* oldPath, const char* newPath);

namespace {

constexpr const char* kMpIndexSrcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_container\\1.18.1.18\\source\\MultiProcessIndex.cpp";

inline void UnlockIndex(TactMpIndexContext* index) {
    if (index->lockDepth-- == 1) {
        index->lockOwnerThread = 0;
    }
    TactMpReleaseMutex(index->mutexState);
}

inline void LogSimple(int32_t severity, const char* msg, uint64_t line) {
    TactMpLogRecord rec{};
    rec.format = msg;
    rec.bufPtr = rec.inlineBuf;
    rec.bufCap = 512;
    rec.severity = severity;
    rec.category = "Container";
    TactMpLogBegin(&rec, kMpIndexSrcPath, line);
    TactMpLogEnd(&rec);
    TactMpLogFlush(&rec);
}

inline void LogUnlinkError(const char* path, uint64_t line) {
    TactMpLogRecord rec{};
    rec.format = "unlink() failed for file '%s': %s";
    rec.bufPtr = rec.inlineBuf;
    rec.bufCap = 512;
    rec.severity = 3;
    rec.category = "Container";
    TactMpLogBegin(&rec, kMpIndexSrcPath, line);
    TactMpLogRecord* next = TactMpLogArgStr(&rec, path);
    TactMpLogArgStr(next, std::strerror(errno));
    TactMpLogEnd(&rec);
    TactMpLogFlush(&rec);
}

} // namespace

uint32_t TactMultiProcessIndexBindBuckets(
    TactMpIndexContext* index,
    uint8_t createFlags,
    uint64_t keySizeParam,
    int32_t segmentBits) {
    uint32_t primarySeqs[16]{};
    uint32_t fallbackSeqs[16]{};
    uint8_t flags = createFlags;

    if ((flags & 0x20u) != 0) {
        if ((flags & 9u) != 0) {
            LogSimple(3, "create flags CREATE_NO_INIT|CREATE_NO_DISCARD ignored in combination with CREATE_RECONSTRUCT", 498);
            flags &= 0xF6u;
        }
        if ((flags & 0x10u) != 0) {
            LogSimple(3, "create flag CREATE_READ_ONLY ignored in combination with CREATE_RECONSTRUCT", 505);
        }
    }

    if (TactMpAcquireIndexLock(index) != 0) {
        return 6;
    }

    uint8_t isPrimary = 0;
    uint32_t scanErr = TactMpScanBucketSequences(index, primarySeqs, fallbackSeqs, 1, (flags & 0x20u) != 0, &isPrimary);
    if (scanErr != 0) {
        UnlockIndex(index);
        return scanErr;
    }

    bool haveSegmentBits = false;
    int32_t curSegmentBits = segmentBits;

    for (uint32_t bucketIdx = 0; bucketIdx < 16u; ++bucketIdx) {
        void* bucket = index->buckets[bucketIdx];
        bool bound = false;

        if (primarySeqs[bucketIdx] == 0) {
            if (!isPrimary) {
                LogSimple(4, "Subsequent Index cannot bind sequence number of '0'", 641);
                UnlockIndex(index);
                return 1;
            }
            if ((flags & 0x21u) == 1u) {
                UnlockIndex(index);
                return 1;
            }
        } else {
            uint32_t bindErr = TactMpBucketOp0(bucket, reinterpret_cast<void*>(&TactMpFnBindBucket));
            if (bindErr == 0) {
                bound = true;
            } else {
                if (!isPrimary) {
                    char pathBuf[260]{};
                    TactMpFormatBucketPath(pathBuf, 260, index->rootPath, bucketIdx, primarySeqs[bucketIdx], 0);
                    TactMpLogRecord rec{};
                    rec.format = "Subsequent Index failed to bind '%s : %s'";
                    rec.bufPtr = rec.inlineBuf;
                    rec.bufCap = 512;
                    rec.severity = 4;
                    rec.category = "Container";
                    TactMpLogBegin(&rec, kMpIndexSrcPath, 550);
                    TactMpLogRecord* next = TactMpLogArgStr(&rec, pathBuf);
                    TactMpLogArgStr(next, TactMpErrorToString(bindErr));
                    TactMpLogEnd(&rec);
                    TactMpLogFlush(&rec);
                    UnlockIndex(index);
                    return 2;
                }
                if ((flags & 0x24u) == 4u) {
                    UnlockIndex(index);
                    return 2;
                }
                if (fallbackSeqs[bucketIdx] == 0 || (flags & 4u) != 0 ||
                    TactMpBucketOp0(bucket, reinterpret_cast<void*>(&TactMpFnBindBucket)) != 0) {
                    if ((flags & 0x28u) == 8u) {
                        UnlockIndex(index);
                        return 5;
                    }
                } else {
                    char corruptPath[260]{};
                    TactMpFormatBucketPath(corruptPath, 260, index->rootPath, bucketIdx, primarySeqs[bucketIdx], 0);
                    if (TactMpUnlinkFile(corruptPath) == -1) {
                        LogUnlinkError(corruptPath, 572);

                        TactMpLogRecord skipRec{};
                        skipRec.format = "Skipping corrupt sequence number: '%d' for bucket: '%d'";
                        skipRec.bufPtr = skipRec.inlineBuf;
                        skipRec.bufCap = 512;
                        skipRec.severity = 3;
                        skipRec.category = "Container";
                        TactMpLogBegin(&skipRec, kMpIndexSrcPath, 456);
                        TactMpLogRecord* next = TactMpLogArgInt(&skipRec, primarySeqs[bucketIdx]);
                        TactMpLogArgInt(next, bucketIdx);
                        TactMpLogEnd(&skipRec);
                        TactMpLogFlush(&skipRec);

                        char oldPath[260]{};
                        char newPath[260]{};
                        TactMpFormatBucketPath(oldPath, 260, index->rootPath, bucketIdx, fallbackSeqs[bucketIdx], 0);
                        uint32_t nextSeq = primarySeqs[bucketIdx] + 1;
                        fallbackSeqs[bucketIdx] = nextSeq;
                        TactMpFormatBucketPath(newPath, 260, index->rootPath, bucketIdx, nextSeq, 0);

                        TactMpBucketOpClose(bucket, reinterpret_cast<void*>(&TactMpFnCloseBucket));
                        if (TactMpRenameFile(oldPath, newPath) == -1 ||
                            TactMpBucketOp0(bucket, reinterpret_cast<void*>(&TactMpFnBindBucket)) != 0 ||
                            TactMpBucketOpUpdateSeq(bucket, reinterpret_cast<void*>(&TactMpFnUpdateSeq), &primarySeqs[bucketIdx]) != 0) {
                            LogSimple(4, "Failed to skip corrupt sequence number", 478);
                            UnlockIndex(index);
                            return 2;
                        }
                    }
                    bound = true;
                    primarySeqs[bucketIdx] = fallbackSeqs[bucketIdx];
                }
            }
        }

        bool needCreate = false;
        int32_t newSeq = 0;

        if (!bound) {
            if (primarySeqs[bucketIdx] != 0) {
                char pathBuf[260]{};
                TactMpFormatBucketPath(pathBuf, 260, index->rootPath, bucketIdx, primarySeqs[bucketIdx], 0);
                if (TactMpUnlinkFile(pathBuf) == -1) {
                    if (errno == ENOENT) {
                        if ((flags & 0x20u) != 0) {
                            TactMpFormatBucketPath(pathBuf, 260, index->rootPath, bucketIdx, primarySeqs[bucketIdx], 1);
                            if (TactMpUnlinkFile(pathBuf) == -1) {
                                LogUnlinkError(pathBuf, 611);
                            } else {
                                uint32_t cur = (primarySeqs[bucketIdx] >= 2u) ? primarySeqs[bucketIdx] : 2u;
                                primarySeqs[bucketIdx] = cur - 1;
                            }
                        }
                    } else {
                        LogUnlinkError(pathBuf, 622);
                    }
                }
                if (fallbackSeqs[bucketIdx] != 0) {
                    TactMpFormatBucketPath(pathBuf, 260, index->rootPath, bucketIdx, fallbackSeqs[bucketIdx], 0);
                    if (TactMpUnlinkFile(pathBuf) == -1) {
                        LogUnlinkError(pathBuf, 631);
                    }
                }
            }
            newSeq = static_cast<int32_t>(primarySeqs[bucketIdx] + 1);
            needCreate = true;
        } else {
            if (!haveSegmentBits) {
                curSegmentBits = static_cast<int32_t>(
                    TactMpBucketQueryU32(bucket, reinterpret_cast<void*>(&TactMpFnGetSegmentBits)));
                haveSegmentBits = true;
            }
            uint32_t bucketSegBits = TactMpBucketQueryU32(bucket, reinterpret_cast<void*>(&TactMpFnGetSegmentBits));
            if (static_cast<uint32_t>(curSegmentBits) != bucketSegBits) {
                if ((flags & 0x20u) == 0 || !isPrimary) {
                    if (!isPrimary) {
                        LogSimple(4, "Subsequent Index discovered invalid segment bits.", 680);
                    }
                    UnlockIndex(index);
                    return 6;
                }
                char pathBuf[260]{};
                uint32_t curSeq = TactMpBucketQueryU32(bucket, reinterpret_cast<void*>(&TactMpFnGetSeqNum));
                TactMpFormatBucketPath(pathBuf, 260, index->rootPath, bucketIdx, curSeq, 0);
                TactMpBucketOpClose(bucket, reinterpret_cast<void*>(&TactMpFnCloseBucket));
                if (TactMpUnlinkFile(pathBuf) == -1) {
                    LogUnlinkError(pathBuf, 672);
                }
                newSeq = static_cast<int32_t>(primarySeqs[bucketIdx] + 1);
                needCreate = true;
            }
        }

        if (needCreate) {
            if ((flags & 0x20u) != 0) {
                TactMpBucketSetFlag(bucket, reinterpret_cast<void*>(&TactMpFnSetReconstruct), 1);
            }
            if (TactMpBucketCreate(bucket, reinterpret_cast<void*>(&TactMpFnCreateBucket), keySizeParam, curSegmentBits, newSeq) != 0 ||
                TactMpBucketOp0(bucket, reinterpret_cast<void*>(&TactMpFnBindBucket)) != 0) {
                UnlockIndex(index);
                return 4;
            }
            primarySeqs[bucketIdx] = static_cast<uint32_t>(newSeq);
        }
    }

    if (isPrimary) {
        TactMpIndexSharedHeader* hdr = index->sharedHdr;
        if (hdr && (hdr->version - 4u) <= 1u) {
            for (uint32_t i = 0; i < 16u; ++i) {
                hdr->bucketSeqNums[i] = TactMpBucketQueryU32(index->buckets[i], reinterpret_cast<void*>(&TactMpFnGetSeqNum));
            }
        }
    }

    UnlockIndex(index);
    return 0;
}

} // namespace wow
