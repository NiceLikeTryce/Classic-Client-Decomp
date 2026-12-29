// Tier 1 [data] High-Yield Wave 7: BNL TLS filter, downloader probes, web server, network bindings, HTTP timeouts & telemetry
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr const char* kTlsCssLCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetworkFilterImplCSSL.cpp";
constexpr const char* kStdServerSetCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";
constexpr const char* kUniquePtrH7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_unique_ptr.h";
constexpr const char* kStdNetCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
constexpr const char* kSharedPtrH7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr const char* kTelemetryCtxCc7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.cc";
constexpr const char* kTelemetryCtxH7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\telemetry_context.pb.h";
constexpr const char* kThroughputNetCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetwork.cpp";
constexpr const char* kHttpFetcherCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
constexpr const char* kStatsReporterCpp7 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\statistics_reporter.cpp";
constexpr const char* kPebdTag7 = ".PEBD";
constexpr const char* kHttpConnListTag7 =
    ".?AU?$list_node@V?$intrusive_ptr@VHTTPFetcherConnection@bnl@@@blz@@@blz@@";
constexpr const char* kPairStrTag7 =
    ".?AU?$pair@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@";

inline u32 BnlFnv1a7(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

inline void InitLog7(TactLogEntry* log, const char* fmt, const char* category, i32 level) {
    log->parentLog = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->bufCap = 512;
    log->bufLen = 0;
    log->level = level;
    log->category = category;
}

struct BnlSharedCtrl7 {
    void** vtable;
    volatile long strongRef; // +0x08
    volatile long weakRef;   // +0x0C
    void* heldPtr;           // +0x10
};
static_assert(sizeof(BnlSharedCtrl7) == 24, "BnlSharedCtrl7 size");

inline bool TryLockWeak7(BnlSharedCtrl7* ctrl) {
    if (!ctrl) return false;
    while (true) {
        const long cur = ctrl->strongRef;
        if (cur == 0) return false;
        if (_InterlockedCompareExchange(&ctrl->strongRef, cur + 1, cur) == cur) {
            return true;
        }
    }
}

inline void ReleaseShared7(BnlSharedCtrl7* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->strongRef, -1) == 1) {
        reinterpret_cast<void (*)(BnlSharedCtrl7*)>(ctrl->vtable[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRef, -1) == 1) {
            reinterpret_cast<void (*)(BnlSharedCtrl7*)>(ctrl->vtable[3])(ctrl);
        }
    }
}

inline void ReleaseWeak7(BnlSharedCtrl7* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->weakRef, -1) == 1) {
        reinterpret_cast<void (*)(BnlSharedCtrl7*)>(ctrl->vtable[3])(ctrl);
    }
}

struct BnlIntrusive7 {
    void** vtable;
    volatile long refCount;
};

inline void ReleaseIntrusive7(void* ptr) {
    if (!ptr) return;
    auto* obj = static_cast<BnlIntrusive7*>(ptr);
    if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        reinterpret_cast<void (*)(void*, u64)>(obj->vtable[0])(obj, 1);
    }
}

struct BnlActionWrap7 {
    void** vtable;           // +0x00
    u8 canceled;             // +0x08
    u8 pad09[3];
    volatile long refCount;  // +0x0C (12)
    void* target;            // +0x10 (16)
};

struct BnlTlsFilterObj7 {
    u32 mode;                // +0x00
    u32 pad04;
    u64* certData;           // +0x08
    u64 certCount;           // +0x10
    std::int64_t certCap;    // +0x18
    void* serverKey;         // +0x20 (32)
    void* serverCert;        // +0x28 (40)
    std::int64_t instanceId; // +0x30 (48)
    void** csslFilter;       // +0x38 (56)
    u32 initErr;             // +0x40 (64)
    u8 activeFlag;           // +0x44 (68)
    u8 pad45[3];
    u64 auxWord;             // +0x48 (72)
};
static_assert(offsetof(BnlTlsFilterObj7, csslFilter) == 56, "BnlTlsFilterObj7::csslFilter");
static_assert(offsetof(BnlTlsFilterObj7, initErr) == 64, "BnlTlsFilterObj7::initErr");

struct BnlServerHostProbe7 {
    u8 pad00[8];
    volatile long refCount;  // +0x08
    u8 pad0C[244];
    u8 isActive;             // +0x100 (256)
};
static_assert(offsetof(BnlServerHostProbe7, isActive) == 256, "BnlServerHostProbe7::isActive");

struct BnlProbeTask56 {
    void* vtable;            // +0x00
    volatile long refCount;  // +0x08
    u32 pad0C;
    u32 state;               // +0x10 (16)
    u32 pad14;
    void* ownerObj;          // +0x18 (24)
    BnlSharedCtrl7* ownerCtrl; // +0x20 (32)
    BnlServerHostProbe7* host; // +0x28 (40)
    u32 tailState;           // +0x30 (48)
    u32 pad34;
};
static_assert(sizeof(BnlProbeTask56) == 56, "BnlProbeTask56 size");

struct BnlServerSetProbe7 {
    u64 pad00;
    void* weakSelfObj;       // +0x08 (qword[1])
    BnlSharedCtrl7* weakSelfCtrl; // +0x10 (qword[2])
    u8 mutex[48];            // +0x18 (qword[3])
    BnlServerHostProbe7** hosts; // +0x48 (qword[9])
    u64 hostCount;           // +0x50 (qword[10])
    u64 pad58[8];
    void* dispatcherObj;     // +0x98 (qword[19])
    BnlSharedCtrl7* dispatcherCtrl; // +0xA0 (qword[20])
};
static_assert(offsetof(BnlServerSetProbe7, hosts) == 72, "BnlServerSetProbe7::hosts");
static_assert(offsetof(BnlServerSetProbe7, dispatcherCtrl) == 160, "BnlServerSetProbe7::dispatcherCtrl");

