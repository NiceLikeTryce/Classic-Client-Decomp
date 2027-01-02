#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetProgressFn = void (*)(int64_t, uint64_t*, uint64_t*);
using DecodeHdrFn = uint32_t (*)(int64_t, int64_t, uint64_t*, uint64_t, uint64_t*, uint32_t);
using FmtKeyFn = void (*)(int64_t, void*);
using LogInitFn = void (*)(void*, const char*, int64_t);
using LogStrFn = int64_t (*)(void*, const void*);
using LogErrFn = void (*)(int64_t, uint32_t);
using LogEndFn = void (*)(void*);
using LogFlushFn = void (*)(void*);
using ResetDecFn = void (*)(int64_t);
using GetBlocksFn = int64_t (*)(int64_t, uint64_t);
using LogU64Fn = int64_t (*)(void*, uint64_t);
using GetCSizeFn = uint64_t (*)(int64_t);
using FmtSpanFn = int64_t (*)(void*, int64_t);
using GetSpanFn = uint32_t (*)(int64_t, int64_t, int64_t, const char**, uint64_t*, uint64_t*, uint64_t*, uint64_t*);
using GetBoundsFn = uint32_t (*)(int64_t, uint64_t, uint64_t*, uint64_t*, uint64_t*, uint64_t*);
using SeekFn = uint32_t (*)(int64_t, uint64_t*, uint64_t, uint32_t);
using VerifyFn = uint32_t (*)(int64_t, int64_t, uint64_t*, uint8_t*, uint32_t);
using LogCStrFn = int64_t (*)(void*, const char*);

const auto fn_getProgress = reinterpret_cast<GetProgressFn>(0x142192640ULL);
const auto fn_decodeHdr = reinterpret_cast<DecodeHdrFn>(0x142191D30ULL);
const auto fn_fmtKey = reinterpret_cast<FmtKeyFn>(0x1421915F0ULL);
const auto fn_logInit = reinterpret_cast<LogInitFn>(0x1403E0430ULL);
const auto fn_logKey = reinterpret_cast<LogStrFn>(0x1421CDE20ULL);
const auto fn_logErr = reinterpret_cast<LogErrFn>(0x1421CDE50ULL);
const auto fn_logEnd = reinterpret_cast<LogEndFn>(0x1403E0700ULL);
const auto fn_logFlush = reinterpret_cast<LogFlushFn>(0x1403DEBD0ULL);
const auto fn_resetDec = reinterpret_cast<ResetDecFn>(0x142191FF0ULL);
const auto fn_getBlocks = reinterpret_cast<GetBlocksFn>(0x142191360ULL);
const auto fn_logU64 = reinterpret_cast<LogU64Fn>(0x1403DEAB0ULL);
const auto fn_logU64b = reinterpret_cast<LogU64Fn>(0x1403DEA50ULL);
const auto fn_getCSize = reinterpret_cast<GetCSizeFn>(0x1421917F0ULL);
const auto fn_fmtSpan = reinterpret_cast<FmtSpanFn>(0x1421886A0ULL);
const auto fn_getSpan = reinterpret_cast<GetSpanFn>(0x142191A20ULL);
const auto fn_getBounds = reinterpret_cast<GetBoundsFn>(0x142191230ULL);
const auto fn_seek = reinterpret_cast<SeekFn>(0x142192070ULL);
const auto fn_verify = reinterpret_cast<VerifyFn>(0x142192680ULL);
const auto fn_logCStr = reinterpret_cast<LogCStrFn>(0x1403DE9A0ULL);

static const char* const kVerifierPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\Verifier.cpp";

struct LogBuf {
    int64_t a;
    const char* fmt;
    uint8_t* buf;
    int64_t cap;
    int64_t len;
    int32_t level;
    int32_t pad;
    const char* tag;
    uint8_t storage[512];

