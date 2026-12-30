#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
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

struct SharedControlBlock {
    void** vtable;
    volatile long strongRefs;
    volatile long weakRefs;
};
static_assert(offsetof(SharedControlBlock, strongRefs) == 8, "strongRefs at +8");
static_assert(offsetof(SharedControlBlock, weakRefs) == 12, "weakRefs at +12");

struct IntrusiveRef8 {
    void** vtable;
    volatile long refCount;
};
static_assert(offsetof(IntrusiveRef8, refCount) == 8, "refCount at +8");

struct IntrusiveRef12 {
    void** vtable;
    u32 flags;
    volatile long refCount;
};
static_assert(offsetof(IntrusiveRef12, refCount) == 12, "refCount at +12");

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
    auto* hdr = reinterpret_cast<IntrusiveRef8*>(obj);
    if (_InterlockedExchangeAdd(&hdr->refCount, -1) == 1) {
        reinterpret_cast<DtorFn>(hdr->vtable[0])(obj, 1);
    }
}

inline void ReleaseIntrusiveRef12(void* obj) {
    if (!obj) {
        return;
    }
    using DtorFn = void (*)(void*, std::int64_t);
    auto* hdr = reinterpret_cast<IntrusiveRef12*>(obj);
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

struct SharedPtrPair16 {
    u64 ptr;
    SharedControlBlock* cb;
};
static_assert(sizeof(SharedPtrPair16) == 16, "SharedPtrPair16 must be 16 bytes");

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

struct HttpReqNode {
    HttpReqNode* prev;
    HttpReqNode* next;
    void* reqObj;
    SharedControlBlock* cb;
};

struct HttpReqListHead {
    HttpReqNode* prev;
    HttpReqNode* next;
    u64 count;
};

struct HttpReqBody {
    u8 pad0[384];
    void* activeConn;
};
static_assert(offsetof(HttpReqBody, activeConn) == 384, "activeConn at +384");

struct HttpConnQueue {
    void* vtable;
    volatile long refCount;
    u8 pad12[92];
    HttpReqListHead queuedReqs;
};
static_assert(offsetof(HttpConnQueue, queuedReqs) == 104, "queuedReqs at +104");

struct HttpHostBucket {
    void* vtable;
    volatile long refCount;
    u8 pad12[284];
    HttpReqListHead pendingReqs;
};
static_assert(offsetof(HttpHostBucket, pendingReqs) == 296, "pendingReqs at +296");

struct HttpHostListNode {
    HttpHostListNode* prev;
    HttpHostListNode* next;
    HttpHostBucket* host;
};

struct HttpFetcherRetryLayout {
    u8 pad0[208];
    HttpReqListHead retryList;
};
static_assert(offsetof(HttpFetcherRetryLayout, retryList) == 208, "retryList at +208");

struct HttpRetryReqInfo {
    u64 selfPtr;
    SharedControlBlock* selfCb;
    u64 pad16[7];
    u64 hostKey[4];
    u64 portKey[29];
    u64 extra42;
    u32 pad344;
    u8 tlsFlags;
};
static_assert(offsetof(HttpRetryReqInfo, hostKey) == 72, "hostKey at +72");
static_assert(offsetof(HttpRetryReqInfo, portKey) == 104, "portKey at +104");
static_assert(offsetof(HttpRetryReqInfo, extra42) == 336, "extra42 at +336");
static_assert(offsetof(HttpRetryReqInfo, tlsFlags) == 348, "tlsFlags at +348");

struct BnlResolverLayout {
    void* vtable;
    u8 pad8[48];
    u64 envSlot56;
    SmallStr40 hostStr;
    void* ownerObj;
    u64 targetPtr;
    SharedControlBlock* targetCb;
};
static_assert(offsetof(BnlResolverLayout, envSlot56) == 56, "envSlot56 at +56");
static_assert(offsetof(BnlResolverLayout, hostStr) == 64, "hostStr at +64");
static_assert(offsetof(BnlResolverLayout, ownerObj) == 104, "ownerObj at +104");
static_assert(offsetof(BnlResolverLayout, targetPtr) == 112, "targetPtr at +112");

struct HmacMd5Context {
    u64 bitCount;
    u32 state[4];
    u8 blockBuf[64];
    u8 ipad[64];
    u8 opad[64];
};
static_assert(offsetof(HmacMd5Context, state) == 8, "state at +8");
static_assert(offsetof(HmacMd5Context, blockBuf) == 24, "blockBuf at +24");
static_assert(offsetof(HmacMd5Context, ipad) == 88, "ipad at +88");
static_assert(offsetof(HmacMd5Context, opad) == 152, "opad at +152");

using BlzAllocFn = void* (*)(i32, i32, const char*, u32, i32, i32);
using BlzFreeFn = void (*)(void*, const char*, u32);
using SpRangeDtorFn = void (*)(void*, void*, u8);
using CmpSubA = u8 (*)(const u64*, const u64*);
using CmpSubB = u8 (*)(const u64*, const u64*);
using CmpSubC = u8 (*)(u64, const u64*, u64, const u64*, char, char, char);
using SessionInitSubFn = void (*)(void*, u64);
using SessionBuildStateFn = std::int64_t* (*)(void*, void*, std::int64_t);
using TaskClosureInitFn = void (*)(void*);
using TaskClosureDtorFn = void (*)(void*);
using TaskAllocFn = void* (*)(u64);
using HttpPickConnFn = HttpConnQueue* (*)(HttpHostBucket*, u64, u64);
using HttpAllocReqNodeFn = HttpReqNode* (*)(void*);
using HttpKickReqFn = void (*)(void*);
using SmallStrReserveFn = void (*)(void*, u64);
using HeaderGetOrInsertFn = SmallStr40* (*)(void*, void*);
using RbPrevFn = RbPendingNode* (*)(RbPendingNode*);
using RbRebalanceFn = void (*)(void*, RbPendingNode*);
using HttpGetHostBucketFn = void (*)(void*, HttpHostBucket**, const void*, const void*, u64, u8);
using HttpScheduleFn = void (*)(void*);
using HttpStartRetryFn = void (*)(void*);
using ResolverBaseCtorFn = void (*)();
using EnvCloseFn = void (*)(void*);
using Md5UpdateFn = void (*)(void*, const void*, u64, const void*);
using Md5TransformFn = void (*)(void*, const void*, u64);
using SmallStrAssignFn = void (*)(void*, const char*, u64);
using SmallStrSiftFn = void (*)(char*, std::int64_t, std::int64_t, SmallStr40*, std::int8_t);

struct BnlTelemW29Hooks {
    BlzAllocFn blzAlloc;
    BlzFreeFn blzFree;
    SpRangeDtorFn spRangeDtor;
    CmpSubA cmpSubA;
    CmpSubB cmpSubB;
    CmpSubC cmpSubC;
    SessionInitSubFn sessionInitSub;
    SessionBuildStateFn sessionBuildState;
    TaskClosureInitFn taskClosureInit;
    TaskClosureDtorFn taskClosureDtor;
    TaskAllocFn taskAlloc;
    HttpPickConnFn httpPickConn;
    HttpAllocReqNodeFn httpAllocReqNode;
    HttpKickReqFn httpKickReq;
    SmallStrReserveFn smallStrReserve;
    HeaderGetOrInsertFn headerGetOrInsert;
    RbPrevFn rbPrev;
    RbRebalanceFn rbRebalance;
    HttpGetHostBucketFn httpGetHostBucket;
    HttpScheduleFn httpSchedule;
    HttpStartRetryFn httpStartRetry;
    ResolverBaseCtorFn resolverBaseCtor;
    EnvCloseFn envClose;
    Md5UpdateFn md5Update;
    Md5TransformFn md5Transform;
    SmallStrAssignFn smallStrAssign;
    SmallStrSiftFn smallStrSift;
    void* sessionVtable;
    void* dispatchTaskVtable;
    void* resolverVtable;
};

BnlTelemW29Hooks g_bnlW29{};

inline void SetHttpHeaderLiteral(void* mapObj, const char* key, u64 keyLen, const char* val, u64 valLen) {
    SmallStr40 k{};
    k.data = k.inlineBuf;
    k.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
    if (g_bnlW29.smallStrReserve) {
        g_bnlW29.smallStrReserve(&k, keyLen);
    }
    std::memcpy(k.data, key, static_cast<std::size_t>(keyLen));
    k.data[keyLen] = '\0';
    k.size = keyLen;

    SmallStr40* dst = g_bnlW29.headerGetOrInsert ? g_bnlW29.headerGetOrInsert(mapObj, &k) : nullptr;
    if (dst) {
        if (g_bnlW29.smallStrReserve) {
            g_bnlW29.smallStrReserve(dst, valLen);
        }
        std::memcpy(dst->data, val, static_cast<std::size_t>(valLen));
        dst->data[valLen] = '\0';
        dst->size = valLen;
    }

    if (k.cap >= 0 && g_bnlW29.blzFree) {
        g_bnlW29.blzFree(k.data, ".D", 0xFFFFFFFAU);
    }
}

} // namespace

