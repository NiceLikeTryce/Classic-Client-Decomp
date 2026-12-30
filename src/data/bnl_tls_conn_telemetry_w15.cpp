#ifndef WIN32_LEAN_AND_MEAN
#define WIN32_LEAN_AND_MEAN
#endif
#ifndef NOMINMAX
#define NOMINMAX
#endif
#include <windows.h>

#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static constexpr const char* kHttpFetcherPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
static constexpr const char* kPlatformWin32Path =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\platform\\platform.win32.cpp";
static constexpr const char* kStdNetConnPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkConnection.cpp";
static constexpr const char* kTlsNetConnPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkConnection.cpp";
static constexpr const char* kFlowRetryMgrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_retry_manager.cpp";
static constexpr const char* kUrlFmtPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_url\\2.2.0.6\\source\\url\\URLFormatter.cpp";
static constexpr const char* kWebSocketConnPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowServices\\WebSocketConnection.cpp";
static constexpr const char* kSharedPtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
static constexpr const char* kUniquePtrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
static constexpr const char* kUdpQualityPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\network\\udp_quality_sample.pb.cc";
static constexpr const char* kCheckoutClientPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\CheckoutClientImpl.cpp";
static constexpr const char* kMetricSetPbPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\metric\\metric_set.pb.h";
static constexpr const char* kHttpRespHdrPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPResponseHeader.cpp";
static constexpr const char* kManualCtrlPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\manual_controller.cpp";
static constexpr const char* kTelCtxPbPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";

