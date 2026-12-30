#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <winsock2.h>
#include <windows.h>
#include <intrin.h>

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr const char* kWsImplPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\lib-websocket\\1.15.8\\src\\websocket_impl.cpp";
constexpr const char* kTlsFilterCsslPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkFilterImplCSSL.cpp";
constexpr const char* kTelemetrySvcPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\service.cpp";
constexpr const char* kCheckoutWinPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\CheckoutWindow.cpp";
constexpr const char* kStdSockNetPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardSocketNetwork.cpp";
constexpr const char* kBlzSharedPtrPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr const char* kThroughputSockPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetworkImpl.cpp";
constexpr const char* kMetricSetHPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h";
constexpr const char* kMetricSetCcPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.cc";
constexpr const char* kRespProcPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\response_processor.cpp";
constexpr const char* kSvcStateMgrPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\service_state_manager.cpp";
constexpr const char* kTelEnvelopeHPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_envelope.pb.h";
constexpr const char* kActionFreeListPath16 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_async\\2.2.0.6\\include\\async\\bnl\\ActionFreeList.h";

static u32 Fnv1aCstrBnl16(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BnlLogBuf16 {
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

struct WsHandshakeCtx16 {
    u8 pad00[248];                 // +0x00..+0xF7
    i32 statusF8;                  // +0xF8 (248)
};

struct WsImplObj16 {
    u8 pad00[16];                  // +0x00..+0x0F
    u8 cfgA10[40];                 // +0x10 (16)
    u8 cfgB38[40];                 // +0x38 (56)
    u64 arg60;                     // +0x60 (96)
    u8 pad68[32];                  // +0x68..+0x87
    u64 arg88;                     // +0x88 (136)
    u8 pad90[32];                  // +0x90..+0xAF
    u64 argB0;                     // +0xB0 (176)
    u8 padB8[136];                 // +0xB8..+0x13F
    u32 state140;                  // +0x140 (320)
    u8 pad144[52];                 // +0x144..+0x177
    WsHandshakeCtx16* handshake;   // +0x178 (376)
    u8 pad180[88];                 // +0x180..+0x1D7
    u64 extraPtr1D8;               // +0x1D8 (472)
};
static_assert(offsetof(WsImplObj16, arg60) == 96, "WsImplObj16::arg60");
static_assert(offsetof(WsImplObj16, arg88) == 136, "WsImplObj16::arg88");
static_assert(offsetof(WsImplObj16, argB0) == 176, "WsImplObj16::argB0");
static_assert(offsetof(WsImplObj16, state140) == 320, "WsImplObj16::state140");
static_assert(offsetof(WsImplObj16, handshake) == 376, "WsImplObj16::handshake");
static_assert(offsetof(WsImplObj16, extraPtr1D8) == 472, "WsImplObj16::extraPtr1D8");

struct CsslSingletonVtbl16 {
    u8 (*scalarDtor)(void* self, u64 flags); // +0x00
};

struct CsslSingletonObj16 {
    CsslSingletonVtbl16* vtbl;     // +0x00
};

struct BnlSharedCtrl16 {
    struct Vtbl {
        void* slots[2];
        void (*destroyObj)(BnlSharedCtrl16* self); // +0x10 (16)
        void (*deleteSelf)(BnlSharedCtrl16* self); // +0x18 (24)
    };
    Vtbl* vtbl;                    // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
};

struct TelemetrySvcVtbl16 {
    void* slots[15];                                                    // +0x00..+0x77
    void (*postEvent)(void* self, void* outResult, void* eventObj);     // +0x78 (120)
};

struct TelemetrySubVtbl16 {
    void* slot00;                  // +0x00
    void (*stop)(void* self);      // +0x08
    void* slots10[12];             // +0x10..+0x6F
    void (*flush)(void* self);     // +0x70 (112)
};

struct TelemetrySubObj16 {
    TelemetrySubVtbl16* vtbl;      // +0x00
};

struct TelemetryServiceObj16 {
    TelemetrySvcVtbl16* vtbl;      // +0x00
    u8 pad08[32];                  // +0x08..+0x27
    u8 mutex28[104];               // +0x28 (40)..+0x8F
    TelemetrySubObj16* processor;  // +0x90 (144)
    u8 pad98[72];                  // +0x98..+0xDF
    void* stateMgr;                // +0xE0 (224)
    u8 padE8[24];                  // +0xE8..+0xFF
    TelemetrySubObj16* transport;  // +0x100 (256)
    u64 pad108;                    // +0x108
    u8 profCounter0[24];           // +0x110 (272)..+0x127
    u8 profCounter1[24];           // +0x128 (296)..+0x13F
};
static_assert(offsetof(TelemetryServiceObj16, processor) == 144, "TelemetryServiceObj16::processor");
static_assert(offsetof(TelemetryServiceObj16, stateMgr) == 224, "TelemetryServiceObj16::stateMgr");
static_assert(offsetof(TelemetryServiceObj16, transport) == 256, "TelemetryServiceObj16::transport");
static_assert(offsetof(TelemetryServiceObj16, profCounter0) == 272, "TelemetryServiceObj16::profCounter0");
static_assert(offsetof(TelemetryServiceObj16, profCounter1) == 296, "TelemetryServiceObj16::profCounter1");

struct CheckoutWindowObj16 {
    u8 pad00[632];                 // +0x00..+0x277
    u32 windowState;               // +0x278 (632)
};

struct CheckoutPageResult16 {
    void* vtbl0;                   // +0x00
    u32 resultCode;                // +0x08
    u32 pad0C;                     // +0x0C
    void* vtbl1;                   // +0x10 (16)
    u32 httpCode;                  // +0x18 (24)
    u32 pad1C;                     // +0x1C
    void* headerTreeRoot;          // +0x20 (32)
    u8 pad28[32];                  // +0x28..+0x47
    void* bodyData;                // +0x48 (72)
    u64 bodyLen;                   // +0x50 (80)
};
static_assert(offsetof(CheckoutPageResult16, headerTreeRoot) == 32, "CheckoutPageResult16::headerTreeRoot");
static_assert(offsetof(CheckoutPageResult16, bodyData) == 72, "CheckoutPageResult16::bodyData");

struct BnlNamedTagSrc44_16 {
    const char* strPtr;            // +0x00
    u64 strLen;                    // +0x08
    u8 pad10[24];                  // +0x10..+0x27
    u32 tagId;                     // +0x28 (40)
};

struct BnlNamedTagShared64_16 {
    void* vtbl;                    // +0x00
    u32 strongRefs;                // +0x08
    u32 weakRefs;                  // +0x0C
    u8 smallStr[40];               // +0x10 (16)..+0x37
    u32 tagId;                     // +0x38 (56)
    u32 pad3C;                     // +0x3C
};
static_assert(sizeof(BnlNamedTagShared64_16) == 64, "BnlNamedTagShared64_16 size");

struct BnlPollVtbl16 {
    void* slots[4];                // +0x00..+0x1F
    u64 (*wake)(void* self);       // +0x20 (32)
};

struct BnlPollBackend16 {
    BnlPollVtbl16* vtbl;           // +0x00
};

struct BnlThroughputPollSet16 {
    u8 pad00[32];                  // +0x00..+0x1F
    BnlPollBackend16* backend;     // +0x20 (32)
    u8 pad28[48];                  // +0x28..+0x57
    u8 isWaiting;                  // +0x58 (88)
    u8 notifyPending;              // +0x59 (89)
    u8 pad5A[6];                   // +0x5A..+0x5F
    u64 condVar60;                 // +0x60 (96)
};
static_assert(offsetof(BnlThroughputPollSet16, isWaiting) == 88, "BnlThroughputPollSet16::isWaiting");
static_assert(offsetof(BnlThroughputPollSet16, condVar60) == 96, "BnlThroughputPollSet16::condVar60");

struct BlzSmallStr40_16 {
    char* data;                    // +0x00
    u64 size;                      // +0x08
    u64 capFlags;                  // +0x10
    char inlineBuf[16];            // +0x18..+0x27
};
static_assert(sizeof(BlzSmallStr40_16) == 40, "BlzSmallStr40_16 size");

struct TelemetryMetricMsg16 {
    u8 pad00[48];                  // +0x00..+0x2F
    u32 hasBits;                   // +0x30 (48)
    u32 pad34;                     // +0x34
    u64 pad38;                     // +0x38
    BlzSmallStr40_16* strField;    // +0x40 (64)
};

struct TelemetryListState56_16 {
    void* vtbl;                    // +0x00
    u32 strongRefs;                // +0x08
    u32 weakRefs;                  // +0x0C
    void* head;                    // +0x10 (16)
    void* next;                    // +0x18 (24)
    void* prev;                    // +0x20 (32)
    u8 flag28;                     // +0x28 (40)
    u8 pad29[7];                   // +0x29..+0x2F
    u64 count30;                   // +0x30 (48)
};
static_assert(sizeof(TelemetryListState56_16) == 56, "TelemetryListState56_16 size");

struct BnlContextShared152_16 {
    void* vtbl;                    // +0x00
    u32 strongRefs;                // +0x08
    u32 weakRefs;                  // +0x0C
    u8 body10[96];                 // +0x10 (16)..+0x6F
    u8 flag70;                     // +0x70 (112)
    u8 pad71[7];                   // +0x71..+0x77
    u64 field78;                   // +0x78 (120)
    u64 field80;                   // +0x80 (128)
    u64 field88;                   // +0x88 (136)
    u64 field90;                   // +0x90 (144)
};
static_assert(sizeof(BnlContextShared152_16) == 152, "BnlContextShared152_16 size");

struct TelemetryMetricSet120_16 {
    void* vtbl;                    // +0x00
    char* strData;                 // +0x08
    u64 strLen;                    // +0x10
    u64 strCap;                    // +0x18
    char strInline[16];            // +0x20 (32)..+0x2F
    u64 field30;                   // +0x30 (48)
    u64 field38;                   // +0x38 (56)
    u64 field40;                   // +0x40 (64)
    u32 field48;                   // +0x48 (72)
    u32 pad4C;                     // +0x4C
    u64 field50;                   // +0x50 (80)
    u64 field58;                   // +0x58 (88)
    u64 field60;                   // +0x60 (96)
    u32 field68;                   // +0x68 (104)
    u32 pad6C;                     // +0x6C
    u32 field70;                   // +0x70 (112)
    u32 pad74;                     // +0x74
};
static_assert(sizeof(TelemetryMetricSet120_16) == 120, "TelemetryMetricSet120_16 size");

struct TelemetryRespProc16 {
    u64 vtbl;                      // +0x00
    u8 mutex08[64];                // +0x08..+0x47
    u64 pendingData;               // +0x48 (72)
    u64 pendingCount;              // +0x50 (80)
    u64 pendingCap;                // +0x58 (88)
};

struct TelemetryVec24_16 {
    u64 data;                      // +0x00
    u64 count;                     // +0x08
    u64 cap;                       // +0x10
};

struct TelemetryStateMgr16 {
    u64 vtbl;                      // +0x00
    void* innerState;              // +0x08
};

struct TelemetryEnvelope16 {
    u8 pad00[48];                  // +0x00..+0x2F
    u32 hasBits;                   // +0x30 (48)
    u32 pad34;                     // +0x34
    void* contextMsg;              // +0x38 (56)
};

extern "C" {
extern u8 byte_14337FE10;                                                                      // 0x14337FE10
extern u8 byte_14337FE09;                                                                      // 0x14337FE09
extern u8 byte_14337FE0A;                                                                      // 0x14337FE0A
extern u8 byte_14337FE08;                                                                      // 0x14337FE08
extern CsslSingletonObj16* qword_14337FE00;                                                    // 0x14337FE00
extern void* off_1428C1C70;                                                                    // 0x1428C1C70
extern void* vftable_data_CheckoutWindow_1C68;                                                 // 0x1428C1C68
extern void* off_142923A70;                                                                    // 0x142923A70
extern void* qword_142CB0408;                                                                  // 0x142CB0408
extern void* off_1426A4A98;                                                                    // 0x1426A4A98
extern void* off_142923A50;                                                                    // 0x142923A50
extern void* vftable_data_metric_set_pb_A300;                                                  // 0x1426AA300

void* sub_14020A0E0(u64 size, u32 tag, const char* file, u32 hash, i32 line);                  // 0x14020A0E0
void* cfgrt_140371970(void* dst, const void* src);                                             // 0x140371970
WsHandshakeCtx16* cfg18_141f83190(void* mem, void* argA, void* argB);                          // 0x141F83190
void sub_141F88C30(WsHandshakeCtx16* ctx);                                                     // 0x141F88C30
void sub_141F87010(WsHandshakeCtx16* ctx, u8* outFlag);                                        // 0x141F87010
void sub_141F884E0(WsHandshakeCtx16* ctx);                                                     // 0x141F884E0
void sub_141F84A50(WsHandshakeCtx16* ctx, u64 a, u64 b, u64 c, u64 zero);                      // 0x141F84A50
void sub_141F80D40(void* wsObj);                                                               // 0x141F80D40
void sub_141F88D10(WsHandshakeCtx16* ctx);                                                     // 0x141F88D10

void sub_1403DF830(void* logBuf, const char* file, u64 line);                                  // 0x1403DF830
void sub_1403DFB00(void* logBuf);                                                              // 0x1403DFB00
u64 strbuf_flush(void* logBuf);                                                                // 0x1403DDFD0
void* sub_1403DDDA0(void* logBuf, const char* s);                                              // 0x1403DDDA0
void* sub_1403DDBC0(void* logBuf, u32 val);                                                    // 0x1403DDBC0
u8 sub_1403E06A0(void (*dtor)(void*), void* obj);                                              // 0x1403E06A0
void sub_1421319A0(void* obj);                                                                 // 0x1421319A0

i32 sub_140372970(void);                                                                       // 0x140372970
u64 sub_1404EA0C0(const char* cat, i32 level, const char* file, i32 line, const char* fmt, ...); // 0x1404EA0C0
void sub_1404E1320(void* mutex);                                                               // 0x1404E1320
u64 sub_1404E1360(void* mutex);                                                                // 0x1404E1360
u8 sub_14037BF60(void* stateMgr);                                                              // 0x14037BF60
void sub_14037BFA0(void* stateMgr, u8 val);                                                    // 0x14037BFA0
Db2SharedPtrPair* sub_14039EDE0(Db2SharedPtrPair* outPair, u32 reason, u64 zero);              // 0x14039EDE0

void sub_141F919E0(void* winObj, const char** urlPtr, void* bodyData);                         // 0x141F919E0
void sub_141F8BFB0(void* bodyBuf);                                                             // 0x141F8BFB0
u64 sub_141F91F30(void* treeField, void* rootNode);                                            // 0x141F91F30

void cfgds_142579300(const i32* errPtr, void* logBuf);                                         // 0x142578700
void smallstr_ctor_ptr_len_140200210(void* dstStr, const char* ptr, u64 len);                  // 0x140200210
u64 sub_1404F17D0(void* condVar, u64 timeoutNs);                                               // 0x1404F17D0
void sub_140200320(void* dstStr, const char* srcPtr, u64 srcLen);                              // 0x140200320
void sub_1404E0D10(void* mutex);                                                               // 0x1404E0D10
void sub_1404E0D40(void* mutex);                                                               // 0x1404E0D40
void sub_14037E130(void* srcVec, void* dstVec);                                                // 0x14037E130
void* cfg3fp_140383c00(void* counter, void* outBuf);                                           // 0x140383000
u8 sub_14037C490(void* innerState);                                                            // 0x14037C490
void cfgrt_14037d150(void* innerState, std::int64_t durationMs);                               // 0x14037C550
void cfg9_14037cf80(void* innerState, std::int64_t durationNs);                                // 0x14037C380
void sub_14037C3E0(void* innerState, u64 zero);                                                // 0x14037C3E0
void* sub_1403AA640(void* mem);                                                                // 0x1403AA640
}

static void ReleaseBnlCtrl16(BnlSharedCtrl16* ctrl) noexcept {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtbl->destroyObj(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtbl->deleteSelf(ctrl);
        }
    }
}

} // namespace

