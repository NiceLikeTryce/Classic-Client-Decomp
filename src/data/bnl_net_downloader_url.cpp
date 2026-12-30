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
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char* kStdDownloaderPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloaderImpl.cpp";
static constexpr const char* kStdNetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
static constexpr const char* kHttpFetcherPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char* kUrlCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_url\\2.2.0.6\\source\\url\\URL.cpp";
static constexpr const char* kTelCtxCcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc";
static constexpr const char* kTelCtxHPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";
static constexpr const char* kMsgEnqueuerPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\message_enqueuer.cpp";
static constexpr const char* kPurchaseCcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\purchase.pb.cc";
static constexpr const char* kPurchaseHPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\attribution\\purchase.pb.h";
static constexpr const char* kStdSockNetPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardSocketNetwork.cpp";
static constexpr const char* kCheckoutWinPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\CheckoutWindow.cpp";
static constexpr const char* kMsgProcPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\message_processor.cpp";
static constexpr const char* kTlsCsslPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkFilterImplCSSL.cpp";
static constexpr const char* kRetryPolicyPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\retry_policy.cpp";
static constexpr const char* kThroughputNetCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetwork.cpp";
static constexpr const char* kSharedPtrHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kNetAcceptorPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkAcceptor.cpp";
static constexpr const char* kDownloadUtilPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\tact_streaming\\1.18.1.18\\source\\DownloadUtil.cpp";
static constexpr const char* kFlowCtrlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_controller.cpp";

static u32 Fnv1aCstrNet12(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BnlLogBuf12 {
    u64 field00;                   // +0x00
    const char* fmt;               // +0x08
    char* outBuf;                  // +0x10
    u64 capacity;                  // +0x18
    u64 field20;                   // +0x20
    i32 level;                     // +0x28
    u32 pad2C;                     // +0x2C
    const char* category;          // +0x30
    char storage[544];             // +0x38
};

struct BnlSsoStr40_12 {
    char* data;                    // +0x00
    u64 length;                    // +0x08
    std::int64_t capFlags;         // +0x10
    char inlineBuf[16];            // +0x18
};
static_assert(sizeof(BnlSsoStr40_12) == 40, "BnlSsoStr40_12 size");

struct BnlListNode24_12 {
    BnlListNode24_12* prev;        // +0x00
    BnlListNode24_12* next;        // +0x08
    void* value;                   // +0x10
};

struct BnlStdDownloaderObj12 {
    u8 pad00[16];
    u64 hostLock;                  // +0x10 (16)
    u8 pad18[544];                 // +0x18..+0x237
    u64 stallThresholdNs;          // +0x238 (568)
    u8 proxyBypass;                // +0x240 (576)
    u8 pad241[7];
    u64 hostRefreshIntervalNs;     // +0x248 (584)
    u8 pad250[24];                 // +0x250..+0x267
    void*** listeners;             // +0x268 (616)
    u64 listenerCount;             // +0x270 (624)
    u64 pad278;                    // +0x278 (632)
    u64 listenerLock;              // +0x280 (640)
    u8 pad288[32];                 // +0x288..+0x2A7
    BnlListNode24_12 serverSentinel; // +0x2A8 (680): next=+688
    u8 pad2C0[328];                // +0x2C0..+0x407
    BnlListNode24_12 activeSentinel; // +0x408 (1032): next=+1040, value/count=+1048
    u8 pad420[24];                 // +0x420..+0x437
    u64 queuedCount;               // +0x438 (1080)
    u8 pad440[96];                 // +0x440..+0x49F
    u64 stallStartNs;              // +0x4A0 (1184)
    u8 stallNotified;              // +0x4A8 (1192)
    u8 pad4A9[15];                 // +0x4A9..+0x4B7
    u64 lastHostUpdateNs;          // +0x4B8 (1208)
};
static_assert(offsetof(BnlStdDownloaderObj12, stallThresholdNs) == 568, "BnlStdDownloaderObj12::stallThresholdNs");
static_assert(offsetof(BnlStdDownloaderObj12, listenerLock) == 640, "BnlStdDownloaderObj12::listenerLock");
static_assert(offsetof(BnlStdDownloaderObj12, serverSentinel) == 680, "BnlStdDownloaderObj12::serverSentinel");
static_assert(offsetof(BnlStdDownloaderObj12, activeSentinel) == 1032, "BnlStdDownloaderObj12::activeSentinel");
static_assert(offsetof(BnlStdDownloaderObj12, queuedCount) == 1080, "BnlStdDownloaderObj12::queuedCount");
static_assert(offsetof(BnlStdDownloaderObj12, stallStartNs) == 1184, "BnlStdDownloaderObj12::stallStartNs");
static_assert(offsetof(BnlStdDownloaderObj12, lastHostUpdateNs) == 1208, "BnlStdDownloaderObj12::lastHostUpdateNs");

struct BnlPendingAccept32_12 {
    u64 listenSock;                // +0x00
    void** outPeer;                // +0x08
    u32* errPtr;                   // +0x10
    void* cbObj;                   // +0x18
};
static_assert(sizeof(BnlPendingAccept32_12) == 32, "BnlPendingAccept32_12 size");

struct BnlPendingIo40_12 {
    u64 sockHandle;                // +0x00
    const void* bufPtr;            // +0x08
    u64* lenPtr;                   // +0x10
    u32* errPtr;                   // +0x18
    void* cbObj;                   // +0x20
};
static_assert(sizeof(BnlPendingIo40_12) == 40, "BnlPendingIo40_12 size");

struct BnlStdNetFull12 {
    u8 pad00[48];
    void** socketApi;              // +0x30 (48)
    u8 pad38[56];                  // +0x38..+0x6F
    void** pollerObj;              // +0x70 (112)
    u8 pad78[16];                  // +0x78..+0x87
    u64 lockObj;                   // +0x88 (136)
    u8 pad90[88];                  // +0x90..+0xE7
    BnlPendingAccept32_12* accepts;// +0xE8 (232)
    u64 acceptCount;               // +0xF0 (240)
    u64 acceptCapFlags;            // +0xF8 (248)
    BnlPendingIo40_12* recvs;      // +0x100 (256)
    u64 recvCount;                 // +0x108 (264)
    u64 recvCapFlags;              // +0x110 (272)
    BnlPendingIo40_12* sends;      // +0x118 (280)
    u64 sendCount;                 // +0x120 (288)
    u64 sendCapFlags;              // +0x128 (296)
    u8 pad130[12];                 // +0x130..+0x13B
    u8 wakeupEnabled;              // +0x13C (316)
    u8 shuttingDown;               // +0x13D (317)
};
static_assert(offsetof(BnlStdNetFull12, accepts) == 232, "BnlStdNetFull12::accepts");
static_assert(offsetof(BnlStdNetFull12, recvs) == 256, "BnlStdNetFull12::recvs");
static_assert(offsetof(BnlStdNetFull12, sends) == 280, "BnlStdNetFull12::sends");
static_assert(offsetof(BnlStdNetFull12, shuttingDown) == 317, "BnlStdNetFull12::shuttingDown");

struct BnlHttpConnPool12 {
    u8 pad00[112];
    BnlListNode24_12* activeReqNode; // +0x70 (112 = 14*8)
    u64 activeCount;               // +0x78 (120 = 15*8)
    u64 pad80[3];                  // +0x80..+0x97
    u8* sendBufData;               // +0x98 (152 = 19*8)
    u64 sendBufSize;               // +0xA0 (160 = 20*8)
};
static_assert(offsetof(BnlHttpConnPool12, activeReqNode) == 112, "BnlHttpConnPool12::activeReqNode");
static_assert(offsetof(BnlHttpConnPool12, sendBufData) == 152, "BnlHttpConnPool12::sendBufData");
static_assert(offsetof(BnlHttpConnPool12, sendBufSize) == 160, "BnlHttpConnPool12::sendBufSize");

struct BnlHttpReqSend12 {
    u8 pad00[24];
    u64 fetchId;                   // +0x18 (24)
    u8 pad20[352];                 // +0x20..+0x17F
    BnlHttpConnPool12* connPool;   // +0x180 (384)
    u8 pad188[17];                 // +0x188..+0x198
    u8 canceled;                   // +0x199 (409)
};
static_assert(offsetof(BnlHttpReqSend12, connPool) == 384, "BnlHttpReqSend12::connPool");
static_assert(offsetof(BnlHttpReqSend12, canceled) == 409, "BnlHttpReqSend12::canceled");

struct TelCtxSdkPb12 {
    void* vtable;                  // +0x00
    u8 unknownFields[40];          // +0x08..+0x2F
    u32 hasBits;                   // +0x30 (48)
    u32 pad34;
    u32 field38;                   // +0x38 (56)
    u32 field3C;                   // +0x3C (60)
    BnlSsoStr40_12* strField;      // +0x40 (64)
    u32 field48;                   // +0x48 (72)
};
static_assert(offsetof(TelCtxSdkPb12, field48) == 72, "TelCtxSdkPb12::field48");

struct TelPurchasePb12 {
    void* vtable;                  // +0x00
    u8 unknownFields[40];          // +0x08..+0x2F
    u32 hasBits;                   // +0x30 (48)
    u32 pad34;
    BnlSsoStr40_12* strField;      // +0x38 (56)
    u8 boolField;                  // +0x40 (64)
    u8 pad41[3];
    u32 floatBits;                 // +0x44 (68)
};
static_assert(offsetof(TelPurchasePb12, floatBits) == 68, "TelPurchasePb12::floatBits");

struct TelEnqueuerObj12 {
    u8 pad00[24];
    void* stateGuard;              // +0x18 (24)
    void* metricsObj;              // +0x20 (32)
};

struct TelEnqueueResult20_12 {
    u32 status;                    // +0x00
    u8 extra16[16];                // +0x04..+0x13
};

struct BnlCheckoutPageResp12 {
    void* vtable0;                 // +0x00
    u32 resultCode;                // +0x08
    u32 pad0C;
    void* vtable1;                 // +0x10 (16)
    u32 httpCode;                  // +0x18 (24)
    u32 pad1C;
    void* headerTree;              // +0x20 (32)
    u8 pad28[32];                  // +0x28..+0x47
    const char* bodyPtr;           // +0x48 (72)
    u64 bodyLen;                   // +0x50 (80)
    u8 pad58[24];                  // +0x58..+0x6F
};
static_assert(offsetof(BnlCheckoutPageResp12, bodyPtr) == 72, "BnlCheckoutPageResp12::bodyPtr");

struct BnlCheckoutWindowObj12 {
    u8 pad00[16];
    u64 viewLock;                  // +0x10 (16)
    u8 pad18[96];                  // +0x18..+0x77
    i32 headerHeight;              // +0x78 (120)
    u8 pad7C[508];                 // +0x7C..+0x277
    u32 windowState;               // +0x278 (632)
    u8 flag27C;                    // +0x27C (636)
    u8 flag27D;                    // +0x27D (637)
    u8 pad27E[2];
    void** topView;                // +0x280 (640)
    void** contentView;            // +0x288 (648)
    u8 pad290[1032];               // +0x290..+0x697
    i32* deferredDims;             // +0x698 (1688)
};
static_assert(offsetof(BnlCheckoutWindowObj12, headerHeight) == 120, "BnlCheckoutWindowObj12::headerHeight");
static_assert(offsetof(BnlCheckoutWindowObj12, windowState) == 632, "BnlCheckoutWindowObj12::windowState");
static_assert(offsetof(BnlCheckoutWindowObj12, deferredDims) == 1688, "BnlCheckoutWindowObj12::deferredDims");

struct BnlCheckoutListener12 {
    u64 pad00;
    BnlCheckoutWindowObj12* window;// +0x08
};

struct TelRbMsgNode12 {
    TelRbMsgNode12* parent;        // +0x00
    TelRbMsgNode12* left;          // +0x08
    TelRbMsgNode12* right;         // +0x10
    u64 pad18;                     // +0x18
    void** msgPtr;                 // +0x20 (32)
};

struct TelMsgProcConfig12 {
    u8 pad00[544];
    void** clockObj;               // +0x220 (544)
};

struct TelMsgProcObj12 {
    u8 pad00[24];
    TelMsgProcConfig12* cfg;       // +0x18 (24)
    u8 pad20[104];                 // +0x20..+0x87
    void** retryQueue;             // +0x88 (136)
    void* dropHandler;             // +0x90 (144)
    u64 pad98;                     // +0x98 (152)
    void** backoffTimer;           // +0xA0 (160)
    void* statsObj;                // +0xA8 (168)
};
static_assert(offsetof(TelMsgProcObj12, retryQueue) == 136, "TelMsgProcObj12::retryQueue");
static_assert(offsetof(TelMsgProcObj12, statsObj) == 168, "TelMsgProcObj12::statsObj");

struct BnlTlsConnInner12 {
    u8 pad00[64];
    u32 errorCode;                 // +0x40 (64)
    u8 handshaking;                // +0x44 (68)
};

struct BnlTlsConnWrap12 {
    u64 pad00;
    BnlTlsConnInner12* conn;       // +0x08
};

struct BnlTlsStatusObj12 {
    u32 pad00;
    i32 statusCode;                // +0x04
};

struct TelRetryPolicyObj12 {
    u64 pad00[2];
    u64 minTxSize;                 // +0x10 (16)
    volatile std::int64_t maxTxSize; // +0x18 (24)
};

struct BnlThroughputWrapper12 {
    void* vtable;                  // +0x00
    u64 field08;                   // +0x08
    u64 field10;                   // +0x10
    void* implObj;                 // +0x18 (24)
    void* implCtrl;                // +0x20 (32)
};

struct BnlWeakSelfPair12 {
    void* obj;                     // +0x00
    void* ctrl;                    // +0x08
};

struct BnlCtrlBox24_12 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    void* objPtr;                  // +0x10
};

