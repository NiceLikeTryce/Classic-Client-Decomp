// Tier 1 [data] — Telemetry FlowControl, DownloadServerSet, URL compaction/copy, Thread spawn, Shmem, Checkout (Wave 10)
// 9 clean zero-overlap heavyweights (7.4KB)

#include "wow/data.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

static u32 BnlHash10(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h = 16777619u * (h ^ static_cast<u8>(*s));
        ++s;
    }
    return h;
}

struct BnlLogBuf10 {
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
static_assert(offsetof(BnlLogBuf10, level) == 40, "BnlLogBuf10::level");
static_assert(offsetof(BnlLogBuf10, storage) == 56, "BnlLogBuf10::storage");

struct BnlCtrlBlock10 {
    void** vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};

struct BnlObjVtbl10 {
    void** vtable;
    volatile long refCount;
};

static void ReleaseWeak10(BnlCtrlBlock10* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
        using Fn = void (*)(BnlCtrlBlock10*);
        reinterpret_cast<Fn>(ctrl->vtable[3])(ctrl);
    }
}

static void ReleaseStrong10(BnlCtrlBlock10* ctrl) noexcept {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        using Fn = void (*)(BnlCtrlBlock10*);
        reinterpret_cast<Fn>(ctrl->vtable[2])(ctrl);
        ReleaseWeak10(ctrl);
    }
}

struct BnlBlzStr40 {
    char* data;
    u64 len;
    std::int64_t capFlags;
    char inlineBuf[16];
};
static_assert(sizeof(BnlBlzStr40) == 40, "BnlBlzStr40 size");

struct BnlHeaderHashNode {
    BnlHeaderHashNode* next;       // +0x00
    BnlBlzStr40 key;               // +0x08 (qword[1..5])
    BnlBlzStr40 value;             // +0x30 (qword[6..10])
};

struct BnlHeaderMap32 {
    u64 bucketCount;               // +0x00
    BnlHeaderHashNode** buckets;   // +0x08
    u64 elemCount;                 // +0x10
    u32 maxLoadBits;               // +0x18
    u32 pad1C;
};
static_assert(sizeof(BnlHeaderMap32) == 32, "BnlHeaderMap32 size");

struct TelemetryFlowFetcher10 {
    u64 pad00;                     // +0x00
    u8 urlConfig[40];              // +0x08 (8)..+0x2F
    const char* userAgentData;     // +0x30 (48)
    u64 userAgentLen;              // +0x38 (56)
    u64 pad40[3];                  // +0x40..+0x57
    BnlObjVtbl10* httpHandler;     // +0x58 (88)
};
static_assert(offsetof(TelemetryFlowFetcher10, httpHandler) == 88, "TelemetryFlowFetcher10::httpHandler");

struct TelemetrySharedHttpReq160 {
    void* vtable;                  // +0x00
    volatile long strongRefs;      // +0x08
    volatile long weakRefs;        // +0x0C
    u8 payload[144];               // +0x10..+0x9F
};
static_assert(sizeof(TelemetrySharedHttpReq160) == 160, "TelemetrySharedHttpReq160 size");

struct BnlDlServerParent10 {
    u8 pad00[136];
    void* ownerSet;                // +0x88 (136)
    BnlCtrlBlock10* ownerCtrl;     // +0x90 (144)
    u8 pad98[32];
    void* resolverObj;             // +0xB8 (184)
    BnlCtrlBlock10* resolverCtrl;  // +0xC0 (192)
};
static_assert(offsetof(BnlDlServerParent10, resolverCtrl) == 192, "BnlDlServerParent10::resolverCtrl");

struct BnlDlServerEntry10 {
    u8 pad00[16];
    BnlUrlObject10 url;            // +0x10 (16)..+0xDF (208 bytes: scheme=+168, host=+184, port=+192!)
};
static_assert(offsetof(BnlDlServerEntry10, url) == 16, "BnlDlServerEntry10::url");

struct BnlDlResolveOp10 {
    void** vtable;                 // +0x00
    volatile long refCount;        // +0x08
    u32 pad0C;                     // +0x0C
    i32 phase;                     // +0x10 (16)
    u32 pad14;                     // +0x14
    BnlDlServerParent10* parent;   // +0x18 (24)
    u64 pad20;                     // +0x20
    BnlDlServerEntry10* server;    // +0x28 (40)
    u32 resultStatus;              // +0x30 (48)
    u32 pad34;
};
static_assert(offsetof(BnlDlResolveOp10, resultStatus) == 48, "BnlDlResolveOp10::resultStatus");

struct BnlSmallFmtBuf {
    u64 f00;
    const char* fmt;
    char* outBuf;
    u64 capacity;
    u64 length;
    char storage[32];
};

struct BnlResolveReqBundle {
    BnlDlResolveOp10* op;
    BnlDlResolveOp10* opRef;
    BnlUrlObject10 urlCopy;
};

struct BnlDlHostListNode192 {
    BnlDlHostListNode192* prev;    // +0x00
    BnlDlHostListNode192* next;    // +0x08
    void* serverObj;               // +0x10 (16)
    BnlHttpAddr28 addr;            // +0x18 (24)..+0x33
    u32 pad34;                     // +0x34
    u64 f38;                       // +0x38 (56)
    u64 f40;                       // +0x40 (64)
    u64 f48;                       // +0x48 (72)
    u64 createdTime;               // +0x50 (80)
    u64 f58;                       // +0x58 (88)
    u32 f60;                       // +0x60 (96)
    u32 pad64;                     // +0x64
    u64 f68;                       // +0x68 (104)
    u8 active;                     // +0x70 (112)
    u8 pad71[7];                   // +0x71..+0x77
    BnlHttpListHead24 listA;       // +0x78 (120)
    BnlHttpListHead24 listB;       // +0x90 (144)
    u64 fA8;                       // +0xA8 (168)
    std::int64_t hostSeqId;        // +0xB0 (176)
    u64 padB8;                     // +0xB8
};
static_assert(sizeof(BnlDlHostListNode192) == 192, "BnlDlHostListNode192 size");
static_assert(offsetof(BnlDlHostListNode192, active) == 112, "BnlDlHostListNode192::active");
static_assert(offsetof(BnlDlHostListNode192, hostSeqId) == 176, "BnlDlHostListNode192::hostSeqId");

