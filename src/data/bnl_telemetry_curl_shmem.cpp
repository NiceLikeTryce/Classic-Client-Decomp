// Tier 1 [data] — BNL Curl, Telemetry Service/Enqueuer, Callback Registry, Shmem, TLS Network, HTTP Fetcher (Wave 9)
// 9 clean zero-overlap heavyweights (7.0KB)

#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static u32 BnlHashTag9(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

struct BnlLogBuf9 {
    u64 f00;
    const char* fmt;
    char* outBuf;
    u64 capacity;
    u64 length;
    i32 level;
    u32 pad2C;
    const char* category;
    char storage[536];
};
static_assert(offsetof(BnlLogBuf9, level) == 40, "BnlLogBuf9::level");
static_assert(offsetof(BnlLogBuf9, storage) == 56, "BnlLogBuf9::storage");

struct BnlCtrlBlock9 {
    void** vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct BnlObjVtable9 {
    void** vtable;
    volatile long refCount;
};

static void ReleaseWeak9(BnlCtrlBlock9* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
        using Fn = void (*)(BnlCtrlBlock9*);
        reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
    }
}

static void ReleaseStrong9(BnlCtrlBlock9* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        using Fn = void (*)(BnlCtrlBlock9*);
        reinterpret_cast<Fn>(ctrl->vtable[2])(ctrl);
        ReleaseWeak9(ctrl);
    }
}

static void* LockWeak9(void* ptr, BnlCtrlBlock9* ctrl) noexcept {
    if (!ctrl) {
        return ptr;
    }
    long cur = ctrl->strongRefs;
    while (cur != 0) {
        const long prev = _InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return ptr;
        }
        cur = prev;
    }
    return nullptr;
}

struct BnlCurlResponsePayload {
    u8 pad00[88];
    u8 succeeded;                  // +0x58 (88)
    u8 retryable;                  // +0x59 (89)
    u8 pad5A[6];
    u64 errCode[2];                // +0x60 (96)..+0x6F
};
static_assert(offsetof(BnlCurlResponsePayload, errCode) == 96, "BnlCurlResponsePayload::errCode");

struct BnlCurlResponseBlock128 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    BnlCurlResponsePayload body;   // +0x10..+0x7F
};
static_assert(sizeof(BnlCurlResponseBlock128) == 128, "BnlCurlResponseBlock128 size");

struct BnlCurlRequestObj9 {
    u64 pad00;                     // +0x00
    void* multiHandle;             // +0x08 (qword[1])
    void* easyHandle;              // +0x10 (qword[2])
    u64 pad18[32];                 // +0x18..+0x117
    u64 requestId;                 // +0x118 (qword[35])
    void* httpReqObj;              // +0x120 (qword[36])
    BnlCtrlBlock9* httpReqCtrl;    // +0x128 (qword[37])
    void* cbObj;                   // +0x130 (qword[38])
    BnlCtrlBlock9* cbCtrl;         // +0x138 (qword[39])
    BnlCurlResponsePayload* resp;  // +0x140 (qword[40])
    BnlCtrlBlock9* respCtrl;       // +0x148 (qword[41])
};
static_assert(offsetof(BnlCurlRequestObj9, respCtrl) == 41 * 8, "BnlCurlRequestObj9::respCtrl");

struct TelemetryServiceObj9 {
    void* vtable;                  // +0x00
    void* selfWeakObj;             // +0x08
    BnlCtrlBlock9* selfWeakCtrl;   // +0x10 (16)
    void* ptr18;                   // +0x18
    BnlCtrlBlock9* ctrl20;         // +0x20 (32)
    u8 lockObj[40];                // +0x28 (40)..+0x4F
    void* ptr50;                   // +0x50
    BnlCtrlBlock9* ctrl58;         // +0x58 (88)
    void* ptr60;                   // +0x60
    BnlCtrlBlock9* ctrl68;         // +0x68 (104)
    void* ptr70;                   // +0x70
    BnlCtrlBlock9* ctrl78;         // +0x78 (120)
    void* ptr80;                   // +0x80
    BnlCtrlBlock9* ctrl88;         // +0x88 (136)
    BnlObjVtable9* processorObj;   // +0x90 (144)
    BnlCtrlBlock9* ctrl98;         // +0x98 (152)
    void* ptrA0;                   // +0xA0
    BnlCtrlBlock9* ctrlA8;         // +0xA8 (168)
    void* ptrB0;                   // +0xB0
    BnlCtrlBlock9* ctrlB8;         // +0xB8 (184)
    void* ptrC0;                   // +0xC0
    BnlCtrlBlock9* ctrlC8;         // +0xC8 (200)
    BnlObjVtable9* transportObj;   // +0xD0 (208)
    BnlCtrlBlock9* ctrlD8;         // +0xD8 (216)
    void* shutdownFlag;            // +0xE0 (224)
    BnlCtrlBlock9* ctrlE8;         // +0xE8 (232)
    void* ptrF0;                   // +0xF0
    BnlCtrlBlock9* ctrlF8;         // +0xF8 (248)
    void* ptr100;                  // +0x100
    BnlCtrlBlock9* ctrl108;        // +0x108 (264)
    u64 pad110[6];                 // +0x110..+0x13F
    void* threadObj;               // +0x140 (320)
    BnlCtrlBlock9* ctrl148;        // +0x148 (328)
};
static_assert(offsetof(TelemetryServiceObj9, ctrl148) == 328, "TelemetryServiceObj9::ctrl148");

struct BnlCallbackToken56 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    void* payloadVtable;           // +0x10 (16)
    void* unregisterFn;            // +0x18 (24)
    u64 tokenId;                   // +0x20 (32)
    void* registryObj;             // +0x28 (40)
    u64 pad30;                     // +0x30
};
static_assert(sizeof(BnlCallbackToken56) == 56, "BnlCallbackToken56 size");

struct BnlSmallFunctor40 {
    u64 tagOrVtable;
    u64 storage[4];
};
static_assert(sizeof(BnlSmallFunctor40) == 40, "BnlSmallFunctor40 size");

struct BnlFunctorInfo24 {
    u64 size;
    u64 align;
    u8 movable;
    u8 pad11[7];
};

struct BnlCallbackEntry64 {
    u64 tokenId;
    BnlSmallFunctor40 functor;
    Db2SharedPtrPair tokenRef;
};

struct BnlCallbackRegistry9 {
    u64 nextTokenId;               // +0x00
    u64 mapStorage[4];             // +0x08 (a1 + 1)
};

struct TelemetryMsgNameView {
    const char* data;
    u64 length;
};

struct TelemetryQueueObj9 {
    u64 pad00[2];
    u64 queueDepth;                // +0x10 (16)
};

struct TelemetryConfigObj9 {
    u8 pad00[184];
    u64 compressionMode;           // +0xB8 (184)
    u8 padC0[352];
    BnlObjVtable9* clockObj;       // +0x220 (544)
};
static_assert(offsetof(TelemetryConfigObj9, clockObj) == 544, "TelemetryConfigObj9::clockObj");