// 0x14037B390 (528B) — Push shared_ptr<btel::PendingMessage> into vector with 1.5x growth and aliasing safety
u64 TelemetryPendingMsgVecPushBack(u64* vecObj, const u64* spPair) {
    static constexpr const char kSpTag[] = ".?AV?$shared_ptr@VPendingMessage@btel@@@blz@@";
    auto* data = reinterpret_cast<SharedPtrPair16*>(vecObj[0]);
    const u64 capWord = vecObj[2];
    u64 count = vecObj[1];
    const u64 curCap = capWord & kCapMask;
    const auto* srcPair = reinterpret_cast<const SharedPtrPair16*>(spPair);
    const bool isAliased = (srcPair >= data && srcPair < data + count);
    const u64 aliasIdx = isAliased ? static_cast<u64>(srcPair - data) : count;

    if (count == curCap) {
        const u64 grow = ((capWord >> 1) & kHalfCapMask) >= 1 ? ((capWord >> 1) & kHalfCapMask) : 1;
        const u64 nextCap = curCap + grow;
        vecObj[2] = (capWord & kCapInlineFlag) | (nextCap & kCapMask);

        auto* newBuf = g_bnlW29.blzAlloc
                           ? reinterpret_cast<SharedPtrPair16*>(g_bnlW29.blzAlloc(
                                 static_cast<i32>(16 * nextCap), 11, kSpTag, Fnv1aCstr(kSpTag), -6, 0))
                           : nullptr;
        for (u64 i = 0; i < count; ++i) {
            newBuf[i] = data[i];
            data[i].ptr = 0;
            data[i].cb = nullptr;
        }
        if (g_bnlW29.spRangeDtor) {
            g_bnlW29.spRangeDtor(data, data + count, 0);
        }
        if (static_cast<std::int64_t>(vecObj[2]) >= 0 && g_bnlW29.blzFree) {
            g_bnlW29.blzFree(data, kSpTag, 0xFFFFFFFAU);
        }
        data = newBuf;
        vecObj[0] = reinterpret_cast<u64>(newBuf);
        vecObj[2] &= kCapMask;
        count = vecObj[1];
    }

    const SharedPtrPair16& copyFrom = isAliased ? data[aliasIdx] : *srcPair;
    SharedPtrPair16& dst = data[count];
    dst.ptr = copyFrom.ptr;
    dst.cb = copyFrom.cb;
    if (dst.cb && !TryLockStrongRef(dst.cb)) {
        dst.ptr = 0;
    }
    ++vecObj[1];
    return dst.ptr;
}