// 0x141F81AB0 (493B) - Step WebSocket connection handshake state machine
u64 WowWebSocketStepHandshake(void* wsObj, u8* outBusyFlag) {
    auto* ws = static_cast<WsImplObj16*>(wsObj);
    if (ws->state140 != 0) {
        return 0ULL;
    }

    WsHandshakeCtx16* ctx = ws->handshake;
    if (!ctx) {
        u32 hash = Fnv1aCstrBnl16(kWsImplPath16);
        void* mem = sub_14020A0E0(576ULL, 11u, kWsImplPath16, hash, 100);
        if (mem) {
            u8 tmpB[40]{};
            u8 tmpA[48]{};
            void* argB = cfgrt_140371970(tmpB, ws->cfgB38);
            void* argA = cfgrt_140371970(tmpA, ws->cfgA10);
            ctx = cfg18_141f83190(mem, argA, argB);
        }
        ws->handshake = ctx;
        u64 optPtr = (ws->extraPtr1D8 & 1ULL) ? (ws->extraPtr1D8 & ~1ULL) : reinterpret_cast<u64>(&ws->extraPtr1D8);
        if (optPtr != 0) {
            sub_141F88C30(ctx);
            ctx = ws->handshake;
        }
    }

    sub_141F87010(ctx, outBusyFlag);
    i32 st = ws->handshake->statusF8;
    if (st == 0) {
        sub_141F88D10(ws->handshake);
        return 0ULL;
    }
    if (st == 1) {
        sub_141F884E0(ws->handshake);
        *outBusyFlag = 0;
        return 0ULL;
    }
    if (st == 6) {
        sub_141F84A50(ws->handshake, ws->arg88, ws->argB0, ws->arg60, 0ULL);
        *outBusyFlag = 0;
        return 0ULL;
    }
    if (st == 7) {
        sub_141F80D40(ws);
        *outBusyFlag = 0;
        return 0ULL;
    }
    if (st == 8) {
        ws->state140 = 4;
        return 2ULL;
    }
    return 0ULL;
}

