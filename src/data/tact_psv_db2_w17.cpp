#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kTactMemFilePath17 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\MemoryFile.cpp";
constexpr const char* kPsvHeaderPath17 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\dist_psv\\2.0.4\\src\\PSVHeader.cpp";
constexpr const char* kDb2TypesPath17 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\DB\\DBCTypes.h";
constexpr const char* kTactStreamingPath17 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\TACTStreaming.cpp";
constexpr const char* kStdNetAcceptorPath17 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkAcceptor.cpp";
constexpr const char* kGxRtD3d12BuildPath17 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Gx\\src\\D3d12\\GxRtD3d12Build.cpp";
constexpr const char* kTactDecoderZPath17 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_core\\1.18.1.18\\source\\DecoderZ.cpp";
constexpr const char* kTelemetryCtxHPath17 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";

static u32 Fnv1aCstrW17(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct TactMemoryFileObj17 {
    u64 pad00[2];                  // +0x00..+0x0F
    u8* buffer;                    // +0x10 (16)
    u64 capacity;                  // +0x18 (24)
    u64 position;                  // +0x20 (32)
    u8 readOnly;                   // +0x28 (40)
    u8 fixedCapacity;              // +0x29 (41)
    u8 ownsBuffer;                 // +0x2A (42)
    u8 pad2B[5];                   // +0x2B..+0x2F
};
static_assert(offsetof(TactMemoryFileObj17, ownsBuffer) == 42, "TactMemoryFileObj17::ownsBuffer");

struct PsvHeaderObj17 {
    u64 pad00[2];                  // +0x00..+0x0F
    void* columnsBuf;              // +0x10 (16)
    u64 columnCount;               // +0x18 (24)
    char* rawHeaderLine;           // +0x20 (32)
};

struct Db2FlatHashSlot16_17 {
    i32 key;                       // +0x00
    u32 pad04;                     // +0x04
    u64 value;                     // +0x08
};
static_assert(sizeof(Db2FlatHashSlot16_17) == 16, "Db2FlatHashSlot16_17 size");

struct Db2FlatHashTable40_17 {
    u64 bucketCount;               // +0x00
    Db2FlatHashSlot16_17* buckets; // +0x08
    u64 count;                     // +0x10
    u64 tombstones;                // +0x18
    u32 loadFactorBits;            // +0x20 (32)
    u32 pad24;                     // +0x24
};
static_assert(sizeof(Db2FlatHashTable40_17) == 40, "Db2FlatHashTable40_17 size");

struct TactLogBuf17 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* textPtr;                 // +0x10
    u64 capacity;                  // +0x18
    u64 length;                    // +0x20
    i32 level;                     // +0x28
    u32 pad2C;                     // +0x2C
    const char* category;          // +0x30
    char inlineBuf[512];           // +0x38
};

struct TactStreamingReq17 {
    u8 pad00[40];                  // +0x00..+0x27
    u8 urlObj28[368];              // +0x28 (40)..+0x197
    u64 completionCond198;         // +0x198 (408)
};
static_assert(offsetof(TactStreamingReq17, completionCond198) == 408, "TactStreamingReq17::completionCond198");

struct BnlStdNetAcceptor17 {
    u8 pad00[56];                  // +0x00..+0x37
    void* sockSvc;                 // +0x38 (56)
    std::int64_t sockHandle;       // +0x40 (64)
    u8 isListening;                // +0x48 (72)
    u8 pad49[7];                   // +0x49..+0x4F
};
static_assert(offsetof(BnlStdNetAcceptor17, sockHandle) == 64, "BnlStdNetAcceptor17::sockHandle");
static_assert(offsetof(BnlStdNetAcceptor17, isListening) == 72, "BnlStdNetAcceptor17::isListening");

struct GxD3d12Task80_17 {
    void* vtbl;                    // +0x00
    i32 taskKind;                  // +0x08
    u32 pad0C;                     // +0x0C
    u64 fields[8];                 // +0x10..+0x4F
};
static_assert(sizeof(GxD3d12Task80_17) == 80, "GxD3d12Task80_17 size");

struct GxD3d12Builder17 {
    u8 pad00[544];                 // +0x00..+0x21F
    u64 buildLock;                 // +0x220 (544)
};

struct TactLz4DecoderBuf17 {
    u8 state[196944];              // +0x00..+0x3014F
    void* extraCtx;                // +0x30150 (196944)
};
static_assert(sizeof(TactLz4DecoderBuf17) == 196952, "TactLz4DecoderBuf17 size");