struct BnlRefObj8_12 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;
};

struct BnlCtrlBlock12 {
    void** vtable;                 // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
};

struct BnlStdAcceptorObj12 {
    void* vtable;                  // +0x00
    u64 pad08;                     // +0x08
    BnlCtrlBlock12* weakCtrl;      // +0x10 (16)
    u64 pad18[4];                  // +0x18..+0x37
    BnlRefObj8_12* netObj;         // +0x38 (56)
    std::int64_t listenSock;       // +0x40 (64)
    u8 isListening;                // +0x48 (72)
    u8 pad49[7];
};
static_assert(sizeof(BnlStdAcceptorObj12) == 80, "BnlStdAcceptorObj12 size");

struct TactSizeReqObj12 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;
    u8 pad10[288];                 // +0x10..+0x12F
    u64 resultSize;                // +0x130 (304)
};
static_assert(offsetof(TactSizeReqObj12, resultSize) == 304, "TactSizeReqObj12::resultSize");

struct TelFlowCtrlRetryObj12 {
    u8 pad00[16];
    void** clockObj;               // +0x10 (16)
    u64 pad18;                     // +0x18 (24)
    void** fetcherObj;             // +0x20 (32)
    u64 pad28[3];                  // +0x28..+0x3F
    void** retryTimer;             // +0x40 (64)
    u64 pad48[3];                  // +0x48..+0x5F
    void* callbackWeakObj;         // +0x60 (96)
    BnlCtrlBlock12* callbackWeakCtrl; // +0x68 (104)
    u8 pad70[40];                  // +0x70..+0x97
    BnlSsoStr40_12 etagStr;        // +0x98 (152)..+0xBF
    u64 lastFetchNs;               // +0xC0 (192)
    u8 padC8[56];                  // +0xC8..+0xFF
    u64 firstAttemptNs;            // +0x100 (256)
};
static_assert(offsetof(TelFlowCtrlRetryObj12, fetcherObj) == 32, "TelFlowCtrlRetryObj12::fetcherObj");
static_assert(offsetof(TelFlowCtrlRetryObj12, retryTimer) == 64, "TelFlowCtrlRetryObj12::retryTimer");
static_assert(offsetof(TelFlowCtrlRetryObj12, callbackWeakObj) == 96, "TelFlowCtrlRetryObj12::callbackWeakObj");
static_assert(offsetof(TelFlowCtrlRetryObj12, etagStr) == 152, "TelFlowCtrlRetryObj12::etagStr");
static_assert(offsetof(TelFlowCtrlRetryObj12, firstAttemptNs) == 256, "TelFlowCtrlRetryObj12::firstAttemptNs");