// 0x142585F40 (397B) - Shut down and destroy global CSSL TLS network filter singleton
u8 BnlTlsCssFilterCleanup(void) {
    BnlLogBuf16 log{};
    log.field00 = 0;
    log.fmt = "CSSL cleanup";
    log.textPtr = log.inlineBuf;
    log.capacity = 512;
    log.length = 0;
    log.level = 2;
    log.category = "Network";
    sub_1403DF830(&log, kTlsFilterCsslPath16, 31ULL);
    sub_1403DFB00(&log);
    u8 result = static_cast<u8>(strbuf_flush(&log));

    if (!byte_14337FE10 || byte_14337FE09) {
        byte_14337FE10 = 0;
        return result;
    }

    auto acquireOnce = [&]() noexcept {
        while (byte_14337FE0A != 1) {
            byte_14337FE0A = 1;
        }
        if (byte_14337FE08) {
            result = byte_14337FE0A;
            byte_14337FE0A = 0;
        } else {
            qword_14337FE00 = nullptr;
            byte_14337FE08 = 1;
            byte_14337FE0A = 0;
            result = sub_1403E06A0(sub_1421319A0, &qword_14337FE00);
        }
    };

    acquireOnce();
    if (!byte_14337FE09) {
        acquireOnce();
        CsslSingletonObj16** slot = byte_14337FE09 ? nullptr : &qword_14337FE00;
        if (slot) {
            CsslSingletonObj16* inst = *slot;
            *slot = nullptr;
            if (inst) {
                result = inst->vtbl->scalarDtor(inst, 1ULL);
            }
        }
    }
    byte_14337FE10 = 0;
    return result;
}

