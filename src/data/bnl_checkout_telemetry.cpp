// Tier 1 [data] High-Yield Wave 5: BNL CheckoutWindow/Client, Telemetry shared_ptr factories & enqueuer, OS Process, and CASManifest atomic swap
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr const char* kCheckoutWindowCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\CheckoutWindow.cpp";
constexpr const char* kCheckoutClientCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\CheckoutClientImpl.cpp";
constexpr const char* kBlzSharedPtrH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr const char* kTelemetryEnvPbH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_envelope.pb.h";
constexpr const char* kTelemetryEnqueuerCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\message_enqueuer.cpp";
constexpr const char* kFlowRuleParserCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_rule_parser.cpp";
constexpr const char* kCasManifestCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Base\\CASManifest.cpp";

struct BlzStr40W5 {
    char* data;              // +0x00
    u64 len;                 // +0x08
    std::int64_t capFlags;   // +0x10 (bit 63 = inline)
    char inlineBuf[16];      // +0x18..+0x27
};
static_assert(sizeof(BlzStr40W5) == 40, "BlzStr40W5 size");

struct BlzLogRec5 {
    void* parent;            // +0x00
    const char* fmt;         // +0x08
    char* writePtr;          // +0x10
    u64 cap;                 // +0x18
    u64 len;                 // +0x20
    i32 level;               // +0x28
    u32 pad2C;               // +0x2C
    const char* category;    // +0x30
    char inlineBuf[520];     // +0x38
};

struct BlzSharedCtrlVt5 {
    u64 slot0;
    u64 slot1;
    void (*DestroyObj)(void* self);
    void (*DeleteCtrl)(void* self);
};

struct BlzSharedCtrl5 {
    const BlzSharedCtrlVt5* vtable; // +0x00
    volatile long strongRefs;       // +0x08
    volatile long weakRefs;         // +0x0C
};

struct BlzDeletableVt5 {
    void (*Destroy)(void* self, u64 flags);
};

struct CheckoutRect16 {
    i32 x;
    i32 y;
    i32 width;
    i32 height;
};
static_assert(sizeof(CheckoutRect16) == 16, "CheckoutRect16 size");

struct CheckoutWindowParams {
    i32 width;               // +0x00
    i32 height;              // +0x04
    BlzStr40W5 urlBase;      // +0x08..+0x2F (qword 1..5)
    void* overlayHost;       // +0x30 (qword 6)
    void* listener;          // +0x38 (qword 7)
    u8 hideNavFlag;          // +0x40 (64)
    u8 pad41[7];             // +0x41..+0x47
    u8 themeBlock[376];      // +0x48..+0x1BF (dword 18..)
    BlzStr40W5 strA;         // +0x1C0..+0x1E7 (qword 56..)
    BlzStr40W5 strB;         // +0x1E8..+0x20F (qword 61..)
    BlzStr40W5 strC;         // +0x210..+0x237 (qword 66..)
    BlzStr40W5 strD;         // +0x238..+0x25F (qword 71..)
    BlzStr40W5 userAgentExt; // +0x260..+0x287 (qword 76..)
    u32 navTimeout;          // +0x288 (dword 162)
    u32 contentTimeout;      // +0x28C (dword 163)
    u64 extraA;              // +0x290 (qword 82)
    u64 extraB;              // +0x298 (qword 83)
    BlzStr40W5 localeStr;    // +0x2A0..+0x2C7 (qword 84..)
    u8 browserCfgTail[280];  // +0x2C8..+0x3DF (dword 178..)
};
static_assert(offsetof(CheckoutWindowParams, listener) == 56, "CheckoutWindowParams::listener");
static_assert(offsetof(CheckoutWindowParams, hideNavFlag) == 64, "CheckoutWindowParams::hideNavFlag");
static_assert(offsetof(CheckoutWindowParams, strA) == 448, "CheckoutWindowParams::strA");
static_assert(offsetof(CheckoutWindowParams, userAgentExt) == 608, "CheckoutWindowParams::userAgentExt");
static_assert(offsetof(CheckoutWindowParams, localeStr) == 672, "CheckoutWindowParams::localeStr");

struct CheckoutWindowObj {
    u8 pad00[56];            // +0x00..+0x37
    i32 totalWidth;          // +0x38 (56)
    i32 totalHeight;         // +0x3C (60)
    CheckoutRect16 navRect;  // +0x40..+0x4F (64..79)
    CheckoutRect16 bodyRect; // +0x50..+0x5F (80..95)
    void* pixelBuf;          // +0x60 (96)
    u64 pixelBufBytes;       // +0x68 (104)
    u64 pixelBufCap;         // +0x70 (112)
    i32 navBarHeight;        // +0x78 (120)
    u32 pad7C;               // +0x7C
    u8 activeTheme[376];     // +0x80..+0x1F7 (128..503)
    void* activeListener;    // +0x1F8 (504)
    u8 pad200[104];          // +0x200..+0x267
    u8 activeHideNav;        // +0x268 (616)
    u8 pad269[7];            // +0x269..+0x26F
    void* overlayBridge;     // +0x270 (624)
    u64 pad278;              // +0x278
    void* navBrowser;        // +0x280 (640)
    void* contentBrowser;    // +0x288 (648)
    u8 pad290[48];           // +0x290..+0x2BF
    i32 reqWidth;            // +0x2C0 (704)
    i32 reqHeight;           // +0x2C4 (708)
    BlzStr40W5 urlBase;      // +0x2C8..+0x2EF (712..751)
    void* overlayHost;       // +0x2F0 (752)
    void* listener;          // +0x2F8 (760)
    u8 hideNavFlag;          // +0x300 (768)
    u8 pad301[7];            // +0x301..+0x307
    u8 savedTheme[376];      // +0x308..+0x47F (776..1151)
    BlzStr40W5 strA;         // +0x480..+0x4A7 (1152)
    BlzStr40W5 strB;         // +0x4A8..+0x4CF (1192)
    BlzStr40W5 strC;         // +0x4D0..+0x4F7 (1232)
    BlzStr40W5 strD;         // +0x4F8..+0x51F (1272)
    BlzStr40W5 userAgentExt; // +0x520..+0x547 (1312)
    u32 navTimeout;          // +0x548 (1352)
    u32 contentTimeout;      // +0x54C (1356)
    u64 extraA;              // +0x550 (1360)
    u64 extraB;              // +0x558 (1368)
    BlzStr40W5 localeStr;    // +0x560..+0x587 (1376)
    u8 savedTail[280];       // +0x588..+0x69F (1416)
    u8 initializedFlag;      // +0x6A0 (1696)
};
static_assert(offsetof(CheckoutWindowObj, navRect) == 64, "CheckoutWindowObj::navRect");
static_assert(offsetof(CheckoutWindowObj, navBrowser) == 640, "CheckoutWindowObj::navBrowser");
static_assert(offsetof(CheckoutWindowObj, reqWidth) == 704, "CheckoutWindowObj::reqWidth");
static_assert(offsetof(CheckoutWindowObj, userAgentExt) == 1312, "CheckoutWindowObj::userAgentExt");
static_assert(offsetof(CheckoutWindowObj, initializedFlag) == 1696, "CheckoutWindowObj::initializedFlag");