extern "C" {
extern const char g_BnlEmptyStr12_1425E1A15[];                                                 // 0x1425E1A15
extern void* g_PbEmptyStr12_142CB0408;                                                         // 0x142CB0408
extern u8 g_TelRejectDefault12_142CAEE00[16];                                                  // 0x142CAEE00
extern void* g_CheckoutRespVtblA12_1428C1C70;                                                  // 0x1428C1C70
extern void* g_CheckoutRespVtblB12_1428C1C68;                                                  // 0x1428C1C68
extern u64 g_TlsHandshakeFailCount12_14337FDC0;                                                // 0x14337FDC0
extern char g_MaxHttpTxKeyPrefix12_1426A6328[16];                                              // 0x1426A6328
extern void* g_ThroughputWrapVtbl12_14297F078;                                                 // 0x14297F078
extern void* g_ThroughputCtrlVtbl12_14297F178;                                                 // 0x14297F178
extern void* g_NetAcceptorVtbl12_142980430;                                                    // 0x142980430

u64 BnlQueryPerfCounter12_1404E4780();                                                         // 0x1404E4780
u64 BnlPerfToNs12_1404E46F0(u64 ticks);                                                        // 0x1404E46F0
void BnlDlTickItem12_1425538B0(void* dl, void* item, const u64* nowNs, u8* outStalled);        // 0x1425538B0
void BnlMutexLock12_1404E0D10(void* mtx);                                                      // 0x1404E0D10
void BnlMutexUnlock12_1404E0D40(void* mtx);                                                    // 0x1404E0D40
void BnlSpinLock12_1404E1320(void* mtx);                                                       // 0x1404E1320
void BnlSpinUnlock12_1404E1360(void* mtx);                                                     // 0x1404E1360
u8 BnlServerSetNeedsRefresh12_142559820(void* srvSet);                                         // 0x142559820
void BnlServerSetRefresh12_14255C330(void* srvSet, u8 bypass, u64 zero);                       // 0x14255C330
void BnlDlPruneServers12_142554150(void* dl, const u64* nowNs);                                // 0x142554150
void BnlDlDrainQueue12_142554070(void* dl);                                                    // 0x142554070
u64 BnlDlScheduleNext12_142553520(void* dl);                                                   // 0x142553520

void BnlLogBegin12_1403DF830(void* logObj, const char* file, u64 line);                        // 0x1403DF830
void* BnlLogArgBool12_1403DDF00(void* logObj, u8 val);                                         // 0x1403DDF00
void* BnlLogArgU64_12_1403DDEB0(void* logObj, u64 val);                                        // 0x1403DDEB0
void* BnlLogArgStr12_1403DDDA0(void* logObj, const char* s);                                   // 0x1403DDDA0
void* BnlLogArgI32_12_1403DDBC0(void* logObj, i32 v);                                          // 0x1403DDBC0
void BnlLogArgWsaErr12_142578700(const i32* errPtr, void* logObj);                             // 0x142578700
void BnlLogEnd12_1403DFB00(void* logObj);                                                      // 0x1403DFB00
void BnlLogFlush12_1403DDFD0(void* logObj);                                                    // 0x1403DDFD0

void BnlAcceptVecReserve12_142578070(void* vec, u64 newCap);                                   // 0x142578070
void BnlRecvVecReserve12_1425783A0(void* vec, u64 newCap);                                     // 0x1425783A0
void BnlSendVecReserve12_142578550(void* vec, u64 newCap);                                     // 0x142578550
u32 BnlStdNetWrapSocket12_142573470(void* net, void** outConn, void* addr28, const char* host,
                                    std::int64_t rawSock, i32 accepted);                       // 0x142573470
u8 BnlStdNetQueueDone12_142574BB0(void* net, void** cbPtr);                                    // 0x142574BB0

void BnlHttpSetErr12_142563C90(void* req, u64 errCode);                                        // 0x142563C90
void BnlAssertFail12_1402044D0(i32 code, i32 a2, i32 a3, const char* expr);                    // 0x1402044D0
void BnlMemcpy12_1404FF230(void* dst, const void* src, u64 len);                               // 0x1404FF230
u64 BnlHttpFinishSend12_142569430(void* req, u32 errCode);                                     // 0x142569430
void BnlHttpTouchActivity12_14256A0F0(void* req);                                              // 0x14256A0F0
u64 BnlHttpContinueSend12_142568FF0(void* req);                                                // 0x142568FF0

void* BnlAllocTag12_14020A0E0(u32 size, u32 flags, const char* file, u32 hash, u32 line);      // 0x14020A0E0
void BnlFreeTag12_14020A400(void* ptr);                                                        // 0x14020A400
void BnlFreeHeap12_14020B190(void* ptr, const char* tag, u64 line);                            // 0x14020B190
void BnlFreeSized12_14020A260(void* ptr, u64 size);                                            // 0x14020A260

void* PbLogMsgCtor12_1403CC940(void* buf, u64 level, const char* file, u64 line);              // 0x1403CC940
void* PbLogMsgAppend12_1403CD170(void* msg, const char* text);                                 // 0x1403CD170
void PbLogMsgFinish12_1403CCB30(i32* dummy, void* msg);                                        // 0x1403CCB30
void PbLogMsgDtor12_1403CCA70(void* buf);                                                      // 0x1403CCA70
void PbStrAssign12_140200320(void* dstStr, const char* ptr, u64 len);                          // 0x140200320
u64 PbUnknownMerge12_1403B52A0(void* dstUnk, const void* srcUnk);                              // 0x1403B52A0

void TelBuildMsgName12_14037A9D0(void* outStrPair, const void* payload, const void* ns, const void* msg); // 0x14037A9D0
i32 TelLogLevel12_140372970();                                                                 // 0x140372970
void TelLogWrite12_1404EA0C0(const char* cat, i32 lvl, const char* file, i32 line, const char* fmt, ...); // 0x1404EA0C0
u8 TelEnqIsOpen12_14037BF10(void* guard);                                                      // 0x14037BF10
void TelEnqPush12_14037A310(void* enq, void* outRes, void* namePair, const void* payload, u64 z1, u64 z2); // 0x14037A310
void TelEnqRejectMetric12_14037C7E0(void* metrics, void* nsStr, void* msgStr);                 // 0x14037C7E0

void* CheckoutRespCopy12_141F8BBB0(void* dst, const void* src);                                // 0x141F8BBB0
void CheckoutDeliverPage12_141F919E0(void* win, const char** urlStr, const char* body);        // 0x141F919E0
void CheckoutBodyDtor12_141F8BFB0(void* bodyObj);                                              // 0x141F8BFB0
void CheckoutHdrTreeDtor12_141F91F30(void* treeSlot, void* rootNode);                          // 0x141F91F30

void TelProcRecordFail12_14037C400(void* stats);                                               // 0x14037C400
void TelProcRecordDrop12_14037C710(void* stats, void* msg);                                    // 0x14037C710
void TelProcEmitDrop12_14037B770(void* dropHandler, u64 msgId, u64 zero);                      // 0x14037B770

void TelStrReserve12_1401FEB10(void* strObj, u64 len);                                         // 0x1401FEB10
void TelCfgReadInt12_140381D50(void* outOptI32, const void* cfgObj, const void* keyStr);       // 0x140381D50

void* BnlThroughputImplCtor12_142579E90(void* mem, void* innerNet);                            // 0x142579E90
u32 BnlStdNetCloseSock12_142576520(void* netObj, std::int64_t sock);                           // 0x142576520
const char* BnlNetErrToStr12_14256E230(u32 err);                                               // 0x14256E230

TactSizeReqObj12* TactSizeReqCtor12_1421C07C0(void* mem);                                      // 0x1421C07C0
u32 TactDlUtilExecReq12_1421C20D0(void* utilObj, const void* reqObj, TactSizeReqObj12** sinkPtr, u32 flags); // 0x1421C20D0
} // extern "C"

} // namespace

