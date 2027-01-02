#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

using AcquireSlotFn = int64_t* (*)(int64_t, void*, int64_t, int64_t, uint8_t, void*);
using AcquireCtxFn = int64_t* (*)(int64_t, void*, int64_t, int64_t, int64_t, uint8_t, void*);
using AllocLineFn = int64_t (*)(uint32_t, int32_t, const char*, int32_t, int32_t);
using InitSlotFn = int64_t (*)(int64_t);
using SetupSlotFn = void (*)(int64_t, int64_t, const void*, int64_t);
using ResetDecFn = void (*)(int64_t);
using IsReadyFn = uint8_t (*)(int64_t);
using GetSizeFn = uint32_t (*)(int64_t, const void*, void*);
using GetCSizeFn = int64_t (*)(int64_t);
using ClipSpanFn = void* (*)(void*, void*, int64_t);
using ClearCtxFn = void (*)(int64_t);
using MemcpyFn = void* (*)(void*, const void*, uint64_t);
using SeekFn = uint32_t (*)(int64_t, int64_t*, int64_t, uint32_t);
using AllocBufFn = void (*)(int64_t, uint64_t);
using InitDecStreamFn = void* (*)(int64_t, void*, int64_t, int32_t, uint8_t*, int64_t, int64_t);
using CheckSpanFn = uint8_t (*)(int64_t, int64_t, int64_t);
using HandleEmptyFn = void (*)(int64_t, void*, int64_t, void*, int32_t);
using GetSpanFn = int32_t (*)(int64_t, int64_t, int64_t, int64_t*, int64_t*, int64_t*, int64_t*, int64_t);
using GetAvailFn = int64_t (*)(int64_t);
using GetBoundsFn = uint32_t (*)(int64_t, int64_t, int64_t*, int64_t*, int64_t*, int64_t*);
using ReadDataFn = void (*)(int64_t, void*, int64_t, int64_t, int32_t, int64_t, int64_t, int64_t*);
using DecodeFrameFn = void (*)(int64_t, void*, void*, int32_t, int64_t, uint8_t);
using AllocPoolFn = int64_t (*)(uint64_t);
using InitPoolFn = int64_t (*)(int64_t, int64_t, int64_t);
using FreePoolFn = void (*)(void*);
using EnablePoolFn = void (*)();
using UnlockFn = void (*)(int64_t);
using LogInitFn = void (*)(void*, const char*, int64_t);
using LogKeyFn = int64_t (*)(void*, const void*);
using LogU64Fn = int64_t (*)(int64_t, uint64_t);
using LogErrFn = void (*)(int64_t, uint32_t);
using LogEndFn = void (*)(void*);
using LogFlushFn = void (*)(void*);
using MemcmpFn = int32_t (*)(const void*, const void*, uint64_t);