// 0x140393E30 (526B) — Deep equality comparison of telemetry client configuration struct
bool TelemetryClientConfigEquals(const u64* lhsCfg, const u64* rhsCfg) {
    if (lhsCfg[1] != rhsCfg[1] || lhsCfg[2] != rhsCfg[2]) {
        return false;
    }
    for (u64 i = 8; i <= 23; ++i) {
        if (lhsCfg[i] != rhsCfg[i]) {
            return false;
        }
    }
    if (!g_bnlW29.cmpSubA || !g_bnlW29.cmpSubA(lhsCfg + 25, rhsCfg + 25)) {
        return false;
    }
    if (!g_bnlW29.cmpSubB ||
        !g_bnlW29.cmpSubB(lhsCfg + 30, rhsCfg + 30) ||
        !g_bnlW29.cmpSubB(lhsCfg + 41, rhsCfg + 41) ||
        !g_bnlW29.cmpSubB(lhsCfg + 52, rhsCfg + 52)) {
        return false;
    }
    if (lhsCfg[63] != rhsCfg[63] || lhsCfg[64] != rhsCfg[64]) {
        return false;
    }
    return g_bnlW29.cmpSubC && g_bnlW29.cmpSubC(lhsCfg[4], lhsCfg + 3, rhsCfg[4], rhsCfg + 3, 0, 0, 0) != 0;
}