static u32 Fnv1aCstrNet15(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BnlLogBuf15 {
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

struct BnlSsoStr40_15 {
    char* data;                    // +0x00
    u64 length;                    // +0x08
    std::int64_t capFlags;         // +0x10
    char inlineBuf[16];            // +0x18
};
static_assert(sizeof(BnlSsoStr40_15) == 40, "BnlSsoStr40_15 size");

struct BnlRefCtrl15 {
    void** vtable;                 // +0x00 (+16 = dispose, +24 = destroy)
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
};

struct BnlIntrusiveObj15 {
    void** vtable;                 // +0x00 (+0 = dtor)
    volatile long refCount;        // +0x08
};

struct BnlHttpConnNode15 {
    u64 pad00[2];                  // +0x00..+0x0F
    void* activeReq;               // +0x10 (16)
};

struct BnlHttpConnObj15 {
    void** vtable;                 // +0x00 (+0 = dtor)
    volatile long refCount;        // +0x08
    u32 pad0C;                     // +0x0C
    u8 pad10[72];                  // +0x10..+0x57
    void* netConn;                 // +0x58 (88)
    u8 pad60[16];                  // +0x60..+0x6F
    BnlHttpConnNode15* headNode;   // +0x70 (112)
    u64 activeCount;               // +0x78 (120)
    u8 pad80[24];                  // +0x80..+0x97
    void* recvBuf;                 // +0x98 (152)
    u64 recvBufLen;                // +0xA0 (160)
};
static_assert(offsetof(BnlHttpConnObj15, netConn) == 88, "BnlHttpConnObj15::netConn");
static_assert(offsetof(BnlHttpConnObj15, headNode) == 112, "BnlHttpConnObj15::headNode");
static_assert(offsetof(BnlHttpConnObj15, recvBuf) == 152, "BnlHttpConnObj15::recvBuf");

struct BnlHttpFetcherOwner15 {
    u8 pad00[160];                 // +0x00..+0x9F
    BnlIntrusiveObj15* freeList;   // +0xA0 (160)
};

struct BnlHttpReqFull15 {
    void* selfObj;                 // +0x00
    BnlRefCtrl15* selfWeak;        // +0x08
    u64 pad10;                     // +0x10
    u64 fetchId;                   // +0x18 (24)
    void* groupObj;                // +0x20 (32)
    BnlRefCtrl15* groupWeak;       // +0x28 (40)
    BnlHttpFetcherOwner15* owner;  // +0x30 (48)
    BnlRefCtrl15* ownerWeak;       // +0x38 (56)
    u8 pad40[320];                 // +0x40..+0x17F
    BnlHttpConnObj15* conn;        // +0x180 (384)
    u8 pad188[17];                 // +0x188..+0x198
    u8 canceled;                   // +0x199 (409)
};
static_assert(offsetof(BnlHttpReqFull15, conn) == 384, "BnlHttpReqFull15::conn");
static_assert(offsetof(BnlHttpReqFull15, canceled) == 409, "BnlHttpReqFull15::canceled");

struct BnlHttpRecvCbCtx24_15 {
    void* reqObj;                  // +0x00
    BnlRefCtrl15* reqCtrl;         // +0x08
    BnlHttpConnObj15* conn;        // +0x10
};

struct BnlStdNetConnObj15 {
    u8 pad00[96];                  // +0x00..+0x5F
    void* sockSvc;                 // +0x60 (96)
    std::int64_t sockHandle;       // +0x68 (104)
    u64 pad70;                     // +0x70 (112)
    u8 canRead;                    // +0x78 (120)
    u8 canWrite;                   // +0x79 (121)
};
static_assert(offsetof(BnlStdNetConnObj15, sockHandle) == 104, "BnlStdNetConnObj15::sockHandle");
static_assert(offsetof(BnlStdNetConnObj15, canRead) == 120, "BnlStdNetConnObj15::canRead");

struct BnlCallbackVtbl15 {
    void** vtable;                 // +0x00 (+8 = invoke)
};

struct BnlStdNetConnectOp15 {
    u64 pad00;                     // +0x00
    u8 completed;                  // +0x08
    u8 pad09[7];                   // +0x09..+0x0F
    BnlCallbackVtbl15* callback;   // +0x10 (16)
    BnlStdNetConnObj15* conn;      // +0x18 (24)
    u64 pad20;                     // +0x20 (32)
    u32* errPtr;                   // +0x28 (40)
};
static_assert(offsetof(BnlStdNetConnectOp15, errPtr) == 40, "BnlStdNetConnectOp15::errPtr");

struct BnlTlsDispatcherVtbl15 {
    void** vtable;                 // +0x00 (+40 = postCb)
};

struct BnlTlsNetServiceVtbl15 {
    void** vtable;                 // +0x00 (+24 = getDispatcher)
};

struct BnlTlsNetOwner15 {
    u8 pad00[40];                  // +0x00..+0x27
    BnlTlsNetServiceVtbl15* svc;   // +0x28 (40)
};

struct BnlTlsIoOp32_15 {
    void* buf;                     // +0x00
    u64* lenPtr;                   // +0x08
    u32* errPtr;                   // +0x10
    void* callback;                // +0x18
};
static_assert(sizeof(BnlTlsIoOp32_15) == 32, "BnlTlsIoOp32_15 size");

struct BnlTlsIoQueue24_15 {
    BnlTlsIoOp32_15* data;         // +0x00
    u64 count;                     // +0x08
    u64 capFlags;                  // +0x10
};

struct BnlTlsNetConnObj15 {
    u8 pad00[96];                  // +0x00..+0x5F
    u64 ioLock;                    // +0x60 (96)
    u64 pad68;                     // +0x68 (104)
    BnlTlsNetOwner15* owner;       // +0x70 (112)
    u8 pad78[49243];               // +0x78..+0xC0D2
    u8 isClosed;                   // +0xC0D3 (49363)
    u8 padC0D4[20];                // +0xC0D4..+0xC0E7
    BnlTlsIoQueue24_15 recvQueue;  // +0xC0E8 (49384)
    BnlTlsIoQueue24_15 sendQueue;  // +0xC100 (49408)
};
static_assert(offsetof(BnlTlsNetConnObj15, owner) == 112, "BnlTlsNetConnObj15::owner");
static_assert(offsetof(BnlTlsNetConnObj15, isClosed) == 49363, "BnlTlsNetConnObj15::isClosed");
static_assert(offsetof(BnlTlsNetConnObj15, recvQueue) == 49384, "BnlTlsNetConnObj15::recvQueue");
static_assert(offsetof(BnlTlsNetConnObj15, sendQueue) == 49408, "BnlTlsNetConnObj15::sendQueue");

struct TelemetryFlowRetryCfg32_15 {
    u64 field00;                   // +0x00
    u64 maxRetries;                // +0x08
    std::int64_t retryIntervalNs;  // +0x10
    std::int64_t retryAgainAfterNs;// +0x18
};

struct TelemetryFlowRetryMgr56_15 {
    void* vtable;                  // +0x00
    u64 maxRetries;                // +0x08
    std::int64_t retryIntervalNs;  // +0x10
    std::int64_t retryAgainAfterNs;// +0x18
    u8 active;                     // +0x20 (32)
    u8 pad21[7];                   // +0x21..+0x27
    u64 attempts;                  // +0x28 (40)
    u64 nextRetryNs;               // +0x30 (48)
};
static_assert(sizeof(TelemetryFlowRetryMgr56_15) == 56, "TelemetryFlowRetryMgr56_15 size");

struct WowWebSocketCtrl32_15 {
    void* vtable;                  // +0x00
    u32 strongRefs;                // +0x08
    u32 weakRefs;                  // +0x0C
    void* bufPtr;                  // +0x10 (16)
    u64 pad18;                     // +0x18
};
static_assert(sizeof(WowWebSocketCtrl32_15) == 32, "WowWebSocketCtrl32_15 size");

struct TelemetryUdpQualityMsg15 {
    u32 pad00[2];                  // +0x00..+0x07
    u32 unknownFields[10];         // +0x08 (dword[2])..+0x2F
    u32 hasBits;                   // +0x30 (dword[12])
    u32 pad34;                     // +0x34 (dword[13])
    u32 val0;                      // +0x38 (dword[14])
    u32 val1;                      // +0x3C (dword[15])
    u32 val2;                      // +0x40 (dword[16])
    u32 val3;                      // +0x44 (dword[17])
};
static_assert(offsetof(TelemetryUdpQualityMsg15, hasBits) == 48, "TelemetryUdpQualityMsg15::hasBits");
static_assert(offsetof(TelemetryUdpQualityMsg15, val0) == 56, "TelemetryUdpQualityMsg15::val0");

struct BnlProcessHandleDesc16_15 {
    u32 pid;                       // +0x00
    u32 pad04;                     // +0x04
    HANDLE handle;                 // +0x08
};

struct BnlProcessCtrl40_15 {
    void* vtable;                  // +0x00
    u32 strongRefs;                // +0x08
    u32 weakRefs;                  // +0x0C
    u8 payload10[24];              // +0x10 (16)..+0x27
};
static_assert(sizeof(BnlProcessCtrl40_15) == 40, "BnlProcessCtrl40_15 size");

struct BnlCheckoutClient96_15 {
    void** vtableA;                // +0x00
    void* vtableB;                 // +0x08
    u64 field10;                   // +0x10
    u64 field18;                   // +0x18
    u64 lockWord[5];               // +0x20 (32)..+0x47
    u32 field48;                   // +0x48 (72)
    u32 pad4C;                     // +0x4C
    u64 field50;                   // +0x50 (80)
    u64 field58;                   // +0x58 (88)
};
static_assert(sizeof(BnlCheckoutClient96_15) == 96, "BnlCheckoutClient96_15 size");

struct BnlHistoryRingEntry32_15 {
    u64 field00;                   // +0x00
    u32 field08;                   // +0x08
    u32 pad0C;                     // +0x0C
    u64 field10;                   // +0x10
    u64 field18;                   // +0x18
};
static_assert(sizeof(BnlHistoryRingEntry32_15) == 32, "BnlHistoryRingEntry32_15 size");

struct BnlHistoryRing32032_15 {
    BnlHistoryRingEntry32_15 entries[1000]; // +0x00..+0x7CFF (32000B)
    u64 tail00;                             // +0x7D00 (32000)
    u64 tail08;                             // +0x7D08 (32008)
    u32 tail10;                             // +0x7D10 (32016)
    u32 tail14;                             // +0x7D14 (32020)
    u64 tail18;                             // +0x7D18 (32024)
};
static_assert(sizeof(BnlHistoryRing32032_15) == 32032, "BnlHistoryRing32032_15 size");

struct TelemetryPbStrMsg15 {
    u8 pad00[48];                  // +0x00..+0x2F
    u32 hasBits;                   // +0x30 (48)
    u32 pad34;                     // +0x34
    BnlSsoStr40_15* strField;      // +0x38 (56)
    u64 pad40;                     // +0x40 (64)
    void* subMsg48;                // +0x48 (72)
};
static_assert(offsetof(TelemetryPbStrMsg15, strField) == 56, "TelemetryPbStrMsg15::strField");
static_assert(offsetof(TelemetryPbStrMsg15, subMsg48) == 72, "TelemetryPbStrMsg15::subMsg48");

struct BnlHttpRespHdrFull88_15 {
    void* rawBuf;                  // +0x00
    u64 rawLen;                    // +0x08
    u32 field10;                   // +0x10 (16)
    u32 field14;                   // +0x14 (20)
    u32 field18;                   // +0x18 (24)
    u8 tag1C[16];                  // +0x1C (28)..+0x2B
    u32 pad2C;                     // +0x2C
    u64 field30;                   // +0x30 (48, qword[6])
    std::int64_t field38;          // +0x38 (56, qword[7])
    u64 field40;                   // +0x40 (64, qword[8])
    std::int64_t field48;          // +0x48 (72, qword[9])
    u8 flag50;                     // +0x50 (80)
};
static_assert(offsetof(BnlHttpRespHdrFull88_15, field38) == 56, "BnlHttpRespHdrFull88_15::field38");
static_assert(offsetof(BnlHttpRespHdrFull88_15, flag50) == 80, "BnlHttpRespHdrFull88_15::flag50");

struct BnlSmallHashMap32_15 {
    u64 bucketCount;               // +0x00
    void* buckets;                 // +0x08
    u64 size;                      // +0x10
    u32 loadFactorBits;            // +0x18
    u32 pad1C;                     // +0x1C
};
static_assert(sizeof(BnlSmallHashMap32_15) == 32, "BnlSmallHashMap32_15 size");

struct BnlFourHashMaps136_15 {
    BnlSmallHashMap32_15 map0;     // +0x00..+0x1F
    BnlSmallHashMap32_15 map1;     // +0x20..+0x3F
    BnlSmallHashMap32_15 map2;     // +0x40..+0x5F
    u32 extra60;                   // +0x60 (96)
    u32 pad64;                     // +0x64
    BnlSmallHashMap32_15 map3;     // +0x68 (104)..+0x87
};
static_assert(sizeof(BnlFourHashMaps136_15) == 136, "BnlFourHashMaps136_15 size");

struct TelemetryManualCtrlAct15 {
    u64 pad00;                     // +0x00
    void** ifaceVtbl;              // +0x08 (+32 = applyRules)
    u8 pad10[40];                  // +0x10..+0x37
    u8 initialRules[96];           // +0x38 (56)..+0x97
    u8 isActive;                   // +0x98 (152)
};
static_assert(offsetof(TelemetryManualCtrlAct15, initialRules) == 56, "TelemetryManualCtrlAct15::initialRules");
static_assert(offsetof(TelemetryManualCtrlAct15, isActive) == 152, "TelemetryManualCtrlAct15::isActive");

struct TelemetryPidEventCtrl88_15 {
    void* vtable;                  // +0x00
    u32 strongRefs;                // +0x08
    u32 weakRefs;                  // +0x0C
    u8 msgPad10[48];               // +0x10 (16)..+0x3F
    u32 hasBits40;                 // +0x40 (64)
    u32 pad44;                     // +0x44
    u64 pad48;                     // +0x48 (72)
    i32 pidVal;                    // +0x50 (80)
    u32 pad54;                     // +0x54
};
static_assert(sizeof(TelemetryPidEventCtrl88_15) == 88, "TelemetryPidEventCtrl88_15 size");
static_assert(offsetof(TelemetryPidEventCtrl88_15, pidVal) == 80, "TelemetryPidEventCtrl88_15::pidVal");

struct TelemetryHostInfo80_15 {
    void* vtable;                  // +0x00
    BnlSsoStr40_15 hostStr;        // +0x08..+0x2F
    u8 pad30[32];                  // +0x30..+0x4F
};
static_assert(sizeof(TelemetryHostInfo80_15) == 80, "TelemetryHostInfo80_15 size");

static bool TryLockWeakCtrl15(BnlRefCtrl15* ctrl) noexcept {
    if (!ctrl) return false;
    while (true) {
        long cur = ctrl->strongRefs;
        if (cur == 0) return false;
        if (_InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur) == cur) {
            return true;
        }
    }
}

static u64 ReleaseSharedCtrl15(BnlRefCtrl15* ctrl) noexcept {
    if (!ctrl) return 0;
    long prev = _InterlockedExchangeAdd(&ctrl->strongRefs, -1);
    u64 res = static_cast<u32>(prev);
    if (prev == 1) {
        using VoidFn = void (*)(BnlRefCtrl15*);
        reinterpret_cast<VoidFn>(ctrl->vtable[2])(ctrl);
        long prevW = _InterlockedExchangeAdd(&ctrl->weakRefs, -1);
        res = static_cast<u32>(prevW - 1);
        if (prevW == 1) {
            using RetFn = u64 (*)(BnlRefCtrl15*);
            return reinterpret_cast<RetFn>(ctrl->vtable[3])(ctrl);
        }
    }
    return res;
}

extern "C" {
extern void* off_1426A7B98;                                                                     // 0x1426A7B98
extern void* off_14284E780;                                                                     // 0x14284E780
extern void* off_142923E10;                                                                     // 0x142923E10
extern void* vftable_data_CheckoutClientImpl_1A80;                                              // 0x1428C1A80
extern void* off_1428C1AA0;                                                                     // 0x1428C1AA0
extern BnlSsoStr40_15* qword_142CB0408;                                                         // 0x142CB0408
extern const char aD_9[];                                                                       // 0x142BE49A0
extern const char aTsdk[];                                                                      // 0x1426A5308
extern void* off_1426A8F20;                                                                     // 0x1426A8F20
extern void* vftable_data_telemetry_context_pb_9C58;                                            // 0x1426A9C58

void sub_1403DF830(void* logBuf, const char* file, u64 line);                                   // 0x1403DF830
void* sub_1403DDEB0(void* logBuf, u64 val);                                                     // 0x1403DDEB0
void* sub_1403DDE50(void* logBuf, std::int64_t val);                                            // 0x1403DDE50
void* sub_1403DDDA0(void* logBuf, const char* str);                                             // 0x1403DDDA0
void sub_1403DFB00(void* logBuf);                                                               // 0x1403DFB00
u64 strbuf_flush(void* logBuf);                                                                 // 0x1403DDFD0
void sub_1402044D0(i32 code, i32 a2, i32 a3, const char* expr);                                 // 0x1402044D0
void sub_14255F5A0(void* netConn, void* recvBuf, u64 recvLen, BnlHttpRecvCbCtx24_15* cbCtx,
                   BnlIntrusiveObj15** freeListPtr);                                            // 0x14255F5A0
void sv_push_unique_1401ff710(BnlSsoStr40_15* str, u64 len);                                    // 0x1401FEB10
void sub_1404FF230(void* dst, const void* src, u64 len);                                        // 0x1404FF230
void sub_1404FFA10(void* dst, i32 val, u64 len);                                                // 0x1404FFA10
double sub_14020B190(void* ptr, const char* tag, u64 line);                                     // 0x14020B190
i32 sub_140372970();                                                                            // 0x140372970
void sub_1404DCA20(BnlSsoStr40_15* outErrStr, u32 winErr);                                      // 0x1404DCA20
void sub_1404EA0C0(const char* cat, i32 lvl, const char* file, i32 line, const char* fmt);      // 0x1404EA0C0
const char* sub_14256E230(u32 errCode);                                                         // 0x14256E230
void sub_142576520(void* sockSvc);                                                              // 0x142576520
void sub_1404E0D10(void* lockPtr);                                                              // 0x1404E0D10
void* sub_1404E0D40(void* lockPtr);                                                             // 0x1404E0D40
void svspres_142584c80(BnlTlsIoQueue24_15* q, u64 newCap);                                      // 0x142584080
void svspres_142584ae0(BnlTlsIoQueue24_15* q, u64 newCap);                                      // 0x142583EE0
void sub_142582DC0(void* connObj, void* scratch);                                               // 0x142582DC0
u64 sub_14212CD70(const void* urlObj, char* outBuf, u64 bufCap, u64 flags);                     // 0x14212CD70
void* sub_14020A0E0(u64 size, i32 tag, const char* file, u32 hash, i32 line);                   // 0x14020A0E0
void sub_14020A400(void* ptr);                                                                  // 0x14020A400
void* sub_1403CC940(void* logMsg, u64 level, const char* file, u64 line);                       // 0x1403CC940
void* sub_1403CD170(void* logMsg, const char* text);                                            // 0x1403CD170
void sub_1403CCB30(i32* dummy, void* logMsg);                                                   // 0x1403CCB30
void sub_1403CCA70(void* logMsg);                                                               // 0x1403CCA70
u64 sub_1403B52A0(void* dstUnknown, const void* srcUnknown);                                    // 0x1403B52A0
u32 sub_1425772A0(void* sockSvc, std::int64_t sockHandle);                                      // 0x1425772A0
u32 sub_1425772F0(void* sockSvc, std::int64_t sockHandle);                                      // 0x1425772F0
u32 sub_1425772D0(void* sockSvc, std::int64_t sockHandle);                                      // 0x1425772D0
void sub_1404DFED0(void* desc);                                                                 // 0x1404DFED0
void sub_1404DFEA0(void* dst, const void* src);                                                 // 0x1404DFEA0
void** sub_141F70500(void** outPtr);                                                            // 0x141F70500
void** sub_141F70480(void** outPtr);                                                            // 0x141F70480
void* sub_141F670A0(void* mem, void** argA, void** argB);                                       // 0x141F670A0
void sub_1404E1330(void* lockPtr);                                                              // 0x1404E1330
u8 sub_141F8A3D0(void* clientObj, void* initCfg);                                               // 0x141F8A3D0
void* sub_140200320(BnlSsoStr40_15* dst, const char* src, u64 len);                             // 0x140200320
void sub_14256AC80(void* hdrObj);                                                               // 0x14256AC80
void sub_140213B40(BnlSsoStr40_15* outStr, const void* srcRules);                               // 0x140213B40
void sub_1403AA640();                                                                           // 0x1403AA640
TelemetryPbStrMsg15* sub_140376C20(void* ctxObj);                                               // 0x140376C20
void sub_1403CBD20(void* msgObj);                                                               // 0x1403CBD20
i32 sub_140211460();                                                                            // 0x140211460
void sub_1403B4060(void* hostInfo);                                                             // 0x1403B4060
} // extern "C"

} // namespace

