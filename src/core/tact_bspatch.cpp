#include "wow/tact_bspatch.h"

#include <cstring>

namespace wow {

extern void        TactStreamRead(void* reader, TactPatchStatus* outStatus, void* dst, uint64_t offset, uint64_t size, int flags);
extern uint8_t     TactBsPatchParseHeader(const uint8_t* rawHeader, uint64_t headerLen, TactBsPatchHeader* outHeader);
extern uint32_t    TactOutputAllocate(void* writer, uint64_t totalSize, uint64_t chunkSize);
extern uint32_t    TactOutputWrite(void* writer, const void* data, uint64_t bytes);
extern uint32_t    TactOutputFlush(void* writer);
extern void        TactZlibSubStreamInit(TactZlibSubStream* sub, void* reader, uint64_t startOffset, uint64_t bufSize);
extern uint32_t    TactZlibInflate(uint8_t** zStreamField, int flushMode);
extern void        TactZlibInflateEnd(uint8_t** zStreamField);
extern void*       TactAllocTagged(uint64_t bytes, uint32_t tag, const char* file, uint32_t fileHash, int32_t line);
extern void        TactFreeTagged(void* ptr);
extern const char* TactErrorToString(uint32_t errCode);
extern void        TactLogBegin(TactBsPatchLogRecord* rec, const char* file, int64_t line);
extern TactBsPatchLogRecord* TactLogArgStr(TactBsPatchLogRecord* rec, const char* str);
extern TactBsPatchLogRecord* TactLogArgU64(TactBsPatchLogRecord* rec, uint64_t val);
extern void        TactLogEnd(TactBsPatchLogRecord* rec);
extern void        TactLogFlush(TactBsPatchLogRecord* rec);

namespace {

constexpr const char kBsPatchFile[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\BsPatch.cpp";

uint32_t HashPathFnv1a(const char* path) {
    uint32_t h = 0x811C9DC5u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(path); *p != 0; ++p) {
        h = (h ^ static_cast<uint32_t>(*p)) * 16777619u;
    }
    return h;
}

int64_t DecodeBsdiffOfft(const uint8_t bytes[8]) {
    uint64_t mag = static_cast<uint64_t>(bytes[7] & 0x7Fu);
    for (int i = 6; i >= 0; --i) {
        mag = (mag << 8) | static_cast<uint64_t>(bytes[i]);
    }
    return ((bytes[7] & 0x80u) != 0) ? -static_cast<int64_t>(mag) : static_cast<int64_t>(mag);
}

void InitLogRecord(TactBsPatchLogRecord* rec, const char* fmt, int64_t line) {
    rec->reserved00 = 0;
    rec->fmt = fmt;
    rec->buf = rec->text;
    rec->bufCap = sizeof(rec->text);
    rec->bufLen = 0;
    rec->severity = 4;
    rec->category = "BSPatch";
    TactLogBegin(rec, kBsPatchFile, line);
}

TactPatchStatus ReadCompressedChunk(TactZlibSubStream* sub, uint8_t* dst, uint32_t byteCount) {
    TactPatchStatus ok{};
    sub->nextOut = dst;
    sub->availOut = byteCount;

    while (sub->availOut != 0) {
        if (sub->streamPos == sub->bufBaseOffset + sub->chunkCap) {
            sub->bufBaseOffset = sub->streamPos;
            TactPatchStatus rdStatus{};
            TactStreamRead(sub->sourceReader, &rdStatus, sub->readBuf, sub->streamPos, sub->chunkCap, 4);
            if (rdStatus.errorCode != 0) {
                return rdStatus;
            }
        }

        sub->nextIn = sub->readBuf + (sub->streamPos - sub->bufBaseOffset);
        sub->availIn = static_cast<uint32_t>((sub->bufBaseOffset + sub->chunkCap) - sub->streamPos);
        if (TactZlibInflate(&sub->nextIn, 1) > 1u) {
            TactPatchStatus bad{};
            bad.errorCode = 16;
            return bad;
        }
        sub->streamPos = (sub->bufBaseOffset + sub->chunkCap) - static_cast<uint64_t>(sub->availIn);
    }
    return ok;
}

TactPatchStatus ReadBaseBytesCached(
    TactBasePageCache* cache,
    uint64_t offset,
    uint64_t maxWant,
    uint8_t** outPtr,
    uint64_t* outAvail)
{
    TactPatchStatus ok{};

    if (cache->seqBufStartOffset != UINT64_MAX &&
        offset >= cache->seqBufStartOffset &&
        offset < cache->seqBufStartOffset + cache->seqBufSize)
    {
        const uint64_t seqEnd = cache->seqBufStartOffset + cache->seqBufSize;
        const uint64_t endPos = (offset + maxWant < seqEnd) ? (offset + maxWant) : seqEnd;
        *outPtr = cache->seqBuf + (offset - cache->seqBufStartOffset);
        *outAvail = endPos - offset;
        return ok;
    }

    if (maxWant <= 256 && ++cache->smallReadStreak < 5u) {
        const uint64_t pageOff = offset & 0x1FFu;
        const uint64_t pageIdx = offset >> 9;
        uint64_t avail = 512 - pageOff;
        if (maxWant < avail) {
            avail = maxWant;
        }
        *outAvail = avail;

        uint64_t lruSlot = 0;
        uint64_t minStamp = UINT64_MAX;
        for (uint64_t slot = 0; slot < 32; ++slot) {
            const uint64_t stamp = cache->pageLruStamp[slot];
            if (stamp != 0 && cache->pageTags[slot] == pageIdx) {
                cache->pageLruStamp[slot] = ++cache->lruClock;
                *outPtr = &cache->pages[slot][pageOff];
                return ok;
            }
            if (stamp < minStamp) {
                minStamp = stamp;
                lruSlot = slot;
            }
        }

        cache->pageTags[lruSlot] = pageIdx;
        cache->pageLruStamp[lruSlot] = ++cache->lruClock;
        *outPtr = &cache->pages[lruSlot][pageOff];
        TactPatchStatus rdStatus{};
        TactStreamRead(cache->baseReader, &rdStatus, cache->pages[lruSlot], pageIdx << 9, 512, 4);
        return rdStatus;
    }

    cache->smallReadStreak = 0;
    TactPatchStatus seqStatus{};
    TactStreamRead(cache->baseReader, &seqStatus, cache->seqBuf, offset, cache->seqBufSize, 4);
    if (seqStatus.errorCode != 0) {
        return seqStatus;
    }

    cache->seqBufStartOffset = offset;
    const uint64_t seqEnd = offset + cache->seqBufSize;
    const uint64_t endPos = (offset + maxWant < seqEnd) ? (offset + maxWant) : seqEnd;
    *outPtr = cache->seqBuf;
    *outAvail = endPos - offset;
    return ok;
}

} // namespace

// 0x142189040 (IDA 0x142188440, 5,081 bytes) - tact_core/1.18.1.18/source/BsPatch.cpp
TactPatchStatus* TactBsPatchApplyStream(
    TactPatchStatus* outStatus,
    void* baseReader,
    void* patchReader,
    void* outWriter,
    uint64_t workChunkSize,
    uint64_t baseBufSize,
    TactPatchDiagInfo* diag)
{
    uint8_t rawHeader[32]{};
    TactPatchStatus hdrStatus{};
    TactStreamRead(patchReader, &hdrStatus, rawHeader, 0, sizeof(rawHeader), 12);

    TactBsPatchHeader header{};
    if (hdrStatus.errorCode == 0 && TactBsPatchParseHeader(rawHeader, hdrStatus.detail10, &header) == 0) {
        hdrStatus = TactPatchStatus{};
        hdrStatus.errorCode = 16;
    }

    if (hdrStatus.errorCode != 0) {
        if (diag != nullptr) {
            diag->stageTag = "e_patchinfo";
            diag->errorCode = hdrStatus.errorCode;
        }
        TactBsPatchLogRecord log{};
        InitLogRecord(&log, "BsPatch: failed to read the patch info: %s", 328);
        TactLogArgStr(&log, TactErrorToString(hdrStatus.errorCode));
        TactLogEnd(&log);
        TactLogFlush(&log);
        *outStatus = hdrStatus;
        return outStatus;
    }

    const uint32_t allocErr = TactOutputAllocate(outWriter, header.newFileSize, workChunkSize);
    if (allocErr != 0) {
        if (diag != nullptr) {
            diag->stageTag = "e_alloc";
            diag->errorCode = allocErr;
        }
        TactBsPatchLogRecord log{};
        InitLogRecord(&log, "BsPatch: failed to allocate: %s, size %d", 336);
        TactLogArgU64(TactLogArgStr(&log, TactErrorToString(allocErr)), header.newFileSize);
        TactLogEnd(&log);
        TactLogFlush(&log);
        *outStatus = TactPatchStatus{};
        outStatus->errorCode = allocErr;
        return outStatus;
    }

    TactZlibSubStream ctrlStream{};
    TactZlibSubStream diffStream{};
    TactZlibSubStream extraStream{};
    TactZlibSubStreamInit(&ctrlStream, patchReader, header.ctrlOffset, header.ctrlSize < workChunkSize ? header.ctrlSize : workChunkSize);
    TactZlibSubStreamInit(&diffStream, patchReader, header.diffOffset, header.diffSize < workChunkSize ? header.diffSize : workChunkSize);
    TactZlibSubStreamInit(&extraStream, patchReader, header.extraOffset, header.extraSize < workChunkSize ? header.extraSize : workChunkSize);

    const uint32_t fileHash = HashPathFnv1a(kBsPatchFile);
    TactBasePageCache baseCache{};
    baseCache.baseReader = baseReader;
    baseCache.seqBufSize = baseBufSize;
    baseCache.seqBufStartOffset = UINT64_MAX;
    baseCache.seqBuf = static_cast<uint8_t*>(TactAllocTagged(baseBufSize, 11, kBsPatchFile, fileHash, 116));
    baseCache.smallReadStreak = 5;

    uint8_t* workBuf = static_cast<uint8_t*>(TactAllocTagged(workChunkSize, 11, kBsPatchFile, fileHash, 357));

    TactPatchStatus finalStatus{};
    uint64_t newPos = 0;
    uint64_t oldPos = 0;
    bool failed = false;

    while (newPos < header.newFileSize) {
        uint8_t tripletRaw[24]{};
        TactPatchStatus ctrlSt = ReadCompressedChunk(&ctrlStream, tripletRaw, sizeof(tripletRaw));
        if (ctrlSt.errorCode != 0) {
            if (diag != nullptr) {
                diag->stageTag = "e_control_read";
                diag->errorCode = ctrlSt.errorCode;
            }
            TactBsPatchLogRecord log{};
            InitLogRecord(&log, "BsPatch: failed to read a control data triplet: %s, offset %d, newSize %d", 367);
            TactLogArgU64(TactLogArgU64(TactLogArgStr(&log, TactErrorToString(ctrlSt.errorCode)), newPos), header.newFileSize);
            TactLogEnd(&log);
            TactLogFlush(&log);
            finalStatus = ctrlSt;
            failed = true;
            break;
        }

        const uint64_t diffBytes = static_cast<uint64_t>(DecodeBsdiffOfft(&tripletRaw[0]));
        const uint64_t extraBytes = static_cast<uint64_t>(DecodeBsdiffOfft(&tripletRaw[8]));
        const int64_t seekDelta = DecodeBsdiffOfft(&tripletRaw[16]);

        if (newPos + diffBytes > header.newFileSize) {
            if (diag != nullptr) {
                diag->stageTag = "e_read_overflow";
                diag->errorCode = 16;
            }
            TactBsPatchLogRecord log{};
            InitLogRecord(&log, "BsPatch: failed to read a control data triplet: offset %d, diffBytes %d, newSize %d", 380);
            TactLogArgU64(TactLogArgU64(TactLogArgU64(&log, newPos), diffBytes), header.newFileSize);
            TactLogEnd(&log);
            TactLogFlush(&log);
            finalStatus = TactPatchStatus{};
            finalStatus.errorCode = 16;
            failed = true;
            break;
        }

        uint64_t diffDone = 0;
        while (diffDone < diffBytes) {
            const uint64_t maxStep = (diffBytes - diffDone < workChunkSize) ? (diffBytes - diffDone) : workChunkSize;
            uint8_t* basePtr = nullptr;
            uint64_t chunkSize = 0;
            TactPatchStatus baseSt = ReadBaseBytesCached(&baseCache, oldPos, maxStep, &basePtr, &chunkSize);
            if (baseSt.errorCode != 0) {
                if (diag != nullptr) {
                    diag->stageTag = "e_read_base";
                    diag->errorCode = baseSt.errorCode;
                }
                TactBsPatchLogRecord log{};
                InitLogRecord(&log, "BsPatch: failed to get the base data: %s, offset %d, readMax %d, chunkSize %d", 398);
                TactLogArgU64(TactLogArgU64(TactLogArgU64(TactLogArgStr(&log, TactErrorToString(baseSt.errorCode)), oldPos), maxStep), chunkSize);
                TactLogEnd(&log);
                TactLogFlush(&log);
                finalStatus = baseSt;
                failed = true;
                break;
            }

            TactPatchStatus diffSt = ReadCompressedChunk(&diffStream, workBuf, static_cast<uint32_t>(chunkSize));
            if (diffSt.errorCode != 0) {
                if (diag != nullptr) {
                    diag->stageTag = "e_read_diff";
                    diag->errorCode = diffSt.errorCode;
                }
                TactBsPatchLogRecord log{};
                InitLogRecord(&log, "BsPatch: failed to get the diff data: %s, offset %d, chunkSize %d", 410);
                TactLogArgU64(TactLogArgU64(TactLogArgStr(&log, TactErrorToString(diffSt.errorCode)), newPos), chunkSize);
                TactLogEnd(&log);
                TactLogFlush(&log);
                finalStatus = diffSt;
                failed = true;
                break;
            }

            for (uint64_t b = 0; b < chunkSize; ++b) {
                workBuf[b] = static_cast<uint8_t>(workBuf[b] + basePtr[b]);
            }

            const uint32_t wrErr = TactOutputWrite(outWriter, workBuf, chunkSize);
            if (wrErr != 0) {
                if (diag != nullptr) {
                    diag->stageTag = "e_write";
                    diag->errorCode = wrErr;
                }
                TactBsPatchLogRecord log{};
                InitLogRecord(&log, "BsPatch: failed to write the patch-applied data: %s, offset %d, chunkSize %d", 425);
                TactLogArgU64(TactLogArgU64(TactLogArgStr(&log, TactErrorToString(wrErr)), newPos), chunkSize);
                TactLogEnd(&log);
                TactLogFlush(&log);
                finalStatus = TactPatchStatus{};
                finalStatus.errorCode = wrErr;
                failed = true;
                break;
            }

            newPos += chunkSize;
            oldPos += chunkSize;
            diffDone += chunkSize;
        }
        if (failed) {
            break;
        }

        if (newPos + extraBytes > header.newFileSize) {
            if (diag != nullptr) {
                diag->stageTag = "e_read_overflow_out";
                diag->errorCode = 16;
            }
            TactBsPatchLogRecord log{};
            InitLogRecord(&log, "BsPatch: found the abnormal size problem: %s, offset %d, newBytes %d, newSize %d", 442);
            TactLogArgU64(TactLogArgU64(TactLogArgU64(&log, newPos), extraBytes), header.newFileSize);
            TactLogEnd(&log);
            TactLogFlush(&log);
            finalStatus = TactPatchStatus{};
            finalStatus.errorCode = 16;
            failed = true;
            break;
        }

        uint64_t extraDone = 0;
        while (extraDone < extraBytes) {
            const uint64_t chunkSize = (extraBytes - extraDone < workChunkSize) ? (extraBytes - extraDone) : workChunkSize;
            TactPatchStatus extSt = ReadCompressedChunk(&extraStream, workBuf, static_cast<uint32_t>(chunkSize));
            if (extSt.errorCode != 0) {
                if (diag != nullptr) {
                    diag->stageTag = "e_read_newdata";
                    diag->errorCode = extSt.errorCode;
                }
                TactBsPatchLogRecord log{};
                InitLogRecord(&log, "BsPatch: failed to read new data: %s, offset %d, newBytes %d, chunkSize %d", 457);
                TactLogArgU64(TactLogArgU64(TactLogArgU64(TactLogArgStr(&log, TactErrorToString(extSt.errorCode)), newPos), extraBytes), chunkSize);
                TactLogEnd(&log);
                TactLogFlush(&log);
                finalStatus = extSt;
                failed = true;
                break;
            }

            const uint32_t wrErr = TactOutputWrite(outWriter, workBuf, chunkSize);
            if (wrErr != 0) {
                if (diag != nullptr) {
                    diag->stageTag = "e_write_newdata";
                    diag->errorCode = wrErr;
                }
                TactBsPatchLogRecord log{};
                InitLogRecord(&log, "BsPatch: failed to write new data: %s, offset %d, chunkSize %d", 468);
                TactLogArgU64(TactLogArgU64(TactLogArgStr(&log, TactErrorToString(wrErr)), newPos), chunkSize);
                TactLogEnd(&log);
                TactLogFlush(&log);
                finalStatus = TactPatchStatus{};
                finalStatus.errorCode = wrErr;
                failed = true;
                break;
            }

            newPos += chunkSize;
            extraDone += chunkSize;
        }
        if (failed) {
            break;
        }

        oldPos = static_cast<uint64_t>(static_cast<int64_t>(oldPos) + seekDelta);
    }

    if (!failed) {
        const uint32_t flushErr = TactOutputFlush(outWriter);
        if (flushErr != 0) {
            if (diag != nullptr) {
                diag->stageTag = "e_flush";
                diag->errorCode = flushErr;
            }
            TactBsPatchLogRecord log{};
            InitLogRecord(&log, "BsPatch: failed to flush: %s", 488);
            TactLogArgStr(&log, TactErrorToString(flushErr));
            TactLogEnd(&log);
            TactLogFlush(&log);
        }
        finalStatus = TactPatchStatus{};
        finalStatus.errorCode = flushErr;
    }

    *outStatus = finalStatus;

    if (workBuf != nullptr) {
        TactFreeTagged(workBuf);
    }
    if (baseCache.seqBuf != nullptr) {
        TactFreeTagged(baseCache.seqBuf);
    }
    TactZlibInflateEnd(&extraStream.nextIn);
    if (extraStream.readBuf != nullptr) {
        TactFreeTagged(extraStream.readBuf);
    }
    TactZlibInflateEnd(&diffStream.nextIn);
    if (diffStream.readBuf != nullptr) {
        TactFreeTagged(diffStream.readBuf);
    }
    TactZlibInflateEnd(&ctrlStream.nextIn);
    if (ctrlStream.readBuf != nullptr) {
        TactFreeTagged(ctrlStream.readBuf);
    }
    return outStatus;
}

} // namespace wow