struct BnlDlServerAddrList10 {
    u8 pad00[16];
    BnlUrlObject10 url;            // +0x10 (16)..+0xDF (208 bytes)
    u32 padE0[2];                  // +0xE0..+0xE7
    u32 maxActiveHosts;            // +0xE8 (232)
    u8 padEC[52];                  // +0xEC..+0x11F
    BnlDlHostListNode192* tail;    // +0x120 (288)
    BnlDlHostListNode192* head;    // +0x128 (296)
    u64 count;                     // +0x130 (304)
};
static_assert(offsetof(BnlDlServerAddrList10, maxActiveHosts) == 232, "BnlDlServerAddrList10::maxActiveHosts");
static_assert(offsetof(BnlDlServerAddrList10, tail) == 288, "BnlDlServerAddrList10::tail");

struct BnlAddrVec16 {
    const BnlHttpAddr28* data;
    u64 count;
};

struct BnlWorkerRefObj10 {
    void** vtable;
    u32 pad08;
    volatile long refCount;        // +0x0C (12)
};

struct BnlHttpWorkerArgPack {
    u64 h0;
    u64 h1;
    u64 h2;
    u8 urlCopy[136];               // +0x18 (qword[3])..+0x9F
    void* urlHeapBuf;              // +0xA0 (160)
    u8 urlTail[72];                // +0xA8..+0xEF
    BnlWorkerRefObj10* refObj;     // +0xF0 (qword[30] = 240)
    u64 tailTag;                   // +0xF8 (qword[31] = 248)
};
static_assert(offsetof(BnlHttpWorkerArgPack, refObj) == 30 * 8, "BnlHttpWorkerArgPack::refObj");

struct BnlThreadLauncher320 {
    void* vtable;                  // +0x00
    u8 threadName[32];             // +0x08..+0x27
    u64 stackSize;                 // +0x28 (40)
    u32 priority;                  // +0x30 (48)
    u32 pad34;                     // +0x34
    u8 payload[264];               // +0x38 (56)..+0x13F
};
static_assert(sizeof(BnlThreadLauncher320) == 320, "BnlThreadLauncher320 size");

struct BnlShmemMappedHdr {
    u64 pad00[2];
    u64 generation;                // +0x10 (16)
};

struct BnlShmemMappingView {
    u64 pad00[5];
    u8* basePtr;                   // +0x28 (40)
};

struct BnlShmemEnumState10 {
    u64 pad00[12];                 // +0x00..+0x5F
    BnlShmemMappingView* mapping;  // +0x60 (qword[12])
    u64 mappedSize;                // +0x68 (qword[13])
    u64 pad70[2];                  // +0x70..+0x7F
    u64 firstBlockOff;             // +0x80 (qword[16])
    u64 expectedGen;               // +0x88 (qword[17])
};
static_assert(offsetof(BnlShmemEnumState10, expectedGen) == 17 * 8, "BnlShmemEnumState10::expectedGen");

struct PbProcessFinishObj64 {
    void* vtable;                  // +0x00
    char* inlineStrPtr;            // +0x08
    u64 inlineStrLen;              // +0x10
    u64 inlineStrCap;              // +0x18
    char inlineStrBuf[16];         // +0x20 (32)..+0x2F
    u32 f30;                       // +0x30 (48)
    u32 f34;                       // +0x34 (52)
    u32 f38;                       // +0x38 (56)
    u32 f3C;                       // +0x3C (60)
};
static_assert(sizeof(PbProcessFinishObj64) == 64, "PbProcessFinishObj64 size");

struct BnlCheckoutWindowCfg10 {
    i32 width;                     // +0x00
    i32 height;                    // +0x04
    u64 pad08[6];                  // +0x08..+0x37
    void* listener;                // +0x38 (qword[7])
};
static_assert(offsetof(BnlCheckoutWindowCfg10, listener) == 56, "BnlCheckoutWindowCfg10::listener");

static inline void InitEmptyBlzStr10(BnlBlzStr40& s) noexcept {
    s.data = s.inlineBuf;
    s.len = 0;
    s.capFlags = static_cast<std::int64_t>(0x800000000000000FULL);
    s.inlineBuf[0] = '\0';
}

static inline void FreeBlzStrIfHeap(BnlBlzStr40& s) noexcept;

} // namespace

