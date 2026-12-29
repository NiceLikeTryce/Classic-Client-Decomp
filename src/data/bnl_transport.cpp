#include "wow/data.h"

#include <intrin.h>

namespace wow {

using i64 = std::int64_t;

extern "C" {
extern const void* g_bnlDispatcherCtrlVtable;                                                    // 0x1426A6E90
extern const char g_bnlDlServerPtrType[];                                                        // 0x142C53A10

void* bnl_heap_alloc(i32 size, i32 flags, u32 fileLow, i32 fileHash, i32 line);                  // 0x14020ACE0
void* bnl_smem_alloc(u64 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero);        // 0x14020BCA0
i64 bnl_smem_free(void* ptr, const char* file, i32 line, i32 flags);                             // 0x14020BD90
void bnl_operator_delete(void* ptr, u64 size);                                                   // 0x14020AE60
void* bnl_memmove(void* dst, const void* src, u64 len);                                          // 0x1404FFE30
void bnl_mutex_lock(void* mtx);                                                                  // 0x1404E1910
void bnl_mutex_unlock(void* mtx);                                                                // 0x1404E1940
i64 bnl_query_perf_counter();                                                                    // 0x1404E5380
i64 bnl_perf_to_ns(i64 ticks);                                                                   // 0x1404E52F0
void bnl_log_assert(i32 hash, i32 a2, i32 a3, const char* msg);                                  // 0x1402050D0
void bnl_log_begin(void* logBuf, const char* file, i64 line);                                    // 0x1403E0430
void bnl_log_finish(void* logBuf);                                                               // 0x1403E0700
void bnl_log_flush(void* logBuf);                                                                // 0x1403DEBD0

u32 bnl_shmem_check_gen(BnlShmemChannel* chan);                                                  // 0x1422954F0
u32 bnl_shmem_acquire_msg(BnlShmemChannel* chan, u64* inOutOff, i32 timeoutMs, u64* outLen);     // 0x1422946E0
void bnl_shmem_unmap(BnlShmemMapping* mapping);                                                  // 0x142291F70
void bnl_shmem_unlock(BnlShmemStreamHolder* lockObj);                                            // 0x142293B20
void bnl_istream_detach(void* streamSlot);                                                       // 0x1404F2360

void bnl_timer_vec_insert(void* vec, BnlTimerEntry* pos, const i64* fireTime, void* action);     // 0x1425724D0
u8 bnl_net_post_immediate(BnlNetworkImpl* net, void* action);                                    // 0x1425757B0
void* bnl_dispatcher_ctor(void* mem, BnlNetworkImpl** selfPtr);                                  // 0x14257F7C0

u8 bnl_http_match_active(BnlHttpRequest* req, void* handleId);                                   // 0x142562400
void bnl_http_pump_queue(BnlHttpFetcher* fetcher);                                               // 0x142565960
void bnl_http_list_erase(BnlHttpListHead* list, BnlHttpReqNode* node);                           // 0x14256B1D0
void bnl_http_req_fail(BnlHttpRequest* req, i64 reason);                                         // 0x142564890

TactRefObj** bnl_dl_copy_range(TactRefObj** first, TactRefObj** last, TactRefObj** dst);         // 0x1421B8AE0
void bnl_dl_destroy_range(TactRefObj** first, TactRefObj** last, u8 tag);                        // 0x1421B8A90

void bnl_curl_multi_perform(void* multi, i32* running);                                          // 0x1402D2EA0
void* bnl_curl_multi_info_read(void* multi, i32* msgsInQueue);                                   // 0x1402D2C70
void bnl_curl_on_msg_done(BnlCurlTransfer* xfer, void* msg);                                     // 0x14039D7B0
void bnl_curl_pump_transfer(BnlCurlTransfer* xfer, i32* running);                                // 0x14039D490
}

namespace {

constexpr char kShmemCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_shmem\\2.0.9\\source\\Shmem.cpp";
constexpr char kStdNetCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_net\\2.2.0.6\\source\\net\\StandardNetworkImpl.cpp";
constexpr char kBlzSharedPtrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\blz\\3.11.6\\include\\blz\\mem_shared_ptr.h";

__forceinline i32 Fnv1aPath(const char* path) {
    u32 h = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(h);
        h = (c ^ h) * 16777619u;
    }
}

__forceinline i32 Fnv1aCStr(const char* s) {
    u32 h = 2166136261u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (static_cast<u8>(*p) ^ h) * 16777619u;
    }
    return static_cast<i32>(h);
}