struct CheckoutOverlayBridgeObj {
    const void* vtable;      // +0x00
    void* overlayHost;       // +0x08
    CheckoutRect16 rect;     // +0x10..+0x1F
};
static_assert(sizeof(CheckoutOverlayBridgeObj) == 32, "CheckoutOverlayBridgeObj size");

struct CheckoutBrowserCreateParams {
    i32 width;               // +0x00
    i32 height;              // +0x04
    BlzStr40W5 urlBase;      // +0x08..+0x2F
    BlzStr40W5 localeStr;    // +0x30..+0x57
    u8 handlerBlock[1248];   // +0x58..+0x537
    BlzStr40W5 userAgent;    // +0x538..+0x55F
    u8 flagA;                // +0x560
    u8 flagB;                // +0x561
    u8 pad562[6];            // +0x562..+0x567
    BlzStr40W5 initialUrl;   // +0x568..+0x58F
    u8 tailPad[136];         // +0x590..+0x617
    u32 timeoutMs;           // +0x618
    u8 colorBytes[16];       // +0x61C..+0x62B
    u32 pad62C;              // +0x62C
    u8 isContentFlag;        // +0x630
    u8 pad631[7];
};

struct CheckoutClientObj {
    u8 pad00[8];             // +0x00..+0x07
    u8 handlerSub[72];       // +0x08..+0x4F
    void* listenerPtr;       // +0x50 (80)
    void* browserWindow;     // +0x58 (88)
};
static_assert(offsetof(CheckoutClientObj, listenerPtr) == 80, "CheckoutClientObj::listenerPtr");
static_assert(offsetof(CheckoutClientObj, browserWindow) == 88, "CheckoutClientObj::browserWindow");

struct CheckoutClientCfgCopy {
    u8 pad00[8];             // +0x00..+0x07
    BlzStr40W5 str0;         // +0x08..+0x2F
    u8 pad30[8];             // +0x30..+0x37
    void* clientHandler;     // +0x38 (56)
    u8 pad40[8];             // +0x40..+0x47
    u8 themeSub[376];        // +0x48..+0x1BF
    BlzStr40W5 strings[6];   // +0x1C0..+0x2AF (6 * 40 = 240)
    u8 pad2B0[24];           // +0x2B0..+0x2C7
    u8 tailObj[280];         // +0x2C8..+0x3DF
};

struct TelemetryServiceConfig {
    u8 enableCache;          // +0x00
    u8 pad01[251];           // +0x01..+0xFB
    u8 enableTransport;      // +0xFC (252)
    u8 padFD[3];             // +0xFD..+0xFF
    u8 httpCfgSub[32];       // +0x100..+0x11F (256)
    u8 useDirectMode;        // +0x120 (288)
    u8 pad121[7];            // +0x121..+0x127
    u8 directCfgSub[40];     // +0x128..+0x14F (296)
    u8 enableRetryQueue;     // +0x150 (336)
    u8 pad151[175];          // +0x151..+0x1FF
    u8 retryCfgSub[64];      // +0x200..+0x23F (512)
};
static_assert(offsetof(TelemetryServiceConfig, enableTransport) == 252, "TelemetryServiceConfig::enableTransport");
static_assert(offsetof(TelemetryServiceConfig, useDirectMode) == 288, "TelemetryServiceConfig::useDirectMode");
static_assert(offsetof(TelemetryServiceConfig, enableRetryQueue) == 336, "TelemetryServiceConfig::enableRetryQueue");
static_assert(offsetof(TelemetryServiceConfig, retryCfgSub) == 512, "TelemetryServiceConfig::retryCfgSub");

struct TelemetryServiceHost {
    u8 pad00[40];            // +0x00..+0x27
    TelemetryServiceConfig* cfg; // +0x28 (40)
    u8 pad30[48];            // +0x30..+0x5F
    u8 metricsSub[48];       // +0x60..+0x8F (96)
    u8 clockSub[48];         // +0x90..+0xBF (144)
};
static_assert(offsetof(TelemetryServiceHost, cfg) == 40, "TelemetryServiceHost::cfg");

struct TelemetryEndpointSub {
    u8 pad00[56];
    void* endpointVal;       // +0x38 (56)
};

struct TelemetryContextObj {
    u8 pad00[56];
    TelemetryEndpointSub* retryHost;   // +0x38 (56)
    u8 pad40[16];
    TelemetryEndpointSub* ingestHost;  // +0x50 (80)
};

struct TelemetryEnvelopePb {
    u8 pad00[48];
    u32 hasBits;             // +0x30 (48)
    u32 pad34;               // +0x34
    u64 pad38;               // +0x38
    BlzStr40W5* pkgName;     // +0x40 (64)
    BlzStr40W5* msgName;     // +0x48 (72)
    u8 pad50[80];            // +0x50..+0x9F
    u32 seqField;            // +0xA0 (160)
};
static_assert(offsetof(TelemetryEnvelopePb, pkgName) == 64, "TelemetryEnvelopePb::pkgName");
static_assert(offsetof(TelemetryEnvelopePb, msgName) == 72, "TelemetryEnvelopePb::msgName");
static_assert(offsetof(TelemetryEnvelopePb, seqField) == 160, "TelemetryEnvelopePb::seqField");

struct TelemetryEnqueuerHost {
    u8 pad00[24];
    void* gateObj;           // +0x18 (24)
    void* rejectTracker;     // +0x20 (32)
};