// 0x140378B80 (525B) — Construct telemetry HTTP session and bind initial request state handles
u64* TelemetryHttpSessionCtor(
    u64* sessionObj,
    std::int64_t arg2,
    std::int64_t arg3,
    std::int64_t arg4,
    std::int64_t arg5,
    const u64* ownerSp,
    const u64* auxSp) {
    sessionObj[0] = reinterpret_cast<u64>(g_bnlW29.sessionVtable);
    sessionObj[1] = static_cast<u64>(arg2);
    sessionObj[2] = static_cast<u64>(arg3);
    sessionObj[3] = static_cast<u64>(arg5);
    sessionObj[4] = static_cast<u64>(arg4);

    sessionObj[5] = ownerSp[0];
    auto* ownerCb = reinterpret_cast<SharedControlBlock*>(ownerSp[1]);
    sessionObj[6] = ownerSp[1];
    if (ownerCb && !TryLockStrongRef(ownerCb)) {
        sessionObj[5] = 0;
    }

    if (g_bnlW29.sessionInitSub) {
        g_bnlW29.sessionInitSub(sessionObj + 7, ownerSp[0] + 208);
    }

    sessionObj[18] = auxSp[0];
    auto* auxCb = reinterpret_cast<SharedControlBlock*>(auxSp[1]);
    sessionObj[19] = auxSp[1];
    if (auxCb && !TryLockStrongRef(auxCb)) {
        sessionObj[18] = 0;
    }

    sessionObj[20] = 0;
    sessionObj[21] = 0;
    sessionObj[22] = 0;
    sessionObj[23] = 0;

    struct OwnerTail {
        u8 pad0[480];
        u64 configWord;
    };
    const auto* ownerObj = reinterpret_cast<const OwnerTail*>(sessionObj[5]);
    sessionObj[24] = ownerObj ? ownerObj->configWord : 0;

    using GetKeyFn = const std::int64_t* (*)(std::int64_t);
    auto** arg3Vtbl = *reinterpret_cast<GetKeyFn**>(arg3);
    const std::int64_t* stateKey = arg3Vtbl[1](arg3);

    std::int64_t tmpState[4]{};
    std::int64_t* built = g_bnlW29.sessionBuildState
                              ? g_bnlW29.sessionBuildState(sessionObj, tmpState, *stateKey)
                              : tmpState;

    auto* prevStrong = reinterpret_cast<SharedControlBlock*>(sessionObj[21]);
    sessionObj[20] = static_cast<u64>(built[2]);
    sessionObj[21] = static_cast<u64>(built[3]);
    built[2] = 0;
    built[3] = 0;
    ReleaseStrongRef(prevStrong);

    auto* prevWeak = reinterpret_cast<SharedControlBlock*>(sessionObj[23]);
    sessionObj[22] = static_cast<u64>(built[0]);
    sessionObj[23] = static_cast<u64>(built[1]);
    built[1] = 0;
    ReleaseWeakRef(prevWeak);

    ReleaseStrongRef(reinterpret_cast<SharedControlBlock*>(tmpState[3]));
    ReleaseWeakRef(reinterpret_cast<SharedControlBlock*>(tmpState[1]));
    return sessionObj;
}

// 0x142580590 (518B) — Allocate 184-byte async dispatch task closure with cancel fallback
std::int64_t* BnlAsyncDispatchTaskCreate(
    std::int64_t* outTask,
    std::int64_t arg2,
    i32** flagPtrPtr,
    const std::int64_t* execWeakPair,
    std::int64_t* innerTaskSlot) {
    (void)arg2;
    struct DispatchTask184 {
        void* vtable;
        u8 flag8;
        u8 pad9[3];
        volatile long refCount;
        u8 closureBody[128];
        i32* flagPtr;
        std::int64_t execObj;
        SharedControlBlock* execCb;
        std::int64_t innerTask;
        u8 completedFlag;
        u8 pad177[7];
    };
    static_assert(sizeof(DispatchTask184) == 184, "DispatchTask184 must be 184 bytes");

    u8 localClosure[128]{};
    if (g_bnlW29.taskClosureInit) {
        g_bnlW29.taskClosureInit(localClosure);
    }

    i32* flagPtr = *flagPtrPtr;
    const std::int64_t execObj = execWeakPair[0];
    auto* execCb = reinterpret_cast<SharedControlBlock*>(execWeakPair[1]);
    if (execCb) {
        _InterlockedExchangeAdd(&execCb->weakRefs, 1);
    }
    std::int64_t innerTask = *innerTaskSlot;
    *innerTaskSlot = 0;

    auto* task = g_bnlW29.taskAlloc
                     ? reinterpret_cast<DispatchTask184*>(g_bnlW29.taskAlloc(sizeof(DispatchTask184)))
                     : nullptr;
    if (task) {
        task->vtable = g_bnlW29.dispatchTaskVtable;
        task->flag8 = 0;
        task->refCount = 1;
        if (g_bnlW29.taskClosureInit) {
            g_bnlW29.taskClosureInit(task->closureBody);
        }
        task->flagPtr = flagPtr;
        task->execObj = execObj;
        task->execCb = execCb;
        execCb = nullptr;
        task->innerTask = innerTask;
        innerTask = 0;
        task->completedFlag = 0;
        *outTask = reinterpret_cast<std::int64_t>(task);
    } else {
        *outTask = 0;
        *flagPtr = 1;
        if (TryLockStrongRef(execCb)) {
            if (execObj != 0) {
                using CancelFn = void (*)(std::int64_t, std::int64_t*);
                auto** vtbl = *reinterpret_cast<CancelFn**>(execObj);
                vtbl[5](execObj, &innerTask);
            }
            ReleaseStrongRef(execCb);
        }
    }

    ReleaseIntrusiveRef12(reinterpret_cast<void*>(innerTask));
    ReleaseWeakRef(execCb);
    if (g_bnlW29.taskClosureDtor) {
        g_bnlW29.taskClosureDtor(localClosure);
    }
    return outTask;
}

