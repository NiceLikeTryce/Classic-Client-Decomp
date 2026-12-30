#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <cwchar>
#include <intrin.h>

namespace wow {

namespace {

constexpr u64 kCapInlineFlag = 0x8000000000000000ULL;
constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u64 kHalfCapMask = 0x3FFFFFFFFFFFFFFFULL;
constexpr u32 kFnv1aOffset = 0x811C9DC5U;
constexpr u32 kFnv1aPrime = 16777619U;

inline u32 Fnv1aCstr(const char* s) {
    u32 h = kFnv1aOffset;
    if (s) {
        while (*s != '\0') {
            h = kFnv1aPrime * (h ^ static_cast<u8>(*s));
            ++s;
        }
    }
    return h;
}

inline u64 MurmurMix64(u64 k) {
    u64 x = k ^ (k >> 33);
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= (x >> 33);
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= (x >> 33);
    return x;
}

struct SharedControlBlock {
    void** vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};
static_assert(offsetof(SharedControlBlock, strongRefs) == 8, "strongRefs at +8");
static_assert(offsetof(SharedControlBlock, weakRefs) == 12, "weakRefs at +12");

struct IntrusiveObjRef8 {
    void** vtable;
    volatile long refCount;
};
static_assert(offsetof(IntrusiveObjRef8, refCount) == 8, "refCount at +8");

struct IntrusiveObjRef12 {
    void** vtable;
    u32 headerFlags;
    volatile long refCount;
};
static_assert(offsetof(IntrusiveObjRef12, refCount) == 12, "refCount at +12");

inline bool TryLockStrongRef(SharedControlBlock* cb) {
    if (!cb) {
        return false;
    }
    long cur = cb->strongRefs;
    while (cur != 0) {
        const long prev = _InterlockedCompareExchange(&cb->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return true;
        }
        cur = prev;
    }
    return false;
}

inline void ReleaseStrongRef(SharedControlBlock* cb) {
    if (!cb) {
        return;
    }
    using CbFn = void (*)(SharedControlBlock*);
    if (_InterlockedExchangeAdd(&cb->strongRefs, -1) == 1) {
        reinterpret_cast<CbFn>(cb->vtable[2])(cb);
        if (_InterlockedExchangeAdd(&cb->weakRefs, -1) == 1) {
            reinterpret_cast<CbFn>(cb->vtable[3])(cb);
        }
    }
}

inline void ReleaseWeakRef(SharedControlBlock* cb) {
    if (!cb) {
        return;
    }
    using CbFn = void (*)(SharedControlBlock*);
    if (_InterlockedExchangeAdd(&cb->weakRefs, -1) == 1) {
        reinterpret_cast<CbFn>(cb->vtable[3])(cb);
    }
}

inline void ReleaseIntrusiveRef8(void* obj) {
    if (!obj) {
        return;
    }
    using DtorFn = void (*)(void*, std::int64_t);
    auto* hdr = reinterpret_cast<IntrusiveObjRef8*>(obj);
    if (_InterlockedExchangeAdd(&hdr->refCount, -1) == 1) {
        reinterpret_cast<DtorFn>(hdr->vtable[0])(obj, 1);
    }
}

inline void ReleaseIntrusiveRef12(void* obj) {
    if (!obj) {
        return;
    }
    using DtorFn = void (*)(void*, std::int64_t);
    auto* hdr = reinterpret_cast<IntrusiveObjRef12*>(obj);
    if (_InterlockedExchangeAdd(&hdr->refCount, -1) == 1) {
        reinterpret_cast<DtorFn>(hdr->vtable[0])(obj, 1);
    }
}

struct SmallStr40 {
    char* data;
    u64 size;
    std::int64_t cap;
    char inlineBuf[16];
};
static_assert(sizeof(SmallStr40) == 40, "SmallStr40 must be 40 bytes");

struct BnlEventInput {
    i32 code;
    i32 pad4;
    const char* namePtr;
    u64 nameLen;
    u64 pad24[3];
    const char* msgPtr;
    u64 msgLen;
};
static_assert(offsetof(BnlEventInput, namePtr) == 8, "namePtr at +8");
static_assert(offsetof(BnlEventInput, msgPtr) == 48, "msgPtr at +48");

struct ProtoHashNode56 {
    ProtoHashNode56* next;
    u32 key;
    u32 padC;
    u64 fnStorage[5];
};
static_assert(sizeof(ProtoHashNode56) == 56, "ProtoHashNode56 must be 56 bytes");

struct BnlProtoHandlerMapLayout {
    u8 pad0[96];
    u64 bucketCount;
    ProtoHashNode56** buckets;
    u64 elemCount;
    float maxLoadFactor;
    u32 pad124;
    u32 nextHandlerId;
};
static_assert(offsetof(BnlProtoHandlerMapLayout, bucketCount) == 96, "bucketCount at +96");
static_assert(offsetof(BnlProtoHandlerMapLayout, buckets) == 104, "buckets at +104");
static_assert(offsetof(BnlProtoHandlerMapLayout, elemCount) == 112, "elemCount at +112");
static_assert(offsetof(BnlProtoHandlerMapLayout, maxLoadFactor) == 120, "maxLoadFactor at +120");
static_assert(offsetof(BnlProtoHandlerMapLayout, nextHandlerId) == 128, "nextHandlerId at +128");

struct NetAddress28 {
    u8 bytes[28];
};
static_assert(sizeof(NetAddress28) == 28, "NetAddress28 must be 28 bytes");

struct NetAddressListNode {
    NetAddressListNode* prev;
    NetAddressListNode* next;
    NetAddress28 addr;
};
static_assert(offsetof(NetAddressListNode, addr) == 16, "addr at +16");

struct BnlServerSetLayout {
    u8 pad0[312];
    void* ownerPtr;
    SharedControlBlock* weakCb;
};
static_assert(offsetof(BnlServerSetLayout, ownerPtr) == 312, "ownerPtr at +312");
static_assert(offsetof(BnlServerSetLayout, weakCb) == 320, "weakCb at +320");

struct DownloadServerEntry {
    u8 pad0[168];
    i32 priority;
};
static_assert(offsetof(DownloadServerEntry, priority) == 168, "priority at +168");

struct SocketWait24 {
    u64 socketId;
    i32 waitType;
    u32 padC;
    u64 bytesRequested;
};
static_assert(sizeof(SocketWait24) == 24, "SocketWait24 must be 24 bytes");

struct ThroughputTagInfo {
    std::int64_t limitId;
    u64 pad8[3];
    u64 minBurst;
    u64 maxBurst;
    u64 consumedBytes;
    SocketWait24* waitData;
    u64 waitCount;
    u64 waitCap;
};
static_assert(offsetof(ThroughputTagInfo, consumedBytes) == 48, "consumedBytes at +48");
static_assert(offsetof(ThroughputTagInfo, waitData) == 56, "waitData at +56");

struct BnlThroughputNetworkLayout {
    u8 pad0[72];
    u64 pollMutex[6];
    std::int64_t tagTreeRoot;
    u8 pad128[32];
    void** pollSetsData;
    u64 pollSetsCount;
    u64 pollSetsCap;
};
static_assert(offsetof(BnlThroughputNetworkLayout, pollMutex) == 72, "pollMutex at +72");
static_assert(offsetof(BnlThroughputNetworkLayout, tagTreeRoot) == 120, "tagTreeRoot at +120");
static_assert(offsetof(BnlThroughputNetworkLayout, pollSetsData) == 160, "pollSetsData at +160");
static_assert(offsetof(BnlThroughputNetworkLayout, pollSetsCap) == 176, "pollSetsCap at +176");

struct BnlThroughputPollSetLayout {
    void* vtable;
    u64 pad8;
    u64 netPtr;
    SharedControlBlock* netCb;
    std::int64_t ownerObj;
    u64 listHead;
    void* listPrev;
    void* listNext;
    u8 activeFlag;
    u8 pad65[7];
    u64 field72;
    u64 envSlotA;
    u16 state88;
    u8 pad90[6];
    u64 envSlotB;
};
static_assert(offsetof(BnlThroughputPollSetLayout, netPtr) == 16, "netPtr at +16");
static_assert(offsetof(BnlThroughputPollSetLayout, ownerObj) == 32, "ownerObj at +32");
static_assert(offsetof(BnlThroughputPollSetLayout, envSlotA) == 80, "envSlotA at +80");
static_assert(offsetof(BnlThroughputPollSetLayout, envSlotB) == 96, "envSlotB at +96");

struct HttpRequestLayout {
    u8 pad0[24];
    std::int64_t reqHandle;
    u8 pad32[352];
    void* timeoutTimer;
    u8 pad392[17];
    u8 canceledFlag;
};
static_assert(offsetof(HttpRequestLayout, reqHandle) == 24, "reqHandle at +24");
static_assert(offsetof(HttpRequestLayout, timeoutTimer) == 384, "timeoutTimer at +384");
static_assert(offsetof(HttpRequestLayout, canceledFlag) == 409, "canceledFlag at +409");

struct HttpReqListNode {
    HttpReqListNode* prev;
    HttpReqListNode* next;
    HttpRequestLayout* reqObj;
    SharedControlBlock* cb;
};
static_assert(offsetof(HttpReqListNode, reqObj) == 16, "reqObj at +16");

struct HttpConnListNode {
    HttpConnListNode* prev;
    HttpConnListNode* next;
    void* connObj;
};

struct HttpReqListHead {
    HttpReqListNode* prev;
    HttpReqListNode* next;
    u64 count;
};
static_assert(sizeof(HttpReqListHead) == 24, "HttpReqListHead must be 24 bytes");

struct HttpConnListHead {
    HttpConnListNode* prev;
    HttpConnListNode* next;
    u64 count;
};
static_assert(sizeof(HttpConnListHead) == 24, "HttpConnListHead must be 24 bytes");

struct HttpFetcherOwnerLayout {
    u8 pad0[88];
    u64 maxRetries;
};
static_assert(offsetof(HttpFetcherOwnerLayout, maxRetries) == 88, "maxRetries at +88");

struct HttpFetcherLayout {
    u8 pad0[216];
    u64 connectTimeout;
    u8 pad224[32];
    u64 useTlsFlag;
    u8 pad264[8];
    HttpConnListHead connListHead;
    HttpConnListHead pendingListHead;
    u64 retryCount;
};
static_assert(offsetof(HttpFetcherLayout, connectTimeout) == 216, "connectTimeout at +216");
static_assert(offsetof(HttpFetcherLayout, useTlsFlag) == 256, "useTlsFlag at +256");
static_assert(offsetof(HttpFetcherLayout, connListHead) == 272, "connListHead at +272");
static_assert(offsetof(HttpFetcherLayout, pendingListHead) == 296, "pendingListHead at +296");
static_assert(offsetof(HttpFetcherLayout, retryCount) == 320, "retryCount at +320");

struct HttpConnectionLayout {
    void* vtable;
    volatile long refCount;
    u32 pad12;
    HttpFetcherLayout* fetcher;
    u8 remoteAddr[32];
    void* sockFactory;
    SharedControlBlock* factoryCb;
    HttpFetcherOwnerLayout* owner;
    SharedControlBlock* ownerCb;
    void* sockConn;
    u64 pad96;
    HttpReqListHead queuedHead;
    HttpReqListHead activeHead;
    u8 pad152[4160];
    u8 connectingFlag;
    u8 pad4313[7];
    std::int64_t connectStartNs;
    u8 closingFlag;
};
static_assert(offsetof(HttpConnectionLayout, fetcher) == 16, "fetcher at +16");
static_assert(offsetof(HttpConnectionLayout, sockFactory) == 56, "sockFactory at +56");
static_assert(offsetof(HttpConnectionLayout, owner) == 72, "owner at +72");
static_assert(offsetof(HttpConnectionLayout, sockConn) == 88, "sockConn at +88");
static_assert(offsetof(HttpConnectionLayout, queuedHead) == 104, "queuedHead at +104");
static_assert(offsetof(HttpConnectionLayout, activeHead) == 128, "activeHead at +128");
static_assert(offsetof(HttpConnectionLayout, connectingFlag) == 4312, "connectingFlag at +4312");
static_assert(offsetof(HttpConnectionLayout, closingFlag) == 4328, "closingFlag at +4328");

struct RbPendingNode {
    RbPendingNode* parent;
    RbPendingNode* left;
    RbPendingNode* right;
    u8 color;
    u8 pad25[7];
    u64 msgPtr;
    SharedControlBlock* cb;
};
static_assert(sizeof(RbPendingNode) == 48, "RbPendingNode must be 48 bytes");

struct RbPendingTree {
    RbPendingNode* root;
    RbPendingNode* leftmost;
    RbPendingNode* rightmost;
    u8 color;
    u8 pad25[7];
    u64 count;
};
static_assert(offsetof(RbPendingTree, count) == 32, "count at +32");

struct ProtoStringPtr {
    char* data;
    u64 size;
};

struct TelemetrySubMsgA {
    void* vtable;
    u8* unknownBuf;
    u64 unknownLen;
    u64 pad24[3];
    u32 hasBits;
    u32 pad52;
    ProtoStringPtr* strA;
    ProtoStringPtr* strB;
    ProtoStringPtr* strC;
};
static_assert(offsetof(TelemetrySubMsgA, hasBits) == 48, "hasBits at +48");
static_assert(offsetof(TelemetrySubMsgA, strA) == 56, "strA at +56");
static_assert(offsetof(TelemetrySubMsgA, strC) == 72, "strC at +72");

struct TelemetrySubMsgB {
    void* vtable;
    u8* unknownBuf;
    u64 unknownLen;
    u64 pad24[3];
    u32 hasBits;
    u32 pad52;
    ProtoStringPtr* strA;
    ProtoStringPtr* strB;
};
static_assert(offsetof(TelemetrySubMsgB, hasBits) == 48, "hasBits at +48");
static_assert(offsetof(TelemetrySubMsgB, strB) == 64, "strB at +64");

struct TelemetryContextMsgLayout {
    void* vtable;
    u8* unknownBuf;
    u64 unknownLen;
    u64 pad24[3];
    u32 hasBits;
    u32 pad52;
    void* subMsg1;
    u64 scalarA;
    u64 scalarB;
    void* subMsg8;
    TelemetrySubMsgA* subMsg10;
    ProtoStringPtr* str20;
    u64 scalar104;
    u64 scalar112;
    ProtoStringPtr* str200;
    void* subMsg400;
    void* subMsg800;
    void* subMsg1000;
    TelemetrySubMsgB* subMsg2000;
    u32 tail160;
};
static_assert(offsetof(TelemetryContextMsgLayout, hasBits) == 48, "hasBits at +48");
static_assert(offsetof(TelemetryContextMsgLayout, subMsg10) == 88, "subMsg10 at +88");
static_assert(offsetof(TelemetryContextMsgLayout, str200) == 120, "str200 at +120");
static_assert(offsetof(TelemetryContextMsgLayout, subMsg2000) == 152, "subMsg2000 at +152");
static_assert(offsetof(TelemetryContextMsgLayout, tail160) == 160, "tail160 at +160");

using SmallStrCtorFn = void (*)(void*, const char*, u64);
using SmallStrReserveFn = void (*)(void*, u64);
using BlzAllocFn = void* (*)(i32, i32, const char*, u32, i32, i32);
using BlzFreeFn = void (*)(void*, const char*, u32);
using EventBuildClosureFn = std::int64_t (*)(void*, void*, void*, void*, std::int64_t);
using ProtoMapRehashFn = void (*)(void*, u64);
using ServerSetApplyFn = void (*)(void*, void*, i32);
using BitRead64Fn = u64 (*)(const u8*, u64, u64, u64);
using BitWrite64Fn = void (*)(u8*, u64, u64);
using BitReadPartialFn = u64 (*)(const u8*, u64, u32);
using BitWritePartialFn = void (*)(u8*, u64, u32, u64);
using ServerNintherFn = void* (*)(char*, char*, u8);
using ServerHeapsortFn = std::int64_t (*)(char*, char*, u8);
using TagLookupFn = ThroughputTagInfo* (*)(std::int64_t*, const u64*);
using TagCalcBudgetFn = u64 (*)(ThroughputTagInfo*, const u64*);
using AssertFailFn = void (*)(i32, i32, i32, const char*);
using PerfCounterFn = std::int64_t (*)();
using PerfToNsFn = std::int64_t (*)(std::int64_t);
using TaskAllocFn = void* (*)(u64);
using HttpOnErrorFn = std::int64_t (*)(void*, u32);
using HttpListRemoveFn = void (*)(void*, const std::int64_t*);
using HttpListNotifyFn = void (*)(void*, void*);
using HttpOwnerNotifyFn = void (*)(void*, void*, void*);
using HttpReqAbortFn = void (*)(void*, bool);
using HttpReqCompleteFn = void (*)(void*, u32);
using HttpMapErrFn = u32 (*)(u32);
using HttpClearQueueFn = void (*)(void*);
using HttpFinalizeOwnerFn = std::int64_t (*)(void*);
using PollSetBaseCtorFn = void (*)(void*);
using EnvCloseFn = void (*)(void*);
using MutexLockFn = void (*)(void*);
using MutexUnlockFn = void (*)(void*);
using CaseCmpFn = i32 (*)(const char*, const char*);
using FilterPredFn = u8 (*)(void*, const void*);
using RbPrevFn = RbPendingNode* (*)(RbPendingNode*);
using RbRebalanceFn = void (*)(void*, RbPendingNode*);
using ProtoClearSubFn = void (*)(void*);

struct BnlTelemHooks {
    SmallStrCtorFn smallStrCtor;
    SmallStrReserveFn smallStrReserve;
    BlzAllocFn blzAlloc;
    BlzFreeFn blzFree;
    EventBuildClosureFn eventBuildClosure;
    ProtoMapRehashFn protoMapRehash;
    ServerSetApplyFn serverSetApply;
    BitRead64Fn bitRead64;
    BitWrite64Fn bitWrite64;
    BitReadPartialFn bitReadPartial;
    BitWritePartialFn bitWritePartial;
    ServerNintherFn serverNinther;
    ServerHeapsortFn serverHeapsort;
    TagLookupFn tagLookup;
    TagCalcBudgetFn tagCalcBudget;
    AssertFailFn assertFail;
    PerfCounterFn perfCounter;
    PerfToNsFn perfToNs;
    TaskAllocFn taskAlloc;
    HttpOnErrorFn httpOnError;
    HttpListRemoveFn httpListRemove;
    HttpListNotifyFn httpListNotify;
    HttpOwnerNotifyFn httpOwnerNotify;
    HttpReqAbortFn httpReqAbort;
    HttpReqCompleteFn httpReqComplete;
    HttpMapErrFn httpMapErr;
    HttpClearQueueFn httpClearQueue;
    HttpFinalizeOwnerFn httpFinalizeOwner;
    PollSetBaseCtorFn pollSetBaseCtor;
    EnvCloseFn envCloseA;
    EnvCloseFn envCloseB;
    MutexLockFn mutexLock;
    MutexUnlockFn mutexUnlock;
    CaseCmpFn caseCmp;
    FilterPredFn filterPred;
    RbPrevFn rbPrev;
    RbRebalanceFn rbRebalance;
    ProtoClearSubFn clearSub1;
    ProtoClearSubFn clearSub8;
    ProtoClearSubFn clearSub400;
    ProtoClearSubFn clearSub1000;
    void* connectTaskVtable;
    void* pollSetVtable;
    void* asyncTaskVtable;
    ProtoStringPtr** emptyProtoString;
};

BnlTelemHooks g_bnlHooks{};

inline i32 ServerPriority(const void* serverPtr) {
    return reinterpret_cast<const DownloadServerEntry*>(serverPtr)->priority;
}

inline void ClearProtoStringIfNonDefault(ProtoStringPtr* ps) {
    if (!ps || (g_bnlHooks.emptyProtoString && ps == *g_bnlHooks.emptyProtoString)) {
        return;
    }
    if (ps->data) {
        ps->data[0] = '\0';
    }
    ps->size = 0;
}

} // namespace

// 0x142581180 (668B) — Lock weak holder, clone event strings into closure, dispatch to executor
void BnlAsyncEventDispatchWeakHolder(u64* holderObj, const i32* eventData, std::int64_t arg3, std::int64_t arg4, std::int64_t arg5) {
    auto* weakCb = reinterpret_cast<SharedControlBlock*>(holderObj[2]);
    u64 capturedObj = 0;
    SharedControlBlock* localWeak = nullptr;
    SharedControlBlock* closureWeak = nullptr;

    if (TryLockStrongRef(weakCb)) {
        capturedObj = holderObj[1];
        if (!TryLockStrongRef(weakCb)) {
            capturedObj = 0;
        }
        ReleaseStrongRef(weakCb);
        _InterlockedExchangeAdd(&weakCb->weakRefs, 1);
        ReleaseStrongRef(weakCb);
        _InterlockedExchangeAdd(&weakCb->weakRefs, 1);
        localWeak = weakCb;
        closureWeak = weakCb;
    }

    struct ClosurePayload {
        std::int64_t a4;
        std::int64_t a3;
        u64* holder;
        u64 obj;
        SharedControlBlock* cb;
        i32 code;
        i32 pad;
        SmallStr40 strA;
        SmallStr40 strB;
    } payload{};
    payload.a4 = arg4;
    payload.a3 = arg3;
    payload.holder = holderObj;
    payload.obj = capturedObj;
    payload.cb = closureWeak;

    const auto* ev = reinterpret_cast<const BnlEventInput*>(eventData);
    payload.code = ev->code;
    if (g_bnlHooks.smallStrCtor) {
        g_bnlHooks.smallStrCtor(&payload.strA, ev->namePtr, ev->nameLen);
        g_bnlHooks.smallStrCtor(&payload.strB, ev->msgPtr, ev->msgLen);
    }

    void* executor = reinterpret_cast<void*>(holderObj[3]);
    std::int64_t outTask = arg3;
    std::int64_t arg4Copy = arg4;
    std::int64_t taskHandle = g_bnlHooks.eventBuildClosure
                                  ? g_bnlHooks.eventBuildClosure(&outTask, &payload, &arg4Copy, holderObj + 5, arg5)
                                  : 0;
    using PostFn = void (*)(void*, std::int64_t);
    auto** execVtbl = *reinterpret_cast<PostFn**>(executor);
    execVtbl[5](executor, taskHandle);

    ReleaseIntrusiveRef12(reinterpret_cast<void*>(outTask));
    if (payload.strB.cap >= 0 && g_bnlHooks.blzFree) {
        g_bnlHooks.blzFree(payload.strB.data, ".D", 0xFFFFFFFAU);
    }
    if (payload.strA.cap >= 0 && g_bnlHooks.blzFree) {
        g_bnlHooks.blzFree(payload.strA.data, ".D", 0xFFFFFFFAU);
    }
    ReleaseWeakRef(closureWeak);
    ReleaseWeakRef(localWeak);
}

// 0x142541490 (647B) — Register protobuf message handler in blz::unordered_map with MurmurHash3
std::int64_t BnlProtobufHandlerMapRegister(void* mapObj, u64 handlerFnAddr) {
    static constexpr const char kNodeTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CBIV?$function@$$A6A_N_KAEBUClientContext@@AEAVMessage@protobuf@google@@@Z@blz@@@blz@@@blz@@";

    auto* map = reinterpret_cast<BnlProtoHandlerMapLayout*>(mapObj);
    const u32 newId = ++map->nextHandlerId;
    if (map->buckets == nullptr && g_bnlHooks.protoMapRehash) {
        g_bnlHooks.protoMapRehash(&map->bucketCount, map->bucketCount);
    }

    const u64 bucketIdx = (map->bucketCount - 1ULL) & MurmurMix64(static_cast<u64>(newId));
    ProtoHashNode56** headSlot = &map->buckets[bucketIdx];
    ProtoHashNode56* node = *headSlot;
    while (node != nullptr && node->key != newId) {
        node = node->next;
    }

    if (node == nullptr) {
        node = g_bnlHooks.blzAlloc
                   ? reinterpret_cast<ProtoHashNode56*>(
                         g_bnlHooks.blzAlloc(sizeof(ProtoHashNode56), 11, kNodeTag, Fnv1aCstr(kNodeTag), -6, 0))
                   : nullptr;
        if (node) {
            node->next = *headSlot;
            node->key = newId;
            node->fnStorage[0] = 1ULL;
            node->fnStorage[1] = 0;
            node->fnStorage[2] = 0;
            node->fnStorage[3] = 0;
            node->fnStorage[4] = 0;
        }
        *headSlot = node;
        const u64 newCount = ++map->elemCount;
        const u64 curBuckets = map->bucketCount;
        if (static_cast<float>(newCount) / static_cast<float>(curBuckets) > map->maxLoadFactor &&
            g_bnlHooks.protoMapRehash) {
            g_bnlHooks.protoMapRehash(&map->bucketCount, 2ULL * curBuckets);
        }
    }

    u64* dstSlot = node->fnStorage;
    auto* srcSlot = reinterpret_cast<u64*>(handlerFnAddr);
    if (srcSlot != dstSlot) {
        using DtorFn = void (*)(void*, std::int64_t);
        void* oldTarget = ((*dstSlot & 1ULL) != 0) ? reinterpret_cast<void*>(*dstSlot & ~1ULL) : static_cast<void*>(dstSlot);
        if (oldTarget) {
            auto** vtbl = *reinterpret_cast<DtorFn**>(oldTarget);
            vtbl[0](oldTarget, 0);
            if ((*dstSlot & 1ULL) != 0 && g_bnlHooks.blzFree) {
                g_bnlHooks.blzFree(reinterpret_cast<void*>(*dstSlot & ~1ULL), nullptr, 0xFFFFFFFAU);
            }
            *dstSlot = 1ULL;
        }

        void* srcTarget = ((*srcSlot & 1ULL) != 0) ? reinterpret_cast<void*>(*srcSlot & ~1ULL) : static_cast<void*>(srcSlot);
        if (srcTarget) {
            struct FnTraits {
                u64 size;
                u64 align;
                u8 smallEligible;
            } traits{};
            using TraitsFn = void (*)(void*, FnTraits*);
            using CloneFn = void (*)(void*, void*);
            auto** vtbl = *reinterpret_cast<void***>(srcTarget);
            reinterpret_cast<TraitsFn>(vtbl[2])(srcTarget, &traits);
            void* cloneDst = nullptr;
            if (traits.smallEligible != 0 && traits.size <= 40 && traits.align <= 8) {
                cloneDst = dstSlot;
            } else {
                cloneDst = g_bnlHooks.blzAlloc
                               ? g_bnlHooks.blzAlloc(static_cast<i32>(traits.size), 11, nullptr, 0, -6, 0)
                               : nullptr;
                if (cloneDst != dstSlot) {
                    *dstSlot = reinterpret_cast<u64>(cloneDst) | 1ULL;
                }
            }
            reinterpret_cast<CloneFn>(vtbl[4])(srcTarget, cloneDst);
        }
    }
    return newId;
}

// 0x14255C670 (646B) — Copy linked list of bnl::NetworkAddress into vector and apply to server set
void BnlServerSetApplyAddressList(void* serverSetObj, const void* addrListHead) {
    static constexpr const char kAddrTag[] = ".?AUNetworkAddress@bnl@@";
    auto* serverSet = reinterpret_cast<BnlServerSetLayout*>(serverSetObj);
    SharedControlBlock* cb = serverSet->weakCb;
    if (!TryLockStrongRef(cb)) {
        return;
    }

    if (serverSet->ownerPtr != nullptr) {
        struct AddrVec {
            NetAddress28* data;
            u64 count;
            u64 cap;
        } vec{};

        const auto* sentinel = reinterpret_cast<const NetAddressListNode*>(addrListHead);
        for (const NetAddressListNode* cur = sentinel->next; cur != sentinel; cur = cur->next) {
            const u64 curCap = vec.cap & kCapMask;
            if (vec.count == curCap) {
                const u64 grow = ((vec.cap >> 1) & kHalfCapMask) >= 1 ? ((vec.cap >> 1) & kHalfCapMask) : 1;
                const u64 nextCap = curCap + grow;
                auto* newBuf = g_bnlHooks.blzAlloc
                                   ? reinterpret_cast<NetAddress28*>(g_bnlHooks.blzAlloc(
                                         static_cast<i32>(28 * nextCap), 11, kAddrTag, Fnv1aCstr(kAddrTag), -6, 0))
                                   : nullptr;
                if (vec.count > 0 && newBuf && vec.data) {
                    std::memcpy(newBuf, vec.data, static_cast<std::size_t>(28 * vec.count));
                }
                if ((vec.cap & kCapInlineFlag) == 0 && vec.data && g_bnlHooks.blzFree) {
                    g_bnlHooks.blzFree(vec.data, kAddrTag, 0xFFFFFFFAU);
                }
                vec.data = newBuf;
                vec.cap = nextCap & kCapMask;
            }
            vec.data[vec.count] = cur->addr;
            ++vec.count;
        }

        if (g_bnlHooks.serverSetApply) {
            g_bnlHooks.serverSetApply(serverSetObj, &vec, 0);
        }
        if ((vec.cap & kCapInlineFlag) == 0 && vec.data && g_bnlHooks.blzFree) {
            g_bnlHooks.blzFree(vec.data, kAddrTag, 0xFFFFFFFAU);
        }
    }
    ReleaseStrongRef(cb);
}

// 0x1425881B0 (634B) — Overlapping-safe bit-level memmove across bit buffer
void BnlBitBufferMoveBits(u8* bitBuf, u64 srcBegin, u64 srcEnd, u64 dstBegin) {
    u64 bitCount = srcEnd - srcBegin;
    if (srcBegin == dstBegin || bitCount == 0) {
        return;
    }

    const u64 srcMod = srcBegin & 7ULL;
    if (srcMod == (dstBegin & 7ULL) && bitCount >= 8) {
        if (srcBegin <= dstBegin) {
            const u64 endMod = srcEnd & 7ULL;
            if (endMod != 0) {
                const u8 keepMask = static_cast<u8>(0xFFU >> endMod);
                const u8 copyMask = static_cast<u8>(0xFFU << (8U - endMod));
                u8& dstByte = bitBuf[(dstBegin + bitCount) >> 3];
                dstByte = static_cast<u8>((dstByte & keepMask) | (bitBuf[srcEnd >> 3] & copyMask));
                bitCount -= endMod;
            }
            const u64 byteCount = bitCount >> 3;
            u8* srcPtr = bitBuf + (srcBegin >> 3);
            u8* dstPtr = bitBuf + (dstBegin >> 3);
            if (srcMod != 0) {
                std::memmove(dstPtr + 1, srcPtr + 1, static_cast<std::size_t>(byteCount));
                const u8 copyMask = static_cast<u8>(0xFFU >> srcMod);
                const u8 keepMask = static_cast<u8>(0xFFU << (8U - srcMod));
                *dstPtr = static_cast<u8>((*srcPtr & copyMask) | (*dstPtr & keepMask));
            } else {
                std::memmove(dstPtr, srcPtr, static_cast<std::size_t>(byteCount));
            }
        } else {
            u64 sCur = srcBegin;
            u64 dCur = dstBegin;
            if (srcMod != 0) {
                const u64 lead = 8ULL - srcMod;
                const u8 keepMask = static_cast<u8>(0xFFU << lead);
                const u8 copyMask = static_cast<u8>(0xFFU >> srcMod);
                u8& dstByte = bitBuf[dCur >> 3];
                dstByte = static_cast<u8>((dstByte & keepMask) | (bitBuf[sCur >> 3] & copyMask));
                sCur += lead;
                dCur += lead;
                bitCount -= lead;
            }
            std::memmove(bitBuf + (dCur >> 3), bitBuf + (sCur >> 3), static_cast<std::size_t>(bitCount >> 3));
            const u64 remMod = bitCount & 7ULL;
            if (remMod != 0) {
                const u64 alignedBits = bitCount & ~7ULL;
                const u8 keepMask = static_cast<u8>(0xFFU >> remMod);
                const u8 copyMask = static_cast<u8>(0xFFU << (8U - remMod));
                u8& dstByte = bitBuf[(dCur + alignedBits) >> 3];
                dstByte = static_cast<u8>((dstByte & keepMask) | (bitBuf[(sCur + alignedBits) >> 3] & copyMask));
            }
        }
        return;
    }

    u64 wordCount = bitCount >> 6;
    u64 sCur = srcBegin;
    u64 dCur = dstBegin;
    if (srcBegin <= dstBegin) {
        u64 sBack = srcEnd - 64;
        const u64 delta = dstBegin - srcBegin;
        while (wordCount-- != 0) {
            const u64 w = g_bnlHooks.bitRead64 ? g_bnlHooks.bitRead64(bitBuf, sBack, srcEnd, srcEnd) : 0;
            if (g_bnlHooks.bitWrite64) {
                g_bnlHooks.bitWrite64(bitBuf, sBack + delta, w);
            }
            sBack -= 64;
        }
    } else {
        while (wordCount-- != 0) {
            const u64 w = g_bnlHooks.bitRead64 ? g_bnlHooks.bitRead64(bitBuf, sCur, srcEnd, srcEnd) : 0;
            if (g_bnlHooks.bitWrite64) {
                g_bnlHooks.bitWrite64(bitBuf, dCur, w);
            }
            sCur += 64;
            dCur += 64;
        }
    }

    const u32 tailBits = static_cast<u32>(bitCount & 63ULL);
    if (tailBits != 0 && g_bnlHooks.bitReadPartial && g_bnlHooks.bitWritePartial) {
        const u64 w = g_bnlHooks.bitReadPartial(bitBuf, sCur, tailBits);
        g_bnlHooks.bitWritePartial(bitBuf, dCur, tailBits, w);
    }
}

// 0x142556AB0 (632B) — 3-way Bentley-McIlroy introsort of download server pointers by i32 at +168
std::int64_t BnlDownloadServerPtrIntrosort(char* first, char* last, std::int64_t depthLimit, u8 extraArg) {
    char* lo = first;
    while (static_cast<std::int64_t>(static_cast<u64>(last - lo) & ~7ULL) > 256) {
        if (depthLimit <= 0) {
            break;
        }
        char* pivotBytes = last - 8;
        auto** pivotSlot = reinterpret_cast<void**>(pivotBytes);
        auto** rightScan = pivotSlot;
        auto** rightEq = pivotSlot;
        auto** leftScan = reinterpret_cast<void**>(lo);
        auto** leftEq = leftScan;

        void** median = g_bnlHooks.serverNinther
                            ? reinterpret_cast<void**>(g_bnlHooks.serverNinther(lo, last, extraArg))
                            : leftScan + ((pivotSlot - leftScan) / 2);
        void* tmp = *median;
        *median = *pivotSlot;
        *pivotSlot = tmp;

        for (;;) {
            const i32 pVal = ServerPriority(*pivotSlot);
            while (ServerPriority(*leftScan) < pVal) {
                ++leftScan;
            }
            do {
                --rightScan;
            } while (pVal < ServerPriority(*rightScan) && rightScan != reinterpret_cast<void**>(lo));

            void* leftPtr = *leftScan;
            if (leftScan >= rightScan) {
                *leftScan = *pivotSlot;
                *pivotSlot = leftPtr;
                break;
            }
            *leftScan = *rightScan;
            *rightScan = leftPtr;

            if (ServerPriority(*leftScan) == ServerPriority(*pivotSlot)) {
                void* eqTmp = *leftEq;
                *leftEq = *leftScan;
                *leftScan = eqTmp;
                ++leftEq;
            }
            if (ServerPriority(*pivotSlot) == ServerPriority(*rightScan)) {
                --rightEq;
                void* eqTmp = *rightEq;
                *rightEq = *rightScan;
                *rightScan = eqTmp;
            }
            ++leftScan;
        }

        void** lessEnd = leftScan - 1;
        void** greaterBegin = leftScan + 1;
        void** srcEq = reinterpret_cast<void**>(lo);
        for (void** nextEq = srcEq + 1; nextEq < leftEq; ++nextEq, --lessEnd) {
            void* sw = *srcEq;
            *srcEq = *lessEnd;
            *lessEnd = sw;
            srcEq = nextEq;
        }
        for (void** i = pivotSlot - 1; i > rightEq; --i, ++greaterBegin) {
            void* sw = *greaterBegin;
            *greaterBegin = *i;
            *i = sw;
        }

        depthLimit >>= 1;
        void** lessStop = lessEnd + 1;
        BnlDownloadServerPtrIntrosort(lo, reinterpret_cast<char*>(lessStop), depthLimit, extraArg);
        lo = reinterpret_cast<char*>(greaterBegin);
    }

    const std::int64_t remBytes = static_cast<std::int64_t>(static_cast<u64>(last - lo) & ~7ULL);
    if (remBytes > 256) {
        return g_bnlHooks.serverHeapsort ? g_bnlHooks.serverHeapsort(lo, last, extraArg) : remBytes;
    }

    if (last > lo) {
        auto** beginPtr = reinterpret_cast<void**>(lo);
        auto** endPtr = reinterpret_cast<void**>(last);
        for (void** cur = beginPtr + 1; cur != endPtr; ++cur) {
            void* val = *cur;
            const i32 valPrio = ServerPriority(val);
            void** pos = cur;
            while (pos != beginPtr && valPrio < ServerPriority(*(pos - 1))) {
                *pos = *(pos - 1);
                --pos;
            }
            *pos = val;
        }
    }
    return remBytes;
}

// 0x14257AB50 (606B) — Request bandwidth quota for throttled socket or enqueue SocketWait
u64 BnlThroughputSocketRequestQuota(void* netObj, u64* sockEntry, i32 waitType, u64 reqBytes, const u64* nowTimePtr) {
    static constexpr const char kWaitTag[] = ".?AUSocketWait@ThroughputSocketNetworkImpl@bnl@@";
    if (reqBytes == 0) {
        return 0;
    }
    if (sockEntry[3] != 0) {
        return (sockEntry[3] < reqBytes) ? sockEntry[3] : reqBytes;
    }

    auto* net = reinterpret_cast<BnlThroughputNetworkLayout*>(netObj);
    ThroughputTagInfo* tag = g_bnlHooks.tagLookup ? g_bnlHooks.tagLookup(&net->tagTreeRoot, sockEntry + 1) : nullptr;
    if (!tag || tag->limitId == -1) {
        return reqBytes;
    }

    const u64 budget = g_bnlHooks.tagCalcBudget ? g_bnlHooks.tagCalcBudget(tag, nowTimePtr) : 0;
    const u64 avail = (budget > tag->consumedBytes) ? (budget - tag->consumedBytes) : 0;
    u64 grant = (tag->maxBurst < reqBytes) ? tag->maxBurst : reqBytes;

    if (avail < grant || tag->waitCount != 0) {
        if (tag->minBurst < grant) {
            grant = tag->minBurst;
        }
        bool alreadyQueued = false;
        for (u64 i = 0; i < tag->waitCount; ++i) {
            if (tag->waitData[i].socketId == sockEntry[0]) {
                alreadyQueued = true;
                break;
            }
        }
        if (!alreadyQueued) {
            const u64 curCap = tag->waitCap & kCapMask;
            if (tag->waitCount == curCap) {
                const u64 grow = ((tag->waitCap >> 1) & kHalfCapMask) >= 1 ? ((tag->waitCap >> 1) & kHalfCapMask) : 1;
                const u64 nextCap = curCap + grow;
                auto* newBuf = g_bnlHooks.blzAlloc
                                   ? reinterpret_cast<SocketWait24*>(g_bnlHooks.blzAlloc(
                                         static_cast<i32>(24 * nextCap), 11, kWaitTag, Fnv1aCstr(kWaitTag), -6, 0))
                                   : nullptr;
                if (tag->waitCount > 0 && newBuf && tag->waitData) {
                    std::memcpy(newBuf, tag->waitData, static_cast<std::size_t>(24 * tag->waitCount));
                }
                if ((tag->waitCap & kCapInlineFlag) == 0 && tag->waitData && g_bnlHooks.blzFree) {
                    g_bnlHooks.blzFree(tag->waitData, kWaitTag, 0xFFFFFFFAU);
                }
                tag->waitData = newBuf;
                tag->waitCap = nextCap & kCapMask;
            }
            tag->waitData[tag->waitCount].socketId = sockEntry[0];
            tag->waitData[tag->waitCount].waitType = waitType;
            tag->waitData[tag->waitCount].bytesRequested = grant;
            ++tag->waitCount;
        }
        return 0;
    }

    const u64 granted = (grant < avail) ? grant : avail;
    sockEntry[3] = granted;
    sockEntry[4] = *nowTimePtr;
    tag->consumedBytes += granted;
    return granted;
}

// 0x142562130 (584B) — Acquire HTTP fetcher socket and kick off asynchronous connect
void BnlHttpConnectionStartConnect(void* connObj) {
    auto* conn = reinterpret_cast<HttpConnectionLayout*>(connObj);
    SharedControlBlock* weakCb = conn->factoryCb;
    if (!TryLockStrongRef(weakCb)) {
        return;
    }

    if (conn->sockFactory != nullptr) {
        using AcquireConnFn = u32 (*)(void*, void*, void*, u64);
        auto** facVtbl = *reinterpret_cast<AcquireConnFn**>(conn->sockFactory);
        const u32 err = facVtbl[1](conn->sockFactory, &conn->sockConn, conn->remoteAddr, conn->fetcher->connectTimeout);
        if (err != 0) {
            if (g_bnlHooks.httpOnError) {
                g_bnlHooks.httpOnError(connObj, err);
            }
        } else {
            if (conn->fetcher->useTlsFlag != 0) {
                using EnableTlsFn = void (*)(void*);
                auto** sockVtbl = *reinterpret_cast<EnableTlsFn**>(conn->sockConn);
                sockVtbl[8](conn->sockConn);
            }
            if (conn->sockConn == nullptr && g_bnlHooks.assertFail) {
                g_bnlHooks.assertFail(-2062548858, 0, 0, "m_conn != nullptr");
            }
            if (conn->connectingFlag != 0 && g_bnlHooks.assertFail) {
                g_bnlHooks.assertFail(-2062548858, 0, 0, "!m_connecting");
            }
            conn->connectingFlag = 1;
            const std::int64_t ticks = g_bnlHooks.perfCounter ? g_bnlHooks.perfCounter() : 0;
            conn->connectStartNs = g_bnlHooks.perfToNs ? g_bnlHooks.perfToNs(ticks) : ticks;

            _InterlockedIncrement(&conn->refCount);
            _InterlockedIncrement(&conn->refCount);

            struct ConnectTask {
                void* vtable;
                u8 flag8;
                u8 pad9[3];
                volatile long refCount;
                u32 state16;
                u32 pad20;
                void* owner;
            };
            auto* task = g_bnlHooks.taskAlloc
                             ? reinterpret_cast<ConnectTask*>(g_bnlHooks.taskAlloc(sizeof(ConnectTask)))
                             : nullptr;
            void* ownedConn = connObj;
            if (task) {
                task->vtable = g_bnlHooks.connectTaskVtable;
                task->flag8 = 0;
                task->refCount = 1;
                task->state16 = 0;
                task->owner = connObj;
                ownedConn = nullptr;
            }
            if (ownedConn) {
                ReleaseIntrusiveRef8(ownedConn);
            }

            using StartConnectFn = void (*)(void*, void*, void**);
            auto** sockVtbl = *reinterpret_cast<StartConnectFn**>(conn->sockConn);
            void* taskHolder = task;
            void* callbackArg = task ? static_cast<void*>(&task->state16) : nullptr;
            sockVtbl[1](conn->sockConn, callbackArg, &taskHolder);

            ReleaseIntrusiveRef12(taskHolder);
            ReleaseIntrusiveRef8(connObj);
        }
    }

    ReleaseStrongRef(weakCb);
}

// 0x142561800 (583B) — Cancel queued or active HTTP request on connection by request handle
char BnlHttpConnectionCancelRequest(void* connObj, std::int64_t reqHandle) {
    auto* conn = reinterpret_cast<HttpConnectionLayout*>(connObj);
    auto* queuedHead = reinterpret_cast<HttpReqListNode*>(&conn->queuedHead);
    for (HttpReqListNode* cur = conn->queuedHead.next; cur != queuedHead; cur = cur->next) {
        if (cur->reqObj->reqHandle != reqHandle) {
            continue;
        }
        HttpRequestLayout* req = cur->reqObj;
        SharedControlBlock* cb = cur->cb;
        if (cb && !TryLockStrongRef(cb)) {
            req = nullptr;
        }
        if (cur == conn->queuedHead.next && g_bnlHooks.httpOwnerNotify) {
            g_bnlHooks.httpOwnerNotify(conn->fetcher, connObj, cur->next);
        }
        if (g_bnlHooks.httpListRemove) {
            g_bnlHooks.httpListRemove(&conn->queuedHead, &reqHandle);
        }
        if (req->timeoutTimer) {
            ReleaseIntrusiveRef8(req->timeoutTimer);
            req->timeoutTimer = nullptr;
        }
        req->canceledFlag = 1;
        if (g_bnlHooks.httpReqComplete) {
            g_bnlHooks.httpReqComplete(req, 1U);
        }
        conn->closingFlag = 1;
        ReleaseStrongRef(cb);
        return 1;
    }

    auto* activeHead = reinterpret_cast<HttpReqListNode*>(&conn->activeHead);
    for (HttpReqListNode* cur = conn->activeHead.next; cur != activeHead; cur = cur->next) {
        if (cur->reqObj->reqHandle != reqHandle) {
            continue;
        }
        HttpRequestLayout* req = cur->reqObj;
        SharedControlBlock* cb = cur->cb;
        if (cb && !TryLockStrongRef(cb)) {
            req = nullptr;
        }
        const bool isFront = (cur == conn->activeHead.next);
        if (g_bnlHooks.httpListNotify) {
            g_bnlHooks.httpListNotify(connObj, cur->next);
        }
        if (isFront && g_bnlHooks.httpOwnerNotify) {
            g_bnlHooks.httpOwnerNotify(conn->fetcher, connObj, conn->queuedHead.next);
        }
        if (g_bnlHooks.httpListRemove) {
            g_bnlHooks.httpListRemove(&conn->activeHead, &reqHandle);
        }
        if (g_bnlHooks.httpReqAbort) {
            g_bnlHooks.httpReqAbort(req, isFront);
        }
        req->canceledFlag = 1;
        if (g_bnlHooks.httpReqComplete) {
            g_bnlHooks.httpReqComplete(req, 1U);
        }
        conn->closingFlag = 1;
        ReleaseStrongRef(cb);
        return 1;
    }

    return 0;
}

// 0x142579FD0 (567B) — Construct ThroughputSocketPollSet and register into network poll-set list
void* BnlThroughputSocketPollSetCtor(void* pollSetObj, const u64* netWeakPair, const std::int64_t* ownerPtr) {
    static constexpr const char kPollTag[] = ".PEAVThroughputSocketPollSet@bnl@@";
    if (g_bnlHooks.pollSetBaseCtor) {
        g_bnlHooks.pollSetBaseCtor(pollSetObj);
    }

    auto* ps = reinterpret_cast<BnlThroughputPollSetLayout*>(pollSetObj);
    ps->vtable = g_bnlHooks.pollSetVtable;
    ps->netPtr = netWeakPair[0];
    auto* cb = reinterpret_cast<SharedControlBlock*>(netWeakPair[1]);
    ps->netCb = cb;
    if (cb && !TryLockStrongRef(cb)) {
        ps->netPtr = 0;
    }

    const std::int64_t owner = *ownerPtr;
    ps->ownerObj = owner;
    if (owner != 0) {
        auto* ownerHdr = reinterpret_cast<IntrusiveObjRef8*>(owner);
        _InterlockedIncrement(&ownerHdr->refCount);
    }

    ps->listHead = 0;
    ps->listPrev = &ps->listHead;
    ps->listNext = &ps->listHead;
    ps->activeFlag = 0;
    ps->field72 = 0;
    if (g_bnlHooks.envCloseA) {
        g_bnlHooks.envCloseA(&ps->envSlotA);
    }
    ps->state88 = 0;
    if (g_bnlHooks.envCloseB) {
        g_bnlHooks.envCloseB(&ps->envSlotB);
    }

    auto* net = reinterpret_cast<BnlThroughputNetworkLayout*>(netWeakPair[0]);
    if (g_bnlHooks.mutexLock) {
        g_bnlHooks.mutexLock(net->pollMutex);
    }

    const u64 curCap = net->pollSetsCap & kCapMask;
    if (net->pollSetsCount == curCap) {
        const u64 grow = ((net->pollSetsCap >> 1) & kHalfCapMask) >= 1 ? ((net->pollSetsCap >> 1) & kHalfCapMask) : 1;
        const u64 nextCap = curCap + grow;
        auto** newBuf = g_bnlHooks.blzAlloc
                            ? reinterpret_cast<void**>(g_bnlHooks.blzAlloc(
                                  static_cast<i32>(8 * nextCap), 11, kPollTag, Fnv1aCstr(kPollTag), -6, 0))
                            : nullptr;
        for (u64 i = 0; i < net->pollSetsCount; ++i) {
            newBuf[i] = net->pollSetsData[i];
        }
        if ((net->pollSetsCap & kCapInlineFlag) == 0 && net->pollSetsData && g_bnlHooks.blzFree) {
            g_bnlHooks.blzFree(net->pollSetsData, kPollTag, 0xFFFFFFFAU);
        }
        net->pollSetsData = newBuf;
        net->pollSetsCap = nextCap & kCapMask;
    }

    net->pollSetsData[net->pollSetsCount] = pollSetObj;
    ++net->pollSetsCount;

    if (g_bnlHooks.mutexUnlock) {
        g_bnlHooks.mutexUnlock(net->pollMutex);
    }
    return pollSetObj;
}

// 0x142562580 (562B) — Unlink failed HTTPFetcherConnection and fail pending queue if none remain
std::int64_t BnlHttpConnectionOnErrorCleanup(void* connObj, u32 errCode) {
    static constexpr const char kNodeTag[] =
        ".?AU?$list_node@V?$intrusive_ptr@VHTTPFetcherConnection@bnl@@@blz@@@blz@@";
    auto* conn = reinterpret_cast<HttpConnectionLayout*>(connObj);
    SharedControlBlock* weakCb = conn->ownerCb;
    HttpFetcherOwnerLayout* owner = nullptr;
    if (TryLockStrongRef(weakCb)) {
        owner = conn->owner;
    } else {
        weakCb = nullptr;
    }

    const u32 mappedErr = g_bnlHooks.httpMapErr ? g_bnlHooks.httpMapErr(errCode) : errCode;
    HttpFetcherLayout* fetcher = conn->fetcher;
    if (fetcher != nullptr) {
        conn->fetcher = nullptr;
        _InterlockedIncrement(&conn->refCount);

        auto* connListHead = reinterpret_cast<HttpConnListNode*>(&fetcher->connListHead);
        for (HttpConnListNode* cur = fetcher->connListHead.next; cur != connListHead;) {
            HttpConnListNode* next = cur->next;
            if (cur->connObj == connObj) {
                cur->prev->next = next;
                next->prev = cur->prev;
                ReleaseIntrusiveRef8(cur->connObj);
                if (g_bnlHooks.blzFree) {
                    g_bnlHooks.blzFree(cur, kNodeTag, 0xFFFFFFFAU);
                }
                --fetcher->connListHead.count;
            }
            cur = next;
        }
        ReleaseIntrusiveRef8(connObj);

        bool anyOpen = false;
        for (HttpConnListNode* cur = fetcher->connListHead.next; cur != connListHead; cur = cur->next) {
            const auto* peer = reinterpret_cast<const HttpConnectionLayout*>(cur->connObj);
            if (peer->closingFlag == 0) {
                anyOpen = true;
                break;
            }
        }
        if (!anyOpen) {
            const bool exhausted = (owner == nullptr) || (fetcher->retryCount >= owner->maxRetries);
            if (exhausted) {
                auto* pendingHead = reinterpret_cast<HttpConnListNode*>(&fetcher->pendingListHead);
                for (HttpConnListNode* cur = fetcher->pendingListHead.next; cur != pendingHead; cur = cur->next) {
                    if (g_bnlHooks.httpReqComplete) {
                        g_bnlHooks.httpReqComplete(cur->connObj, mappedErr);
                    }
                }
                if (g_bnlHooks.httpClearQueue) {
                    g_bnlHooks.httpClearQueue(&fetcher->pendingListHead);
                }
            }
        }
    }

    std::int64_t result = g_bnlHooks.httpFinalizeOwner ? g_bnlHooks.httpFinalizeOwner(owner) : 0;
    ReleaseStrongRef(weakCb);
    return result;
}

// 0x14038FA10 (555B) — Lookup case-insensitive "Etag" header from HTTP response and return SmallStr copy
void* TelemetryHttpResponseGetEtagHeader(void* outSmallStr, void* responseObj) {
    struct HeaderMap {
        u64 bucketCount;
        void** buckets;
    };
    struct HeaderNode {
        HeaderNode* next;
        const char* keyStr;
        u64 pad16[4];
        const char* valStr;
        u64 valLen;
    };
    static_assert(offsetof(HeaderNode, valStr) == 48, "valStr at +48");
    static_assert(offsetof(HeaderNode, valLen) == 56, "valLen at +56");

    using GetHeadersFn = const HeaderMap* (*)(void*);
    auto** vtbl = *reinterpret_cast<GetHeadersFn**>(responseObj);
    const HeaderMap* map = vtbl[2](responseObj);

    SmallStr40 keyStr{};
    keyStr.data = keyStr.inlineBuf;
    keyStr.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
    if (g_bnlHooks.smallStrReserve) {
        g_bnlHooks.smallStrReserve(&keyStr, 4);
    }
    std::memcpy(keyStr.data, "Etag", 5);
    keyStr.size = 4;

    const HeaderNode* found = nullptr;
    if (map && map->buckets) {
        u64 h = 0;
        for (u64 i = 0; i < 4; ++i) {
            u32 ch = static_cast<u8>(keyStr.data[i]);
            if (ch - 'a' <= 25U) {
                ch -= 32U;
            }
            h = MurmurMix64(h ^ ch);
        }
        const u64 bucket = h & (map->bucketCount - 1ULL);
        for (const auto* cur = reinterpret_cast<const HeaderNode*>(map->buckets[bucket]); cur != nullptr; cur = cur->next) {
            if (g_bnlHooks.caseCmp && g_bnlHooks.caseCmp(keyStr.data, cur->keyStr) == 0) {
                found = cur;
                break;
            }
        }
    }

    if (keyStr.cap >= 0 && g_bnlHooks.blzFree) {
        g_bnlHooks.blzFree(keyStr.data, ".D", 0xFFFFFFFAU);
    }

    if (found) {
        SmallStr40 tmp{};
        tmp.data = tmp.inlineBuf;
        tmp.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
        if (g_bnlHooks.smallStrReserve) {
            g_bnlHooks.smallStrReserve(&tmp, found->valLen);
        }
        if (found->valLen > 0) {
            std::memcpy(tmp.data, found->valStr, static_cast<std::size_t>(found->valLen));
        }
        tmp.data[found->valLen] = '\0';
        tmp.size = found->valLen;
        if (g_bnlHooks.smallStrCtor) {
            g_bnlHooks.smallStrCtor(outSmallStr, tmp.data, found->valLen);
        }
        if ((static_cast<u64>(tmp.cap) & kCapInlineFlag) == 0 && g_bnlHooks.blzFree) {
            g_bnlHooks.blzFree(tmp.data, ".D", 0xFFFFFFFAU);
        }
    } else {
        char emptyBuf[16]{};
        if (g_bnlHooks.smallStrCtor) {
            g_bnlHooks.smallStrCtor(outSmallStr, emptyBuf, 0);
        }
    }
    return outSmallStr;
}

// 0x1403813D0 (542B) — Filter shared_ptr<btel::PendingMessage> RB-tree into a new balanced RB-tree
void* TelemetryFilterPendingMessagesToTree(void* filterObj, void* outTree, const u64* srcTree) {
    static constexpr const char kRbTag[] = ".?AU?$rb_node@V?$shared_ptr@VPendingMessage@btel@@@blz@@@blz@@";
    auto* dst = reinterpret_cast<RbPendingTree*>(outTree);
    auto* dstSentinel = reinterpret_cast<RbPendingNode*>(outTree);
    dst->root = nullptr;
    dst->leftmost = dstSentinel;
    dst->rightmost = dstSentinel;
    dst->color = 0;
    dst->count = 0;

    const auto* srcSentinel = reinterpret_cast<const RbPendingNode*>(srcTree);
    const RbPendingNode* cur = reinterpret_cast<const RbPendingNode*>(srcTree[1]);
    while (cur != srcSentinel) {
        if (!g_bnlHooks.filterPred || g_bnlHooks.filterPred(filterObj, &cur->msgPtr) != 0) {
            RbPendingNode* parent = dstSentinel;
            RbPendingNode* walk = dst->root;
            bool insertRight = false;
            bool duplicate = false;

            while (walk != nullptr) {
                parent = walk;
                if (cur->msgPtr < walk->msgPtr) {
                    walk = walk->left;
                    insertRight = false;
                } else {
                    walk = walk->right;
                    insertRight = true;
                }
            }

            if (insertRight) {
                if (cur->msgPtr <= parent->msgPtr) {
                    duplicate = true;
                }
            } else if (parent != dst->leftmost && g_bnlHooks.rbPrev) {
                RbPendingNode* prev = g_bnlHooks.rbPrev(parent);
                if (prev && prev->msgPtr >= cur->msgPtr) {
                    duplicate = true;
                }
            }

            if (!duplicate) {
                auto* node = g_bnlHooks.blzAlloc
                                 ? reinterpret_cast<RbPendingNode*>(g_bnlHooks.blzAlloc(
                                       sizeof(RbPendingNode), 11, kRbTag, Fnv1aCstr(kRbTag), -6, 0))
                                 : nullptr;
                if (node) {
                    node->msgPtr = cur->msgPtr;
                    node->cb = cur->cb;
                    if (cur->cb && !TryLockStrongRef(cur->cb)) {
                        node->msgPtr = 0;
                    }
                    node->parent = parent;
                    node->left = nullptr;
                    node->right = nullptr;
                    node->color = 0;
                    ++dst->count;
                    if (parent == dstSentinel) {
                        dst->root = node;
                        dst->leftmost = node;
                        dst->rightmost = node;
                    } else if (insertRight) {
                        parent->right = node;
                        if (parent == dst->rightmost) {
                            dst->rightmost = node;
                        }
                    } else {
                        parent->left = node;
                        if (parent == dst->leftmost) {
                            dst->leftmost = node;
                        }
                    }
                    if (g_bnlHooks.rbRebalance) {
                        g_bnlHooks.rbRebalance(dst, node);
                    }
                }
            }
        }

        if (cur->right != nullptr) {
            cur = cur->right;
            while (cur->left != nullptr) {
                cur = cur->left;
            }
        } else {
            const RbPendingNode* up = cur->parent;
            while (cur == up->right) {
                cur = up;
                up = up->parent;
            }
            if (cur->right != up) {
                cur = up;
            }
        }
    }
    return outTree;
}

// 0x1403ACF40 (537B) — Clear telemetry_context protobuf message and all present submessages/strings
u8* TelemetryContextProtoClear(void* msgObj) {
    auto* msg = reinterpret_cast<TelemetryContextMsgLayout*>(msgObj);

    if ((msg->hasBits & 0xFFU) != 0) {
        msg->scalarA = 0;
        msg->scalarB = 0;
        if ((msg->hasBits & 0x01U) != 0 && msg->subMsg1 && g_bnlHooks.clearSub1) {
            g_bnlHooks.clearSub1(msg->subMsg1);
        }
        if ((msg->hasBits & 0x08U) != 0 && msg->subMsg8 && g_bnlHooks.clearSub8) {
            g_bnlHooks.clearSub8(msg->subMsg8);
        }
        if ((msg->hasBits & 0x10U) != 0 && msg->subMsg10 != nullptr) {
            TelemetrySubMsgA* sub = msg->subMsg10;
            if ((sub->hasBits & 1U) != 0) {
                ClearProtoStringIfNonDefault(sub->strA);
            }
            if ((sub->hasBits & 2U) != 0) {
                ClearProtoStringIfNonDefault(sub->strB);
            }
            if ((sub->hasBits & 4U) != 0) {
                ClearProtoStringIfNonDefault(sub->strC);
            }
            sub->hasBits = 0;
            if (sub->unknownBuf) {
                *sub->unknownBuf = 0;
            }
            sub->unknownLen = 0;
        }
        if ((msg->hasBits & 0x20U) != 0) {
            ClearProtoStringIfNonDefault(msg->str20);
        }
        msg->tail160 = 0;
        msg->scalar104 = 0;
    }

    if ((msg->hasBits & 0x3F00U) != 0) {
        msg->scalar112 = 0;
        if ((msg->hasBits & 0x0200U) != 0) {
            ClearProtoStringIfNonDefault(msg->str200);
        }
        if ((msg->hasBits & 0x0400U) != 0 && msg->subMsg400 && g_bnlHooks.clearSub400) {
            g_bnlHooks.clearSub400(msg->subMsg400);
        }
        if ((msg->hasBits & 0x0800U) != 0 && msg->subMsg800 && g_bnlHooks.clearSub400) {
            g_bnlHooks.clearSub400(msg->subMsg800);
        }
        if ((msg->hasBits & 0x1000U) != 0 && msg->subMsg1000 && g_bnlHooks.clearSub1000) {
            g_bnlHooks.clearSub1000(msg->subMsg1000);
        }
        if ((msg->hasBits & 0x2000U) != 0 && msg->subMsg2000 != nullptr) {
            TelemetrySubMsgB* sub = msg->subMsg2000;
            if ((sub->hasBits & 1U) != 0) {
                ClearProtoStringIfNonDefault(sub->strA);
            }
            if ((sub->hasBits & 2U) != 0) {
                ClearProtoStringIfNonDefault(sub->strB);
            }
            sub->hasBits = 0;
            if (sub->unknownBuf) {
                *sub->unknownBuf = 0;
            }
            sub->unknownLen = 0;
        }
    }

    msg->hasBits = 0;
    if (msg->unknownBuf) {
        *msg->unknownBuf = 0;
    }
    msg->unknownLen = 0;
    return msg->unknownBuf;
}

// 0x142585540 (535B) — Allocate 72-byte async socket callback task with weak-ref capture and post
std::int64_t BnlAsyncSocketPostCallbackTask(
    u64* sockObj,
    std::int64_t arg2,
    const std::int64_t* arg3Ptr,
    std::int64_t arg4,
    std::int64_t* taskSlotPtr) {
    auto* weakCb = reinterpret_cast<SharedControlBlock*>(sockObj[2]);
    u64 capturedObj = 0;
    SharedControlBlock* ownedWeak = nullptr;
    SharedControlBlock* taskWeak = nullptr;

    if (TryLockStrongRef(weakCb)) {
        capturedObj = sockObj[1];
        _InterlockedExchangeAdd(&weakCb->weakRefs, 1);
        ReleaseStrongRef(weakCb);
        _InterlockedExchangeAdd(&weakCb->weakRefs, 1);
        ownedWeak = weakCb;
        taskWeak = weakCb;
    }

    void* movedTask = reinterpret_cast<void*>(*taskSlotPtr);
    *taskSlotPtr = 0;
    void* cleanupTask = movedTask;

    struct AsyncCallbackTask72 {
        void* vtable;
        u8 flag8;
        u8 pad9[3];
        volatile long refCount;
        std::int64_t arg2;
        const std::int64_t* arg3Ptr;
        std::int64_t arg4;
        void* innerTask;
        u64 ownerObj;
        SharedControlBlock* ownerCb;
        std::int64_t arg3Val;
    };
    static_assert(sizeof(AsyncCallbackTask72) == 72, "AsyncCallbackTask72 must be 72 bytes");

    auto* task = g_bnlHooks.taskAlloc
                     ? reinterpret_cast<AsyncCallbackTask72*>(g_bnlHooks.taskAlloc(sizeof(AsyncCallbackTask72)))
                     : nullptr;
    if (task) {
        task->vtable = g_bnlHooks.asyncTaskVtable;
        task->flag8 = 0;
        task->refCount = 1;
        task->arg2 = arg2;
        task->arg3Ptr = arg3Ptr;
        task->arg4 = arg4;
        task->innerTask = movedTask;
        task->ownerObj = capturedObj;
        task->ownerCb = ownedWeak;
        task->arg3Val = *arg3Ptr;
        taskWeak = nullptr;
        cleanupTask = nullptr;
    }

    using PostTaskFn = std::int64_t (*)(u64*);
    auto** vtbl = *reinterpret_cast<PostTaskFn**>(sockObj);
    const std::int64_t result = vtbl[2](sockObj);

    ReleaseIntrusiveRef12(task);
    ReleaseWeakRef(taskWeak);
    ReleaseIntrusiveRef12(cleanupTask);
    ReleaseWeakRef(ownedWeak);
    return result;
}

// 0x1425641F0 (533B) — Format nanosecond duration into compact human-readable wide string
char BnlFormatDurationNanoseconds(const u64* nsPtr, wchar_t* outBuf, std::size_t outCap) {
    const u64 totalNs = *nsPtr;
    const u64 totalUs = totalNs / 1000ULL;
    const u64 totalMs = totalUs / 1000ULL;
    const u64 totalMin = (totalMs / 1000ULL) / 60ULL;
    const u64 days = (totalMin / 60ULL) / 24ULL;
    const u64 hours = (totalMin / 60ULL) % 24ULL;
    const u64 mins = totalMin % 60ULL;
    const u64 secs = (totalMs / 1000ULL) % 60ULL;
    const u64 ms = totalMs % 1000ULL;
    const u64 us = totalUs - 1000ULL * totalMs;
    const u64 ns = totalNs % 1000ULL;

    if (days != 0) {
        return std::swprintf(outBuf, outCap, L"%ud%uh%um", static_cast<u32>(days), static_cast<u32>(hours), static_cast<u32>(mins)) == 3;
    }
    if (hours != 0) {
        return std::swprintf(outBuf, outCap, L"%uh%um%us", static_cast<u32>(hours), static_cast<u32>(mins), static_cast<u32>(secs)) == 3;
    }
    if (mins != 0) {
        return std::swprintf(outBuf, outCap, L"%um%u.%03us", static_cast<u32>(mins), static_cast<u32>(secs), static_cast<u32>(ms)) == 3;
    }
    if (secs != 0) {
        return std::swprintf(outBuf, outCap, L"%u.%03us", static_cast<u32>(secs), static_cast<u32>(ms)) == 2;
    }
    if (ms != 0) {
        return std::swprintf(outBuf, outCap, L"%u.%03ums", static_cast<u32>(ms), static_cast<u32>(us)) == 2;
    }
    if (us != 0) {
        return std::swprintf(outBuf, outCap, L"%u.%03uus", static_cast<u32>(us), static_cast<u32>(ns)) == 2;
    }
    if (ns != 0) {
        return std::swprintf(outBuf, outCap, L"%uns", static_cast<u32>(ns)) == 1;
    }
    if (outCap < 2) {
        return 0;
    }
    outBuf[0] = L'0';
    outBuf[1] = L'\0';
    return 1;
}

} // namespace wow