struct TelemetryEnqueuerObj9 {
    u64 pad00;                     // +0x00
    TelemetryQueueObj9* queue;     // +0x08 (8)
    BnlObjVtable9* idGen;          // +0x10 (16)
    u64 pad18;                     // +0x18
    void* statsObj;                // +0x20 (32)
    TelemetryConfigObj9* config;   // +0x28 (40)
    u8 pad30[112];                 // +0x30..+0x9F
    BnlObjVtable9* filterObj;      // +0xA0 (160)
    u64 padA8[3];                  // +0xA8..+0xBF
    u64 maxMessageBytes;           // +0xC0 (192)
};
static_assert(offsetof(TelemetryEnqueuerObj9, maxMessageBytes) == 192, "TelemetryEnqueuerObj9::maxMessageBytes");

struct TelemetryEnqueueResult20 {
    u32 status;
    u32 guidWords[4];
};
static_assert(sizeof(TelemetryEnqueueResult20) == 20, "TelemetryEnqueueResult20 size");

struct BnlShmemMutexObj56 {
    u8 pad00[52];
    u32 lastError;                 // +0x34 (52)
};

struct BnlShmemObj9 {
    const char* name;              // +0x00 (qword[0])
    u64 pad08[4];                  // +0x08..+0x27
    u64 totalSize;                 // +0x28 (qword[5])
    u64 headerReserve;             // +0x30 (qword[6])
    u64 pad38[5];                  // +0x38..+0x5F
    void* mappingObj;              // +0x60 (qword[12])
    u64 pad68[5];                  // +0x68..+0x8F
    BnlShmemMutexObj56* mutexObj;  // +0x90 (qword[18])
};
static_assert(offsetof(BnlShmemObj9, mutexObj) == 18 * 8, "BnlShmemObj9::mutexObj");

struct BnlShmemMapParams24 {
    u64 size;
    u64 timeoutMs;
    u16 flags;
    u16 pad12[3];
};

struct BnlProcEntry304 {
    u32 dwSize;                    // +0x00
    u32 cntUsage;                  // +0x04
    u32 th32ProcessID;             // +0x08
    u8 pad0C[32];                  // +0x0C..+0x2B
    char szExeFile[260];           // +0x2C (44 = 0x7C - 0x50)
};
static_assert(offsetof(BnlProcEntry304, szExeFile) == 44, "BnlProcEntry304::szExeFile");

struct BnlModEntry568 {
    u32 dwSize;                    // +0x00
    u8 pad04[300];                 // +0x04..+0x12F (0x2B0 - 0x180 = 0x130 = 304)
    char szExePath[264];           // +0x130 (304)
};
static_assert(offsetof(BnlModEntry568, szExePath) == 304, "BnlModEntry568::szExePath");

struct BnlProcHandleData16 {
    u32 pid;
    u32 pad04;
    void* handle;
};

struct BnlProcShared40 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    u8 payload[24];                // +0x10..+0x27
};
static_assert(sizeof(BnlProcShared40) == 40, "BnlProcShared40 size");

struct BnlOptShared24 {
    void* obj;
    BnlCtrlBlock9* ctrl;
    u8 hasValue;
    u8 pad11[7];
};

struct BnlTlsContext80 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C[3];                  // +0x0C..+0x17
    u32 initError;                 // +0x18 (24)
    u8 rest[52];                   // +0x1C..+0x4F
};
static_assert(sizeof(BnlTlsContext80) == 80, "BnlTlsContext80 size");

struct BnlTlsNetWrapper32 {
    void* vtable;                  // +0x00
    void* weakSelfObj;             // +0x08
    BnlCtrlBlock9* weakSelfCtrl;   // +0x10
    BnlTlsContext80* tlsCtx;       // +0x18
};
static_assert(sizeof(BnlTlsNetWrapper32) == 32, "BnlTlsNetWrapper32 size");

struct BnlPtrCtrlBlock24 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    void* managedPtr;              // +0x10
};
static_assert(sizeof(BnlPtrCtrlBlock24) == 24, "BnlPtrCtrlBlock24 size");

struct BnlShutdownTask40 {
    void** vtable;                 // +0x00
    u8 completed;                  // +0x08
    u8 pad09[3];                   // +0x09..+0x0B
    volatile long refCount;        // +0x0C (12)
    void* fetcherPtr;              // +0x10 (16)
    BnlCtrlBlock9* fetcherCtrl;    // +0x18 (24)
    void* userCallback;            // +0x20 (32)
};
static_assert(sizeof(BnlShutdownTask40) == 40, "BnlShutdownTask40 size");

struct BnlHttpFetcherShutdown9 {
    void* selfWeakPtr;             // +0x00 (qword[0])
    BnlCtrlBlock9* selfWeakCtrl;   // +0x08 (qword[1])
    u64 pad10[20];                 // +0x10..+0xAF
    BnlObjVtable9* executorOwner;  // +0xB0 (qword[22])
};
static_assert(offsetof(BnlHttpFetcherShutdown9, executorOwner) == 22 * 8, "BnlHttpFetcherShutdown9::executorOwner");

struct BnlHttpConnObj9 {
    u64 pad00[3];                  // +0x00..+0x17
    u8 hostAddr[48];               // +0x18 (qword[3])..+0x47
    void* fetcherPtr;              // +0x48 (qword[9])
    BnlCtrlBlock9* fetcherCtrl;    // +0x50 (qword[10])
    u64 pad58[527];                // +0x58..+0x10CF
    u64 connectTimestamp;          // +0x10D0 (qword[538])
};
static_assert(offsetof(BnlHttpConnObj9, connectTimestamp) == 538 * 8, "BnlHttpConnObj9::connectTimestamp");

static void DestroySmallFunctor40(BnlSmallFunctor40* fn) noexcept;

} // namespace