// 0x140386FC0 (292B) - Begin Telemetry service shutdown sequence under lock
u64 TelemetryServiceBeginShutdown(void* svcObj, u32 reasonCode) {
    auto* svc = static_cast<TelemetryServiceObj16*>(svcObj);
    if (sub_140372970() != 0 && sub_140372970() <= 2) {
        sub_1404EA0C0("Telemetry", 2, kTelemetrySvcPath16, 385, "Service: BeginShutdown");
    }
    sub_1404E1320(svc->mutex28);
    if (!sub_14037BF60(svc->stateMgr)) {
        Db2SharedPtrPair evPair{};
        Db2SharedPtrPair* created = sub_14039EDE0(&evPair, reasonCode, 0ULL);
        u8 postRes[40]{};
        svc->vtbl->postEvent(svc, postRes, created->obj);
        ReleaseBnlCtrl16(static_cast<BnlSharedCtrl16*>(evPair.ctrl));

        svc->transport->vtbl->stop(svc->transport);
        svc->processor->vtbl->flush(svc->processor);
        svc->processor->vtbl->stop(svc->processor);
        sub_14037BFA0(svc->stateMgr, 1);
    }
    return sub_1404E1360(svc->mutex28);
}

// 0x141F90E30 (286B) - Log loaded checkout page result, dispatch body, and tear down result
u64 BnlCheckoutWindowOnPageLoaded(void* winObj, const char** pageUrlPtr, void* pageResult) {
    auto* win = static_cast<CheckoutWindowObj16*>(winObj);
    auto* res = static_cast<CheckoutPageResult16*>(pageResult);
    if (win->windowState == 1) {
        BnlLogBuf16 log{};
        log.field00 = 0;
        log.fmt = "Loaded page: %s result=%d httpCode=%d";
        log.textPtr = log.inlineBuf;
        log.capacity = 512;
        log.length = 0;
        log.level = 2;
        log.category = "BNL_Scene_Checkout";
        sub_1403DF830(&log, kCheckoutWinPath16, 549ULL);
        void* step1 = sub_1403DDDA0(&log, *pageUrlPtr);
        void* step2 = sub_1403DDBC0(step1, res->resultCode);
        sub_1403DDBC0(step2, res->httpCode);
        sub_1403DFB00(&log);
        strbuf_flush(&log);

        void* body = res->bodyLen ? res->bodyData : nullptr;
        sub_141F919E0(win, pageUrlPtr, body);
    }

    res->vtbl0 = off_1428C1C70;
    res->vtbl1 = vftable_data_CheckoutWindow_1C68;
    sub_141F8BFB0(&res->bodyData);
    return sub_141F91F30(&res->headerTreeRoot, res->headerTreeRoot);
}

