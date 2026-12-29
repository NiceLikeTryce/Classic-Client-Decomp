// Tier 1 [data] High-Yield Wave 6: BNL downloader server set, HTTP fetcher, shmem file, proxy, network & telemetry
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr const char* kStdServerSetCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";
constexpr const char* kShmemFileCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\ShmemFile.cpp";
constexpr const char* kHttpFetcherCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
constexpr const char* kStdProxySvcCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\StandardProxyInfoService.cpp";
constexpr const char* kMemSharedPtrH6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr const char* kMsgEnqueuerCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\message_enqueuer.cpp";
constexpr const char* kStdNetCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
constexpr const char* kThroughputNetCpp6 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\ThroughputSocketNetworkImpl.cpp";

inline u32 BnlFnv1a6(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

inline void InitLog6(TactLogEntry* log, const char* fmt, const char* category, i32 level) {
    log->parentLog = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->bufCap = 512;
    log->bufLen = 0;
    log->level = level;
    log->category = category;
}

struct BnlSharedCtrl6 {
    void** vtable;           // +0x00 (slot 2 = destroy_obj, slot 3 = delete_this)
    volatile long strongRef; // +0x08
    volatile long weakRef;   // +0x0C
    void* heldPtr;           // +0x10
};
static_assert(sizeof(BnlSharedCtrl6) == 24, "BnlSharedCtrl6 size");

inline bool BnlTryLockWeak6(BnlSharedCtrl6* ctrl) {
    if (!ctrl) return false;
    while (true) {
        long cur = ctrl->strongRef;
        if (cur == 0) return false;
        if (_InterlockedCompareExchange(&ctrl->strongRef, cur + 1, cur) == cur) {
            return true;
        }
    }
}

inline void BnlReleaseSharedCtrl6(BnlSharedCtrl6* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->strongRef, -1) == 1) {
        reinterpret_cast<void (*)(BnlSharedCtrl6*)>(ctrl->vtable[2])(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRef, -1) == 1) {
            reinterpret_cast<void (*)(BnlSharedCtrl6*)>(ctrl->vtable[3])(ctrl);
        }
    }
}

inline void BnlReleaseWeakCtrl6(BnlSharedCtrl6* ctrl) {
    if (!ctrl) return;
    if (_InterlockedExchangeAdd(&ctrl->weakRef, -1) == 1) {
        reinterpret_cast<void (*)(BnlSharedCtrl6*)>(ctrl->vtable[3])(ctrl);
    }
}

struct BnlIntrusiveObj6 {
    void** vtable;           // +0x00 (slot 0 = deleting dtor)
    volatile long refCount;  // +0x08
};

inline void BnlReleaseIntrusive6(void* ptr) {
    if (!ptr) return;
    auto* obj = static_cast<BnlIntrusiveObj6*>(ptr);
    if (_InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
        reinterpret_cast<void (*)(void*, u64)>(obj->vtable[0])(obj, 1);
    }
}

struct BnlActionTaskHdr6 {
    void** vtable;           // +0x00
    u8 canceled;             // +0x08
    u8 pad09[3];
    volatile long refCount;  // +0x0C (12)
    void* payload0;          // +0x10 (16)
    void* payload1;          // +0x18 (24)
    void* payload2;          // +0x20 (32)
};
static_assert(offsetof(BnlActionTaskHdr6, refCount) == 12, "BnlActionTaskHdr6::refCount");

inline void BnlReleaseActionTask6(BnlActionTaskHdr6* task) {
    if (!task) return;
    if (_InterlockedExchangeAdd(&task->refCount, -1) == 1) {
        reinterpret_cast<void (*)(void*, u64)>(task->vtable[0])(task, 1);
    }
}

struct BnlEndpointSpec6 {
    u8 body[152];            // +0x00..+0x97
    const char* scheme;      // +0x98 (152)
    u8 padA0[48];            // +0xA0..+0xCF
    u32 maxConn;             // +0xD0 (208)
    u8 flagD4;               // +0xD4 (212)
    u8 padD5[3];
    u32 weight;              // +0xD8 (216)
    u8 flagDC;               // +0xDC (220)
};
static_assert(offsetof(BnlEndpointSpec6, scheme) == 152, "BnlEndpointSpec6::scheme");
static_assert(offsetof(BnlEndpointSpec6, maxConn) == 208, "BnlEndpointSpec6::maxConn");

struct BnlServerHostNode6 {
    void* vtable;            // +0x00
    volatile long refCount;  // +0x08
    u32 pad0C;
    u8 endpointCopy[208];    // +0x10..+0xDF
    u32 maxConn;             // +0xE0 (224)
    u8 flagE4;               // +0xE4 (228)
    u8 padE5[3];
    u32 weight;              // +0xE8 (232)
    u8 flagEC;               // +0xEC (236)
    u8 padED[3];
    void* fetcherObj;        // +0xF0 (240)
    BnlSharedCtrl6* fetcherCtrl; // +0xF8 (248)
    u16 stateWord;           // +0x100 (256)
    u8 stateByte;            // +0x102 (258)
    u8 pad103[5];
    void* listAHead;         // +0x108 (264)
    void* listATail;         // +0x110 (272)
    u64 listACount;          // +0x118 (280)
    void* listBHead;         // +0x120 (288)
    void* listBTail;         // +0x128 (296)
    u64 hostId;              // +0x130 (304)
    void* weakOwnerObj;      // +0x138 (312)
    BnlSharedCtrl6* weakOwnerCtrl; // +0x140 (320)
    u64 auxWord;             // +0x148 (328)
};
static_assert(sizeof(BnlServerHostNode6) == 336, "BnlServerHostNode6 size");
static_assert(offsetof(BnlServerHostNode6, hostId) == 304, "BnlServerHostNode6::hostId");

struct BnlAddServerTask6 {
    void* vtable;            // +0x00
    volatile long refCount;  // +0x08
    u32 pad0C;
    u32 state;               // +0x10 (16)
    u32 pad14;
    void* ownerObj;          // +0x18 (24)
    BnlSharedCtrl6* ownerCtrl; // +0x20 (32)
    BnlServerHostNode6* hostNode; // +0x28 (40)
    u64* outHostId;          // +0x30 (48)
    u32* outErr;             // +0x38 (56)
    void* completionCb;      // +0x40 (64)
};
static_assert(sizeof(BnlAddServerTask6) == 72, "BnlAddServerTask6 size");

struct BnlHostVec6 {
    BnlServerHostNode6** items; // +0x00
    u64 count;                  // +0x08
    u64 capFlags;               // +0x10
};

struct BnlServerSetObj6 {
    u64 pad00[3];            // +0x00..+0x17
    u8 mutex[48];            // +0x18..+0x47 (qword[3])
    BnlHostVec6 hosts;       // +0x48..+0x5F (qword[9..11])
    u64 pad60[4];            // +0x60..+0x7F
    u64 pendingAddCount;     // +0x80 (qword[16])
    void* downloaderObj;     // +0x88 (qword[17])
    BnlSharedCtrl6* downloaderCtrl; // +0x90 (qword[18])
    void* dispatcherObj;     // +0x98 (qword[19])
    BnlSharedCtrl6* dispatcherCtrl; // +0xA0 (qword[20])
};
static_assert(offsetof(BnlServerSetObj6, hosts) == 72, "BnlServerSetObj6::hosts");
static_assert(offsetof(BnlServerSetObj6, downloaderCtrl) == 144, "BnlServerSetObj6::downloaderCtrl");
static_assert(offsetof(BnlServerSetObj6, dispatcherCtrl) == 160, "BnlServerSetObj6::dispatcherCtrl");