// Exact VA extern declarations verified from IDA refs
extern "C" {
extern void* g_flowReqVtable_1426A6150;                       // 0x1426A6150
extern const u64 g_nullSharedPair_1426A80A0[2];               // 0x1426A80A0
extern volatile std::int64_t g_dlHostSeqCounter_14337F970;    // 0x14337F970
extern const char g_emptyStrBnl10_1425E1A15[];                // 0x1425E1A15
extern void* g_httpThreadLauncherVtable_14297B250;            // 0x14297B250
extern u8 g_pbFinishInitFlag_142CB03D8;                       // 0x142CB03D8
extern void* g_pbFinishVtable_1426AB618;                      // 0x1426AB618
extern void* g_pbFinishDefault_142CB03B8;                     // 0x142CB03B8

void* BnlAllocTag10_14020A0E0(i32 size, i32 flags, const char* file, u32 hash, i32 line); // 0x14020A0E0
void* BnlAllocNode10_14020B0A0(i32 size, i32 flags, const char* file, u32 hash, i32 line, u32 zero); // 0x14020B0A0
void BnlFree10_14020A400(void* ptr);                          // 0x14020A400
void BnlFreeTag10_14020B190(void* ptr, const char* tag, u64 line); // 0x14020B190
void BnlMemcpy10_1404FF230(void* dst, const void* src, u64 len); // 0x1404FF230

void BnlLogBegin10_1403DF830(void* logBuf, const char* file, u64 line); // 0x1403DF830
void* BnlLogArgStr10_1403DDDA0(void* logBuf, const char* s);  // 0x1403DDDA0
void* BnlLogArgU3210_1403DDC10(void* logBuf, u32 val);        // 0x1403DDC10
void* BnlLogArgI3210_1403DDBC0(void* logBuf, u32 val);        // 0x1403DDBC0
void* BnlLogArgU6410_1403DDEB0(void* logBuf, u64 val);        // 0x1403DDEB0
void* BnlLogArgAddr10_1425712C0(void* logBuf, const void* addr); // 0x1425712C0
void* BnlLogArgUrl10_142586DD0(void* logBuf, const void* url);// 0x142586DD0
void BnlLogEnd10_1403DFB00(void* logBuf);                     // 0x1403DFB00
void BnlLogFlush10_1403DDFD0(void* logBuf);                   // 0x1403DDFD0

u32 TelemetryLogLvl10_140372970();                            // 0x140372970
void TelemetryLogWrite10_1404EA0C0(const char* cat, i32 level, const char* file, i32 line, const char* msg); // 0x1404EA0C0
void BlzStrReserve10_1401FEB10(BnlBlzStr40* str, u64 len);    // 0x1401FEB10
BnlBlzStr40* TelemetryDefaultUserAgent_14038D990(BnlBlzStr40* outStr); // 0x14038D990
BnlBlzStr40* HeaderMapIndex_140377DD0(BnlHeaderMap32* map, const BnlBlzStr40* key); // 0x140377DD0
void BlzStrMoveAssign_140213090(BnlBlzStr40* dst, BnlBlzStr40* src); // 0x140213090
void BlzStrAssignLen_140200320(BnlBlzStr40* dst, const char* data, u64 len); // 0x140200320
BnlBlzStr40* FormatInt64Str_1404DCC70(BnlBlzStr40* outStr, std::int64_t val); // 0x1404DCC70
void FlowHttpRequestCtor_140395780(void* dst, void* urlCfg, i32 method, BnlHeaderMap32* hdrs, BnlBlzStr40* body); // 0x140395780

void BnlDlServerOnResolved_142551B00(void* ownerSet, BnlDlServerEntry10** serverPtr, u32 status); // 0x142551B00
void SmallStrCtor10_140200210(BnlBlzStr40* dst, const char* ptr, u64 len); // 0x140200210
void BnlDlResolverStart_1425568E0(void* resolver, const i32* modePtr, const BnlResolveReqBundle* bundle); // 0x1425568E0

u8 BnlHttpAddrEq10_142570850(const BnlHttpAddr28* a, const BnlHttpAddr28* b); // 0x142570850
u64 QueryPerf10_1404E4780();                                  // 0x1404E4780
u64 ConvertPerf10_1404E46F0(u64 ticks);                       // 0x1404E46F0

void BnlWorkerUrlCopy_14255E7E0(void* dst, const void* src);  // 0x14255E7E0
void BnlWorkerPayloadCtor_14255E770(void* dst, const BnlHttpWorkerArgPack* src); // 0x14255E770
void BnlThreadStart_1404E0E10(void* threadHandle);            // 0x1404E0E10

u8 PbStartupStarted10_1403CD550();                            // 0x1403CD550
u8 PbStartupComplete10_1403CD540();                           // 0x1403CD540
void* PbLogCtor10_1403CC940(void* buf, u64 level, const char* file, u64 line); // 0x1403CC940
void* PbLogAppend10_1403CD170(void* msg, const char* text);   // 0x1403CD170
void PbLogFinish10_1403CCB30(i32* finisher, void* msg);       // 0x1403CCB30
void PbLogDtor10_1403CCA70(void* buf);                        // 0x1403CCA70
void PbVerifyVer10_1403CD950(u64 minVer, u64 curVer, const char* file); // 0x1403CD950
void PbRegShutdown10_1403CD570(void* fn);                     // 0x1403CD570
void PbFinishShutdown_1403CBCA0();                            // 0x1403CBCA0

void BnlUrlRebasePointers_14212BFB0(BnlUrlObject10* dst, const BnlUrlObject10* src); // 0x14212BFB0
}

namespace {

static inline void FreeBlzStrIfHeap(BnlBlzStr40& s) noexcept {
    if (s.capFlags >= 0) {
        BnlFreeTag10_14020B190(s.data, ".D", 4294967290ULL);
    }
}

static void SetHeaderLiteral(BnlHeaderMap32& hdrs, const char* keyLit, u64 keyLen, const char* valLit, u64 valLen) noexcept {
    BnlBlzStr40 k{};
    InitEmptyBlzStr10(k);
    BlzStrReserve10_1401FEB10(&k, keyLen);
    std::memcpy(k.data, keyLit, keyLen);
    k.data[keyLen] = '\0';
    k.len = keyLen;

    BnlBlzStr40* slot = HeaderMapIndex_140377DD0(&hdrs, &k);
    BlzStrReserve10_1401FEB10(slot, valLen);
    std::memcpy(slot->data, valLit, valLen);
    slot->data[valLen] = '\0';
    slot->len = valLen;
    FreeBlzStrIfHeap(k);
}

} // namespace