// 0x14256F8A0 (263B) - Toggle Winsock FIONBIO blocking mode and log WSA error on failure
u64 BnlStdSocketSetBlockingFlag(void* netObj, u64 sockHandle, u8 blocking) {
    (void)netObj;
    u_long nonBlocking = static_cast<u_long>(blocking ^ 1u);
    if (ioctlsocket(static_cast<SOCKET>(sockHandle), FIONBIO, &nonBlocking) != SOCKET_ERROR) {
        return 0ULL;
    }

    i32 err = WSAGetLastError();
    BnlLogBuf16 log{};
    log.field00 = 0;
    log.fmt = "error setting socket blocking flag: %s";
    log.textPtr = log.inlineBuf;
    log.capacity = 512;
    log.length = 0;
    log.level = 4;
    log.category = "Network";
    sub_1403DF830(&log, kStdSockNetPath16, 871ULL);
    cfgds_142579300(&err, &log);
    sub_1403DFB00(&log);
    strbuf_flush(&log);

    if (err == WSAEBADF || err == WSAEINVAL) {
        return 6ULL;
    }
    return 2ULL;
}

// 0x142263C60 (205B) - Allocate blz::shared_ptr holding named tag string and id
Db2SharedPtrPair* BnlAllocNamedTagShared(Db2SharedPtrPair* outPair, const void* srcTag) {
    const auto* src = static_cast<const BnlNamedTagSrc44_16*>(srcTag);
    u32 hash = Fnv1aCstrBnl16(kBlzSharedPtrPath16);
    auto* block = static_cast<BnlNamedTagShared64_16*>(
        sub_14020A0E0(sizeof(BnlNamedTagShared64_16), 11u, kBlzSharedPtrPath16, hash, 920));
    if (block) {
        block->strongRefs = 1;
        block->weakRefs = 1;
        block->vtbl = off_142923A70;
        smallstr_ctor_ptr_len_140200210(block->smallStr, src->strPtr, src->strLen);
        block->tagId = src->tagId;
        outPair->ctrl = block;
        outPair->obj = block->smallStr;
    } else {
        outPair->ctrl = nullptr;
        outPair->obj = nullptr;
    }
    return outPair;
}