const auto fn_acquireCache = reinterpret_cast<AcquireSlotFn>(0x1421732E0ULL);
const auto fn_acquireCtx = reinterpret_cast<AcquireCtxFn>(0x142173C70ULL);
const auto fn_allocLine = reinterpret_cast<AllocLineFn>(0x14020ACE0ULL);
const auto fn_initSlot = reinterpret_cast<InitSlotFn>(0x142170C80ULL);
const auto fn_setupSlot = reinterpret_cast<SetupSlotFn>(0x142171840ULL);
const auto fn_resetDec = reinterpret_cast<ResetDecFn>(0x142191FF0ULL);
const auto fn_isReady = reinterpret_cast<IsReadyFn>(0x142191D00ULL);
const auto fn_getCachedSize = reinterpret_cast<GetSizeFn>(0x14217AD00ULL);
const auto fn_getCSize = reinterpret_cast<GetCSizeFn>(0x1421917F0ULL);
const auto fn_clipSpan = reinterpret_cast<ClipSpanFn>(0x142188720ULL);
const auto fn_clearCtx = reinterpret_cast<ClearCtxFn>(0x1421712D0ULL);
const auto fn_memcpy = reinterpret_cast<MemcpyFn>(0x1404FFE30ULL);
const auto fn_seek = reinterpret_cast<SeekFn>(0x142192070ULL);
const auto fn_allocBuf = reinterpret_cast<AllocBufFn>(0x142171230ULL);
const auto fn_initDecStream = reinterpret_cast<InitDecStreamFn>(0x142174AD0ULL);
const auto fn_checkSpan = reinterpret_cast<CheckSpanFn>(0x142191C70ULL);
const auto fn_handleEmpty = reinterpret_cast<HandleEmptyFn>(0x142177550ULL);
const auto fn_getSpan = reinterpret_cast<GetSpanFn>(0x142191A20ULL);
const auto fn_getAvail = reinterpret_cast<GetAvailFn>(0x1421911A0ULL);
const auto fn_getBounds = reinterpret_cast<GetBoundsFn>(0x142191410ULL);
const auto fn_readData = reinterpret_cast<ReadDataFn>(0x142175870ULL);
const auto fn_decodeFrame = reinterpret_cast<DecodeFrameFn>(0x142175B30ULL);
const auto fn_allocPool = reinterpret_cast<AllocPoolFn>(0x142190530ULL);
const auto fn_initPool = reinterpret_cast<InitPoolFn>(0x1421902F0ULL);
const auto fn_freePool = reinterpret_cast<FreePoolFn>(0x1421906B0ULL);
const auto fn_enablePool = reinterpret_cast<EnablePoolFn>(0x142191170ULL);
const auto fn_unlock = reinterpret_cast<UnlockFn>(0x1404E1940ULL);
const auto fn_logInit = reinterpret_cast<LogInitFn>(0x1403E0430ULL);
const auto fn_logKey = reinterpret_cast<LogKeyFn>(0x1421CDE20ULL);
const auto fn_logU64 = reinterpret_cast<LogU64Fn>(0x1403DEAB0ULL);
const auto fn_logErr = reinterpret_cast<LogErrFn>(0x1421CDE50ULL);
const auto fn_logEnd = reinterpret_cast<LogEndFn>(0x1403E0700ULL);
const auto fn_logFlush = reinterpret_cast<LogFlushFn>(0x1403DEBD0ULL);
const auto fn_memcmp = reinterpret_cast<MemcmpFn>(0x140500C70ULL);

static const char* const kEncPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\EncodingHandler.cpp";

struct ReadResult {
    int32_t err;
    int32_t pad;
    int64_t readBytes;
    int64_t totalSize;
    int32_t extra;
    uint8_t flag;
    uint8_t tail[3];
};

struct EncLog {
    int64_t a; const char* fmt; void* buf; int64_t cap, len; int32_t lvl, pad; const char* tag; char st[512];
    EncLog(const char* f, int64_t line) : a(0), fmt(f), buf(st), cap(512), len(0), lvl(4), pad(0), tag("EncodingHandler") {
        fn_logInit(this, kEncPath, line);
    }
    void flush() { fn_logEnd(this); fn_logFlush(this); }
};

static inline void releaseSlot(int64_t slot) {
    if (slot && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(slot + 8), -1) == 1) {
        auto vt = *reinterpret_cast<void***>(slot);
        reinterpret_cast<void (*)(int64_t)>(vt[1])(slot);
    }
}

static inline uint32_t fnvEnc() {
    uint32_t h = 2166136261u;
    for (const char* p = kEncPath + 1; *p; ++p) h = 16777619u * (h ^ static_cast<uint8_t>(*p));
    return h;
}

} // namespace