// 0x142568FF0 (1073B) - Handle HTTP request header send completion and kick off response receive
u64 BnlHttpFetcherOnRequestSent(void* reqObj) {
    auto* req = static_cast<BnlHttpReqFull15*>(reqObj);
    if (req->canceled) {
        BnlLogBuf15 log{};
        log.field00 = 0;
        log.fmt = "HTTP: fetch ID %d: canceled while sending request header";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 1;
        log.category = "Downloader";
        sub_1403DF830(&log, kHttpFetcherPath, 900);
        sub_1403DDEB0(&log, req->fetchId);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        return BnlHttpFetcherFailRequest(reqObj, 1u);
    }

    BnlHttpConnObj15* conn = req->conn;
    if (!conn || conn->activeCount == 0 || conn->headNode->activeReq != reqObj) {
        BnlLogBuf15 log{};
        log.field00 = 0;
        log.fmt = "HTTP: fetch ID %d: request moved on send";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 1;
        log.category = "Downloader";
        sub_1403DF830(&log, kHttpFetcherPath, 908);
        sub_1403DDEB0(&log, req->fetchId);
        sub_1403DFB00(&log);
        return strbuf_flush(&log);
    }

    BnlRefCtrl15* ownerWeak = req->ownerWeak;
    if (!TryLockWeakCtrl15(ownerWeak)) {
        return 0;
    }

    BnlHttpFetcherOwner15* owner = req->owner;
    if (owner) {
        BnlRefCtrl15* groupWeak = req->groupWeak;
        if (TryLockWeakCtrl15(groupWeak)) {
            if (req->groupObj) {
                BnlRefCtrl15* selfWeak = req->selfWeak;
                void* lockedSelf = nullptr;
                if (TryLockWeakCtrl15(selfWeak)) {
                    lockedSelf = req->selfObj;
                } else {
                    selfWeak = nullptr;
                }

                BnlHttpConnObj15* activeConn = req->conn;
                if (activeConn) {
                    _InterlockedIncrement(&activeConn->refCount);
                }
                BnlIntrusiveObj15* freeList = owner->freeList;
                if (!freeList) {
                    sub_1402044D0(-2062548858, 0, 0, "freeList != nullptr");
                }
                _InterlockedIncrement(&freeList->refCount);

                BnlHttpRecvCbCtx24_15 cbCtx{};
                cbCtx.reqObj = lockedSelf;
                cbCtx.reqCtrl = selfWeak;
                if (selfWeak && !TryLockWeakCtrl15(selfWeak)) {
                    cbCtx.reqObj = nullptr;
                }
                cbCtx.conn = activeConn;
                if (activeConn) {
                    _InterlockedIncrement(&activeConn->refCount);
                }

                if (!activeConn->netConn) {
                    sub_1402044D0(-2062548858, 0, 0, "m_conn != nullptr");
                }
                sub_14255F5A0(activeConn->netConn, activeConn->recvBuf, activeConn->recvBufLen, &cbCtx, &freeList);

                if (cbCtx.conn && _InterlockedExchangeAdd(&cbCtx.conn->refCount, -1) == 1) {
                    using DelFn = void (*)(BnlHttpConnObj15*, u64);
                    reinterpret_cast<DelFn>(cbCtx.conn->vtable[0])(cbCtx.conn, 1);
                }
                ReleaseSharedCtrl15(cbCtx.reqCtrl);
                if (activeConn && _InterlockedExchangeAdd(&activeConn->refCount, -1) == 1) {
                    using DelFn = void (*)(BnlHttpConnObj15*, u64);
                    reinterpret_cast<DelFn>(activeConn->vtable[0])(activeConn, 1);
                }
                ReleaseSharedCtrl15(selfWeak);
            }
            ReleaseSharedCtrl15(groupWeak);
        }
    }
    return ReleaseSharedCtrl15(ownerWeak);
}