// 0x1403919C0 (2003B) — Build HTTP headers and send FlowControl rule fetch request
bool TelemetryFlowRuleFetcherSendRequest(void* fetcherObj, const void* etagStr, const std::int64_t* ageNsPtr,
                                         void* callbackArg) {
    static constexpr const char* kFlowSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-sdk-cpp\\4.1.1\\src\\flowcontrol\\flow_rule_fetcher.cpp";
    static constexpr const char* kSharedPtrHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
    static constexpr const char* kNodeTag =
        ".?AU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@@blz@@";
    static constexpr const char* kBucketTag =
        ".PEAU?$chained_hash_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V12@@blz@@@blz@@";

    auto* fetcher = static_cast<TelemetryFlowFetcher10*>(fetcherObj);
    using BoolVfn = u8 (*)(BnlObjVtbl10*);
    if (reinterpret_cast<BoolVfn>(fetcher->httpHandler->vtable[9])(fetcher->httpHandler) != 0u) {
        if (TelemetryLogLvl10_140372970() != 0u && static_cast<i32>(TelemetryLogLvl10_140372970()) <= 1) {
            TelemetryLogWrite10_1404EA0C0("Telemetry", 1, kFlowSrc, 52,
                                          "FlowControl: HttpRequestHandler shutting down, discarding rule fetch request.");
        }
        return false;
    }
    if (reinterpret_cast<BoolVfn>(fetcher->httpHandler->vtable[5])(fetcher->httpHandler) != 0u) {
        if (TelemetryLogLvl10_140372970() != 0u && static_cast<i32>(TelemetryLogLvl10_140372970()) <= 1) {
            TelemetryLogWrite10_1404EA0C0("Telemetry", 1, kFlowSrc, 58,
                                          "FlowControl: HttpRequestHandler is busy, skipping rule fetch request.");
        }
        return false;
    }

    BnlHeaderMap32 hdrs{};
    hdrs.bucketCount = 8;
    hdrs.maxLoadBits = 0x3F800000u;

    {
        BnlBlzStr40 uaVal{};
        BnlBlzStr40* uaSrc = nullptr;
        if (fetcher->userAgentLen != 0ULL) {
            InitEmptyBlzStr10(uaVal);
            BlzStrReserve10_1401FEB10(&uaVal, fetcher->userAgentLen);
            BnlMemcpy10_1404FF230(uaVal.data, fetcher->userAgentData, fetcher->userAgentLen);
            uaVal.data[fetcher->userAgentLen] = '\0';
            uaVal.len = fetcher->userAgentLen;
            uaSrc = &uaVal;
        } else {
            uaSrc = TelemetryDefaultUserAgent_14038D990(&uaVal);
        }
        BnlBlzStr40 k{};
        InitEmptyBlzStr10(k);
        BlzStrReserve10_1401FEB10(&k, 10);
        std::memcpy(k.data, "User-Agent", 10);
        k.data[10] = '\0';
        k.len = 10;
        BlzStrMoveAssign_140213090(HeaderMapIndex_140377DD0(&hdrs, &k), uaSrc);
        FreeBlzStrIfHeap(k);
        FreeBlzStrIfHeap(uaVal);
    }

    SetHeaderLiteral(hdrs, "Cache-Control", 13, "no-cache", 8);
    SetHeaderLiteral(hdrs, "Pragma", 6, "no-cache", 8);

    const auto* etag = static_cast<const BnlBlzStr40*>(etagStr);
    if (etag->len != 0ULL) {
        BnlBlzStr40 k{};
        InitEmptyBlzStr10(k);
        BlzStrReserve10_1401FEB10(&k, 13);
        std::memcpy(k.data, "If-None-Match", 13);
        k.data[13] = '\0';
        k.len = 13;
        BlzStrAssignLen_140200320(HeaderMapIndex_140377DD0(&hdrs, &k), etag->data, etag->len);
        FreeBlzStrIfHeap(k);
    }

    {
        BnlBlzStr40 ageStr{};
        FormatInt64Str_1404DCC70(&ageStr, *ageNsPtr / 1000000LL);
        BnlBlzStr40 k{};
        InitEmptyBlzStr10(k);
        BlzStrReserve10_1401FEB10(&k, 14);
        std::memcpy(k.data, "Telem-Flow-Age", 14);
        k.data[14] = '\0';
        k.len = 14;
        BlzStrMoveAssign_140213090(HeaderMapIndex_140377DD0(&hdrs, &k), &ageStr);
        FreeBlzStrIfHeap(k);
        FreeBlzStrIfHeap(ageStr);
    }

    auto* reqBlk = static_cast<TelemetrySharedHttpReq160*>(
        BnlAllocTag10_14020A0E0(160, 11, kSharedPtrHdr, BnlHash10(kSharedPtrHdr), 920));
    Db2SharedPtrPair sendPair{};
    if (reqBlk) {
        reqBlk->vtable = g_flowReqVtable_1426A6150;
        reqBlk->strongRefs = 1;
        reqBlk->weakRefs = 1;
        BnlBlzStr40 emptyBody{};
        InitEmptyBlzStr10(emptyBody);
        FlowHttpRequestCtor_140395780(reqBlk->payload, fetcher->urlConfig, 0, &hdrs, &emptyBody);
        FreeBlzStrIfHeap(emptyBody);

        sendPair.obj = reqBlk->payload;
        sendPair.ctrl = reqBlk;
        long cur = reqBlk->strongRefs;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&reqBlk->strongRefs, cur + 1, cur);
            if (prev == cur) {
                break;
            }
            cur = prev;
        }
        if (cur == 0) {
            sendPair.obj = nullptr;
        }
    } else {
        sendPair.obj = reinterpret_cast<void*>(g_nullSharedPair_1426A80A0[0]);
        sendPair.ctrl = reinterpret_cast<void*>(g_nullSharedPair_1426A80A0[1]);
    }

    u32 sendStatusBuf[6]{};
    using SendFn = u32* (*)(BnlObjVtbl10*, u32*, Db2SharedPtrPair*, void*);
    const u32* statusOut = reinterpret_cast<SendFn>(fetcher->httpHandler->vtable[1])(
        fetcher->httpHandler, sendStatusBuf, &sendPair, callbackArg);
    const bool ok = (*statusOut == 0u);

    ReleaseStrong10(static_cast<BnlCtrlBlock10*>(sendPair.ctrl));
    ReleaseStrong10(reinterpret_cast<BnlCtrlBlock10*>(reqBlk));

    if (hdrs.buckets) {
        for (u64 i = 0; i < hdrs.bucketCount; ++i) {
            BnlHeaderHashNode* node = hdrs.buckets[i];
            while (node) {
                BnlHeaderHashNode* next = node->next;
                FreeBlzStrIfHeap(node->value);
                FreeBlzStrIfHeap(node->key);
                BnlFreeTag10_14020B190(node, kNodeTag, 4294967290ULL);
                node = next;
            }
        }
        BnlFreeTag10_14020B190(hdrs.buckets, kBucketTag, 4294967290ULL);
    }
    return ok;
}

