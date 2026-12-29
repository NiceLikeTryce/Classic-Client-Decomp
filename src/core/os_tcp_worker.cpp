#include "wow/os_tcp_worker.h"

#include <cstring>
#include <intrin.h>

namespace wow {

extern "C" {
void OsTcpSelectContextInit(void* selectCtx, OsTcpWorkerState* worker);
void OsTcpSelectContextResetIo(void* ioBuf);
void OsTcpSelectContextDestroyIo(void* ioBuf);
void OsTcpSelectPollSockets(void* selectCtx, uint64_t timeoutMs, uint32_t activeCount);
void OsTcpCritEnter(void* lock);
void OsTcpCritLeave(void* lock);
void OsTcpWaitHandle(void* handle, uint32_t timeoutMs);
void OsTcpReleaseMutex(void* handle);
void OsTcpSetEvent(void* handle);
void OsTcpCancelAsyncDns(void* asyncHandle, uint64_t reserved);
void OsTcpCloseHandle(void* handle);
void OsTcpLinkUnlink(void* linkPtr);
void OsTcpListDestroy(OsTcpIntrusiveList* list);
void OsTcpProcessRecvPacket(void* transport, void* pkt);
void OsTcpRequeueTimeoutPacket(void* retryList, void* pkt);
void OsTcpDestroyRecvPacket(void* pkt, uint64_t freeFlag);
void OsTcpNotifyTransportClose(void* transport, OsTcpClosingConn* conn, uint64_t reason);
void OsTcpAdvancePollCursor(void* cursor);
void OsTcpDrainAllQueues(void* queueBase, OsTcpIntrusiveList* outList);
void OsTcpDestroyWorker(OsTcpWorkerState* worker);
void OsTcpFreeSized(void* ptr, uint64_t size);
void OsTcpFreeTagged(void* ptr, const char* fileOrTag, uint64_t line);

extern uint32_t          g_osTcpShuttingDown;
extern uint32_t          g_osTcpUseAsyncDns;
extern OsTcpWorkerState* g_osTcpGlobalWorker;
}

namespace os_tcp_detail {

constexpr const char* kOsTcpSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\W32\\OsTcp.cpp";
constexpr const char* kNetAddrArrayTag = ".?AV?$TSFixedArray@TNETADDR@@$07@@";

struct PollCursor {
    OsTcpQueueSlot* queue;
    void*           currentConn;
    void*           cursorAux;
    void*           startConn;
    int32_t         bucketIdx;
};

struct SelectContextBuf {
    uint8_t header[8];
    int32_t readFdCount;
    uint8_t readFds[516];
    int32_t writeFdCount;
    uint8_t writeFds[516];
    int32_t exceptFdCount;
    uint8_t exceptFds[516];
    uint8_t ioScratch[160];
};

static bool IsValidNode(void* ptr) {
    return ptr != nullptr && (reinterpret_cast<uintptr_t>(ptr) & 1ULL) == 0;
}

static void InitList(OsTcpIntrusiveList& list, int32_t linkOffset) {
    list.linkOffset = linkOffset;
    list.head = &list.head;
    list.tail = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&list.head) | 1ULL);
}

static void PushFront(OsTcpIntrusiveList& list, void* node) {
    auto* link = reinterpret_cast<OsTcpIntrusiveLink*>(static_cast<char*>(node) + list.linkOffset);
    if (link->prev != nullptr) {
        OsTcpLinkUnlink(link);
    }
    auto* headLink = static_cast<OsTcpIntrusiveLink*>(list.head);
    link->prev = headLink;
    link->next = headLink->next;
    headLink->next = node;
    list.head = link;
}

static void SpliceQueueIntoList(OsTcpQueueSlot& q, OsTcpIntrusiveList& dst) {
    OsTcpCritEnter(q.lock);
    while (IsValidNode(q.head)) {
        void* node = q.head;
        PushFront(dst, node);
        _InterlockedDecrement(&q.count);
    }
    OsTcpCritLeave(q.lock);
}