// 0x1425514E0 (780B) - Run periodic downloader stall checks, host updates, and queue scheduling
u64 BnlStdDownloaderTickPeriodic(void* downloaderObj) {
    auto* dl = static_cast<BnlStdDownloaderObj12*>(downloaderObj);
    u64 nowNs = BnlPerfToNs12_1404E46F0(BnlQueryPerfCounter12_1404E4780());

    bool anyStalled = false;
    BnlListNode24_12* cur = dl->activeSentinel.next;
    while (cur != &dl->activeSentinel) {
        BnlListNode24_12* next = cur->next;
        u8 itemStalled = 0;
        BnlDlTickItem12_1425538B0(dl, cur->value, &nowNs, &itemStalled);
        if (itemStalled) {
            anyStalled = true;
        }
        cur = next;
    }

    if (!anyStalled) {
        dl->stallStartNs = 0;
        if (dl->stallNotified) {
            dl->stallNotified = 0;
            BnlMutexLock12_1404E0D10(&dl->listenerLock);
            for (u64 i = 0; i < dl->listenerCount; ++i) {
                using ResumeFn = void (*)(void**);
                reinterpret_cast<ResumeFn>(static_cast<void**>(*dl->listeners[i])[4])(dl->listeners[i]);
            }
            BnlMutexUnlock12_1404E0D40(&dl->listenerLock);
        }
    } else if (dl->stallStartNs == 0) {
        dl->stallStartNs = nowNs;
    } else if (nowNs - dl->stallStartNs >= dl->stallThresholdNs) {
        u64 elapsed = nowNs - dl->stallStartNs;
        dl->stallNotified = 1;
        BnlMutexLock12_1404E0D10(&dl->listenerLock);
        for (u64 i = 0; i < dl->listenerCount; ++i) {
            using StallFn = void (*)(void**, const u64*);
            reinterpret_cast<StallFn>(static_cast<void**>(*dl->listeners[i])[3])(dl->listeners[i], &elapsed);
        }
        BnlMutexUnlock12_1404E0D40(&dl->listenerLock);
    }

    if (dl->hostRefreshIntervalNs != 0 && dl->lastHostUpdateNs != 0 &&
        (nowNs - dl->lastHostUpdateNs) >= dl->hostRefreshIntervalNs) {
        BnlMutexLock12_1404E0D10(&dl->hostLock);
        BnlListNode24_12* srv = dl->serverSentinel.next;
        while (srv != &dl->serverSentinel) {
            if (BnlServerSetNeedsRefresh12_142559820(srv->value)) {
                BnlLogBuf12 log{};
                log.fmt = "running periodic host update (proxyBypass = %s)";
                log.outBuf = log.storage;
                log.capacity = 512;
                log.level = 1;
                log.category = "Downloader";
                BnlLogBegin12_1403DF830(&log, kStdDownloaderPath, 541ULL);
                BnlLogArgBool12_1403DDF00(&log, dl->proxyBypass);
                BnlLogEnd12_1403DFB00(&log);
                BnlLogFlush12_1403DDFD0(&log);
                BnlServerSetRefresh12_14255C330(srv->value, dl->proxyBypass, 0ULL);
            }
            srv = srv->next;
        }
        dl->lastHostUpdateNs = nowNs;
        BnlMutexUnlock12_1404E0D40(&dl->hostLock);
    }

    BnlDlPruneServers12_142554150(dl, &nowNs);
    if (!dl->activeSentinel.value && dl->queuedCount != 0) {
        BnlDlDrainQueue12_142554070(dl);
    }
    return BnlDlScheduleNext12_142553520(dl);
}

// 0x142576150 (675B) - Accept a connection on StandardNetworkImpl or enqueue async accept
void BnlStdNetworkAcceptSocket(void* netObj, u64 listenSock, void** outPeerConn, u32* outErr, void** inOutCb) {
    auto* net = static_cast<BnlStdNetFull12*>(netObj);
    if (net->shuttingDown) {
        *outErr = 1u;
        BnlLogBuf12 log{};
        log.fmt = "Accept(1) called after shutdown";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Network";
        BnlLogBegin12_1403DF830(&log, kStdNetPath, 540ULL);
        BnlLogEnd12_1403DFB00(&log);
        BnlLogFlush12_1403DDFD0(&log);
        return;
    }

    std::int64_t newSock = -1;
    u8 peerAddr[28]{};
    using AcceptFn = u32 (*)(void**, u64, std::int64_t*, void*);
    u32 err = reinterpret_cast<AcceptFn>(static_cast<void**>(*net->socketApi)[9])(
        net->socketApi, listenSock, &newSock, peerAddr);
    *outErr = err;

    if (err == 16u) {
        BnlMutexLock12_1404E0D10(&net->lockObj);
        if (net->shuttingDown) {
            *outErr = 1u;
            BnlLogBuf12 log{};
            log.fmt = "Accept(2) called after shutdown";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "Network";
            BnlLogBegin12_1403DF830(&log, kStdNetPath, 561ULL);
            BnlLogEnd12_1403DFB00(&log);
            BnlLogFlush12_1403DDFD0(&log);
        } else {
            u64 cap = net->acceptCapFlags & 0x7FFFFFFFFFFFFFFFULL;
            if (net->acceptCount == cap) {
                BnlAcceptVecReserve12_142578070(&net->accepts, cap + 1);
            }
            BnlPendingAccept32_12& slot = net->accepts[net->acceptCount++];
            slot.listenSock = listenSock;
            slot.outPeer = outPeerConn;
            slot.errPtr = outErr;
            slot.cbObj = *inOutCb;
            *inOutCb = nullptr;

            using AddPollFn = void (*)(void**, u64, u64);
            using WakeFn = void (*)(void**);
            reinterpret_cast<AddPollFn>(static_cast<void**>(*net->pollerObj)[1])(net->pollerObj, listenSock, 1ULL);
            reinterpret_cast<WakeFn>(static_cast<void**>(*net->pollerObj)[4])(net->pollerObj);
        }
    } else {
        if (err == 0u) {
            *outErr = BnlStdNetWrapSocket12_142573470(net, outPeerConn, peerAddr, g_BnlEmptyStr12_1425E1A15, newSock, 1);
        }
        BnlMutexLock12_1404E0D10(&net->lockObj);
        if (BnlStdNetQueueDone12_142574BB0(net, inOutCb) && net->wakeupEnabled) {
            using WakeFn = void (*)(void**);
            reinterpret_cast<WakeFn>(static_cast<void**>(*net->pollerObj)[4])(net->pollerObj);
        }
    }
    BnlMutexUnlock12_1404E0D40(&net->lockObj);
}

// 0x142576FD0 (613B) - Send data on StandardNetworkImpl socket or queue async write
void BnlStdNetworkSendSocket(void* netObj, u64 sockHandle, const void* buf, u64* inOutLen, u32* outErr, void** inOutCb) {
    auto* net = static_cast<BnlStdNetFull12*>(netObj);
    if (net->shuttingDown) {
        *outErr = 1u;
        BnlLogBuf12 log{};
        log.fmt = "Send(1) called after shutdown";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Network";
        BnlLogBegin12_1403DF830(&log, kStdNetPath, 638ULL);
        BnlLogEnd12_1403DFB00(&log);
        BnlLogFlush12_1403DDFD0(&log);
        return;
    }

    using SendFn = u32 (*)(void**, u64, const void*, u64*);
    u32 err = reinterpret_cast<SendFn>(static_cast<void**>(*net->socketApi)[11])(
        net->socketApi, sockHandle, buf, inOutLen);
    *outErr = err;

    BnlMutexLock12_1404E0D10(&net->lockObj);
    if (err != 16u) {
        if (BnlStdNetQueueDone12_142574BB0(net, inOutCb) && net->wakeupEnabled) {
            using WakeFn = void (*)(void**);
            reinterpret_cast<WakeFn>(static_cast<void**>(*net->pollerObj)[4])(net->pollerObj);
        }
        BnlMutexUnlock12_1404E0D40(&net->lockObj);
        return;
    }

    if (net->shuttingDown) {
        *outErr = 1u;
        BnlLogBuf12 log{};
        log.fmt = "Send(2) called after shutdown";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Network";
        BnlLogBegin12_1403DF830(&log, kStdNetPath, 659ULL);
        BnlLogEnd12_1403DFB00(&log);
        BnlLogFlush12_1403DDFD0(&log);
        BnlMutexUnlock12_1404E0D40(&net->lockObj);
        return;
    }

    u64 cap = net->sendCapFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (net->sendCount == cap) {
        BnlSendVecReserve12_142578550(&net->sends, cap + 1);
    }
    BnlPendingIo40_12& slot = net->sends[net->sendCount++];
    slot.sockHandle = sockHandle;
    slot.bufPtr = buf;
    slot.lenPtr = inOutLen;
    slot.errPtr = outErr;
    slot.cbObj = *inOutCb;
    *inOutCb = nullptr;

    using AddPollFn = void (*)(void**, u64, u64);
    using WakeFn = void (*)(void**);
    reinterpret_cast<AddPollFn>(static_cast<void**>(*net->pollerObj)[1])(net->pollerObj, sockHandle, 2ULL);
    reinterpret_cast<WakeFn>(static_cast<void**>(*net->pollerObj)[4])(net->pollerObj);
    BnlMutexUnlock12_1404E0D40(&net->lockObj);
}

