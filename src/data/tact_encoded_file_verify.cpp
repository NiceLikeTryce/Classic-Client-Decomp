#include "wow/tact_encoded_file_verify.h"

namespace wow {

extern void TactLogBegin(TactVerifyLogRecord* rec, const char* sourceFile, uint64_t line);
extern TactVerifyLogRecord* TactLogAppendStr(TactVerifyLogRecord* rec, const char* text);
extern TactVerifyLogRecord* TactLogAppendU64(TactVerifyLogRecord* rec, uint64_t value);
extern TactVerifyLogRecord* TactLogAppendKey(TactVerifyLogRecord* rec, const TactEncodedKey* ekey);
extern const char* TactErrorToString(uint32_t errorCode);
extern void TactLogCommit(TactVerifyLogRecord* rec);
extern void TactLogFlush(TactVerifyLogRecord* rec);
extern uint32_t TactBackingFileGetSize(TactBackingFile* backing, int64_t* outSize);
extern int64_t TactEncodedFileResetState(void* state);
extern void TactBlteVerifierInit(TactBlteVerifier* verifier);
extern void* TactVerifyAlloc(uint64_t size, int32_t flags, const char* file, int32_t hash, int32_t line);
extern void TactVerifyFree(void* ptr);
extern void TactFileAccessGuardEnter(TactFileAccessGuard* guard, TactBackingFile* backing, uint64_t* mode);
extern void TactFileAccessGuardLeave(TactFileAccessGuard* guard);
extern void TactBlteVerifierSetEKey(
    TactBlteVerifier* verifier,
    const TactEncodedKey* ekey,
    uint64_t encodedSize,
    uint64_t decodedSize);
extern uint64_t TactBlteVerifierGetReadOffset(TactBlteVerifier* verifier);
extern uint32_t TactBlteVerifierConsume(
    TactBlteVerifier* verifier,
    void* data,
    uint64_t* ioSize,
    uint8_t* outDone,
    TactVerifyCorruptSpan* outCorruptSpan);
extern uint64_t TactBlteVerifierGetBlockCount(TactBlteVerifier* verifier);
extern void TactBlteVerifierGetBlockInfo(
    TactBlteVerifier* verifier,
    uint64_t blockIndex,
    uint64_t* outEncOffset,
    uint64_t* outEncSize,
    uint64_t* outDecOffset,
    uint64_t* outDecSize);
extern uint32_t TactBlteVerifierSeekOutput(
    TactBlteVerifier* verifier,
    uint64_t* outPos,
    uint64_t targetDecOffset,
    uint64_t mode);

namespace {

constexpr char kEncodedFileSrcPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodedFileBase.cpp";
constexpr char kLogCategory[] = "EncodedFile";
constexpr uint64_t kInitialVerifyBufSize = 64896ULL;
constexpr uint32_t kTactErrEof = 6u;
constexpr uint32_t kTactErrCorrupt = 16u;

inline int32_t HashSourcePathFnv1a() {
    int32_t h = -2128831035;
    const char* p = kEncodedFileSrcPath + 1;
    int32_t c = static_cast<uint8_t>(kEncodedFileSrcPath[0]);
    do {
        ++p;
        h = 16777619 * (h ^ c);
        c = static_cast<uint8_t>(*(p - 1));
    } while (*(p - 1) != 0);
    return h;
}

inline void InitLogRecord(TactVerifyLogRecord& rec, const char* fmt, int32_t severity, uint64_t line) {
    rec.handle = 0;
    rec.format = fmt;
    rec.buffer = rec.inlineBuf;
    rec.capacity = 512;
    rec.length = 0;
    rec.severity = severity;
    rec.category = kLogCategory;
    TactLogBegin(&rec, kEncodedFileSrcPath, line);
}

inline void FinishLogRecord(TactVerifyLogRecord& rec) {
    TactLogCommit(&rec);
    TactLogFlush(&rec);
}

} // namespace

int64_t TactEncodedFileVerifyAndRepair(TactEncodedFile* file, uint64_t rangeOffset, uint64_t rangeSize) {
    TactBackingFile* backing = file->backingFile;

    if ((backing->vtable->getFlags(backing) & 8ULL) != 0) {
        uint64_t zeroOffset = 0;
        uint32_t rewindErr = backing->vtable->seek(backing, &zeroOffset, 0);
        if (rewindErr != 0) {
            TactVerifyLogRecord log{};
            InitLogRecord(log, "failed to rewind underlying file '%s': %s", 4, 636);
            TactVerifyLogRecord* r = TactLogAppendStr(&log, backing->vtable->getName(backing));
            TactLogAppendStr(r, TactErrorToString(rewindErr));
            FinishLogRecord(log);
        }

        int64_t fileSize = 0;
        uint32_t sizeErr = TactBackingFileGetSize(backing, &fileSize);
        if (sizeErr != 0) {
            TactVerifyLogRecord log{};
            InitLogRecord(log, "failed to get file size for file '%s': %s", 4, 646);
            TactVerifyLogRecord* r = TactLogAppendStr(&log, backing->vtable->getName(backing));
            TactLogAppendStr(r, TactErrorToString(sizeErr));
            FinishLogRecord(log);
            fileSize = -1;
        }

        uint32_t clearErr = backing->vtable->clear(backing, static_cast<uint64_t>(fileSize));
        if (clearErr != 0 && clearErr != 3u) {
            TactVerifyLogRecord log{};
            InitLogRecord(log, "failed to rewind underlying file '%s': %s", 4, 654);
            TactVerifyLogRecord* r = TactLogAppendStr(&log, backing->vtable->getName(backing));
            TactLogAppendStr(r, TactErrorToString(clearErr));
            FinishLogRecord(log);
        }

        return TactEncodedFileResetState(&file->state);
    }

    TactBlteVerifier verifier{};
    TactBlteVerifierInit(&verifier);

    uint64_t bufferCapacity = kInitialVerifyBufSize;
    void* readBuffer = TactVerifyAlloc(bufferCapacity, 11, kEncodedFileSrcPath, HashSourcePathFnv1a(), 664);

    TactFileAccessGuard guard{};
    uint64_t accessMode = 6;
    TactFileAccessGuardEnter(&guard, backing, &accessMode);

    if (file->ekey.bytes[0] != 0) {
        verifier.hasEKey = 1;
        TactBlteVerifierSetEKey(&verifier, &file->ekey, file->encodedSize, file->decodedSize);
    }

    bool abortVerify = false;
    if (!verifier.headerReady) {
        while (true) {
            uint64_t seekPos = TactBlteVerifierGetReadOffset(&verifier);
            uint32_t seekErr = backing->vtable->seek(backing, &seekPos, 0);
            if (seekErr != 0) {
                TactVerifyLogRecord log{};
                InitLogRecord(log, "error seeking to offset %d in encoded file %s: %s", 4, 682);
                TactVerifyLogRecord* r = TactLogAppendU64(&log, TactBlteVerifierGetReadOffset(&verifier));
                r = TactLogAppendKey(r, &file->ekey);
                TactLogAppendStr(r, TactErrorToString(seekErr));
                FinishLogRecord(log);
                abortVerify = true;
                break;
            }

            uint64_t bytesRead = kInitialVerifyBufSize;
            uint8_t headerDone = 0;
            TactVerifyCorruptSpan corruptSpan{0, 0};
            uint32_t readErr = backing->vtable->read(backing, readBuffer, &bytesRead);
            bool headerFailed = false;
            if (readErr != 0) {
                if (readErr != kTactErrEof) {
                    TactVerifyLogRecord log{};
                    InitLogRecord(log, "error reading encoded file %s: %s", 4, 698);
                    TactVerifyLogRecord* r = TactLogAppendKey(&log, &file->ekey);
                    TactLogAppendStr(r, TactErrorToString(readErr));
                    FinishLogRecord(log);
                }
                bytesRead = 0;
                headerFailed = true;
            } else if (bytesRead == 0 ||
                       TactBlteVerifierConsume(&verifier, readBuffer, &bytesRead, &headerDone, &corruptSpan) == kTactErrCorrupt ||
                       bytesRead == 0) {
                headerFailed = true;
            }

            if (headerFailed) {
                uint64_t clearOffset = verifier.headerReady ? corruptSpan.offset : 0ULL;
                uint64_t clearLen = verifier.headerReady ? corruptSpan.length : file->encodedSize;

                uint64_t rewindPos = clearOffset;
                uint32_t rewindErr = backing->vtable->seek(backing, &rewindPos, 0);
                if (rewindErr != 0) {
                    TactVerifyLogRecord log{};
                    InitLogRecord(log, "error rewinding encoded file %s to offest %d: %s", 4, 730);
                    TactVerifyLogRecord* r = TactLogAppendKey(&log, &file->ekey);
                    r = TactLogAppendU64(r, clearOffset);
                    TactLogAppendStr(r, TactErrorToString(rewindErr));
                    FinishLogRecord(log);
                    abortVerify = true;
                    break;
                }

                uint32_t clearErr = backing->vtable->clear(backing, clearLen);
                if (clearErr != 0) {
                    TactVerifyLogRecord log{};
                    InitLogRecord(log, "error clearing encoded file %s after data error: %s", 4, 739);
                    TactVerifyLogRecord* r = TactLogAppendKey(&log, &file->ekey);
                    TactLogAppendStr(r, TactErrorToString(clearErr));
                    FinishLogRecord(log);
                    abortVerify = true;
                    break;
                }

                TactEncodedFileResetState(&file->state);
                if (!verifier.headerReady) {
                    abortVerify = true;
                }
                break;
            }

            if (verifier.headerReady) {
                break;
            }
        }
    }

    if (!abortVerify) {
        uint64_t blockCount = TactBlteVerifierGetBlockCount(&verifier);
        if (blockCount == 0) {
            uint64_t zeroPos = 0;
            uint32_t rewindErr = backing->vtable->seek(backing, &zeroPos, 0);
            if (rewindErr != 0) {
                TactVerifyLogRecord log{};
                InitLogRecord(log, "error rewinding encoded file %s: %s", 4, 757);
                TactVerifyLogRecord* r = TactLogAppendKey(&log, &file->ekey);
                TactLogAppendStr(r, TactErrorToString(rewindErr));
                FinishLogRecord(log);
            } else {
                uint32_t clearErr = backing->vtable->clear(backing, file->encodedSize);
                if (clearErr != 0) {
                    TactVerifyLogRecord log{};
                    InitLogRecord(log, "error clearing encoded file %s after data error: %s", 4, 765);
                    TactVerifyLogRecord* r = TactLogAppendKey(&log, &file->ekey);
                    TactLogAppendStr(r, TactErrorToString(clearErr));
                    FinishLogRecord(log);
                } else {
                    TactEncodedFileResetState(&file->state);
                }
            }
        } else {
            uint64_t rangeEnd = rangeOffset + rangeSize;
            for (uint64_t blockIdx = 0; blockIdx < blockCount; ++blockIdx) {
                uint64_t encOffset = 0;
                uint64_t encSize = 0;
                uint64_t decOffset = 0;
                uint64_t decSize = 0;
                TactBlteVerifierGetBlockInfo(&verifier, blockIdx, &encOffset, &encSize, &decOffset, &decSize);

                if (encOffset >= rangeEnd || (encOffset + encSize) <= rangeOffset) {
                    continue;
                }

                bool clearCurrentBlock = false;
                uint64_t outPos = 0;
                uint32_t seekVerifierErr = TactBlteVerifierSeekOutput(&verifier, &outPos, decOffset, 2);
                if (seekVerifierErr == kTactErrCorrupt) {
                    clearCurrentBlock = true;
                } else {
                    if (seekVerifierErr != 0) {
                        TactVerifyLogRecord log{};
                        InitLogRecord(log, "error seeking verifier for encoded file %s (E-size %d) to output offest %d: %s", 5, 803);
                        TactVerifyLogRecord* r = TactLogAppendKey(&log, &file->ekey);
                        r = TactLogAppendU64(r, file->encodedSize);
                        r = TactLogAppendU64(r, decOffset);
                        TactLogAppendStr(r, TactErrorToString(seekVerifierErr));
                        FinishLogRecord(log);
                    }

                    if (bufferCapacity < encSize) {
                        bufferCapacity = ((5ULL * encSize) >> 2) + 4096ULL;
                        void* oldBuf = readBuffer;
                        readBuffer = TactVerifyAlloc(bufferCapacity, 11, kEncodedFileSrcPath, HashSourcePathFnv1a(), 815);
                        if (oldBuf) {
                            TactVerifyFree(oldBuf);
                        }
                    }

                    uint64_t blockSeekPos = encOffset;
                    uint32_t seekErr = backing->vtable->seek(backing, &blockSeekPos, 0);
                    if (seekErr != 0) {
                        TactVerifyLogRecord log{};
                        InitLogRecord(log, "error seeking to block offset %d (block number %d) in encoded file %s: %s", 4, 822);
                        TactVerifyLogRecord* r = TactLogAppendU64(&log, encOffset);
                        r = TactLogAppendU64(r, blockIdx);
                        r = TactLogAppendKey(r, &file->ekey);
                        TactLogAppendStr(r, TactErrorToString(seekErr));
                        FinishLogRecord(log);
                    } else {
                        uint64_t ioReadSize = encSize;
                        uint32_t readErr = backing->vtable->read(backing, readBuffer, &ioReadSize);
                        if (readErr == kTactErrEof) {
                            ioReadSize = 0;
                            readErr = 0;
                        }

                        if (readErr != 0) {
                            TactVerifyLogRecord log{};
                            InitLogRecord(log, "error reading block number %d (offest %d, size %d) from encoded file %s: %s", 4, 839);
                            TactVerifyLogRecord* r = TactLogAppendU64(&log, blockIdx);
                            r = TactLogAppendU64(r, encOffset);
                            r = TactLogAppendU64(r, encSize);
                            r = TactLogAppendKey(r, &file->ekey);
                            TactLogAppendStr(r, TactErrorToString(readErr));
                            FinishLogRecord(log);
                        } else if (ioReadSize < encSize) {
                            TactVerifyLogRecord log{};
                            InitLogRecord(log, "short read on encoded file %s, offest %d, size %s, read size %d", 3, 851);
                            TactVerifyLogRecord* r = TactLogAppendKey(&log, &file->ekey);
                            r = TactLogAppendU64(r, encOffset);
                            r = TactLogAppendU64(r, encSize);
                            TactLogAppendU64(r, ioReadSize);
                            FinishLogRecord(log);
                            clearCurrentBlock = true;
                        } else {
                            uint64_t verifyLen = ioReadSize;
                            uint8_t blockDone = 0;
                            if (TactBlteVerifierConsume(&verifier, readBuffer, &verifyLen, &blockDone, nullptr) == kTactErrCorrupt) {
                                TactVerifyLogRecord log{};
                                InitLogRecord(log, "verification failed for block %d of encoded file %s", 3, 869);
                                TactVerifyLogRecord* r = TactLogAppendU64(&log, blockIdx);
                                TactLogAppendKey(r, &file->ekey);
                                FinishLogRecord(log);
                                clearCurrentBlock = true;
                            }
                        }
                    }
                }

                if (clearCurrentBlock) {
                    uint64_t clearPos = encOffset;
                    uint32_t seekClearErr = backing->vtable->seek(backing, &clearPos, 0);
                    if (seekClearErr != 0) {
                        TactVerifyLogRecord log{};
                        InitLogRecord(log, "error seeking to block offset %d (block number %d) in encoded file %s: %s", 4, 883);
                        TactVerifyLogRecord* r = TactLogAppendU64(&log, encOffset);
                        r = TactLogAppendU64(r, blockIdx);
                        r = TactLogAppendKey(r, &file->ekey);
                        TactLogAppendStr(r, TactErrorToString(seekClearErr));
                        FinishLogRecord(log);
                    } else {
                        uint32_t clearErr = backing->vtable->clear(backing, encSize);
                        if (clearErr != 0) {
                            TactVerifyLogRecord log{};
                            InitLogRecord(log, "error clearing block %s of encoded file %s after data error: %s", 4, 893);
                            TactVerifyLogRecord* r = TactLogAppendU64(&log, blockIdx);
                            r = TactLogAppendKey(r, &file->ekey);
                            TactLogAppendStr(r, TactErrorToString(clearErr));
                            FinishLogRecord(log);
                        } else {
                            TactEncodedFileResetState(&file->state);
                        }
                    }
                }
            }
        }
    }

    TactFileAccessGuardLeave(&guard);
    if (readBuffer) {
        TactVerifyFree(readBuffer);
    }
    int64_t result = TactEncodedFileResetState(&verifier);
    if (verifier.scratchAlloc) {
        TactVerifyFree(verifier.scratchAlloc);
    }
    return result;
}

} // namespace wow