// 0x14038A370 (641B) - Query Windows locale string and normalize hyphen to underscore
void* TelemetryPlatformGetLocale(void* unusedObj, void* outSsoStr) {
    (void)unusedObj;
    auto* out = static_cast<BnlSsoStr40_15*>(outSsoStr);
    char localeBuf[112]{};
    int len = GetLocaleInfoA(0, 92, localeBuf, static_cast<int>(sizeof(localeBuf)));
    if (len != 0) {
        BnlSsoStr40_15 tmp{};
        tmp.data = tmp.inlineBuf;
        tmp.length = 0;
        tmp.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
        tmp.inlineBuf[0] = '\0';

        u64 uLen = static_cast<u64>(len);
        sv_push_unique_1401ff710(&tmp, uLen);
        sub_1404FF230(tmp.data, localeBuf, uLen);
        tmp.data[uLen] = '\0';
        tmp.length = uLen;

        for (u64 i = 0; i < uLen; ++i) {
            if (tmp.data[i] == '-') {
                tmp.data[i] = '_';
                break;
            }
        }

        if (tmp.capFlags < 0) {
            out->length = 0;
            out->data = out->inlineBuf;
            out->capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
            out->inlineBuf[0] = '\0';
            sv_push_unique_1401ff710(out, tmp.length);
            if (tmp.length != 0) {
                sub_1404FF230(out->data, tmp.data, tmp.length);
            }
            out->data[tmp.length] = '\0';
            out->length = tmp.length;
        } else {
            out->data = tmp.data;
            out->length = tmp.length;
            out->capFlags = static_cast<std::int64_t>(static_cast<u64>(tmp.capFlags) & 0x7FFFFFFFFFFFFFFFULL);
            tmp.data = tmp.inlineBuf;
            tmp.length = 0;
            tmp.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
            tmp.inlineBuf[0] = '\0';
        }
        return out;
    }

    if (sub_140372970() != 0 && sub_140372970() <= 3) {
        BnlSsoStr40_15 errStr{};
        sub_1404DCA20(&errStr, static_cast<u32>(GetLastError()));
        sub_1404EA0C0("Telemetry", 3, kPlatformWin32Path, 363, "Error retrieving locale: %s");
        if (errStr.capFlags >= 0) {
            sub_14020B190(errStr.data, aD_9, 4294967290ULL);
        }
    }
    out->length = 0;
    out->data = out->inlineBuf;
    out->capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    out->inlineBuf[0] = '\0';
    return out;
}