// 0x14255A5E0 (1235B) — Step StandardDownloadServerSet DNS resolution operation
void BnlDownloadServerSetResolveStep(void* resolveOp) {
    static constexpr const char* kServerSetSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";

    auto* op = static_cast<BnlDlResolveOp10*>(resolveOp);
    if (op->phase == 1) {
        BnlCtrlBlock10* ctrl = op->parent->ownerCtrl;
        if (ctrl) {
            while (true) {
                const long cur = ctrl->strongRefs;
                if (cur == 0) {
                    return;
                }
                if (_InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur) == cur) {
                    if (op->parent->ownerSet) {
                        BnlDlServerOnResolved_142551B00(op->parent->ownerSet, &op->server, op->resultStatus);
                    }
                    ReleaseStrong10(ctrl);
                    return;
                }
            }
        }
        return;
    }
    if (op->phase != 0) {
        return;
    }

    BnlCtrlBlock10* resCtrl = op->parent->resolverCtrl;
    void* resolver = nullptr;
    if (resCtrl) {
        while (true) {
            const long cur = resCtrl->strongRefs;
            if (cur == 0) {
                resCtrl = nullptr;
                break;
            }
            if (_InterlockedCompareExchange(&resCtrl->strongRefs, cur + 1, cur) == cur) {
                resolver = op->parent->resolverObj;
                break;
            }
        }
    }

    if (!resolver) {
        BnlLogBuf10 log{};
        log.fmt = "missing network address resolver";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Downloader";
        BnlLogBegin10_1403DF830(&log, kServerSetSrc, 485);
        BnlLogEnd10_1403DFB00(&log);
        BnlLogFlush10_1403DDFD0(&log);
        op->resultStatus = 3u;
        op->phase = 1;
        BnlDownloadServerSetResolveStep(op);
        ReleaseStrong10(resCtrl);
        return;
    }

    BnlDlServerEntry10* server = op->server;
    const char* host = server->url.host;
    u32 port = server->url.port;
    const char* scheme = server->url.scheme;
    _InterlockedIncrement(&op->refCount);

    if (host) {
        if (port == 0u) {
            port = (scheme && std::strcmp(scheme, "https") == 0) ? 443u : 80u;
        }
        BnlSmallFmtBuf portFmt{};
        portFmt.fmt = "%d";
        portFmt.outBuf = portFmt.storage;
        portFmt.capacity = 32;
        BnlLogArgU3210_1403DDC10(&portFmt, port);
        BnlLogFlush10_1403DDFD0(&portFmt);

        BnlBlzStr40 portStr{};
        BnlBlzStr40 hostStr{};
        SmallStrCtor10_140200210(&portStr, portFmt.storage, std::strlen(portFmt.storage));
        SmallStrCtor10_140200210(&hostStr, host, std::strlen(host));

        BnlResolveReqBundle bundle{};
        bundle.op = op;
        bundle.opRef = op;
        _InterlockedIncrement(&op->refCount);
        BnlUrlCopyAssign(&bundle.urlCopy, &server->url);

        i32 modeZero = 0;
        BnlBlzStr40 hostCopy{};
        BnlBlzStr40 portCopy{};
        SmallStrCtor10_140200210(&hostCopy, hostStr.data, hostStr.len);
        SmallStrCtor10_140200210(&portCopy, portStr.data, portStr.len);
        BnlDlResolverStart_1425568E0(resolver, &modeZero, &bundle);

        FreeBlzStrIfHeap(portCopy);
        FreeBlzStrIfHeap(hostCopy);
        if (bundle.urlCopy.heapBuf) { BnlFree10_14020A400(bundle.urlCopy.heapBuf); }
        if (bundle.opRef && _InterlockedExchangeAdd(&bundle.opRef->refCount, -1) == 1) {
            using DtorFn = void (*)(BnlDlResolveOp10*, u64);
            reinterpret_cast<DtorFn>(bundle.opRef->vtable[0])(bundle.opRef, 1);
        }
        FreeBlzStrIfHeap(hostStr);
        FreeBlzStrIfHeap(portStr);
    } else {
        BnlLogBuf10 log{};
        log.fmt = "missing host name in server URL prefix";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "Downloader";
        BnlLogBegin10_1403DF830(&log, kServerSetSrc, 435);
        BnlLogEnd10_1403DFB00(&log);
        BnlLogFlush10_1403DDFD0(&log);
        op->resultStatus = 3u;
        op->phase = 1;
        BnlDownloadServerSetResolveStep(op);
    }

    if (_InterlockedExchangeAdd(&op->refCount, -1) == 1) {
        using DtorFn = void (*)(BnlDlResolveOp10*, u64);
        reinterpret_cast<DtorFn>(op->vtable[0])(op, 1);
    }
    ReleaseStrong10(resCtrl);
}