struct BnlHttpMetrics6 {
    u64 pad00[41];
    u64 status3xx;           // +0x148 (qword[41])
    u64 status4xx;           // +0x150 (qword[42])
    u64 status404;           // +0x158 (qword[43])
    u64 status5xx;           // +0x160 (qword[44])
};

struct BnlHttpOwner6 {
    u64 pad00[2];
    BnlHttpMetrics6* metrics;// +0x10 (16)
    u8 pad18[2200];          // +0x18..+0x8AF
    void* headerParserCfg;   // +0x8B0 (2224)
};
static_assert(offsetof(BnlHttpOwner6, headerParserCfg) == 2224, "BnlHttpOwner6::headerParserCfg");

struct BnlHttpFetchOp6 {
    u8 pad00[64];            // +0x00..+0x3F
    u32 methodKind;          // +0x40 (64)
    u32 pad44;
    u8 peerAddr[28];         // +0x48..+0x63 (72..99)
    u32 pad64;
    u8 urlObj[168];          // +0x68..+0x10F (104)
    const char* hostName;    // +0x110 (272)
    u64 pad118;
    const char* urlPath;     // +0x120 (288)
    u8 pad128[72];           // +0x128..+0x16F
    u32* outStatusCode;      // +0x170 (368)
    u64 pad178;
    BnlHttpOwner6* owner;    // +0x180 (384)
    u8 pad188[17];           // +0x188..+0x198
    u8 canceled;             // +0x199 (409)
    u8 pad19A[6];
    u8 responseHeaders[32];  // +0x1A0..+0x1BF (416)
    u64 redirectTarget;      // +0x1C0 (448)
    u8 pad1C8[224];          // +0x1C8..+0x2A7
    u8 closeConnection;      // +0x2A8 (680)
    u8 pad2A9[7];
    u8 parsedResp[24];       // +0x2B0..+0x2C7 (688)
    i32 httpStatusCode;      // +0x2C8 (712)
};
static_assert(offsetof(BnlHttpFetchOp6, outStatusCode) == 368, "BnlHttpFetchOp6::outStatusCode");
static_assert(offsetof(BnlHttpFetchOp6, canceled) == 409, "BnlHttpFetchOp6::canceled");
static_assert(offsetof(BnlHttpFetchOp6, redirectTarget) == 448, "BnlHttpFetchOp6::redirectTarget");
static_assert(offsetof(BnlHttpFetchOp6, httpStatusCode) == 712, "BnlHttpFetchOp6::httpStatusCode");

struct BnlStructuredLog6 {
    void* parentLog;         // +0x00
    const char* fmt;         // +0x08
    char* writePtr;          // +0x10
    u64 bufCap;              // +0x18
    u64 bufLen;              // +0x20
    i32 level;               // +0x28
    char inlineBuf[4100];    // +0x2C
};

struct BnlStructuredSubLog6 {
    BnlStructuredLog6* parent; // +0x00
    const char* fmt;           // +0x08
    char* writePtr;            // +0x10
    u64 remaining;             // +0x18
    u64 written;               // +0x20
};

struct BnlProxySvcConfig6 {
    u64 cfgWord0;            // +0x00
    u64 cfgWord1;            // +0x08
    void* netObj;            // +0x10 (16)
    BnlSharedCtrl6* netCtrl; // +0x18 (24)
};

struct BnlProxySvcImpl6 {
    void* vtable;            // +0x00
    volatile long refCount;  // +0x08
    u32 pad0C;
    u64 cfgWord0;            // +0x10 (16)
    u64 cfgWord1;            // +0x18 (24)
    void* netObj;            // +0x20 (32)
    BnlSharedCtrl6* netCtrl; // +0x28 (40)
    u64 word30;              // +0x30 (48)
    u64 word38;              // +0x38 (56)
    u64 word40;              // +0x40 (64)
    void* listHead;          // +0x48 (72)
    void* listTail;          // +0x50 (80)
    u64 listCount;           // +0x58 (88)
    u8 flag60;               // +0x60 (96)
    u8 pad61[7];
    u8 mutexA[8];            // +0x68 (104)
    u8 mutexB[8];            // +0x70 (112)
};
static_assert(sizeof(BnlProxySvcImpl6) == 120, "BnlProxySvcImpl6 size");

struct BnlProxySvcWrapper6 {
    void* vtable;            // +0x00
    void* weakSelfObj;       // +0x08
    BnlSharedCtrl6* weakSelfCtrl; // +0x10
    BnlProxySvcImpl6* impl;  // +0x18
};
static_assert(sizeof(BnlProxySvcWrapper6) == 32, "BnlProxySvcWrapper6 size");

struct TelemetrySsoStr6 {
    char* data;              // +0x00
    u64 len;                 // +0x08
    std::int64_t capFlags;   // +0x10
    char inlineBuf[16];      // +0x18..+0x27
};
static_assert(sizeof(TelemetrySsoStr6) == 40, "TelemetrySsoStr6 size");

struct TelemetryEnqueuer6 {
    u8 pad00[24];            // +0x00..+0x17
    void* filterObj;         // +0x18 (24)
    void* metricsObj;        // +0x20 (32)
};

struct BnlTimerEntry6 {
    void* action;            // +0x00
    std::int64_t fireTimeNs; // +0x08
};
static_assert(sizeof(BnlTimerEntry6) == 16, "BnlTimerEntry6 size");

struct BnlStdNetTimerHost6 {
    u8 pad00[112];           // +0x00..+0x6F
    void** pollSet;          // +0x70 (112)
    u8 pad78[16];            // +0x78..+0x87
    u8 mutex[48];            // +0x88 (136)
    BnlTimerEntry6* timers;  // +0xB8 (184)
    u64 timerCount;          // +0xC0 (192)
    u8 padC8[104];           // +0xC8..+0x12F
    std::int64_t nextWakeNs; // +0x130 (304)
    u8 pad138[4];            // +0x138..+0x13B
    u8 isPolling;            // +0x13C (316)
    u8 isShutDown;           // +0x13D (317)
};
static_assert(offsetof(BnlStdNetTimerHost6, pollSet) == 112, "BnlStdNetTimerHost6::pollSet");
static_assert(offsetof(BnlStdNetTimerHost6, timers) == 184, "BnlStdNetTimerHost6::timers");
static_assert(offsetof(BnlStdNetTimerHost6, isShutDown) == 317, "BnlStdNetTimerHost6::isShutDown");

struct BnlThroughputNet6 {
    void* weakSelfObj;       // +0x00
    BnlSharedCtrl6* weakSelfCtrl; // +0x08
    u64 pad10[4];            // +0x10..+0x2F
    void** innerNet;         // +0x30 (48, qword[6])
};

