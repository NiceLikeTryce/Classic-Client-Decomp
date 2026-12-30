#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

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

struct IntrusiveRef12 {
    void** vtable;
    u32 flags;
    volatile long refCount;
};
static_assert(offsetof(IntrusiveRef12, refCount) == 12, "refCount at +12");

inline void ReleaseWeakRef(SharedControlBlock* cb) {
    if (!cb) {
        return;
    }
    using CbFn = void (*)(SharedControlBlock*);
    if (_InterlockedExchangeAdd(&cb->weakRefs, -1) == 1) {
        reinterpret_cast<CbFn>(cb->vtable[3])(cb);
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

struct TimeoutRbNode {
    TimeoutRbNode* parent;
    TimeoutRbNode* left;
    TimeoutRbNode* right;
    u8 color;
    u8 pad25[7];
    u64 keyWords[3];
    SharedControlBlock* weakCb;
};
static_assert(offsetof(TimeoutRbNode, weakCb) == 56, "weakCb at +56");

struct TimeoutRbTree {
    TimeoutRbNode* root;
    TimeoutRbNode* leftmost;
    TimeoutRbNode* rightmost;
    u8 color;
    u8 pad25[7];
    u64 count;
};

struct DownloaderServerNode {
    DownloaderServerNode* prev;
    DownloaderServerNode* next;
    void* serverObj;
};

struct DownloaderLayout {
    u8 pad0[16];
    u64 serversMutex[6];
    u8 pad64[512];
    u8 autoActivateFlag;
    u8 pad577[39];
    void** listenersData;
    u64 listenersCount;
    u64 listenersCap;
    u64 listenersMutex[5];
    DownloaderServerNode serversHead;
    u8 readyNotified;
    u8 pad705[503];
    std::int64_t lastProgressNs;
};
static_assert(offsetof(DownloaderLayout, serversMutex) == 16, "serversMutex at +16");
static_assert(offsetof(DownloaderLayout, autoActivateFlag) == 576, "autoActivateFlag at +576");
static_assert(offsetof(DownloaderLayout, listenersData) == 616, "listenersData at +616");
static_assert(offsetof(DownloaderLayout, listenersMutex) == 640, "listenersMutex at +640");
static_assert(offsetof(DownloaderLayout, serversHead) == 680, "serversHead at +680");
static_assert(offsetof(DownloaderLayout, readyNotified) == 704, "readyNotified at +704");
static_assert(offsetof(DownloaderLayout, lastProgressNs) == 1208, "lastProgressNs at +1208");

struct DequeControl {
    void*** blocks;
    u64 blockCount;
};

struct DequeIter {
    DequeControl* owner;
    u64 index;
};

struct TelemCallbackNode56 {
    TelemCallbackNode56* next;
    u64 key;
    u64 fnSlot[5];
};
static_assert(sizeof(TelemCallbackNode56) == 56, "TelemCallbackNode56 must be 56 bytes");

struct TelemCallbackMap {
    u64 bucketCount;
    TelemCallbackNode56** buckets;
    u64 elemCount;
    float maxLoad;
};

struct TelemReqNode {
    TelemReqNode* next;
    u32 reqId;
    u32 padC;
    u8 pad16[120];
    u64 fnSlot[5];
};
static_assert(offsetof(TelemReqNode, fnSlot) == 136, "fnSlot at +136");

struct StatsRbNode {
    StatsRbNode* parent;
    StatsRbNode* left;
    StatsRbNode* right;
    u8 color;
    u8 pad25[7];
    const char* keyData;
    u64 keyLen;
    std::int64_t keyCap;
    u64 pad56[2];
    u64 nestedMap[11];
    u64 metrics[7];
};
static_assert(offsetof(StatsRbNode, keyData) == 32, "keyData at +32");
static_assert(offsetof(StatsRbNode, keyLen) == 40, "keyLen at +40");
static_assert(offsetof(StatsRbNode, keyCap) == 48, "keyCap at +48");
static_assert(offsetof(StatsRbNode, nestedMap) == 72, "nestedMap at +72");
static_assert(offsetof(StatsRbNode, metrics) == 160, "metrics at +160");

struct RpcMethodNode {
    RpcMethodNode* next;
    u32 methodId;
    u32 padC;
    void* handlerObj;
};

struct RpcServiceNode {
    RpcServiceNode* next;
    u64 serviceId;
    void* handlerObj;
};

using BlzAllocFn = void* (*)(i32, i32, const char*, u32, i32, i32);
using BlzFreeFn = void (*)(void*, const char*, u32);
using RbRebalanceEraseFn = void (*)(void*);
using LockFn = void (*)(void*);
using UnlockFn = void (*)(void*);
using ServerIsReadyFn = u8 (*)(void*);
using ServerMetricFn = u64 (*)(void*);
using ServerActivateFn = void (*)(void*, std::int64_t, u8);
using PerfCounterFn = std::int64_t (*)();
using PerfToNsFn = std::int64_t (*)(std::int64_t);
using DownloaderTickFn = std::int64_t (*)(void*);
using TelemMapRehashFn = void (*)(std::int64_t*, u64);
using RpcEraseNodeFn = void (*)(void*, void*, void*);
using StatsDestroySubtreeFn = void (*)(void*, StatsRbNode*);
using StatsClearNestedFn = void (*)(void*);
using StatsResetWindowFn = void (*)(void*, const u64*);

struct BnlTelemW30Hooks {
    BlzAllocFn blzAlloc;
    BlzFreeFn blzFree;
    RbRebalanceEraseFn rbRebalanceErase;
    LockFn lock;
    UnlockFn unlock;
    ServerIsReadyFn serverIsReady;
    ServerMetricFn serverMetricA;
    ServerMetricFn serverMetricB;
    ServerActivateFn serverActivate;
    PerfCounterFn perfCounter;
    PerfToNsFn perfToNs;
    DownloaderTickFn downloaderTick;
    TelemMapRehashFn telemMapRehash;
    RpcEraseNodeFn rpcEraseNode;
    StatsDestroySubtreeFn statsDestroySubtree;
    StatsClearNestedFn statsClearNested;
    StatsResetWindowFn statsResetWindow;
};

BnlTelemW30Hooks g_bnlW30{};

inline void** DequeSlotPtr(DequeControl* ctrl, u64 index) {
    const u64 blockIdx = (ctrl->blockCount - 1ULL) & (index >> 3);
    return &ctrl->blocks[blockIdx][index & 7ULL];
}

inline const StatsRbNode* StatsRbNext(const StatsRbNode* cur) {
    if (cur->right != nullptr) {
        cur = cur->right;
        while (cur->left != nullptr) {
            cur = cur->left;
        }
        return cur;
    }
    const StatsRbNode* up = cur->parent;
    while (cur == up->right) {
        cur = up;
        up = up->parent;
    }
    return (cur->right != up) ? up : cur;
}

} // namespace

// 0x14036E260 (475B) — Erase node from tag_rpc::TimeoutRegistry RB-tree and release weak ref
void* TelemetryTimeoutRegistryErase(u64* treeObj, u64* nodeObj) {
    static constexpr const char kRbTag[] =
        ".?AU?$rb_node@U?$pair@$$CBV?$time_point@Vsteady_clock@chrono@blz@@V?$duration@_JV?$ratio@$00$0DLJKMKAA@@blz@@@23@@chrono@blz@@UInternalData@TimeoutRegistry@tag_rpc@@@blz@@@blz@@";
    auto* tree = reinterpret_cast<TimeoutRbTree*>(treeObj);
    auto* target = reinterpret_cast<TimeoutRbNode*>(nodeObj);

    TimeoutRbNode* succ = target;
    if (target->right != nullptr) {
        succ = target->right;
        while (succ->left != nullptr) {
            succ = succ->left;
        }
    } else {
        TimeoutRbNode* up = target->parent;
        while (succ == up->right) {
            succ = up;
            up = up->parent;
        }
        if (succ->right != up) {
            succ = up;
        }
    }

    if (target->left != nullptr && target->right != nullptr) {
        TimeoutRbNode* child = succ->right;
        target->left->parent = succ;
        succ->left = target->left;
        if (target->right != succ) {
            if (child) {
                child->parent = succ->parent;
            }
            succ->parent->left = child;
            succ->right = target->right;
            target->right->parent = succ;
        }
        if (tree->root == target) {
            tree->root = succ;
        } else if (target->parent->left == target) {
            target->parent->left = succ;
        } else {
            target->parent->right = succ;
        }
        const u8 c = succ->color;
        succ->parent = target->parent;
        succ->color = target->color;
        target->color = c;
    } else {
        TimeoutRbNode* rep = target->left ? target->left : target->right;
        if (rep) {
            rep->parent = target->parent;
        }
        if (tree->root == target) {
            tree->root = rep;
        } else if (target->parent->left == target) {
            target->parent->left = rep;
        } else {
            target->parent->right = rep;
        }
        if (tree->leftmost == target) {
            if (target->right) {
                TimeoutRbNode* lm = rep;
                while (lm->left) {
                    lm = lm->left;
                }
                tree->leftmost = lm;
            } else {
                tree->leftmost = target->parent;
            }
        }
        if (tree->rightmost == target) {
            if (target->left) {
                TimeoutRbNode* rm = rep;
                while (rm->right) {
                    rm = rm->right;
                }
                tree->rightmost = rm;
            } else {
                tree->rightmost = target->parent;
            }
        }
    }

    if (target->color == 1 && g_bnlW30.rbRebalanceErase) {
        g_bnlW30.rbRebalanceErase(tree);
    }
    ReleaseWeakRef(target->weakCb);
    if (g_bnlW30.blzFree) {
        g_bnlW30.blzFree(target, kRbTag, 0xFFFFFFFAU);
    }
    --tree->count;
    return succ;
}

// 0x142551B00 (467B) — Notify BNL downloader progress listeners and fire ready event when all servers ready
std::int64_t BnlDownloaderNotifyProgress(void* downloaderObj, const u64* serverInfoPtr, u32 bytesDelta) {
    auto* dl = reinterpret_cast<DownloaderLayout*>(downloaderObj);

    if (bytesDelta != 0) {
        if (g_bnlW30.lock) {
            g_bnlW30.lock(dl->listenersMutex);
        }
        using OnBytesFn = void (*)(void*, u64, u32);
        for (u64 i = 0; i < dl->listenersCount; ++i) {
            void* listener = dl->listenersData[i];
            auto** vtbl = *reinterpret_cast<OnBytesFn**>(listener);
            vtbl[1](listener, *serverInfoPtr + 16, bytesDelta);
        }
        if (g_bnlW30.unlock) {
            g_bnlW30.unlock(dl->listenersMutex);
        }
    }

    if (dl->readyNotified == 0) {
        if (g_bnlW30.lock) {
            g_bnlW30.lock(dl->serversMutex);
        }
        bool allReady = true;
        u64 metricA = 0;
        u64 metricB = 0;
        for (DownloaderServerNode* cur = dl->serversHead.next; cur != &dl->serversHead; cur = cur->next) {
            if (!g_bnlW30.serverIsReady || g_bnlW30.serverIsReady(cur->serverObj) == 0) {
                allReady = false;
            }
            if (g_bnlW30.serverMetricA) {
                metricA += g_bnlW30.serverMetricA(cur->serverObj);
            }
            if (g_bnlW30.serverMetricB) {
                metricB += g_bnlW30.serverMetricB(cur->serverObj);
            }
        }
        if (g_bnlW30.unlock) {
            g_bnlW30.unlock(dl->serversMutex);
        }

        if (allReady) {
            u64 totals[2]{metricA, metricB};
            dl->readyNotified = 1;
            if (g_bnlW30.lock) {
                g_bnlW30.lock(dl->listenersMutex);
            }
            using OnReadyFn = void (*)(void*, const u64*);
            for (u64 i = 0; i < dl->listenersCount; ++i) {
                void* listener = dl->listenersData[i];
                auto** vtbl = *reinterpret_cast<OnReadyFn**>(listener);
                vtbl[2](listener, totals);
            }
            if (g_bnlW30.unlock) {
                g_bnlW30.unlock(dl->listenersMutex);
            }
            if (dl->autoActivateFlag != 0) {
                if (g_bnlW30.lock) {
                    g_bnlW30.lock(dl->serversMutex);
                }
                for (DownloaderServerNode* cur = dl->serversHead.next; cur != &dl->serversHead; cur = cur->next) {
                    if (g_bnlW30.serverActivate) {
                        g_bnlW30.serverActivate(cur->serverObj, 1, 1);
                    }
                }
                if (g_bnlW30.unlock) {
                    g_bnlW30.unlock(dl->serversMutex);
                }
            }
        }
    }

    const std::int64_t ticks = g_bnlW30.perfCounter ? g_bnlW30.perfCounter() : 0;
    dl->lastProgressNs = g_bnlW30.perfToNs ? g_bnlW30.perfToNs(ticks) : ticks;
    return g_bnlW30.downloaderTick ? g_bnlW30.downloaderTick(downloaderObj) : 0;
}

// 0x142572720 (462B) — std::rotate over segmented deque of intrusive_ptr objects
void* BnlDequeRotateIntrusivePtrRange(void* outIter, void* firstIter, void* middleIter, void* lastIter) {
    auto* out = reinterpret_cast<DequeIter*>(outIter);
    auto* first = reinterpret_cast<DequeIter*>(firstIter);
    auto* mid = reinterpret_cast<DequeIter*>(middleIter);
    const auto* last = reinterpret_cast<const DequeIter*>(lastIter);

    out->owner = first->owner;
    out->index = first->index + (last->index - mid->index);
    if (first->index == mid->index || mid->index == last->index) {
        return outIter;
    }

    u64 nextIdx = mid->index;
    while (first->index != nextIdx) {
        void** aSlot = DequeSlotPtr(first->owner, first->index);
        void** bSlot = DequeSlotPtr(mid->owner, nextIdx);
        void* tmp = *aSlot;
        *aSlot = nullptr;
        if (aSlot != bSlot) {
            *aSlot = *bSlot;
            *bSlot = nullptr;
        }
        if (*bSlot != nullptr) {
            ReleaseIntrusiveRef12(*bSlot);
        }
        *bSlot = tmp;

        ++first->index;
        ++nextIdx;
        if (nextIdx == last->index) {
            nextIdx = mid->index;
        } else if (first->index == mid->index) {
            mid->index = nextIdx;
        }
    }
    return outIter;
}

// 0x14036EE10 (453B) — Lookup or insert telemetry callback function slot by u64 key in MurmurHash3 map
void* TelemetryCallbackMapGetOrInsert(std::int64_t* mapObj, const u64* keyPtr) {
    static constexpr const char kTag[] =
        ".?AU?$chained_hash_node@U?$pair@$$CB_KV?$function@$$A6AXAEBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@0_N@Z@blz@@@blz@@@blz@@";

    auto* map = reinterpret_cast<TelemCallbackMap*>(mapObj);
    if (map->buckets == nullptr && g_bnlW30.telemMapRehash) {
        g_bnlW30.telemMapRehash(mapObj, map->bucketCount);
    }

    const u64 key = *keyPtr;
    const u64 bucketIdx = (map->bucketCount - 1ULL) & MurmurMix64(key);
    TelemCallbackNode56** headSlot = &map->buckets[bucketIdx];
    for (TelemCallbackNode56* cur = *headSlot; cur != nullptr; cur = cur->next) {
        if (cur->key == key) {
            return cur->fnSlot;
        }
    }

    auto* node = g_bnlW30.blzAlloc
                     ? reinterpret_cast<TelemCallbackNode56*>(g_bnlW30.blzAlloc(
                           sizeof(TelemCallbackNode56), 11, kTag, Fnv1aCstr(kTag), -6, 0))
                     : nullptr;
    if (node) {
        node->next = *headSlot;
        node->key = key;
        node->fnSlot[0] = 1ULL;
        node->fnSlot[1] = 0;
        node->fnSlot[2] = 0;
        node->fnSlot[3] = 0;
        node->fnSlot[4] = 0;
    }
    *headSlot = node;
    ++map->elemCount;
    if (static_cast<float>(map->elemCount) / static_cast<float>(map->bucketCount) > map->maxLoad &&
        g_bnlW30.telemMapRehash) {
        g_bnlW30.telemMapRehash(mapObj, 2ULL * map->bucketCount);
    }
    return node ? node->fnSlot : nullptr;
}

// 0x1403694D0 (453B) — Swap request callback in hash map (firing previous) or invoke immediately if absent
u64 TelemetryRequestHandlerSwapOrInvoke(u64* tableObj, u32 reqId, u64 handlerSlotAddr) {
    auto* srcSlot = reinterpret_cast<u64*>(handlerSlotAddr);
    auto** buckets = reinterpret_cast<TelemReqNode**>(tableObj[3]);

    TelemReqNode* found = nullptr;
    if (buckets != nullptr) {
        const u64 h = MurmurMix64(static_cast<u64>(reqId));
        const u64 bucketIdx = (tableObj[2] - 1ULL) & h;
        for (TelemReqNode* cur = buckets[bucketIdx]; cur != nullptr; cur = cur->next) {
            if (cur->reqId == reqId) {
                found = cur;
                break;
            }
        }
    }

    if (found == nullptr) {
        void* fnObj = ((*srcSlot & 1ULL) != 0) ? reinterpret_cast<void*>(*srcSlot & ~1ULL) : static_cast<void*>(srcSlot);
        using InvokeFn = u64 (*)(void*, void*, u64, u32);
        auto** vtbl = *reinterpret_cast<InvokeFn**>(fnObj);
        return vtbl[1](fnObj, tableObj, 0, reqId);
    }

    u64* dstSlot = found->fnSlot;
    u64 result = 0;
    void* prevTarget = ((*dstSlot & 1ULL) != 0) ? reinterpret_cast<void*>(*dstSlot & ~1ULL) : static_cast<void*>(dstSlot);
    if (prevTarget != nullptr) {
        using FirePrevFn = u64 (*)(void*);
        auto** vtbl = *reinterpret_cast<FirePrevFn**>(prevTarget);
        result = vtbl[1](prevTarget);
    }

    if (srcSlot != dstSlot) {
        if (prevTarget != nullptr) {
            using DtorFn = u64 (*)(void*, std::int64_t);
            auto** vtbl = *reinterpret_cast<DtorFn**>(prevTarget);
            result = vtbl[0](prevTarget, 0);
            if ((*dstSlot & 1ULL) != 0 && g_bnlW30.blzFree) {
                g_bnlW30.blzFree(reinterpret_cast<void*>(*dstSlot & ~1ULL), nullptr, 0xFFFFFFFAU);
            }
            *dstSlot = 1ULL;
        }
        void* srcTarget = ((*srcSlot & 1ULL) != 0) ? reinterpret_cast<void*>(*srcSlot & ~1ULL) : static_cast<void*>(srcSlot);
        if (srcTarget != nullptr) {
            struct FnTraits {
                u64 size;
                u64 align;
                u8 smallEligible;
            } traits{};
            using TraitsFn = void (*)(void*, FnTraits*);
            using CloneFn = u64 (*)(void*, void*);
            auto** vtbl = *reinterpret_cast<void***>(srcTarget);
            reinterpret_cast<TraitsFn>(vtbl[2])(srcTarget, &traits);
            void* cloneDst = nullptr;
            if (traits.smallEligible != 0 && traits.size <= 40 && traits.align <= 8) {
                cloneDst = dstSlot;
            } else {
                cloneDst = g_bnlW30.blzAlloc
                               ? g_bnlW30.blzAlloc(static_cast<i32>(traits.size), 11, nullptr, 0, -6, 0)
                               : nullptr;
                if (cloneDst != dstSlot) {
                    *dstSlot = reinterpret_cast<u64>(cloneDst) | 1ULL;
                }
            }
            result = reinterpret_cast<CloneFn>(vtbl[4])(srcTarget, cloneDst);
        }
    }
    return result;
}

// 0x140393790 (452B) — Lexicographical equality over two MessageStatistics RB-tree ranges
char TelemetryStatsTreeEquals(const u64* lhsCur, const u64* lhsEnd, const u64* rhsCur, const u64* rhsEnd) {
    const auto* a = reinterpret_cast<const StatsRbNode*>(lhsCur);
    const auto* aEnd = reinterpret_cast<const StatsRbNode*>(lhsEnd);
    const auto* b = reinterpret_cast<const StatsRbNode*>(rhsCur);
    const auto* bEnd = reinterpret_cast<const StatsRbNode*>(rhsEnd);

    while (a != aEnd && b != bEnd) {
        if (static_cast<u32>(a->keyLen) != static_cast<u32>(b->keyLen)) {
            return 0;
        }
        if (a->keyLen != 0 && std::memcmp(a->keyData, b->keyData, static_cast<std::size_t>(a->keyLen)) != 0) {
            return 0;
        }
        for (u32 i = 0; i < 7; ++i) {
            if (a->metrics[i] != b->metrics[i]) {
                return 0;
            }
        }
        a = StatsRbNext(a);
        b = StatsRbNext(b);
    }
    return (a == aEnd && b == bEnd) ? 1 : 0;
}

// 0x142541210 (446B) — Dispatch RPC packet to one-shot method handler (erasing it) or fallback service handler
std::int64_t BnlRpcDispatchByMethodOrService(
    u64* routerObj,
    u64 serviceId,
    const u32* reqHeader,
    u32 payloadLen,
    std::int64_t payloadPtr) {
    using HandleFn = u32 (*)(void*, const u32*, u32, std::int64_t);
    using DtorFn = void (*)(void*, std::int64_t);

    auto** methodBuckets = reinterpret_cast<RpcMethodNode**>(routerObj[9]);
    if (methodBuckets != nullptr) {
        const u32 reqId = reqHeader[0];
        const u64 bucketIdx = (routerObj[8] - 1ULL) & MurmurMix64(static_cast<u64>(reqId));
        for (RpcMethodNode* cur = methodBuckets[bucketIdx]; cur != nullptr; cur = cur->next) {
            if (cur->methodId == reqId) {
                void* handler = cur->handlerObj;
                cur->handlerObj = nullptr;
                struct Iter3 {
                    RpcMethodNode* node;
                    RpcMethodNode** bucket;
                    RpcMethodNode** endBucket;
                } it{cur, &methodBuckets[bucketIdx], methodBuckets + routerObj[8]};
                Iter3 outIt{};
                if (g_bnlW30.rpcEraseNode) {
                    g_bnlW30.rpcEraseNode(routerObj + 8, &outIt, &it);
                }
                auto** vtbl = *reinterpret_cast<void***>(handler);
                const u32 res = reinterpret_cast<HandleFn>(vtbl[1])(handler, reqHeader, payloadLen, payloadPtr);
                reinterpret_cast<DtorFn>(vtbl[0])(handler, 1);
                return res;
            }
        }
    }

    auto** svcBuckets = reinterpret_cast<RpcServiceNode**>(routerObj[5]);
    if (svcBuckets != nullptr) {
        const u64 bucketIdx = (routerObj[4] - 1ULL) & MurmurMix64(serviceId);
        for (RpcServiceNode* cur = svcBuckets[bucketIdx]; cur != nullptr; cur = cur->next) {
            if (cur->serviceId == serviceId) {
                auto** vtbl = *reinterpret_cast<HandleFn**>(cur->handlerObj);
                return vtbl[1](cur->handlerObj, reqHeader, payloadLen, payloadPtr);
            }
        }
    }
    return 0x80000100U;
}

// 0x140394340 (445B) — Reset telemetry client statistics, clearing nested message stats RB-tree and windows
void TelemetryStatsReset(u64* statsObj, const u64* timestampPtr) {
    static constexpr const char kRbTag[] =
        ".?AU?$rb_node@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@V?$map@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@UMessageStatistics@btel@@U?$less@V?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@DU?$char_traits@D@blz@@V?$allocator@D@2@@blz@@UMessageStatistics@btel@@@blz@@@2@@2@@blz@@@blz@@";

    statsObj[1] = *timestampPtr;
    statsObj[2] = 0;

    u64* treeBase = statsObj + 3;
    auto* cur = reinterpret_cast<StatsRbNode*>(statsObj[3]);
    while (cur != nullptr) {
        if (g_bnlW30.statsDestroySubtree) {
            g_bnlW30.statsDestroySubtree(treeBase, cur->left);
        }
        StatsRbNode* right = cur->right;
        if (g_bnlW30.statsClearNested) {
            g_bnlW30.statsClearNested(cur->nestedMap);
        }
        if (cur->keyCap >= 0 && g_bnlW30.blzFree) {
            g_bnlW30.blzFree(const_cast<char*>(cur->keyData), ".D", 0xFFFFFFFAU);
        }
        if (g_bnlW30.blzFree) {
            g_bnlW30.blzFree(cur, kRbTag, 0xFFFFFFFAU);
        }
        cur = right;
    }

    treeBase[0] = 0;
    treeBase[1] = reinterpret_cast<u64>(treeBase);
    treeBase[2] = reinterpret_cast<u64>(treeBase);
    treeBase[4] = 0;

    for (u64 i = 8; i <= 23; ++i) {
        statsObj[i] = 0;
    }
    if (g_bnlW30.statsResetWindow) {
        g_bnlW30.statsResetWindow(statsObj + 25, timestampPtr);
    }
    for (u64 i = 30; i <= 34; ++i) {
        statsObj[i] = 0;
    }
    if (g_bnlW30.statsResetWindow) {
        g_bnlW30.statsResetWindow(statsObj + 36, timestampPtr);
    }
    for (u64 i = 41; i <= 45; ++i) {
        statsObj[i] = 0;
    }
    if (g_bnlW30.statsResetWindow) {
        g_bnlW30.statsResetWindow(statsObj + 47, timestampPtr);
    }
    for (u64 i = 52; i <= 56; ++i) {
        statsObj[i] = 0;
    }
    if (g_bnlW30.statsResetWindow) {
        g_bnlW30.statsResetWindow(statsObj + 58, timestampPtr);
    }
    statsObj[63] = 0;
    statsObj[64] = 0;
}

} // namespace wow