// 0x14212D4B0 (1090B) — Compact URL component strings into inline 128B buffer or heap allocation
void BnlUrlCompactStorage(BnlUrlObject10* urlObj) {
    static constexpr const char* kUrlSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_url\\2.2.0.6\\source\\url\\URL.cpp";

    const u64 schemeLen = urlObj->scheme ? std::strlen(urlObj->scheme) : 0ULL;
    const u64 userLen = urlObj->userInfo ? std::strlen(urlObj->userInfo) : 0ULL;
    const u64 hostLen = urlObj->host ? std::strlen(urlObj->host) : 0ULL;
    const u64 pathLen = urlObj->path ? std::strlen(urlObj->path) : 0ULL;
    const u64 queryLen = urlObj->query ? std::strlen(urlObj->query) : 0ULL;
    const u64 fragLen = urlObj->fragment ? std::strlen(urlObj->fragment) : 0ULL;

    u64 total = 0;
    if (urlObj->scheme) { total += schemeLen + 1ULL; }
    if (urlObj->userInfo) { total += userLen + 1ULL; }
    if (urlObj->host) { total += hostLen + 1ULL; }
    if (urlObj->path) { total += pathLen + 1ULL; }
    if (urlObj->query) { total += queryLen + 1ULL; }
    if (urlObj->fragment) { total += fragLen + 1ULL; }

    char stackTmp[128]{};
    char* heapNew = nullptr;
    char* dstBase = stackTmp;
    if (total > 128ULL) {
        heapNew = static_cast<char*>(
            BnlAllocTag10_14020A0E0(static_cast<i32>(total), 9, kUrlSrc, BnlHash10(kUrlSrc), 751));
        dstBase = heapNew;
    }

    char* cur = dstBase;
    auto copyPart = [&](char*& field, u64 len) {
        if (field) {
            BnlMemcpy10_1404FF230(cur, field, len + 1ULL);
            field = cur;
            cur += len + 1ULL;
        }
    };
    copyPart(urlObj->scheme, schemeLen);
    copyPart(urlObj->userInfo, userLen);
    copyPart(urlObj->host, hostLen);
    copyPart(urlObj->path, pathLen);
    copyPart(urlObj->query, queryLen);
    copyPart(urlObj->fragment, fragLen);

    if (heapNew) {
        char* oldHeap = urlObj->heapBuf;
        urlObj->heapBuf = heapNew;
        if (oldHeap) {
            BnlFree10_14020A400(oldHeap);
            heapNew = urlObj->heapBuf;
        }
        urlObj->heapSize = total;
        urlObj->activeBuf = heapNew;
    } else {
        urlObj->activeBuf = urlObj->inlineBuf;
        std::memcpy(urlObj->inlineBuf, stackTmp, sizeof(urlObj->inlineBuf));
        const std::intptr_t delta = urlObj->inlineBuf - dstBase;
        if (urlObj->scheme) { urlObj->scheme += delta; }
        if (urlObj->userInfo) { urlObj->userInfo += delta; }
        if (urlObj->host) { urlObj->host += delta; }
        if (urlObj->path) { urlObj->path += delta; }
        if (urlObj->query) { urlObj->query += delta; }
        if (urlObj->fragment) { urlObj->fragment += delta; }
    }
}

// 0x142559010 (689B) — Merge resolved network addresses into StandardDownloadServer host list
void BnlDownloadServerSetAddAddresses(void* serverObj, const void* addrVec, u8 isProxy) {
    static constexpr const char* kNodeTag = ".?AU?$list_node@UDlServerHost@detail@bnl@@@blz@@";
    static constexpr const char* kServerSetSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";

    auto* srv = static_cast<BnlDlServerAddrList10*>(serverObj);
    auto* sentinel = reinterpret_cast<BnlDlHostListNode192*>(&srv->tail);
    for (BnlDlHostListNode192* n = srv->head; n != sentinel; n = n->next) {
        n->active = 0u;
    }

    const auto* vec = static_cast<const BnlAddrVec16*>(addrVec);
    for (u64 i = 0; i < vec->count; ++i) {
        const BnlHttpAddr28& addr = vec->data[i];
        bool exists = false;
        for (BnlDlHostListNode192* n = srv->head; n != sentinel; n = n->next) {
            if (BnlHttpAddrEq10_142570850(&n->addr, &addr) != 0u) {
                exists = true;
                break;
            }
        }
        if (exists) {
            continue;
        }

        auto* node = static_cast<BnlDlHostListNode192*>(
            BnlAllocNode10_14020B0A0(192, 11, kNodeTag, BnlHash10(kNodeTag), -6, 0));
        if (node) {
            node->serverObj = srv;
            node->addr = addr;
            node->f38 = 0;
            node->f40 = 0;
            node->f48 = 0;
            node->createdTime = ConvertPerf10_1404E46F0(QueryPerf10_1404E4780());
            auto* listASelf = reinterpret_cast<BnlHttpListNode24*>(&node->listA);
            node->listA.tail = listASelf;
            node->listA.head = listASelf;
            node->listA.count = 0;
            auto* listBSelf = reinterpret_cast<BnlHttpListNode24*>(&node->listB);
            node->listB.tail = listBSelf;
            node->listB.head = listBSelf;
            node->listB.count = 0;
            node->f58 = 0;
            node->f60 = 0;
            node->f68 = 0;
            node->active = 0u;
            node->fA8 = 0;
            node->hostSeqId = _InterlockedIncrement64(&g_dlHostSeqCounter_14337F970);
        }

        node->prev = srv->tail;
        node->next = sentinel;
        srv->tail = node;
        node->prev->next = node;
        ++srv->count;

        BnlLogBuf10 log{};
        log.fmt = "adding %snetwork address %s for server %s";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 2;
        log.category = "Downloader";
        BnlLogBegin10_1403DF830(&log, kServerSetSrc, 269);
        void* s1 = BnlLogArgStr10_1403DDDA0(&log, isProxy ? "proxy " : g_emptyStrBnl10_1425E1A15);
        void* s2 = BnlLogArgAddr10_1425712C0(s1, &addr);
        BnlLogArgUrl10_142586DD0(s2, &srv->url);
        BnlLogEnd10_1403DFB00(&log);
        BnlLogFlush10_1403DDFD0(&log);
    }

    u64 activated = 0;
    for (BnlDlHostListNode192* cur = sentinel; cur != srv->head; cur = cur->prev) {
        if (activated == srv->maxActiveHosts) {
            break;
        }
        ++activated;
        cur->prev->active = 1u;
    }
}