// 0x142576D60 (613B) - Receive data on StandardNetworkImpl socket or queue async read
void BnlStdNetworkRecvSocket(void* netObj, u64 sockHandle, void* buf, u64* inOutLen, u32* outErr, void** inOutCb) {
    auto* net = static_cast<BnlStdNetFull12*>(netObj);
    if (net->shuttingDown) {
        *outErr = 1u;
        BnlLogBuf12 log{};
        log.fmt = "Recv(1) called after shutdown";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Network";
        BnlLogBegin12_1403DF830(&log, kStdNetPath, 591ULL);
        BnlLogEnd12_1403DFB00(&log);
        BnlLogFlush12_1403DDFD0(&log);
        return;
    }

    using RecvFn = u32 (*)(void**, u64, void*, u64*);
    u32 err = reinterpret_cast<RecvFn>(static_cast<void**>(*net->socketApi)[10])(
        net->socketApi, sockHandle, buf, inOutLen);
    *outErr = err;

    BnlMutexLock12_1404E0D10(&net->lockObj);
    if (err != 16u) {
        if (BnlStdNetQueueDone12_142574BB0(net, inOutCb) && net->wakeupEnabled) {
            using WakeFn = void (*)(void**);
            reinterpret_cast<WakeFn>(static_cast<void**>(*net->pollerObj)[4])(net->pollerObj);
        }
        BnlMutexUnlock12_1404E0D40(&net->lockObj);
        return;
    }

    if (net->shuttingDown) {
        *outErr = 1u;
        BnlLogBuf12 log{};
        log.fmt = "Recv(2) called after shutdown";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Network";
        BnlLogBegin12_1403DF830(&log, kStdNetPath, 612ULL);
        BnlLogEnd12_1403DFB00(&log);
        BnlLogFlush12_1403DDFD0(&log);
        BnlMutexUnlock12_1404E0D40(&net->lockObj);
        return;
    }

    u64 cap = net->recvCapFlags & 0x7FFFFFFFFFFFFFFFULL;
    if (net->recvCount == cap) {
        BnlRecvVecReserve12_1425783A0(&net->recvs, cap + 1);
    }
    BnlPendingIo40_12& slot = net->recvs[net->recvCount++];
    slot.sockHandle = sockHandle;
    slot.bufPtr = buf;
    slot.lenPtr = inOutLen;
    slot.errPtr = outErr;
    slot.cbObj = *inOutCb;
    *inOutCb = nullptr;

    using AddPollFn = void (*)(void**, u64, u64);
    using WakeFn = void (*)(void**);
    reinterpret_cast<AddPollFn>(static_cast<void**>(*net->pollerObj)[1])(net->pollerObj, sockHandle, 1ULL);
    reinterpret_cast<WakeFn>(static_cast<void**>(*net->pollerObj)[4])(net->pollerObj);
    BnlMutexUnlock12_1404E0D40(&net->lockObj);
}

// 0x1425695E0 (541B) - Handle HTTPFetcherImpl send-header completion callback
u64 BnlHttpFetcherOnHeaderBytesSent(void* reqObj, u32 errCode, u64 bytesSent) {
    auto* req = static_cast<BnlHttpReqSend12*>(reqObj);
    if (req->canceled) {
        BnlLogBuf12 log{};
        log.fmt = "HTTP: fetch ID %d: canceled while sending request header";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 1;
        log.category = "Downloader";
        BnlLogBegin12_1403DF830(&log, kHttpFetcherPath, 959ULL);
        BnlLogArgU64_12_1403DDEB0(&log, req->fetchId);
        BnlLogEnd12_1403DFB00(&log);
        BnlLogFlush12_1403DDFD0(&log);
        BnlHttpSetErr12_142563C90(req, 1ULL);
        return 0ULL;
    }

    BnlHttpConnPool12* pool = req->connPool;
    if (!pool || !pool->activeCount || pool->activeReqNode->value != req) {
        BnlLogBuf12 log{};
        log.fmt = "HTTP: fetch ID %d: request moved while sending request header";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 1;
        log.category = "Downloader";
        BnlLogBegin12_1403DF830(&log, kHttpFetcherPath, 965ULL);
        BnlLogArgU64_12_1403DDEB0(&log, req->fetchId);
        BnlLogEnd12_1403DFB00(&log);
        BnlLogFlush12_1403DDFD0(&log);
        return 0ULL;
    }

    if (bytesSent > pool->sendBufSize) {
        BnlAssertFail12_1402044D0(-2062548858, 0, 0, "count <= m_sendBuffer.size()");
    }
    if (bytesSent > 0) {
        u64 remain = pool->sendBufSize - bytesSent;
        BnlMemcpy12_1404FF230(pool->sendBufData, pool->sendBufData + bytesSent, remain);
        pool->sendBufSize = remain;
    }

    if (errCode != 0u) {
        return BnlHttpFinishSend12_142569430(req, errCode);
    }
    BnlHttpTouchActivity12_14256A0F0(req);
    if (req->connPool->sendBufSize == 0) {
        return BnlHttpFinishSend12_142569430(req, errCode);
    }
    return BnlHttpContinueSend12_142568FF0(req);
}

// 0x14212BCB0 (425B) - Append a path segment to a BNL URL object and compact storage
BnlUrlObject10* BnlUrlAppendPathSegment(BnlUrlObject10* urlObj, const char* segment) {
    if (!segment) {
        return urlObj;
    }
    while (*segment == '/') {
        ++segment;
    }
    if (*segment == '\0') {
        return urlObj;
    }

    if (!urlObj->path) {
        urlObj->path = const_cast<char*>(segment);
        BnlUrlCompactStorage(urlObj);
        return urlObj;
    }

    u64 segLen = std::strlen(segment);
    u64 curLen = std::strlen(urlObj->path);
    bool needSlash = (curLen > 0 && urlObj->path[curLen - 1] != '/');
    u64 totalLen = curLen + segLen + (needSlash ? 1ULL : 0ULL);

    char stackBuf[128]{};
    char* heapBuf = nullptr;
    char* dst = stackBuf;
    if (totalLen >= 128) {
        u32 hash = Fnv1aCstrNet12(kUrlCppPath);
        heapBuf = static_cast<char*>(
            BnlAllocTag12_14020A0E0(static_cast<u32>(totalLen + 1), 9u, kUrlCppPath, hash, 518u));
        dst = heapBuf;
    }

    BnlMemcpy12_1404FF230(dst, urlObj->path, curLen);
    char* tail = dst + curLen;
    if (needSlash) {
        *tail++ = '/';
    }
    BnlMemcpy12_1404FF230(tail, segment, segLen);
    tail[segLen] = '\0';

    urlObj->path = dst;
    BnlUrlCompactStorage(urlObj);
    if (heapBuf) {
        BnlFreeTag12_14020A400(heapBuf);
    }
    return urlObj;
}