struct CasManifestTableObj {
    u8 pad00[16];            // +0x00..+0x0F
    u64 bucketCount;         // +0x10 (16)
    u8* bucketEntries;       // +0x18 (24)
    u64 pad20;               // +0x20 (32)
    u64 hasTombstones;       // +0x28 (40)
    u64 pad30[2];            // +0x30..+0x3F
    void* ptrArray;          // +0x40 (64)
    u64 pad48[3];            // +0x48..+0x5F
    u8 rootKey16[16];        // +0x60..+0x6F (96)
};
static_assert(sizeof(CasManifestTableObj) == 112, "CasManifestTableObj size");
static_assert(offsetof(CasManifestTableObj, ptrArray) == 64, "CasManifestTableObj::ptrArray");
static_assert(offsetof(CasManifestTableObj, rootKey16) == 96, "CasManifestTableObj::rootKey16");

inline u32 Fnv1a32W5(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

inline void InitBlzLog5(BlzLogRec5* log, const char* fmt, i32 level, const char* category) {
    log->parent = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->cap = 512;
    log->len = 0;
    log->level = level;
    log->category = category;
}

inline void InitBlzStrEmpty5(BlzStr40W5* s) {
    s->data = s->inlineBuf;
    s->len = 0;
    s->capFlags = static_cast<std::int64_t>(0x800000000000000Full);
    s->inlineBuf[0] = '\0';
}

inline void ReleaseStrongCtrl5(BlzSharedCtrl5* ctrl) {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtable->DestroyObj(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtable->DeleteCtrl(ctrl);
        }
    }
}

inline void ReleaseWeakCtrl5(BlzSharedCtrl5* ctrl) {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
        ctrl->vtable->DeleteCtrl(ctrl);
    }
}

inline bool TryLockStrongCtrl5(BlzSharedCtrl5* ctrl) {
    long cur = ctrl->strongRefs;
    while (cur != 0) {
        const long prev = _InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return true;
        }
        cur = prev;
    }
    return false;
}

extern "C" {
extern const char g_blzFreeTagD5[]; // 0x142BE49A0
extern const char g_blzFreeTagPebd5[]; // 0x142C216B0
extern const char g_blzFreeTagStrVec5[]; // 0x142BE4A80
extern const void* g_checkoutOverlayVt; // 0x1428C1DB0
extern const u8 g_checkoutDefaultColor[16]; // 0x142BDD630
extern const TelemetryContextObj* g_telemetryDefaultCtx; // 0x142CB01F8
extern const BlzSharedCtrlVt5* g_telemetryDirectCtrlVt; // 0x1426A5BD0
extern const BlzSharedCtrlVt5* g_telemetryHttpCtrlVt; // 0x1426A4E48
extern const BlzSharedCtrlVt5* g_telemetryRetryCtrlVt; // 0x1426A4F28
extern const BlzSharedCtrlVt5* g_telemetrySinkCtrlVt; // 0x1426A4F68
extern const BlzSharedCtrlVt5* g_telemetryEnvCtrlVt; // 0x1426A5BB0
extern const BlzSharedCtrlVt5* g_telemetryFlowCtrlVt; // 0x1426A96F0
extern const BlzSharedCtrlVt5* g_processCtrlVt; // 0x142923E10
extern const BlzStr40W5* g_pbEmptyStringSingleton; // 0x142CB0408
extern const u8 g_telemetryRejectGuid[16]; // 0x142CAEE00
extern u16 g_casManifestLock; // 0x142CBE3C8
extern void* g_casManifestIterTable; // 0x142CBE3B0
extern u8* g_casManifestIterBegin; // 0x142CBE3B8
extern u8* g_casManifestIterEnd; // 0x142CBE3C0
extern const char g_casTagEntryPtr[]; // 0x142BEC820
extern const char g_casTagEntryVal[]; // 0x142BEC6E8

void* BlzAlloc5(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void* BlzAllocTagged5(u64 size, u32 align, const char* file, u32 hash, u32 line, u32 flags); // 0x14020B0A0
void BlzFreeSized5(void* ptr, u64 size); // 0x14020A260
void BlzFreeTagged5(void* ptr, const char* tag, u64 line); // 0x14020B190

void BlzLogBegin5(BlzLogRec5* log, const char* file, u64 line); // 0x1403DF830
BlzLogRec5* BlzLogI32_5(BlzLogRec5* log, i32 val); // 0x1403DDBC0
void BlzLogEnd5(BlzLogRec5* log); // 0x1403DFB00
void BlzLogFlush5(BlzLogRec5* log); // 0x1403DDFD0

void BlzStrAssign5(BlzStr40W5* dst, const char* src, u64 len); // 0x140200320
void BlzStrCtorPtrLen5(BlzStr40W5* dst, const char* src, u64 len); // 0x140200210
BlzStr40W5* BlzStrAppend5(BlzStr40W5* dst, const char* src, u64 len); // 0x140200290
void BlzStrMoveAssign5(BlzStr40W5* dst, BlzStr40W5* src); // 0x140213090
void BlzStrReserve5(BlzStr40W5* dst, u64 len); // 0x1401FEB10
void BlzMemMove5(void* dst, const void* src, u64 len); // 0x1404FF230
void BlzMemSet5(void* dst, i32 val, u64 len); // 0x1404FFA10
void BlzVecResize5(void* vec, u64 bytes); // 0x1403EF2E0

void CheckoutCopyTheme(void* dst, const void* src); // 0x141F8AB50
void CheckoutCopyTail(void* dst, const void* src); // 0x141F8D420
void CheckoutHandlerBlockCtor(void* blk); // 0x141F8B900
void CheckoutHandlerBlockAssign(void* dst, const void* src); // 0x141F8CB00
void CheckoutHandlerBlockDtor(void* blk); // 0x141F8C090
void CheckoutTailInit(void* tail); // 0x141F8BA60
void CheckoutTailDtor(void* tail); // 0x141F89F10
void* CheckoutBuildHandler(CheckoutWindowObj* win, void* outTmp, u64 isContent); // 0x141F8E1F0
BlzStr40W5* CheckoutFormatContentUrl(CheckoutWindowObj* win, BlzStr40W5* outStr, const void* srcStr); // 0x141F8D810
void** CheckoutCreateWebView(void** outBrowser, CheckoutBrowserCreateParams* params); // 0x141F994E0
void CheckoutClientCfgCopyCtor(CheckoutClientCfgCopy* dst, const void* src); // 0x141F89BB0
void** CheckoutClientCreateWindow(void** outWin, const CheckoutClientCfgCopy* cfg); // 0x141F8E150
void CheckoutThemeDtor(void* themeSub); // 0x1416A1AB0

void TelemetryBuildMetadata(void* outMeta, const void* cfgObj); // 0x14038D4A0
void TelemetryDirectTransportCtor(void* mem, void* directCfg, void* ingestHost, void* meta); // 0x1403921B0
void TelemetryHttpClientCtor(void* mem, void* httpCfg); // 0x1403909F0
void TelemetryRetryQueueCtor(void* mem, void* retryHost, void* metricsSub, void* retryCfg); // 0x140390C50
void TelemetrySinkCtor(void* mem, void* svcCfg, void* ctxObj, void* metricsSub, void* clockSub); // 0x140391730
BlzSharedCtrl5* TelemetryCompositeTransportCtor(void* mem, void* svcCfg, void* ingestHost,
                                                Db2SharedPtrPair* sinkPtr, Db2SharedPtrPair* retryPtr,
                                                Db2SharedPtrPair* httpPtr); // 0x140378720

void TelemetryEnvCtor(void* mem); // 0x1403B8F90
TelemetryEnvelopePb* TelemetryEnvMutableHeader(void* env); // 0x14037B300
void TelemetryHeaderMergeCtx(TelemetryEnvelopePb* hdr, void* ctxObj); // 0x1403AD7D0
void TelemetryHeaderMergeMeta(TelemetryEnvelopePb* hdr, void* optMeta); // 0x1403AE1D0
void TelemetryHeaderStampTime(TelemetryEnvelopePb* hdr, u64 unused); // 0x140374E70

void ProcessHandleCtor(void* procHandle); // 0x1404DFED0
void ProcessSplitArgs(void* outArgVec, const BlzStr40W5* argStr); // 0x14226BF80
void ProcessBuildArgv(void* outArgv, const char* exePath, const void* argVec); // 0x14226BD00
u32 ProcessSpawnOs(void* procHandle, const char* exePath, const void* argvPtr, i32 a4,
                   void* a5, void* a6, void* a7, i32 a8, void* a9); // 0x1404E0140
BlzStr40W5* ProcessFormatOsErr(BlzStr40W5* outStr, u32 errCode); // 0x14226B240
void ProcessWrapError(void* outErrPair, const BlzStr40W5* errStr); // 0x142263C60
void ProcessHandleMoveCtor(void* dst, void* src); // 0x1404DFEA0

void TelemetryExtractNames(BlzStr40W5* outNames2, void* msgObj, const BlzStr40W5* a3, const BlzStr40W5* a4); // 0x14037A9D0
u32 TelemetryGetLogLevel(); // 0x140372970
void TelemetryWriteLog(const char* cat, i32 level, const char* file, i32 line, const char* fmt); // 0x1404EA0C0
u8 TelemetryGateIsOpen(void* gateObj); // 0x14037BF10
void TelemetryEnqueueInner(void* enqueuerObj, TelemetryEnqueueResult* outRes, void* names, void* msgObj, u64 a5, u64 a6); // 0x14037A310
void TelemetryRecordRejected(void* rejectTracker, const BlzStr40W5* pkgName, const BlzStr40W5* msgName); // 0x14037C7E0

void TelemetryFlowRuleDefaultCtor(void* mem); // 0x1403A9FD0
void TelemetryFlowRuleTokenCtor(void* mem, u32 burstLimit); // 0x1403A9F70

CasManifestTableObj* CasManifestTableCtor(void* mem); // 0x1405BBF30
u8 CasManifestParseData(CasManifestTableObj* table, i32 argA, i32 argB, i32 argC,
                        const void* rootKey16, i32 zero, u64 buildFlags, u64 unused); // 0x1405BE340
void CasMutexLock5(void* mtx); // 0x1404E0D10
void CasMutexUnlock5(void* mtx); // 0x1404E0D40
}

} // namespace