// 0x14255E570 (507B) — Spawn background worker thread with copied HTTP request pack
void* BnlThreadSpawnHttpWorker(void* outThread, void* argPack) {
    static constexpr const char* kThreadHdr =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\thread.h";

    std::memset(outThread, 0, 24);
    auto* src = static_cast<BnlHttpWorkerArgPack*>(argPack);

    BnlHttpWorkerArgPack stageA{};
    stageA.h0 = src->h0;
    stageA.h1 = src->h1;
    stageA.h2 = src->h2;
    BnlWorkerUrlCopy_14255E7E0(stageA.urlCopy, src->urlCopy);
    stageA.refObj = src->refObj;
    src->refObj = nullptr;
    stageA.tailTag = src->tailTag;

    BnlHttpWorkerArgPack stageB{};
    stageB.h0 = stageA.h0;
    stageB.h1 = stageA.h1;
    stageB.h2 = stageA.h2;
    BnlWorkerUrlCopy_14255E7E0(stageB.urlCopy, stageA.urlCopy);
    stageB.refObj = stageA.refObj;
    stageB.tailTag = stageA.tailTag;
    stageA.refObj = nullptr;

    auto* launcher = static_cast<BnlThreadLauncher320*>(
        BnlAllocTag10_14020A0E0(320, 11, kThreadHdr, BnlHash10(kThreadHdr), 235));
    if (launcher) {
        launcher->vtable = g_httpThreadLauncherVtable_14297B250;
        launcher->threadName[0] = 0u;
        launcher->stackSize = 0x100000ULL;
        launcher->priority = 4u;
        BnlWorkerPayloadCtor_14255E770(launcher->payload, &stageB);
    }

    auto releaseStage = [](BnlHttpWorkerArgPack& st) {
        if (st.refObj && _InterlockedExchangeAdd(&st.refObj->refCount, -1) == 1) {
            using DtorFn = void (*)(BnlWorkerRefObj10*, u64);
            reinterpret_cast<DtorFn>(st.refObj->vtable[0])(st.refObj, 1);
        }
        if (st.urlHeapBuf) {
            BnlFree10_14020A400(st.urlHeapBuf);
        }
    };
    releaseStage(stageB);
    releaseStage(stageA);

    BnlThreadStart_1404E0E10(outThread);
    return outThread;
}

// 0x142294710 (476B) — Enumerate active process IDs from shared memory block chain
u32 BnlShmemEnumProcessIds(const void* shmemObj, u32* outPids, u64* inOutCount) {
    static constexpr const char* kShmemSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\Shmem.cpp";

    const auto* shm = static_cast<const BnlShmemEnumState10*>(shmemObj);
    u64 offset = shm->firstBlockOff;
    const u64 maxSize = shm->mappedSize;
    const u8* base = shm->mapping->basePtr;
    const auto* hdr = reinterpret_cast<const BnlShmemMappedHdr*>(base);

    if ((offset + 8ULL) > maxSize) {
        return 9u;
    }

    u64 foundCount = 0;
    while (true) {
        u32 pid = 0;
        u32 blockBytes = 0;
        std::memcpy(&pid, base + offset, sizeof(pid));
        std::memcpy(&blockBytes, base + offset + 4, sizeof(blockBytes));

        if (shm->expectedGen != hdr->generation) {
            return 12u;
        }
        if (blockBytes > 0x100000u) {
            BnlLogBuf10 log{};
            log.fmt = "process block for PID %d too large (%d bytes)";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "Shmem";
            BnlLogBegin10_1403DF830(&log, kShmemSrc, 919);
            void* s1 = BnlLogArgU3210_1403DDC10(&log, pid);
            BnlLogArgU3210_1403DDC10(s1, blockBytes);
            BnlLogEnd10_1403DFB00(&log);
            BnlLogFlush10_1403DDFD0(&log);
            return 9u;
        }
        if ((offset + blockBytes + 8ULL) > maxSize) {
            BnlLogBuf10 log{};
            log.fmt = "process block for PID %d extends %d bytes beyond end of shmem file";
            log.outBuf = log.storage;
            log.capacity = 512;
            log.level = 4;
            log.category = "Shmem";
            BnlLogBegin10_1403DF830(&log, kShmemSrc, 924);
            void* s1 = BnlLogArgU3210_1403DDC10(&log, pid);
            BnlLogArgU6410_1403DDEB0(s1, (offset + blockBytes + 8ULL) - maxSize);
            BnlLogEnd10_1403DFB00(&log);
            BnlLogFlush10_1403DDFD0(&log);
            return 9u;
        }
        if (pid == 0u) {
            if (blockBytes != 0u) {
                return 9u;
            }
            *inOutCount = foundCount;
            return 0u;
        }
        if (outPids && foundCount < *inOutCount) {
            outPids[foundCount] = pid;
        }
        offset += static_cast<u64>(blockBytes) + 8ULL;
        ++foundCount;
        if ((offset + 8ULL) > maxSize) {
            return 9u;
        }
    }
}