inline void CloseShmemChannel(BnlShmemChannel* chan) {
    BnlShmemMapping* map = chan->mapping;
    if (map != nullptr) {
        bnl_shmem_unmap(map);
        map = chan->mapping;
    }
    chan->mapping = nullptr;
    if (map != nullptr) {
        bnl_shmem_unmap(map);
        bnl_operator_delete(map, sizeof(BnlShmemMapping));
    }
    BnlShmemStreamHolder* lockObj = chan->lockObj;
    chan->commonBlockPtr = nullptr;
    chan->commonBlockLen = 0;
    chan->readOffset = 0;
    if (lockObj != nullptr) {
        bnl_shmem_unlock(lockObj);
        lockObj = chan->lockObj;
    }
    chan->lockObj = nullptr;
    if (lockObj != nullptr) {
        bnl_shmem_unlock(lockObj);
        bnl_istream_detach(&lockObj->streamPtr);
        bnl_operator_delete(lockObj, sizeof(BnlShmemStreamHolder));
    }
}

inline bool TryLockWeakCtrl(TactSharedCtrl* ctrl) {
    long cur = ctrl->strongRefs;
    while (cur != 0) {
        const long prev = _InterlockedCompareExchange(&ctrl->strongRefs, cur + 1, cur);
        if (prev == cur) {
            return true;
        }
        cur = prev;
    }
    return false;
}

inline void ReleaseSharedCtrl(TactSharedCtrl* ctrl) {
    if (ctrl != nullptr && _InterlockedExchangeAdd(&ctrl->strongRefs, -1) == 1) {
        ctrl->vtable->DisposeObject(ctrl);
        if (_InterlockedExchangeAdd(&ctrl->weakRefs, -1) == 1) {
            ctrl->vtable->DestroyCtrl(ctrl);
        }
    }
}

} // namespace

// 0x142294EAF (1933B)
u32 BnlShmemReadMessage(BnlShmemChannel* chan, i32 timeoutMs, void* outBuf, u64* inOutLen) {
    if (chan->mapping == nullptr) {
        struct LogBuf {
            u64 pad00;
            const char* fmt;
            char* storage;
            u64 cap;
            u64 len;
            i32 level;
            u32 pad2C;
            const char* tag;
            char inlineBuf[512];
        } log{};
        log.fmt = "shmem file not bound";
        log.storage = log.inlineBuf;
        log.cap = 512;
        log.level = 4;
        log.tag = "Shmem";
        bnl_log_begin(&log, kShmemCppPath, 159);
        bnl_log_finish(&log);
        bnl_log_flush(&log);
        return 3;
    }

    u8* base = chan->mapping->baseAddress;
    for (;;) {
        const u32 genErr = bnl_shmem_check_gen(chan);
        if (genErr != 0) {
            CloseShmemChannel(chan);
            return genErr;
        }
        u64 msgOff = chan->readOffset;
        u64 msgLen = 0;
        const u32 err = bnl_shmem_acquire_msg(chan, &msgOff, timeoutMs, &msgLen);
        if (err == 12) {
            continue;
        }
        if (err == 7) {
            return 7;
        }
        if (err != 0) {
            CloseShmemChannel(chan);
            return err;
        }
        if (outBuf != nullptr) {
            const u64 copyLen = (msgLen < *inOutLen) ? msgLen : *inOutLen;
            bnl_memmove(outBuf, base + msgOff + 8, copyLen);
        }
        const u64 liveGen = *reinterpret_cast<const u64*>(chan->mapping->baseAddress + 16);
        if (chan->expectedGen == liveGen) {
            *inOutLen = msgLen;
            return 0;
        }
    }
}

