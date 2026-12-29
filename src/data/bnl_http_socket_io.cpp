// Tier 1 [data] High-Yield Wave 4: BNL Downloader retirement, HTTP recv handler, StandardNetwork ctor, Socket accept & Client data startup
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <cstdlib>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

constexpr const char* kStdDownloaderCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloaderImpl.cpp";
constexpr const char* kHttpFetcherCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";
constexpr const char* kStdNetworkCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
constexpr const char* kStdSocketNetCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardSocketNetwork.cpp";
constexpr const char* kStartupClientCpp =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowClient\\WowClient_StartupClient.cpp";
constexpr const char* kBlzThreadH =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\thread.h";

struct BnlIoLogRec {
    void* parent;             // +0x00
    const char* fmt;          // +0x08
    char* writePtr;           // +0x10
    u64 cap;                  // +0x18
    u64 len;                  // +0x20
    i32 level;                // +0x28
    u32 pad2C;                // +0x2C
    const char* category;     // +0x30
    char inlineBuf[520];      // +0x38
};

struct BnlDownloadRefVt4 {
    u64 slots[6];
    u64 (*ReleaseDestroy)(void* self); // +0x30 (48)
};
static_assert(offsetof(BnlDownloadRefVt4, ReleaseDestroy) == 48, "BnlDownloadRefVt4::ReleaseDestroy");

struct BnlFetchNode4 {
    BnlFetchNode4* prev;      // +0x00
    BnlFetchNode4* next;      // +0x08
    u64 fetchId;              // +0x10 (16)
    u8 pad18[65];             // +0x18..+0x58
    u8 cancelSent;            // +0x59 (89)
};
static_assert(offsetof(BnlFetchNode4, cancelSent) == 89, "BnlFetchNode4::cancelSent");

struct BnlDownloadItem4 {
    const BnlDownloadRefVt4* vtable; // +0x00
    volatile long refCount;          // +0x08
    u32 pad0C;                       // +0x0C
    u64 pad10;                       // +0x10
    u64 downloadId;                  // +0x18 (24)
    u8 pad20[285];                   // +0x20..+0x13C
    u8 retiredTracked;               // +0x13D (317)
    u8 pad13E[65594];                // +0x13E..+0x10177
    BnlFetchNode4* fetchSentinelPrev;// +0x10178 (65912)
    BnlFetchNode4* fetchSentinelNext;// +0x10180 (65920)
    u64 activeFetchCount;            // +0x10188 (65928)
};
static_assert(offsetof(BnlDownloadItem4, downloadId) == 24, "BnlDownloadItem4::downloadId");
static_assert(offsetof(BnlDownloadItem4, retiredTracked) == 317, "BnlDownloadItem4::retiredTracked");
static_assert(offsetof(BnlDownloadItem4, fetchSentinelNext) == 65920, "BnlDownloadItem4::fetchSentinelNext");
static_assert(offsetof(BnlDownloadItem4, activeFetchCount) == 65928, "BnlDownloadItem4::activeFetchCount");

struct BnlActiveDownloadNode4 {
    BnlActiveDownloadNode4* prev; // +0x00
    BnlActiveDownloadNode4* next; // +0x08
    BnlDownloadItem4* item;       // +0x10
};

struct BnlActiveList4 {
    void* allocator;              // +0x00
    BnlActiveDownloadNode4* prev; // +0x08 (sentinel)
    BnlActiveDownloadNode4* next; // +0x10 (first)
    u64 count;                    // +0x18
};

struct BnlRetiredListNode4 {
    BnlRetiredListNode4* next;    // +0x00
    BnlRetiredListNode4* prev;    // +0x08
    BnlDownloadItem4* item;       // +0x10
};