struct BnlHttpFetcherPeriodicHost6 {
    void* weakSelfObj;       // +0x00
    BnlSharedCtrl6* weakSelfCtrl; // +0x08
    u64 pad10[7];            // +0x10..+0x47
    void* periodicInterval;  // +0x48 (qword[9])
    u64 pad50[12];           // +0x50..+0xAF
    void** netProvider;      // +0xB0 (qword[22])
};

struct BnlShmemPeerAddr28 {
    u64 words[3];
    u32 tail;
};

extern "C" {
i32 __stdcall UnmapViewOfFile(const void* baseAddr);
i32 __stdcall CloseHandle(void* handle);
i32 __stdcall MultiByteToWideChar(u32 cp, u32 flags, const char* src, i32 cb, wchar_t* dst, i32 cch);
u32 __stdcall GetLastError();
i32 __stdcall DeleteFileW(const wchar_t* path);
std::int64_t __stdcall CreateFileW(const wchar_t* path, u32 access, u32 share, void* sa,
                                   u32 disp, u32 flags, void* tmpl);
void __stdcall Sleep(u32 ms);
u32 __stdcall GetFileSize(void* fileHandle, u32* highOut);
void* __stdcall CreateFileMappingA(void* fileHandle, void* sa, u32 protect, u32 maxHi, u32 maxLo, const char* name);
void* __stdcall MapViewOfFile(void* mapHandle, u32 access, u32 offHi, u32 offLo, u64 bytes);

extern void* g_bnlServerHostVt; // 0x14297AA98
extern void* g_bnlAddServerTaskVt; // 0x14297AAB8
extern void* g_bnlActionWrapVt; // 0x14297AD50
extern void* g_bnlProxyImplVt; // 0x14297AF68
extern void* g_bnlProxyWrapVt; // 0x14297AF48
extern void* g_bnlSharedCtrlVt; // 0x1426A6E90
extern const char g_telemetryAllocTag[4]; // 0x142BE49A0
extern u8 g_telemetryZeroGuid[16]; // 0x142CAEE00
extern void* g_bnlHttpPeriodicTaskVt; // 0x14297BE18

Db2SharedPtrPair* BnlDownloaderGetFetcher6(void* downloader, Db2SharedPtrPair* outPair, const char* scheme); // 0x14254F1B0
void BnlMutexLock6(void* mutex); // 0x1404E0D10
void BnlMutexUnlock6(void* mutex); // 0x1404E0D40
void BnlMutexInit6(void* mutex); // 0x1404E0D20
void BnlCondInit6(void* cond); // 0x1404F1740
u8 BnlEndpointEquals6(const void* a, const void* b); // 0x14212B650
void BnlEndpointAssign6(void* dst, const void* src); // 0x14212B4B0
void* BnlAllocTag6(u64 size, u32 align, const char* file, u32 hash, i32 line); // 0x14020A0E0
void BnlFree6(void* ptr); // 0x14020A400
void BnlFreeLine6(void* ptr, const char* file, i32 line); // 0x14020B190
Db2SharedPtrPair* BnlServerSetGetSharedSelf6(void* serverSet, Db2SharedPtrPair* outPair); // 0x14255CCB0
void BnlHostVecReserve6(BnlHostVec6* vec, u64 minCap); // 0x14255CB30
void BnlDownloaderNotifyHostAdded6(void* downloader); // 0x142551AF0
void* BnlAllocActionObj6(u64 size); // 0x142546610

u32 BnlShmemGetDriveType6(const char* path); // 0x142291170
const char* BnlShmemDriveTypeStr6(u32 driveType); // 0x1422910F0
void BnlLogOpen6(void* log, const char* file, u64 line); // 0x1403DF830
void BnlLogOpenDomain6(void* log, const char* domain, const char* file, u64 line); // 0x1403DF750
void* BnlLogArgStr6(void* log, const char* str); // 0x1403DDDA0
void* BnlLogArgU32_6(void* log, u32 val); // 0x1403DDBC0
void* BnlLogArgU32Alt6(void* log, u32 val); // 0x1403DDCB0
void BnlLogCommit6(void* log); // 0x1403DFB00
void BnlLogCommitStruct6(void* log); // 0x1403DFA30
void BnlLogFlush6(void* log); // 0x1403DDFD0
void BnlLogPrepareSub6(void* log); // 0x1403DE060
void BnlMemCopy6(void* dst, const void* src, u64 len); // 0x1404FF230
void BnlMemSet6(void* dst, i32 val, u64 len); // 0x1404FFA10
void BnlShmemLockSetHandle6(std::int64_t* lockSlot, std::int64_t handle); // 0x1422958D0
void BnlShmemLockRelease6(std::int64_t* lockSlot); // 0x142295910
u32 BnlShmemBindFile6(std::int64_t* outFileHandle, const char* path, u64 size, u8* outCreated, i32 flags, u8 extra); // 0x142291B60
const char* BnlShmemErrStr6(u32 errCode); // 0x142293450

void BnlAssertFail6(i32 errCode, u32 arg1, u32 arg2, const char* expr); // 0x1402044D0
u32 BnlHttpMapTransportErr6(u32 err); // 0x1425648E0
u64 BnlHttpFailRequest6(void* fetchOp, u32 errCode); // 0x142565D60
void* BnlHttpParseRespHeaders6(void* outParsed, void* parserCfg, void* rawHeaders, u8 isHead); // 0x14256A9F0
void BnlHttpMoveRespHeaders6(void* dst, void* src); // 0x14256AAD0
void BnlHttpRecordHeaderStats6(BnlHttpOwner6* owner, void* rawHeaders); // 0x142566F80
void* BnlHttpExtractRedirect6(void* fetchOp, void* outTmp); // 0x1425672C0
void BnlHttpAssignRedirect6(void* dst, void* src); // 0x1425605B0
u64 BnlHttpContinueRequest6(void* fetchOp); // 0x142565120
void* BnlLogArgPeerAddr6(void* log, const void* addr); // 0x1425712C0
void* BnlLogArgUrl6(void* log, const void* urlObj); // 0x142586DD0

u32 BnlProxySvcStart6(BnlProxySvcImpl6* impl); // 0x14255EAB0

void TelemetryFormatTopicPair6(TelemetrySsoStr6* outPair, void* msgObj, const void* topicName, TelemetrySsoStr6* emptyStr); // 0x14037A9D0
i32 TelemetryGetLogLevel6(); // 0x140372970
void TelemetryLogMsg6(const char* category, i32 level, const char* file, i32 line, const char* fmt); // 0x1404EA0C0
u8 TelemetryFilterAllows6(void* filterObj); // 0x14037BF10
void TelemetryRecordRejected6(void* metricsObj, const void* pkgName, const void* msgName); // 0x14037C7E0
u8 TelemetrySerializeProto6(void* msgObj, TelemetrySsoStr6* outBuf); // 0x1403CEEB0
void TelemetryDispatchSerialized6(void* enqueuerObj, TelemetryEnqueueResult* outRes,
                                  const void* pkgName, const void* msgName,
                                  TelemetrySsoStr6* payload, void* optCtx, void* optMeta); // 0x14037A4B0

std::int64_t BnlQueryPerfCounter6(); // 0x1404E4780
std::int64_t BnlPerfToNs6(std::int64_t counter); // 0x1404E46F0
void BnlTimerVecInsert6(void* vecPtr, BnlTimerEntry6* pos, const std::int64_t* fireTimeNs, void* actionObj); // 0x1425718D0
u8 BnlNetQueueImmediateAction6(void* netObj, void* actionObj); // 0x142574BB0
void* BnlThroughputPollSetCtor6(void* mem, Db2SharedPtrPair* netShared, void** innerPollSet); // 0x142579FD0
}

} // namespace