// 0x141F8EFE0 (2776B)
u8 BnlCheckoutWindowInitialize(void* windowObj, const u32* initParamsRaw) {
    auto* win = static_cast<CheckoutWindowObj*>(windowObj);
    const auto* params = reinterpret_cast<const CheckoutWindowParams*>(initParamsRaw);
    BlzLogRec5 log{};

    if (params->width <= 0) {
        InitBlzLog5(&log, "invalid checkout window width '%d'", 4, "BNL_Checkout");
        BlzLogBegin5(&log, kCheckoutWindowCpp, 797);
        BlzLogI32_5(&log, params->width);
        BlzLogEnd5(&log);
        BlzLogFlush5(&log);
        return 0;
    }
    if (params->height <= 100) {
        InitBlzLog5(&log, "invalid checkout window height '%d'", 4, "BNL_Checkout");
        BlzLogBegin5(&log, kCheckoutWindowCpp, 804);
        BlzLogI32_5(&log, params->height);
        BlzLogEnd5(&log);
        BlzLogFlush5(&log);
        return 0;
    }
    if (!params->listener) {
        InitBlzLog5(&log, "missing checkout listener", 4, "BNL_Checkout");
        BlzLogBegin5(&log, kCheckoutWindowCpp, 811);
        BlzLogEnd5(&log);
        BlzLogFlush5(&log);
        return 0;
    }

    win->reqWidth = params->width;
    win->reqHeight = params->height;
    BlzStrAssign5(&win->urlBase, params->urlBase.data, params->urlBase.len);
    win->overlayHost = params->overlayHost;
    win->listener = params->listener;
    win->hideNavFlag = params->hideNavFlag;
    CheckoutCopyTheme(win->savedTheme, params->themeBlock);
    BlzStrAssign5(&win->strA, params->strA.data, params->strA.len);
    BlzStrAssign5(&win->strB, params->strB.data, params->strB.len);
    BlzStrAssign5(&win->strC, params->strC.data, params->strC.len);
    BlzStrAssign5(&win->strD, params->strD.data, params->strD.len);
    BlzStrAssign5(&win->userAgentExt, params->userAgentExt.data, params->userAgentExt.len);
    win->navTimeout = params->navTimeout;
    win->contentTimeout = params->contentTimeout;
    win->extraA = params->extraA;
    win->extraB = params->extraB;
    BlzStrAssign5(&win->localeStr, params->localeStr.data, params->localeStr.len);
    CheckoutCopyTail(win->savedTail, params->browserCfgTail);

    win->navBarHeight = 100;
    win->navRect = {0, 0, win->reqWidth, 100};
    win->bodyRect = {0, 100, win->reqWidth, win->reqHeight - 100};
    win->totalWidth = (win->navRect.width >= win->bodyRect.width) ? win->navRect.width : win->bodyRect.width;
    win->totalHeight = win->navRect.height + win->bodyRect.height;
    win->initializedFlag = 1;

    BlzVecResize5(&win->pixelBuf, 4ull * static_cast<u64>(win->totalWidth) * static_cast<u64>(win->totalHeight));
    BlzMemSet5(win->pixelBuf, 0, win->pixelBufBytes);
    CheckoutCopyTheme(win->activeTheme, win->savedTheme);
    win->activeHideNav = win->hideNavFlag;
    win->activeListener = win->listener;

    CheckoutBrowserCreateParams bp{};
    InitBlzStrEmpty5(&bp.urlBase);
    InitBlzStrEmpty5(&bp.localeStr);
    CheckoutHandlerBlockCtor(bp.handlerBlock);
    CheckoutTailInit(&bp.userAgent);

    BlzStrReserve5(&bp.urlBase, win->urlBase.len);
    if (win->urlBase.len != 0) {
        BlzMemMove5(bp.urlBase.data, win->urlBase.data, win->urlBase.len);
    }
    bp.urlBase.data[win->urlBase.len] = '\0';
    bp.urlBase.len = win->urlBase.len;

    u8 tmpHandler[1248];
    CheckoutHandlerBlockAssign(bp.handlerBlock, CheckoutBuildHandler(win, tmpHandler, 0));
    CheckoutHandlerBlockDtor(tmpHandler);

    CheckoutCopyTail(&bp.userAgent, params->browserCfgTail);
    bp.flagB = 1;
    BlzStrReserve5(&bp.localeStr, params->localeStr.len);
    if (params->localeStr.len != 0) {
        BlzMemMove5(bp.localeStr.data, params->localeStr.data, params->localeStr.len);
    }
    bp.localeStr.data[params->localeStr.len] = '\0';
    bp.localeStr.len = params->localeStr.len;

    bp.width = win->navRect.width;
    bp.height = win->navRect.height;
    if (!params->hideNavFlag) {
        bp.flagA = 1;
    }
    if (win->hideNavFlag) {
        win->navTimeout = 0;
        win->contentTimeout = 0;
        bp.timeoutMs = 0;
    } else {
        bp.timeoutMs = win->navTimeout;
    }

    BlzStr40W5 uaPrefix{};
    InitBlzStrEmpty5(&uaPrefix);
    BlzStrReserve5(&uaPrefix, 22);
    BlzMemMove5(uaPrefix.data, "SimpleCheckout/5.2.11/", 22);
    uaPrefix.data[22] = '\0';
    uaPrefix.len = 22;

    BlzStr40W5* combinedUa = BlzStrAppend5(&uaPrefix, win->userAgentExt.data, win->userAgentExt.len);
    BlzStrAssign5(&bp.userAgent, combinedUa->data, combinedUa->len);
    if (uaPrefix.capFlags >= 0) {
        BlzFreeTagged5(uaPrefix.data, g_blzFreeTagD5, 0xFFFFFFFAull);
    }

    std::memcpy(bp.colorBytes, g_checkoutDefaultColor, 16);
    BlzStrReserve5(&bp.initialUrl, 11);
    std::memcpy(bp.initialUrl.data, "about:blank", 12);
    bp.initialUrl.len = 11;
    bp.isContentFlag = 0;

    void* createdNav = nullptr;
    CheckoutCreateWebView(&createdNav, &bp);
    void* oldNav = win->navBrowser;
    win->navBrowser = createdNav;
    if (oldNav) {
        (*reinterpret_cast<const BlzDeletableVt5* const*>(oldNav))->Destroy(oldNav, 1);
    }

    u8 ok = 0;
    if (!win->navBrowser) {
        InitBlzLog5(&log, "failed to create navbar browser.", 4, "BNL_Checkout");
        BlzLogBegin5(&log, kCheckoutWindowCpp, 673);
        BlzLogEnd5(&log);
        BlzLogFlush5(&log);
    } else {
        bp.width = win->bodyRect.width;
        bp.height = win->bodyRect.height;
        if (params->overlayHost) {
            auto* bridge = static_cast<CheckoutOverlayBridgeObj*>(
                BlzAlloc5(sizeof(CheckoutOverlayBridgeObj), 11u, kCheckoutWindowCpp,
                          Fnv1a32W5(kCheckoutWindowCpp), 684u));
            if (bridge) {
                bridge->vtable = g_checkoutOverlayVt;
                bridge->overlayHost = params->overlayHost;
                bridge->rect = win->bodyRect;
            }
            win->overlayBridge = bridge;
        }

        bp.timeoutMs = win->contentTimeout;
        bp.isContentFlag = 1;

        BlzStr40W5 fmtUrl{};
        BlzStr40W5* formed = CheckoutFormatContentUrl(win, &fmtUrl, &params->strB);
        BlzStrMoveAssign5(&win->strB, formed);
        if (fmtUrl.capFlags >= 0) {
            BlzFreeTagged5(fmtUrl.data, g_blzFreeTagD5, 0xFFFFFFFAull);
        }

        CheckoutHandlerBlockAssign(bp.handlerBlock, CheckoutBuildHandler(win, tmpHandler, 1));
        CheckoutHandlerBlockDtor(tmpHandler);

        void* createdContent = nullptr;
        CheckoutCreateWebView(&createdContent, &bp);
        void* oldContent = win->contentBrowser;
        win->contentBrowser = createdContent;
        if (oldContent) {
            (*reinterpret_cast<const BlzDeletableVt5* const*>(oldContent))->Destroy(oldContent, 1);
        }

        if (win->contentBrowser) {
            ok = 1;
        } else {
            InitBlzLog5(&log, "failed to create content browser.", 4, "BNL_Checkout");
            BlzLogBegin5(&log, kCheckoutWindowCpp, 701);
            BlzLogEnd5(&log);
            BlzLogFlush5(&log);
        }
    }

    CheckoutTailDtor(&bp.userAgent);
    CheckoutHandlerBlockDtor(bp.handlerBlock);
    if (bp.localeStr.capFlags >= 0) {
        BlzFreeTagged5(bp.localeStr.data, g_blzFreeTagD5, 0xFFFFFFFAull);
    }
    if (bp.urlBase.capFlags >= 0) {
        BlzFreeTagged5(bp.urlBase.data, g_blzFreeTagD5, 0xFFFFFFFAull);
    }
    return ok;
}