struct BnlDownloaderHost4 {
    u8 pad00[1024];               // +0x00..+0x3FF
    BnlActiveList4 activeList;    // +0x400..+0x41F (1024)
    u8 pad420[32];                // +0x420..+0x43F
    void* retiredAlloc;           // +0x440 (1088)
    BnlRetiredListNode4* retHead; // +0x448 (1096)
    BnlRetiredListNode4* retTail; // +0x450 (1104)
    u64 retiredCount;             // +0x458 (1112)
};
static_assert(offsetof(BnlDownloaderHost4, activeList) == 1024, "BnlDownloaderHost4::activeList");
static_assert(offsetof(BnlDownloaderHost4, retiredAlloc) == 1088, "BnlDownloaderHost4::retiredAlloc");
static_assert(offsetof(BnlDownloaderHost4, retiredCount) == 1112, "BnlDownloaderHost4::retiredCount");

struct BnlHttpQueueNode4 {
    u64 pad00;
    u64 pad08;
    BnlHttpFetchOp* fetchOp;      // +0x10 (16)
};

struct BnlSocketNetworkVt4 {
    u64 slots[15];
    u32 (*CreatePollSet)(void* self, u64* outPollSetSlots); // +0x78 (120)
};
static_assert(offsetof(BnlSocketNetworkVt4, CreatePollSet) == 120, "BnlSocketNetworkVt4::CreatePollSet");

struct StartupWorkerContext {
    u64 threadHandle;             // +0x00
    u64 slot08;                   // +0x08
    u64 slot10;                   // +0x10
    u64 eventState;               // +0x18 (24)
};
static_assert(sizeof(StartupWorkerContext) == 32, "StartupWorkerContext size");

struct StartupThreadLaunchTask {
    const void* vtable;           // +0x00
    u8 attrBytes[40];             // +0x08..+0x2F
    u32 threadMode;               // +0x30 (48)
    u32 pad34;                    // +0x34
    void (*entryFn)(void*);       // +0x38 (56)
    StartupWorkerContext* ctx;    // +0x40 (64)
};
static_assert(sizeof(StartupThreadLaunchTask) == 72, "StartupThreadLaunchTask size");

struct StartupThreadArgList {
    u64 handle;                   // +0x00
    u64 pending;                  // +0x08
    u64 meta;                     // +0x10
    u8 attrBytes[40];             // +0x18..+0x3F (offset 32 = stackSize 0x100000)
};

