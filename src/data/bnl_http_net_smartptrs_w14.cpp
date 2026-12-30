#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <winsock2.h>

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static constexpr const char* kUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kHttpFetcherPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char* kStdSockNetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardSocketNetwork.cpp";
static constexpr const char* kHttpRespHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPResponseHeader.cpp";
static constexpr const char* kManualCtrlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\manual_controller.cpp";

static u32 Fnv1aCstrNet14(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BnlLogBuf14 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* outBuf;                  // +0x10
    u64 capacity;                  // +0x18
    u64 field20;                   // +0x20
    i32 level;                     // +0x28
    u32 pad2C;                     // +0x2C
    const char* category;          // +0x30
    char storage[528];             // +0x38
};

struct BnlHttpChunkLink24_14 {
    u64 field00;                   // +0x00
    u64 prevLink;                  // +0x08
    BnlHttpChunkLink24_14* next;   // +0x10
};

struct BnlHttpChunkQueue40_14 {
    BnlHttpChunkLink24_14* head;   // +0x00
    u64 maxBytes;                  // +0x08
    BnlHttpChunkLink24_14* sentinel; // +0x10
    u64 field18;                   // +0x18
    void* auxBuf;                  // +0x20
};
static_assert(sizeof(BnlHttpChunkQueue40_14) == 40, "BnlHttpChunkQueue40_14 size");

struct BnlHttpStreamBuf96_14 {
    u64 field00;                   // +0x00
    u64 field08;                   // +0x08
    BnlHttpChunkQueue40_14* readQ; // +0x10 (qword[2])
    BnlHttpChunkQueue40_14* writeQ;// +0x18 (qword[3])
    u64 field20;                   // +0x20 (qword[4])
    void* auxPtr28;                // +0x28 (qword[5])
    void* auxNode30;               // +0x30 (qword[6])
    u64 field38;                   // +0x38 (qword[7])
    u64 field40;                   // +0x40 (qword[8])
    u64 chunkLimit;                // +0x48 (72)
    u32 flags50;                   // +0x50 (80)
    u32 pad54;                     // +0x54
    u64 field58;                   // +0x58 (88)
};
static_assert(sizeof(BnlHttpStreamBuf96_14) == 96, "BnlHttpStreamBuf96_14 size");

struct BnlHttpSinkVtbl14 {
    void** vtable;                 // +0x00 (+40 = onFail)
};

struct BnlHttpWaiter14 {
    void** vtable;                 // +0x00 (+8 = notify)
    u8 signaled;                   // +0x08
};

struct BnlHttpFetchReqObj14 {
    u64 pad00[3];                  // +0x00..+0x17
    u64 fetchId;                   // +0x18 (24)
    u64 pad20[2];                  // +0x20..+0x2F
    u8 retryCtx[304];              // +0x30 (48)..+0x15F
    BnlHttpSinkVtbl14* sink;       // +0x160 (352)
    u8 pad168;                     // +0x168 (360)
    u8 notified;                   // +0x169 (361)
    u8 pad16A[6];                  // +0x16A..+0x16F
    u32* outErrSlot;               // +0x170 (368)
    BnlHttpWaiter14* waiter;       // +0x178 (376)
};
static_assert(offsetof(BnlHttpFetchReqObj14, sink) == 352, "BnlHttpFetchReqObj14::sink");
static_assert(offsetof(BnlHttpFetchReqObj14, notified) == 361, "BnlHttpFetchReqObj14::notified");
static_assert(offsetof(BnlHttpFetchReqObj14, waiter) == 376, "BnlHttpFetchReqObj14::waiter");

struct BnlSplineFilter32_14 {
    void* keysData;                // +0x00
    u64 keysCount;                 // +0x08
    std::int64_t keysCap;          // +0x10
    u64 field18;                   // +0x18
};
static_assert(sizeof(BnlSplineFilter32_14) == 32, "BnlSplineFilter32_14 size");

struct BnlSplineInner14 {
    u64 field00;                   // +0x00
    BnlSplineFilter32_14* filter;  // +0x08
    u64 pad10[2];                  // +0x10..+0x1F
    void* payload260;              // +0x20 (32)
};

struct BnlSplineHolder14 {
    u64 pad00[2];                  // +0x00..+0x0F
    BnlSplineInner14* inner;       // +0x10 (16)
    u8 pad18[24];                  // +0x18..+0x2F
    u8 extraState[32];             // +0x30 (48)
};
static_assert(offsetof(BnlSplineHolder14, extraState) == 48, "BnlSplineHolder14::extraState");