// 0x142568440 (506B) — Dispatch pending HTTPFetcherRequest nodes from host buckets onto connections
void BnlHttpFetcherDispatchPending(u64* fetcherObj) {
    static constexpr const char kNodeTag[] =
        ".?AU?$list_node@V?$shared_ptr@VHTTPFetcherRequest@bnl@@@blz@@@blz@@";

    auto* hostHead = reinterpret_cast<HttpHostListNode*>(fetcherObj + 29);
    for (HttpHostListNode* hNode = hostHead->next; hNode != hostHead; hNode = hNode->next) {
        HttpHostBucket* host = hNode->host;
        while (host->pendingReqs.count != 0) {
            HttpConnQueue* conn = g_bnlW29.httpPickConn
                                      ? g_bnlW29.httpPickConn(host, fetcherObj[8], fetcherObj[7])
                                      : nullptr;
            if (!conn) {
                break;
            }

            HttpReqNode* front = host->pendingReqs.next;
            void* reqObj = front->reqObj;
            SharedControlBlock* reqCb = front->cb;
            front->reqObj = nullptr;
            front->cb = nullptr;

            front->prev->next = front->next;
            front->next->prev = front->prev;
            ReleaseStrongRef(front->cb);
            if (g_bnlW29.blzFree) {
                g_bnlW29.blzFree(front, kNodeTag, 0xFFFFFFFAU);
            }
            --host->pendingReqs.count;

            _InterlockedIncrement(&conn->refCount);
            auto* reqBody = reinterpret_cast<HttpReqBody*>(reqObj);
            if (reqBody->activeConn) {
                ReleaseIntrusiveRef8(reqBody->activeConn);
            }
            reqBody->activeConn = conn;

            HttpReqNode* newNode = g_bnlW29.httpAllocReqNode ? g_bnlW29.httpAllocReqNode(&conn->queuedReqs) : nullptr;
            if (newNode) {
                newNode->reqObj = reqObj;
                newNode->cb = reqCb;
                reqCb = nullptr;
                auto* qSentinel = reinterpret_cast<HttpReqNode*>(&conn->queuedReqs);
                newNode->prev = conn->queuedReqs.prev;
                newNode->next = qSentinel;
                conn->queuedReqs.prev->next = newNode;
                conn->queuedReqs.prev = newNode;
            }
            if (++conn->queuedReqs.count == 1 && g_bnlW29.httpKickReq) {
                g_bnlW29.httpKickReq(conn->queuedReqs.next->reqObj);
            }
            ReleaseStrongRef(reqCb);
        }
    }
}

// 0x140378130 (502B) — Populate standard HTTP keep-alive headers in telemetry request header map
void TelemetryHttpHeadersSetKeepAlive(void* headerMapObj) {
    SetHttpHeaderLiteral(headerMapObj, "Connection", 10, "keep-alive", 10);
    SetHttpHeaderLiteral(headerMapObj, "Keep-Alive", 10, "timeout=10", 10);
}