struct BlzSsoStr40 {
    char* data;              // +0x00
    u64 len;                 // +0x08
    std::int64_t capFlags;   // +0x10
    char inlineBuf[16];      // +0x18..+0x27
};
static_assert(sizeof(BlzSsoStr40) == 40, "BlzSsoStr40 size");

struct BnlPairVec24 {
    void* data;              // +0x00
    u64 count;               // +0x08
    std::int64_t capFlags;   // +0x10
};

struct BnlWebRequest7 {
    BlzSsoStr40 path;        // +0x00..+0x27 (qword[0..4])
    BnlPairVec24 headers;    // +0x28..+0x3F (qword[5..7])
};

struct BnlWebSession7 {
    u8 pad00[12];
    u32 state;               // +0x0C (12)
    u8 pad10[232];
    u8 authChecker[80];      // +0xF8 (248)
    u64 sendCbSlot[5];       // +0x148 (328)
    u8 clientInfo[24];       // +0x170 (368)
    void** decoderObj;       // +0x188 (392)
    BlzSsoStr40 subPath;     // +0x190 (400)
    BlzSsoStr40 authUser;    // +0x1B8 (440)
    u8 activeClient[24];     // +0x1E0 (480)
    BnlPairVec24 reqHeaders; // +0x1F8 (504)
};
static_assert(offsetof(BnlWebSession7, authChecker) == 248, "BnlWebSession7::authChecker");
static_assert(offsetof(BnlWebSession7, decoderObj) == 392, "BnlWebSession7::decoderObj");
static_assert(offsetof(BnlWebSession7, reqHeaders) == 504, "BnlWebSession7::reqHeaders");

struct BnlWebAuthResult7 {
    u8 authorized;           // +0x00
    u8 pad01[7];
    BlzSsoStr40 responseBody;// +0x08 (v22..v24)
    BlzSsoStr40 userName;    // +0x30 (v25..v27)
};
static_assert(offsetof(BnlWebAuthResult7, responseBody) == 8, "BnlWebAuthResult7::responseBody");
static_assert(offsetof(BnlWebAuthResult7, userName) == 48, "BnlWebAuthResult7::userName");

struct BnlNetInitObj7 {
    u8 pad00[24];
    void* socketService;     // +0x18 (24)
    void* proxyService;      // +0x20 (32)
    u32 initErr;             // +0x28 (40)
    u32 pad2C;
    void* boundSockObj;      // +0x30 (48)
    BnlSharedCtrl7* boundSockCtrl; // +0x38 (56)
    u8 pad40[56];
    void* boundProxyObj;     // +0x78 (120)
    BnlSharedCtrl7* boundProxyCtrl; // +0x80 (128)
};
static_assert(offsetof(BnlNetInitObj7, boundSockObj) == 48, "BnlNetInitObj7::boundSockObj");
static_assert(offsetof(BnlNetInitObj7, boundProxyObj) == 120, "BnlNetInitObj7::boundProxyObj");

struct BnlDefaultSockSvc32 {
    void* vtable;            // +0x00
    void* weakSelfObj;       // +0x08
    BnlSharedCtrl7* weakSelfCtrl; // +0x10
    u64 innerState;          // +0x18
};
static_assert(sizeof(BnlDefaultSockSvc32) == 32, "BnlDefaultSockSvc32 size");

struct TelemetryCtxPbMsg7 {
    u64 vtable;              // +0x00
    u8 unknownFields[40];    // +0x08..+0x2F
    u32 hasBits;             // +0x30 (48)
    u32 pad34;
    BlzSsoStr40* strField0;  // +0x38 (56)
    BlzSsoStr40* strField1;  // +0x40 (64)
    BlzSsoStr40* strField2;  // +0x48 (72)
    void* subMsg0;           // +0x50 (80)
    void* subMsg1;           // +0x58 (88)
};
static_assert(offsetof(TelemetryCtxPbMsg7, hasBits) == 48, "TelemetryCtxPbMsg7::hasBits");
static_assert(offsetof(TelemetryCtxPbMsg7, subMsg1) == 88, "TelemetryCtxPbMsg7::subMsg1");

struct BnlThroughputCfg7 {
    u8 pad00[32];
    void* underlyingNet;     // +0x20 (32)
};

struct BnlThroughputWrap40 {
    void* vtable;            // +0x00
    void* weakSelfObj;       // +0x08
    BnlSharedCtrl7* weakSelfCtrl; // +0x10
    Db2SharedPtrPair* impl;  // +0x18
    BnlSharedCtrl7* implCtrl;// +0x20
};
static_assert(sizeof(BnlThroughputWrap40) == 40, "BnlThroughputWrap40 size");

struct BnlHttpConnObj7 {
    void** vtable;           // +0x00
    volatile long refCount;  // +0x08
    u8 pad0C[76];
    void** socketObj;        // +0x58 (88)
    u8 pad60[4216];
    u8 isIdle;               // +0x10D8 (4312)
    u8 pad10D9[7];
    std::int64_t idleSinceNs;// +0x10E0 (4320)
};
static_assert(offsetof(BnlHttpConnObj7, socketObj) == 88, "BnlHttpConnObj7::socketObj");
static_assert(offsetof(BnlHttpConnObj7, isIdle) == 4312, "BnlHttpConnObj7::isIdle");
static_assert(offsetof(BnlHttpConnObj7, idleSinceNs) == 4320, "BnlHttpConnObj7::idleSinceNs");

struct BnlListNode24 {
    BnlListNode24* prev;     // +0x00
    BnlListNode24* next;     // +0x08
    void* value;             // +0x10
};

struct BnlHttpHostPool7 {
    u8 pad00[16];
    u8 peerAddr[256];        // +0x10 (16)
    BnlListNode24 connSentinel; // +0x110 (272)
};
static_assert(offsetof(BnlHttpHostPool7, connSentinel) == 272, "BnlHttpHostPool7::connSentinel");

