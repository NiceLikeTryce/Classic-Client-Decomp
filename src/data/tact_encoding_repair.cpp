#include "wow/tact_encoding_repair.h"
#include "wow/bnl_cert_json.h"

#include <cstring>

namespace wow {

extern void TactLogBegin(TactLogRecord* rec, const char* file, uint64_t line);
extern void TactLogCommit(TactLogRecord* rec);
extern int64_t TactLogFlush(TactLogRecord* rec);

extern "C" {
void*    TactRepairAllocDecoder(uint64_t size);
void*    TactRepairConstructDecoder(void* mem, uint64_t a2, uint64_t a3);
void     TactRepairDestroyDecoder(void** decoderPtr);
void     TactRepairEnableStrictVerify(void* decoder);
uint32_t TactRepairLookupEncodedSize(void* encodingTable, const TactRepairKey24* eKey, uint64_t* outSize);
uint32_t TactRepairDecoderNextHeaderOffset(void* decoder, uint64_t* outOffset, uint64_t* outNeed);
void     TactRepairClampSpan(const TactByteSpan* inSpan, TactByteSpan* outSpan, uint64_t limit);
void     TactRepairSetDecoderKey(void* decoder, const TactRepairKey24* eKey, uint64_t encSize, uint64_t logicalSize);
uint32_t TactRepairDecoderFeedHeader(
             void* decoder, const void* buf, uint64_t* inOutBytes, uint64_t a4, uint64_t* outConsumed, int32_t mode);
uint64_t TactRepairDecoderGetBlockCount(void* decoder);
uint32_t TactRepairDecoderTranslateSpan(
             void* decoder, uint64_t spanOff, uint64_t spanLen, uint64_t* outLogicalOff,
             uint64_t* outRawOff, uint64_t* outRawLen, uint64_t* outLogicalLen, uint64_t* outFirstBlock);
void     TactRepairDecoderFlushState(void* decoder);
void     TactRepairDecoderGetBlockInfo(
             void* decoder, uint64_t blockIdx, uint64_t* outRawOff, uint64_t* outRawSize,
             uint64_t* outLogicalOff, uint64_t* outLogicalSize);
uint32_t TactRepairDecoderSeekBlock(void* decoder, uint64_t* outRawOff, uint64_t logicalOff, uint64_t mode);
uint32_t TactRepairDecoderVerifyChunk(
             void* decoder, const void* buf, uint64_t* inOutBytes, uint8_t* outDone, bool isEof);
uint32_t TactRepairInvalidateWholeFile(
             TactEncodingHandlerState* handler, const TactRepairKey24* eKey, uint32_t flags,
             uint64_t encSize, uint64_t expectedSize);

void* TactRepairLogAppendKey(TactLogRecord* rec, const TactRepairKey24* key);
void* TactRepairLogAppendErr(void* rec, uint32_t errCode);
void* TactRepairLogAppendUint64(void* rec, uint64_t val);
void* TactRepairLogAppendSpan(TactLogRecord* rec, const TactByteSpan* span);
void  TactRepairStructuredLogBegin(void* rec, const char* category, const char* file, uint64_t line);
void* TactRepairStructuredLogAppendKey(void* rec, const void* kvPair);
void* TactRepairStructuredLogAppendUint(void* rec, const void* kvPair);
void  TactRepairStructuredLogCommit(void* rec);
}

namespace tact_repair_detail {

constexpr const char* kEncodingHandlerSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";

struct BlteDecoderView {
    uint8_t  pad00[32];
    uint32_t hasPendingState; // +0x020 (32)
    uint8_t  pad24[36];
    uint64_t headerReady;     // +0x048 (72)
    uint8_t  pad50[176];
    uint64_t maxBlockRead;    // +0x100 (256)
};
static_assert(offsetof(BlteDecoderView, hasPendingState) == 32, "hasPendingState");
static_assert(offsetof(BlteDecoderView, headerReady) == 72, "headerReady");
static_assert(offsetof(BlteDecoderView, maxBlockRead) == 256, "maxBlockRead");

struct StorageReadReq {
    int32_t         opFlags;
    TactRepairKey24 key;
    uint32_t        pad1C;
    TactByteSpan    span;
    uint64_t        reserved30;
    void*           outBuffer;
    uint64_t        reserved40;
    uint32_t        readFlags;
    uint32_t        pad4C;
    uint64_t        reserved50;
};

struct StorageReadResult {
    uint32_t status;
    uint32_t pad04;
    uint64_t bytesRead;
    uint64_t totalFileSize;
};

struct StorageInvalidateReq {
    int32_t         opFlags;
    TactRepairKey24 key;
    uint32_t        pad1C;
    uint64_t        rawOffset;
    uint64_t        rawSize;
    uint64_t        reserved30[3];
    uint32_t        flags;
    uint32_t        pad4C;
    uint64_t        reserved50;
};

struct StructuredKeyField {
    const char*     name;
    TactRepairKey24 key;
};

struct StructuredUintField {
    const char* name;
    uint64_t    value;
};

static void IssueStorageRead(void* storageHandler, StorageReadResult* outRes, StorageReadReq* req) {
    using DispatchFn = void(__fastcall*)(void*, StorageReadResult*, StorageReadReq*);
    reinterpret_cast<DispatchFn>((*reinterpret_cast<void***>(storageHandler))[3])(storageHandler, outRes, req);
}

static void IssueStorageInvalidate(void* storageHandler, uint32_t* outStatus, StorageInvalidateReq* req) {
    using DispatchFn = void(__fastcall*)(void*, uint32_t*, StorageInvalidateReq*);
    reinterpret_cast<DispatchFn>((*reinterpret_cast<void***>(storageHandler))[3])(storageHandler, outStatus, req);
}

static void InitLog(TactLogRecord& rec, const char* fmt, int32_t severity, uint64_t line) {
    rec = {};
    rec.format = fmt;
    rec.buffer = rec.inlineText;
    rec.capacity = 512;
    rec.severity = severity;
    rec.category = "EncodingHandler";
    TactLogBegin(&rec, kEncodingHandlerSrc, line);
}

static void FinishLog(TactLogRecord& rec) {
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

static void LogKeyErr(const char* fmt, int32_t sev, uint64_t line, const TactRepairKey24* key, uint32_t err) {
    TactLogRecord rec{};
    InitLog(rec, fmt, sev, line);
    void* p = TactRepairLogAppendKey(&rec, key);
    TactRepairLogAppendErr(p, err);
    FinishLog(rec);
}

static void LogKeyOffErr(
    const char* fmt, int32_t sev, uint64_t line, const TactRepairKey24* key, uint64_t offset, uint32_t err) {
    TactLogRecord rec{};
    InitLog(rec, fmt, sev, line);
    void* p = TactRepairLogAppendKey(&rec, key);
    p = TactRepairLogAppendUint64(p, offset);
    TactRepairLogAppendErr(p, err);
    FinishLog(rec);
}

} // namespace tact_repair_detail

uint32_t TactEncodingHandlerVerifyAndRepairFile(
    TactEncodingHandlerState* handler,
    const TactByteSpan*       requestedSpan,
    uint64_t                  logicalFileSize,
    const TactRepairKey24*    eKey,
    uint32_t                  readFlags) {
    uint32_t status = 0;
    void* rawMem = TactRepairAllocDecoder(264);
    auto* decoder = static_cast<tact_repair_detail::BlteDecoderView*>(
        rawMem != nullptr ? TactRepairConstructDecoder(rawMem, 0, 0) : nullptr);

    if (handler->maxBlockReadSize != 0) {
        decoder->maxBlockRead = handler->maxBlockReadSize;
    }
    if (handler->strictVerify != 0) {
        TactRepairEnableStrictVerify(decoder);
    }

    uint32_t baseFlags = (readFlags & 0xFFFFFFDEU) | 1U;
    uint64_t encSize = 0;
    uint64_t expectedEncSize = 0;
    uint64_t curRawOffset = 0;
    bool decoderKeyBound = false;

    uint32_t lookupErr = TactRepairLookupEncodedSize(handler->encodingTable, eKey, &expectedEncSize);
    if (lookupErr != 0) {
        TactLogRecord rec{};
        if (lookupErr == 2) {
            tact_repair_detail::InitLog(
                rec, "failed to determine E-size for E-key %s: bad encoding table BLTE header", 3, 2468);
            TactRepairLogAppendKey(&rec, eKey);
        } else {
            tact_repair_detail::InitLog(rec, "failed to determine E-size for E-key %s: %s", 3, 2476);
            void* p = TactRepairLogAppendKey(&rec, eKey);
            TactRepairLogAppendErr(p, lookupErr);
        }
        tact_repair_detail::FinishLog(rec);
        expectedEncSize = 0;
    } else if (expectedEncSize == 0) {
        TactLogRecord rec{};
        tact_repair_detail::InitLog(rec, "unknown E-size for E-key %s", 1, 2483);
        TactRepairLogAppendKey(&rec, eKey);
        tact_repair_detail::FinishLog(rec);
    }

    uint8_t ioBuf[4152]{};
    bool needInvalidateWhole = false;
    bool skipCleanupInvalidate = false;

    while (decoder->headerReady == 0) {
        uint64_t dummyNeed = 0;
        uint32_t hdrErr = TactRepairDecoderNextHeaderOffset(decoder, &curRawOffset, &dummyNeed);
        if (hdrErr != 0) {
            tact_repair_detail::LogKeyErr(
                "error initializing decoder for file repair of E-key %s: %s; invalidating entire file",
                3, 2495, eKey, hdrErr);
            needInvalidateWhole = true;
            break;
        }

        tact_repair_detail::StorageReadReq req{};
        req.opFlags = 4;
        req.span = {curRawOffset, 4096};
        uint64_t bytesRead = 0;
        bool doRead = true;

        if (encSize != 0) {
            TactByteSpan clamped{};
            TactRepairClampSpan(&req.span, &clamped, encSize);
            req.span = clamped;
            if (req.span.length == 0) {
                doRead = false;
            }
        } else {
            req.opFlags = 12;
        }

        if (doRead) {
            req.key = *eKey;
            req.outBuffer = ioBuf;
            req.readFlags = baseFlags | 0x40U;
            tact_repair_detail::StorageReadResult res{};
            tact_repair_detail::IssueStorageRead(handler->storageHandler, &res, &req);
            if (res.status != 0) {
                tact_repair_detail::LogKeyOffErr(
                    "error reading data for E-key %s at offset %d: %s; invalidating entire file",
                    3, 2508, eKey, curRawOffset, res.status);
                if (res.status == 5) {
                    skipCleanupInvalidate = true;
                } else {
                    needInvalidateWhole = true;
                }
                break;
            }
            bytesRead = res.bytesRead;
            if (encSize == 0 && (req.opFlags & 8) != 0) {
                encSize = res.totalFileSize;
            }
        }

        if ((expectedEncSize != 0 && encSize != expectedEncSize) || encSize == 0) {
            TactLogRecord rec{};
            tact_repair_detail::InitLog(
                rec, "E-key %s is stored with invalid size; invalidating entire file", 3, 2523);
            TactRepairLogAppendKey(&rec, eKey);
            tact_repair_detail::FinishLog(rec);
            needInvalidateWhole = true;
            break;
        }

        if (!decoderKeyBound) {
            TactRepairSetDecoderKey(decoder, eKey, encSize, logicalFileSize);
            decoderKeyBound = true;
        }

        uint64_t feedBytes = bytesRead;
        uint64_t consumed = 0;
        uint32_t feedErr = TactRepairDecoderFeedHeader(decoder, ioBuf, &feedBytes, 0, &consumed, 2);
        if (feedErr != 0) {
            tact_repair_detail::LogKeyErr(
                "failed to initialize decoder for E-key %s: %s; invalidating entire file", 3, 2541, eKey, feedErr);
            needInvalidateWhole = true;
            break;
        }
    }

    if (!needInvalidateWhole && !skipCleanupInvalidate) {
        uint64_t blockCount = TactRepairDecoderGetBlockCount(decoder);
        uint64_t firstBlock = 0;
        uint64_t targetRawStart = 0;
        uint64_t targetRawLen = encSize;

        if (requestedSpan->length != 0 || requestedSpan->offset != 0 || logicalFileSize != UINT64_MAX) {
            TactByteSpan clampedReq{};
            TactRepairClampSpan(requestedSpan, &clampedReq, logicalFileSize);
            uint64_t logicalStart = 0;
            uint64_t logicalLen = 0;
            uint64_t translatedRawLen = 0;
            uint32_t transErr = TactRepairDecoderTranslateSpan(
                decoder, clampedReq.offset, clampedReq.length, &logicalStart,
                &curRawOffset, &translatedRawLen, &logicalLen, &firstBlock);
            if (transErr != 0) {
                TactLogRecord rec{};
                tact_repair_detail::InitLog(
                    rec, "failed to translate span %s for E-key %s: %s; invalidating entire file", 3, 2570);
                void* p = TactRepairLogAppendSpan(&rec, &clampedReq);
                p = TactRepairLogAppendKey(static_cast<TactLogRecord*>(p), eKey);
                TactRepairLogAppendErr(p, transErr);
                tact_repair_detail::FinishLog(rec);
                needInvalidateWhole = true;
            } else {
                targetRawStart = curRawOffset;
                targetRawLen = translatedRawLen;
            }
        }

        if (!needInvalidateWhole) {
            uint64_t targetRawEnd = targetRawStart + targetRawLen;

            for (uint64_t blockIdx = firstBlock; blockIdx < blockCount && !needInvalidateWhole; ++blockIdx) {
                uint64_t rawBlockOff = 0;
                uint64_t rawBlockSize = 0;
                uint64_t logicalBlockOff = 0;
                uint64_t logicalBlockSize = 0;
                if (decoder->hasPendingState != 0) {
                    TactRepairDecoderFlushState(decoder);
                }
                TactRepairDecoderGetBlockInfo(
                    decoder, blockIdx, &rawBlockOff, &rawBlockSize, &logicalBlockOff, &logicalBlockSize);

                curRawOffset = 0;
                uint32_t seekErr = TactRepairDecoderSeekBlock(decoder, &curRawOffset, logicalBlockOff, 2);
                if (seekErr != 0) {
                    TactLogRecord rec{};
                    tact_repair_detail::InitLog(
                        rec, "failed to seek to block %d (offset %d) for E-key %s: %s; invalidating entire file",
                        3, 2610);
                    void* p = TactRepairLogAppendUint64(&rec, blockIdx);
                    p = TactRepairLogAppendUint64(p, logicalBlockOff);
                    p = TactRepairLogAppendKey(static_cast<TactLogRecord*>(p), eKey);
                    TactRepairLogAppendErr(p, seekErr);
                    tact_repair_detail::FinishLog(rec);
                    needInvalidateWhole = true;
                    break;
                }

                bool invalidateThisBlock = false;
                if (curRawOffset == rawBlockOff) {
                    tact_repair_detail::StorageReadReq hdrReq{};
                    hdrReq.opFlags = 4;
                    hdrReq.span = {curRawOffset, 1};
                    uint64_t hdrRead = 1;
                    uint32_t hdrReadErr = 0;

                    if (encSize != 0) {
                        TactByteSpan clamped{};
                        TactRepairClampSpan(&hdrReq.span, &clamped, encSize);
                        hdrReq.span = clamped;
                        if (hdrReq.span.length == 0) {
                            hdrRead = 0;
                        }
                    } else {
                        hdrReq.opFlags = 12;
                    }

                    if (hdrRead != 0) {
                        hdrReq.key = *eKey;
                        hdrReq.outBuffer = ioBuf;
                        hdrReq.readFlags = baseFlags;
                        tact_repair_detail::StorageReadResult res{};
                        tact_repair_detail::IssueStorageRead(handler->storageHandler, &res, &hdrReq);
                        hdrReadErr = res.status;
                        if (hdrReadErr == 0) {
                            hdrRead = res.bytesRead;
                            if (encSize == 0 && (hdrReq.opFlags & 8) != 0) {
                                encSize = res.totalFileSize;
                            }
                        }
                    }

                    if (hdrReadErr == 6) {
                        TactLogRecord rec{};
                        tact_repair_detail::InitLog(
                            rec,
                            "data block %d (offset %d) for E-key %s is partially unavailable; invalidating entire block",
                            1, 2633);
                        void* p = TactRepairLogAppendUint64(&rec, blockIdx);
                        p = TactRepairLogAppendUint64(p, curRawOffset);
                        TactRepairLogAppendKey(static_cast<TactLogRecord*>(p), eKey);
                        tact_repair_detail::FinishLog(rec);
                        invalidateThisBlock = true;
                    } else if (hdrReadErr != 0) {
                        tact_repair_detail::LogKeyOffErr(
                            "error reading data for E-key %s at offset %d: %s; invalidating entire file",
                            3, 2643, eKey, curRawOffset, hdrReadErr);
                        needInvalidateWhole = true;
                        break;
                    } else {
                        uint64_t feedLen = hdrRead;
                        uint64_t consumed = 0;
                        uint32_t initErr = TactRepairDecoderFeedHeader(decoder, ioBuf, &feedLen, 0, &consumed, 2);
                        if (initErr == 16) {
                            TactLogRecord rec{};
                            tact_repair_detail::InitLog(
                                rec, "bad block header for block %d (offset %d) for E-key %s; invalidating entire block",
                                3, 2657);
                            void* p = TactRepairLogAppendUint64(&rec, blockIdx);
                            p = TactRepairLogAppendUint64(p, curRawOffset);
                            TactRepairLogAppendKey(static_cast<TactLogRecord*>(p), eKey);
                            tact_repair_detail::FinishLog(rec);
                            invalidateThisBlock = true;
                        } else if (initErr != 0) {
                            TactLogRecord rec{};
                            tact_repair_detail::InitLog(
                                rec, "error initializing block %d at offset %d for E-key %s: %s; invalidating entire file",
                                3, 2667);
                            void* p = TactRepairLogAppendUint64(&rec, blockIdx);
                            p = TactRepairLogAppendUint64(p, curRawOffset);
                            p = TactRepairLogAppendKey(static_cast<TactLogRecord*>(p), eKey);
                            TactRepairLogAppendErr(p, initErr);
                            tact_repair_detail::FinishLog(rec);
                            needInvalidateWhole = true;
                            break;
                        } else if (feedLen == 0) {
                            TactLogRecord rec{};
                            tact_repair_detail::InitLog(
                                rec, "internal error: failed to process block header, E-key %s, offset %d", 4, 2680);
                            void* p = TactRepairLogAppendKey(&rec, eKey);
                            TactRepairLogAppendUint64(p, curRawOffset);
                            tact_repair_detail::FinishLog(rec);
                            needInvalidateWhole = true;
                            break;
                        } else {
                            curRawOffset += feedLen;
                        }
                    }
                }

                uint64_t blockRawEnd = rawBlockOff + rawBlockSize;
                while (!invalidateThisBlock && !needInvalidateWhole && curRawOffset < blockRawEnd) {
                    uint64_t chunkLen = (curRawOffset + 4096 < blockRawEnd) ? 4096ULL : (blockRawEnd - curRawOffset);
                    tact_repair_detail::StorageReadReq req{};
                    req.opFlags = 4;
                    req.span = {curRawOffset, chunkLen};
                    uint64_t gotBytes = 0;
                    bool doRead = true;

                    if (encSize != 0) {
                        TactByteSpan clamped{};
                        TactRepairClampSpan(&req.span, &clamped, encSize);
                        req.span = clamped;
                        if (req.span.length == 0) {
                            doRead = false;
                        }
                    } else {
                        req.opFlags = 12;
                    }

                    if (doRead) {
                        req.key = *eKey;
                        req.outBuffer = ioBuf;
                        req.readFlags = baseFlags;
                        tact_repair_detail::StorageReadResult res{};
                        tact_repair_detail::IssueStorageRead(handler->storageHandler, &res, &req);
                        if (res.status != 0) {
                            tact_repair_detail::LogKeyOffErr(
                                "error reading data for E-key %s at offset %d: %s; invalidating entire file",
                                3, 2702, eKey, curRawOffset, res.status);
                            needInvalidateWhole = true;
                            break;
                        }
                        gotBytes = res.bytesRead;
                        if (encSize == 0 && (req.opFlags & 8) != 0) {
                            encSize = res.totalFileSize;
                        }
                    }

                    uint64_t verifyLen = gotBytes;
                    uint8_t doneFlag = 0;
                    uint32_t verErr = TactRepairDecoderVerifyChunk(
                        decoder, ioBuf, &verifyLen, &doneFlag, (gotBytes + curRawOffset) == encSize);
                    if (verErr == 16) {
                        invalidateThisBlock = true;
                        break;
                    }
                    if (verErr != 0) {
                        tact_repair_detail::LogKeyOffErr(
                            "unexpected verification error for E-key %s at offset %d: %s; invalidating entire file",
                            4, 2725, eKey, curRawOffset, verErr);
                        needInvalidateWhole = true;
                        break;
                    }
                    curRawOffset += verifyLen;
                }

                if (needInvalidateWhole) {
                    break;
                }

                if (invalidateThisBlock) {
                    TactLogRecord rec{};
                    tact_repair_detail::InitLog(
                        rec, "invalidating bad block %d (offset %d:%d, size %d:%d) for E-key %s", 3, 2739);
                    void* p = TactRepairLogAppendUint64(&rec, blockIdx);
                    p = TactRepairLogAppendUint64(p, logicalBlockOff);
                    p = TactRepairLogAppendUint64(p, rawBlockOff);
                    p = TactRepairLogAppendUint64(p, logicalBlockSize);
                    p = TactRepairLogAppendUint64(p, rawBlockSize);
                    TactRepairLogAppendKey(static_cast<TactLogRecord*>(p), eKey);
                    tact_repair_detail::FinishLog(rec);

                    struct StructuredLogRec {
                        uint64_t    flags;
                        const char* format;
                        char*       buffer;
                        uint64_t    capacity;
                        uint64_t    written;
                        int32_t     severity;
                        char        inlineText[4096];
                    } srec{};
                    srec.format = "|action=invalidate_bad_block%s%s%s%s%s%s";
                    srec.buffer = srec.inlineText;
                    srec.capacity = 4096;
                    srec.severity = 3;
                    TactRepairStructuredLogBegin(&srec, "EncodingHandler", tact_repair_detail::kEncodingHandlerSrc, 2747);

                    tact_repair_detail::StructuredKeyField fKey{"key", *eKey};
                    tact_repair_detail::StructuredUintField fIdx{"blockIndex", blockIdx};
                    tact_repair_detail::StructuredUintField fLogOff{"logicalBlockOffset", logicalBlockOff};
                    tact_repair_detail::StructuredUintField fRawOff{"rawBlockOffset", rawBlockOff};
                    tact_repair_detail::StructuredUintField fLogSz{"logicalBlockSize", logicalBlockSize};
                    tact_repair_detail::StructuredUintField fRawSz{"rawBlockSize", rawBlockSize};

                    void* sp = TactRepairStructuredLogAppendKey(&srec, &fKey);
                    sp = TactRepairStructuredLogAppendUint(sp, &fIdx);
                    sp = TactRepairStructuredLogAppendUint(sp, &fLogOff);
                    sp = TactRepairStructuredLogAppendUint(sp, &fRawOff);
                    sp = TactRepairStructuredLogAppendUint(sp, &fLogSz);
                    TactRepairStructuredLogAppendUint(sp, &fRawSz);
                    TactRepairStructuredLogCommit(&srec);
                    TactLogFlush(reinterpret_cast<TactLogRecord*>(&srec));

                    tact_repair_detail::StorageInvalidateReq invReq{};
                    invReq.opFlags = 2;
                    invReq.key = *eKey;
                    invReq.rawOffset = rawBlockOff;
                    invReq.rawSize = rawBlockSize;
                    invReq.flags = baseFlags | 0x200U;
                    uint32_t invStatus[8]{};
                    tact_repair_detail::IssueStorageInvalidate(handler->storageHandler, invStatus, &invReq);
                    if (invStatus[0] != 0) {
                        TactLogRecord errRec{};
                        tact_repair_detail::InitLog(
                            errRec, "failed to invalidate block %d for E-key %s: %s; invalidating entire file",
                            4, 2765);
                        void* ep = TactRepairLogAppendUint64(&errRec, blockIdx);
                        ep = TactRepairLogAppendKey(static_cast<TactLogRecord*>(ep), eKey);
                        TactRepairLogAppendErr(ep, invStatus[0]);
                        tact_repair_detail::FinishLog(errRec);
                        needInvalidateWhole = true;
                        break;
                    }
                    curRawOffset = rawBlockOff + rawBlockSize;
                }

                if (curRawOffset >= targetRawEnd) {
                    break;
                }
            }

            if (!needInvalidateWhole && blockCount == 0) {
                if (decoder->hasPendingState != 0) {
                    TactRepairDecoderFlushState(decoder);
                }
                curRawOffset = 0;
                uint32_t rwErr = TactRepairDecoderSeekBlock(decoder, &curRawOffset, 0, 2);
                if (rwErr != 0) {
                    TactLogRecord rec{};
                    tact_repair_detail::InitLog(
                        rec, "failed to rewind decoder for E-key %s: %s; invalidating entire file", 4, 2798);
                    TactRepairLogAppendKey(&rec, eKey);
                    tact_repair_detail::FinishLog(rec);
                    needInvalidateWhole = true;
                } else {
                    while (curRawOffset < encSize) {
                        uint64_t chunkLen = (curRawOffset + 4096 < encSize) ? 4096ULL : (encSize - curRawOffset);
                        tact_repair_detail::StorageReadReq req{};
                        req.opFlags = 4;
                        req.span = {curRawOffset, chunkLen};
                        uint64_t gotBytes = 0;
                        bool doRead = true;

                        if (encSize != 0) {
                            TactByteSpan clamped{};
                            TactRepairClampSpan(&req.span, &clamped, encSize);
                            req.span = clamped;
                            if (req.span.length == 0) {
                                doRead = false;
                            }
                        } else {
                            req.opFlags = 12;
                        }

                        if (doRead) {
                            req.key = *eKey;
                            req.outBuffer = ioBuf;
                            req.readFlags = baseFlags;
                            tact_repair_detail::StorageReadResult res{};
                            tact_repair_detail::IssueStorageRead(handler->storageHandler, &res, &req);
                            if (res.status != 0) {
                                tact_repair_detail::LogKeyOffErr(
                                    "error reading data for E-key %s at offset %d: %s; invalidating entire file",
                                    3, 2819, eKey, curRawOffset, res.status);
                                needInvalidateWhole = true;
                                break;
                            }
                            gotBytes = res.bytesRead;
                            if (encSize == 0 && (req.opFlags & 8) != 0) {
                                encSize = res.totalFileSize;
                            }
                        }

                        uint64_t verifyLen = gotBytes;
                        uint8_t doneFlag = 0;
                        uint32_t verErr = TactRepairDecoderVerifyChunk(
                            decoder, ioBuf, &verifyLen, &doneFlag, (gotBytes + curRawOffset) == encSize);
                        if (verErr == 16) {
                            TactLogRecord rec{};
                            tact_repair_detail::InitLog(
                                rec, "bad data for E-key %s at offset %d; invalidating entire file", 3, 2838);
                            void* p = TactRepairLogAppendKey(&rec, eKey);
                            TactRepairLogAppendUint64(p, curRawOffset);
                            tact_repair_detail::FinishLog(rec);
                            needInvalidateWhole = true;
                            break;
                        }
                        if (verErr != 0) {
                            tact_repair_detail::LogKeyOffErr(
                                "unexpected verification error for E-key %s at offset %d: %s; invalidating entire file",
                                4, 2847, eKey, curRawOffset, verErr);
                            needInvalidateWhole = true;
                            break;
                        }
                        curRawOffset += verifyLen;
                    }
                    if (!needInvalidateWhole) {
                        curRawOffset = encSize;
                    }
                }
            }

            if (!needInvalidateWhole && curRawOffset < targetRawEnd) {
                needInvalidateWhole = true;
            }
        }
    }

    if (needInvalidateWhole && !skipCleanupInvalidate) {
        status = TactRepairInvalidateWholeFile(handler, eKey, baseFlags, encSize, expectedEncSize);
    }

    if (decoder != nullptr) {
        void* rawPtr = decoder;
        TactRepairDestroyDecoder(&rawPtr);
    }
    return status;
}

} // namespace wow