// Exact VA extern declarations verified from IDA refs
extern "C" {
extern void* g_curlRespVtable_1426A4E88;                      // 0x1426A4E88
extern void* g_telemetrySvcVtable_1426A69E8;                  // 0x1426A69E8
extern void* g_cbTokenCtrlVtable_1426A5F68;                   // 0x1426A5F68
extern void* g_cbTokenBodyVtable_1428319E8;                   // 0x1428319E8
extern const u32 g_emptyGuid16_142CAEE00[4];                  // 0x142CAEE00
extern void* g_shmemInitCbVtable_142926D78;                   // 0x142926D78
extern u8 g_shmemMutexFlag_143308091;                         // 0x143308091
extern void* g_procSharedVtable_142923E10;                    // 0x142923E10
extern void* g_tlsNetWrapVtable_14297F198;                    // 0x14297F198
extern void* g_tlsPtrCtrlVtable_1426A6E90;                    // 0x1426A6E90
extern void* g_httpShutdownTaskVtable_14297BE68;              // 0x14297BE68

u32 __stdcall GetModuleFileNameA(void* hModule, char* lpFilename, u32 nSize);
i32 __stdcall CloseHandle(void* hObject);
void* __stdcall OpenProcess(u32 dwDesiredAccess, i32 bInheritHandle, u32 dwProcessId);

void* BnlAllocTag9_14020A0E0(i32 size, i32 flags, const char* file, u32 hash, i32 line); // 0x14020A0E0
void* BnlAllocRaw9_14020B0A0(i32 size, i32 flags, const char* file, u32 hash, i32 line, u32 zero); // 0x14020B0A0
void BnlFreeSized9_14020A260(void* ptr, u64 size);            // 0x14020A260
void BnlFreeTag9_14020B190(void* ptr, const char* tag, u64 line); // 0x14020B190
i32 CrtStricmp9_14050EC84(const char* a, const char* b);      // 0x14050EC84

void BnlLogBegin9_1403DF830(void* logBuf, const char* file, u64 line); // 0x1403DF830
void* BnlLogArgStr9_1403DDDA0(void* logBuf, const char* s);   // 0x1403DDDA0
void* BnlLogArgI329_1403DDBC0(void* logBuf, u32 val);         // 0x1403DDBC0
void* BnlLogArgAddr9_1425712C0(void* logBuf, const void* addr); // 0x1425712C0
void BnlLogEnd9_1403DFB00(void* logBuf);                      // 0x1403DFB00
void BnlLogFlush9_1403DDFD0(void* logBuf);                    // 0x1403DDFD0

u32 TelemetryLogLevel9_140372970();                           // 0x140372970
void TelemetryWriteLog9_1404EA0C0(const char* cat, i32 level, const char* file, i32 line, const char* msg); // 0x1404EA0C0

void BnlCurlRespInit_1403A9DD0(BnlCurlResponsePayload* resp); // 0x1403A9DD0
u32 CurlEasySetopt_1402D1170(void* easy, u64 opt, u64 val);   // 0x1402D1170
const char* CurlEasyStrerror_140302E00(u32 code);             // 0x140302E00
u64* CurlMakeEasyErr_1403A8FF0(void* scratch, u32 code);      // 0x1403A8FF0
u8 CurlIsRetryableErr_14038DA50(void* errCode);               // 0x14038DA50
u8 CurlApplyHeaders_14039CD10(BnlCurlRequestObj9* req, void* headers); // 0x14039CD10
u32 CurlMultiAddHandle_1402D1B70(void* multi, void* easy);    // 0x1402D1B70
const char* CurlMultiStrerror_140303270(u32 code);            // 0x140303270
u64* CurlMakeMultiErr_1403A8FC0(void* scratch, u32 code);     // 0x1403A8FC0

u8 TelemetryIsShutDown_14037BF60(void* flagObj);              // 0x14037BF60
void TelemetrySetShutDown_14037BFA0(void* flagObj, u8 val);   // 0x14037BFA0
void TelemetryLockAcq_1404E1320(void* lockObj);               // 0x1404E1320
void TelemetryLockRel_1404E1360(void* lockObj);               // 0x1404E1360
void TelemetryLockDtor_1404E1350(void* lockObj);              // 0x1404E1350
void TelemetryFlushStats_1403870F0(void* serviceObj);         // 0x1403870F0
void TelemetryStopThread_14039DEE0(void* threadObj);          // 0x14039DEE0

void BnlCallbackUnregister_141F371C0();                       // 0x141F371C0
void BnlCallbackMapInsert_141F350E0(void* mapObj, void* outRes, BnlCallbackEntry64* entry); // 0x141F350E0

void TelemetryBuildEnvelope_14038E2F0(Db2SharedPtrPair* outEnv, const void* nsName, const void* msgName,
                                      const void* payload, u64 payloadSize, const void* options,
                                      u64 msgId, void* timestamp); // 0x14038E2F0
u64 TelemetryCalcSlop_14038DCF0(u64 baseSize);                // 0x14038DCF0
void TelemetryStampEnvA_14038ED90(void* envObj, void* ts);    // 0x14038ED90
void TelemetryStampEnvB_14038EDA0(void* envObj, void* ts);    // 0x14038EDA0
u8 TelemetryQueuePush_14037AFF0(void* queueObj, Db2SharedPtrPair* envPair); // 0x14037AFF0
void TelemetryStatsOnEnqueue_14037C6A0(void* stats, void* envObj); // 0x14037C6A0
void TelemetryStatsUpdateDepth_14037C500(void* stats, u64 depth); // 0x14037C500
void TelemetryStatsOnDrop_14037C7E0(void* stats, const void* nsName, const void* msgName); // 0x14037C7E0
void TelemetryStatsOnFiltered_14037C780(void* stats, const void* nsName, const void* msgName); // 0x14037C780
u64 TelemetryEnvelopeExtraSize_14026CBF0(void* envObj);       // 0x14026CBF0

void BnlShmemReset_142294C20(BnlShmemObj9* obj);              // 0x142294C20
void* BnlShmemMappingCtor_142291340(void* mem, const BnlShmemMapParams24* params); // 0x142291340
void BnlShmemMappingDtor_142291370(void* mapping);            // 0x142291370
u32 BnlShmemMappingOpen_1422913D0(void* mapping, const char* name, void* initCb, u64 flag); // 0x1422913D0
u32 BnlShmemMapHeader_1422948F0(BnlShmemObj9* obj);           // 0x1422948F0
BnlShmemMutexObj56* BnlShmemMutexCtor_142292490(void* mem, const char* name, u8 globalFlag, u64 a4); // 0x142292490
void BnlShmemSetMutex_142295800(BnlShmemMutexObj56** slot, BnlShmemMutexObj56* mtx); // 0x142295800
u8 BnlShmemMutexIsValid_142292C60(BnlShmemMutexObj56* mtx);   // 0x142292C60

void* CreateToolhelpSnap_1404F5B55(u32 flags, u32 pid);       // 0x1404F5B55
u32 Process32FirstWrap_1404F5CCF(void* snap, BnlProcEntry304* pe); // 0x1404F5CCF
u32 Process32NextWrap_1404F5CD5(void* snap, BnlProcEntry304* pe);  // 0x1404F5CD5
u32 Module32FirstWrap_1404F5B67(void* snap, BnlModEntry568* me);   // 0x1404F5B67
u32 Module32NextWrap_1404F5B6D(void* snap, BnlModEntry568* me);    // 0x1404F5B6D
void ProcHandleInit_1404DFED0(BnlProcHandleData16* data);     // 0x1404DFED0
void ProcHandleMoveCtor_1404DFEA0(void* dst, BnlProcHandleData16* src); // 0x1404DFEA0

BnlTlsContext80* BnlTlsContextCtor_14257DEE0(void* mem, const void* cfg); // 0x14257DEE0
BnlShutdownTask40* BnlTaskAlloc40_142546610(u64 size);        // 0x142546610
const char* BnlHttpErrorStr_14256E230(u32 errCode);           // 0x14256E230
void BnlHttpConnFail_142562580(BnlHttpConnObj9* conn, u32 errCode); // 0x142562580
u64 QueryPerfCounterWrap_1404E4780();                         // 0x1404E4780
u64 ConvertPerfTicks_1404E46F0(u64 ticks);                    // 0x1404E46F0
void BnlHttpFetcherPump9_142564D60(void* fetcher);            // 0x142564D60
}