struct BnlHttpFetcherPoolHost7 {
    u8 pad00[80];
    std::int64_t timeoutNs;  // +0x50 (80)
    u8 pad58[144];
    BnlListNode24 hostSentinel; // +0xE8 (232)
};
static_assert(offsetof(BnlHttpFetcherPoolHost7, hostSentinel) == 232, "BnlHttpFetcherPoolHost7::hostSentinel");

struct TelemetryStatsReporter7 {
    u64 pad00;
    void** hostInfoSvc;      // +0x08
    void* metricsStore;      // +0x10 (16)
    void** enqueuerObj;      // +0x18 (24)
    void** clockSvc;         // +0x20 (32)
    u8 reportedFlag;         // +0x28 (40)
};
static_assert(offsetof(TelemetryStatsReporter7, reportedFlag) == 40, "TelemetryStatsReporter7::reportedFlag");

struct BnlMakeSharedBlock184 {
    void* vtable;            // +0x00
    volatile long strongRef; // +0x08
    volatile long weakRef;   // +0x0C
    u8 payload[168];         // +0x10..+0xB7
};
static_assert(sizeof(BnlMakeSharedBlock184) == 184, "BnlMakeSharedBlock184 size");

extern "C" {
extern volatile std::int64_t* g_tlsInstanceCounterPtr7; // 0x142BE4978
extern u8 g_csslInitFailed7; // 0x14337FE11
extern u8 g_csslShuttingDown7; // 0x14337FE09
extern volatile u8 g_csslInitSpin7; // 0x14337FE0A
extern u8 g_csslInitDone7; // 0x14337FE08
extern void** g_csslFactoryObj7; // 0x14337FE00
extern void* g_tlsCallbackVt7; // 0x142980DF0
extern const char g_blzAllocTag7[4]; // 0x142BE49A0
extern void* g_bnlProbeTaskVt7; // 0x14297AAC0
extern void* g_bnlProbeWrapVt7; // 0x14297AD60
extern void* g_bnlDefaultSockVt7; // 0x142919BC0
extern void* g_bnlSharedCtrlVt7; // 0x1426A6E90
extern BlzSsoStr40* g_pbEmptyString7; // 0x142CB0408
extern TelemetryCtxPbMsg7* g_pbDefaultTelemetryCtx7; // 0x142CB01E0
extern void* g_bnlThroughputWrapVt7; // 0x14297F078
extern void* g_bnlThroughputCtrlVt7; // 0x14297F178
extern void* g_telemetryMakeSharedVt7; // 0x1426A4F08

void* BnlAllocTag7(u64 size, u32 align, const char* file, u32 hash, i32 line); // 0x14020A0E0
void* BnlAllocLine7(u64 size, u32 align, const char* tag, u32 hash, i32 line, u32 flags); // 0x14020B0A0
void BnlFreeLine7(void* ptr, const char* file, i32 line); // 0x14020B190
void BnlMemCopy7(void* dst, const void* src, u64 len); // 0x1404FF230
void BnlLogOpen7(TactLogEntry* log, const char* file, u64 line); // 0x1403DF830
void BnlLogCommit7(TactLogEntry* log); // 0x1403DFB00
void BnlLogFlush7(TactLogEntry* log); // 0x1403DDFD0
void BnlMutexLock7(void* mutex); // 0x1404E0D10
void BnlMutexUnlock7(void* mutex); // 0x1404E0D40
void* BnlAllocAction7(u64 size); // 0x142546610

void BnlCsslEnsureInit7(); // 0x142586170
void BnlRegisterAtExit7(void (*fn)(void*), void* arg); // 0x1403E06A0
void BnlCsslAtExit7(void* arg); // 0x1421319A0
void BnlMoveFuncObj7(void* srcFn, void* dstFn); // 0x1406CA000

void BnlWebCheckAuth7(BnlWebAuthResult7* outRes, void* authChecker, void* reqObj); // 0x14225F820
void** BnlWebDecoderCtor7(void* mem, u64 zero); // 0x14225EEA0
void BlzStrReserve7(BlzSsoStr40* str, u64 len); // 0x1401FEB10
void BlzStrMoveAssign7(BlzSsoStr40* dst, BlzSsoStr40* src); // 0x140213090
void BlzStrAssign7(BlzSsoStr40* dst, const char* ptr, u64 len); // 0x140200320
void BnlWebCopyClientInfo7(void* dst, const void* src); // 0x140A86100
void BnlPairVecDestroy7(void* first, void* last, u8 flag); // 0x140D917B0
void BnlPairVecCopy7(BnlPairVec24* dst, const BnlPairVec24* src); // 0x14225ED00
void BnlWebFormatErrorResp7(BlzSsoStr40* outStr, u64 httpCode, const char* reason); // 0x142262570
void BnlWebReqDtor7(void* reqObj); // 0x14225DDA0

Db2SharedPtrPair* BnlServiceGetSharedSelf7(void* svc, Db2SharedPtrPair* outPair); // 0x14255CCB0
void BnlDefaultSockStateInit7(void* state); // 0x142291020

void* PbLogCheckInit7(void* logBuf, u64 level, const char* file, u64 line); // 0x1403CC940
void* PbLogAppendStr7(void* logBuf, const char* msg); // 0x1403CD170
void PbLogFatalFinish7(i32* dummy, void* logBuf); // 0x1403CCB30
void PbLogDtor7(void* logBuf); // 0x1403CCA70
void* PbTelemetryCtxMutableSub0_7(void* msg); // 0x1403B5A20
void PbSub0MergeFrom7(void* dst, const void* src); // 0x1403AF4C0
void* PbTelemetryCtxMutableSub1_7(void* msg); // 0x1403B5880
void PbSub1MergeFrom7(void* dst, const void* src); // 0x1403AF280
void PbUnknownFieldsMerge7(void* dst, const void* src); // 0x1403B52A0

Db2SharedPtrPair* BnlThroughputNetImplCtor7(void* mem, const void* cfg); // 0x142579E90

std::int64_t BnlQueryPerfCounter7(); // 0x1404E4780
std::int64_t BnlPerfToNs7(std::int64_t counter); // 0x1404E46F0
void BnlLogArgPeerAddr7(TactLogEntry* log, const void* addr); // 0x1425712C0

i32 TelemetryGetLogLevel7(); // 0x140372970
void TelemetryLogMsg7(const char* cat, i32 level, const char* file, i32 line, const char* fmt); // 0x1404EA0C0
void* TelemetryMetricsSnapshot7(void* metricsStore, u64 flag); // 0x14037C3E0
void TelemetryBuildStatsMsg7(void* outMsg, void* hostInfo, void* snapshot, void* timestamp); // 0x140397340
void* TelemetryBuildStatsMeta7(void* outMeta); // 0x140374DA0
void TelemetryCopyMeta7(void* dst, const void* src); // 0x1403AA5E0
void TelemetryMetaDtor7(void* meta); // 0x1403AAD50
void TelemetryStatsMsgDtor7(void* msg); // 0x1403B6AC0
}

} // namespace