// 0x1403CBB10 (398B) — Initialize ProcessFinish protobuf default instance and shutdown hook
void PbProcessFinishInitDefaultInstance() {
    static constexpr const char* kFinishPbSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\telemetry-standard-messages-blizzard\\1.0.1\\src\\standard\\process\\finish.pb.cc";

    if (g_pbFinishInitFlag_142CB03D8 != 0u) {
        return;
    }
    g_pbFinishInitFlag_142CB03D8 = 1u;

    i32 finisher = 0;
    u8 msgBuf[72]{};

    if (PbStartupStarted10_1403CD550() == 0u) {
        void* m = PbLogCtor10_1403CC940(msgBuf, 3, kFinishPbSrc, 35);
        void* m2 = PbLogAppend10_1403CD170(
            m, "CHECK failed: ::google::protobuf::internal::IsStartupProtobufLibraryStarted(): ");
        PbLogFinish10_1403CCB30(&finisher, m2);
        PbLogDtor10_1403CCA70(msgBuf);
    }
    if (PbStartupComplete10_1403CD540() != 0u) {
        void* m = PbLogCtor10_1403CC940(msgBuf, 3, kFinishPbSrc, 36);
        void* m2 = PbLogAppend10_1403CD170(
            m, "CHECK failed: !::google::protobuf::internal::IsStartupProtobufLibraryComplete(): ");
        PbLogFinish10_1403CCB30(&finisher, m2);
        PbLogDtor10_1403CCA70(msgBuf);
    }

    PbVerifyVer10_1403CD950(2006001ULL, 2006000ULL, kFinishPbSrc);

    auto* inst = static_cast<PbProcessFinishObj64*>(
        BnlAllocTag10_14020A0E0(64, 11, kFinishPbSrc, BnlHash10(kFinishPbSrc), 39));
    if (inst) {
        inst->vtable = g_pbFinishVtable_1426AB618;
        inst->inlineStrPtr = inst->inlineStrBuf;
        inst->inlineStrLen = 0;
        inst->inlineStrCap = 0x800000000000000FULL;
        inst->inlineStrBuf[0] = '\0';
        inst->f30 = 0;
        inst->f34 = 0;
        inst->f38 = 0;
        inst->f3C = 0;
    }
    g_pbFinishDefault_142CB03B8 = inst;
    PbRegShutdown10_1403CD570(reinterpret_cast<void*>(&PbFinishShutdown_1403CBCA0));
}

// 0x141F91C90 (387B) — Validate CheckoutWindow width, height, and listener configuration
u8 BnlCheckoutWindowValidateConfig(void* windowObj, const void* cfgObj) {
    static constexpr const char* kCheckoutSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_checkout\\5.2.11\\source\\client\\desktop\\CheckoutWindow.cpp";
    (void)windowObj;

    const auto* cfg = static_cast<const BnlCheckoutWindowCfg10*>(cfgObj);
    if (cfg->width <= 0) {
        BnlLogBuf10 log{};
        log.fmt = "invalid checkout window width '%d'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "BNL_Checkout";
        BnlLogBegin10_1403DF830(&log, kCheckoutSrc, 797);
        BnlLogArgI3210_1403DDBC0(&log, static_cast<u32>(cfg->width));
        BnlLogEnd10_1403DFB00(&log);
        BnlLogFlush10_1403DDFD0(&log);
        return 0u;
    }
    if (cfg->height <= 100) {
        BnlLogBuf10 log{};
        log.fmt = "invalid checkout window height '%d'";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "BNL_Checkout";
        BnlLogBegin10_1403DF830(&log, kCheckoutSrc, 804);
        BnlLogArgI3210_1403DDBC0(&log, static_cast<u32>(cfg->height));
        BnlLogEnd10_1403DFB00(&log);
        BnlLogFlush10_1403DDFD0(&log);
        return 0u;
    }
    if (!cfg->listener) {
        BnlLogBuf10 log{};
        log.fmt = "missing checkout listener";
        log.outBuf = log.storage;
        log.capacity = 512;
        log.level = 4;
        log.category = "BNL_Checkout";
        BnlLogBegin10_1403DF830(&log, kCheckoutSrc, 811);
        BnlLogEnd10_1403DFB00(&log);
        BnlLogFlush10_1403DDFD0(&log);
        return 0u;
    }
    return 1u;
}

// 0x14212B4B0 (378B) — Deep copy assignment for BnlUrlObject10 (inline SSO or heap buffer)
BnlUrlObject10* BnlUrlCopyAssign(BnlUrlObject10* dst, const BnlUrlObject10* src) {
    static constexpr const char* kUrlSrc =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_url\\2.2.0.6\\source\\url\\URL.cpp";

    if (dst == src) {
        return dst;
    }
    if (dst->heapBuf) {
        BnlFree10_14020A400(dst->heapBuf);
        dst->heapBuf = nullptr;
    }
    dst->heapSize = 0;

    if (src->activeBuf == src->inlineBuf) {
        std::memcpy(dst->inlineBuf, src->inlineBuf, sizeof(dst->inlineBuf));
        dst->activeBuf = dst->inlineBuf;
        BnlUrlRebasePointers_14212BFB0(dst, src);
        return dst;
    }
    if (!src->activeBuf || src->activeBuf != src->heapBuf) {
        dst->activeBuf = nullptr;
        return dst;
    }

    const u64 sz = src->heapSize;
    dst->heapSize = sz;
    auto* newBuf = static_cast<char*>(
        BnlAllocTag10_14020A0E0(static_cast<i32>(sz), 9, kUrlSrc, BnlHash10(kUrlSrc), 282));
    char* oldHeap = dst->heapBuf;
    dst->heapBuf = newBuf;
    if (oldHeap) {
        BnlFree10_14020A400(oldHeap);
        newBuf = dst->heapBuf;
    }
    BnlMemcpy10_1404FF230(newBuf, src->heapBuf, dst->heapSize);
    dst->activeBuf = dst->heapBuf;
    BnlUrlRebasePointers_14212BFB0(dst, src);
    return dst;
}

} // namespace wow