namespace {

static void DestroySmallFunctor40(BnlSmallFunctor40* fn) noexcept {
    void* target = ((fn->tagOrVtable & 1ULL) != 0ULL)
        ? reinterpret_cast<void*>(fn->tagOrVtable & ~1ULL)
        : static_cast<void*>(fn);
    if (!target) {
        return;
    }
    auto* obj = static_cast<BnlObjVtable9*>(target);
    using DtorFn = void (*)(void*, u64);
    reinterpret_cast<DtorFn>(obj->vtable[0])(target, 0);
    if ((fn->tagOrVtable & 1ULL) != 0ULL) {
        BnlFreeTag9_14020B190(target, nullptr, 4294967290ULL);
    }
}

} // namespace

// 0x14039D210 (1082B) — Configure libcurl easy handle and submit telemetry HTTP request
u8 BnlCurlRequestExecute(void* curlReq, const u64* reqIdPtr, const Db2SharedPtrPair* httpReq,
                         const Db2SharedPtrPair* callbackWeak) {
    static constexpr const char* kSharedPtrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
    static constexpr const char* kCurlReqSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\http\\curl\\http_request.curl.cpp";

    auto* req = static_cast<BnlCurlRequestObj9*>(curlReq);
    req->requestId = *reqIdPtr;

    auto* reqCtrl = static_cast<BnlCtrlBlock9*>(httpReq->ctrl);
    req->httpReqObj = LockWeak9(httpReq->obj, reqCtrl);
    BnlCtrlBlock9* oldReqCtrl = req->httpReqCtrl;
    req->httpReqCtrl = reqCtrl;
    ReleaseStrong9(oldReqCtrl);

    auto* cbCtrl = static_cast<BnlCtrlBlock9*>(callbackWeak->ctrl);
    if (cbCtrl) {
        _InterlockedExchangeAdd(&cbCtrl->weakRefs, 1);
    }
    req->cbObj = callbackWeak->obj;
    BnlCtrlBlock9* oldCbCtrl = req->cbCtrl;
    req->cbCtrl = cbCtrl;
    ReleaseWeak9(oldCbCtrl);

    auto* respBlock = static_cast<BnlCurlResponseBlock128*>(
        BnlAllocTag9_14020A0E0(128, 11, kSharedPtrHdr, BnlHashTag9(kSharedPtrHdr), 920));
    if (respBlock) {
        respBlock->vtable = g_curlRespVtable_1426A4E88;
        respBlock->strongRefs = 1;
        respBlock->weakRefs = 1;
        BnlCurlRespInit_1403A9DD0(&respBlock->body);
    }
    BnlCtrlBlock9* oldRespCtrl = req->respCtrl;
    req->resp = respBlock ? &respBlock->body : nullptr;
    req->respCtrl = reinterpret_cast<BnlCtrlBlock9*>(respBlock);
    ReleaseStrong9(oldRespCtrl);

    auto recordEasyFail = [&](u32 rc, i32 line, const char* fmt) -> u8 {
        if (TelemetryLogLevel9_140372970() != 0u && static_cast<i32>(TelemetryLogLevel9_140372970()) <= 4) {
            CurlEasyStrerror_140302E00(rc);
            TelemetryWriteLog9_1404EA0C0("Telemetry", 4, kCurlReqSrc, line, fmt);
        }
        req->resp->succeeded = 0u;
        u8 errScratch[40]{};
        const u64* errPair = CurlMakeEasyErr_1403A8FF0(errScratch, rc);
        req->resp->errCode[0] = errPair[0];
        req->resp->errCode[1] = errPair[1];
        const u8 retry = CurlIsRetryableErr_14038DA50(req->resp->errCode);
        req->resp->retryable = retry;
        return retry;
    };

    auto* httpObj = static_cast<BnlObjVtable9*>(httpReq->obj);
    using GetMethodFn = i32 (*)(BnlObjVtable9*);
    using GetSizeFn = u64 (*)(BnlObjVtable9*);
    using GetUrlFn = const char* const* (*)(BnlObjVtable9*);
    using GetHdrsFn = void* (*)(BnlObjVtable9*);

    const i32 method = reinterpret_cast<GetMethodFn>(httpObj->vtable[2])(httpObj);
    u32 rc = CurlEasySetopt_1402D1170(req->easyHandle, 47, (method == 1) ? 1ULL : 0ULL);
    if (rc != 0u) {
        return recordEasyFail(rc, 116, "CurlRequest: curl_easy_setopt CURLOPT_POST error: %d (%s)");
    }

    const u64 postSize = (method == 1) ? reinterpret_cast<GetSizeFn>(httpObj->vtable[4])(httpObj) : 0ULL;
    rc = CurlEasySetopt_1402D1170(req->easyHandle, 60, postSize);
    if (rc != 0u) {
        return recordEasyFail(rc, 118, "CurlRequest: curl_easy_setopt CURLOPT_POSTFIELDSIZE error: %d (%s)");
    }

    rc = CurlEasySetopt_1402D1170(req->easyHandle, 80, (method == 0) ? 1ULL : 0ULL);
    if (rc != 0u) {
        return recordEasyFail(rc, 120, "CurlRequest: curl_easy_setopt CURLOPT_HTTPGET error: %d (%s)");
    }

    const char* const* urlPtr = reinterpret_cast<GetUrlFn>(httpObj->vtable[1])(httpObj);
    rc = CurlEasySetopt_1402D1170(req->easyHandle, 10002, reinterpret_cast<u64>(*urlPtr));
    if (rc != 0u) {
        return recordEasyFail(rc, 121, "CurlRequest: curl_easy_setopt CURLOPT_URL error: %d (%s)");
    }

    void* hdrs = reinterpret_cast<GetHdrsFn>(httpObj->vtable[3])(httpObj);
    const u8 applied = CurlApplyHeaders_14039CD10(req, hdrs);
    if (applied == 0u) {
        return 0u;
    }

    const u32 multiRc = CurlMultiAddHandle_1402D1B70(req->multiHandle, req->easyHandle);
    if (multiRc != 0u) {
        if (TelemetryLogLevel9_140372970() != 0u && static_cast<i32>(TelemetryLogLevel9_140372970()) <= 4) {
            CurlMultiStrerror_140303270(multiRc);
            TelemetryWriteLog9_1404EA0C0("Telemetry", 4, kCurlReqSrc, 139,
                                         "CurlRequest: curl_multi_add_handle error: %d (%s)");
        }
        req->resp->succeeded = 0u;
        u8 errScratch[40]{};
        const u64* errPair = CurlMakeMultiErr_1403A8FC0(errScratch, multiRc);
        req->resp->errCode[0] = errPair[0];
        req->resp->errCode[1] = errPair[1];
        const u8 retry = CurlIsRetryableErr_14038DA50(req->resp->errCode);
        req->resp->retryable = retry;
        return retry;
    }
    return 0u;
}