// 0x1403AF4C0 (387B) - Protobuf MergeFrom for Telemetry Context SdkInfo message
u64 TelemetryContextSdkMergeFrom(void* dstMsg, const void* srcMsg) {
    auto* dst = static_cast<TelCtxSdkPb12*>(dstMsg);
    const auto* src = static_cast<const TelCtxSdkPb12*>(srcMsg);

    if (dst == src) {
        u8 logBuf[72]{};
        i32 dummy = 0;
        void* msg = PbLogMsgCtor12_1403CC940(logBuf, 3ULL, kTelCtxCcPath, 1115ULL);
        void* app = PbLogMsgAppend12_1403CD170(msg, "CHECK failed: (&from) != (this): ");
        PbLogMsgFinish12_1403CCB30(&dummy, app);
        PbLogMsgDtor12_1403CCA70(logBuf);
    }

    if ((src->hasBits & 0xFFu) != 0u) {
        if ((src->hasBits & 1u) != 0u) {
            dst->hasBits |= 1u;
            dst->field38 = src->field38;
        }
        if ((src->hasBits & 2u) != 0u) {
            dst->hasBits |= 2u;
            dst->field3C = src->field3C;
        }
        if ((src->hasBits & 4u) != 0u) {
            dst->hasBits |= 4u;
            dst->field48 = src->field48;
        }
        if ((src->hasBits & 8u) != 0u) {
            dst->hasBits |= 8u;
            if (dst->strField == g_PbEmptyStr12_142CB0408) {
                u32 hash = Fnv1aCstrNet12(kTelCtxHPath);
                auto* s = static_cast<BnlSsoStr40_12*>(
                    BnlAllocTag12_14020A0E0(40u, 11u, kTelCtxHPath, hash, 2474u));
                if (s) {
                    s->data = s->inlineBuf;
                    s->length = 0;
                    s->capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
                    s->inlineBuf[0] = '\0';
                }
                dst->strField = s;
            }
            if (dst->strField != src->strField) {
                PbStrAssign12_140200320(dst->strField, src->strField->data, src->strField->length);
            }
        }
    }
    return PbUnknownMerge12_1403B52A0(dst->unknownFields, src->unknownFields);
}

// 0x140379860 (370B) - Submit a telemetry message through MessageEnqueuer or reject when closed
void* TelemetryMessageEnqueuerSubmit(void* enqueuerObj, void* outStatus, const void* nsName,
                                     const void* msgName, const void* payloadObj) {
    auto* enq = static_cast<TelEnqueuerObj12*>(enqueuerObj);
    auto* out = static_cast<TelEnqueueResult20_12*>(outStatus);

    struct StrPair80 {
        BnlSsoStr40_12 nsStr;
        BnlSsoStr40_12 msgStr;
    } names{};
    TelBuildMsgName12_14037A9D0(&names, payloadObj, nsName, msgName);

    if (TelLogLevel12_140372970() != 0 && TelLogLevel12_140372970() <= 1) {
        TelLogWrite12_1404EA0C0("Telemetry", 1, kMsgEnqueuerPath, 177,
                                "MessageEnqueuer::Enqueue: pN='%s' mN='%s'",
                                names.nsStr.data, names.msgStr.data);
    }

    if (TelEnqIsOpen12_14037BF10(enq->stateGuard)) {
        TelEnqPush12_14037A310(enq, out, &names, payloadObj, 0ULL, 0ULL);
    } else {
        TelEnqRejectMetric12_14037C7E0(enq->metricsObj, &names.nsStr, &names.msgStr);
        if (TelLogLevel12_140372970() != 0 && TelLogLevel12_140372970() <= 1) {
            TelLogWrite12_1404EA0C0("Telemetry", 1, kMsgEnqueuerPath, 183,
                                    "Enqueue rejecting message: %s / %s",
                                    names.nsStr.data, names.msgStr.data);
        }
        out->status = 3u;
        std::memcpy(out->extra16, g_TelRejectDefault12_142CAEE00, 16);
    }

    if (names.msgStr.capFlags >= 0) {
        BnlFreeHeap12_14020B190(names.msgStr.data, ".D", 4294967290ULL);
    }
    if (names.nsStr.capFlags >= 0) {
        BnlFreeHeap12_14020B190(names.nsStr.data, ".D", 4294967290ULL);
    }
    return outStatus;
}

// 0x1403BFF80 (370B) - Protobuf MergeFrom for Telemetry Purchase attribution message
u64 TelemetryPurchasePbMergeFrom(void* dstMsg, const void* srcMsg) {
    auto* dst = static_cast<TelPurchasePb12*>(dstMsg);
    const auto* src = static_cast<const TelPurchasePb12*>(srcMsg);

    if (dst == src) {
        u8 logBuf[72]{};
        i32 dummy = 0;
        void* msg = PbLogMsgCtor12_1403CC940(logBuf, 3ULL, kPurchaseCcPath, 284ULL);
        void* app = PbLogMsgAppend12_1403CD170(msg, "CHECK failed: (&from) != (this): ");
        PbLogMsgFinish12_1403CCB30(&dummy, app);
        PbLogMsgDtor12_1403CCA70(logBuf);
    }

    if ((src->hasBits & 0xFFu) != 0u) {
        if ((src->hasBits & 1u) != 0u) {
            dst->hasBits |= 1u;
            if (dst->strField == g_PbEmptyStr12_142CB0408) {
                u32 hash = Fnv1aCstrNet12(kPurchaseHPath);
                auto* s = static_cast<BnlSsoStr40_12*>(
                    BnlAllocTag12_14020A0E0(40u, 11u, kPurchaseHPath, hash, 395u));
                if (s) {
                    s->data = s->inlineBuf;
                    s->length = 0;
                    s->capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
                    s->inlineBuf[0] = '\0';
                }
                dst->strField = s;
            }
            if (dst->strField != src->strField) {
                PbStrAssign12_140200320(dst->strField, src->strField->data, src->strField->length);
            }
        }
        if ((src->hasBits & 2u) != 0u) {
            dst->hasBits |= 2u;
            dst->boolField = src->boolField;
        }
        if ((src->hasBits & 4u) != 0u) {
            dst->hasBits |= 4u;
            dst->floatBits = src->floatBits;
        }
    }
    return PbUnknownMerge12_1403B52A0(dst->unknownFields, src->unknownFields);
}

// 0x14256F5A0 (363B) - Raw Winsock recv wrapper mapping WSA errors to BNL network error codes
u32 BnlStdSocketRecvRaw(void* sockNet, u64 sockHandle, void* dstBuf, u64* inOutLen) {
    (void)sockNet;
    int got = ::recv(static_cast<SOCKET>(sockHandle), static_cast<char*>(dstBuf), static_cast<int>(*inOutLen), 0);
    if (got != -1) {
        *inOutLen = static_cast<u64>(got);
        return 0u;
    }

    i32 wsaErr = WSAGetLastError();
    if (wsaErr != 10035) {
        BnlLogBuf12 log{};
        log.fmt = "error receiving data from socket descriptor %d: %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Downloader";
        BnlLogBegin12_1403DF830(&log, kStdSockNetPath, 656ULL);
        void* s1 = BnlLogArgU64_12_1403DDEB0(&log, sockHandle);
        BnlLogArgWsaErr12_142578700(&wsaErr, s1);
        BnlLogEnd12_1403DFB00(&log);
        BnlLogFlush12_1403DDFD0(&log);
        if (wsaErr == 10009 || wsaErr == 10022) {
            return 6u;
        }
    }

    switch (wsaErr) {
        case 10035: return 16u;
        case 10061: return 9u;
        case 10054: return 10u;
        case 10053: return 11u;
        default: return (wsaErr == 10057) ? 3u : 2u;
    }
}