// 0x1425588D0 (1852B) - StandardDownloadServerSet::AddServer (StandardDownloadServerSet.cpp)
u32 BnlDownloadServerSetAddServer(void* serverSetObj, const void* endpointSpec, u64* outHostId,
                                  u32* outErr, void** completionCb) {
    auto* set = static_cast<BnlServerSetObj6*>(serverSetObj);
    const auto* spec = static_cast<const BnlEndpointSpec6*>(endpointSpec);

    u32 result = 0;
    void* fetcherObj = nullptr;
    BnlSharedCtrl6* fetcherCtrl = nullptr;
    void* downloaderObj = nullptr;
    BnlSharedCtrl6* downloaderCtrl = set->downloaderCtrl;

    if (BnlTryLockWeak6(downloaderCtrl)) {
        downloaderObj = set->downloaderObj;
        if (downloaderObj) {
            const char* scheme = spec->scheme ? spec->scheme : "http";
            Db2SharedPtrPair fetched{};
            BnlDownloaderGetFetcher6(downloaderObj, &fetched, scheme);
            fetcherObj = fetched.obj;
            fetcherCtrl = static_cast<BnlSharedCtrl6*>(fetched.ctrl);
            if (!fetcherObj) {
                result = 7;
                *outErr = 7;
                if (*completionCb) {
                    auto cbVt = *reinterpret_cast<void (***)(void*)>(*completionCb);
                    cbVt[1](*completionCb);
                }
                BnlReleaseSharedCtrl6(downloaderCtrl);
                BnlReleaseSharedCtrl6(fetcherCtrl);
                return result;
            }
        }
    } else {
        downloaderCtrl = nullptr;
    }

    BnlMutexLock6(set->mutex);
    *outErr = 0;
    *outHostId = 0;

    BnlServerHostNode6* existing = nullptr;
    for (u64 i = 0; i < set->hosts.count; ++i) {
        if (BnlEndpointEquals6(set->hosts.items[i]->endpointCopy, endpointSpec)) {
            existing = set->hosts.items[i];
            break;
        }
    }

    if (existing) {
        BnlEndpointAssign6(existing->endpointCopy, endpointSpec);
        existing->maxConn = spec->maxConn;
        existing->flagE4 = spec->flagD4;
        existing->weight = spec->weight;
        existing->flagEC = spec->flagDC;
        *outHostId = existing->hostId;
        if (*completionCb) {
            auto cbVt = *reinterpret_cast<void (***)(void*)>(*completionCb);
            cbVt[1](*completionCb);
        }
    } else {
        const u32 pathHash = BnlFnv1a6(kStdServerSetCpp6);
        auto* host = static_cast<BnlServerHostNode6*>(
            BnlAllocTag6(sizeof(BnlServerHostNode6), 9, kStdServerSetCpp6, pathHash, 574));
        Db2SharedPtrPair selfWeakTmp{};
        bool acquiredSelfTmp = false;
        if (host) {
            BnlServerSetGetSharedSelf6(serverSetObj, &selfWeakTmp);
            acquiredSelfTmp = true;
            std::memset(host->endpointCopy, 0, sizeof(host->endpointCopy));
            BnlEndpointAssign6(host->endpointCopy, endpointSpec);
            host->maxConn = spec->maxConn;
            host->flagE4 = spec->flagD4;
            host->weight = spec->weight;
            host->flagEC = spec->flagDC;
            host->vtable = &g_bnlServerHostVt;
            host->fetcherObj = fetcherObj;
            host->fetcherCtrl = fetcherCtrl;
            fetcherCtrl = nullptr;
            host->listAHead = &host->listAHead;
            host->listATail = &host->listAHead;
            host->listACount = 0;
            host->listBHead = &host->listBHead;
            host->listBTail = &host->listBHead;
            host->hostId = 0;
            host->refCount = 0;
            host->stateWord = 0;
            host->stateByte = 0;
            host->weakOwnerObj = selfWeakTmp.obj;
            host->weakOwnerCtrl = static_cast<BnlSharedCtrl6*>(selfWeakTmp.ctrl);
            if (host->weakOwnerCtrl) {
                _InterlockedExchangeAdd(&host->weakOwnerCtrl->weakRef, 1);
            }
            host->auxWord = 0;
        }

        const u64 cap = set->hosts.capFlags & 0x7FFFFFFFFFFFFFFFull;
        if (set->hosts.count == cap) {
            BnlHostVecReserve6(&set->hosts, cap + 1);
        }
        set->hosts.items[set->hosts.count] = host;
        if (host) {
            _InterlockedIncrement(&host->refCount);
        }
        ++set->hosts.count;

        if (acquiredSelfTmp) {
            BnlReleaseSharedCtrl6(static_cast<BnlSharedCtrl6*>(selfWeakTmp.ctrl));
        }
        if (downloaderObj) {
            BnlDownloaderNotifyHostAdded6(downloaderObj);
        }

        Db2SharedPtrPair taskOwner{};
        BnlServerSetGetSharedSelf6(serverSetObj, &taskOwner);
        BnlServerHostNode6* taskHost = set->hosts.items[set->hosts.count - 1];
        if (taskHost) {
            _InterlockedIncrement(&taskHost->refCount);
        }

        auto* addTask = static_cast<BnlAddServerTask6*>(
            BnlAllocTag6(sizeof(BnlAddServerTask6), 9, kStdServerSetCpp6, pathHash, 587));
        if (addTask) {
            addTask->refCount = 0;
            addTask->vtable = g_bnlAddServerTaskVt;
            addTask->ownerObj = taskOwner.obj;
            addTask->ownerCtrl = static_cast<BnlSharedCtrl6*>(taskOwner.ctrl);
            addTask->outHostId = outHostId;
            addTask->hostNode = taskHost;
            taskHost = nullptr;
            addTask->outErr = outErr;
            addTask->state = 0;
            addTask->completionCb = *completionCb;
            *completionCb = nullptr;
            taskOwner.ctrl = nullptr;
            _InterlockedIncrement(&addTask->refCount);
        }

        ++set->pendingAddCount;
        BnlSharedCtrl6* dispCtrl = set->dispatcherCtrl;
        if (BnlTryLockWeak6(dispCtrl)) {
            void* dispObj = set->dispatcherObj;
            if (dispObj) {
                BnlAddServerTask6* heldTask = addTask;
                if (addTask) {
                    _InterlockedIncrement(&addTask->refCount);
                }
                auto* wrap = static_cast<BnlActionTaskHdr6*>(BnlAllocActionObj6(24));
                if (wrap) {
                    wrap->canceled = 0;
                    wrap->refCount = 0;
                    wrap->vtable = &g_bnlActionWrapVt;
                    wrap->payload0 = addTask;
                    _InterlockedExchangeAdd(&wrap->refCount, 1);
                    heldTask = nullptr;
                }
                auto* dispVt = *reinterpret_cast<void (***)(void*, BnlActionTaskHdr6**)>(dispObj);
                dispVt[5](dispObj, &wrap);
                BnlReleaseActionTask6(wrap);
                BnlReleaseIntrusive6(heldTask);
            }
            BnlReleaseSharedCtrl6(dispCtrl);
        }

        BnlReleaseIntrusive6(addTask);
        BnlReleaseIntrusive6(taskHost);
        BnlReleaseSharedCtrl6(static_cast<BnlSharedCtrl6*>(taskOwner.ctrl));
    }

    BnlMutexUnlock6(set->mutex);
    BnlReleaseSharedCtrl6(downloaderCtrl);
    BnlReleaseSharedCtrl6(fetcherCtrl);
    return result;
}