// 0x142585790 (1344B) - TLSNetworkFilterImplCSSL constructor (TLSNetworkFilterImplCSSL.cpp)
void* BnlTlsFilterCssLCtor(void* self, void* moveConfig) {
    auto* dst = static_cast<BnlTlsFilterObj7*>(self);
    auto* src = static_cast<BnlTlsFilterObj7*>(moveConfig);

    dst->mode = src->mode;
    dst->certData = nullptr;
    dst->certCount = 0;
    dst->certCap = 0;
    if (src->certCap < 0) {
        const u64 n = src->certCount;
        auto* buf = static_cast<u64*>(
            BnlAllocLine7(8ull * static_cast<u32>(n), 11, kPebdTag7, BnlFnv1a7(kPebdTag7), -6, 0));
        dst->certData = buf;
        dst->certCap = static_cast<std::int64_t>(n & 0x7FFFFFFFFFFFFFFFull);
        for (u64 i = 0; i < n; ++i) {
            buf[i] = src->certData[i];
        }
        dst->certCount = n;
    } else {
        dst->certData = src->certData;
        dst->certCount = src->certCount;
        dst->certCap = src->certCap & 0x7FFFFFFFFFFFFFFFll;
        src->certCap &= static_cast<std::int64_t>(0x8000000000000000ull);
        src->certData = nullptr;
        src->certCount = 0;
    }

    dst->serverKey = src->serverKey;
    src->serverKey = nullptr;
    dst->serverCert = src->serverCert;
    src->serverCert = nullptr;
    dst->instanceId = _InterlockedExchangeAdd64(g_tlsInstanceCounterPtr7, 1);
    dst->csslFilter = nullptr;
    dst->initErr = 0;
    dst->activeFlag = 1;
    dst->auxWord = 0;

    BnlCsslEnsureInit7();
    auto failWith = [&](const char* msg, i32 level, u64 line, u32 errCode) -> void* {
        TactLogEntry log;
        InitLog7(&log, msg, "Network", level);
        BnlLogOpen7(&log, kTlsCssLCpp7, line);
        BnlLogCommit7(&log);
        BnlLogFlush7(&log);
        dst->initErr = errCode;
        return self;
    };

    if (g_csslInitFailed7) {
        return failWith("cannot create TLS filter, CSSL init failed", 3, 148, 2);
    }

    auto acquireFactory = [&]() -> void*** {
        if (g_csslShuttingDown7) return nullptr;
        while (g_csslInitSpin7 != 1) {
            g_csslInitSpin7 = 1;
        }
        if (g_csslInitDone7) {
            g_csslInitSpin7 = 0;
        } else {
            g_csslFactoryObj7 = nullptr;
            g_csslInitDone7 = 1;
            g_csslInitSpin7 = 0;
            BnlRegisterAtExit7(BnlCsslAtExit7, &g_csslFactoryObj7);
        }
        return g_csslShuttingDown7 ? nullptr : &g_csslFactoryObj7;
    };

    if (!acquireFactory()) {
        return failWith("TLSNetworkFilterImplCSSL constructor called during static de-init (shutdown)", 4, 154, 2);
    }

    u32 csslMode = 0;
    if (dst->mode == 0) {
        csslMode = 1;
    } else if (dst->mode == 1) {
        csslMode = 0;
    } else {
        return failWith("invalid TLS filter mode", 4, 170, 6);
    }

    if (dst->serverKey && dst->serverCert) {
        return failWith("TLSNetworkFilterImplCSSL does not support server keys/certificates", 4, 177, 5);
    }

    void*** factoryPtr = acquireFactory();
    void** tmpFilter = nullptr;
    auto createFn = reinterpret_cast<void*** (*)(void*, void***, u32)>((*factoryPtr)[2]);
    void*** outSlot = createFn(*factoryPtr, &tmpFilter, csslMode);
    void** created = *outSlot;
    *outSlot = nullptr;

    void** prevFilter = dst->csslFilter;
    dst->csslFilter = created;
    if (prevFilter) {
        reinterpret_cast<void (*)(void*, u64)>(prevFilter[0])(prevFilter, 1);
    }
    if (tmpFilter) {
        reinterpret_cast<void (*)(void*, u64)>(tmpFilter[0])(tmpFilter, 1);
    }
    if (!dst->csslFilter) {
        return failWith("failed to create Cross_SSL filter", 4, 192, 2);
    }

    struct TlsFilterParams7 {
        BlzSsoStr40 hostname;
        u64 sendBufSize;
        u64 recvBufSize;
        u64 callbackFn[5];
    } params{};
    params.hostname.data = params.hostname.inlineBuf;
    params.hostname.len = 0;
    params.hostname.capFlags = static_cast<std::int64_t>(0x800000000000000Full);
    params.hostname.inlineBuf[0] = '\0';
    params.sendBufSize = 40960;
    params.recvBufSize = 40960;
    params.callbackFn[0] = 1;

    u64 srcCb[5]{};
    srcCb[0] = reinterpret_cast<u64>(&g_tlsCallbackVt7);
    srcCb[1] = reinterpret_cast<u64>(self);
    BnlMoveFuncObj7(srcCb, params.callbackFn);

    auto destroyFunc = [](u64* fnBuf) {
        if ((fnBuf[0] & 1ull) != 0) {
            auto* heap = reinterpret_cast<void***>(fnBuf[0] & ~1ull);
            if (heap) {
                reinterpret_cast<void (*)(void*, u64)>((*heap)[0])(heap, 0);
                BnlFreeLine7(heap, nullptr, -6);
            }
        } else {
            reinterpret_cast<void (*)(void*, u64)>(*reinterpret_cast<u64*>(fnBuf[0]))(fnBuf, 0);
        }
    };
    destroyFunc(srcCb);

    auto initFilterFn = reinterpret_cast<void (*)(void*, TlsFilterParams7*)>(dst->csslFilter[3]);
    initFilterFn(dst->csslFilter, &params);
    destroyFunc(params.callbackFn);
    if (params.hostname.capFlags >= 0) {
        BnlFreeLine7(params.hostname.data, g_blzAllocTag7, -6);
    }
    return self;
}

