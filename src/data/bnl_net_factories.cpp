// Tier 1 [data] High-Yield Wave 5: BNL Network accept drain, client socket/network/proxy factories, server shuffle & HTTP shutdown
#include "wow/data.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

constexpr const char* kStdNetImplCpp5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
constexpr const char* kStdNetCpp5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetwork.cpp";
constexpr const char* kBlzSharedPtrH5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";
constexpr const char* kServerSetCpp5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_downloader\\2.2.0.6\\source\\downloader\\StandardDownloadServerSet.cpp";
constexpr const char* kWinProxyCpp5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\WindowsSyncProxyInfoService.cpp";
constexpr const char* kHttpFetcherCpp5 =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_fetcher\\2.2.0.6\\source\\fetcher\\HTTPFetcherImpl.cpp";

struct BnlNetLogRec5 {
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

struct BnlSockNetVt5 {
    u64 slot0;
    u64 slot1;
    void (*CloseSocket)(void* self, u64 osHandle);                                  // +0x10 (16)
    u64 slotsA[6];
    u32 (*Accept)(void* self, u64 listenSock, u64* outClient, void* outPeerAddr);   // +0x48 (72)
    u64 slotsB[3];
    u32 (*SetBlocking)(void* self, u64 osHandle, u8 blocking);                      // +0x68 (104)
};
static_assert(offsetof(BnlSockNetVt5, CloseSocket) == 16, "BnlSockNetVt5::CloseSocket");
static_assert(offsetof(BnlSockNetVt5, Accept) == 72, "BnlSockNetVt5::Accept");
static_assert(offsetof(BnlSockNetVt5, SetBlocking) == 104, "BnlSockNetVt5::SetBlocking");

struct BnlNetCtrlVt5 {
    u64 slot0;
    u64 slot1;
    void (*DestroyObj)(void* self);
    void (*DeleteCtrl)(void* self);
};

struct BnlNetCtrlBlock5 {
    const BnlNetCtrlVt5* vtable; // +0x00
    volatile long strongRefs;    // +0x08
    volatile long weakRefs;      // +0x0C
    void* managedPtr;            // +0x10 (16)
};
static_assert(sizeof(BnlNetCtrlBlock5) == 24, "BnlNetCtrlBlock5 size");

struct BnlEnableSharedBase5 {
    const void* vtable;          // +0x00
    void* selfPtr;               // +0x08
    BnlNetCtrlBlock5* weakCtrl;  // +0x10
    void* implPtr;               // +0x18
};
static_assert(sizeof(BnlEnableSharedBase5) == 32, "BnlEnableSharedBase5 size");

struct BnlDeletableObjVt5 {
    u64 (*Destroy)(void* self, u64 flags);
};

struct BnlCbRefObj5 {
    const BnlDeletableObjVt5* vtable; // +0x00
    u8 flagByte;                      // +0x08
    u8 pad09[3];                      // +0x09..+0x0B
    volatile long refCount;           // +0x0C (12)
    void* weakObj;                    // +0x10
    BnlNetCtrlBlock5* weakCtrl;       // +0x18
};
static_assert(sizeof(BnlCbRefObj5) == 32, "BnlCbRefObj5 size");

struct BnlServerHostObj5 {
    u8 pad00[328];               // +0x00..+0x147
    u32 shuffleOrder;            // +0x148 (328)
    u32 assignedCount;           // +0x14C (332)
};
static_assert(offsetof(BnlServerHostObj5, shuffleOrder) == 328, "BnlServerHostObj5::shuffleOrder");

struct BnlServerEndpoint5 {
    BnlServerHostObj5* host;     // +0x00
    u8 pad08[160];               // +0x08..+0xA7
    u32 priorityRank;            // +0xA8 (168)
};
static_assert(offsetof(BnlServerEndpoint5, priorityRank) == 168, "BnlServerEndpoint5::priorityRank");

struct BnlServerSetObj5 {
    u8 pad00[72];                // +0x00..+0x47
    BnlServerHostObj5** hosts;   // +0x48 (72)
    u64 hostCount;               // +0x50 (80)
};
static_assert(offsetof(BnlServerSetObj5, hosts) == 72, "BnlServerSetObj5::hosts");

struct BnlHttpDispatcherVt5 {
    u64 slots[3];
    void* (*GetQueue)(void* self); // +0x18 (24)
};

struct BnlHttpQueueVt5 {
    u64 slots[5];
    u64 (*PostTask)(void* self, BnlCbRefObj5** taskPtr); // +0x28 (40)
};

inline u32 Fnv1a32Net5(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

inline void InitNetLog5(BnlNetLogRec5* log, const char* fmt, i32 level, const char* category) {
    log->parent = nullptr;
    log->fmt = fmt;
    log->writePtr = log->inlineBuf;
    log->cap = 512;
    log->len = 0;
    log->level = level;
    log->category = category;
}

inline u32 Xorshift32Step(u32& state) {
    u32 x = state;
    x ^= (x << 13);
    x ^= (x >> 17);
    x ^= (x << 5);
    const u32 out = x + state;
    state = x;
    return out;
}

inline void ReleaseNetStrongCtrl5(BnlNetCtrlBlock5* ctrl) {
    if (ctrl && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtable->DestroyObj(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtable->DeleteCtrl(ctrl);
        }
    }
}

inline void AttachEnableShared5(void* obj, BnlNetCtrlBlock5* ctrl, Db2SharedPtrPair* outPair) {
    if (obj) {
        auto* esft = static_cast<BnlEnableSharedBase5*>(obj);
        if (ctrl) {
            _InterlockedExchangeAdd(&ctrl->weakRefs, 1);
        }
        BnlNetCtrlBlock5* prevWeak = esft->weakCtrl;
        esft->selfPtr = obj;
        esft->weakCtrl = ctrl;
        if (prevWeak && _InterlockedExchangeAdd(&prevWeak->weakRefs, -1) == 1) {
            prevWeak->vtable->DeleteCtrl(prevWeak);
        }
    }
    outPair->obj = obj;
    auto* prevStrong = static_cast<BnlNetCtrlBlock5*>(outPair->ctrl);
    outPair->ctrl = ctrl;
    ReleaseNetStrongCtrl5(prevStrong);
}

extern "C" {
extern const char g_bnlEmptyHostStr5[]; // 0x1425E1A15
extern const BnlNetCtrlVt5* g_bnlSharedPtrCtrlVt5; // 0x1426A6E90
extern const void* g_bnlStdNetWrapperVt5; // 0x14297EC08
extern const void* g_bnlWinProxyWrapperVt5; // 0x14297E5E8
extern const BnlDeletableObjVt5 g_bnlHttpShutdownTaskVt5; // 0x14297BE58

void* BnlAlloc5(u64 size, u32 align, const char* file, u32 hash, u32 line); // 0x14020A0E0
void BnlFree5(void* ptr); // 0x14020A400
void BnlFreeSized5(void* ptr, u64 size); // 0x14020A260
void* BnlTaskAlloc5(u64 size); // 0x142546610

void BnlLogBegin5(BnlNetLogRec5* log, const char* file, u64 line); // 0x1403DF830
BnlNetLogRec5* BnlLogStr5(BnlNetLogRec5* log, const char* s); // 0x1403DDDA0
void BnlLogEnd5(BnlNetLogRec5* log); // 0x1403DFB00
void BnlLogFlush5(BnlNetLogRec5* log); // 0x1403DDFD0

const char* BnlNetErrName5(u32 err); // 0x14256E230
void BnlNetPostAcceptCb(BnlStdNetworkObj* net, void** cbSlot); // 0x142574BB0
void* BnlClientSocketCtor(void* mem, const void* peerAddr, const char* hostName,
                          BnlStdNetworkObj** netRef, u64 osHandle, u8 acceptedFlag, u64 unused); // 0x14257F050
u32 BnlRandomSeed32(); // 0x1404E4890
u64 BnlSortServerEndpoints(BnlServerEndpoint5** begin, BnlServerEndpoint5** end,
                           std::int64_t count, u64 hint); // 0x142556AB0
}

} // namespace

// 0x142571D20 (805B)
BnlAcceptQueueEntry* BnlNetworkDrainAcceptList(BnlAcceptQueueEntry* first, BnlAcceptQueueEntry* last,
                                               const BnlAcceptDrainCtx* ctx) {
    BnlAcceptQueueEntry* it = first;
    while (it != last) {
        if (it->listenSock == ctx->targetSock) {
            u64 clientSock = static_cast<u64>(-1);
            u8 peerAddr[28]{};
            void* sockNet = ctx->netObj->socketNetwork;
            const auto* snVt = *reinterpret_cast<const BnlSockNetVt5* const*>(sockNet);
            const u32 err = snVt->Accept(sockNet, it->listenSock, &clientSock, peerAddr);
            if (err == 0) {
                *it->outErr = BnlNetworkCreateClientSocket(
                    ctx->netObj, it->outSock, peerAddr, g_bnlEmptyHostStr5, clientSock, 1u);
                break;
            }
            if (err != 16u) {
                BnlNetLogRec5 log{};
                InitNetLog5(&log, "failed to accept connection: %s", 4, "Network");
                BnlLogBegin5(&log, kStdNetImplCpp5, 1125);
                BnlLogStr5(&log, BnlNetErrName5(err));
                BnlLogEnd5(&log);
                BnlLogFlush5(&log);
                *it->outErr = err;
                break;
            }
            *ctx->hasMorePending = 0;
        }
        ++it;
    }

    if (it == last) {
        return it;
    }

    BnlNetPostAcceptCb(ctx->netObj, &it->completionCb);
    *ctx->didAcceptAny = 1;

    BnlAcceptQueueEntry* writePos = it;
    for (BnlAcceptQueueEntry* cur = it + 1; cur != last; ++cur) {
        bool keepEntry = (cur->listenSock != ctx->targetSock);
        if (!keepEntry) {
            u64 clientSock = static_cast<u64>(-1);
            u8 peerAddr[28]{};
            void* sockNet = ctx->netObj->socketNetwork;
            const auto* snVt = *reinterpret_cast<const BnlSockNetVt5* const*>(sockNet);
            const u32 err = snVt->Accept(sockNet, cur->listenSock, &clientSock, peerAddr);
            if (err == 16u) {
                *ctx->hasMorePending = 0;
                keepEntry = true;
            } else {
                if (err == 0) {
                    *cur->outErr = BnlNetworkCreateClientSocket(
                        ctx->netObj, cur->outSock, peerAddr, g_bnlEmptyHostStr5, clientSock, 1u);
                } else {
                    BnlNetLogRec5 log{};
                    InitNetLog5(&log, "failed to accept connection: %s", 4, "Network");
                    BnlLogBegin5(&log, kStdNetImplCpp5, 1125);
                    BnlLogStr5(&log, BnlNetErrName5(err));
                    BnlLogEnd5(&log);
                    BnlLogFlush5(&log);
                    *cur->outErr = err;
                }
                BnlNetPostAcceptCb(ctx->netObj, &cur->completionCb);
                *ctx->didAcceptAny = 1;
            }
        }

        if (keepEntry) {
            writePos->listenSock = cur->listenSock;
            writePos->outSock = cur->outSock;
            writePos->outErr = cur->outErr;
            if (&writePos->completionCb != &cur->completionCb) {
                auto* oldCb = static_cast<BnlCbRefObj5*>(writePos->completionCb);
                if (oldCb && _InterlockedExchangeAdd(&oldCb->refCount, -1) == 1) {
                    oldCb->vtable->Destroy(oldCb, 1);
                }
                writePos->completionCb = cur->completionCb;
                cur->completionCb = nullptr;
            }
            ++writePos;
        }
    }
    return writePos;
}

// 0x142573470 (694B)
u32 BnlNetworkCreateClientSocket(BnlStdNetworkObj* netObj, Db2SharedPtrPair* outSock,
                                 const void* peerAddr, const char* hostName, u64 osHandle, u8 acceptedFlag) {
    void* sockNet = netObj->socketNetwork;
    const auto* snVt = *reinterpret_cast<const BnlSockNetVt5* const*>(sockNet);
    const u32 err = snVt->SetBlocking(sockNet, osHandle, 0);
    if (err != 0) {
        BnlNetLogRec5 log{};
        InitNetLog5(&log, "failed to set socket to non-blocking: %s", 4, "Network");
        BnlLogBegin5(&log, kStdNetImplCpp5, 1192);
        BnlLogStr5(&log, BnlNetErrName5(err));
        BnlLogEnd5(&log);
        BnlLogFlush5(&log);
        snVt->CloseSocket(sockNet, osHandle);
        return 0;
    }

    void* sockMem = BnlAlloc5(128, 9u, kStdNetImplCpp5, Fnv1a32Net5(kStdNetImplCpp5), 1197u);
    void* sockObj = nullptr;
    BnlStdNetworkObj* retainedNet = nullptr;
    if (sockMem) {
        retainedNet = netObj;
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&netObj->refCount));
        sockObj = BnlClientSocketCtor(sockMem, peerAddr, hostName, &retainedNet, osHandle, acceptedFlag, 0);
    }

    auto* ctrl = static_cast<BnlNetCtrlBlock5*>(
        BnlAlloc5(sizeof(BnlNetCtrlBlock5), 11u, kBlzSharedPtrH5, Fnv1a32Net5(kBlzSharedPtrH5), 599u));
    if (ctrl) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtable = g_bnlSharedPtrCtrlVt5;
        ctrl->managedPtr = sockObj;
    }

    AttachEnableShared5(sockObj, ctrl, outSock);

    if (retainedNet && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&retainedNet->refCount), -1) == 1) {
        (*reinterpret_cast<const BnlDeletableObjVt5* const*>(retainedNet))->Destroy(retainedNet, 1);
    }
    return 0;
}