inline u32 Fnv1a32Bnl(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

inline void InitBnlLog(BnlIoLogRec* log, const char* fmt, i32 level, const char* category) {
    log->parent = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->cap = 512;
    log->len = 0;
    log->level = level;
    log->category = category;
}

extern "C" {
extern void* g_clientHookA; // 0x142F2F5A8
extern void* g_clientHookB; // 0x142F2EBF8
extern void* g_clientHookC; // 0x142F2F0D0
extern u64 g_clientGxHandle; // 0x142C8F610
extern StartupWorkerContext* g_startupWorkerCtx; // 0x142C93378
extern const void* g_startupThreadTaskVt; // 0x1425E7E80
extern const void* g_stdNetworkVtable; // 0x14297F300

extern u64 (*g_wsaAccept)(u64 s, void* addr, i32* addrlen); // 0x1425D13F0
extern i32 (*g_wsaGetLastError)(); // 0x1425D13D8
extern i32 (*g_wsaCloseSocket)(u64 s); // 0x1425D13C8

void BnlLogBegin4(BnlIoLogRec* log, const char* file, u64 line); // 0x1403DF830
BnlIoLogRec* BnlLogStr4(BnlIoLogRec* log, const char* s); // 0x1403DDDA0
BnlIoLogRec* BnlLogU64_4(BnlIoLogRec* log, u64 v); // 0x1403DDEB0
void BnlLogEnd4(BnlIoLogRec* log); // 0x1403DFB00
u8 BnlLogFlush4(BnlIoLogRec* log); // 0x1403DDFD0

void* BnlPoolAlloc4(void* pool, u64 size); // 0x14255E400
void BnlPoolFree4(void* pool, void* node, u64 unused); // 0x14255E530
u32 BnlDownloaderCancelFetch(BnlDownloadItem4* item, u64 fetchId); // 0x14254B730
const char* BnlDownloaderErrStr(u32 err); // 0x14255CD90
void BnlActiveListEraseNode(BnlActiveList4* list, BnlActiveDownloadNode4* node); // 0x1425544F0

u8 BnlHttpAbortFetch(BnlHttpFetchOp* op, u64 reason); // 0x142563C90
u8 BnlHttpFinishFetch(BnlHttpFetchOp* op, u64 errCode); // 0x142565930
void BnlHttpTouchActivity(BnlHttpFetchOp* op); // 0x14256A0F0
u8 BnlHttpProcessPayload(BnlHttpFetchOp* op); // 0x142566B50
u8 BnlHttpStartNextRecv(BnlHttpFetchOp* op); // 0x142565490

void BnlMutexInit4(void* mtx); // 0x1404E0D20
void BnlCondInit4(void* cond); // 0x1404F1740
void BnlNetInitSubA(BnlStdNetworkObj* self); // 0x142574490
void BnlNetInitSubB(BnlStdNetworkObj* self); // 0x142574030
void BnlNetInitSubC(BnlStdNetworkObj* self); // 0x142574210
void BnlNetInitSubD(BnlStdNetworkObj* self); // 0x1425747A0
void BnlAssertFail(i32 hash, i32 a2, i32 a3, const char* expr); // 0x1402044D0
const char* BnlNetErrName(u32 err); // 0x14256E230

void BnlLogWsaError(const i32* errPtr, BnlIoLogRec* log); // 0x142578700
u8 BnlConvertSockAddr(const void* rawAddr, std::int64_t addrLen, void* outPeerAddr); // 0x1425714B0

void StartupInit01(); // 0x140573500
void StartupInit02(); // 0x1414C84C0
void StartupInit03(); // 0x140238D00
void StartupInit04(); // 0x14024B050
void StartupInit05(); // 0x14024A3F0
void StartupInit06(); // 0x141515CD0
void StartupInit07(); // 0x140213400
void StartupInit08(); // 0x140233800
void StartupRegisterCbA(void* fn); // 0x14095F2A0
void StartupCbTargetA(); // 0x14023C570
void StartupInit09(u64 arg); // 0x14095E320
void StartupInit10(); // 0x140858E80
void StartupInit11(u64 arg); // 0x141548110
void StartupInit12(); // 0x14097E370
void StartupInit13(); // 0x141348870
void StartupHookFuncA(); // 0x141679D10
void StartupHookFuncBC(); // 0x14023C620
void StartupInit14(); // 0x14099B770
void StartupRegisterCbB(void* fn); // 0x141C38700
void StartupCbTargetB(); // 0x1402B8BE0
void StartupRegisterCbC(void* fn); // 0x141C386F0
void StartupCbTargetC(); // 0x1409BBF00
void* StartupGetNetObj(); // 0x1402BABB0
void StartupSetNetHook(void* net, void* fn); // 0x1402BC270
void StartupNoopGuard(); // 0x1401FE520
void StartupInit15(); // 0x1406DE190
void StartupInit16(); // 0x1406EC360
void StartupInit17(); // 0x1419E2020
void StartupInit18(u64 arg); // 0x14097AB30
void StartupInit19(); // 0x14099C730
u64 StartupCreateGxCtx(u64 a1, u64 a2, u64 a3); // 0x141A4D260
void StartupInit20(); // 0x14026D0C0
void StartupInit21(); // 0x140248B70
void StartupInit22(); // 0x1419E3350
void StartupInit23(); // 0x1409DE8E0
void StartupInit24(); // 0x141256B50
void StartupInit25(); // 0x141272360
void StartupInit26(); // 0x14166F7F0
void StartupInit27(); // 0x14020A9A0
void* StartupAllocCtx(u64 size, u32 align, const char* file, u32 hash, u32 line, u32 flags); // 0x14020B0A0
void StartupEventInit(void* ev, u64 a2, u64 a3); // 0x140210630
void* StartupAllocThreadTask(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void StartupWorkerThreadProc(void* ctx); // 0x14023CA30
void StartupLaunchThread(StartupThreadArgList* args); // 0x1404E0E10
u8 StartupThreadHasHandle(const void* threadObj); // 0x140376E60
}

} // namespace

// 0x1425511E0 (755B)
u64 BnlDownloaderRetireDownload(void* downloadObj, void** downloaderPtr) {
    auto* item = static_cast<BnlDownloadItem4*>(downloadObj);
    auto* host = static_cast<BnlDownloaderHost4*>(*downloaderPtr);
    BnlIoLogRec log{};

    if (item->activeFetchCount != 0 && !item->retiredTracked) {
        InitBnlLog(&log, "tracking retired download ID %d, %d fetch operations remaining", 0, "Downloader");
        BnlLogBegin4(&log, kStdDownloaderCpp, 2583);
        BnlLogU64_4(BnlLogU64_4(&log, item->downloadId), item->activeFetchCount);
        BnlLogEnd4(&log);
        BnlLogFlush4(&log);

        item->retiredTracked = 1;
        auto* retNode = static_cast<BnlRetiredListNode4*>(BnlPoolAlloc4(host->retiredAlloc, sizeof(BnlRetiredListNode4)));
        if (retNode) {
            retNode->item = item;
        }
        auto* sentinel = reinterpret_cast<BnlRetiredListNode4*>(&host->retHead);
        retNode->next = host->retHead;
        retNode->prev = sentinel;
        host->retHead = retNode;
        retNode->next->prev = retNode;
        ++host->retiredCount;
    }

    auto* fetchSentinel = reinterpret_cast<BnlFetchNode4*>(&item->fetchSentinelPrev);
    for (BnlFetchNode4* fn = item->fetchSentinelNext; fn != fetchSentinel; fn = fn->next) {
        if (!fn->cancelSent) {
            const u32 cancelErr = BnlDownloaderCancelFetch(item, fn->fetchId);
            if (cancelErr != 0) {
                InitBnlLog(&log, "error in cancellation of fetch ID %d: %s", 4, "Downloader");
                BnlLogBegin4(&log, kStdDownloaderCpp, 2599);
                BnlLogStr4(BnlLogU64_4(&log, fn->fetchId), BnlDownloaderErrStr(cancelErr));
                BnlLogEnd4(&log);
                BnlLogFlush4(&log);
            }
            fn->cancelSent = 1;
        }
    }

    BnlActiveList4* activeList = &host->activeList;
    _InterlockedExchangeAdd(&item->refCount, 1);

    auto* activeSentinel = reinterpret_cast<BnlActiveDownloadNode4*>(&activeList->prev);
    BnlActiveDownloadNode4* deferredErase = nullptr;
    for (BnlActiveDownloadNode4* cur = activeList->next; cur != activeSentinel; ) {
        BnlActiveDownloadNode4* next = cur->next;
        if (cur->item == item) {
            if (reinterpret_cast<void*>(&cur->item) == reinterpret_cast<void*>(&downloaderPtr)) {
                deferredErase = cur;
            } else {
                cur->prev->next = next;
                next->prev = cur->prev;
                if (cur->item && _InterlockedExchangeAdd(&cur->item->refCount, -1) == 1) {
                    cur->item->vtable->ReleaseDestroy(cur->item);
                }
                BnlPoolFree4(activeList->allocator, cur, 0);
                --activeList->count;
            }
        }
        cur = next;
    }
    if (deferredErase) {
        BnlActiveListEraseNode(activeList, deferredErase);
    }

    const long prevRef = _InterlockedExchangeAdd(&item->refCount, -1);
    if (prevRef == 1) {
        return item->vtable->ReleaseDestroy(item);
    }
    return static_cast<u32>(prevRef - 1);
}

// 0x14023C770 (691B)
u64 WowClientStartupDataSystems() {
    StartupInit01();
    StartupInit02();
    StartupInit03();
    StartupInit04();
    StartupInit05();
    StartupInit06();
    StartupInit07();
    StartupInit08();
    StartupRegisterCbA(reinterpret_cast<void*>(&StartupCbTargetA));
    StartupInit09(0);
    StartupInit10();
    StartupInit11(0);
    StartupInit12();
    StartupInit13();

    g_clientHookA = reinterpret_cast<void*>(&StartupHookFuncA);
    g_clientHookB = reinterpret_cast<void*>(&StartupHookFuncBC);
    g_clientHookC = reinterpret_cast<void*>(&StartupHookFuncBC);

    StartupInit14();
    StartupRegisterCbB(reinterpret_cast<void*>(&StartupCbTargetB));
    StartupRegisterCbC(reinterpret_cast<void*>(&StartupCbTargetC));
    StartupSetNetHook(StartupGetNetObj(), reinterpret_cast<void*>(&StartupNoopGuard));
    StartupInit15();
    StartupInit16();
    StartupInit17();
    StartupInit18(0);
    StartupInit19();

    g_clientGxHandle = StartupCreateGxCtx(8, 6, 0);
    StartupInit20();
    StartupInit21();
    StartupInit22();
    StartupInit23();
    StartupInit24();
    StartupInit25();
    StartupInit26();
    StartupInit27();

    auto* workerCtx = static_cast<StartupWorkerContext*>(
        StartupAllocCtx(sizeof(StartupWorkerContext), 3u, kStartupClientCpp,
                        Fnv1a32Bnl(kStartupClientCpp), 268u, 0u));
    workerCtx->threadHandle = 0;
    workerCtx->slot08 = 0;
    workerCtx->slot10 = 0;
    StartupEventInit(&workerCtx->eventState, 1, 0);

    StartupThreadArgList args{};
    args.attrBytes[0] = 0;
    const u64 stackBytes = 0x100000ull;
    std::memcpy(&args.attrBytes[32], &stackBytes, sizeof(stackBytes));

    auto* task = static_cast<StartupThreadLaunchTask*>(
        StartupAllocThreadTask(sizeof(StartupThreadLaunchTask), 11u, kBlzThreadH,
                               Fnv1a32Bnl(kBlzThreadH), 235u));
    if (task) {
        task->vtable = g_startupThreadTaskVt;
        std::memcpy(task->attrBytes, args.attrBytes, sizeof(task->attrBytes));
        task->threadMode = 4u;
        task->entryFn = &StartupWorkerThreadProc;
        task->ctx = workerCtx;
    }

    StartupLaunchThread(&args);
    if (StartupThreadHasHandle(workerCtx)) {
        std::abort();
    }
    workerCtx->threadHandle = args.handle;
    args.handle = 0;
    if (StartupThreadHasHandle(&args)) {
        std::abort();
    }
    if (args.pending != 0) {
        while (true) {
            _mm_pause();
        }
    }
    g_startupWorkerCtx = workerCtx;
    return args.pending;
}

// 0x142565A60 (602B)
u8 BnlHttpFetcherOnRecvData(BnlHttpFetchOp* fetchOp, u64 recvErr, u64 bytesTransferred, u64 eofFlag) {
    BnlIoLogRec log{};

    if (fetchOp->canceledFlag) {
        InitBnlLog(&log, "HTTP: fetch ID %d: canceled while received data", 1, "Downloader");
        BnlLogBegin4(&log, kHttpFetcherCpp, 1492);
        BnlLogU64_4(&log, fetchOp->fetchId);
        BnlLogEnd4(&log);
        BnlLogFlush4(&log);
        return BnlHttpAbortFetch(fetchOp, 1);
    }

    BnlHttpConnState* conn = fetchOp->conn;
    if (!conn || conn->activeQueueSize == 0 ||
        static_cast<const BnlHttpQueueNode4*>(conn->activeQueueNode)->fetchOp != fetchOp) {
        InitBnlLog(&log, "HTTP: fetch ID %d: request moved while received data", 1, "Downloader");
        BnlLogBegin4(&log, kHttpFetcherCpp, 1498);
        BnlLogU64_4(&log, fetchOp->fetchId);
        BnlLogEnd4(&log);
        return BnlLogFlush4(&log);
    }

    if (bytesTransferred == 0 && eofFlag != 0) {
        InitBnlLog(&log, "HTTP: fetch ID %d: connection closed by server", 1, "Downloader");
        BnlLogBegin4(&log, kHttpFetcherCpp, 1506);
        BnlLogU64_4(&log, fetchOp->fetchId);
        BnlLogEnd4(&log);
        BnlLogFlush4(&log);
        return BnlHttpFinishFetch(fetchOp, 3);
    }

    if (static_cast<u32>(recvErr) != 0) {
        return BnlHttpFinishFetch(fetchOp, recvErr);
    }

    BnlHttpTouchActivity(fetchOp);
    fetchOp->conn->totalBytesReceived += bytesTransferred;
    const u8 ok = BnlHttpProcessPayload(fetchOp);
    if (!ok) {
        return 0;
    }
    if (fetchOp->bodyBytesRead >= fetchOp->bodyBytesExpected) {
        return BnlHttpFinishFetch(fetchOp, 0);
    }
    return BnlHttpStartNextRecv(fetchOp);
}

// 0x1425728F0 (530B)
BnlStdNetworkObj* BnlStandardNetworkCtor(BnlStdNetworkObj* self, const u64* configWords) {
    self->refCount = 0;
    self->vtable = &g_stdNetworkVtable;
    self->configWords[0] = configWords[0];
    self->configWords[1] = configWords[1];
    self->configWords[2] = configWords[2];
    self->initError = 0;
    self->socketNetwork = nullptr;
    for (u64& w : self->stateWordsA) w = 0;
    for (u64& s : self->pollSetSlots) s = 0;
    BnlMutexInit4(&self->lockA);
    BnlCondInit4(&self->lockB);
    for (u64& w : self->stateWordsB) w = 0;
    self->flagsDword = 0;
    self->flagsWord = 0;
    self->flagsByte = 0;

    BnlNetInitSubA(self);
    BnlNetInitSubB(self);
    BnlNetInitSubC(self);
    BnlNetInitSubD(self);

    if (self->initError == 0) {
        if (!self->socketNetwork) {
            BnlAssertFail(-2062548858, 0, 0, "m_socketNetwork != nullptr");
        }
        const auto* snVt = *reinterpret_cast<const BnlSocketNetworkVt4* const*>(self->socketNetwork);
        const u32 err = snVt->CreatePollSet(self->socketNetwork, self->pollSetSlots);
        if (err != 0) {
            BnlIoLogRec log{};
            InitBnlLog(&log, "error creating socket poll set: %s", 4, "Network");
            BnlLogBegin4(&log, kStdNetworkCpp, 918);
            BnlLogStr4(&log, BnlNetErrName(err));
            BnlLogEnd4(&log);
            BnlLogFlush4(&log);
            self->initError = err;
        }
    }

    return self;
}

// 0x14256E7F0 (519B)
u32 BnlSocketNetworkAccept(void* /*self*/, u64 listenSock, u64* outClientSock, void* outPeerAddr) {
    u8 rawAddr[32];
    i32 addrLen = 28;
    const u64 clientSock = g_wsaAccept(listenSock, rawAddr, &addrLen);
    BnlIoLogRec log{};

    if (clientSock == static_cast<u64>(-1)) {
        const i32 wsaErr = g_wsaGetLastError();
        if (wsaErr != 10035) {
            InitBnlLog(&log, "error accepting connection from socket descriptor %d: %s", 4, "Downloader");
            BnlLogBegin4(&log, kStdSocketNetCpp, 569);
            BnlLogWsaError(&wsaErr, BnlLogU64_4(&log, listenSock));
            BnlLogEnd4(&log);
            BnlLogFlush4(&log);
            if (wsaErr == 10009 || wsaErr == 10022) {
                return 6u;
            }
        }
        switch (wsaErr) {
            case 10035: return 16u;
            case 10053: return 11u;
            case 10024:
            case 10055: return 7u;
            default:    return 2u;
        }
    }

    if (!BnlConvertSockAddr(rawAddr, static_cast<std::int64_t>(addrLen), outPeerAddr)) {
        g_wsaCloseSocket(clientSock);
        InitBnlLog(&log, "failed to convert accepted socket address for socket descriptor %d", 4, "Downloader");
        BnlLogBegin4(&log, kStdSocketNetCpp, 635);
        BnlLogU64_4(&log, listenSock);
        BnlLogEnd4(&log);
        BnlLogFlush4(&log);
        return 2u;
    }

    *outClientSock = clientSock;
    return 0;
}

} // namespace wow