// 0x140378FA0 (1583B)
TelemetryTransportPairOut* TelemetryCreateTransportPair(void* serviceHostObj, TelemetryTransportPairOut* outPair, void* cfgRaw) {
    auto* host = static_cast<TelemetryServiceHost*>(serviceHostObj);
    const auto* ctx = static_cast<const TelemetryContextObj*>(cfgRaw);

    const TelemetryEndpointSub* retrySub = ctx->retryHost ? ctx->retryHost : g_telemetryDefaultCtx->retryHost;
    void* retryHostVal = retrySub->endpointVal;
    const TelemetryEndpointSub* ingestSub = ctx->ingestHost ? ctx->ingestHost : g_telemetryDefaultCtx->ingestHost;
    void* ingestHostVal = ingestSub->endpointVal;

    u64 metaBuf[14]{};
    TelemetryBuildMetadata(metaBuf, cfgRaw);

    const u32 sharedHash = Fnv1a32W5(kBlzSharedPtrH);
    TelemetryServiceConfig* svcCfg = host->cfg;

    void* weakObj = nullptr;
    BlzSharedCtrl5* weakCtrl = nullptr;
    void* transObj = nullptr;
    BlzSharedCtrl5* transCtrl = nullptr;

    if (svcCfg->enableTransport) {
        if (svcCfg->useDirectMode) {
            auto* ctrl = static_cast<BlzSharedCtrl5*>(BlzAlloc5(176, 11u, kBlzSharedPtrH, sharedHash, 920u));
            if (ctrl) {
                ctrl->strongRefs = 1;
                ctrl->weakRefs = 1;
                ctrl->vtable = g_telemetryDirectCtrlVt;
                void* obj = ctrl + 1;
                TelemetryDirectTransportCtor(obj, svcCfg->directCfgSub, ingestHostVal, metaBuf);
                transCtrl = ctrl;
                transObj = TryLockStrongCtrl5(ctrl) ? obj : nullptr;
                weakObj = static_cast<u8*>(obj) + 8;
                weakCtrl = ctrl;
                _InterlockedExchangeAdd(&ctrl->weakRefs, 1);
                ReleaseStrongCtrl5(ctrl);
            } else {
                outPair->weakPrimaryObj = reinterpret_cast<void*>(24);
                outPair->weakPrimaryCtrl = nullptr;
                transObj = reinterpret_cast<void*>(16);
                transCtrl = nullptr;
                goto assign_trans;
            }
        } else {
            auto* httpCtrl = static_cast<BlzSharedCtrl5*>(BlzAlloc5(72, 11u, kBlzSharedPtrH, sharedHash, 920u));
            if (httpCtrl) {
                httpCtrl->strongRefs = 1;
                httpCtrl->weakRefs = 1;
                httpCtrl->vtable = g_telemetryHttpCtrlVt;
                TelemetryHttpClientCtor(httpCtrl + 1, svcCfg->httpCfgSub);
            }
            Db2SharedPtrPair httpPair{httpCtrl ? static_cast<void*>(httpCtrl + 1) : nullptr, httpCtrl};

            Db2SharedPtrPair retryPair{nullptr, nullptr};
            if (host->cfg->enableCache && host->cfg->enableRetryQueue) {
                auto* rCtrl = static_cast<BlzSharedCtrl5*>(BlzAlloc5(200, 11u, kBlzSharedPtrH, sharedHash, 920u));
                if (rCtrl) {
                    rCtrl->strongRefs = 1;
                    rCtrl->weakRefs = 1;
                    rCtrl->vtable = g_telemetryRetryCtrlVt;
                    TelemetryRetryQueueCtor(rCtrl + 1, retryHostVal, host->metricsSub, host->cfg->retryCfgSub);
                }
                retryPair = {rCtrl ? static_cast<void*>(rCtrl + 1) : nullptr, rCtrl};
            }

            auto* sinkCtrl = static_cast<BlzSharedCtrl5*>(BlzAlloc5(136, 11u, kBlzSharedPtrH, sharedHash, 920u));
            if (sinkCtrl) {
                sinkCtrl->strongRefs = 1;
                sinkCtrl->weakRefs = 1;
                sinkCtrl->vtable = g_telemetrySinkCtrlVt;
                TelemetrySinkCtor(sinkCtrl + 1, host->cfg, cfgRaw, host->metricsSub, host->clockSub);
            }
            Db2SharedPtrPair sinkPair{sinkCtrl ? static_cast<void*>(sinkCtrl + 1) : nullptr, sinkCtrl};

            void* compMem = BlzAlloc5(288, 11u, kBlzSharedPtrH, sharedHash, 920u);
            BlzSharedCtrl5* compCtrl = compMem
                ? TelemetryCompositeTransportCtor(compMem, host->cfg, ingestHostVal, &sinkPair, &retryPair, &httpPair)
                : nullptr;
            transCtrl = compCtrl;
            transObj = compCtrl ? static_cast<void*>(compCtrl + 1) : reinterpret_cast<void*>(16);

            ReleaseStrongCtrl5(sinkCtrl);
            ReleaseStrongCtrl5(static_cast<BlzSharedCtrl5*>(retryPair.ctrl));
            ReleaseStrongCtrl5(httpCtrl);
        }
    }

    outPair->weakPrimaryObj = weakObj;
    outPair->weakPrimaryCtrl = weakCtrl;
    if (weakCtrl) {
        _InterlockedExchangeAdd(&weakCtrl->weakRefs, 1);
    }

assign_trans:
    outPair->sharedTransportObj = transObj;
    outPair->sharedTransportCtrl = transCtrl;
    if (transCtrl && !TryLockStrongCtrl5(transCtrl)) {
        outPair->sharedTransportObj = nullptr;
    }

    if (static_cast<std::int64_t>(metaBuf[2]) >= 0) {
        BlzFreeTagged5(reinterpret_cast<void*>(metaBuf[0]), g_blzFreeTagD5, 0xFFFFFFFAull);
    }
    ReleaseWeakCtrl5(weakCtrl);
    ReleaseStrongCtrl5(transCtrl);
    return outPair;
}