// 0x1422913D0 (1821B) - ShmemFile::Open with lock file retry & Win32 mapping (ShmemFile.cpp)
u32 BnlShmemFileOpen(BnlShmemFileObj* shmem, const char* filePath, void* initCallback, i32 openFlags) {
    if (shmem->mappedView) {
        UnmapViewOfFile(shmem->mappedView);
        shmem->mappedView = nullptr;
    }
    if (shmem->mapHandle) {
        CloseHandle(shmem->mapHandle);
        shmem->mapHandle = nullptr;
    }
    if (static_cast<u64>(shmem->fileHandle - 1) <= 0xFFFFFFFFFFFFFFFDull) {
        CloseHandle(reinterpret_cast<void*>(shmem->fileHandle));
    }
    shmem->fileHandle = 0;

    if (shmem->checkDriveType) {
        const u32 driveType = BnlShmemGetDriveType6(filePath);
        if ((driveType & 0xFFFFFFFDu) == 0u) {
            TactLogEntry log;
            InitLog6(&log, "bad drive type %d for shmem file '%s'", "Shmem", 4);
            BnlLogOpen6(&log, kShmemFileCpp6, 557);
            void* p = BnlLogArgStr6(&log, BnlShmemDriveTypeStr6(driveType));
            BnlLogArgStr6(p, filePath);
            BnlLogCommit6(&log);
            BnlLogFlush6(&log);
            return 2;
        }
    }

    const u64 pathLen = std::strlen(filePath);
    if (pathLen > 0x30B) {
        TactLogEntry log;
        InitLog6(&log, "path too long for shmem file '%s'", "Shmem", 4);
        BnlLogOpen6(&log, kShmemFileCpp6, 568);
        BnlLogArgStr6(&log, filePath);
        BnlLogCommit6(&log);
        BnlLogFlush6(&log);
        return 3;
    }

    u8 wasCreated = 0;
    const u64 targetSize = (openFlags & 4) ? 0ull : shmem->defaultSize;
    std::int64_t lockHandle = -1;

    char lockPath[800];
    BnlMemCopy6(lockPath, filePath, pathLen);
    std::memcpy(lockPath + pathLen, ".lck", 5);
    u32 remainMs = shmem->lockTimeoutMs;
    BnlShmemLockSetHandle6(&lockHandle, -1);

    wchar_t wideLockPath[784];
    u32 errCode = 0;
    if (MultiByteToWideChar(65001, 0, lockPath, -1, wideLockPath, 780) <= 0) {
        TactLogEntry log;
        InitLog6(&log, "MultiByteToWideChar() failed. file name '%s', error %d", "Shmem", 3);
        BnlLogOpen6(&log, kShmemFileCpp6, 97);
        void* p = BnlLogArgStr6(&log, lockPath);
        BnlLogArgU32Alt6(p, GetLastError());
        BnlLogCommit6(&log);
        BnlLogFlush6(&log);
        errCode = 1;
    } else {
        DeleteFileW(wideLockPath);
        std::int64_t hLock = CreateFileW(wideLockPath, 0x80000000u, 0, nullptr, 1, 67109120u, nullptr);
        if (hLock == -1) {
            while (remainMs != 0) {
                const u32 step = (remainMs > 100u) ? 100u : remainMs;
                remainMs -= step;
                Sleep(step);
                DeleteFileW(wideLockPath);
                hLock = CreateFileW(wideLockPath, 0x80000000u, 0, nullptr, 1, 67109120u, nullptr);
                if (hLock != -1) {
                    break;
                }
            }
            if (hLock == -1) {
                errCode = 4;
            }
        }
        if (errCode == 0) {
            BnlShmemLockSetHandle6(&lockHandle, hLock);
            std::int64_t boundFile = -1;
            errCode = BnlShmemBindFile6(&boundFile, filePath, targetSize, &wasCreated, openFlags, shmem->openExtraFlag);
            if (errCode != 0) {
                if (errCode != 7) {
                    TactLogEntry log;
                    InitLog6(&log, "failed to bind shared memory file '%s': %s", "Shmem", 4);
                    BnlLogOpen6(&log, kShmemFileCpp6, 607);
                    void* p = BnlLogArgStr6(&log, filePath);
                    BnlLogArgStr6(p, BnlShmemErrStr6(errCode));
                    BnlLogCommit6(&log);
                    BnlLogFlush6(&log);
                }
                BnlShmemLockRelease6(&lockHandle);
                return errCode;
            }

            u64 mappedBytes = 0;
            u32 mapSizeLo = 0;
            if (wasCreated) {
                mapSizeLo = static_cast<u32>(targetSize);
                mappedBytes = targetSize;
            } else if (boundFile != -1) {
                mapSizeLo = GetFileSize(reinterpret_cast<void*>(boundFile), nullptr);
                mappedBytes = mapSizeLo;
            }

            void* hMap = nullptr;
            if (boundFile != -1) {
                hMap = CreateFileMappingA(reinterpret_cast<void*>(boundFile), nullptr, 4, 0, mapSizeLo, nullptr);
                if (hMap) {
                    void* view = MapViewOfFile(hMap, 983071u, 0, 0, 0);
                    if (view) {
                        if (wasCreated) {
                            if ((openFlags & 2) != 0) {
                                BnlMemSet6(view, 0, mappedBytes);
                            }
                            u64 cbPtr = reinterpret_cast<u64>(initCallback);
                            if ((*reinterpret_cast<const u8*>(cbPtr) & 1u) != 0u) {
                                cbPtr = (*reinterpret_cast<const u64*>(cbPtr)) & ~1ull;
                            }
                            void* viewArg = view;
                            u64 sizeArg = mappedBytes;
                            auto cbVt = *reinterpret_cast<void (***)(u64, void**, u64*)>(cbPtr);
                            cbVt[1](cbPtr, &viewArg, &sizeArg);
                        }
                        shmem->mappedView = view;
                        shmem->fileHandle = boundFile;
                        shmem->mapHandle = hMap;
                        shmem->mappedSize = mappedBytes;
                        BnlShmemLockRelease6(&lockHandle);
                        return 0;
                    }
                    TactLogEntry log;
                    InitLog6(&log, "MapViewOfFile() failed with error %d", "Shmem", 4);
                    BnlLogOpen6(&log, kShmemFileCpp6, 644);
                    BnlLogArgU32Alt6(&log, GetLastError());
                    BnlLogCommit6(&log);
                    BnlLogFlush6(&log);
                } else {
                    TactLogEntry log;
                    InitLog6(&log, "CreateFileMappingA() failed with error %d", "Shmem", 4);
                    BnlLogOpen6(&log, kShmemFileCpp6, 631);
                    BnlLogArgU32Alt6(&log, GetLastError());
                    BnlLogCommit6(&log);
                    BnlLogFlush6(&log);
                }
            }

            TactLogEntry log;
            InitLog6(&log, "failed to map shmem file '%s'", "Shmem", 4);
            BnlLogOpen6(&log, kShmemFileCpp6, 727);
            BnlLogArgStr6(&log, filePath);
            BnlLogCommit6(&log);
            BnlLogFlush6(&log);
            shmem->fileHandle = -1;
            shmem->mapHandle = nullptr;
            shmem->mappedView = nullptr;
            shmem->mappedSize = 0;
            if (hMap) CloseHandle(hMap);
            if (boundFile != -1) CloseHandle(reinterpret_cast<void*>(boundFile));
            BnlShmemLockRelease6(&lockHandle);
            return 1;
        }
    }

    TactLogEntry log;
    InitLog6(&log, "failed to open lock file '%s': %s", "Shmem", 4);
    BnlLogOpen6(&log, kShmemFileCpp6, 588);
    void* p = BnlLogArgStr6(&log, lockPath);
    BnlLogArgStr6(p, BnlShmemErrStr6(errCode));
    BnlLogCommit6(&log);
    BnlLogFlush6(&log);
    BnlShmemLockRelease6(&lockHandle);
    return errCode;
}