// 0x14257558F (1844B)
void BnlNetworkScheduleTimer(BnlNetworkImpl* net, const i64* fireTime, void* action) {
    bnl_mutex_lock(net->mutex);
    const i64 nowNs = bnl_perf_to_ns(bnl_query_perf_counter());
    if (net->shutdownFlag != 0) {
        struct LogBuf {
            u64 pad00;
            const char* fmt;
            char* storage;
            u64 cap;
            u64 len;
            i32 level;
            u32 pad2C;
            const char* tag;
            char inlineBuf[512];
        } log{};
        log.fmt = "network dispatched: timer action posted after shutdown";
        log.storage = log.inlineBuf;
        log.cap = 512;
        log.level = 4;
        log.tag = "Network";
        bnl_log_begin(&log, kStdNetCppPath, 422);
        bnl_log_finish(&log);
        bnl_log_flush(&log);
        bnl_mutex_unlock(net->mutex);
        return;
    }

    struct WakeupVtable {
        u64 slots[4];
        void (*Wakeup)(void* self);
    };

    const i64 target = *fireTime;
    bool needWake = false;
    if (target > nowNs) {
        if (net->timersCount != 0 && net->timersData[0].fireTime <= target) {
            BnlTimerEntry* first = net->timersData;
            BnlTimerEntry* last = first + net->timersCount;
            while (first != last) {
                const i64 count = last - first;
                BnlTimerEntry* mid = first + (count / 2);
                if (target < mid->fireTime) {
                    last = mid;
                } else {
                    first = mid + 1;
                }
            }
            bnl_timer_vec_insert(&net->timersData, first, fireTime, action);
        } else {
            bnl_timer_vec_insert(&net->timersData, net->timersData, fireTime, action);
            if (net->activeThreadFlag != 0 && net->nextWakeupTime != 0 && *fireTime < net->nextWakeupTime) {
                needWake = true;
            }
        }
    } else if (bnl_net_post_immediate(net, action) != 0 && net->activeThreadFlag != 0) {
        needWake = true;
    }

    if (needWake) {
        auto* vt = *reinterpret_cast<const WakeupVtable**>(net->wakeupSink);
        vt->Wakeup(net->wakeupSink);
    }
    bnl_mutex_unlock(net->mutex);
}

// 0x142562850 (1806B)
void BnlHttpFetcherCancelRequest(BnlHttpFetcher* fetcher, void* handleId) {
    BnlHttpReqNode* head = reinterpret_cast<BnlHttpReqNode*>(&fetcher->pendingList);
    for (BnlHttpReqNode* cur = fetcher->pendingList.next; cur != head; cur = cur->next) {
        if (cur->req->handleId == handleId) {
            TactSharedCtrl* ctrl = cur->ctrl;
            BnlHttpRequest* req = cur->req;
            if (ctrl != nullptr) {
                if (!TryLockWeakCtrl(ctrl)) {
                    req = nullptr;
                }
                bnl_http_list_erase(&fetcher->pendingList, cur);
                if (req != nullptr) {
                    req->cancelledFlag = 1;
                }
                bnl_http_req_fail(req, 1);
                ReleaseSharedCtrl(ctrl);
            } else {
                bnl_http_list_erase(&fetcher->pendingList, cur);
                req->cancelledFlag = 1;
                bnl_http_req_fail(req, 1);
            }
            return;
        }
    }

    BnlHttpHostNode* hostHead = &fetcher->hostList;
    for (BnlHttpHostNode* hNode = hostHead->next; hNode != hostHead; hNode = hNode->next) {
        BnlHttpHostBucket* bucket = hNode->bucket;
        BnlHttpReqNode* qHead = reinterpret_cast<BnlHttpReqNode*>(&bucket->queuedReqs);
        for (BnlHttpReqNode* qCur = bucket->queuedReqs.next; qCur != qHead; qCur = qCur->next) {
            if (qCur->req->handleId == handleId) {
                TactSharedCtrl* ctrl = qCur->ctrl;
                BnlHttpRequest* req = qCur->req;
                if (ctrl != nullptr && !TryLockWeakCtrl(ctrl)) {
                    req = nullptr;
                }
                bnl_http_list_erase(&bucket->queuedReqs, qCur);
                if (req != nullptr) {
                    req->cancelledFlag = 1;
                }
                bnl_http_req_fail(req, 1);
                ReleaseSharedCtrl(ctrl);
                return;
            }
        }
        BnlHttpReqNode* aHead = reinterpret_cast<BnlHttpReqNode*>(&bucket->activeReqs);
        for (BnlHttpReqNode* aCur = bucket->activeReqs.next; aCur != aHead; aCur = aCur->next) {
            if (bnl_http_match_active(aCur->req, handleId) != 0) {
                bnl_http_pump_queue(fetcher);
                return;
            }
        }
    }
}