// 0x14226B970 (889B)
BnlProcessExpectedOut* BnlOsCreateSharedProcess(BnlProcessExpectedOut* outRes, const char* exePath, const char* cmdArgs) {
    u16 procHandle[12]{};
    ProcessHandleCtor(procHandle);

    BlzStr40W5 argsStr{};
    BlzStrCtorPtrLen5(&argsStr, cmdArgs, std::strlen(cmdArgs));

    u64 argVec[3]{};
    u64 argvVec[3]{};
    ProcessSplitArgs(argVec, &argsStr);
    ProcessBuildArgv(argvVec, exePath, argVec);

    const u32 spawnErr = ProcessSpawnOs(procHandle, exePath, reinterpret_cast<void*>(argvVec[0]),
                                        0, nullptr, nullptr, nullptr, 0, nullptr);
    if (spawnErr != 0) {
        BlzStr40W5 errStr{};
        ProcessFormatOsErr(&errStr, spawnErr);
        Db2SharedPtrPair errPair{};
        ProcessWrapError(&errPair, &errStr);
        if (errStr.capFlags >= 0) {
            BlzFreeTagged5(errStr.data, g_blzFreeTagD5, 0xFFFFFFFAull);
        }
        outRes->hasValue = 0;
        outRes->payloadPtr = errPair.obj;
        outRes->ctrlPtr = errPair.ctrl;
    } else {
        auto* ctrl = static_cast<BlzSharedCtrl5*>(
            BlzAlloc5(40, 11u, kBlzSharedPtrH, Fnv1a32W5(kBlzSharedPtrH), 920u));
        void* obj = nullptr;
        if (ctrl) {
            ctrl->strongRefs = 1;
            ctrl->weakRefs = 1;
            ctrl->vtable = g_processCtrlVt;
            obj = ctrl + 1;
            ProcessHandleMoveCtor(obj, procHandle);
            if (!TryLockStrongCtrl5(ctrl)) {
                obj = nullptr;
            }
        }
        outRes->hasValue = 1;
        outRes->payloadPtr = obj;
        outRes->ctrlPtr = ctrl;
        if (ctrl && !TryLockStrongCtrl5(ctrl)) {
            outRes->payloadPtr = nullptr;
        }
        ReleaseStrongCtrl5(ctrl);
        ReleaseStrongCtrl5(ctrl);
    }

    if (static_cast<std::int64_t>(argvVec[2]) >= 0) {
        BlzFreeTagged5(reinterpret_cast<void*>(argvVec[0]), g_blzFreeTagPebd5, 0xFFFFFFFAull);
    }
    auto* strs = reinterpret_cast<BlzStr40W5*>(argVec[0]);
    for (u64 i = 0; i < argVec[1]; ++i) {
        if (strs[i].capFlags >= 0) {
            BlzFreeTagged5(strs[i].data, g_blzFreeTagD5, 0xFFFFFFFAull);
        }
    }
    if ((argVec[2] & 0x8000000000000000ull) == 0) {
        BlzFreeTagged5(reinterpret_cast<void*>(argVec[0]), g_blzFreeTagStrVec5, 0xFFFFFFFAull);
    }
    return outRes;
}