// 0x14255C330 (824B) - StandardDownloadServerSet::TriggerProbes (StandardDownloadServerSet.cpp)
void BnlDownloadServerSetTriggerProbes(void* serverSetObj, u8 includeActive, u8 includeInactive) {
    auto* set = static_cast<BnlServerSetProbe7*>(serverSetObj);
    BnlMutexLock7(set->mutex);

    BnlSharedCtrl7* dispCtrl = set->dispatcherCtrl;
    if (!TryLockWeak7(dispCtrl)) {
        BnlMutexUnlock7(set->mutex);
        return;
    }

    void* dispObj = set->dispatcherObj;
    if (dispObj && set->hostCount != 0) {
        const u32 pathHash = BnlFnv1a7(kStdServerSetCpp7);
        for (u64 i = 0; i < set->hostCount; ++i) {
            BnlServerHostProbe7* host = set->hosts[i];
            const bool shouldProbe = includeActive ? (host->isActive != 0 || includeInactive == 0) : (host->isActive == 0);
            if (!shouldProbe) {
                continue;
            }

            void* ownerObj = nullptr;
            BnlSharedCtrl7* ownerCtrl = nullptr;
            if (TryLockWeak7(set->weakSelfCtrl)) {
                ownerObj = set->weakSelfObj;
                ownerCtrl = set->weakSelfCtrl;
                if (!TryLockWeak7(ownerCtrl)) {
                    ownerObj = nullptr;
                }
                ReleaseShared7(set->weakSelfCtrl);
            }

            auto* task = static_cast<BnlProbeTask56*>(
                BnlAllocTag7(sizeof(BnlProbeTask56), 9, kStdServerSetCpp7, pathHash, 1026));
            BnlProbeTask56* heldTask = nullptr;
            if (task) {
                task->refCount = 0;
                task->vtable = &g_bnlProbeTaskVt7;
                task->state = 0;
                task->ownerObj = ownerObj;
                task->ownerCtrl = ownerCtrl;
                ownerCtrl = nullptr;
                task->host = host;
                if (host) _InterlockedIncrement(&host->refCount);
                task->tailState = 0;
                _InterlockedIncrement(&task->refCount);
                _InterlockedIncrement(&task->refCount);
                heldTask = task;
            }

            auto* wrap = static_cast<BnlActionWrap7*>(BnlAllocAction7(24));
            if (wrap) {
                wrap->canceled = 0;
                wrap->vtable = &g_bnlProbeWrapVt7;
                wrap->refCount = 0;
                wrap->target = task;
                _InterlockedExchangeAdd(&wrap->refCount, 1);
                heldTask = nullptr;
            }

            auto* dispVt = *reinterpret_cast<void (***)(void*, BnlActionWrap7**)>(dispObj);
            dispVt[5](dispObj, &wrap);
            if (wrap && _InterlockedExchangeAdd(&wrap->refCount, -1) == 1) {
                reinterpret_cast<void (*)(void*, u64)>(wrap->vtable[0])(wrap, 1);
            }
            ReleaseIntrusive7(heldTask);
            ReleaseIntrusive7(task);
            ReleaseShared7(ownerCtrl);
        }
    }

    ReleaseShared7(dispCtrl);
    BnlMutexUnlock7(set->mutex);
}