// 0x14037ED90 (501B) — Range-insert shared_ptr<btel::PendingMessage> pairs into balanced RB-tree
void TelemetryPendingMsgTreeInsertRange(std::int64_t* treeObj, const u64* firstPair, const u64* lastPair) {
    static constexpr const char kRbTag[] = ".?AU?$rb_node@V?$shared_ptr@VPendingMessage@btel@@@blz@@@blz@@";
    auto* tree = reinterpret_cast<RbPendingTree*>(treeObj);
    auto* sentinel = reinterpret_cast<RbPendingNode*>(treeObj);

    for (const u64* it = firstPair; it != lastPair; it += 2) {
        const u64 key = it[0];
        auto* cb = reinterpret_cast<SharedControlBlock*>(it[1]);

        RbPendingNode* parent = sentinel;
        bool insertRight = false;
        bool duplicate = false;

        if (tree->count == 0) {
            parent = sentinel;
            insertRight = false;
        } else if (tree->leftmost != sentinel && tree->rightmost->msgPtr < key) {
            parent = tree->rightmost;
            insertRight = true;
        } else {
            RbPendingNode* walk = tree->root;
            while (walk != nullptr) {
                parent = walk;
                if (key < walk->msgPtr) {
                    walk = walk->left;
                    insertRight = false;
                } else {
                    walk = walk->right;
                    insertRight = true;
                }
            }
            if (insertRight) {
                if (key <= parent->msgPtr) {
                    duplicate = true;
                }
            } else if (parent != tree->leftmost && g_bnlW29.rbPrev) {
                RbPendingNode* prev = g_bnlW29.rbPrev(parent);
                if (prev && prev->msgPtr >= key) {
                    duplicate = true;
                }
            }
        }

        if (duplicate) {
            continue;
        }

        auto* node = g_bnlW29.blzAlloc
                         ? reinterpret_cast<RbPendingNode*>(g_bnlW29.blzAlloc(
                               sizeof(RbPendingNode), 11, kRbTag, Fnv1aCstr(kRbTag), -6, 0))
                         : nullptr;
        if (node) {
            node->msgPtr = key;
            node->cb = cb;
            if (cb && !TryLockStrongRef(cb)) {
                node->msgPtr = 0;
            }
            node->parent = parent;
            node->left = nullptr;
            node->right = nullptr;
            node->color = 0;
            ++tree->count;
            if (parent == sentinel) {
                tree->root = node;
                tree->leftmost = node;
                tree->rightmost = node;
            } else if (insertRight) {
                parent->right = node;
                if (parent == tree->rightmost) {
                    tree->rightmost = node;
                }
            } else {
                parent->left = node;
                if (parent == tree->leftmost) {
                    tree->leftmost = node;
                }
            }
            if (g_bnlW29.rbRebalance) {
                g_bnlW29.rbRebalance(tree, node);
            }
        }
    }
}

// 0x142567EB0 (500B) — Remove request from HTTP retry list, re-enqueue into host bucket on success
void BnlHttpFetcherRequeueRequest(void* fetcherObj, const std::int64_t* reqObj, i32 errCode) {
    static constexpr const char kNodeTag[] =
        ".?AU?$list_node@V?$shared_ptr@VHTTPFetcherRequest@bnl@@@blz@@@blz@@";

    auto* fetcher = reinterpret_cast<HttpFetcherRetryLayout*>(fetcherObj);
    auto* retrySentinel = reinterpret_cast<HttpReqNode*>(&fetcher->retryList);
    for (HttpReqNode* cur = fetcher->retryList.next; cur != retrySentinel;) {
        HttpReqNode* next = cur->next;
        if (cur->reqObj == reqObj) {
            cur->prev->next = next;
            next->prev = cur->prev;
            ReleaseStrongRef(cur->cb);
            if (g_bnlW29.blzFree) {
                g_bnlW29.blzFree(cur, kNodeTag, 0xFFFFFFFAU);
            }
            --fetcher->retryList.count;
        }
        cur = next;
    }

    if (errCode == 0) {
        const auto* req = reinterpret_cast<const HttpRetryReqInfo*>(reqObj);
        HttpHostBucket* host = nullptr;
        if (g_bnlW29.httpGetHostBucket) {
            g_bnlW29.httpGetHostBucket(fetcherObj, &host, req->hostKey, req->portKey, req->extra42, req->tlsFlags & 1U);
        }
        SharedControlBlock* reqCb = req->selfCb;
        void* lockedReq = nullptr;
        if (TryLockStrongRef(reqCb)) {
            lockedReq = reinterpret_cast<void*>(req->selfPtr);
        } else {
            reqCb = nullptr;
        }

        if (host) {
            HttpReqNode* node = g_bnlW29.httpAllocReqNode ? g_bnlW29.httpAllocReqNode(&host->pendingReqs) : nullptr;
            if (node) {
                node->reqObj = lockedReq;
                node->cb = reqCb;
                reqCb = nullptr;
                auto* pSentinel = reinterpret_cast<HttpReqNode*>(&host->pendingReqs);
                node->prev = host->pendingReqs.prev;
                node->next = pSentinel;
                host->pendingReqs.prev->next = node;
                host->pendingReqs.prev = node;
                ++host->pendingReqs.count;
            }
        }
        ReleaseStrongRef(reqCb);
        if (g_bnlW29.httpSchedule) {
            g_bnlW29.httpSchedule(fetcherObj);
        }
        ReleaseIntrusiveRef8(host);
    }

    if (fetcher->retryList.count != 0 && g_bnlW29.httpStartRetry) {
        g_bnlW29.httpStartRetry(fetcher->retryList.next->reqObj);
    }
}