// 0x14037AD50 (595B)
Db2SharedPtrPair* TelemetryCreateEnvelopeShared(Db2SharedPtrPair* outPair, const void* pkgNameRaw,
                                                const void* msgNameRaw, void* ctxObj, void* optMetaObj) {
    const auto* pkgName = static_cast<const BlzStr40W5*>(pkgNameRaw);
    const auto* msgName = static_cast<const BlzStr40W5*>(msgNameRaw);

    auto* ctrl = static_cast<BlzSharedCtrl5*>(
        BlzAlloc5(112, 11u, kBlzSharedPtrH, Fnv1a32W5(kBlzSharedPtrH), 920u));
    if (ctrl) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtable = g_telemetryEnvCtrlVt;
        TelemetryEnvCtor(ctrl + 1);
    }
    auto* env = ctrl ? reinterpret_cast<TelemetryEnvelopePb*>(ctrl + 1) : nullptr;
    outPair->obj = env;
    outPair->ctrl = ctrl;

    TelemetryHeaderMergeCtx(TelemetryEnvMutableHeader(env), ctxObj);
    if (static_cast<const u8*>(optMetaObj)[168] != 0) {
        TelemetryHeaderMergeMeta(TelemetryEnvMutableHeader(env), optMetaObj);
        TelemetryHeaderStampTime(TelemetryEnvMutableHeader(env), 0);
    }

    TelemetryEnvelopePb* hdr = TelemetryEnvMutableHeader(env);
    hdr->hasBits &= ~0x40u;
    hdr->seqField = 0;

    const u32 pbHash = Fnv1a32W5(kTelemetryEnvPbH);
    env->hasBits |= 2u;
    if (env->pkgName == g_pbEmptyStringSingleton) {
        auto* str = static_cast<BlzStr40W5*>(BlzAlloc5(40, 11u, kTelemetryEnvPbH, pbHash, 416u));
        if (str) {
            InitBlzStrEmpty5(str);
        }
        env->pkgName = str;
    }
    if (env->pkgName != pkgName) {
        BlzStrAssign5(env->pkgName, pkgName->data, pkgName->len);
    }

    env->hasBits |= 4u;
    if (env->msgName == g_pbEmptyStringSingleton) {
        auto* str = static_cast<BlzStr40W5*>(BlzAlloc5(40, 11u, kTelemetryEnvPbH, pbHash, 492u));
        if (str) {
            InitBlzStrEmpty5(str);
        }
        env->msgName = str;
    }
    if (env->msgName != msgName) {
        BlzStrAssign5(env->msgName, msgName->data, msgName->len);
    }
    return outPair;
}

// 0x141F8A3D0 (550B)
u8 BnlCheckoutClientCreateBrowser(void* clientObj, const void* browserCfg) {
    auto* client = static_cast<CheckoutClientObj*>(clientObj);
    const auto* srcParams = static_cast<const CheckoutWindowParams*>(browserCfg);
    client->listenerPtr = srcParams->listener;

    CheckoutClientCfgCopy cfgCopy{};
    CheckoutClientCfgCopyCtor(&cfgCopy, browserCfg);
    cfgCopy.clientHandler = client->handlerSub;

    void* createdWin = nullptr;
    CheckoutClientCreateWindow(&createdWin, &cfgCopy);
    void* oldWin = client->browserWindow;
    client->browserWindow = createdWin;
    if (oldWin) {
        (*reinterpret_cast<const BlzDeletableVt5* const*>(oldWin))->Destroy(oldWin, 1);
    }

    u8 ok = 1;
    if (!client->browserWindow) {
        BlzLogRec5 log{};
        InitBlzLog5(&log, "failed to create browser.", 4, "BNL_Scene_Checkout");
        BlzLogBegin5(&log, kCheckoutClientCpp, 72);
        BlzLogEnd5(&log);
        BlzLogFlush5(&log);
        ok = 0;
    }

    CheckoutTailDtor(cfgCopy.tailObj);
    for (i32 i = 5; i >= 0; --i) {
        if (cfgCopy.strings[i].capFlags >= 0) {
            BlzFreeTagged5(cfgCopy.strings[i].data, g_blzFreeTagD5, 0xFFFFFFFAull);
        }
    }
    CheckoutThemeDtor(cfgCopy.themeSub);
    if (cfgCopy.str0.capFlags >= 0) {
        BlzFreeTagged5(cfgCopy.str0.data, g_blzFreeTagD5, 0xFFFFFFFAull);
    }
    return ok;
}