// 0x14254A58B (1765B)
BnlDlServerList* BnlDlServerListCopyAssign(BnlDlServerList* dst, const BnlDlServerList* src) {
    if (dst == src) {
        return dst;
    }
    const u64 srcCount = src->count;
    const u64 dstCount = dst->count;
    if (srcCount <= dstCount) {
        TactRefObj** tail = bnl_dl_copy_range(src->data, src->data + srcCount, dst->data);
        TactRefObj** end = dst->data + dst->count;
        for (; tail != end; ++tail) {
            TactRefObj* obj = *tail;
            if (obj != nullptr && _InterlockedExchangeAdd(&obj->refCount, -1) == 1) {
                obj->vtable->Destroy(obj, 1);
            }
        }
        dst->count = src->count;
        return dst;
    }

    if (srcCount <= (dst->capFlags & 0x7FFFFFFFFFFFFFFFULL)) {
        TactRefObj** out = bnl_dl_copy_range(src->data, src->data + dstCount, dst->data);
        TactRefObj** inCur = src->data + dst->count;
        TactRefObj** inEnd = src->data + src->count;
        while (inCur != inEnd) {
            if (out != nullptr) {
                TactRefObj* obj = *inCur;
                *out = obj;
                if (obj != nullptr) {
                    _InterlockedIncrement(&obj->refCount);
                }
            }
            ++out;
            ++inCur;
        }
        dst->count = src->count;
        return dst;
    }

    bnl_dl_destroy_range(dst->data, dst->data + dstCount, 0);
    if (static_cast<i64>(dst->capFlags) >= 0) {
        bnl_smem_free(dst->data, g_bnlDlServerPtrType, -6, 0);
        dst->data = nullptr;
    }

    auto** newData = static_cast<TactRefObj**>(bnl_smem_alloc(
        8ULL * src->count, 11,
        static_cast<u32>(reinterpret_cast<uintptr_t>(g_bnlDlServerPtrType)),
        Fnv1aCStr(g_bnlDlServerPtrType), -6, 0));
    for (u64 i = 0; i < src->count; ++i) {
        TactRefObj* obj = src->data[i];
        newData[i] = obj;
        if (obj != nullptr) {
            _InterlockedIncrement(&obj->refCount);
        }
    }
    dst->count = src->count;
    dst->data = newData;
    dst->capFlags = src->count & 0x7FFFFFFFFFFFFFFFULL;
    return dst;
}