struct TelemetryTimedEventCtrl136_14 {
    void* vtable;                  // +0x00
    u32 strongRefs;                // +0x08
    u32 weakRefs;                  // +0x0C
    u8 msgPad10[48];               // +0x10 (16)..+0x3F
    u32 hasBits40;                 // +0x40 (64 = obj+48)
    u32 pad44;                     // +0x44
    u8 msgPad48[24];               // +0x48..+0x5F
    std::int64_t durationMs;       // +0x60 (96 = obj+80)
    u8 msgPad68[24];               // +0x68..+0x7F
    i32 durationSec;               // +0x80 (128 = obj+112)
    u32 pad84;                     // +0x84
};
static_assert(sizeof(TelemetryTimedEventCtrl136_14) == 136, "TelemetryTimedEventCtrl136_14 size");
static_assert(offsetof(TelemetryTimedEventCtrl136_14, hasBits40) == 64, "TelemetryTimedEventCtrl136_14::hasBits40");
static_assert(offsetof(TelemetryTimedEventCtrl136_14, durationMs) == 96, "TelemetryTimedEventCtrl136_14::durationMs");
static_assert(offsetof(TelemetryTimedEventCtrl136_14, durationSec) == 128, "TelemetryTimedEventCtrl136_14::durationSec");

struct BnlHttpRespHdr80_14 {
    void* rawBuf;                  // +0x00
    u64 rawLen;                    // +0x08
    u32 field10;                   // +0x10 (16)
    u32 field14;                   // +0x14 (20)
    u32 field18;                   // +0x18 (24)
    u8 md5OrTag[16];               // +0x1C (28)..+0x2B
    u32 pad2C;                     // +0x2C
    u64 field30;                   // +0x30 (48)
    u64 field38;                   // +0x38 (56)
    u64 field40;                   // +0x40 (64)
    u64 field48;                   // +0x48 (72)
};
static_assert(sizeof(BnlHttpRespHdr80_14) == 80, "BnlHttpRespHdr80_14 size");

struct BnlWebConfig200_14 {
    u64 field00;                   // +0x00
    u64 pad08[4];                  // +0x08..+0x27
    u64 field28;                   // +0x28 (40)
    u64 pad30[4];                  // +0x30..+0x4F
    u32 field50;                   // +0x50 (80)
    u16 field54;                   // +0x54 (84)
    u16 pad56;                     // +0x56
    u64 field58;                   // +0x58 (88)
    u64 field60;                   // +0x60 (96)
    u64 field68;                   // +0x68 (104)
    i32 field70;                   // +0x70 (112)
    i32 field74;                   // +0x74 (116)
    u64 field78;                   // +0x78 (120)
    u64 field80;                   // +0x80 (128)
    u64 field88;                   // +0x88 (136)
    u64 field90;                   // +0x90 (144)
    u64 field98;                   // +0x98 (152)
    u64 fieldA0;                   // +0xA0 (160)
    u64 fieldA8;                   // +0xA8 (168)
    u64 fieldB0;                   // +0xB0 (176)
    u64 fieldB8;                   // +0xB8 (184)
    u64 fieldC0;                   // +0xC0 (192)
};
static_assert(sizeof(BnlWebConfig200_14) == 200, "BnlWebConfig200_14 size");

struct BnlThreadPoolEntry32_14 {
    u8 flag00;                     // +0x00
    u8 pad01[7];                   // +0x01..+0x07
    u64 field08;                   // +0x08
    u64 field10;                   // +0x10
    u32 field18;                   // +0x18
    u32 pad1C;                     // +0x1C
};
static_assert(sizeof(BnlThreadPoolEntry32_14) == 32, "BnlThreadPoolEntry32_14 size");

struct BnlThreadPoolObj14 {
    u8 pad00[9248];                // +0x00..+0x241F
    BnlThreadPoolEntry32_14** entries; // +0x2420 (9248)
    u64 entryCount;                // +0x2428 (9256)
};
static_assert(offsetof(BnlThreadPoolObj14, entries) == 9248, "BnlThreadPoolObj14::entries");
static_assert(offsetof(BnlThreadPoolObj14, entryCount) == 9256, "BnlThreadPoolObj14::entryCount");

struct TelemetryManualCtrlIface14 {
    u8 pad00[88];                  // +0x00..+0x57
    u32 parseFlags;                // +0x58 (88)
};