// 0x140386A40 (1048B) — Telemetry Service destructor: shut down, stop thread, release shared refs
u64 TelemetryServiceDtor(void* serviceObj) {
    static constexpr const char* kServiceSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\service.cpp";

    auto* svc = static_cast<TelemetryServiceObj9*>(serviceObj);
    svc->vtable = g_telemetrySvcVtable_1426A69E8;

    if (TelemetryIsShutDown_14037BF60(svc->shutdownFlag) == 0u) {
        if (TelemetryLogLevel9_140372970() != 0u && static_cast<i32>(TelemetryLogLevel9_140372970()) <= 2) {
            TelemetryWriteLog9_1404EA0C0("Telemetry", 2, kServiceSrc, 372, "Service: Shutdown");
        }
        TelemetryLockAcq_1404E1320(svc->lockObj);
        if (TelemetryIsShutDown_14037BF60(svc->shutdownFlag) == 0u) {
            using VoidFn = void (*)(BnlObjVtable9*);
            reinterpret_cast<VoidFn>(svc->processorObj->vtable[14])(svc->processorObj);
            reinterpret_cast<VoidFn>(svc->processorObj->vtable[1])(svc->processorObj);
            TelemetrySetShutDown_14037BFA0(svc->shutdownFlag, 1u);
        }
        using ClearFn = void (*)(BnlObjVtable9*, u64);
        reinterpret_cast<ClearFn>(svc->transportObj->vtable[5])(svc->transportObj, 0);
        TelemetryFlushStats_1403870F0(svc);
        TelemetryLockRel_1404E1360(svc->lockObj);
    }

    if (svc->threadObj) {
        TelemetryStopThread_14039DEE0(svc->threadObj);
    }

    ReleaseStrong9(svc->ctrl148);
    ReleaseStrong9(svc->ctrl108);
    ReleaseStrong9(svc->ctrlF8);
    ReleaseStrong9(svc->ctrlE8);
    ReleaseStrong9(svc->ctrlD8);
    ReleaseStrong9(svc->ctrlC8);
    ReleaseStrong9(svc->ctrlB8);
    ReleaseStrong9(svc->ctrlA8);
    ReleaseStrong9(svc->ctrl98);
    ReleaseStrong9(svc->ctrl88);
    ReleaseStrong9(svc->ctrl78);
    ReleaseStrong9(svc->ctrl68);
    ReleaseStrong9(svc->ctrl58);
    TelemetryLockDtor_1404E1350(svc->lockObj);
    ReleaseStrong9(svc->ctrl20);
    ReleaseWeak9(svc->selfWeakCtrl);
    return 0;
}

// 0x141F36CF0 (1015B) — Register callback functor and return weak subscription token
Db2SharedPtrPair* BnlCallbackRegistryAdd(void* registryObj, Db2SharedPtrPair* outWeak, void* functorBox) {
    static constexpr const char* kSharedPtrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

    auto* reg = static_cast<BnlCallbackRegistry9*>(registryObj);
    const u64 tokenId = ++reg->nextTokenId;

    auto* tokenBlk = static_cast<BnlCallbackToken56*>(
        BnlAllocTag9_14020A0E0(56, 11, kSharedPtrHdr, BnlHashTag9(kSharedPtrHdr), 920));
    if (tokenBlk) {
        tokenBlk->vtable = g_cbTokenCtrlVtable_1426A5F68;
        tokenBlk->strongRefs = 1;
        tokenBlk->weakRefs = 1;
        tokenBlk->payloadVtable = &g_cbTokenBodyVtable_1428319E8;
        tokenBlk->unregisterFn = reinterpret_cast<void*>(&BnlCallbackUnregister_141F371C0);
        tokenBlk->tokenId = tokenId;
        tokenBlk->registryObj = reg;
    }

    BnlSmallFunctor40 copyFn{};
    copyFn.tagOrVtable = 1ULL;
    auto* srcBox = static_cast<BnlSmallFunctor40*>(functorBox);
    void* srcTarget = ((srcBox->tagOrVtable & 1ULL) != 0ULL)
        ? reinterpret_cast<void*>(srcBox->tagOrVtable & ~1ULL)
        : static_cast<void*>(srcBox);
    if (srcTarget) {
        auto* srcObj = static_cast<BnlObjVtable9*>(srcTarget);
        BnlFunctorInfo24 info{};
        using InfoFn = void (*)(void*, BnlFunctorInfo24*);
        using CloneFn = void (*)(void*, void*);
        reinterpret_cast<InfoFn>(srcObj->vtable[2])(srcTarget, &info);
        void* dstMem = &copyFn;
        if (!(info.movable != 0u && info.size <= 40ULL && info.align <= 8ULL)) {
            dstMem = BnlAllocRaw9_14020B0A0(static_cast<i32>(info.size), 11, nullptr, 0, -6, 0);
            if (dstMem != &copyFn) {
                copyFn.tagOrVtable = reinterpret_cast<u64>(dstMem) | 1ULL;
            }
        }
        reinterpret_cast<CloneFn>(srcObj->vtable[4])(srcTarget, dstMem);
    }

    auto* tokenCtrl = reinterpret_cast<BnlCtrlBlock9*>(tokenBlk);
    void* tokenBody = tokenBlk ? static_cast<void*>(&tokenBlk->payloadVtable) : nullptr;
    Db2SharedPtrPair strongPair{ LockWeak9(tokenBody, tokenCtrl), tokenCtrl };

    BnlCallbackEntry64 entry{};
    entry.tokenId = tokenId;
    entry.functor.tagOrVtable = 1ULL;
    void* copyTarget = ((copyFn.tagOrVtable & 1ULL) != 0ULL)
        ? reinterpret_cast<void*>(copyFn.tagOrVtable & ~1ULL)
        : static_cast<void*>(&copyFn);
    if (copyTarget) {
        auto* copyObj = static_cast<BnlObjVtable9*>(copyTarget);
        BnlFunctorInfo24 info{};
        using InfoFn = void (*)(void*, BnlFunctorInfo24*);
        using MoveFn = void (*)(void*, void*);
        reinterpret_cast<InfoFn>(copyObj->vtable[2])(copyTarget, &info);
        const bool isInline = (copyFn.tagOrVtable & 1ULL) == 0ULL;
        if (info.movable != 0u && ((info.size <= 40ULL && info.align <= 8ULL) || isInline)) {
            void* dstMem = &entry.functor;
            if (info.size > 40ULL || info.align > 8ULL) {
                dstMem = BnlAllocRaw9_14020B0A0(static_cast<i32>(info.size), 11, nullptr, 0, -6, 0);
                if (dstMem != &entry.functor) {
                    entry.functor.tagOrVtable = reinterpret_cast<u64>(dstMem) | 1ULL;
                }
            }
            reinterpret_cast<MoveFn>(copyObj->vtable[3])(copyTarget, dstMem);
            DestroySmallFunctor40(&copyFn);
        } else {
            entry.functor.tagOrVtable = (isInline ? reinterpret_cast<u64>(&copyFn) : copyFn.tagOrVtable) | 1ULL;
        }
        copyFn.tagOrVtable = 1ULL;
    }

    entry.tokenRef = strongPair;
    strongPair = Db2SharedPtrPair{ nullptr, nullptr };

    u8 insertRes[32]{};
    BnlCallbackMapInsert_141F350E0(reg->mapStorage, insertRes, &entry);

    ReleaseStrong9(static_cast<BnlCtrlBlock9*>(entry.tokenRef.ctrl));
    DestroySmallFunctor40(&entry.functor);
    ReleaseStrong9(static_cast<BnlCtrlBlock9*>(strongPair.ctrl));
    DestroySmallFunctor40(&copyFn);

    outWeak->obj = tokenBody;
    outWeak->ctrl = tokenCtrl;
    if (tokenCtrl) {
        _InterlockedExchangeAdd(&tokenCtrl->weakRefs, 1);
        ReleaseStrong9(tokenCtrl);
    }
    return outWeak;
}