// 0x14255C090 (660B)
u64 BnlDownloadServerSetShuffle(void* serverSetObj, BnlServerSetVec* endpointVec, void** preferredHost) {
    auto* set = static_cast<BnlServerSetObj5*>(serverSetObj);
    u32 rng = BnlRandomSeed32();
    if (rng == 0) {
        rng = 1u;
    }

    const u64 hostCount = set->hostCount;
    i32 stackPerm[100];
    i32* heapPerm = nullptr;
    i32* perm = stackPerm;
    if (hostCount > 100) {
        const u64 bytes = (hostCount > (0xFFFFFFFFFFFFFFFFull / sizeof(i32))) ? static_cast<u64>(-1) : hostCount * sizeof(i32);
        heapPerm = static_cast<i32*>(BnlAlloc5(bytes, 9u, kServerSetCpp5, Fnv1a32Net5(kServerSetCpp5), 640u));
        perm = heapPerm;
    }

    for (u64 i = 0; i < hostCount; ++i) {
        perm[i] = static_cast<i32>(i);
    }
    for (std::int64_t i = static_cast<std::int64_t>(hostCount) - 1; i > 0; --i) {
        const u64 span = static_cast<u64>(i + 1);
        const u64 j = (span != 1) ? (Xorshift32Step(rng) % span) : 0;
        const i32 tmp = perm[i];
        perm[i] = perm[j];
        perm[j] = tmp;
    }

    for (u64 i = 0; i < hostCount; ++i) {
        set->hosts[i]->shuffleOrder = static_cast<u32>(perm[i]);
        set->hosts[i]->assignedCount = 0;
    }

    const u64 epCount = endpointVec->count;
    if (preferredHost) {
        static_cast<BnlServerHostObj5*>(*preferredHost)->shuffleOrder = static_cast<u32>(epCount);
    }

    auto** eps = reinterpret_cast<BnlServerEndpoint5**>(endpointVec->items);
    for (std::int64_t i = static_cast<std::int64_t>(epCount) - 1; i > 0; --i) {
        const u64 span = static_cast<u64>(i + 1);
        const u64 j = (span != 1) ? (Xorshift32Step(rng) % span) : 0;
        BnlServerEndpoint5* tmp = eps[i];
        eps[i] = eps[j];
        eps[j] = tmp;
    }

    for (u64 i = 0; i < epCount; ++i) {
        BnlServerHostObj5* host = eps[i]->host;
        eps[i]->priorityRank = host->shuffleOrder + host->assignedCount * static_cast<u32>(epCount);
        ++host->assignedCount;
    }

    const u64 res = BnlSortServerEndpoints(eps, eps + epCount, static_cast<std::int64_t>(epCount), 0);
    if (heapPerm) {
        BnlFree5(heapPerm);
    }
    return res;
}