// 0x1425662D0 (1364B) - HTTPFetcherImpl::OnResponseHeaders (HTTPFetcherImpl.cpp)
u64 BnlHttpFetcherOnResponseHeaders(void* fetchOp, u32 httpErr, void* headersObj, u8 isHeadReq) {
    (void)isHeadReq;
    auto* op = static_cast<BnlHttpFetchOp6*>(fetchOp);
    if (op->canceled) {
        BnlAssertFail6(-2062548858, 0, 0, "!m_canceled");
    }
    if (httpErr != 0) {
        return BnlHttpFailRequest6(fetchOp, BnlHttpMapTransportErr6(httpErr));
    }

    u64 parsedTmp[11];
    void* parsed = BnlHttpParseRespHeaders6(parsedTmp, op->owner->headerParserCfg, headersObj,
                                            op->methodKind == 2 ? 1 : 0);
    BnlHttpMoveRespHeaders6(op->parsedResp, parsed);
    if (parsedTmp[0]) {
        BnlFree6(reinterpret_cast<void*>(parsedTmp[0]));
    }

    BnlHttpRecordHeaderStats6(op->owner, headersObj);
    const i32 status = op->httpStatusCode;
    if (BnlHttpMetrics6* m = op->owner->metrics) {
        if (static_cast<u32>(status - 300) <= 99u) {
            ++m->status3xx;
        } else if (status == 404) {
            ++m->status404;
        } else if (status >= 400) {
            if (status >= 500) {
                ++m->status5xx;
            } else {
                ++m->status4xx;
            }
        }
    }

    u64 redirTmp[22];
    redirTmp[21] = 0;
    void* redir = BnlHttpExtractRedirect6(fetchOp, redirTmp);
    BnlHttpAssignRedirect6(op->responseHeaders, redir);
    if (redirTmp[21]) {
        BnlFree6(reinterpret_cast<void*>(redirTmp[21]));
    }

    if (op->redirectTarget != 0) {
        op->closeConnection = 1;
        return BnlHttpContinueRequest6(fetchOp);
    }

    if ((((status - 200) & 0xFFFFFFF9) == 0) && status != 202) {
        return BnlHttpContinueRequest6(fetchOp);
    }
    if (status == 0) {
        return BnlHttpFailRequest6(fetchOp, 8);
    }

    op->closeConnection = 1;
    switch (status) {
        case 401:
        case 403:
            *op->outStatusCode = 6;
            return BnlHttpContinueRequest6(fetchOp);
        case 404:
        case 416: {
            TactLogEntry log;
            InitLog6(&log, "HTTP: truncated in '%s' %s : %d", "HttpFetcherImpl", 4);
            BnlLogOpen6(&log, kHttpFetcherCpp6, 1189);
            void* p = BnlLogArgPeerAddr6(&log, op->peerAddr);
            p = BnlLogArgUrl6(p, op->urlObj);
            BnlLogArgU32_6(p, static_cast<u32>(status));
            BnlLogCommit6(&log);
            BnlLogFlush6(&log);

            BnlShmemPeerAddr28 addrCopy{};
            std::memcpy(&addrCopy, op->peerAddr, sizeof(addrCopy));
            BnlStructuredLog6 slog{};
            slog.fmt = "|error=truncated%s%s%s%s";
            slog.writePtr = slog.inlineBuf;
            slog.bufCap = 4096;
            slog.bufLen = 0;
            slog.level = 4;
            BnlLogOpenDomain6(&slog, "bnl_downloader", kHttpFetcherCpp6, 1193);

            auto appendKvStr = [&](const char* k, const char* v) {
                BnlStructuredSubLog6 sub{};
                sub.parent = &slog;
                sub.fmt = "|%s=%s";
                BnlLogPrepareSub6(&slog);
                sub.writePtr = slog.writePtr + slog.bufLen;
                sub.remaining = slog.bufCap - slog.bufLen;
                void* q = BnlLogArgStr6(&sub, k);
                BnlLogArgStr6(q, v);
                BnlLogFlush6(&sub);
            };

            {
                BnlStructuredSubLog6 sub{};
                sub.parent = &slog;
                sub.fmt = "|%s=%s";
                BnlLogPrepareSub6(&slog);
                sub.writePtr = slog.writePtr + slog.bufLen;
                sub.remaining = slog.bufCap - slog.bufLen;
                void* q = BnlLogArgStr6(&sub, "status");
                BnlLogArgU32_6(q, static_cast<u32>(status));
                BnlLogFlush6(&sub);
            }
            {
                BnlStructuredSubLog6 sub{};
                sub.parent = &slog;
                sub.fmt = "|%s=%s";
                BnlLogPrepareSub6(&slog);
                sub.writePtr = slog.writePtr + slog.bufLen;
                sub.remaining = slog.bufCap - slog.bufLen;
                void* q = BnlLogArgStr6(&sub, "addr");
                BnlLogArgPeerAddr6(q, &addrCopy);
                BnlLogFlush6(&sub);
            }
            appendKvStr("host", op->hostName);
            appendKvStr("path", op->urlPath);
            BnlLogCommitStruct6(&slog);
            BnlLogFlush6(&slog);

            *op->outStatusCode = 5;
            return BnlHttpContinueRequest6(fetchOp);
        }
        case 500:
        case 502:
        case 503:
        case 504:
            *op->outStatusCode = 7;
            return BnlHttpContinueRequest6(fetchOp);
        default:
            *op->outStatusCode = 8;
            return BnlHttpContinueRequest6(fetchOp);
    }
}