// 0x1425843D0 (498B) — Construct BNL async socket hostname resolver with SmallStr and ref-counted owners
void* BnlAsyncSocketResolverCtor(
    void* resolverObj,
    std::int64_t arg2,
    const char* hostName,
    const std::int64_t* ownerPtr,
    const u64* weakPair) {
    (void)arg2;
    if (g_bnlW29.resolverBaseCtor) {
        g_bnlW29.resolverBaseCtor();
    }
    auto* r = reinterpret_cast<BnlResolverLayout*>(resolverObj);
    r->vtable = g_bnlW29.resolverVtable;
    if (g_bnlW29.envClose) {
        g_bnlW29.envClose(&r->envSlot56);
    }

    const u64 hostLen = (hostName && hostName[0] != '\0') ? std::strlen(hostName) : 0;
    r->hostStr.data = r->hostStr.inlineBuf;
    r->hostStr.size = 0;
    r->hostStr.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
    r->hostStr.inlineBuf[0] = '\0';

    if (hostLen > 15) {
        const u64 allocCap = (hostLen > 22) ? hostLen : 22;
        auto* buf = g_bnlW29.blzAlloc
                        ? reinterpret_cast<char*>(g_bnlW29.blzAlloc(
                              static_cast<i32>(allocCap + 1), 11, ".D", Fnv1aCstr(".D"), -6, 0))
                        : nullptr;
        if (buf) {
            r->hostStr.data = buf;
            r->hostStr.cap = static_cast<std::int64_t>(allocCap & kCapMask);
        }
    }
    if (hostLen > 0) {
        std::memcpy(r->hostStr.data, hostName, static_cast<std::size_t>(hostLen));
    }
    r->hostStr.data[hostLen] = '\0';
    r->hostStr.size = hostLen;

    r->ownerObj = reinterpret_cast<void*>(*ownerPtr);
    if (r->ownerObj) {
        auto* hdr = reinterpret_cast<IntrusiveRef8*>(r->ownerObj);
        _InterlockedIncrement(&hdr->refCount);
    }

    r->targetPtr = weakPair[0];
    r->targetCb = reinterpret_cast<SharedControlBlock*>(weakPair[1]);
    if (r->targetCb && !TryLockStrongRef(r->targetCb)) {
        r->targetPtr = 0;
    }
    return resolverObj;
}