// 0x14257F490 (493B) - Handle async socket connect completion and notify callback
void BnlStdNetConnOnConnectComplete(void* connectOp) {
    auto* op = static_cast<BnlStdNetConnectOp15*>(connectOp);
    if (op->completed) {
        return;
    }

    BnlLogBuf15 log{};
    log.field00 = 0;
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 1;
    log.category = "Network";

    if (*op->errPtr != 0) {
        if (op->conn->sockHandle == -1LL) {
            log.fmt = "socket connection canceled";
            sub_1403DF830(&log, kStdNetConnPath, 71);
            sub_1403DFB00(&log);
            strbuf_flush(&log);
        } else {
            log.fmt = "connection socket %d connection failed: %s";
            sub_1403DF830(&log, kStdNetConnPath, 63);
            const char* errText = sub_14256E230(*op->errPtr);
            void* s1 = sub_1403DDE50(&log, op->conn->sockHandle);
            sub_1403DDDA0(s1, errText);
            sub_1403DFB00(&log);
            strbuf_flush(&log);
            sub_142576520(op->conn->sockSvc);
            op->conn->sockHandle = -1LL;
        }
    } else {
        log.fmt = "connection socket %d connected";
        sub_1403DF830(&log, kStdNetConnPath, 57);
        sub_1403DDE50(&log, op->conn->sockHandle);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        op->conn->canRead = 1;
        op->conn->canWrite = 1;
    }

    if (op->callback) {
        using InvokeFn = void (*)(BnlCallbackVtbl15*);
        reinterpret_cast<InvokeFn>(op->callback->vtable[1])(op->callback);
    }
    op->completed = 1;
}

// 0x142583A50 (427B) - Enqueue asynchronous TLS send operation or fail on shutdown
void* BnlTlsNetConnSendAsync(void* connObj, const void* buf, u64* lenPtr, u32* errPtr, void** inOutCb) {
    auto* conn = static_cast<BnlTlsNetConnObj15*>(connObj);
    BnlTlsNetOwner15* owner = conn->owner;
    if (!owner) {
        *errPtr = 2u;
        if (*inOutCb) {
            auto* cb = static_cast<BnlCallbackVtbl15*>(*inOutCb);
            using InvokeFn = void* (*)(BnlCallbackVtbl15*);
            return reinterpret_cast<InvokeFn>(cb->vtable[1])(cb);
        }
        return inOutCb;
    }
    if (!owner->svc) {
        BnlLogBuf15 log{};
        log.field00 = 0;
        log.fmt = "TLSNetworkConnection::Send() called after network shutdown";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "Network";
        sub_1403DF830(&log, kTlsNetConnPath, 109);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        *errPtr = 6u;
        if (*inOutCb) {
            auto* cb = static_cast<BnlCallbackVtbl15*>(*inOutCb);
            using InvokeFn = void* (*)(BnlCallbackVtbl15*);
            return reinterpret_cast<InvokeFn>(cb->vtable[1])(cb);
        }
        return inOutCb;
    }

    sub_1404E0D10(&conn->ioLock);
    if (conn->isClosed) {
        *errPtr = 3u;
        using GetDispFn = BnlTlsDispatcherVtbl15* (*)(BnlTlsNetServiceVtbl15*);
        using PostFn = void (*)(BnlTlsDispatcherVtbl15*, void**);
        BnlTlsDispatcherVtbl15* disp = reinterpret_cast<GetDispFn>(owner->svc->vtable[3])(owner->svc);
        reinterpret_cast<PostFn>(disp->vtable[5])(disp, inOutCb);
    } else {
        u64 cap = conn->sendQueue.capFlags & 0x7FFFFFFFFFFFFFFFULL;
        if (conn->sendQueue.count == cap) {
            svspres_142584c80(&conn->sendQueue, cap + 1u);
        }
        BnlTlsIoOp32_15& slot = conn->sendQueue.data[conn->sendQueue.count++];
        slot.buf = const_cast<void*>(buf);
        slot.lenPtr = lenPtr;
        slot.errPtr = errPtr;
        slot.callback = *inOutCb;
        *inOutCb = nullptr;
        u8 scratch = 0;
        sub_142582DC0(conn, &scratch);
    }
    return sub_1404E0D40(&conn->ioLock);
}