// 0x14256E4F0 (570B)
u32 BnlCreateStandardNetwork(Db2SharedPtrPair* outNet, const u64* configWords) {
    const u32 netHash = Fnv1a32Net5(kStdNetCpp5);
    void* implMem = BnlAlloc5(sizeof(BnlStdNetworkObj), 9u, kStdNetCpp5, netHash, 65u);
    BnlStdNetworkObj* impl = implMem ? BnlStandardNetworkCtor(static_cast<BnlStdNetworkObj*>(implMem), configWords) : nullptr;
    BnlStdNetworkObj* ownedImpl = impl;
    if (impl) {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&impl->refCount));
    }

    u32 err = impl->initError;
    if (err == 0) {
        auto* wrapper = static_cast<BnlEnableSharedBase5*>(BnlAlloc5(32, 9u, kStdNetCpp5, netHash, 72u));
        if (wrapper) {
            wrapper->vtable = g_bnlStdNetWrapperVt5;
            wrapper->selfPtr = nullptr;
            wrapper->weakCtrl = nullptr;
            wrapper->implPtr = impl;
            ownedImpl = nullptr;
        }
        auto* ctrl = static_cast<BnlNetCtrlBlock5*>(
            BnlAlloc5(sizeof(BnlNetCtrlBlock5), 11u, kBlzSharedPtrH5, Fnv1a32Net5(kBlzSharedPtrH5), 599u));
        if (ctrl) {
            ctrl->strongRefs = 1;
            ctrl->weakRefs = 1;
            ctrl->vtable = g_bnlSharedPtrCtrlVt5;
            ctrl->managedPtr = wrapper;
        }
        AttachEnableShared5(wrapper, ctrl, outNet);
        err = 0;
    }

    if (ownedImpl && _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ownedImpl->refCount), -1) == 1) {
        (*reinterpret_cast<const BnlDeletableObjVt5* const*>(ownedImpl))->Destroy(ownedImpl, 1);
    }
    return err;
}