// 0x14257BB60 (197B) - Wake and wait for ThroughputSocketPollSet loop to exit waiting state
u64 BnlThroughputPollSetNotifyWait(void* pollSetObj, const u64* timeoutNsPtr) {
    auto* ps = static_cast<BnlThroughputPollSet16*>(pollSetObj);
    BnlLogBuf16 log{};
    log.field00 = 0;
    log.fmt = "ThroughputSocketPollSet::NotifyWait()";
    log.textPtr = log.inlineBuf;
    log.capacity = 512;
    log.length = 0;
    log.level = 0;
    log.category = "Network";
    sub_1403DF830(&log, kThroughputSockPath16, 316ULL);
    sub_1403DFB00(&log);
    u64 result = strbuf_flush(&log);
    while (ps->isWaiting) {
        ps->backend->vtbl->wake(ps->backend);
        result = sub_1404F17D0(&ps->condVar60, *timeoutNsPtr);
    }
    return result;
}

// 0x14039D9B0 (189B) - Assign optional string field on MetricSet protobuf message
void TelemetryMetricSetCopyStringField(void* msgObj, const void* srcSmallStr) {
    auto* msg = static_cast<TelemetryMetricMsg16*>(msgObj);
    const auto* src = static_cast<const BlzSmallStr40_16*>(srcSmallStr);
    msg->hasBits |= 2u;
    BlzSmallStr40_16* dst = msg->strField;
    if (dst == static_cast<BlzSmallStr40_16*>(qword_142CB0408)) {
        u32 hash = Fnv1aCstrBnl16(kMetricSetHPath16);
        dst = static_cast<BlzSmallStr40_16*>(
            sub_14020A0E0(sizeof(BlzSmallStr40_16), 11u, kMetricSetHPath16, hash, 734));
        if (dst) {
            dst->size = 0;
            dst->capFlags = 0x800000000000000FULL;
            dst->data = dst->inlineBuf;
            dst->inlineBuf[0] = '\0';
        }
        msg->strField = dst;
    }
    if (dst != src) {
        sub_140200320(dst, src->data, src->size);
    }
}