static void SpliceListIntoList(OsTcpIntrusiveList& src, OsTcpIntrusiveList& dst) {
    if (src.linkOffset == dst.linkOffset) {
        if (src.head != &src.head) {
            auto* dstHead = static_cast<OsTcpIntrusiveLink*>(dst.head);
            void* oldDstNext = dstHead->next;
            dstHead->next = src.tail;
            auto* srcHead = static_cast<OsTcpIntrusiveLink*>(src.head);
            dst.head = srcHead;
            if (IsValidNode(src.tail)) {
                auto* firstLink = reinterpret_cast<OsTcpIntrusiveLink*>(
                    static_cast<char*>(src.tail) + src.linkOffset);
                firstLink->prev = dstHead;
            }
            srcHead->next = oldDstNext;
            src.head = &src.head;
            src.tail = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(&src.head) | 1ULL);
        }
        return;
    }

    void* cur = IsValidNode(src.tail) ? src.tail : nullptr;
    while (IsValidNode(cur)) {
        auto* srcLink = reinterpret_cast<OsTcpIntrusiveLink*>(static_cast<char*>(cur) + src.linkOffset);
        void* next = srcLink->next;
        OsTcpLinkUnlink(srcLink);
        PushFront(dst, cur);
        cur = next;
    }
}

static void ReleaseWorkerRef(OsTcpWorkerState* worker) {
    if (_InterlockedExchangeAdd(&worker->refCount, -1) == 1 && worker != nullptr) {
        OsTcpDestroyWorker(worker);
        OsTcpFreeSized(worker, sizeof(OsTcpWorkerState));
    }
}

static void DestroyDnsRequest(OsTcpWorkerState* worker, OsTcpDnsRequest* req) {
    OsTcpFreeTagged(req->hostNameCopy, kOsTcpSrc, 927);
    OsTcpCloseHandle(req->asyncHandle);
    if (req->addrArray != nullptr) {
        OsTcpFreeTagged(req->addrArray, kNetAddrArrayTag, 0xFFFFFFFEU);
    }
    OsTcpLinkUnlink(req);
    OsTcpFreeSized(req, sizeof(OsTcpDnsRequest));
    ReleaseWorkerRef(worker);
}

static void AbortSocketNode(void* sock) {
    void** vtbl = *reinterpret_cast<void***>(sock);
    using CheckClosedFn = uint32_t(__fastcall*)(void*);
    using CloseFn = void(__fastcall*)(void*);
    using DestroyFn = void(__fastcall*)(void*, uint64_t);
    if (reinterpret_cast<CheckClosedFn>(vtbl[2])(sock) == 0) {
        reinterpret_cast<CloseFn>(vtbl[4])(sock);
    }
    reinterpret_cast<DestroyFn>(vtbl[1])(sock, 1);
}

} // namespace os_tcp_detail