// 0x140364880 (490B) — RFC 2104 HMAC-MD5 key setup (hash >64B keys, build ipad/opad, init inner MD5)
char TelemetryHmacMd5Init(std::int64_t* hmacCtx, const void* keyData, u64 keyLen) {
    static constexpr u8 kMd5Pad[64] = {0x80};
    auto* ctx = reinterpret_cast<HmacMd5Context*>(hmacCtx);
    const auto* keyBytes = reinterpret_cast<const u8*>(keyData);
    u32 hashedKey[4]{};

    if (keyLen > 64) {
        ctx->bitCount = 0;
        ctx->state[0] = 0x67452301U;
        ctx->state[1] = 0xEFCDAB89U;
        ctx->state[2] = 0x98BADCFEU;
        ctx->state[3] = 0x10325476U;
        if (g_bnlW29.md5Update) {
            g_bnlW29.md5Update(ctx, keyBytes, keyLen, keyBytes);
            const u64 origBits = ctx->bitCount;
            const u64 padLen = ((static_cast<u8>(-9 - static_cast<u8>(origBits >> 3))) & 0x3FU) + 1ULL;
            g_bnlW29.md5Update(ctx, kMd5Pad, padLen, nullptr);
            u64 remBytes = 8;
            const auto* lenSrc = reinterpret_cast<const u8*>(&origBits);
            const u32 bufOff = static_cast<u32>((ctx->bitCount >> 3) & 0x3FU);
            ctx->bitCount += 64;
            if (bufOff != 0) {
                const u64 take = (64U - bufOff < 8U) ? (64U - bufOff) : 8U;
                std::memcpy(ctx->blockBuf + bufOff, lenSrc, static_cast<std::size_t>(take));
                if (bufOff + take == 64 && g_bnlW29.md5Transform) {
                    g_bnlW29.md5Transform(ctx->state, ctx->blockBuf, 1);
                }
                lenSrc += take;
                remBytes -= take;
            }
            if (remBytes > 0) {
                std::memcpy(ctx->blockBuf, lenSrc, static_cast<std::size_t>(remBytes));
            }
        }
        std::memcpy(hashedKey, ctx->state, 16);
        keyBytes = reinterpret_cast<const u8*>(hashedKey);
        keyLen = 16;
    }

    std::memset(ctx->ipad, 0x36, 64);
    std::memset(ctx->opad, 0x5C, 64);
    for (u64 i = 0; i < keyLen; ++i) {
        ctx->ipad[i] ^= keyBytes[i];
        ctx->opad[i] ^= keyBytes[i];
    }

    ctx->bitCount = 0;
    ctx->state[0] = 0x67452301U;
    ctx->state[1] = 0xEFCDAB89U;
    ctx->state[2] = 0x98BADCFEU;
    ctx->state[3] = 0x10325476U;
    if (g_bnlW29.md5Update) {
        g_bnlW29.md5Update(ctx, ctx->ipad, 64, nullptr);
    }
    return 1;
}

// 0x140374340 (485B) — sort_heap over array of SmallStr40* pointers using move-extract and sift helper
void TelemetrySmallStrPtrSortHeap(char* firstPtr, char* lastPtr, std::int8_t cmpFlag) {
    auto** arr = reinterpret_cast<SmallStr40**>(firstPtr);
    auto** curEnd = reinterpret_cast<SmallStr40**>(lastPtr);

    while ((curEnd - arr) > 1) {
        --curEnd;
        SmallStr40* tailStr = *curEnd;
        SmallStr40 extracted{};

        if (tailStr->cap < 0) {
            extracted.data = extracted.inlineBuf;
            extracted.size = 0;
            extracted.cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
            extracted.inlineBuf[0] = '\0';
            if (g_bnlW29.smallStrReserve) {
                g_bnlW29.smallStrReserve(&extracted, tailStr->size);
            }
            if (tailStr->size > 0) {
                std::memcpy(extracted.data, tailStr->data, static_cast<std::size_t>(tailStr->size));
            }
            extracted.data[tailStr->size] = '\0';
            extracted.size = tailStr->size;
        } else {
            extracted.data = tailStr->data;
            extracted.size = tailStr->size;
            extracted.cap = static_cast<std::int64_t>(static_cast<u64>(tailStr->cap) & kCapMask);
            tailStr->data = tailStr->inlineBuf;
            tailStr->size = 0;
            tailStr->cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
            tailStr->inlineBuf[0] = '\0';
        }

        SmallStr40* topStr = arr[0];
        if (topStr->cap < 0) {
            if (g_bnlW29.smallStrAssign) {
                g_bnlW29.smallStrAssign(tailStr, topStr->data, topStr->size);
            }
        } else {
            if (tailStr->cap >= 0 && g_bnlW29.blzFree) {
                g_bnlW29.blzFree(tailStr->data, ".D", 0xFFFFFFFAU);
            }
            tailStr->data = topStr->data;
            tailStr->size = topStr->size;
            tailStr->cap = static_cast<std::int64_t>(static_cast<u64>(topStr->cap) & kCapMask);
            topStr->data = topStr->inlineBuf;
            topStr->size = 0;
            topStr->cap = static_cast<std::int64_t>(kCapInlineFlag | 15ULL);
            topStr->inlineBuf[0] = '\0';
        }

        if (g_bnlW29.smallStrSift) {
            g_bnlW29.smallStrSift(firstPtr, 0, curEnd - arr, &extracted, cmpFlag);
        }
        if (extracted.cap >= 0 && g_bnlW29.blzFree) {
            g_bnlW29.blzFree(extracted.data, ".D", 0xFFFFFFFAU);
        }
    }
}

} // namespace wow