// 0x14036DB40 (183B) - Allocate blz::shared_ptr intrusive list state with trailing context pointer
void** TelemetryAllocListStateShared(void** outTriple, void* extraCtx) {
    u32 hash = Fnv1aCstrBnl16(kBlzSharedPtrPath16);
    auto* block = static_cast<TelemetryListState56_16*>(
        sub_14020A0E0(sizeof(TelemetryListState56_16), 11u, kBlzSharedPtrPath16, hash, 920));
    if (block) {
        block->strongRefs = 1;
        block->weakRefs = 1;
        block->vtbl = off_1426A4A98;
        block->head = nullptr;
        block->next = &block->head;
        block->prev = &block->head;
        block->flag28 = 0;
        block->count30 = 0;
        outTriple[0] = &block->head;
        outTriple[1] = block;
    } else {
        outTriple[0] = nullptr;
        outTriple[1] = nullptr;
    }
    outTriple[2] = extraCtx;
    return outTriple;
}

// 0x142266380 (173B) - Allocate 152-byte blz::shared_ptr context block
Db2SharedPtrPair* BnlAllocContext152Shared(Db2SharedPtrPair* outPair) {
    u32 hash = Fnv1aCstrBnl16(kBlzSharedPtrPath16);
    auto* block = static_cast<BnlContextShared152_16*>(
        sub_14020A0E0(sizeof(BnlContextShared152_16), 11u, kBlzSharedPtrPath16, hash, 920));
    if (block) {
        block->strongRefs = 1;
        block->weakRefs = 1;
        block->vtbl = off_142923A50;
        block->flag70 = 0;
        block->field78 = 0;
        block->field80 = 0;
        block->field88 = 0;
        block->field90 = 0;
        outPair->obj = block->body10;
        outPair->ctrl = block;
    } else {
        outPair->obj = nullptr;
        outPair->ctrl = nullptr;
    }
    return outPair;
}

// 0x1403B85F0 (171B) - Allocate and default-initialize 120-byte MetricSet protobuf message
void* TelemetryMetricSetAllocEmpty(void) {
    u32 hash = Fnv1aCstrBnl16(kMetricSetCcPath16);
    auto* msg = static_cast<TelemetryMetricSet120_16*>(
        sub_14020A0E0(sizeof(TelemetryMetricSet120_16), 11u, kMetricSetCcPath16, hash, 745));
    if (!msg) {
        return nullptr;
    }
    msg->vtbl = vftable_data_metric_set_pb_A300;
    msg->strLen = 0;
    msg->strCap = 0x800000000000000FULL;
    msg->strData = msg->strInline;
    msg->strInline[0] = '\0';
    msg->field38 = 0;
    msg->field40 = 0;
    msg->field48 = 0;
    msg->field58 = 0;
    msg->field60 = 0;
    msg->field68 = 0;
    msg->field30 = 0;
    msg->field50 = 0;
    msg->field70 = 0;
    return msg;
}

// 0x14037DDF0 (158B) - Swap pending telemetry responses out under mutex lock
void* TelemetryResponseProcessorTakePending(void* procObj, void* outVec24) {
    auto* proc = static_cast<TelemetryRespProc16*>(procObj);
    auto* out = static_cast<TelemetryVec24_16*>(outVec24);
    sub_1404E0D10(proc->mutex08);
    out->data = 0;
    out->count = 0;
    out->cap = 0;
    if (proc->pendingCount != 0) {
        if (sub_140372970() != 0 && sub_140372970() <= 1) {
            sub_1404EA0C0("Telemetry", 1, kRespProcPath16, 55,
                          "TakePendingResponses: m_pendingResponses.Size() = %zu");
        }
        sub_14037E130(&proc->pendingData, out);
    }
    sub_1404E0D40(proc->mutex08);
    return out;
}