// 0x14037A4B0 (920B) — Validate, wrap, size-check, and enqueue a telemetry message
void* TelemetryMessageEnqueuerEnqueue(void* enqueuerObj, void* outResult, const void* nsName,
                                      const void* msgName, const void* payload, u64 payloadSize,
                                      const void* options) {
    static constexpr const char* kEnqSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\service\\message_enqueuer.cpp";

    auto* enq = static_cast<TelemetryEnqueuerObj9*>(enqueuerObj);
    auto* res = static_cast<TelemetryEnqueueResult20*>(outResult);
    const auto* nameView = static_cast<const TelemetryMsgNameView*>(msgName);

    if (nameView->length == 0ULL) {
        if (TelemetryLogLevel9_140372970() != 0u && static_cast<i32>(TelemetryLogLevel9_140372970()) <= 4) {
            TelemetryWriteLog9_1404EA0C0("Telemetry", 4, kEnqSrc, 317,
                                         "Unable to Enqueue message, because the message is unnamed");
        }
        res->status = 2u;
        std::memcpy(res->guidWords, g_emptyGuid16_142CAEE00, sizeof(res->guidWords));
        return outResult;
    }

    if (enq->filterObj) {
        using FilterFn = u8 (*)(BnlObjVtable9*, const void*, const void*);
        if (reinterpret_cast<FilterFn>(enq->filterObj->vtable[2])(enq->filterObj, nsName, msgName) == 0u) {
            TelemetryStatsOnFiltered_14037C780(enq->statsObj, nsName, msgName);
            res->status = 1u;
            std::memcpy(res->guidWords, g_emptyGuid16_142CAEE00, sizeof(res->guidWords));
            return outResult;
        }
    }

    u8 tsA[8]{};
    using ClockFn = void* (*)(BnlObjVtable9*, void*);
    using NextIdFn = u64 (*)(BnlObjVtable9*);
    void* nowA = reinterpret_cast<ClockFn>(enq->config->clockObj->vtable[1])(enq->config->clockObj, tsA);
    const u64 msgId = reinterpret_cast<NextIdFn>(enq->idGen->vtable[1])(enq->idGen);

    Db2SharedPtrPair envPair{};
    TelemetryBuildEnvelope_14038E2F0(&envPair, nsName, msgName, payload, payloadSize, options, msgId, nowA);
    if (enq->filterObj) {
        using PostFilterFn = void (*)(BnlObjVtable9*, void*);
        reinterpret_cast<PostFilterFn>(enq->filterObj->vtable[3])(enq->filterObj, envPair.obj);
    }

    auto* envObj = static_cast<BnlObjVtable9*>(envPair.obj);
    using SizeFn = u64 (*)(BnlObjVtable9*);
    using NameFn = const void* (*)(BnlObjVtable9*);
    using GuidFn = const u32* (*)(BnlObjVtable9*);

    const u64 baseSize = reinterpret_cast<SizeFn>(envObj->vtable[4])(envObj);
    const u64 slop = (enq->config->compressionMode <= 1ULL) ? 0ULL : TelemetryCalcSlop_14038DCF0(baseSize);

    if ((baseSize + slop + 14ULL) <= enq->maxMessageBytes) {
        u8 tsB[8]{};
        reinterpret_cast<ClockFn>(enq->config->clockObj->vtable[1])(enq->config->clockObj, tsB);
        TelemetryStampEnvA_14038ED90(envObj, tsB);
        TelemetryStampEnvB_14038EDA0(envObj, tsB);
        if (TelemetryQueuePush_14037AFF0(enq->queue, &envPair) != 0u) {
            TelemetryStatsOnEnqueue_14037C6A0(enq->statsObj, envObj);
            TelemetryStatsUpdateDepth_14037C500(enq->statsObj, enq->queue->queueDepth);
            const u32* guid = reinterpret_cast<GuidFn>(envObj->vtable[7])(envObj);
            std::memcpy(res->guidWords, guid, sizeof(res->guidWords));
            res->status = 0u;
        } else {
            const void* mName = reinterpret_cast<NameFn>(envObj->vtable[6])(envObj);
            const void* nName = reinterpret_cast<NameFn>(envObj->vtable[5])(envObj);
            TelemetryStatsOnDrop_14037C7E0(enq->statsObj, nName, mName);
            std::memcpy(res->guidWords, g_emptyGuid16_142CAEE00, sizeof(res->guidWords));
            res->status = 8u;
        }
    } else {
        TelemetryEnvelopeExtraSize_14026CBF0(envObj);
        if (TelemetryLogLevel9_140372970() != 0u && static_cast<i32>(TelemetryLogLevel9_140372970()) <= 4) {
            reinterpret_cast<NameFn>(envObj->vtable[6])(envObj);
            reinterpret_cast<NameFn>(envObj->vtable[5])(envObj);
            TelemetryWriteLog9_1404EA0C0(
                "Telemetry", 4, kEnqSrc, 347,
                "CheckMessageSize: dropping '%s / %s' size ~ %zu = (env: %zu + slop: %zu + msg: %zu) > %zu");
        }
        TelemetryStatsOnDrop_14037C7E0(enq->statsObj, nsName, msgName);
        res->status = 6u;
        std::memcpy(res->guidWords, g_emptyGuid16_142CAEE00, sizeof(res->guidWords));
    }

    ReleaseStrong9(static_cast<BnlCtrlBlock9*>(envPair.ctrl));
    return outResult;
}