// 0x140379F00 (507B)
TelemetryEnqueueResult* TelemetryEnqueueMessage(void* enqueuerObj, TelemetryEnqueueResult* outRes, void* msgObj) {
    auto* host = static_cast<TelemetryEnqueuerHost*>(enqueuerObj);

    BlzStr40W5 emptyA{};
    BlzStr40W5 emptyB{};
    InitBlzStrEmpty5(&emptyA);
    InitBlzStrEmpty5(&emptyB);

    BlzStr40W5 names[2]{};
    TelemetryExtractNames(names, msgObj, &emptyA, &emptyB);
    if (emptyA.capFlags >= 0) {
        BlzFreeTagged5(emptyA.data, g_blzFreeTagD5, 0xFFFFFFFAull);
    }
    if (emptyB.capFlags >= 0) {
        BlzFreeTagged5(emptyB.data, g_blzFreeTagD5, 0xFFFFFFFAull);
    }

    const u32 lvl = TelemetryGetLogLevel();
    if (lvl != 0 && static_cast<i32>(lvl) <= 1) {
        TelemetryWriteLog("Telemetry", 1, kTelemetryEnqueuerCpp, 143, "MessageEnqueuer::Enqueue: pN='%s' mN='%s'");
    }

    if (TelemetryGateIsOpen(host->gateObj)) {
        TelemetryEnqueueInner(enqueuerObj, outRes, names, msgObj, 0, 0);
    } else {
        TelemetryRecordRejected(host->rejectTracker, &names[0], &names[1]);
        const u32 lvl2 = TelemetryGetLogLevel();
        if (lvl2 != 0 && static_cast<i32>(lvl2) <= 1) {
            TelemetryWriteLog("Telemetry", 1, kTelemetryEnqueuerCpp, 149, "Enqueue rejecting message: %s / %s");
        }
        outRes->statusCode = 3u;
        std::memcpy(outRes->guidBytes, g_telemetryRejectGuid, 16);
    }

    if (names[1].capFlags >= 0) {
        BlzFreeTagged5(names[1].data, g_blzFreeTagD5, 0xFFFFFFFAull);
    }
    if (names[0].capFlags >= 0) {
        BlzFreeTagged5(names[0].data, g_blzFreeTagD5, 0xFFFFFFFAull);
    }
    return outRes;
}

// 0x1403A64D0 (501B)
Db2SharedPtrPair* TelemetryCreateFlowRuleShared(Db2SharedPtrPair* outPair, i32 ruleType, float sampleRate, u32 burstLimit) {
    if (sampleRate < 0.0f || sampleRate > 1.0f) {
        const u32 lvl = TelemetryGetLogLevel();
        if (lvl != 0 && static_cast<i32>(lvl) <= 4) {
            TelemetryWriteLog("Telemetry", 4, kFlowRuleParserCpp, 34, "FlowControl: Rate %f is out of range");
        }
        outPair->obj = nullptr;
        outPair->ctrl = nullptr;
        return outPair;
    }

    if (ruleType != 0 && ruleType != 1) {
        const u32 lvl = TelemetryGetLogLevel();
        if (lvl != 0 && static_cast<i32>(lvl) <= 4) {
            TelemetryWriteLog("Telemetry", 4, kFlowRuleParserCpp, 48, "FlowControl: Invalid type %d");
        }
        outPair->obj = nullptr;
        outPair->ctrl = nullptr;
        return outPair;
    }

    auto* ctrl = static_cast<BlzSharedCtrl5*>(
        BlzAlloc5(40, 11u, kBlzSharedPtrH, Fnv1a32W5(kBlzSharedPtrH), 920u));
    if (ctrl) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtable = g_telemetryFlowCtrlVt;
        if (ruleType == 0) {
            TelemetryFlowRuleDefaultCtor(ctrl + 1);
        } else {
            TelemetryFlowRuleTokenCtor(ctrl + 1, burstLimit);
        }
        outPair->obj = ctrl + 1;
        outPair->ctrl = ctrl;
    } else {
        outPair->obj = reinterpret_cast<void*>(16);
        outPair->ctrl = nullptr;
    }
    return outPair;
}

// 0x1405BDFB0 (481B)
u8 CasManifestReloadAtomic(volatile std::int64_t* activeSlot, i32 argA, i32 argB, i32 argC,
                           const void* rootKey16, u64 buildFlags) {
    void* rawMem = BlzAllocTagged5(sizeof(CasManifestTableObj), 9u, kCasManifestCpp,
                                   Fnv1a32W5(kCasManifestCpp), 512u, 0u);
    CasManifestTableObj* table = CasManifestTableCtor(rawMem);
    std::memcpy(table->rootKey16, rootKey16, 16);

    if (!CasManifestParseData(table, argA, argB, argC, rootKey16, 0, buildFlags, 0)) {
        BlzFreeTagged5(table->ptrArray, g_casTagEntryPtr, 0xFFFFFFFAull);
        BlzFreeTagged5(table->bucketEntries, g_casTagEntryVal, 0xFFFFFFFAull);
        BlzFreeSized5(table, sizeof(CasManifestTableObj));
        return 0;
    }

    CasMutexLock5(&g_casManifestLock);
    auto* oldTable = reinterpret_cast<CasManifestTableObj*>(*activeSlot);
    u8* cur = table->bucketEntries;
    u8* end = cur + 32ull * table->bucketCount;
    auto isOccupied = [&](const u8* entry) -> bool {
        i32 state = 0;
        std::memcpy(&state, entry + 8, sizeof(state));
        return state != 0 && (table->hasTombstones == 0 || state != -1);
    };
    while (cur < end && !isOccupied(cur)) {
        cur += 32;
    }

    g_casManifestIterTable = &table->bucketCount;
    g_casManifestIterBegin = cur;
    g_casManifestIterEnd = end;
    _InterlockedExchange64(activeSlot, reinterpret_cast<std::int64_t>(table));

    if (oldTable) {
        BlzFreeTagged5(oldTable->ptrArray, g_casTagEntryPtr, 0xFFFFFFFAull);
        BlzFreeTagged5(oldTable->bucketEntries, g_casTagEntryVal, 0xFFFFFFFAull);
        BlzFreeSized5(oldTable, sizeof(CasManifestTableObj));
    }
    CasMutexUnlock5(&g_casManifestLock);
    return 1;
}

} // namespace wow