struct TactDecoderZObj17 {
    i32 mode;                      // +0x00
    u32 pad04;                     // +0x04
    u8 zStream[88];                // +0x08..+0x5F
    TactLz4DecoderBuf17* lz4Ctx;   // +0x60 (96)
    u8 initialized;                // +0x68 (104)
    u8 pad69[7];                   // +0x69..+0x6F
};
static_assert(offsetof(TactDecoderZObj17, lz4Ctx) == 96, "TactDecoderZObj17::lz4Ctx");
static_assert(offsetof(TactDecoderZObj17, initialized) == 104, "TactDecoderZObj17::initialized");

struct TelemetrySubMsg80_17 {
    void* vtbl;                    // +0x00
    char* strData;                 // +0x08
    u64 strLen;                    // +0x10
    u64 strCap;                    // +0x18
    char strInline[16];            // +0x20 (32)..+0x2F
    u8 body30[32];                 // +0x30..+0x4F
};
static_assert(sizeof(TelemetrySubMsg80_17) == 80, "TelemetrySubMsg80_17 size");

struct TelemetryContextObj17 {
    u8 pad00[48];                  // +0x00..+0x2F
    u32 hasBits;                   // +0x30 (48)
    u32 pad34;                     // +0x34
    u64 pad38[3];                  // +0x38..+0x4F
    void* subMsg80A;               // +0x50 (80)
    void* subMsg80B;               // +0x58 (88)
};
static_assert(offsetof(TelemetryContextObj17, subMsg80A) == 80, "TelemetryContextObj17::subMsg80A");
static_assert(offsetof(TelemetryContextObj17, subMsg80B) == 88, "TelemetryContextObj17::subMsg80B");

extern "C" {
extern void* off_1426BB360;                                                                    // 0x1426BB360
extern void* vftable_data_telemetry_context_pb_9C58;                                           // 0x1426A9C58
extern void* vftable_data_telemetry_context_pb_9D18;                                           // 0x1426A9D18

void* sub_14020A0E0(u64 size, u32 tag, const char* file, u32 hash, i32 line);                  // 0x14020A0E0
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14020A400(void* ptr);                                                                 // 0x14020A400
void sub_14020A260(void* ptr, u64 size);                                                       // 0x14020A260
void sub_1404FF230(void* dst, const void* src, u64 len);                                       // 0x1404FF230

u8 sub_14212FD60(void* headerObj);                                                             // 0x14212FD60
u8 sub_14212DD60(void* headerObj);                                                             // 0x14212DD60
void sub_1421C0570(void* streamReq, u64 downloadId, u32 statusCode);                           // 0x1421C0570
void sub_1403DF830(void* logBuf, const char* file, u64 line);                                  // 0x1403DF830
void sub_1403DFB00(void* logBuf);                                                              // 0x1403DFB00
void strbuf_flush(void* logBuf);                                                               // 0x1403DDFD0
void* sub_142586DD0(void* logBuf, const void* urlObj);                                         // 0x142586DD0
const char* sub_14212B230(u32 errCode);                                                        // 0x14212B230
void sub_1403DDDA0(void* logBuf, const char* s);                                               // 0x1403DDDA0
u64 sub_1404F1730(void* condVar);                                                              // 0x1404F1730

u32 sub_142576520(void* sockSvc);                                                              // 0x142576520
const char* sub_14256E230(u32 errCode);                                                        // 0x14256E230
void sub_1404E1320(void* lockPtr);                                                             // 0x1404E1320
u64 sub_1404E1360(void* lockPtr);                                                              // 0x1404E1360

TactLz4DecoderBuf17* sub_1421A5370(void* mem);                                                 // 0x1421A5370
void sub_14218DBE0(void);                                                                      // 0x14218DBE0
void z128_inflateReset(void* zStream);                                                         // 0x14219CBD0
void sub_1403B4060(void* msgObj);                                                              // 0x1403B4060
void cfg13_1403b40d0(void* msgObj);                                                            // 0x1403B40D0
}

} // namespace

// 0x14258D0B0 (295B) - Write bytes into TACT MemoryFile, growing heap buffer when needed
u64 TactMemoryFileWriteGrow(void* memFile, const void* srcData, u64 byteCount) {
    auto* f = static_cast<TactMemoryFileObj17*>(memFile);
    if (f->readOnly) {
        return 2ULL;
    }
    if (byteCount == 0) {
        return 0ULL;
    }

    u64 pos = f->position;
    u64 needed = pos + byteCount;
    if (needed >= f->capacity) {
        if (f->fixedCapacity) {
            return 13ULL;
        }
        u32 hash = Fnv1aCstrW17(kTactMemFilePath17);
        auto* newBuf = static_cast<u8*>(
            sub_14020A0E0(needed, 11u, kTactMemFilePath17, hash, 105));
        sub_1404FF230(newBuf, f->buffer, f->capacity);
        if (f->buffer && f->ownsBuffer) {
            sub_14020A400(f->buffer);
        }
        pos = f->position;
        f->buffer = newBuf;
        f->ownsBuffer = 1;
        f->capacity = needed;
    }

    sub_1404FF230(f->buffer + pos, srcData, byteCount);
    f->position += byteCount;
    return 0ULL;
}