// 0x142293540 (797B) — Initialize BNL shared memory mapping and named inter-process mutex
u32 BnlShmemInitialize(void* shmemObj) {
    static constexpr const char* kShmemSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\Shmem.cpp";

    auto* shm = static_cast<BnlShmemObj9*>(shmemObj);
    BnlShmemReset_142294C20(shm);

    if ((shm->headerReserve + 32ULL) > shm->totalSize) {
        BnlLogBuf9 log{};
        log.fmt = "inconsistent shmem configuration";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Shmem";
        BnlLogBegin9_1403DF830(&log, kShmemSrc, 85);
        BnlLogEnd9_1403DFB00(&log);
        BnlLogFlush9_1403DDFD0(&log);
        return 3u;
    }

    const u32 tagHash = BnlHashTag9(kShmemSrc);
    BnlShmemMapParams24 params{ shm->totalSize, 5000ULL, 1u, {} };
    void* mapMem = BnlAllocTag9_14020A0E0(56, 11, kShmemSrc, tagHash, 94);
    if (mapMem) {
        mapMem = BnlShmemMappingCtor_142291340(mapMem, &params);
    }
    void* oldMap = shm->mappingObj;
    shm->mappingObj = mapMem;
    if (oldMap) {
        BnlShmemMappingDtor_142291370(oldMap);
        BnlFreeSized9_14020A260(oldMap, 56);
        mapMem = shm->mappingObj;
    }

    BnlSmallFunctor40 initCb{};
    initCb.tagOrVtable = reinterpret_cast<u64>(&g_shmemInitCbVtable_142926D78);
    initCb.storage[0] = reinterpret_cast<u64>(shm);
    u32 rc = BnlShmemMappingOpen_1422913D0(mapMem, shm->name, &initCb, 0);
    DestroySmallFunctor40(&initCb);

    if (rc != 0u) {
        BnlShmemReset_142294C20(shm);
        return rc;
    }
    rc = BnlShmemMapHeader_1422948F0(shm);
    if (rc != 0u) {
        BnlShmemReset_142294C20(shm);
        return rc;
    }

    void* mtxMem = BnlAllocTag9_14020A0E0(56, 11, kShmemSrc, tagHash, 112);
    BnlShmemMutexObj56* mtx = mtxMem ? BnlShmemMutexCtor_142292490(mtxMem, shm->name, g_shmemMutexFlag_143308091, 0) : nullptr;
    BnlShmemSetMutex_142295800(&shm->mutexObj, mtx);
    if (BnlShmemMutexIsValid_142292C60(shm->mutexObj) != 0u) {
        return 0u;
    }

    BnlLogBuf9 log{};
    log.fmt = "mutex initialization failed, error %d";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.level = 4;
    log.category = "Shmem";
    BnlLogBegin9_1403DF830(&log, kShmemSrc, 118);
    BnlLogArgI329_1403DDBC0(&log, shm->mutexObj->lastError);
    BnlLogEnd9_1403DFB00(&log);
    BnlLogFlush9_1403DDFD0(&log);
    BnlShmemReset_142294C20(shm);
    return 1u;
}

// 0x14226CCF0 (586B) — Find running process matching current exe path and return shared handle
void* BnlFindProcessSharedHandle(void* outOptShared, const char* processName) {
    static constexpr const char* kSharedPtrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

    auto* out = static_cast<BnlOptShared24*>(outOptShared);
    char selfPath[1008]{};
    GetModuleFileNameA(nullptr, selfPath, 1000u);

    BnlProcEntry304 pe{};
    pe.dwSize = 304u;
    void* snap = CreateToolhelpSnap_1404F5B55(10u, 0u);
    bool foundMatch = false;

    if (Process32FirstWrap_1404F5CCF(snap, &pe) == 1u && Process32NextWrap_1404F5CD5(snap, &pe) == 1u) {
        while (true) {
            if (CrtStricmp9_14050EC84(pe.szExeFile, processName) == 0) {
                BnlModEntry568 me{};
                me.dwSize = 568u;
                if (Module32FirstWrap_1404F5B67(snap, &me) != 0u) {
                    do {
                        if (CrtStricmp9_14050EC84(me.szExePath, selfPath) == 0) {
                            foundMatch = true;
                            break;
                        }
                    } while (Module32NextWrap_1404F5B6D(snap, &me) != 0u);
                    if (foundMatch) {
                        break;
                    }
                }
            }
            if (Process32NextWrap_1404F5CD5(snap, &pe) != 1u) {
                break;
            }
        }
    }

    CloseHandle(snap);
    if (!foundMatch) {
        out->hasValue = 0u;
        return outOptShared;
    }

    void* procHandle = OpenProcess(1049665u, 0, pe.th32ProcessID);
    BnlProcHandleData16 handleData{};
    ProcHandleInit_1404DFED0(&handleData);
    handleData.pid = pe.th32ProcessID;
    handleData.handle = procHandle;

    auto* shared = static_cast<BnlProcShared40*>(
        BnlAllocTag9_14020A0E0(40, 11, kSharedPtrHdr, BnlHashTag9(kSharedPtrHdr), 920));
    if (shared) {
        shared->vtable = g_procSharedVtable_142923E10;
        shared->strongRefs = 1;
        shared->weakRefs = 1;
        ProcHandleMoveCtor_1404DFEA0(shared->payload, &handleData);
        auto* ctrl = reinterpret_cast<BnlCtrlBlock9*>(shared);
        out->ctrl = ctrl;
        out->obj = LockWeak9(shared->payload, ctrl);
        out->hasValue = 1u;
        ReleaseStrong9(ctrl);
    } else {
        out->obj = nullptr;
        out->ctrl = nullptr;
        out->hasValue = 1u;
    }
    return outOptShared;
}