// 0x142176120 (4657B) - DataTactEncodingReadRange
ReadResult* DataTactEncodingReadRange(int64_t handler, ReadResult* out, const uint8_t* req,
                                      int64_t* ioTotalSize, const uint8_t* eKey) {
    ReadResult res{};
    uint32_t reqFlags = *reinterpret_cast<const uint32_t*>(req + 72);
    uint8_t isWrite = (reqFlags & 0x2020u) != 0;
    int64_t dstBuf = *reinterpret_cast<const int64_t*>(req + 56);
    bool metaOnly = !dstBuf && ((req[0] & 2u) != 0);
    int64_t reqCtx = *reinterpret_cast<const int64_t*>(req + 80);

    if (*ioTotalSize != -1) {
        if ((*reinterpret_cast<const uint32_t*>(req) & 0xCu) == 8u) {
            res.totalSize = *ioTotalSize;
            *out = res;
            return out;
        }
        if ((*reinterpret_cast<const uint32_t*>(req) & 4u) == 0 && !metaOnly) {
            *out = res;
            return out;
        }
    }

    int64_t lockPtr = 0;
    uint8_t locked = 0;
    int64_t slot = 0;

    if (reqCtx) {
        int64_t tmp = 0;
        int64_t* slotRef = fn_acquireCtx(handler, &tmp, reqCtx, reinterpret_cast<int64_t>(req + 4),
                                         reinterpret_cast<int64_t>(eKey), isWrite, &lockPtr);
        slot = *slotRef;
        *slotRef = 0;
        releaseSlot(tmp);
        if (slot) {
            auto* sb = reinterpret_cast<uint8_t*>(slot);
            if (sb[20] != req[4] || fn_memcmp(sb + 21, req + 5, sb[20])) {
                EncLog log("C-key mismatch in query context: query key = %s, context C-key = %s", 1613);
                int64_t p = fn_logKey(&log, req + 4);
                fn_logKey(reinterpret_cast<void*>(p), sb + 20);
                log.flush();
                res.err = 2;
                *out = res;
                if (locked) fn_unlock(lockPtr);
                releaseSlot(slot);
                return out;
            }
            if (sb[44] != eKey[0] || fn_memcmp(sb + 45, eKey + 1, sb[44])) {
                std::memcpy(sb + 44, eKey, 24);
                *reinterpret_cast<int64_t*>(sb + 80) = 0;
                *reinterpret_cast<int64_t*>(sb + 88) = 0;
                *reinterpret_cast<int64_t*>(sb + 120) = 0;
                sb[128] = 0;
                *reinterpret_cast<int64_t*>(sb + 136) = 0;
                int64_t poolMem = fn_allocPool(264);
                int64_t pool = poolMem ? fn_initPool(poolMem, *reinterpret_cast<const int64_t*>(handler + 1520), 0) : 0;
                uint32_t maxBlk = *reinterpret_cast<const uint32_t*>(handler + 2072);
                if (maxBlk && pool) *reinterpret_cast<uint64_t*>(pool + 256) = maxBlk;
                if (*reinterpret_cast<const uint8_t*>(handler + 97)) fn_enablePool();
                int64_t oldPool = *reinterpret_cast<const int64_t*>(sb + 144);
                *reinterpret_cast<int64_t*>(sb + 144) = pool;
                if (oldPool) fn_freePool(sb + 144);
                *reinterpret_cast<int64_t*>(sb + 160) = -1;
                *reinterpret_cast<int64_t*>(sb + 176) = 0;
            }
        }
    }

    if (!slot && *reinterpret_cast<const uint8_t*>(handler + 96)) {
        int64_t tmp = 0;
        int64_t* slotRef = fn_acquireCache(handler, &tmp, reinterpret_cast<int64_t>(req + 4),
                                           reinterpret_cast<int64_t>(eKey), isWrite, &lockPtr);
        slot = *slotRef;
        *slotRef = 0;
        releaseSlot(tmp);
    }

    if (!slot) {
        int64_t mem = fn_allocLine(184, 11, kEncPath, static_cast<int32_t>(fnvEnc()), 1631);
        if (mem) {
            slot = fn_initSlot(mem);
            if (slot) _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(slot + 8), 1);
        }
        fn_setupSlot(slot, reinterpret_cast<int64_t>(req + 4), eKey, handler);
    }

    auto* sb = reinterpret_cast<uint8_t*>(slot);
    int64_t dec = *reinterpret_cast<const int64_t*>(sb + 144);
    if (dec) *reinterpret_cast<int64_t*>(dec + 240) = reqCtx;
    if (!fn_isReady(dec)) fn_resetDec(dec);

    int64_t span[2];
    std::memcpy(span, req + 32, 16);

    auto finish = [&](const ReadResult& r) -> ReadResult* {
        *out = r;
        int64_t d2 = *reinterpret_cast<const int64_t*>(sb + 144);
        if (d2) *reinterpret_cast<int64_t*>(d2 + 240) = 0;
        if (locked) fn_unlock(lockPtr);
        releaseSlot(slot);
        return out;
    };

    if (!span[1] && (*ioTotalSize != -1 || !(req[0] & 8u))) {
        if (*ioTotalSize != -1 && (req[0] & 8u)) res.totalSize = *ioTotalSize;
        return finish(res);
    }

    if (!*reinterpret_cast<const int64_t*>(sb + 120)) {
        uint32_t err = fn_getCachedSize(*reinterpret_cast<const int64_t*>(handler + 80), eKey, sb + 120);
        if (err) {
            if (!(reqFlags & 0x400u)) {
                res.err = static_cast<int32_t>(err);
                return finish(res);
            }
            *reinterpret_cast<int64_t*>(sb + 120) = 0;
        }
    }

    if (*ioTotalSize == -1) {
        int64_t sz = fn_getCSize(dec);
        if (sz != -1) *ioTotalSize = sz;
    }
    if (*ioTotalSize != -1) {
        int64_t clipped[2];
        fn_clipSpan(span, clipped, *ioTotalSize);
        std::memcpy(span, clipped, 16);
        if (req[0] & 8u) res.totalSize = *ioTotalSize;
    }

    int64_t backend = *reinterpret_cast<const int64_t*>(handler + 8);
    auto bvt = *reinterpret_cast<void***>(backend);
    using QueryFn = ReadResult* (*)(int64_t, ReadResult*, void*);
    auto queryBackend = reinterpret_cast<QueryFn>(bvt[3]);

    if (!*reinterpret_cast<const int64_t*>(sb + 120)) {
        uint8_t qreq[88];
        std::memcpy(qreq, req, 88);
        *reinterpret_cast<uint32_t*>(qreq) = 8;
        std::memcpy(qreq + 4, eKey, 24);
        ReadResult qr{};
        queryBackend(backend, &qr, qreq);
        if (qr.err) {
            if (qr.err == 5) qr.err = (reqFlags & 0x400u) ? 5 : 6;
            else if (qr.err != 6 && qr.err != 22) fn_clearCtx(slot);
            return finish(qr);
        }
        *reinterpret_cast<int64_t*>(sb + 120) = qr.totalSize;
    }

    if (static_cast<uint64_t>(span[1]) >= static_cast<uint64_t>(*ioTotalSize) && !span[0] && !dstBuf) {
        uint8_t qreq[88];
        std::memcpy(qreq, req, 88);
        std::memcpy(qreq + 4, eKey, 24);
        *reinterpret_cast<int64_t*>(qreq + 32) = 0;
        *reinterpret_cast<int64_t*>(qreq + 40) = *reinterpret_cast<const int64_t*>(sb + 120);
        *reinterpret_cast<int64_t*>(qreq + 56) = 0;
        ReadResult qr{};
        queryBackend(backend, &qr, qreq);
        if (qr.err) {
            if (qr.err == 5) qr.err = (reqFlags & 0x400u) ? 5 : 6;
            else if (qr.err != 6 && qr.err != 22) fn_clearCtx(slot);
            return finish(qr);
        }
        res.err = 0;
        res.readBytes = (*reinterpret_cast<const uint32_t*>(req) & 4u) ? *ioTotalSize : 0;
        res.totalSize = (*reinterpret_cast<const uint32_t*>(req) & 8u) ? *ioTotalSize : 0;
        return finish(res);
    }

    int64_t origOff = span[0];
    if (dstBuf) {
        int64_t cPtr = *reinterpret_cast<const int64_t*>(sb + 152);
        uint64_t cOff = *reinterpret_cast<const uint64_t*>(sb + 160);
        uint64_t cLen = *reinterpret_cast<const uint64_t*>(sb + 176);
        if (cPtr && static_cast<uint64_t>(span[0]) >= cOff && static_cast<uint64_t>(span[0]) < cOff + cLen) {
            uint64_t take = cLen - (static_cast<uint64_t>(span[0]) - cOff);
            if (static_cast<uint64_t>(span[1]) < take) take = static_cast<uint64_t>(span[1]);
            fn_memcpy(reinterpret_cast<void*>(dstBuf),
                      reinterpret_cast<const void*>(cPtr + (static_cast<uint64_t>(span[0]) - cOff)), take);
            dstBuf += static_cast<int64_t>(take);
            span[0] += static_cast<int64_t>(take);
            span[1] -= static_cast<int64_t>(take);
            origOff += static_cast<int64_t>(take);
            res.readBytes = static_cast<int64_t>(take);
        }
    }

    if (!span[1]) return finish(res);

    uint32_t seekMode = (!(reqFlags & 0x40080u) && *reinterpret_cast<const int64_t*>(dec + 72)) ? 2u : 0u;
    int64_t seekOut = 0;
    uint32_t sErr = fn_seek(dec, &seekOut, span[0], seekMode);
    if (sErr) {
        EncLog log("initial seek failed for E-key %s, offset %d: %s", 1774);
        int64_t p = fn_logKey(&log, sb + 44);
        int64_t p2 = fn_logU64(p, static_cast<uint64_t>(origOff));
        fn_logErr(p2, sErr);
        log.flush();
        fn_clearCtx(slot);
        res.err = static_cast<int32_t>(sErr);
        return finish(res);
    }

    uint8_t reSeek = 0;
    fn_allocBuf(slot, 0x1000u);
    ReadResult initR{};
    fn_initDecStream(handler, &initR, slot, static_cast<int32_t>(reqFlags), &reSeek,
                     *ioTotalSize, *reinterpret_cast<const int64_t*>(req + 64));
    if (initR.err) return finish(initR);

    if (*ioTotalSize == -1) {
        int64_t sz = fn_getCSize(dec);
        if (sz != -1) *ioTotalSize = sz;
    }
    if (req[0] & 8u) {
        if (*ioTotalSize == -1) { res.err = 3; return finish(res); }
        res.totalSize = *ioTotalSize;
    }
    if ((reqFlags & 0x800u) && !fn_checkSpan(dec, span[0], span[1])) {
        res.err = 21;
        return finish(res);
    }
    int64_t clipped[2];
    fn_clipSpan(span, clipped, *ioTotalSize);
    std::memcpy(span, clipped, 16);
    if (!span[1]) return finish(res);

    if (metaOnly) {
        int64_t es = 0, el = 0;
        if (!span[0] && span[1] == *ioTotalSize) {
            el = *reinterpret_cast<const int64_t*>(sb + 120);
        } else {
            int64_t u0 = 0, u1 = 0;
            int32_t gErr = fn_getSpan(dec, span[0], span[1], &u0, &es, &el, &u1, 0);
            if (gErr) {
                fn_clearCtx(slot);
                res.err = gErr;
                return finish(res);
            }
        }
        uint8_t qreq[88];
        std::memcpy(qreq, req, 88);
        std::memcpy(qreq + 4, eKey, 24);
        *reinterpret_cast<int64_t*>(qreq + 32) = es;
        *reinterpret_cast<int64_t*>(qreq + 40) = el;
        ReadResult qr{};
        fn_handleEmpty(handler, &qr, slot, qreq, static_cast<int32_t>(reqFlags));
        return finish(qr);
    }

    if (reSeek) {
        uint32_t m = (reqFlags & 0x40080u) ? (seekMode | 0x10u) : 0x12u;
        uint32_t rErr = fn_seek(dec, &seekOut, origOff, m);
        if (rErr) {
            fn_clearCtx(slot);
            res.err = static_cast<int32_t>(rErr);
            return finish(res);
        }
    }

    int64_t avail = fn_getAvail(dec);
    int64_t fetchLen = avail;
    if (avail == -1) {
        if (!dstBuf) {
            int64_t eLen = (*reinterpret_cast<const int64_t*>(sb + 120) - seekOut != -1)
                ? (*reinterpret_cast<const int64_t*>(sb + 120) - seekOut) : -1;
            uint8_t qreq[88]{};
            *reinterpret_cast<uint32_t*>(qreq) = *reinterpret_cast<const int64_t*>(sb + 120) ? 4u : 12u;
            std::memcpy(qreq + 4, eKey, 24);
            *reinterpret_cast<int64_t*>(qreq + 64) = *reinterpret_cast<const int64_t*>(req + 64);
            *reinterpret_cast<uint32_t*>(qreq + 72) = reqFlags;
            if (reqFlags & 0x40080u) {
                *reinterpret_cast<int64_t*>(qreq + 32) = seekOut;
                *reinterpret_cast<int64_t*>(qreq + 40) = eLen;
            } else {
                int64_t bs = 0, bl = 0, os = 0, ol = 0;
                uint32_t bErr = fn_getBounds(dec, origOff, &bs, &bl, &os, &ol);
                if (bErr) {
                    EncLog log("block boundary translation failed for E-key %s, output offset %d: %s", 1963);
                    int64_t p = fn_logKey(&log, sb + 44);
                    int64_t p2 = fn_logU64(p, static_cast<uint64_t>(origOff));
                    fn_logErr(p2, bErr);
                    log.flush();
                    res.err = static_cast<int32_t>(bErr);
                    return finish(res);
                }
                int64_t endReq = *reinterpret_cast<const int64_t*>(req + 32) + *reinterpret_cast<const int64_t*>(req + 40);
                int64_t maxSz = fn_getCSize(dec);
                int64_t clampEnd = (endReq < maxSz) ? endReq : maxSz;
                int64_t lastEnd = bs + bl;
                if (clampEnd > os + ol) {
                    int64_t ebs = 0, ebl = 0, eos = 0, eol = 0;
                    uint32_t b2 = fn_getBounds(dec, clampEnd - 1, &ebs, &ebl, &eos, &eol);
                    if (b2) {
                        EncLog log("block boundary translation failed for E-key %s, output offset %d: %s", 1988);
                        int64_t p = fn_logU64(reinterpret_cast<int64_t>(&log), static_cast<uint64_t>(endReq - 1));
                        int64_t p2 = fn_logU64(p, static_cast<uint64_t>(origOff));
                        fn_logErr(p2, b2);
                        log.flush();
                        res.err = static_cast<int32_t>(b2);
                        return finish(res);
                    }
                    lastEnd = ebs + ebl;
                }
                *reinterpret_cast<int64_t*>(qreq + 32) = bs;
                *reinterpret_cast<int64_t*>(qreq + 40) = lastEnd - bs;
            }
            ReadResult qr{};
            queryBackend(backend, &qr, qreq);
            if (qr.err) {
                if (qr.err == 5) qr.err = (reqFlags & 0x400u) ? 5 : 6;
                else if (qr.err != 6 && qr.err != 22) fn_clearCtx(slot);
                return finish(qr);
            }
            if (!*reinterpret_cast<const int64_t*>(sb + 120)) {
                *reinterpret_cast<int64_t*>(sb + 120) = qr.totalSize;
            }
            res.readBytes = span[1];
            return finish(res);
        }
        fetchLen = (105LL * span[1]) / 100LL + 1024LL;
    }

    int64_t readOut = span[1];
    uint64_t bufSz = static_cast<uint64_t>(span[1]);
    if (bufSz < 0x4000u) bufSz = 0x4000u;
    if (bufSz > 0x20000u) bufSz = 0x20000u;
    fn_allocBuf(slot, bufSz);

    ReadResult rd{};
    fn_readData(handler, &rd, slot, fetchLen, static_cast<int32_t>(reqFlags),
                *reinterpret_cast<const int64_t*>(req + 64), dstBuf, &readOut);
    if (rd.err && rd.err != 18) return finish(rd);
    res.err = rd.err;
    res.readBytes += readOut;
    if (!(reqFlags & 0x40080u)) {
        ReadResult decR{};
        fn_decodeFrame(handler, &decR, reinterpret_cast<void*>(slot), static_cast<int32_t>(reqFlags),
                       *reinterpret_cast<const int64_t*>(req + 64), res.err == 18);
        if (decR.err) return finish(decR);
    }
    return finish(res);
}

} // namespace wow