struct TelemetryManualCtrlHost14 {
    void* primaryVtbl;             // +0x00
    TelemetryManualCtrlIface14 iface; // +0x08
};
static_assert(offsetof(TelemetryManualCtrlHost14, iface) == 8, "TelemetryManualCtrlHost14::iface");

struct TelemetryParsedRules56_14 {
    u64 header;                    // +0x00
    u8 body[48];                   // +0x08..+0x37
};

extern "C" {
extern void* off_1426A4F68;                                                                     // 0x1426A4F68
extern const char aAucsplinefilte[];                                                            // 0x142C26998
extern u16 word_142CB7700;                                                                      // 0x142CB7700

void* sub_14020A0E0(u64 size, i32 tag, const char* file, u32 hash, i32 line);                   // 0x14020A0E0
void* sub_14020A030(u64 size);                                                                  // 0x14020A030
void sub_14020A260(void* ptr, u64 size);                                                        // 0x14020A260
void sub_14020A400(void* ptr);                                                                  // 0x14020A400
void sub_14020B190(void* ptr, const char* tag, u64 line);                                       // 0x14020B190
void sub_14250DFA0(void* node);                                                                 // 0x14250DFA0
void sub_1403DF830(void* logBuf, const char* file, u64 line);                                   // 0x1403DF830
void* sub_1403DDEB0(void* logBuf, u64 val);                                                     // 0x1403DDEB0
void sub_1403DDDA0(void* logBuf, const char* str);                                              // 0x1403DDDA0
void sub_1403DFB00(void* logBuf);                                                               // 0x1403DFB00
void strbuf_flush(void* logBuf);                                                                // 0x1403DDFD0
const char* sub_14255CD90(u32 errCode);                                                         // 0x14255CD90
u64 sub_142565060(void* retryCtx);                                                              // 0x142565060
void cfgds_142579300(const i32* errPtr, void* logBuf);                                          // 0x142578700
void sub_141198900(void* splineObj);                                                            // 0x141198900
u64 sub_141591760(void* filterObj, u32 paramA, void* paramB, void* extraState);                 // 0x141591760
void sub_1403B68F0(void* msgObj);                                                               // 0x1403B68F0
void sub_1404FF230(void* dst, const void* src, u64 len);                                        // 0x1404FF230
void sub_1404E1320(void* lockPtr);                                                              // 0x1404E1320
void sub_1404E1360(void* lockPtr);                                                              // 0x1404E1360
void sub_1403F1020(void* vecPtr, BnlThreadPoolEntry32_14** inOutEntry);                         // 0x1403F1020
void sub_1403FA590(void* poolObj, BnlThreadPoolEntry32_14* entry);                              // 0x1403FA590
void sub_1403A6700(TelemetryParsedRules56_14* outRules, const u64* spanPair, u32 flags);        // 0x1403A6700
u8 sub_140392BF0(void* hostObj, TelemetryParsedRules56_14* rules);                              // 0x140392BF0
i32 sub_140372970();                                                                            // 0x140372970
void sub_1404EA0C0(const char* cat, i32 lvl, const char* file, i32 line, const char* fmt);      // 0x1404EA0C0
void sub_14038F500(void* rulesBody);                                                            // 0x14038F500
} // extern "C"

} // namespace

// 0x142506790 (432B) - Initialize HTTP stream pair with fresh 96-byte buffer and destroy old chain
void** BnlHttpStreamInitAndReplaceUnique(void** streamPair) {
    streamPair[0] = nullptr;
    streamPair[1] = nullptr;

    u32 hash = Fnv1aCstrNet14(kUniquePtrPath);
    auto* buf = static_cast<BnlHttpStreamBuf96_14*>(
        sub_14020A0E0(sizeof(BnlHttpStreamBuf96_14), 11, kUniquePtrPath, hash, 487));
    if (buf) {
        std::memset(buf, 0, sizeof(*buf));
        buf->chunkLimit = 1024;
        if (!buf->readQ) {
            auto* q = static_cast<BnlHttpChunkQueue40_14*>(sub_14020A030(sizeof(BnlHttpChunkQueue40_14)));
            if (q) {
                q->head = nullptr;
                q->maxBytes = 0x10000;
                q->sentinel = nullptr;
                q->field18 = 0;
                q->auxBuf = nullptr;
                buf->readQ = q;
                buf->writeQ = q;
            }
        }
    }

    auto* prev = static_cast<BnlHttpStreamBuf96_14*>(streamPair[1]);
    streamPair[1] = buf;
    if (prev) {
        BnlHttpChunkQueue40_14* q = prev->writeQ;
        if (q) {
            BnlHttpChunkLink24_14* cur = q->head;
            while (cur && cur != q->sentinel) {
                BnlHttpChunkLink24_14* next = cur->next;
                sub_14250DFA0(cur);
                q->head = next;
                cur = next;
            }
            if (cur && cur == q->sentinel) {
                cur->prevLink = 0;
            }
            sub_14020A260(q->auxBuf, 1);
            sub_14020A260(q, sizeof(BnlHttpChunkQueue40_14));
        }
        sub_14250DFA0(prev->auxNode30);
        sub_14020A260(prev->auxPtr28, 1);
        sub_14020A260(prev, sizeof(BnlHttpStreamBuf96_14));
    }

    streamPair[0] = streamPair[1];
    return streamPair;
}