// 0x1425837A0 (427B) - Enqueue asynchronous TLS receive operation or fail on shutdown
void* BnlTlsNetConnRecvAsync(void* connObj, void* buf, u64* lenPtr, u32* errPtr, void** inOutCb) {
    auto* conn = static_cast<BnlTlsNetConnObj15*>(connObj);
    BnlTlsNetOwner15* owner = conn->owner;
    if (!owner) {
        *errPtr = 2u;
        if (*inOutCb) {
            auto* cb = static_cast<BnlCallbackVtbl15*>(*inOutCb);
            using InvokeFn = void* (*)(BnlCallbackVtbl15*);
            return reinterpret_cast<InvokeFn>(cb->vtable[1])(cb);
        }
        return inOutCb;
    }
    if (!owner->svc) {
        BnlLogBuf15 log{};
        log.field00 = 0;
        log.fmt = "TLSNetworkConnection::Recv() called after network shutdown";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.field20 = 0;
        log.level = 4;
        log.category = "Network";
        sub_1403DF830(&log, kTlsNetConnPath, 79);
        sub_1403DFB00(&log);
        strbuf_flush(&log);
        *errPtr = 6u;
        if (*inOutCb) {
            auto* cb = static_cast<BnlCallbackVtbl15*>(*inOutCb);
            using InvokeFn = void* (*)(BnlCallbackVtbl15*);
            return reinterpret_cast<InvokeFn>(cb->vtable[1])(cb);
        }
        return inOutCb;
    }

    sub_1404E0D10(&conn->ioLock);
    if (conn->isClosed) {
        *errPtr = 3u;
        using GetDispFn = BnlTlsDispatcherVtbl15* (*)(BnlTlsNetServiceVtbl15*);
        using PostFn = void (*)(BnlTlsDispatcherVtbl15*, void**);
        BnlTlsDispatcherVtbl15* disp = reinterpret_cast<GetDispFn>(owner->svc->vtable[3])(owner->svc);
        reinterpret_cast<PostFn>(disp->vtable[5])(disp, inOutCb);
    } else {
        u64 cap = conn->recvQueue.capFlags & 0x7FFFFFFFFFFFFFFFULL;
        if (conn->recvQueue.count == cap) {
            svspres_142584ae0(&conn->recvQueue, cap + 1u);
        }
        BnlTlsIoOp32_15& slot = conn->recvQueue.data[conn->recvQueue.count++];
        slot.buf = buf;
        slot.lenPtr = lenPtr;
        slot.errPtr = errPtr;
        slot.callback = *inOutCb;
        *inOutCb = nullptr;
        u8 scratch = 0;
        sub_142582DC0(conn, &scratch);
    }
    return sub_1404E0D40(&conn->ioLock);
}

// 0x1403909F0 (239B) - Construct Telemetry FlowRetryManager clamping minimum retry intervals
void* TelemetryFlowRetryManagerCtor(void* selfObj, const void* cfgObj) {
    auto* mgr = static_cast<TelemetryFlowRetryMgr56_15*>(selfObj);
    const auto* cfg = static_cast<const TelemetryFlowRetryCfg32_15*>(cfgObj);
    mgr->vtable = off_1426A7B98;
    mgr->maxRetries = cfg->maxRetries;
    mgr->retryIntervalNs = cfg->retryIntervalNs;
    mgr->retryAgainAfterNs = cfg->retryAgainAfterNs;
    mgr->active = 0;
    mgr->attempts = 0;
    mgr->nextRetryNs = 0;

    if (mgr->retryIntervalNs < 5000000000LL) {
        if (sub_140372970() != 0 && sub_140372970() <= 3) {
            sub_1404EA0C0("Telemetry", 3, kFlowRetryMgrPath, 30,
                          "FlowControl: retryInterval option too low, setting to minimum");
        }
        mgr->retryIntervalNs = 5000000000LL;
    }
    if (mgr->retryAgainAfterNs < 60000000000LL) {
        if (sub_140372970() != 0 && sub_140372970() <= 3) {
            sub_1404EA0C0("Telemetry", 3, kFlowRetryMgrPath, 36,
                          "FlowControl: retryAgainAfter option too low, setting to minimum");
        }
        mgr->retryAgainAfterNs = 60000000000LL;
    }
    return mgr;
}

// 0x142586DD0 (238B) - Format BNL URL into log buffer using 128-byte stack fast path
void* BnlUrlFormatToLogBuf(void* logBuf, const void* urlObj) {
    char stackBuf[128];
    char* outBuf = stackBuf;
    char* heapBuf = nullptr;

    u64 reqLen = sub_14212CD70(urlObj, nullptr, 0, 127);
    u64 cap = reqLen + 1u;
    if (reqLen >= sizeof(stackBuf)) {
        u32 hash = Fnv1aCstrNet15(kUrlFmtPath);
        heapBuf = static_cast<char*>(sub_14020A0E0(cap, 9, kUrlFmtPath, hash, 16));
        outBuf = heapBuf;
    }
    sub_14212CD70(urlObj, outBuf, cap, 127);
    void* res = sub_1403DDDA0(logBuf, outBuf);
    if (heapBuf) {
        sub_14020A400(heapBuf);
    }
    return res;
}

// 0x141C44B20 (232B) - Allocate WebSocket byte buffer wrapped in shared_ptr control block
Db2SharedPtrPair* WowWebSocketAllocSharedBuf(Db2SharedPtrPair* outPair, i32 byteSize) {
    u32 wsHash = Fnv1aCstrNet15(kWebSocketConnPath);
    void* buf = sub_14020A0E0(static_cast<u64>(byteSize), 3, kWebSocketConnPath, wsHash, 34);
    outPair->obj = buf;

    u32 spHash = Fnv1aCstrNet15(kSharedPtrPath);
    auto* ctrl = static_cast<WowWebSocketCtrl32_15*>(
        sub_14020A0E0(sizeof(WowWebSocketCtrl32_15), 11, kSharedPtrPath, spHash, 609));
    if (ctrl) {
        ctrl->vtable = &off_14284E780;
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->bufPtr = buf;
    }
    outPair->ctrl = ctrl;
    return outPair;
}

// 0x1411967D0 (225B) - Allocate unique_ptr holding 260-byte copy of spline payload
void** BnlSplineAllocPayload260Unique(void** outPtr, const void* srcPayload) {
    u32 hash = Fnv1aCstrNet15(kUniquePtrPath);
    void* buf = sub_14020A0E0(260, 11, kUniquePtrPath, hash, 487);
    if (buf) {
        std::memcpy(buf, srcPayload, 260);
    }
    *outPtr = buf;
    return outPtr;
}

// 0x1403C9810 (225B) - Protobuf MergeFrom for UdpQualitySample message
u64 TelemetryUdpQualitySampleMergeFrom(void* dstMsg, const void* srcMsg) {
    auto* dst = static_cast<TelemetryUdpQualityMsg15*>(dstMsg);
    const auto* src = static_cast<const TelemetryUdpQualityMsg15*>(srcMsg);
    if (src == dst) {
        u8 logMsg[72]{};
        i32 dummy = 0;
        void* m = sub_1403CC940(logMsg, 3, kUdpQualityPath, 299);
        void* m2 = sub_1403CD170(m, "CHECK failed: (&from) != (this): ");
        sub_1403CCB30(&dummy, m2);
        sub_1403CCA70(logMsg);
    }

    u32 bits = src->hasBits;
    if ((bits & 0xFFu) != 0) {
        if ((bits & 1u) != 0) {
            dst->hasBits |= 1u;
            dst->val0 = src->val0;
        }
        if ((bits & 2u) != 0) {
            dst->hasBits |= 2u;
            dst->val1 = src->val1;
        }
        if ((bits & 4u) != 0) {
            dst->hasBits |= 4u;
            dst->val2 = src->val2;
        }
        if ((bits & 8u) != 0) {
            dst->hasBits |= 8u;
            dst->val3 = src->val3;
        }
    }
    return sub_1403B52A0(dst->unknownFields, src->unknownFields);
}