// 0x14212DC40 (281B) - Parse PSV header line or comment metadata row
bool PsvHeaderParseLine(void* headerObj, const char* lineStr) {
    auto* hdr = static_cast<PsvHeaderObj17*>(headerObj);
    if (lineStr[0] == '#') {
        return lineStr[1] != '#' || (sub_14212FD60(hdr) != 0);
    }
    if (hdr->rawHeaderLine != nullptr) {
        return false;
    }

    std::size_t len = std::strlen(lineStr);
    u32 hash = Fnv1aCstrW17(kPsvHeaderPath17);
    auto* copy = static_cast<char*>(
        sub_14020A0E0(static_cast<u64>(static_cast<i32>(len) + 1), 11u, kPsvHeaderPath17, hash, 25));
    char* prev = hdr->rawHeaderLine;
    hdr->rawHeaderLine = copy;
    if (prev) {
        sub_14020A400(prev);
        copy = hdr->rawHeaderLine;
    }
    sub_1404FF230(copy, lineStr, len + 1);

    if (!sub_14212DD60(hdr)) {
        void* cols = hdr->columnsBuf;
        hdr->columnCount = 0;
        hdr->columnsBuf = nullptr;
        if (cols) {
            sub_14020A400(cols);
        }
        char* raw = hdr->rawHeaderLine;
        hdr->rawHeaderLine = nullptr;
        if (raw) {
            sub_14020A400(raw);
        }
        return false;
    }
    return true;
}

// 0x14085DAB0 (232B) - Initialize array of 40-byte DB2 flat hash tables with 8 empty slots each
void Db2InitFlatHashRange40(void* beginPtr, void* endPtr) {
    auto* cur = static_cast<Db2FlatHashTable40_17*>(beginPtr);
    auto* end = static_cast<Db2FlatHashTable40_17*>(endPtr);
    u32 hash = Fnv1aCstrW17(kDb2TypesPath17);
    for (; cur != end; ++cur) {
        cur->bucketCount = 8;
        cur->buckets = nullptr;
        cur->count = 0;
        cur->tombstones = 0;
        cur->loadFactorBits = 0;
        auto* slots = static_cast<Db2FlatHashSlot16_17*>(
            sub_14020B0A0(128, 36, kDb2TypesPath17, hash, 251, 0));
        cur->buckets = slots;
        for (u64 i = 0; i < cur->bucketCount; ++i) {
            slots[i].key = -2147483647;
        }
        cur->loadFactorBits = 1061158912u; // 0.75f
    }
}

// 0x1421B73D0 (218B) - Log failed streaming download and signal completion condition
u64 TactStreamingOnDownloadComplete(void* streamReq, u64 downloadId, u32 statusCode) {
    auto* req = static_cast<TactStreamingReq17*>(streamReq);
    sub_1421C0570(req, downloadId, statusCode);
    if (statusCode > 1u) {
        TactLogBuf17 log{};
        log.field00 = 0;
        log.fmt = "failed to download data for '%s': %s";
        log.textPtr = log.inlineBuf;
        log.capacity = 512;
        log.length = 0;
        log.level = 4;
        log.category = "Streaming";
        sub_1403DF830(&log, kTactStreamingPath17, 154ULL);
        void* chained = sub_142586DD0(&log, req->urlObj28);
        const char* errStr = sub_14212B230(statusCode);
        sub_1403DDDA0(chained, errStr);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
    }
    return sub_1404F1730(&req->completionCond198);
}

// 0x142580470 (215B) - Close listening socket on StandardNetworkAcceptor and log errors
void BnlStdNetAcceptorCloseSocket(void* acceptorObj) {
    auto* acc = static_cast<BnlStdNetAcceptor17*>(acceptorObj);
    if (acc->sockHandle == -1) {
        acc->isListening = 0;
        return;
    }

    u32 err = sub_142576520(acc->sockSvc);
    if (err != 0) {
        TactLogBuf17 log{};
        log.field00 = 0;
        log.fmt = "failed to close socket: %s";
        log.textPtr = log.inlineBuf;
        log.capacity = 512;
        log.length = 0;
        log.level = 4;
        log.category = "Network";
        sub_1403DF830(&log, kStdNetAcceptorPath17, 69ULL);
        sub_1403DDDA0(&log, sub_14256E230(err));
        sub_1403DFB00(&log);
        strbuf_flush(&log);
    }
    acc->sockHandle = -1;
    acc->isListening = 0;
}