// 0x14255D150 (751B) - CreateStandardProxyInfoService (StandardProxyInfoService.cpp / mem_shared_ptr.h)
u32 BnlCreateStandardProxyInfoService(Db2SharedPtrPair* outService, const void* configObj) {
    const auto* cfg = static_cast<const BnlProxySvcConfig6*>(configObj);
    const u32 svcHash = BnlFnv1a6(kStdProxySvcCpp6);
    auto* impl = static_cast<BnlProxySvcImpl6*>(
        BnlAllocTag6(sizeof(BnlProxySvcImpl6), 9, kStdProxySvcCpp6, svcHash, 35));
    BnlProxySvcImpl6* heldImpl = nullptr;

    if (impl) {
        impl->refCount = 0;
        impl->vtable = &g_bnlProxyImplVt;
        impl->cfgWord0 = cfg->cfgWord0;
        impl->cfgWord1 = cfg->cfgWord1;
        impl->netObj = cfg->netObj;
        impl->netCtrl = cfg->netCtrl;
        if (impl->netCtrl && !BnlTryLockWeak6(impl->netCtrl)) {
            impl->netObj = nullptr;
        }
        impl->word30 = 0;
        impl->word38 = 0;
        impl->word40 = 0;
        impl->listHead = &impl->listHead;
        impl->listTail = &impl->listHead;
        impl->listCount = 0;
        impl->flag60 = 0;
        BnlMutexInit6(impl->mutexA);
        BnlCondInit6(impl->mutexB);
        _InterlockedIncrement(&impl->refCount);
        heldImpl = impl;
    }

    u32 err = BnlProxySvcStart6(impl);
    if (err != 0) {
        outService->obj = nullptr;
        auto* prevCtrl = static_cast<BnlSharedCtrl6*>(outService->ctrl);
        outService->ctrl = nullptr;
        BnlReleaseSharedCtrl6(prevCtrl);
    } else {
        auto* wrap = static_cast<BnlProxySvcWrapper6*>(
            BnlAllocTag6(sizeof(BnlProxySvcWrapper6), 9, kStdProxySvcCpp6, svcHash, 44));
        if (wrap) {
            wrap->weakSelfObj = nullptr;
            wrap->weakSelfCtrl = nullptr;
            wrap->vtable = g_bnlProxyWrapVt;
            wrap->impl = impl;
            heldImpl = nullptr;
        }
        auto* ctrl = static_cast<BnlSharedCtrl6*>(
            BnlAllocTag6(sizeof(BnlSharedCtrl6), 11, kMemSharedPtrH6, BnlFnv1a6(kMemSharedPtrH6), 599));
        if (ctrl) {
            ctrl->strongRef = 1;
            ctrl->weakRef = 1;
            ctrl->vtable = static_cast<void**>(g_bnlSharedCtrlVt);
            ctrl->heldPtr = wrap;
        }
        if (wrap) {
            if (ctrl) {
                _InterlockedExchangeAdd(&ctrl->weakRef, 1);
            }
            BnlSharedCtrl6* oldWeak = wrap->weakSelfCtrl;
            wrap->weakSelfObj = wrap;
            wrap->weakSelfCtrl = ctrl;
            BnlReleaseWeakCtrl6(oldWeak);
        }
        outService->obj = wrap;
        auto* prevCtrl = static_cast<BnlSharedCtrl6*>(outService->ctrl);
        outService->ctrl = ctrl;
        BnlReleaseSharedCtrl6(prevCtrl);
        err = 0;
    }

    BnlReleaseIntrusive6(heldImpl);
    return err;
}

// 0x140379D30 (457B) - MessageEnqueuer::Enqueue with topic (message_enqueuer.cpp)
TelemetryEnqueueResult* TelemetryEnqueueMessageWithTopic(void* enqueuerObj, TelemetryEnqueueResult* outRes,
                                                         const void* topicName, void* msgObj, void* optMeta) {
    auto* enq = static_cast<TelemetryEnqueuer6*>(enqueuerObj);
    TelemetrySsoStr6 emptyStr{};
    emptyStr.data = emptyStr.inlineBuf;
    emptyStr.len = 0;
    emptyStr.capFlags = static_cast<std::int64_t>(0x800000000000000Full);
    emptyStr.inlineBuf[0] = '\0';

    TelemetrySsoStr6 topicPair[2]{};
    TelemetryFormatTopicPair6(topicPair, msgObj, topicName, &emptyStr);
    if (emptyStr.capFlags >= 0) {
        BnlFreeLine6(emptyStr.data, g_telemetryAllocTag, -6);
    }

    const i32 lvl = TelemetryGetLogLevel6();
    if (lvl != 0 && lvl <= 1) {
        TelemetryLogMsg6("Telemetry", 1, kMsgEnqueuerCpp6, 211, "MessageEnqueuer::Enqueue: pN='%s' mN='%s'");
    }

    if (TelemetryFilterAllows6(enq->filterObj)) {
        TelemetrySerializeAndDispatchMessage(enqueuerObj, outRes, topicPair, msgObj, nullptr, optMeta);
    } else {
        TelemetryRecordRejected6(enq->metricsObj, &topicPair[0], &topicPair[1]);
        const i32 lvl2 = TelemetryGetLogLevel6();
        if (lvl2 != 0 && lvl2 <= 1) {
            TelemetryLogMsg6("Telemetry", 1, kMsgEnqueuerCpp6, 217, "Enqueue rejecting message: %s / %s");
        }
        outRes->statusCode = 3;
        std::memcpy(outRes->guidBytes, g_telemetryZeroGuid, 16);
    }

    if (topicPair[1].capFlags >= 0) {
        BnlFreeLine6(topicPair[1].data, g_telemetryAllocTag, -6);
    }
    if (topicPair[0].capFlags >= 0) {
        BnlFreeLine6(topicPair[0].data, g_telemetryAllocTag, -6);
    }
    return outRes;
}

// 0x142574980 (443B) - StandardNetworkImpl::PostTimerAction (StandardNetworkImpl.cpp)
u64 BnlStandardNetworkPostTimerAction(void* netObj, const std::int64_t* fireTimeNs, void* actionObj) {
    auto* net = static_cast<BnlStdNetTimerHost6*>(netObj);
    BnlMutexLock6(net->mutex);
    const std::int64_t nowNs = BnlPerfToNs6(BnlQueryPerfCounter6());
    if (net->isShutDown) {
        TactLogEntry log;
        InitLog6(&log, "network dispatched: timer action posted after shutdown", "Network", 4);
        BnlLogOpen6(&log, kStdNetCpp6, 422);
        BnlLogCommit6(&log);
        BnlLogFlush6(&log);
        BnlMutexUnlock6(net->mutex);
        return 0;
    }

    bool wakePoll = false;
    const std::int64_t targetNs = *fireTimeNs;
    if (targetNs > nowNs) {
        if (net->timerCount != 0 && net->timers[0].fireTimeNs <= targetNs) {
            BnlTimerEntry6* lo = net->timers;
            BnlTimerEntry6* hi = lo + net->timerCount;
            while (lo != hi) {
                BnlTimerEntry6* mid = lo + ((hi - lo) / 2);
                if (targetNs < mid->fireTimeNs) {
                    hi = mid;
                } else {
                    lo = mid + 1;
                }
            }
            BnlTimerVecInsert6(&net->timers, lo, fireTimeNs, actionObj);
        } else {
            BnlTimerVecInsert6(&net->timers, net->timers, fireTimeNs, actionObj);
            if (net->isPolling && net->nextWakeNs != 0 && targetNs < net->nextWakeNs) {
                wakePoll = true;
            }
        }
    } else if (BnlNetQueueImmediateAction6(netObj, actionObj) && net->isPolling) {
        wakePoll = true;
    }

    if (wakePoll) {
        auto* pollVt = *reinterpret_cast<void (***)(void*)>(net->pollSet);
        pollVt[4](net->pollSet);
    }
    BnlMutexUnlock6(net->mutex);
    return 0;
}