// 0x14257FE60 (223B) - Shut down StandardNetworkConnection socket for both read and write
u32 BnlStdNetConnShutdownBoth(void* connObj) {
    auto* conn = static_cast<BnlStdNetConnObj15*>(connObj);
    if (conn->sockHandle == -1LL || (!conn->canRead && !conn->canWrite)) {
        return 3u;
    }

    BnlLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "shutting down connection socket %d";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 1;
    log.category = "Network";
    sub_1403DF830(&log, kStdNetConnPath, 186);
    sub_1403DDE50(&log, conn->sockHandle);
    sub_1403DFB00(&log);
    strbuf_flush(&log);

    conn->canRead = 0;
    conn->canWrite = 0;
    return sub_1425772A0(conn->sockSvc, conn->sockHandle);
}

// 0x14226CF40 (223B) - Open Win32 process handle by PID and wrap in shared_ptr
Db2SharedPtrPair* BnlOpenProcessHandleShared(Db2SharedPtrPair* outPair, u32 pid) {
    HANDLE hProc = OpenProcess(1049665u, FALSE, pid);
    BnlProcessHandleDesc16_15 desc{};
    sub_1404DFED0(&desc);
    desc.pid = pid;
    desc.handle = hProc;

    u32 hash = Fnv1aCstrNet15(kSharedPtrPath);
    auto* ctrl = static_cast<BnlProcessCtrl40_15*>(
        sub_14020A0E0(sizeof(BnlProcessCtrl40_15), 11, kSharedPtrPath, hash, 920));
    if (ctrl) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtable = off_142923E10;
        sub_1404DFEA0(ctrl->payload10, &desc);
    }
    outPair->ctrl = ctrl;
    outPair->obj = ctrl ? static_cast<void*>(ctrl->payload10) : nullptr;
    return outPair;
}

// 0x141F67E70 (221B) - Construct 192-byte web service object taking ownership of two dependencies
void** BnlWebServiceCreateUnique(void** outPtr) {
    void* depB = nullptr;
    void* depA = nullptr;
    void** pB = sub_141F70500(&depB);
    void** pA = sub_141F70480(&depA);

    u32 hash = Fnv1aCstrNet15(kUniquePtrPath);
    void* mem = sub_14020A0E0(192, 11, kUniquePtrPath, hash, 487);
    if (mem) {
        void* moveB = *pB;
        *pB = nullptr;
        void* moveA = *pA;
        *pA = nullptr;
        mem = sub_141F670A0(mem, &moveA, &moveB);
    }
    *outPtr = mem;

    using DelFn = void (*)(void*, u64);
    if (depA) {
        auto* obj = static_cast<BnlIntrusiveObj15*>(depA);
        reinterpret_cast<DelFn>(obj->vtable[0])(depA, 1);
    }
    if (depB) {
        auto* obj = static_cast<BnlIntrusiveObj15*>(depB);
        reinterpret_cast<DelFn>(obj->vtable[0])(depB, 1);
    }
    return outPtr;
}

// 0x142580020 (215B) - Shut down StandardNetworkConnection socket for write direction
u32 BnlStdNetConnShutdownWrite(void* connObj) {
    auto* conn = static_cast<BnlStdNetConnObj15*>(connObj);
    if (conn->sockHandle == -1LL || !conn->canWrite) {
        return 3u;
    }

    BnlLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "shutting down connection socket %d for write";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 1;
    log.category = "Network";
    sub_1403DF830(&log, kStdNetConnPath, 170);
    sub_1403DDE50(&log, conn->sockHandle);
    sub_1403DFB00(&log);
    strbuf_flush(&log);

    conn->canWrite = 0;
    return sub_1425772F0(conn->sockSvc, conn->sockHandle);
}

// 0x14257FF40 (215B) - Shut down StandardNetworkConnection socket for read direction
u32 BnlStdNetConnShutdownRead(void* connObj) {
    auto* conn = static_cast<BnlStdNetConnObj15*>(connObj);
    if (conn->sockHandle == -1LL || !conn->canRead) {
        return 3u;
    }

    BnlLogBuf15 log{};
    log.field00 = 0;
    log.fmt = "shutting down connection socket %d for read";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.field20 = 0;
    log.level = 1;
    log.category = "Network";
    sub_1403DF830(&log, kStdNetConnPath, 154);
    sub_1403DDE50(&log, conn->sockHandle);
    sub_1403DFB00(&log);
    strbuf_flush(&log);

    conn->canRead = 0;
    return sub_1425772D0(conn->sockSvc, conn->sockHandle);
}

// 0x141F8A100 (215B) - Allocate and initialize desktop CheckoutClientImpl instance
void* BnlCheckoutClientCreate(void* initCfg) {
    u32 hash = Fnv1aCstrNet15(kCheckoutClientPath);
    auto* client = static_cast<BnlCheckoutClient96_15*>(
        sub_14020A0E0(sizeof(BnlCheckoutClient96_15), 11, kCheckoutClientPath, hash, 47));
    if (client) {
        client->field10 = 0;
        client->field18 = 0;
        client->vtableA = static_cast<void**>(&vftable_data_CheckoutClientImpl_1A80);
        client->vtableB = off_1428C1AA0;
        sub_1404E1330(client->lockWord);
        client->field48 = 0;
        client->field50 = 0;
        client->field58 = 0;
    }

    if (sub_141F8A3D0(client, initCfg)) {
        return client;
    }
    if (client) {
        using DelFn = void (*)(BnlCheckoutClient96_15*, u64);
        reinterpret_cast<DelFn>(client->vtableA[0])(client, 1);
    }
    return nullptr;
}

// 0x14095F9F0 (213B) - Allocate zero-initialized 1000-slot history ring buffer wrapped in unique_ptr
void** BnlAllocHistoryRingUnique(void** outPtr) {
    u32 hash = Fnv1aCstrNet15(kUniquePtrPath);
    auto* ring = static_cast<BnlHistoryRing32032_15*>(
        sub_14020A0E0(sizeof(BnlHistoryRing32032_15), 11, kUniquePtrPath, hash, 487));
    if (ring) {
        sub_1404FFA10(ring, 0, sizeof(ring->entries));
        ring->tail00 = 0;
        ring->tail08 = 0;
        ring->tail10 = 0;
        ring->tail14 = 0;
        ring->tail18 = 0;
    }
    *outPtr = ring;
    return outPtr;
}

// 0x140397670 (211B) - Set protobuf MetricSet name string allocating SSO buffer on demand
void* TelemetryMetricSetSetName(void* msgObj, const char* nameStr) {
    auto* msg = static_cast<TelemetryPbStrMsg15*>(msgObj);
    msg->hasBits |= 1u;
    BnlSsoStr40_15* str = msg->strField;
    if (str == qword_142CB0408) {
        u32 hash = Fnv1aCstrNet15(kMetricSetPbPath);
        str = static_cast<BnlSsoStr40_15*>(sub_14020A0E0(sizeof(BnlSsoStr40_15), 11, kMetricSetPbPath, hash, 459));
        if (str) {
            str->length = 0;
            str->capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
            str->data = str->inlineBuf;
            str->inlineBuf[0] = '\0';
        }
        msg->strField = str;
    }
    u64 len = 0;
    while (nameStr[len] != '\0') {
        ++len;
    }
    return sub_140200320(str, nameStr, len);
}