// 0x141F8DA90 (357B) - Handle CheckoutWindow page load callback, log HTTP code, and deliver body
void BnlCheckoutWindowOnPageLoaded(void* listenerObj, const char** urlStr, const void* respObj) {
    auto* listener = static_cast<BnlCheckoutListener12*>(listenerObj);
    BnlCheckoutPageResp12 copyA{};
    BnlCheckoutPageResp12 copyB{};
    CheckoutRespCopy12_141F8BBB0(&copyA, respObj);
    CheckoutRespCopy12_141F8BBB0(&copyB, &copyA);

    BnlCheckoutWindowObj12* win = listener->window;
    if (win->windowState == 1u) {
        BnlLogBuf12 log{};
        log.fmt = "Loaded page: %s result=%d httpCode=%d";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 2;
        log.category = "BNL_Scene_Checkout";
        BnlLogBegin12_1403DF830(&log, kCheckoutWinPath, 549ULL);
        void* s1 = BnlLogArgStr12_1403DDDA0(&log, *urlStr);
        void* s2 = BnlLogArgI32_12_1403DDBC0(s1, static_cast<i32>(copyB.resultCode));
        BnlLogArgI32_12_1403DDBC0(s2, static_cast<i32>(copyB.httpCode));
        BnlLogEnd12_1403DFB00(&log);
        BnlLogFlush12_1403DDFD0(&log);

        const char* body = (copyB.bodyLen != 0) ? copyB.bodyPtr : nullptr;
        CheckoutDeliverPage12_141F919E0(win, urlStr, body);
    }

    copyB.vtable0 = g_CheckoutRespVtblA12_1428C1C70;
    copyB.vtable1 = g_CheckoutRespVtblB12_1428C1C68;
    CheckoutBodyDtor12_141F8BFB0(&copyB.bodyPtr);
    CheckoutHdrTreeDtor12_141F91F30(&copyB.headerTree, copyB.headerTree);

    copyA.vtable0 = g_CheckoutRespVtblA12_1428C1C70;
    copyA.vtable1 = g_CheckoutRespVtblB12_1428C1C68;
    CheckoutBodyDtor12_141F8BFB0(&copyA.bodyPtr);
    CheckoutHdrTreeDtor12_141F91F30(&copyA.headerTree, copyA.headerTree);
}

// 0x14037FD00 (355B) - Requeue or drop failed telemetry messages after HTTP batch failure
void TelemetryMessageProcessorOnSendFail(void* procObj, void* failedTreePtr) {
    auto* proc = static_cast<TelMsgProcObj12*>(procObj);
    if (TelLogLevel12_140372970() != 0 && TelLogLevel12_140372970() <= 4) {
        TelLogWrite12_1404EA0C0("Telemetry", 4, kMsgProcPath, 245,
                                "MessageProcessor: failed to send %zu message(s)");
    }

    TelProcRecordFail12_14037C400(proc->statsObj);
    u64 nowStamp = 0;
    using ClockFn = void* (*)(void**, u64*);
    void* nowPtr = reinterpret_cast<ClockFn>(static_cast<void**>(*proc->cfg->clockObj)[1])(
        proc->cfg->clockObj, &nowStamp);
    using BackoffFn = void (*)(void**, void*);
    reinterpret_cast<BackoffFn>(static_cast<void**>(*proc->backoffTimer)[1])(proc->backoffTimer, nowPtr);

    auto* sentinel = *static_cast<TelRbMsgNode12**>(failedTreePtr);
    TelRbMsgNode12* cur = sentinel->left;
    while (cur != sentinel) {
        TelProcRecordDrop12_14037C710(proc->statsObj, cur->msgPtr);
        using RequeueFn = u8 (*)(void**, void***);
        if (!reinterpret_cast<RequeueFn>(static_cast<void**>(*proc->retryQueue)[13])(
                proc->retryQueue, &cur->msgPtr)) {
            using GetIdFn = u64 (*)(void**);
            u64 msgId = reinterpret_cast<GetIdFn>(static_cast<void**>(*cur->msgPtr)[7])(cur->msgPtr);
            TelProcEmitDrop12_14037B770(proc->dropHandler, msgId, 0ULL);
        }

        if (cur->right) {
            cur = cur->right;
            while (cur->left) {
                cur = cur->left;
            }
        } else {
            TelRbMsgNode12* parent = cur->parent;
            while (cur == parent->right) {
                cur = parent;
                parent = parent->parent;
            }
            if (cur->right != parent) {
                cur = parent;
            }
        }
    }
}

// 0x142585D70 (344B) - Handle CSSL TLS handshake completion status and update connection error
void BnlTlsFilterOnCsslHandshake(void* connWrap, const void* statusObj) {
    auto* wrap = static_cast<BnlTlsConnWrap12*>(connWrap);
    const auto* st = static_cast<const BnlTlsStatusObj12*>(statusObj);
    if ((st->statusCode & ~2) != 0) {
        const char* statusName = nullptr;
        switch (st->statusCode) {
            case 0: statusName = "OK"; break;
            case 1: statusName = "CommonNameError"; break;
            case 2: statusName = "CertError"; break;
            case 3: statusName = "NotSSL"; break;
            case 4: statusName = "WrongVersion"; break;
            case 5: statusName = "Error"; break;
            default: break;
        }
        BnlLogBuf12 log{};
        log.fmt = "CSSL TLS negotiation failed with status %d (%s)";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Network";
        BnlLogBegin12_1403DF830(&log, kTlsCsslPath, 294ULL);
        void* s1 = BnlLogArgI32_12_1403DDBC0(&log, st->statusCode);
        BnlLogArgStr12_1403DDDA0(s1, statusName);
        BnlLogEnd12_1403DFB00(&log);
        BnlLogFlush12_1403DDFD0(&log);
        wrap->conn->errorCode = 14u;
        ++g_TlsHandshakeFailCount12_14337FDC0;
    } else {
        wrap->conn->handshaking = 0;
    }
}

// 0x140381F50 (344B) - Update RetryPolicy MaxHttpTransactionSize atomically from config
bool TelemetryRetryPolicyUpdateMaxTxSize(void* policyObj, const void* configObj) {
    auto* policy = static_cast<TelRetryPolicyObj12*>(policyObj);
    BnlSsoStr40_12 keyStr{};
    keyStr.data = keyStr.inlineBuf;
    keyStr.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    TelStrReserve12_1401FEB10(&keyStr, 22ULL);
    std::memcpy(keyStr.data, g_MaxHttpTxKeyPrefix12_1426A6328, 16);
    std::memcpy(keyStr.data + 16, "onSize", 7);
    keyStr.length = 22;

    struct OptI32 {
        i32 val;
        u8 hasVal;
        u8 pad[3];
    } parsed{};
    TelCfgReadInt12_140381D50(&parsed, configObj, &keyStr);
    if (keyStr.capFlags >= 0) {
        BnlFreeHeap12_14020B190(keyStr.data, ".D", 4294967290ULL);
    }
    if (!parsed.hasVal) {
        return false;
    }

    std::int64_t nextVal = (parsed.val >= static_cast<i32>(policy->minTxSize))
                               ? static_cast<std::int64_t>(parsed.val)
                               : static_cast<std::int64_t>(5ULL * policy->minTxSize);
    std::int64_t prevVal = _InterlockedExchange64(&policy->maxTxSize, nextVal);
    if (prevVal != nextVal) {
        if (TelLogLevel12_140372970() != 0 && TelLogLevel12_140372970() <= 2) {
            TelLogWrite12_1404EA0C0("Telemetry", 2, kRetryPolicyPath, 81,
                                    "new MaxHttpTransactionSize: %zu", static_cast<u64>(nextVal));
        }
        return true;
    }
    return false;
}

// 0x14256FBB0 (337B) - Construct ThroughputSocketNetwork wrapper and shared_ptr control block
void* BnlThroughputSocketNetworkCtor(void* selfObj, void* innerNet) {
    auto* self = static_cast<BnlThroughputWrapper12*>(selfObj);
    self->vtable = g_ThroughputWrapVtbl12_14297F078;
    self->field08 = 0;
    self->field10 = 0;

    u32 netHash = Fnv1aCstrNet12(kThroughputNetCppPath);
    void* rawImpl = BnlAllocTag12_14020A0E0(200u, 9u, kThroughputNetCppPath, netHash, 8u);
    void* impl = rawImpl ? BnlThroughputImplCtor12_142579E90(rawImpl, innerNet) : nullptr;
    self->implObj = impl;

    u32 spHash = Fnv1aCstrNet12(kSharedPtrHdrPath);
    auto* box = static_cast<BnlCtrlBox24_12*>(
        BnlAllocTag12_14020A0E0(24u, 11u, kSharedPtrHdrPath, spHash, 599u));
    if (box) {
        box->vtable = g_ThroughputCtrlVtbl12_14297F178;
        box->strongRefs = 1;
        box->weakRefs = 1;
        box->objPtr = impl;
    }
    self->implCtrl = box;

    if (impl) {
        auto* weakSelf = static_cast<BnlWeakSelfPair12*>(impl);
        if (box) {
            _InterlockedExchangeAdd(&box->weakRefs, 1);
        }
        auto* oldWeak = static_cast<BnlCtrlBlock12*>(weakSelf->ctrl);
        weakSelf->obj = impl;
        weakSelf->ctrl = box;
        if (oldWeak && _InterlockedExchangeAdd(&oldWeak->weakRefs, -1) == 1) {
            using Fn = void (*)(BnlCtrlBlock12*);
            reinterpret_cast<Fn>(oldWeak->vtable[3])(oldWeak);
        }
    }
    return self;
}