// 0x14225E710 (781B) - Handle authorized/forbidden web request (mem_unique_ptr.h)
void BnlWebServerHandleAuthorizedRequest(void* sessionObj, void* requestObj) {
    auto* session = static_cast<BnlWebSession7*>(sessionObj);
    auto* req = static_cast<BnlWebRequest7*>(requestObj);

    BnlWebAuthResult7 authRes{};
    BnlWebCheckAuth7(&authRes, session->authChecker, requestObj);

    auto invokeSend = [&](char** bufPtr, u64* lenPtr) {
        u64 cbAddr = reinterpret_cast<u64>(session->sendCbSlot);
        if ((session->sendCbSlot[0] & 1ull) != 0) {
            cbAddr = session->sendCbSlot[0] & ~1ull;
        }
        auto cbVt = *reinterpret_cast<void (***)(u64, char**, u64*)>(cbAddr);
        cbVt[1](cbAddr, bufPtr, lenPtr);
    };

    if (authRes.authorized) {
        char* bodyPtr = authRes.responseBody.data;
        u64 bodyLen = authRes.responseBody.len;
        invokeSend(&bodyPtr, &bodyLen);

        session->state = 1;
        void* rawDec = BnlAllocTag7(16, 11, kUniquePtrH7, BnlFnv1a7(kUniquePtrH7), 487);
        void** newDec = rawDec ? BnlWebDecoderCtor7(rawDec, 0) : nullptr;
        void** oldDec = session->decoderObj;
        session->decoderObj = newDec;
        if (oldDec) {
            reinterpret_cast<void (*)(void*, u64)>(oldDec[0])(oldDec, 1);
        }

        BlzSsoStr40 subStr{};
        subStr.data = subStr.inlineBuf;
        subStr.len = 0;
        subStr.capFlags = static_cast<std::int64_t>(0x800000000000000Full);
        subStr.inlineBuf[0] = '\0';
        if (req->path.len >= 13) {
            const u64 trim = (req->path.len - 13 >= req->path.len - 4) ? 4ull : 13ull;
            const u64 subLen = req->path.len - trim;
            BlzStrReserve7(&subStr, subLen);
            if (subLen != 0) {
                BnlMemCopy7(subStr.data, req->path.data + 4, subLen);
            }
            subStr.data[subLen] = '\0';
            subStr.len = subLen;
        }
        BlzStrMoveAssign7(&session->subPath, &subStr);
        if (subStr.capFlags >= 0) {
            BnlFreeLine7(subStr.data, g_blzAllocTag7, -6);
        }

        BlzStrAssign7(&session->authUser, authRes.userName.data, authRes.userName.len);
        BnlWebCopyClientInfo7(session->activeClient, session->clientInfo);
        if (&session->reqHeaders != &req->headers) {
            BnlPairVecDestroy7(session->reqHeaders.data,
                               static_cast<u8*>(session->reqHeaders.data) + 80 * session->reqHeaders.count,
                               static_cast<u8>(bodyLen));
            if (session->reqHeaders.capFlags >= 0) {
                BnlFreeLine7(session->reqHeaders.data, kPairStrTag7, -6);
                session->reqHeaders.data = nullptr;
            }
            BnlPairVecCopy7(&session->reqHeaders, &req->headers);
        }
    } else {
        BlzSsoStr40 errStr{};
        BnlWebFormatErrorResp7(&errStr, 403, "Forbidden");
        char* errPtr = errStr.data;
        u64 errLen = errStr.len;
        invokeSend(&errPtr, &errLen);
        session->state = 6;
        if (errStr.capFlags >= 0) {
            BnlFreeLine7(errStr.data, g_blzAllocTag7, -6);
        }
    }

    if (authRes.userName.capFlags >= 0) {
        BnlFreeLine7(authRes.userName.data, g_blzAllocTag7, -6);
    }
    if (authRes.responseBody.capFlags >= 0) {
        BnlFreeLine7(authRes.responseBody.data, g_blzAllocTag7, -6);
    }
    BnlWebReqDtor7(requestObj);
}

// 0x142574490 (776B) - StandardNetworkImpl::BindTransportServices (StandardNetworkImpl.cpp / mem_shared_ptr.h)
void BnlStdNetworkBindTransportServices(void* netInitObj) {
    auto* init = static_cast<BnlNetInitObj7*>(netInitObj);
    if (init->initErr != 0) {
        return;
    }

    if (init->socketService) {
        Db2SharedPtrPair sockPair{};
        BnlServiceGetSharedSelf7(init->socketService, &sockPair);
        BnlSharedCtrl7* oldSockCtrl = init->boundSockCtrl;
        init->boundSockObj = sockPair.obj;
        init->boundSockCtrl = static_cast<BnlSharedCtrl7*>(sockPair.ctrl);
        ReleaseShared7(oldSockCtrl);

        if (init->proxyService) {
            Db2SharedPtrPair proxyPair{};
            BnlServiceGetSharedSelf7(init->proxyService, &proxyPair);
            auto* proxyCtrl = static_cast<BnlSharedCtrl7*>(proxyPair.ctrl);
            void* proxyObj = proxyPair.obj;
            if (!TryLockWeak7(proxyCtrl)) {
                proxyObj = nullptr;
            }
            ReleaseShared7(static_cast<BnlSharedCtrl7*>(proxyPair.ctrl));

            BnlSharedCtrl7* oldProxyCtrl = init->boundProxyCtrl;
            init->boundProxyObj = proxyObj;
            init->boundProxyCtrl = proxyCtrl;
            ReleaseShared7(oldProxyCtrl);
        }
        return;
    }

    auto* svc = static_cast<BnlDefaultSockSvc32*>(
        BnlAllocTag7(sizeof(BnlDefaultSockSvc32), 9, kStdNetCpp7, BnlFnv1a7(kStdNetCpp7), 861));
    if (svc) {
        svc->weakSelfObj = nullptr;
        svc->weakSelfCtrl = nullptr;
        svc->vtable = g_bnlDefaultSockVt7;
        BnlDefaultSockStateInit7(&svc->innerState);
    }

    auto* ctrl = static_cast<BnlSharedCtrl7*>(
        BnlAllocTag7(sizeof(BnlSharedCtrl7), 11, kSharedPtrH7, BnlFnv1a7(kSharedPtrH7), 599));
    if (ctrl) {
        ctrl->strongRef = 1;
        ctrl->weakRef = 1;
        ctrl->vtable = static_cast<void**>(g_bnlSharedCtrlVt7);
        ctrl->heldPtr = svc;
    }

    if (svc) {
        if (ctrl) {
            _InterlockedExchangeAdd(&ctrl->weakRef, 1);
        }
        BnlSharedCtrl7* oldWeak = svc->weakSelfCtrl;
        svc->weakSelfObj = svc;
        svc->weakSelfCtrl = ctrl;
        ReleaseWeak7(oldWeak);
    }

    BnlSharedCtrl7* oldSockCtrl = init->boundSockCtrl;
    init->boundSockObj = svc;
    init->boundSockCtrl = ctrl;
    ReleaseShared7(oldSockCtrl);
}