// 0x14257B090 (438B) - ThroughputSocketNetworkImpl::CreatePollSet (ThroughputSocketNetworkImpl.cpp)
u32 BnlThroughputNetworkCreatePollSet(void* throughputNet, void** outPollSet) {
    auto* net = static_cast<BnlThroughputNet6*>(throughputNet);
    void* innerPoll = nullptr;
    auto* innerVt = *reinterpret_cast<u32 (***)(void*, void**)>(net->innerNet);
    u32 err = innerVt[15](net->innerNet, &innerPoll);

    if (err != 0) {
        BnlReleaseIntrusive6(*outPollSet);
        *outPollSet = nullptr;
    } else {
        void* rawMem = BnlAllocTag6(104, 9, kThroughputNetCpp6, BnlFnv1a6(kThroughputNetCpp6), 687);
        void* wrapper = nullptr;
        Db2SharedPtrPair lockedSelf{};
        bool didLock = false;
        if (rawMem) {
            if (BnlTryLockWeak6(net->weakSelfCtrl)) {
                lockedSelf.obj = net->weakSelfObj;
                lockedSelf.ctrl = net->weakSelfCtrl;
            }
            wrapper = BnlThroughputPollSetCtor6(rawMem, &lockedSelf, &innerPoll);
            didLock = true;
            if (wrapper) {
                _InterlockedIncrement(&static_cast<BnlIntrusiveObj6*>(wrapper)->refCount);
            }
        }
        BnlReleaseIntrusive6(*outPollSet);
        *outPollSet = wrapper;
        if (didLock) {
            BnlReleaseSharedCtrl6(static_cast<BnlSharedCtrl6*>(lockedSelf.ctrl));
        }
        err = 0;
    }

    BnlReleaseIntrusive6(innerPoll);
    return err;
}

// 0x142564660 (438B) - HTTPFetcherImpl::InitPeriodicUpdate (HTTPFetcherImpl.cpp)
u64 BnlHttpFetcherInitPeriodicUpdate(void* fetcherObj) {
    auto* fetcher = static_cast<BnlHttpFetcherPeriodicHost6*>(fetcherObj);
    TactLogEntry log;
    InitLog6(&log, "HTTP: initializing periodic update", "Downloader", 0);
    BnlLogOpen6(&log, kHttpFetcherCpp6, 1691);
    BnlLogCommit6(&log);
    BnlLogFlush6(&log);

    BnlSharedCtrl6* strongCtrl = fetcher->weakSelfCtrl;
    void* selfObj = nullptr;
    BnlSharedCtrl6* taskWeakCtrl = nullptr;
    if (BnlTryLockWeak6(strongCtrl)) {
        selfObj = fetcher->weakSelfObj;
        _InterlockedExchangeAdd(&strongCtrl->weakRef, 1);
        taskWeakCtrl = strongCtrl;
    } else {
        strongCtrl = nullptr;
    }

    auto* task = static_cast<BnlActionTaskHdr6*>(BnlAllocActionObj6(40));
    if (task) {
        task->canceled = 0;
        task->refCount = 0;
        task->vtable = &g_bnlHttpPeriodicTaskVt;
        task->payload0 = selfObj;
        task->payload1 = strongCtrl;
        task->payload2 = fetcher->periodicInterval;
        _InterlockedExchangeAdd(&task->refCount, 1);
        taskWeakCtrl = nullptr;
    }

    auto* provVt = *reinterpret_cast<void* (***)(void*)>(fetcher->netProvider);
    void* dispatcher = provVt[3](fetcher->netProvider);
    auto* dispVt = *reinterpret_cast<u64 (***)(void*, BnlActionTaskHdr6**)>(dispatcher);
    const u64 ret = dispVt[5](dispatcher, &task);

    BnlReleaseActionTask6(task);
    BnlReleaseWeakCtrl6(taskWeakCtrl);
    BnlReleaseSharedCtrl6(strongCtrl);
    return ret;
}

// 0x14037A310 (416B) - MessageEnqueuer::SerializeAndDispatch (message_enqueuer.cpp)
TelemetryEnqueueResult* TelemetrySerializeAndDispatchMessage(void* enqueuerObj, TelemetryEnqueueResult* outRes,
                                                             void* topicPair, void* msgObj, void* optCtx, void* optMeta) {
    auto* enq = static_cast<TelemetryEnqueuer6*>(enqueuerObj);
    auto* pair = static_cast<TelemetrySsoStr6*>(topicPair);
    auto* msgVt = *reinterpret_cast<u8 (***)(void*)>(msgObj);

    if (msgVt[4](msgObj)) {
        TelemetrySsoStr6 serialized{};
        serialized.data = serialized.inlineBuf;
        serialized.len = 0;
        serialized.capFlags = static_cast<std::int64_t>(0x800000000000000Full);
        serialized.inlineBuf[0] = '\0';

        if (TelemetrySerializeProto6(msgObj, &serialized)) {
            TelemetryDispatchSerialized6(enqueuerObj, outRes, &pair[0], &pair[1], &serialized, optCtx, optMeta);
        } else {
            const i32 lvl = TelemetryGetLogLevel6();
            if (lvl != 0 && lvl <= 4) {
                TelemetryLogMsg6("Telemetry", 4, kMsgEnqueuerCpp6, 301, "Unable to serialize message");
            }
            TelemetryRecordRejected6(enq->metricsObj, &pair[0], &pair[1]);
            outRes->statusCode = 5;
            std::memcpy(outRes->guidBytes, g_telemetryZeroGuid, 16);
        }

        if (serialized.capFlags >= 0) {
            BnlFreeLine6(serialized.data, g_telemetryAllocTag, -6);
        }
    } else {
        const i32 lvl = TelemetryGetLogLevel6();
        if (lvl != 0 && lvl <= 4) {
            TelemetryLogMsg6("Telemetry", 4, kMsgEnqueuerCpp6, 293,
                             "Unable to Enqueue message, because the message is not initialized");
        }
        TelemetryRecordRejected6(enq->metricsObj, &pair[0], &pair[1]);
        outRes->statusCode = 4;
        std::memcpy(outRes->guidBytes, g_telemetryZeroGuid, 16);
    }
    return outRes;
}

} // namespace wow