// 0x142563C90 (280B) - Log HTTP fetch failure, notify sink/waiter, and trigger retry on code 1
u64 BnlHttpFetcherFailRequest(void* reqObj, u32 errCode) {
    auto* req = static_cast<BnlHttpFetchReqObj14*>(reqObj);
    BnlLogBuf14 log{};
    log.field00 = 0;
    log.fmt = "HTTP: fetch ID %d: failed (%s)";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 1;
    log.category = "Downloader";
    sub_1403DF830(&log, kHttpFetcherPath, 820);
    const char* errText = sub_14255CD90(errCode);
    void* step1 = sub_1403DDEB0(&log, req->fetchId);
    sub_1403DDDA0(step1, errText);
    sub_1403DFB00(&log);
    strbuf_flush(&log);

    if (!req->notified) {
        req->notified = 1;
        using FailFn = void (*)(BnlHttpSinkVtbl14*, u64, u32);
        reinterpret_cast<FailFn>(req->sink->vtable[5])(req->sink, req->fetchId, errCode);
    }

    u64 result = reinterpret_cast<u64>(req->waiter);
    if (req->waiter && !req->waiter->signaled) {
        *req->outErrSlot = errCode;
        if (req->waiter) {
            using NotifyFn = u64 (*)(BnlHttpWaiter14*);
            result = reinterpret_cast<NotifyFn>(req->waiter->vtable[1])(req->waiter);
        }
    }

    if (errCode == 1u) {
        return sub_142565060(req->retryCtx);
    }
    return result;
}

// 0x14256FA90 (276B) - Shut down Winsock descriptor half-duplex or full-duplex with error mapping
u32 BnlStdSocketShutdown(void* sockNet, u64 sockHandle, i32 howMode) {
    (void)sockNet;
    int how = SD_RECEIVE;
    if (howMode == 1) {
        how = SD_SEND;
    } else if (howMode == 2) {
        how = SD_BOTH;
    } else if (howMode != 0) {
        return 6u;
    }

    if (::shutdown(static_cast<SOCKET>(sockHandle), how) != SOCKET_ERROR) {
        return 0u;
    }

    i32 wsaErr = WSAGetLastError();
    BnlLogBuf14 log{};
    log.field00 = 0;
    log.fmt = "error shutting down socket descriptor %d: %s";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 4;
    log.category = "Downloader";
    sub_1403DF830(&log, kStdSockNetPath, 172);
    void* step1 = sub_1403DDEB0(&log, sockHandle);
    cfgds_142579300(&wsaErr, step1);
    sub_1403DFB00(&log);
    strbuf_flush(&log);

    if (wsaErr == 10009) {
        return 6u;
    }
    return (wsaErr == 10057) ? 3u : 2u;
}

// 0x142506560 (275B) - Allocate 96-byte HTTP stream buffer with initial 40-byte chunk queue
void** BnlHttpStreamAllocUnique(void** outPtr) {
    u32 hash = Fnv1aCstrNet14(kUniquePtrPath);
    auto* buf = static_cast<BnlHttpStreamBuf96_14*>(
        sub_14020A0E0(sizeof(BnlHttpStreamBuf96_14), 11, kUniquePtrPath, hash, 487));
    if (buf) {
        std::memset(buf, 0, sizeof(*buf));
        buf->chunkLimit = 1024;
        if (!buf->readQ) {
            auto* q = static_cast<BnlHttpChunkQueue40_14*>(sub_14020A030(sizeof(BnlHttpChunkQueue40_14)));
            if (q) {
                q->head = nullptr;
                q->maxBytes = 0x10000;
                q->sentinel = nullptr;
                q->field18 = 0;
                q->auxBuf = nullptr;
                buf->readQ = q;
                buf->writeQ = q;
            }
        }
    }
    *outPtr = buf;
    return outPtr;
}