// 0x1425705B0 (570B) — Allocate TLSNetwork context, wrapper, and shared_ptr control block
u32 BnlCreateTlsNetwork(Db2SharedPtrPair* outNet, const void* tlsCfg) {
    static constexpr const char* kTlsNetSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\TLSNetwork.cpp";
    static constexpr const char* kSharedPtrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

    const u32 tlsHash = BnlHashTag9(kTlsNetSrc);
    void* ctxMem = BnlAllocTag9_14020A0E0(80, 9, kTlsNetSrc, tlsHash, 53);
    BnlTlsContext80* ctx = nullptr;
    if (ctxMem) {
        ctx = BnlTlsContextCtor_14257DEE0(ctxMem, tlsCfg);
        if (ctx) {
            _InterlockedIncrement(&ctx->refCount);
        }
    }

    u32 rc = ctx->initError;
    if (rc == 0u) {
        auto* wrap = static_cast<BnlTlsNetWrapper32*>(
            BnlAllocTag9_14020A0E0(32, 9, kTlsNetSrc, tlsHash, 60));
        if (wrap) {
            wrap->vtable = &g_tlsNetWrapVtable_14297F198;
            wrap->weakSelfObj = nullptr;
            wrap->weakSelfCtrl = nullptr;
            wrap->tlsCtx = ctx;
            ctx = nullptr;
        }

        auto* ctrl = static_cast<BnlPtrCtrlBlock24*>(
            BnlAllocTag9_14020A0E0(24, 11, kSharedPtrHdr, BnlHashTag9(kSharedPtrHdr), 599));
        if (ctrl) {
            ctrl->vtable = g_tlsPtrCtrlVtable_1426A6E90;
            ctrl->strongRefs = 1;
            ctrl->weakRefs = 1;
            ctrl->managedPtr = wrap;
        }

        if (wrap) {
            if (ctrl) {
                _InterlockedExchangeAdd(&ctrl->weakRefs, 1);
            }
            BnlCtrlBlock9* oldWeak = wrap->weakSelfCtrl;
            wrap->weakSelfObj = wrap;
            wrap->weakSelfCtrl = reinterpret_cast<BnlCtrlBlock9*>(ctrl);
            ReleaseWeak9(oldWeak);
        }

        BnlCtrlBlock9* oldOut = static_cast<BnlCtrlBlock9*>(outNet->ctrl);
        outNet->obj = wrap;
        outNet->ctrl = ctrl;
        ReleaseStrong9(oldOut);
        rc = 0u;
    }

    if (ctx && _InterlockedExchangeAdd(&ctx->refCount, -1) == 1) {
        using DtorFn = void (*)(BnlTlsContext80*, u64);
        reinterpret_cast<DtorFn>(ctx->vtable[0])(ctx, 1);
    }
    return rc;
}

// 0x142569BF0 (534B) — Log HTTP shutdown request and submit shutdown task to executor
u8 BnlHttpFetcherRequestShutdown(void* fetcherObj, void** callbackPtr) {
    static constexpr const char* kHttpFetcherSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";

    auto* fetcher = static_cast<BnlHttpFetcherShutdown9*>(fetcherObj);
    BnlCtrlBlock9* selfCtrl = fetcher->selfWeakCtrl;
    void* selfPtr = nullptr;
    if (selfCtrl) {
        while (true) {
            const long cur = selfCtrl->strongRefs;
            if (cur == 0) {
                selfCtrl = nullptr;
                break;
            }
            if (_InterlockedCompareExchange(&selfCtrl->strongRefs, cur + 1, cur) == cur) {
                selfPtr = fetcher->selfWeakPtr;
                _InterlockedExchangeAdd(&selfCtrl->weakRefs, 1);
                ReleaseStrong9(selfCtrl);
                break;
            }
        }
    }

    BnlLogBuf9 log{};
    log.fmt = "HTTP: shutdown requested";
    log.outBuf = log.storage;
    log.capacity = 512;
    log.level = 2;
    log.category = "Downloader";
    BnlLogBegin9_1403DF830(&log, kHttpFetcherSrc, 1743);
    BnlLogEnd9_1403DFB00(&log);
    BnlLogFlush9_1403DDFD0(&log);

    BnlCtrlBlock9* taskCtrl = selfCtrl;
    if (selfCtrl) {
        _InterlockedExchangeAdd(&selfCtrl->weakRefs, 1);
    }
    auto* userCb = static_cast<BnlShutdownTask40*>(*callbackPtr);
    if (userCb) {
        _InterlockedExchangeAdd(&userCb->refCount, 1);
    }

    BnlShutdownTask40* task = BnlTaskAlloc40_142546610(40);
    if (task) {
        task->completed = 0u;
        task->refCount = 1;
        task->vtable = &g_httpShutdownTaskVtable_14297BE68;
        task->fetcherPtr = selfPtr;
        task->fetcherCtrl = selfCtrl;
        task->userCallback = userCb;
        userCb = nullptr;
        taskCtrl = nullptr;
    }

    using GetExecFn = BnlObjVtable9* (*)(BnlObjVtable9*);
    using SubmitFn = u8 (*)(BnlObjVtable9*, BnlShutdownTask40**);
    BnlObjVtable9* exec = reinterpret_cast<GetExecFn>(fetcher->executorOwner->vtable[3])(fetcher->executorOwner);
    const u8 ok = reinterpret_cast<SubmitFn>(exec->vtable[5])(exec, &task);

    if (task && _InterlockedExchangeAdd(&task->refCount, -1) == 1) {
        using DtorFn = void (*)(BnlShutdownTask40*);
        reinterpret_cast<DtorFn>(task->vtable[0])(task);
    }
    if (userCb && _InterlockedExchangeAdd(&userCb->refCount, -1) == 1) {
        using DtorFn = void (*)(BnlShutdownTask40*, u64);
        reinterpret_cast<DtorFn>(userCb->vtable[0])(userCb, 1);
    }
    ReleaseWeak9(taskCtrl);
    ReleaseWeak9(selfCtrl);
    return ok;
}

// 0x142562380 (511B) — Handle HTTP connection completion or failure callback
u64 BnlHttpConnectionOnConnect(void* connObj, u32 errorCode) {
    static constexpr const char* kHttpFetcherSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";

    auto* conn = static_cast<BnlHttpConnObj9*>(connObj);
    BnlCtrlBlock9* ctrl = conn->fetcherCtrl;
    bool activeFetcher = false;
    if (ctrl) {
        while (true) {
            const long cur = ctrl->strongRefs;
            if (cur == 0) {
                ctrl = nullptr;
                break;
            }
            if (_InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur) == cur) {
                activeFetcher = (conn->fetcherPtr != nullptr);
                break;
            }
        }
    }

    if (activeFetcher) {
        if (errorCode != 0u) {
            BnlLogBuf9 log{};
            log.fmt = "HTTP: connection failed for host %s: %s";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "Downloader";
            BnlLogBegin9_1403DF830(&log, kHttpFetcherSrc, 404);
            const char* errText = BnlHttpErrorStr_14256E230(errorCode);
            void* s1 = BnlLogArgAddr9_1425712C0(&log, conn->hostAddr);
            BnlLogArgStr9_1403DDDA0(s1, errText);
            BnlLogEnd9_1403DFB00(&log);
            BnlLogFlush9_1403DDFD0(&log);
            BnlHttpConnFail_142562580(conn, errorCode);
        } else {
            conn->connectTimestamp = ConvertPerfTicks_1404E46F0(QueryPerfCounterWrap_1404E4780());
            BnlHttpFetcherPump9_142564D60(conn->fetcherPtr);
        }
    } else {
        BnlLogBuf9 log{};
        log.fmt = "HTTP: connect callback after fetcher shutting (%s)";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 3;
        log.category = "Downloader";
        BnlLogBegin9_1403DF830(&log, kHttpFetcherSrc, 416);
        BnlLogArgStr9_1403DDDA0(&log, BnlHttpErrorStr_14256E230(errorCode));
        BnlLogEnd9_1403DFB00(&log);
        BnlLogFlush9_1403DDFD0(&log);
        if (!ctrl) {
            return 0;
        }
    }

    ReleaseStrong9(ctrl);
    return 0;
}

} // namespace wow