// 0x1403880C0 (147B) - Read telemetry service profiling snapshot by counter key
u8 TelemetryServiceGetProfilingData(void* svcObj, i32 keyId, void* outPair16) {
    auto* svc = static_cast<TelemetryServiceObj16*>(svcObj);
    void* counter = nullptr;
    if (keyId == 0) {
        counter = svc->profCounter0;
    } else if (keyId == 1) {
        counter = svc->profCounter1;
    } else {
        if (sub_140372970() != 0 && sub_140372970() <= 3) {
            sub_1404EA0C0("Telemetry", 3, kTelemetrySvcPath16, 521,
                          "GetProfilingData - unknown key: %d");
        }
        return 0;
    }
    u8 tmp[24]{};
    void* res = cfg3fp_140383c00(counter, tmp);
    std::memcpy(outPair16, res, 16);
    return 1;
}

// 0x14037BFC0 (144B) - Enter failed telemetry service state and log duration
u64 TelemetryServiceStateStartFailed(void* mgrObj, std::int64_t durationMs) {
    auto* mgr = static_cast<TelemetryStateMgr16*>(mgrObj);
    u64 active = sub_14037C490(mgr->innerState);
    if (!static_cast<u8>(active)) {
        cfgrt_14037d150(mgr->innerState, durationMs);
        i32 lvl = sub_140372970();
        if (lvl != 0 && sub_140372970() <= 1) {
            return sub_1404EA0C0("Telemetry", 1, kSvcStateMgrPath16, 69,
                                 "ServiceStateManager::StartFailedState : %lld ms");
        }
        return static_cast<u64>(static_cast<u32>(lvl));
    }
    return active;
}

// 0x14257BAD0 (141B) - Signal ThroughputSocketPollSet wake flag and notify backend
u64 BnlThroughputPollSetNotify(void* pollSetObj) {
    auto* ps = static_cast<BnlThroughputPollSet16*>(pollSetObj);
    BnlLogBuf16 log{};
    log.field00 = 0;
    log.fmt = "ThroughputSocketPollSet::Notify()";
    log.textPtr = log.inlineBuf;
    log.capacity = 512;
    log.length = 0;
    log.level = 0;
    log.category = "Network";
    sub_1403DF830(&log, kThroughputSockPath16, 309ULL);
    sub_1403DFB00(&log);
    strbuf_flush(&log);
    ps->notifyPending = 1;
    return ps->backend->vtbl->wake(ps->backend);
}

// 0x14037BE80 (132B) - Exit failed telemetry service state and log elapsed time
u64 TelemetryServiceStateEndFailed(void* mgrObj, std::int64_t durationNs) {
    auto* mgr = static_cast<TelemetryStateMgr16*>(mgrObj);
    u64 active = sub_14037C490(mgr->innerState);
    if (static_cast<u8>(active)) {
        cfg9_14037cf80(mgr->innerState, durationNs);
        i32 lvl = sub_140372970();
        if (lvl != 0 && sub_140372970() <= 1) {
            sub_14037C3E0(mgr->innerState, 0ULL);
            return sub_1404EA0C0("Telemetry", 1, kSvcStateMgrPath16, 79,
                                 "end_failed_state : %lld ns");
        }
        return static_cast<u64>(static_cast<u32>(lvl));
    }
    return active;
}

// 0x14037B300 (131B) - Lazily allocate mutable Context sub-message on Telemetry Envelope
void* TelemetryEnvelopeMutableContext(void* envObj) {
    auto* env = static_cast<TelemetryEnvelope16*>(envObj);
    env->hasBits |= 1u;
    void* ctx = env->contextMsg;
    if (!ctx) {
        u32 hash = Fnv1aCstrBnl16(kTelEnvelopeHPath16);
        void* mem = sub_14020A0E0(168ULL, 11u, kTelEnvelopeHPath16, hash, 372);
        if (mem) {
            ctx = sub_1403AA640(mem);
            env->contextMsg = ctx;
        } else {
            env->contextMsg = nullptr;
        }
    }
    return ctx;
}

// 0x14254A430 (112B) - Allocate 8-byte aligned block for ActionFreeList
void* BnlActionFreeListAllocAligned(void* listObj, std::int64_t byteSize) {
    (void)listObj;
    u32 hash = Fnv1aCstrBnl16(kActionFreeListPath16);
    u64 qwords = static_cast<u64>(byteSize + 7) >> 3;
    u64 allocBytes = (qwords <= (static_cast<u64>(-1) / 8ULL)) ? (qwords * 8ULL) : static_cast<u64>(-1);
    return sub_14020A0E0(allocBytes, 9u, kActionFreeListPath16, hash, 112);
}

} // namespace wow