// 0x141198D30 (259B) - Replace spline filter unique_ptr and populate keys
u64 BnlSplineFilterResetAndLoad(void* splineObj, u32 paramA, void* paramB) {
    auto* holder = static_cast<BnlSplineHolder14*>(splineObj);
    sub_141198900(holder);

    u32 hash = Fnv1aCstrNet14(kUniquePtrPath);
    auto* filter = static_cast<BnlSplineFilter32_14*>(
        sub_14020A0E0(sizeof(BnlSplineFilter32_14), 11, kUniquePtrPath, hash, 487));
    if (filter) {
        filter->keysData = nullptr;
        filter->keysCount = 0;
        filter->keysCap = 0;
        filter->field18 = 0;
    }

    BnlSplineFilter32_14* prev = holder->inner->filter;
    holder->inner->filter = filter;
    if (prev) {
        if (prev->keysCap >= 0) {
            sub_14020B190(prev->keysData, aAucsplinefilte, 4294967290ULL);
            prev->keysData = nullptr;
        }
        sub_14020A260(prev, sizeof(BnlSplineFilter32_14));
    }
    return sub_141591760(holder->inner->filter, paramA, paramB, holder->extraState);
}

// 0x14039E710 (258B) - Create shared telemetry timing event converting nanoseconds to ms and sec
Db2SharedPtrPair* TelemetryCreateTimedEventShared(Db2SharedPtrPair* outPair, const std::int64_t* msNs,
                                                  const std::int64_t* secNs) {
    u32 hash = Fnv1aCstrNet14(kSharedPtrPath);
    auto* ctrl = static_cast<TelemetryTimedEventCtrl136_14*>(
        sub_14020A0E0(sizeof(TelemetryTimedEventCtrl136_14), 11, kSharedPtrPath, hash, 920));
    if (ctrl) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtable = off_1426A4F68;
        sub_1403B68F0(ctrl->msgPad10);
    }

    outPair->ctrl = ctrl;
    outPair->obj = ctrl ? static_cast<void*>(ctrl->msgPad10) : nullptr;
    if (ctrl) {
        ctrl->hasBits40 |= 8u;
        ctrl->durationSec = static_cast<i32>(*secNs / 1000000000LL);
        ctrl->hasBits40 |= 2u;
        ctrl->durationMs = *msNs / 1000000LL;
    }
    return outPair;
}

// 0x14256AB60 (249B) - Copy-assign HTTPResponseHeader reallocating raw header buffer
void* BnlHttpResponseHeaderCopyAssign(void* dstHdr, const void* srcHdr) {
    if (dstHdr == srcHdr) {
        return dstHdr;
    }
    auto* dst = static_cast<BnlHttpRespHdr80_14*>(dstHdr);
    const auto* src = static_cast<const BnlHttpRespHdr80_14*>(srcHdr);

    dst->rawLen = src->rawLen;
    if (src->rawLen != 0) {
        u32 hash = Fnv1aCstrNet14(kHttpRespHdrPath);
        void* newBuf = sub_14020A0E0(src->rawLen, 9, kHttpRespHdrPath, hash, 19);
        void* oldBuf = dst->rawBuf;
        dst->rawBuf = newBuf;
        if (oldBuf) {
            sub_14020A400(oldBuf);
            newBuf = dst->rawBuf;
        }
        sub_1404FF230(newBuf, src->rawBuf, dst->rawLen);
    } else if (dst->rawBuf) {
        void* oldBuf = dst->rawBuf;
        dst->rawBuf = nullptr;
        sub_14020A400(oldBuf);
    }

    dst->field10 = src->field10;
    dst->field14 = src->field14;
    dst->field18 = src->field18;
    sub_1404FF230(dst->md5OrTag, src->md5OrTag, sizeof(dst->md5OrTag));
    dst->field30 = src->field30;
    dst->field38 = src->field38;
    dst->field40 = src->field40;
    dst->field48 = src->field48;
    return dst;
}