// 0x14256BF70 (493B)
u32 BnlCreateWindowsProxyService(Db2SharedPtrPair* outService) {
    const u32 proxyHash = Fnv1a32Net5(kWinProxyCpp5);
    void* rawImpl = BnlAlloc5(1, 9u, kWinProxyCpp5, proxyHash, 33u);
    void* unownedImpl = rawImpl;

    auto* wrapper = static_cast<BnlEnableSharedBase5*>(BnlAlloc5(32, 9u, kWinProxyCpp5, proxyHash, 35u));
    if (wrapper) {
        wrapper->vtable = g_bnlWinProxyWrapperVt5;
        wrapper->selfPtr = nullptr;
        wrapper->weakCtrl = nullptr;
        wrapper->implPtr = rawImpl;
        unownedImpl = nullptr;
    }

    auto* ctrl = static_cast<BnlNetCtrlBlock5*>(
        BnlAlloc5(sizeof(BnlNetCtrlBlock5), 11u, kBlzSharedPtrH5, Fnv1a32Net5(kBlzSharedPtrH5), 599u));
    if (ctrl) {
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->vtable = g_bnlSharedPtrCtrlVt5;
        ctrl->managedPtr = wrapper;
    }

    AttachEnableShared5(wrapper, ctrl, outService);

    if (unownedImpl) {
        BnlFreeSized5(unownedImpl, 1);
    }
    return 0;
}