uint64_t OsTcpWorkerLoop(OsTcpWorkerState* worker) {
    os_tcp_detail::PollCursor pollCursor{};
    pollCursor.queue = &worker->queues[2];

    os_tcp_detail::SelectContextBuf selectCtx{};
    OsTcpSelectContextInit(&selectCtx, worker);

    while (true) {
        long totalQueued = 0;
        for (int i = 0; i < 4; ++i) {
            totalQueued += worker->queues[i].count;
        }

        if (totalQueued == 0 && g_osTcpShuttingDown == 0) {
            OsTcpWaitHandle(worker->wakeEvent, 0xFFFFFFFFU);
        }
        if (g_osTcpShuttingDown != 0) {
            break;
        }

        if (worker->resetRequested != 0) {
            worker->resetRequested = 0;

            OsTcpIntrusiveList resetList{};
            os_tcp_detail::InitList(resetList, 16);
            os_tcp_detail::SpliceQueueIntoList(worker->queues[2], resetList);
            os_tcp_detail::SpliceQueueIntoList(worker->queues[1], resetList);

            pollCursor.currentConn = nullptr;
            pollCursor.cursorAux = nullptr;
            pollCursor.startConn = nullptr;
            pollCursor.bucketIdx = 0;

            void* cur = os_tcp_detail::IsValidNode(resetList.tail) ? resetList.tail : nullptr;
            while (os_tcp_detail::IsValidNode(cur)) {
                void* next = reinterpret_cast<OsTcpIntrusiveLink*>(static_cast<char*>(cur) + 16)->next;
                os_tcp_detail::AbortSocketNode(cur);
                cur = next;
            }
            OsTcpListDestroy(&resetList);

            OsTcpIntrusiveList dnsCancelList{};
            os_tcp_detail::InitList(dnsCancelList, 0);
            OsTcpWaitHandle(worker->dnsMutex, 0xFFFFFFFFU);
            while (os_tcp_detail::IsValidNode(worker->dnsListHead)) {
                auto* req = static_cast<OsTcpDnsRequest*>(worker->dnsListHead);
                if (g_osTcpUseAsyncDns != 0) {
                    OsTcpCancelAsyncDns(req->asyncHandle, 0);
                }
                req->activeFlag = 0;
                os_tcp_detail::PushFront(dnsCancelList, req);
                _InterlockedDecrement(&worker->dnsCount);
            }
            OsTcpReleaseMutex(worker->dnsMutex);

            void* dnsCur = os_tcp_detail::IsValidNode(dnsCancelList.tail) ? dnsCancelList.tail : nullptr;
            while (os_tcp_detail::IsValidNode(dnsCur)) {
                auto* req = static_cast<OsTcpDnsRequest*>(dnsCur);
                void* next = req->next;
                req->callback(nullptr, 0, req->userData);
                if (g_osTcpUseAsyncDns != 0) {
                    os_tcp_detail::DestroyDnsRequest(worker, req);
                }
                dnsCur = next;
            }

            if (g_osTcpUseAsyncDns == 0) {
                OsTcpWorkerState* globalW = g_osTcpGlobalWorker;
                OsTcpWaitHandle(globalW->dnsMutex, 0xFFFFFFFFU);
                OsTcpIntrusiveList globalDns{};
                globalDns.linkOffset = 0;
                globalDns.head = globalW->dnsListTail;
                globalDns.tail = globalW->dnsListHead;
                if (globalW->dnsPoolMode != 0) {
                    void* moveCur = os_tcp_detail::IsValidNode(dnsCancelList.tail) ? dnsCancelList.tail : nullptr;
                    while (os_tcp_detail::IsValidNode(moveCur)) {
                        auto* req = static_cast<OsTcpDnsRequest*>(moveCur);
                        void* next = req->next;
                        os_tcp_detail::PushFront(globalDns, req);
                        moveCur = next;
                    }
                    globalW->dnsListTail = globalDns.head;
                } else if (dnsCancelList.head != &dnsCancelList.head) {
                    os_tcp_detail::SpliceListIntoList(dnsCancelList, globalDns);
                    globalW->dnsListTail = globalDns.head;
                }
                OsTcpReleaseMutex(globalW->dnsMutex);
            }

            OsTcpSetEvent(worker->resetDoneEvent);
            OsTcpListDestroy(&dnsCancelList);
        }

        OsTcpIntrusiveList recvBatch{};
        OsTcpIntrusiveList closeBatch{};
        os_tcp_detail::InitList(recvBatch, 16);
        os_tcp_detail::InitList(closeBatch, 192);

        OsTcpCritEnter(worker->pendingLock);
        os_tcp_detail::SpliceListIntoList(worker->pendingRecvList, recvBatch);
        os_tcp_detail::SpliceListIntoList(worker->closingConnList, closeBatch);

        void* unlinkCur = os_tcp_detail::IsValidNode(recvBatch.tail) ? recvBatch.tail : nullptr;
        while (os_tcp_detail::IsValidNode(unlinkCur)) {
            void* next = reinterpret_cast<OsTcpIntrusiveLink*>(static_cast<char*>(unlinkCur) + 16)->next;
            OsTcpLinkUnlink(unlinkCur);
            unlinkCur = next;
        }
        OsTcpCritLeave(worker->pendingLock);

        void* recvCur = os_tcp_detail::IsValidNode(recvBatch.tail) ? recvBatch.tail : nullptr;
        while (os_tcp_detail::IsValidNode(recvCur)) {
            void* next = reinterpret_cast<OsTcpIntrusiveLink*>(static_cast<char*>(recvCur) + 16)->next;
            void* transport = *reinterpret_cast<void**>(static_cast<char*>(recvCur) + 32);
            OsTcpProcessRecvPacket(transport, recvCur);
            recvCur = next;
        }

        OsTcpCritEnter(worker->pendingLock);
        void* doneCur = os_tcp_detail::IsValidNode(recvBatch.tail) ? recvBatch.tail : nullptr;
        while (os_tcp_detail::IsValidNode(doneCur)) {
            void* next = reinterpret_cast<OsTcpIntrusiveLink*>(static_cast<char*>(doneCur) + 16)->next;
            uint32_t errCode = *reinterpret_cast<uint32_t*>(static_cast<char*>(doneCur) + 44);
            if (errCode == 1460) {
                OsTcpRequeueTimeoutPacket(worker->retryList, doneCur);
            } else {
                OsTcpDestroyRecvPacket(doneCur, 1);
            }
            doneCur = next;
        }
        OsTcpCritLeave(worker->pendingLock);

        while (os_tcp_detail::IsValidNode(closeBatch.tail)) {
            auto* conn = static_cast<OsTcpClosingConn*>(closeBatch.tail);
            OsTcpLinkUnlink(&conn->closeLink);
            using CloseFn = void(__fastcall*)(OsTcpClosingConn*);
            reinterpret_cast<CloseFn>(conn->vtbl[9])(conn);
            OsTcpNotifyTransportClose(conn->transport, conn, 4);
            auto notify = conn->notifyFn;
            while ((conn->busyFlags & 1U) != 0) {
            }
            if (notify != nullptr) {
                uint8_t notifyScratch = 0;
                notify(conn, conn->addrInfo, 2, conn->notifyCtx, 0, 0, &notifyScratch);
            }
            if (_InterlockedExchangeAdd(&conn->refCount, -1) == 1) {
                using DtorFn = void(__fastcall*)(OsTcpClosingConn*, uint64_t);
                reinterpret_cast<DtorFn>(conn->vtbl[1])(conn, 1);
            }
        }

        OsTcpListDestroy(&closeBatch);
        OsTcpListDestroy(&recvBatch);

        selectCtx.readFdCount = 0;
        selectCtx.writeFdCount = 0;
        selectCtx.exceptFdCount = 0;
        OsTcpSelectContextResetIo(selectCtx.ioScratch);

        OsTcpIntrusiveList workBatch{};
        os_tcp_detail::InitList(workBatch, 16);
        uint32_t activeSocketCount = 0;

        uint8_t* bucketLock = reinterpret_cast<uint8_t*>(pollCursor.queue) +
                              8 * (pollCursor.bucketIdx + 4 * (pollCursor.bucketIdx + 1));
        OsTcpCritEnter(bucketLock);
        if (pollCursor.currentConn == nullptr) {
            OsTcpAdvancePollCursor(&pollCursor);
        }
        pollCursor.startConn = pollCursor.currentConn;
        while (pollCursor.currentConn != nullptr && activeSocketCount < 64) {
            void* sock = pollCursor.currentConn;
            void** vtbl = *reinterpret_cast<void***>(sock);
            using IsClosedFn = uint32_t(__fastcall*)(void*);
            if (reinterpret_cast<IsClosedFn>(vtbl[2])(sock) != 0) {
                int32_t linkOff = *reinterpret_cast<int32_t*>(
                    reinterpret_cast<uint8_t*>(pollCursor.queue) + 24 * pollCursor.bucketIdx + 8);
                OsTcpLinkUnlink(static_cast<char*>(sock) + linkOff);
                _InterlockedDecrement(&pollCursor.queue->count);
                using DtorFn = void(__fastcall*)(void*, uint64_t);
                reinterpret_cast<DtorFn>(vtbl[1])(sock, 1);
                if (sock == pollCursor.startConn) {
                    pollCursor.startConn = nullptr;
                }
                OsTcpAdvancePollCursor(&pollCursor);
                if (pollCursor.startConn == nullptr) {
                    pollCursor.startConn = pollCursor.currentConn;
                }
            } else {
                using RegisterSelectFn = void(__fastcall*)(void*, void*);
                reinterpret_cast<RegisterSelectFn>(vtbl[3])(sock, &selectCtx);
                ++activeSocketCount;
                OsTcpAdvancePollCursor(&pollCursor);
                if (pollCursor.currentConn == pollCursor.startConn) {
                    break;
                }
            }
        }
        bucketLock = reinterpret_cast<uint8_t*>(pollCursor.queue) +
                     8 * (pollCursor.bucketIdx + 4 * (pollCursor.bucketIdx + 1));
        OsTcpCritLeave(bucketLock);

        os_tcp_detail::SpliceQueueIntoList(worker->queues[0], workBatch);
        os_tcp_detail::SpliceQueueIntoList(worker->queues[1], workBatch);
        os_tcp_detail::SpliceQueueIntoList(worker->queues[3], workBatch);

        uint32_t pollCount = static_cast<uint32_t>(worker->queues[2].count);
        void* workCur = os_tcp_detail::IsValidNode(workBatch.tail) ? workBatch.tail : nullptr;
        while (os_tcp_detail::IsValidNode(workCur)) {
            void* next = reinterpret_cast<OsTcpIntrusiveLink*>(static_cast<char*>(workCur) + 16)->next;
            void** vtbl = *reinterpret_cast<void***>(workCur);
            using IsClosedFn = uint32_t(__fastcall*)(void*);
            using CloseFn = void(__fastcall*)(void*);
            using StepFn = void(__fastcall*)(void*, OsTcpWorkerState*);
            using DtorFn = void(__fastcall*)(void*, uint64_t);
            if (reinterpret_cast<IsClosedFn>(vtbl[2])(workCur) != 0) {
                reinterpret_cast<CloseFn>(vtbl[4])(workCur);
            } else {
                reinterpret_cast<StepFn>(vtbl[5])(workCur, worker);
            }
            reinterpret_cast<DtorFn>(vtbl[1])(workCur, 1);
            workCur = next;
        }

        if (activeSocketCount != 0) {
            OsTcpSelectPollSockets(&selectCtx, 100, pollCount);
        }
        OsTcpListDestroy(&workBatch);

        if (worker->dnsCount > 0) {
            OsTcpIntrusiveList completedDns{};
            os_tcp_detail::InitList(completedDns, 0);
            OsTcpWaitHandle(worker->dnsMutex, 0xFFFFFFFFU);
            while (os_tcp_detail::IsValidNode(worker->dnsListHead)) {
                auto* req = static_cast<OsTcpDnsRequest*>(worker->dnsListHead);
                if (req->completed == 0) {
                    break;
                }
                os_tcp_detail::PushFront(completedDns, req);
                _InterlockedDecrement(&worker->dnsCount);
            }
            OsTcpReleaseMutex(worker->dnsMutex);

            while (os_tcp_detail::IsValidNode(completedDns.tail)) {
                auto* req = static_cast<OsTcpDnsRequest*>(completedDns.tail);
                req->callback(req->addrArray, req->addrCount, req->userData);
                os_tcp_detail::DestroyDnsRequest(worker, req);
            }
            OsTcpListDestroy(&completedDns);
        }
    }

    OsTcpIntrusiveList shutdownList{};
    os_tcp_detail::InitList(shutdownList, 16);
    OsTcpDrainAllQueues(&worker->queues[0], &shutdownList);

    void* shutCur = os_tcp_detail::IsValidNode(shutdownList.tail) ? shutdownList.tail : nullptr;
    while (os_tcp_detail::IsValidNode(shutCur)) {
        void* next = reinterpret_cast<OsTcpIntrusiveLink*>(static_cast<char*>(shutCur) + 16)->next;
        os_tcp_detail::AbortSocketNode(shutCur);
        shutCur = next;
    }
    OsTcpListDestroy(&shutdownList);

    os_tcp_detail::ReleaseWorkerRef(worker);
    OsTcpSelectContextDestroyIo(selectCtx.ioScratch);
    return 0;
}

} // namespace wow