// 0x141E4DCC0 (246B) - Allocate default-initialized 200-byte web configuration block
void** BnlCreateWebConfigUnique(void** outPtr) {
    u32 hash = Fnv1aCstrNet14(kUniquePtrPath);
    auto* cfg = static_cast<BnlWebConfig200_14*>(
        sub_14020A0E0(sizeof(BnlWebConfig200_14), 11, kUniquePtrPath, hash, 487));
    if (cfg) {
        cfg->field00 = 1;
        cfg->field28 = 1;
        cfg->field50 = 1;
        cfg->field54 = 1;
        cfg->field58 = 0;
        cfg->field60 = 0;
        cfg->field68 = 0;
        cfg->field70 = -1;
        cfg->field74 = 5;
        cfg->field78 = 1;
        cfg->field80 = 0;
        cfg->field88 = 0;
        cfg->field90 = 0;
        cfg->field98 = 0;
        cfg->fieldA0 = 1;
        cfg->fieldA8 = 0;
        cfg->fieldB0 = 0;
        cfg->fieldB8 = 0;
        cfg->fieldC0 = 0;
    }
    *outPtr = cfg;
    return outPtr;
}

// 0x141198AD0 (243B) - Copy 260-byte spline payload block into unique_ptr slot
void* BnlSplinePayloadCopyUnique(void* splineObj, const void* srcPayload) {
    auto* holder = static_cast<BnlSplineHolder14*>(splineObj);
    sub_141198900(holder);

    u32 hash = Fnv1aCstrNet14(kUniquePtrPath);
    void* copyBuf = sub_14020A0E0(260, 11, kUniquePtrPath, hash, 487);
    if (copyBuf) {
        std::memcpy(copyBuf, srcPayload, 260);
    }

    BnlSplineInner14* inner = holder->inner;
    void* prev = inner->payload260;
    inner->payload260 = copyBuf;
    if (prev) {
        sub_14020A260(prev, 260);
    }
    return inner;
}

// 0x1403FCB00 (242B) - Allocate 32-byte pool entry, append under lock, and notify pool
void* BnlThreadPoolCreateEntryUnique(void* poolObj, u8 flagVal) {
    auto* pool = static_cast<BnlThreadPoolObj14*>(poolObj);
    sub_1404E1320(&word_142CB7700);

    u32 hash = Fnv1aCstrNet14(kUniquePtrPath);
    auto* entry = static_cast<BnlThreadPoolEntry32_14*>(
        sub_14020A0E0(sizeof(BnlThreadPoolEntry32_14), 11, kUniquePtrPath, hash, 487));
    if (entry) {
        entry->flag00 = flagVal;
        entry->field08 = 0;
        entry->field10 = 0;
        entry->field18 = 0;
    }

    BnlThreadPoolEntry32_14* owned = entry;
    sub_1403F1020(&pool->entries, &owned);
    if (owned) {
        sub_14020A260(owned, sizeof(BnlThreadPoolEntry32_14));
    }
    BnlThreadPoolEntry32_14* stored = pool->entries[pool->entryCount - 1];
    sub_1404E1360(&word_142CB7700);
    sub_1403FA590(pool, stored);
    return stored;
}

// 0x140392D20 (241B) - Parse and apply manual telemetry flow control rules string
u8 TelemetryManualControllerSetRules(void* ifacePtr, const void* rulesSpan) {
    auto* iface = static_cast<TelemetryManualCtrlIface14*>(ifacePtr);
    const auto* span = static_cast<const u64*>(rulesSpan);
    u64 spanCopy[2] = { span[0], span[1] };

    TelemetryParsedRules56_14 parsed{};
    sub_1403A6700(&parsed, spanCopy, iface->parseFlags);

    auto* host = reinterpret_cast<TelemetryManualCtrlHost14*>(
        static_cast<u8*>(ifacePtr) - offsetof(TelemetryManualCtrlHost14, iface));

    u8 applied = 0;
    if (sub_140392BF0(host, &parsed)) {
        if (sub_140372970() != 0 && sub_140372970() <= 1) {
            sub_1404EA0C0("Telemetry", 1, kManualCtrlPath, 149,
                          "The flow control rules were successfully set to: %s");
        }
        applied = 1;
    } else {
        if (sub_140372970() != 0 && sub_140372970() <= 1) {
            sub_1404EA0C0("Telemetry", 1, kManualCtrlPath, 152,
                          "Failed to parse the flow control rules: %s");
        }
        applied = 0;
    }
    sub_14038F500(parsed.body);
    return applied;
}

} // namespace wow