// 0x1403AEF70 (769B) - TelemetryContext protobuf MergeFrom (telemetry_context.pb.h)
void TelemetryContextPbMergeFrom(void* dstMsg, const void* srcMsg) {
    auto* dst = static_cast<TelemetryCtxPbMsg7*>(dstMsg);
    const auto* src = static_cast<const TelemetryCtxPbMsg7*>(srcMsg);

    if (dst == src) {
        u8 logBuf[64]{};
        i32 dummy = 0;
        void* p = PbLogCheckInit7(logBuf, 3, kTelemetryCtxCc7, 1457);
        p = PbLogAppendStr7(p, "CHECK failed: (&from) != (this): ");
        PbLogFatalFinish7(&dummy, p);
        PbLogDtor7(logBuf);
    }

    auto copyStrField = [&](BlzSsoStr40** dstSlot, const BlzSsoStr40* srcStr, u32 bit, i32 line) {
        dst->hasBits |= bit;
        BlzSsoStr40* target = *dstSlot;
        if (target == g_pbEmptyString7) {
            target = static_cast<BlzSsoStr40*>(
                BnlAllocTag7(sizeof(BlzSsoStr40), 11, kTelemetryCtxH7, BnlFnv1a7(kTelemetryCtxH7), line));
            if (target) {
                target->data = target->inlineBuf;
                target->len = 0;
                target->capFlags = static_cast<std::int64_t>(0x800000000000000Full);
                target->inlineBuf[0] = '\0';
            }
            *dstSlot = target;
        }
        if (target != srcStr) {
            BlzStrAssign7(target, srcStr->data, srcStr->len);
        }
    };

    if ((src->hasBits & 0xFFu) != 0u) {
        if ((src->hasBits & 1u) != 0u) copyStrField(&dst->strField0, src->strField0, 1u, 2554);
        if ((src->hasBits & 2u) != 0u) copyStrField(&dst->strField1, src->strField1, 2u, 2630);
        if ((src->hasBits & 4u) != 0u) copyStrField(&dst->strField2, src->strField2, 4u, 2706);
        if ((src->hasBits & 8u) != 0u) {
            void* subDst = PbTelemetryCtxMutableSub0_7(dst);
            const void* subSrc = src->subMsg0 ? src->subMsg0 : g_pbDefaultTelemetryCtx7->subMsg0;
            PbSub0MergeFrom7(subDst, subSrc);
        }
        if ((src->hasBits & 0x10u) != 0u) {
            void* subDst = PbTelemetryCtxMutableSub1_7(dst);
            const void* subSrc = src->subMsg1 ? src->subMsg1 : g_pbDefaultTelemetryCtx7->subMsg1;
            PbSub1MergeFrom7(subDst, subSrc);
        }
    }

    PbUnknownFieldsMerge7(dst->unknownFields, src->unknownFields);
}

// 0x14256FE80 (755B) - CreateThroughputSocketNetwork (ThroughputSocketNetwork.cpp / mem_shared_ptr.h)
u32 BnlCreateThroughputSocketNetwork(Db2SharedPtrPair* outNet, const void* configObj) {
    const auto* cfg = static_cast<const BnlThroughputCfg7*>(configObj);
    if (!cfg->underlyingNet) {
        return 6;
    }

    const u32 netHash = BnlFnv1a7(kThroughputNetCpp7);
    const u32 spHash = BnlFnv1a7(kSharedPtrH7);

    auto* wrap = static_cast<BnlThroughputWrap40*>(
        BnlAllocTag7(sizeof(BnlThroughputWrap40), 9, kThroughputNetCpp7, netHash, 105));
    if (wrap) {
        wrap->weakSelfObj = nullptr;
        wrap->weakSelfCtrl = nullptr;
        wrap->vtable = g_bnlThroughputWrapVt7;
        void* rawImpl = BnlAllocTag7(200, 9, kThroughputNetCpp7, netHash, 8);
        Db2SharedPtrPair* impl = rawImpl ? BnlThroughputNetImplCtor7(rawImpl, configObj) : nullptr;
        wrap->impl = impl;

        auto* implCtrl = static_cast<BnlSharedCtrl7*>(
            BnlAllocTag7(sizeof(BnlSharedCtrl7), 11, kSharedPtrH7, spHash, 599));
        if (implCtrl) {
            implCtrl->strongRef = 1;
            implCtrl->weakRef = 1;
            implCtrl->vtable = static_cast<void**>(g_bnlThroughputCtrlVt7);
            implCtrl->heldPtr = impl;
        }
        wrap->implCtrl = implCtrl;
        if (impl) {
            if (implCtrl) {
                _InterlockedExchangeAdd(&implCtrl->weakRef, 1);
            }
            auto* oldImplWeak = static_cast<BnlSharedCtrl7*>(impl->ctrl);
            impl->obj = impl;
            impl->ctrl = implCtrl;
            ReleaseWeak7(oldImplWeak);
        }
    }

    auto* wrapCtrl = static_cast<BnlSharedCtrl7*>(
        BnlAllocTag7(sizeof(BnlSharedCtrl7), 11, kSharedPtrH7, spHash, 599));
    if (wrapCtrl) {
        wrapCtrl->strongRef = 1;
        wrapCtrl->weakRef = 1;
        wrapCtrl->vtable = static_cast<void**>(g_bnlSharedCtrlVt7);
        wrapCtrl->heldPtr = wrap;
    }
    if (wrap) {
        if (wrapCtrl) {
            _InterlockedExchangeAdd(&wrapCtrl->weakRef, 1);
        }
        BnlSharedCtrl7* oldWeak = wrap->weakSelfCtrl;
        wrap->weakSelfObj = wrap;
        wrap->weakSelfCtrl = wrapCtrl;
        ReleaseWeak7(oldWeak);
    }

    auto* prevCtrl = static_cast<BnlSharedCtrl7*>(outNet->ctrl);
    outNet->obj = wrap;
    outNet->ctrl = wrapCtrl;
    ReleaseShared7(prevCtrl);
    return 0;
}