// 0x142569A10 (468B)
u64 BnlHttpFetcherRequestShutdown(void** fetcherWeakSelf) {
    auto* weakCtrl = static_cast<BnlNetCtrlBlock5*>(fetcherWeakSelf[1]);
    void* fetcherObj = nullptr;
    if (weakCtrl) {
        long cur = weakCtrl->strongRefs;
        bool locked = false;
        while (cur != 0) {
            const long prev = _InterlockedCompareExchange(&weakCtrl->strongRefs, cur + 1, cur);
            if (prev == cur) {
                locked = true;
                break;
            }
            cur = prev;
        }
        if (locked) {
            fetcherObj = fetcherWeakSelf[0];
            _InterlockedExchangeAdd(&weakCtrl->weakRefs, 1);
            ReleaseNetStrongCtrl5(weakCtrl);
        } else {
            weakCtrl = nullptr;
        }
    }

    BnlNetLogRec5 log{};
    InitNetLog5(&log, "HTTP: shutdown requested", 2, "Downloader");
    BnlLogBegin5(&log, kHttpFetcherCpp5, 1728);
    BnlLogEnd5(&log);
    BnlLogFlush5(&log);

    BnlNetCtrlBlock5* taskWeak = weakCtrl;
    if (weakCtrl) {
        _InterlockedExchangeAdd(&weakCtrl->weakRefs, 1);
    }

    auto* task = static_cast<BnlCbRefObj5*>(BnlTaskAlloc5(sizeof(BnlCbRefObj5)));
    if (task) {
        task->vtable = &g_bnlHttpShutdownTaskVt5;
        task->flagByte = 0;
        task->refCount = 1;
        task->weakObj = fetcherObj;
        task->weakCtrl = weakCtrl;
        taskWeak = nullptr;
    }

    void* dispatcher = fetcherWeakSelf[22];
    void* queue = (*reinterpret_cast<const BnlHttpDispatcherVt5* const*>(dispatcher))->GetQueue(dispatcher);
    u64 result = (*reinterpret_cast<const BnlHttpQueueVt5* const*>(queue))->PostTask(queue, &task);

    if (task && _InterlockedExchangeAdd(&task->refCount, -1) == 1) {
        result = task->vtable->Destroy(task, 1);
    }
    if (taskWeak && _InterlockedExchangeAdd(&taskWeak->weakRefs, -1) == 1) {
        taskWeak->vtable->DeleteCtrl(taskWeak);
    }
    if (weakCtrl) {
        const long prev = _InterlockedExchangeAdd(&weakCtrl->weakRefs, -1);
        result = static_cast<u32>(prev - 1);
        if (prev == 1) {
            weakCtrl->vtable->DeleteCtrl(weakCtrl);
        }
    }
    return result;
}

} // namespace wow