// 0x14256A9F0 (210B) - Initialize HTTPResponseHeader from raw header bytes and parse fields
void* BnlHttpResponseHeaderInitFromBuf(void* hdrObj, const void* rawData, u64 rawLen, u8 flagVal) {
    auto* hdr = static_cast<BnlHttpRespHdrFull88_15*>(hdrObj);
    hdr->rawBuf = nullptr;
    hdr->rawLen = 0;
    hdr->field10 = 0;
    hdr->field14 = 0;
    hdr->field18 = 0;
    std::memset(hdr->tag1C, 0, sizeof(hdr->tag1C));
    hdr->field30 = 0;
    hdr->field38 = -1LL;
    hdr->field40 = 0;
    hdr->field48 = -1LL;
    hdr->flag50 = flagVal;

    if (rawLen != 0) {
        u32 hash = Fnv1aCstrNet15(kHttpRespHdrPath);
        void* buf = sub_14020A0E0(rawLen, 9, kHttpRespHdrPath, hash, 64);
        void* prev = hdr->rawBuf;
        hdr->rawBuf = buf;
        if (prev) {
            sub_14020A400(prev);
            buf = hdr->rawBuf;
        }
        sub_1404FF230(buf, rawData, rawLen);
        hdr->rawLen = rawLen;
        sub_14256AC80(hdr);
    }
    return hdr;
}

// 0x141933C00 (208B) - Allocate 136-byte container holding four default-initialized hash maps
void** BnlAllocFourHashMapsUnique(void** outPtr) {
    u32 hash = Fnv1aCstrNet15(kUniquePtrPath);
    auto* maps = static_cast<BnlFourHashMaps136_15*>(
        sub_14020A0E0(sizeof(BnlFourHashMaps136_15), 11, kUniquePtrPath, hash, 487));
    if (maps) {
        maps->map0 = { 8, nullptr, 0, 1065353216u, 0 };
        maps->map1 = { 8, nullptr, 0, 1065353216u, 0 };
        maps->map2 = { 8, nullptr, 0, 1065353216u, 0 };
        maps->extra60 = 0;
        maps->map3 = { 8, nullptr, 0, 1065353216u, 0 };
    }
    *outPtr = maps;
    return outPtr;
}

// 0x140392970 (205B) - Activate manual telemetry flow controller applying initial rules
double TelemetryManualControllerActivate(void* ctrlObj) {
    auto* ctrl = static_cast<TelemetryManualCtrlAct15*>(ctrlObj);
    double result = 0.0;
    if (!ctrl->isActive) {
        if (sub_140372970() != 0 && sub_140372970() <= 2) {
            sub_1404EA0C0("Telemetry", 2, kManualCtrlPath, 36, "The flow control is in manual mode.");
        }
        BnlSsoStr40_15 rulesStr{};
        rulesStr.data = rulesStr.inlineBuf;
        rulesStr.length = 0;
        rulesStr.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
        rulesStr.inlineBuf[0] = '\0';

        sub_140213B40(&rulesStr, ctrl->initialRules);
        using ApplyFn = void (*)(void*, BnlSsoStr40_15*);
        reinterpret_cast<ApplyFn>(ctrl->ifaceVtbl[4])(&ctrl->ifaceVtbl, &rulesStr);
        ctrl->isActive = 1;
        if (rulesStr.capFlags >= 0) {
            result = sub_14020B190(rulesStr.data, aD_9, 4294967290ULL);
        }
    }
    return result;
}

// 0x140374DA0 (202B) - Initialize TelemetryContext SDK name field to "tsdk"
void* TelemetryContextInitSdkName(void* ctxObj) {
    sub_1403AA640();
    TelemetryPbStrMsg15* sdkMsg = sub_140376C20(ctxObj);
    sdkMsg->hasBits |= 1u;
    BnlSsoStr40_15* str = sdkMsg->strField;
    if (str == qword_142CB0408) {
        u32 hash = Fnv1aCstrNet15(kTelCtxPbPath);
        str = static_cast<BnlSsoStr40_15*>(sub_14020A0E0(sizeof(BnlSsoStr40_15), 11, kTelCtxPbPath, hash, 2562));
        if (str) {
            str->length = 0;
            str->capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
            str->data = str->inlineBuf;
            str->inlineBuf[0] = '\0';
        }
        sdkMsg->strField = str;
    }
    sub_140200320(str, "tsdk", aTsdk[0] != '\0' ? 4u : 0u);
    return ctxObj;
}

// 0x14039EEC0 (194B) - Allocate shared telemetry event populated with current or explicit PID
Db2SharedPtrPair* TelemetryCreateProcessIdEventShared(Db2SharedPtrPair* outPair, i32 pid) {
    u32 hash = Fnv1aCstrNet15(kSharedPtrPath);
    auto* ctrl = static_cast<TelemetryPidEventCtrl88_15*>(
        sub_14020A0E0(sizeof(TelemetryPidEventCtrl88_15), 11, kSharedPtrPath, hash, 920));
    if (ctrl) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtable = off_1426A8F20;
        sub_1403CBD20(ctrl->msgPad10);
    }
    outPair->ctrl = ctrl;
    outPair->obj = ctrl ? static_cast<void*>(ctrl->msgPad10) : nullptr;
    if (ctrl) {
        if (pid == 0) {
            pid = sub_140211460();
        }
        ctrl->hasBits40 |= 1u;
        ctrl->pidVal = pid;
    }
    return outPair;
}

// 0x1403B5AF0 (193B) - Lazily allocate mutable HostInfo sub-message on TelemetryContext
void* TelemetryContextMutableHostInfo(void* ctxObj) {
    auto* ctx = static_cast<TelemetryPbStrMsg15*>(ctxObj);
    ctx->hasBits |= 4u;
    if (ctx->subMsg48) {
        return ctx->subMsg48;
    }

    u32 hash = Fnv1aCstrNet15(kTelCtxPbPath);
    auto* info = static_cast<TelemetryHostInfo80_15*>(
        sub_14020A0E0(sizeof(TelemetryHostInfo80_15), 11, kTelCtxPbPath, hash, 2354));
    if (info) {
        info->vtable = vftable_data_telemetry_context_pb_9C58;
        info->hostStr.length = 0;
        info->hostStr.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
        info->hostStr.data = info->hostStr.inlineBuf;
        info->hostStr.inlineBuf[0] = '\0';
        sub_1403B4060(info);
    }
    ctx->subMsg48 = info;
    return info;
}

} // namespace wow