// 0x142569E10 (724B) - HTTPFetcherImpl::ReapTimedOutConnections (HTTPFetcherImpl.cpp)
void BnlHttpFetcherReapTimedOutConnections(void* fetcherObj) {
    auto* fetcher = static_cast<BnlHttpFetcherPoolHost7*>(fetcherObj);
    const std::int64_t nowNs = BnlPerfToNs7(BnlQueryPerfCounter7());

    BnlListNode24 expiredSentinel{};
    expiredSentinel.prev = &expiredSentinel;
    expiredSentinel.next = &expiredSentinel;
    u64 expiredCount = 0;

    const u32 nodeHash = BnlFnv1a7(kHttpConnListTag7);
    for (BnlListNode24* hNode = fetcher->hostSentinel.next; hNode != &fetcher->hostSentinel; hNode = hNode->next) {
        auto* pool = static_cast<BnlHttpHostPool7*>(hNode->value);
        for (BnlListNode24* cNode = pool->connSentinel.next; cNode != &pool->connSentinel; cNode = cNode->next) {
            auto* conn = static_cast<BnlHttpConnObj7*>(cNode->value);
            if (conn->isIdle && nowNs - conn->idleSinceNs > fetcher->timeoutNs) {
                TactLogEntry log;
                InitLog7(&log, "HTTP: connection timeout for '%s'", "Downloader", 3);
                BnlLogOpen7(&log, kHttpFetcherCpp7, 2226);
                BnlLogArgPeerAddr7(&log, pool->peerAddr);
                BnlLogCommit7(&log);
                BnlLogFlush7(&log);

                auto* item = static_cast<BnlListNode24*>(
                    BnlAllocLine7(sizeof(BnlListNode24), 11, kHttpConnListTag7, nodeHash, -6, 0));
                if (item) {
                    item->value = conn;
                    _InterlockedIncrement(&conn->refCount);
                    item->prev = expiredSentinel.prev;
                    item->next = &expiredSentinel;
                    expiredSentinel.prev->next = item;
                    expiredSentinel.prev = item;
                    ++expiredCount;
                }
            }
        }
    }

    for (BnlListNode24* cur = expiredSentinel.next; cur != &expiredSentinel; cur = cur->next) {
        auto* conn = static_cast<BnlHttpConnObj7*>(cur->value);
        if (conn->isIdle) {
            reinterpret_cast<void (*)(void*)>(conn->socketObj[7])(conn->socketObj);
        }
    }

    BnlListNode24* cur = expiredSentinel.next;
    expiredSentinel.prev = &expiredSentinel;
    expiredSentinel.next = &expiredSentinel;
    (void)expiredCount;
    while (cur != &expiredSentinel) {
        BnlListNode24* next = cur->next;
        ReleaseIntrusive7(cur->value);
        BnlFreeLine7(cur, kHttpConnListTag7, -6);
        cur = next;
    }
}

// 0x140381980 (511B) - StatisticsReporter::ReportFinalStatistics (statistics_reporter.cpp / mem_shared_ptr.h)
void TelemetryReportFinalStatistics(void* reporterObj) {
    auto* rep = static_cast<TelemetryStatsReporter7*>(reporterObj);
    if (rep->reportedFlag) {
        return;
    }

    const i32 lvl = TelemetryGetLogLevel7();
    if (lvl != 0 && lvl <= 1) {
        TelemetryLogMsg7("Telemetry", 1, kStatsReporterCpp7, 29, "StatisticsReporter::ReportFinalStatistics");
    }

    char timeBuf[16]{};
    auto getTimeFn = reinterpret_cast<void* (*)(void*, char*)>(rep->clockSvc[1]);
    void* timestamp = getTimeFn(rep->clockSvc, timeBuf);
    void* snapshot = TelemetryMetricsSnapshot7(rep->metricsStore, 0);
    auto getHostFn = reinterpret_cast<void** (*)(void*)>(rep->hostInfoSvc[1]);
    void* hostInfo = *getHostFn(rep->hostInfoSvc);

    u8 statsMsg[128]{};
    TelemetryBuildStatsMsg7(statsMsg, hostInfo, snapshot, timestamp);

    u8 metaTmp[184]{};
    void* builtMeta = TelemetryBuildStatsMeta7(metaTmp);
    auto* ctrl = static_cast<BnlMakeSharedBlock184*>(
        BnlAllocTag7(sizeof(BnlMakeSharedBlock184), 11, kSharedPtrH7, BnlFnv1a7(kSharedPtrH7), 920));
    if (ctrl) {
        ctrl->strongRef = 1;
        ctrl->weakRef = 1;
        ctrl->vtable = g_telemetryMakeSharedVt7;
        TelemetryCopyMeta7(ctrl->payload, builtMeta);
    }

    struct EnqueueOpts7 {
        i32 mode;
        u32 pad04;
        void* metaPtr;
        BnlSharedCtrl7* metaCtrl;
    } opts{};
    opts.mode = 0;
    opts.metaPtr = ctrl ? ctrl->payload : nullptr;
    opts.metaCtrl = reinterpret_cast<BnlSharedCtrl7*>(ctrl);

    TelemetryMetaDtor7(metaTmp);
    u8 resBuf[24]{};
    auto enqFn = reinterpret_cast<void (*)(void*, void*, void*, EnqueueOpts7*)>(rep->enqueuerObj[8]);
    enqFn(rep->enqueuerObj, resBuf, statsMsg, &opts);
    rep->reportedFlag = 1;

    ReleaseShared7(opts.metaCtrl);
    TelemetryStatsMsgDtor7(statsMsg);
}

} // namespace wow