// 0x141F91410 (323B) - Resize active CheckoutWindow subviews or defer dimensions until ready
void BnlCheckoutWindowResizeView(void* winObj, const i32* dimsPair) {
    auto* win = static_cast<BnlCheckoutWindowObj12*>(winObj);
    if (win->flag27C && win->flag27D) {
        BnlSpinLock12_1404E1320(&win->viewLock);
        i32 contentRect[4] = {dimsPair[0], dimsPair[1] - win->headerHeight, 0, 0};
        i32 topRect[2] = {dimsPair[0], win->headerHeight};
        using ResizeFn = void (*)(void**, const i32*);
        reinterpret_cast<ResizeFn>(static_cast<void**>(*win->contentView)[3])(win->contentView, contentRect);
        reinterpret_cast<ResizeFn>(static_cast<void**>(*win->topView)[3])(win->topView, topRect);
        BnlSpinUnlock12_1404E1360(&win->viewLock);
        return;
    }

    if (win->deferredDims) {
        win->deferredDims[0] = dimsPair[0];
        win->deferredDims[1] = dimsPair[1];
        return;
    }

    u32 hash = Fnv1aCstrNet12(kCheckoutWinPath);
    auto* buf = static_cast<i32*>(
        BnlAllocTag12_14020A0E0(8u, 11u, kCheckoutWinPath, hash, 175u));
    if (buf) {
        buf[0] = dimsPair[0];
        buf[1] = dimsPair[1];
    }
    win->deferredDims = buf;
}

// 0x142580280 (318B) - Destroy StandardNetworkAcceptor, close listening socket, and release refs
void* BnlStdNetworkAcceptorDtor(void* acceptorObj, u8 freeSelf) {
    auto* acc = static_cast<BnlStdAcceptorObj12*>(acceptorObj);
    acc->vtable = g_NetAcceptorVtbl12_142980430;
    if (acc->listenSock != -1) {
        u32 err = BnlStdNetCloseSock12_142576520(acc->netObj, acc->listenSock);
        if (err != 0u) {
            BnlLogBuf12 log{};
            log.fmt = "failed to close socket: %s";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "Network";
            BnlLogBegin12_1403DF830(&log, kNetAcceptorPath, 69ULL);
            BnlLogArgStr12_1403DDDA0(&log, BnlNetErrToStr12_14256E230(err));
            BnlLogEnd12_1403DFB00(&log);
            BnlLogFlush12_1403DDFD0(&log);
        }
        acc->listenSock = -1;
    }
    acc->isListening = 0;

    if (acc->netObj && _InterlockedExchangeAdd(&acc->netObj->refCount, -1) == 1) {
        using DtorFn = void (*)(BnlRefObj8_12*, u64);
        reinterpret_cast<DtorFn>(acc->netObj->vtable[0])(acc->netObj, 1ULL);
    }
    if (acc->weakCtrl && _InterlockedExchangeAdd(&acc->weakCtrl->weakRefs, -1) == 1) {
        using Fn = void (*)(BnlCtrlBlock12*);
        reinterpret_cast<Fn>(acc->weakCtrl->vtable[3])(acc->weakCtrl);
    }
    if ((freeSelf & 1u) != 0u) {
        BnlFreeSized12_14020A260(acc, 80ULL);
    }
    return acc;
}

// 0x1421C1F90 (316B) - Query remote file size via DownloadUtil size-probe sink
u32 TactDownloadUtilFetchFileSize(void* utilObj, const void* reqObj, u64* outSize, u32 flags) {
    u32 hash = Fnv1aCstrNet12(kDownloadUtilPath);
    void* raw = BnlAllocTag12_14020A0E0(336u, 11u, kDownloadUtilPath, hash, 303u);
    TactSizeReqObj12* sink = raw ? TactSizeReqCtor12_1421C07C0(raw) : nullptr;
    if (sink) {
        _InterlockedIncrement(&sink->refCount);
    }

    TactSizeReqObj12* argSink = sink;
    if (sink) {
        _InterlockedIncrement(&sink->refCount);
    }
    u32 rc = TactDlUtilExecReq12_1421C20D0(utilObj, reqObj, &argSink, flags);
    if (sink && _InterlockedExchangeAdd(&sink->refCount, -1) == 1) {
        using DtorFn = void (*)(TactSizeReqObj12*, u64);
        reinterpret_cast<DtorFn>(sink->vtable[0])(sink, 1ULL);
    }

    if (rc == 0u && sink) {
        *outSize = sink->resultSize;
    }
    if (sink && _InterlockedExchangeAdd(&sink->refCount, -1) == 1) {
        using DtorFn = void (*)(TactSizeReqObj12*, u64);
        reinterpret_cast<DtorFn>(sink->vtable[0])(sink, 1ULL);
    }
    return rc;
}

// 0x140390690 (296B) - Retry telemetry flow-control rule fetch when backoff timer elapses
void TelemetryFlowControllerRetryFetch(void* ctrlObj) {
    auto* ctrl = static_cast<TelFlowCtrlRetryObj12*>(ctrlObj);
    u64 nowNs = 0;
    using ClockFn = void (*)(void**, u64*);
    reinterpret_cast<ClockFn>(static_cast<void**>(*ctrl->clockObj)[1])(ctrl->clockObj, &nowNs);

    using DueFn = u8 (*)(void**, const u64*);
    if (!reinterpret_cast<DueFn>(static_cast<void**>(*ctrl->retryTimer)[3])(ctrl->retryTimer, &nowNs)) {
        return;
    }

    if (TelLogLevel12_140372970() != 0 && TelLogLevel12_140372970() <= 1) {
        TelLogWrite12_1404EA0C0("Telemetry", 1, kFlowCtrlPath, 270, "FlowControl: Retrying rule fetch");
    }

    Db2SharedPtrPair weakCb{ctrl->callbackWeakObj, ctrl->callbackWeakCtrl};
    if (ctrl->callbackWeakCtrl) {
        _InterlockedExchangeAdd(&ctrl->callbackWeakCtrl->weakRefs, 1);
    }

    u64 curNs = 0;
    reinterpret_cast<ClockFn>(static_cast<void**>(*ctrl->clockObj)[1])(ctrl->clockObj, &curNs);
    std::int64_t ageNs = static_cast<std::int64_t>(curNs - ctrl->firstAttemptNs);

    using FetchFn = u8 (*)(void**, const BnlSsoStr40_12*, const std::int64_t*, Db2SharedPtrPair*);
    u8 sent = reinterpret_cast<FetchFn>(static_cast<void**>(*ctrl->fetcherObj)[1])(
        ctrl->fetcherObj, &ctrl->etagStr, &ageNs, &weakCb);

    if (ctrl->callbackWeakCtrl && _InterlockedExchangeAdd(&ctrl->callbackWeakCtrl->weakRefs, -1) == 1) {
        using Fn = void (*)(BnlCtrlBlock12*);
        reinterpret_cast<Fn>(ctrl->callbackWeakCtrl->vtable[3])(ctrl->callbackWeakCtrl);
    }

    if (sent) {
        reinterpret_cast<ClockFn>(static_cast<void**>(*ctrl->clockObj)[1])(ctrl->clockObj, &nowNs);
        ctrl->lastFetchNs = nowNs;
    }
}

} // namespace wow