    LogBuf(int32_t lvl, const char* f, int64_t line) : a(0), fmt(f), buf(storage), cap(512), len(0), level(lvl), pad(0), tag("Verifier") {
        fn_logInit(this, kVerifierPath, line);
    }
    void flush() {
        fn_logEnd(this);
        fn_logFlush(this);
    }
};

} // namespace

// 0x1421B6F00 (3383B) - TactVerifierProcessChunk
uint32_t TactVerifierProcessChunk(int64_t verifier, int64_t data, uint64_t* ioBytes, uint8_t* outDone, uint64_t* outBadSpan) {
    auto* v = reinterpret_cast<uint8_t*>(verifier);
    uint64_t totalIn = *ioBytes;
    uint64_t curPos = 0, dummy = 0;
    fn_getProgress(verifier, &curPos, &dummy);

    uint64_t eSize = *reinterpret_cast<const uint64_t*>(v + 112);
    uint64_t cSize = *reinterpret_cast<const uint64_t*>(v + 120);
    *ioBytes = 0;
    *outDone = 0;
    if (v[304]) {
        *outDone = 1;
        return 0;
    }

    if (!*reinterpret_cast<const uint64_t*>(v + 72)) {
        while (*ioBytes < totalIn) {
            uint64_t step = totalIn - *ioBytes;
            uint64_t outFlags = 0;
            uint32_t mode = (curPos + step == eSize) ? 3u : 2u;
            uint32_t err = fn_decodeHdr(verifier, data + static_cast<int64_t>(*ioBytes), &step, 0, &outFlags, mode);
            if (err == 16) {
                if (outBadSpan) { outBadSpan[0] = 0; outBadSpan[1] = eSize; }
                *outDone = 1;
                v[304] = 1;
                return 16;
            }
            if (err && err != 18) {
                uint8_t keyBuf[16]{};
                fn_fmtKey(verifier, keyBuf);
                LogBuf log(4, "unexpected error processing file header for E-key %s: %s", 125);
                fn_logErr(fn_logKey(&log, keyBuf), err);
                log.flush();
                fn_resetDec(verifier);
                return err;
            }
            *ioBytes += step;
            if (*reinterpret_cast<const uint64_t*>(v + 72)) break;
        }
        if (!*reinterpret_cast<const uint64_t*>(v + 72)) return 0;
    }

    int64_t blockCount = fn_getBlocks(verifier, *ioBytes);
    if (blockCount) {
        if (eSize != *reinterpret_cast<const uint64_t*>(v + 112)) {
            uint8_t keyBuf[16]{};
            fn_fmtKey(verifier, keyBuf);
            LogBuf log(4, "invalid E-size specified for E-key %s: expected %d, specified %d", 150);
            fn_logU64(&log, static_cast<uint64_t>(fn_logU64(&log, *reinterpret_cast<const uint64_t*>(v + 112))) ? eSize : eSize);
            log.flush();
            return 2;
        }
        if (cSize != ~0ULL && cSize != fn_getCSize(verifier)) {
            uint8_t keyBuf[16]{};
            fn_fmtKey(verifier, keyBuf);
            LogBuf log(4, "invalid C-size specified for E-key %s: expected %d, specified %d", 158);
            fn_logU64(&log, fn_getCSize(verifier));
            fn_logU64b(&log, cSize);
            log.flush();
            return 2;
        }
        (void)fn_getCSize(verifier);
    }

    auto* spanStart = reinterpret_cast<uint64_t*>(v + 280);
    auto* spanLen = reinterpret_cast<uint64_t*>(v + 288);
    if (*spanLen) {
        if (*spanStart + *spanLen > eSize) {
            uint8_t keyBuf[16]{};
            fn_fmtKey(verifier, keyBuf);
            LogBuf log(4, "invalid E-span %s for E-key %s (E-size %d)", 207);
            fn_fmtSpan(&log, verifier + 280);
            fn_logU64(&log, eSize);
            log.flush();
            return 2;
        }
    } else if (blockCount && *reinterpret_cast<const uint64_t*>(v + 272)) {
        const char* unused = nullptr;
        uint64_t es = 0, el = 0, bl = 0, firstIdx = 0;
        uint32_t err = fn_getSpan(verifier, *reinterpret_cast<const int64_t*>(v + 264),
                                  *reinterpret_cast<const int64_t*>(v + 272), &unused, &es, &el, &bl, &firstIdx);
        if (err) {
            uint8_t keyBuf[16]{};
            fn_fmtKey(verifier, keyBuf);
            LogBuf log(4, "error converting C-span %s for E-key: %s", 189);
            fn_fmtSpan(&log, verifier + 264);
            fn_logKey(&log, keyBuf);
            fn_logErr(reinterpret_cast<int64_t>(&log), err);
            log.flush();
            return err;
        }
        *reinterpret_cast<uint64_t*>(v + 296) = firstIdx;
        *spanStart = es;
        *spanLen = el;
    } else {
        *spanLen = eSize;
        *spanStart = 0;
    }

    if (blockCount) {
        auto* blockIdx = reinterpret_cast<uint64_t*>(v + 296);
        while (*ioBytes < totalIn) {
            uint64_t bStart = 0, bLen = 0, eOff = 0, eLen = 0;
            uint32_t err = fn_getBounds(verifier, *blockIdx, &bStart, &bLen, &eOff, &eLen);
            if (err) {
                uint8_t keyBuf[16]{};
                fn_fmtKey(verifier, keyBuf);
                LogBuf log(4, "unexpected error from GetBlockBoundaries(), E-Key %s: %s", 230);
                fn_logErr(fn_logKey(&log, keyBuf), err);
                log.flush();
                *outDone = 1; v[304] = 1;
                if (outBadSpan) { outBadSpan[0] = 0; outBadSpan[1] = eSize; }
                return err;
            }
            if (*ioBytes + curPos < bStart) {
                uint64_t seekPos = 0;
                err = fn_seek(verifier, &seekPos, eOff, 2);
                if (err) {
                    uint8_t keyBuf[16]{};
                    fn_fmtKey(verifier, keyBuf);
                    LogBuf log(4, "unexpected error from Seek(), E-Key %s: %s", 246);
                    fn_logErr(fn_logKey(&log, keyBuf), err);
                    log.flush();
                    *outDone = 1; v[304] = 1;
                    if (outBadSpan) { outBadSpan[0] = 0; outBadSpan[1] = eSize; }
                    return err;
                }
                if (curPos + *ioBytes > seekPos) return 0;
                *ioBytes = seekPos - curPos;
            } else if (curPos >= bStart + bLen) {
                if (curPos == eSize) { *outDone = 1; v[304] = 1; return 0; }
                ++(*blockIdx);
                continue;
            }

            uint8_t blockDone = 0;
            uint64_t avail = totalIn - *ioBytes;
            uint32_t isLast = (curPos + totalIn == eSize);
            const char* op = "Verify";
            err = fn_verify(verifier, data + static_cast<int64_t>(*ioBytes), &avail, &blockDone, isLast);
            uint64_t progressed = avail;
            if (!err && !avail && curPos + *ioBytes == bStart) {
                uint64_t dummySeek = 0;
                err = fn_seek(verifier, &dummySeek, eOff, 2);
                if (err) {
                    uint8_t keyBuf[16]{};
                    fn_fmtKey(verifier, keyBuf);
                    LogBuf log(4, "unexpected error from Seek(), E-Key %s: %s", 301);
                    fn_logErr(fn_logKey(&log, keyBuf), err);
                    log.flush();
                    *outDone = 1; v[304] = 1;
                    if (outBadSpan) { outBadSpan[0] = 0; outBadSpan[1] = eSize; }
                    return err;
                }
                op = "Decoder::Process";
                uint64_t one = 1, fl = 0;
                err = fn_decodeHdr(verifier, data + static_cast<int64_t>(*ioBytes), &one, 0, &fl, 2);
                if (!err) {
                    *ioBytes += one;
                    avail = totalIn - *ioBytes;
                    op = "Verify";
                    err = fn_verify(verifier, data + static_cast<int64_t>(*ioBytes), &avail, &blockDone, isLast);
                    progressed = avail + one;
                }
            }

            if (err) {
                uint8_t keyBuf[16]{};
                fn_fmtKey(verifier, keyBuf);
                if (err == 16) {
                    LogBuf log(3, "bad block %d at offset %d for E-key %s", 346);
                    fn_logU64(&log, *blockIdx);
                    fn_logU64(&log, bStart);
                    fn_logKey(&log, keyBuf);
                    log.flush();
                    if (outBadSpan) { outBadSpan[0] = bStart; outBadSpan[1] = bLen; }
                    if (++(*blockIdx) == static_cast<uint64_t>(blockCount)) {
                        *outDone = 1; v[304] = 1;
                    } else {
                        fn_resetDec(verifier);
                        uint64_t sink = 0;
                        fn_seek(verifier, &sink, eOff + eLen, 2);
                    }
                    return 16;
                }
                LogBuf log(4, "unexpected error from %s(), E-Key %s: %s", 337);
                fn_logCStr(&log, op);
                fn_logKey(&log, keyBuf);
                fn_logErr(reinterpret_cast<int64_t>(&log), err);
                log.flush();
                *outDone = 1; v[304] = 1;
                if (outBadSpan) { outBadSpan[0] = 0; outBadSpan[1] = eSize; }
                return err;
            }

            *ioBytes += avail;
            if (!progressed) {
                uint8_t keyBuf[16]{};
                fn_fmtKey(verifier, keyBuf);
                LogBuf log(4, "internal error: unable to make progress for E-key %s at offset %d", 377);
                fn_logKey(&log, keyBuf);
                fn_logU64(&log, curPos);
                log.flush();
                *outDone = 1; v[304] = 1;
                if (outBadSpan) { outBadSpan[0] = 0; outBadSpan[1] = eSize; }
                return 1;
            }
            if (blockDone && ++(*blockIdx) == static_cast<uint64_t>(blockCount)) {
                *outDone = 1; v[304] = 1;
                return 0;
            }
        }
        return 0;
    }

    uint64_t avail = totalIn - *ioBytes;
    if (!avail) return 0;
    uint8_t done = 0;
    uint32_t err = fn_verify(verifier, data + static_cast<int64_t>(*ioBytes), &avail, &done, curPos + avail == eSize);
    if (err) {
        uint8_t keyBuf[16]{};
        fn_fmtKey(verifier, keyBuf);
        if (err == 16) {
            LogBuf log(3, "bad data at offset %d for E-key %s", 430);
            fn_logU64(&log, curPos);
            fn_logKey(&log, keyBuf);
            log.flush();
            if (outBadSpan) { outBadSpan[0] = 0; outBadSpan[1] = eSize; }
            *outDone = 1; v[304] = 1;
            return 16;
        }
        LogBuf log(4, "unexpected error from Verify(), E-Key %s: %s", 421);
        fn_logErr(fn_logKey(&log, keyBuf), err);
        log.flush();
        *outDone = 1; v[304] = 1;
        if (outBadSpan) { outBadSpan[0] = 0; outBadSpan[1] = eSize; }
        return err;
    }
    if (!avail && curPos + *ioBytes < eSize) {
        uint8_t keyBuf[16]{};
        fn_fmtKey(verifier, keyBuf);
        LogBuf log(4, "internal error: unable to make progress for E-key %s at offset %d", 443);
        fn_logKey(&log, keyBuf);
        fn_logU64(&log, curPos);
        log.flush();
        *outDone = 1; v[304] = 1;
        if (outBadSpan) { outBadSpan[0] = 0; outBadSpan[1] = eSize; }
        return 1;
    }
    *ioBytes += avail;
    if (curPos + *ioBytes == eSize) {
        *outDone = 1; v[304] = 1;
    }
    return 0;
}

} // namespace wow