// 0x140384910 (1652B)
u8 BnlCurlMultiPollTransfers(BnlCurlMultiClient* client) {
    if (client->activeCount == 0) {
        return 0;
    }
    i32 runningHandles = 0;
    bnl_curl_multi_perform(client->multiHandle, &runningHandles);

    struct CurlMsg {
        u64 msgType;
        u64 easyHandle;
    };
    for (auto* msg = static_cast<CurlMsg*>(bnl_curl_multi_info_read(client->multiHandle, &runningHandles));
         msg != nullptr;
         msg = static_cast<CurlMsg*>(bnl_curl_multi_info_read(client->multiHandle, &runningHandles))) {
        if (client->buckets != nullptr) {
            u64 k = msg->easyHandle;
            k ^= k >> 33;
            k *= 0xFF51AFD7ED558CCDULL;
            k ^= k >> 33;
            k *= 0xC4CEB9FE1A85EC53ULL;
            k ^= k >> 33;
            const u64 bIdx = k & (client->bucketCount - 1ULL);
            BnlCurlBucketNode** slot = &client->buckets[bIdx];
            for (BnlCurlBucketNode* node = *slot; node != nullptr; node = node->next) {
                if (node->easyHandle == msg->easyHandle) {
                    bnl_curl_on_msg_done(node->xfer, msg);
                    break;
                }
            }
        }
    }

    struct ObserverVtable {
        u64 slot0;
        void (*OnPollComplete)(void* self, i32* running);
    };
    auto* obsVt = *reinterpret_cast<const ObserverVtable**>(client->eventObserver);
    obsVt->OnPollComplete(client->eventObserver, &runningHandles);

    if (client->buckets != nullptr) {
        for (u64 b = 0; b < client->bucketCount; ++b) {
            for (BnlCurlBucketNode* node = client->buckets[b]; node != nullptr; node = node->next) {
                if (node->xfer->activeState != 0) {
                    bnl_curl_pump_transfer(node->xfer, &runningHandles);
                }
            }
        }
    }

    if (client->buckets != nullptr) {
        for (u64 b = 0; b < client->bucketCount; ++b) {
            for (BnlCurlBucketNode* node = client->buckets[b]; node != nullptr; node = node->next) {
                if (node->xfer->activeState != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

// 0x142574CD0 (1113B)
void BnlNetworkEnsureDispatcher(BnlNetworkImpl* net) {
    if (net->initState != 0) {
        return;
    }
    if (net->dispatcherPtr != nullptr) {
        bnl_log_assert(-2062548858, 0, 0, "m_dispatcher == nullptr");
    }

    void* dispMem = bnl_heap_alloc(
        32, 9,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kStdNetCppPath)),
        Fnv1aPath(kStdNetCppPath), 877);

    BnlNetworkImpl* heldSelf = nullptr;
    void* disp = nullptr;
    if (dispMem != nullptr) {
        heldSelf = net;
        _InterlockedIncrement(&net->refCount);
        disp = bnl_dispatcher_ctor(dispMem, &heldSelf);
    }

    auto* ctrl = static_cast<TactSharedCtrl*>(bnl_heap_alloc(
        sizeof(TactSharedCtrl), 11,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kBlzSharedPtrPath)),
        Fnv1aPath(kBlzSharedPtrPath), 599));
    if (ctrl != nullptr) {
        ctrl->vtable = reinterpret_cast<const TactSharedCtrlVtable*>(g_bnlDispatcherCtrlVtable);
        ctrl->strongRefs = 1;
        ctrl->weakRefs = 1;
        ctrl->managedPtr = disp;
    }

    if (disp != nullptr) {
        struct EnableSharedWeak {
            u64 vtable;
            void* ptr;
            TactSharedCtrl* ctrl;
        };
        auto* esft = static_cast<EnableSharedWeak*>(disp);
        if (ctrl != nullptr) {
            _InterlockedExchangeAdd(&ctrl->weakRefs, 1);
        }
        TactSharedCtrl* oldWeak = esft->ctrl;
        esft->ptr = disp;
        esft->ctrl = ctrl;
        if (oldWeak != nullptr && _InterlockedExchangeAdd(&oldWeak->weakRefs, -1) == 1) {
            oldWeak->vtable->DestroyCtrl(oldWeak);
        }
    }

    net->dispatcherPtr = disp;
    TactSharedCtrl* oldCtrl = net->dispatcherCtrl;
    net->dispatcherCtrl = ctrl;
    ReleaseSharedCtrl(oldCtrl);

    if (heldSelf != nullptr && _InterlockedExchangeAdd(&heldSelf->refCount, -1) == 1) {
        auto* refSelf = reinterpret_cast<TactRefObj*>(heldSelf);
        refSelf->vtable->Destroy(refSelf, 1);
    }
}

} // namespace wow