// 0x140460DA0 (210B) - Allocate 80-byte D3D12 raytracing build task under builder lock
u64 GxD3d12CreateBuildTask80Locked(void* builderObj, i32 taskKind, void** outTask) {
    auto* builder = static_cast<GxD3d12Builder17*>(builderObj);
    sub_1404E1320(&builder->buildLock);
    if (outTask) {
        u32 hash = Fnv1aCstrW17(kGxRtD3d12BuildPath17);
        auto* task = static_cast<GxD3d12Task80_17*>(
            sub_14020B0A0(sizeof(GxD3d12Task80_17), 13, kGxRtD3d12BuildPath17, hash, 863, 0));
        std::memset(task->fields, 0, sizeof(task->fields));
        task->vtbl = off_1426BB360;
        task->taskKind = taskKind;
        *outTask = task;
    }
    return sub_1404E1360(&builder->buildLock);
}

// 0x1421A6690 (198B) - Reset zlib or recreate LZ4 context on TACT DecoderZ
void TactDecoderZResetStream(void* decoderObj) {
    auto* dec = static_cast<TactDecoderZObj17*>(decoderObj);
    if (!dec->initialized) {
        return;
    }
    if (dec->mode == 1) {
        z128_inflateReset(dec->zStream);
        return;
    }
    if (dec->mode == 2) {
        u32 hash = Fnv1aCstrW17(kTactDecoderZPath17);
        void* mem = sub_14020A0E0(sizeof(TactLz4DecoderBuf17), 11u, kTactDecoderZPath17, hash, 227);
        TactLz4DecoderBuf17* next = mem ? sub_1421A5370(mem) : nullptr;
        TactLz4DecoderBuf17* prev = dec->lz4Ctx;
        dec->lz4Ctx = next;
        if (prev) {
            if (prev->extraCtx) {
                sub_14218DBE0();
            }
            sub_14020A260(prev, sizeof(TactLz4DecoderBuf17));
        }
    }
}

// 0x1403B5A20 (193B) - Lazily allocate TelemetryContext 80-byte sub-message at offset 80
void* TelemetryContextMutableSubMsg80A(void* ctxObj) {
    auto* ctx = static_cast<TelemetryContextObj17*>(ctxObj);
    ctx->hasBits |= 8u;
    if (!ctx->subMsg80A) {
        u32 hash = Fnv1aCstrW17(kTelemetryCtxHPath17);
        auto* msg = static_cast<TelemetrySubMsg80_17*>(
            sub_14020A0E0(sizeof(TelemetrySubMsg80_17), 11u, kTelemetryCtxHPath17, hash, 2779));
        if (msg) {
            msg->strLen = 0;
            msg->vtbl = vftable_data_telemetry_context_pb_9C58;
            msg->strCap = 0x800000000000000FULL;
            msg->strData = msg->strInline;
            msg->strInline[0] = '\0';
            sub_1403B4060(msg);
            ctx->subMsg80A = msg;
        } else {
            ctx->subMsg80A = nullptr;
        }
    }
    return ctx->subMsg80A;
}

// 0x1403B5950 (193B) - Lazily allocate TelemetryContext 80-byte sub-message at offset 88
void* TelemetryContextMutableSubMsg80B(void* ctxObj) {
    auto* ctx = static_cast<TelemetryContextObj17*>(ctxObj);
    ctx->hasBits |= 16u;
    if (!ctx->subMsg80B) {
        u32 hash = Fnv1aCstrW17(kTelemetryCtxHPath17);
        auto* msg = static_cast<TelemetrySubMsg80_17*>(
            sub_14020A0E0(sizeof(TelemetrySubMsg80_17), 11u, kTelemetryCtxHPath17, hash, 3559));
        if (msg) {
            msg->strLen = 0;
            msg->vtbl = vftable_data_telemetry_context_pb_9D18;
            msg->strCap = 0x800000000000000FULL;
            msg->strData = msg->strInline;
            msg->strInline[0] = '\0';
            cfg13_1403b40d0(msg);
            ctx->subMsg80B = msg;
        } else {
            ctx->subMsg80B = nullptr;
        }
    }
    return ctx->subMsg80B;
}

} // namespace wow
