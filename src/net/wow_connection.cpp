#include "wow/net.h"

#include <intrin.h>

namespace wow {

using i64 = std::int64_t;

extern "C" {
extern volatile long g_wowConnectionCount;         // 0x142CA5510
extern i32 g_wowConnectionInitFlag;                // 0x142CA5514
extern void* g_wowConnectionNetMgr;                // 0x142CA5528
extern u8 (*g_wowConnectionVerifyFn)(const void*); // 0x142CA54B8
extern u32 g_wowConnectionStatsCount;              // 0x142B78D98
extern u32 g_wowConnectionStatsCap;                // 0x142B78DA0
extern void* g_wowConnectionStatsArray;            // 0x142B78DA8
extern const void* g_wowConnDefaultPipeVtable;     // 0x1425E9798

void* wc_smem_alloc(u32 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero); // 0x14020BCA0
i64 wc_smem_free(void* ptr, const char* file, i32 line, i32 flags);                       // 0x14020BD90
void* wc_memset(void* dst, i32 val, u64 len);                                             // 0x140500610
void wc_critsec_destroy(void* lock);                                                      // 0x1404E1F50
void wc_netmgr_unregister(void* netMgr, WowConnection* conn);                             // 0x140257520
void wc_close_socket(WowConnection* conn, i64 sockHandle);                                // 0x140250750
i64 wc_unlink_active_list(void* activeLink);                                              // 0x14024F5F0
u32 wc_get_tick_ms();                                                                     // 0x1411CEFF0
WowConnection* wc_construct_connection(void* mem, i64 handler, void* pipe, u64 flags, i64 extra); // 0x14024F0B0
void wc_stats_reserve(u32* statsHeader, u64 count);                                       // 0x140253440
void wc_init_wdatastore_pools();                                                          // 0x140255450
void* wc_netmgr_ctor(void* mem, u32 threads, i64 param2, i64 param5);                     // 0x140256A80
void wc_netmgr_set_flag(void* netMgr, u8 flag);                                           // 0x140257EA0
void wc_netmgr_start(void* netMgr);                                                       // 0x1402578F0
void wc_copy_bind_addr(u64* dst, i64 src);                                                // 0x14024F850
i64 wc_connection_listen(WowConnection* conn, u16 port, u8 backlogFlag, i64 bindAddr);    // 0x140252590
i64 wc_os_accept(i64 listenSock, void* outAddr, i32* addrLen);                            // 0x1404E2000
void wc_os_ioctlsocket(i64 sock, u32 cmd, i32* arg);                                      // 0x1404E2010
void wc_os_set_nodelay(i64 sock, i64 enable);                                             // 0x1404E2020
i32 wc_os_getpeername(i64 sock, void* outAddr, i32* addrLen);                             // 0x1404E2030
void wc_os_get_last_error();                                                              // 0x1404E2040
i64 wc_os_closesocket(i64 sock);                                                          // 0x1404E2050
void wc_os_getsockname(i64 sock, void* outAddr, i32* addrLen);                            // 0x1404E2060
void wc_configure_accepted_socket(i64 sock);                                              // 0x140253050
void wc_critsec_init(void* lock);                                                         // 0x1404E1F30
void wc_critsec_lock(void* lock);                                                         // 0x1404E1F20
void wc_critsec_unlock(void* lock);                                                       // 0x1404E1F60
void wc_init_connection_fields(WowConnection* conn, WowConnHandler* handler,
                               i32 a3, i32 a4, i64 a5);                                   // 0x1402521C0
u32 wc_get_thread_id();                                                                   // 0x140212070
void wc_format_sockaddr(const void* addr, char* outBuf, u64 size);                        // 0x1411DD160
const char* wc_format_ip(void* tmpBuf, const void* addr);                                 // 0x1411CFF00
void wc_log_accept(const char* fmt, const char* localIp, u32 port, const char* peerIp);   // 0x140250C70
void wc_netmgr_register(void* netMgr, WowConnection* conn);                               // 0x140256E80
void wc_netmgr_update_events(void* netMgr, WowConnection* conn, u32 state);               // 0x140257E10
i64 wc_netmgr_release_conn(void* netMgr, WowConnection* conn);                            // 0x140256FF0
void wc_operator_delete(void* ptr, u64 size);                                             // 0x14020AE60
void wc_dispatch_delayed_out(WowConnection* conn, PacketBuffer* buf);                     // 0x140252D10
void wc_cancel_io(WowConnection* conn);                                                   // 0x14024FB10
void wc_finish_close(WowConnection* conn);                                                // 0x140253280
WowConnQueuedPacket* wc_alloc_queued_packet(u32 payloadSize);                             // 0x14024FB50
void* wc_memmove(void* dst, const void* src, u64 len);                                    // 0x1404FFE30
void wc_set_conn_state(WowConnection* conn, i64 state);                                   // 0x140253B40
i32 wc_os_recv(i64 sock, void* buf, i32 len, i32 flags);                                  // 0x1404E2070
u32 wc_os_last_socket_error();                                                            // 0x1404E2040
i32 wc_os_ioctl_fionread(i64 sock, u32 cmd, i32* outBytes);                               // 0x1404E2010
u16 wc_os_ntohs(u16 netPort);                                                             // 0x1404E2080
const char* wc_format_ip_port(void* tmpBuf, const WowConnSockAddr* addr, u16 port);       // 0x1411D01F0
void wc_log_queue_full(const char* fmt, i32 bytesQueued, const char* peerStr);            // 0x140250C70
}

namespace {

constexpr char kWowConnCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowConnection\\WowConnection.cpp";
constexpr char kWowConnPacketPipePath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowConnection\\PacketPipe.h";
constexpr char kWowConnSockAddrPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";
constexpr char kSockAddrHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Os\\SockAddr.h";

__forceinline i32 Fnv1aWcPathHash(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(hash);
        hash = (c ^ hash) * 16777619u;
    }
}

inline void* AllocWowConnMem(u32 size, i32 flags, i32 line) {
    return wc_smem_alloc(size, flags, static_cast<u32>(reinterpret_cast<uintptr_t>(kWowConnCppPath)),
                         Fnv1aWcPathHash(kWowConnCppPath), line, 0);
}

inline void DestroyInlineCallback(u64* slot) {
    void* obj = ((slot[0] & 1u) != 0)
                    ? reinterpret_cast<void*>(slot[0] & ~1ULL)
                    : static_cast<void*>(slot);
    if (obj != nullptr) {
        auto* vt = *reinterpret_cast<const WowConnCallbackVtable**>(obj);
        vt->Destroy(obj, 0);
        if ((slot[0] & 1u) != 0) {
            wc_smem_free(reinterpret_cast<void*>(slot[0] & ~1ULL), nullptr, -6, 0);
        }
        slot[0] = 1;
    }
}

} // namespace

// 0x14024F360 (633B)
i64 WowConnectionDestroy(WowConnection* conn) {
    _InterlockedExchangeAdd(&g_wowConnectionCount, -1);

    PacketPipeRefObj* pipeRef = conn->pipeRef;
    if (pipeRef != nullptr && _InterlockedExchangeAdd(&pipeRef->refCount, -1) == 1) {
        pipeRef->vtable->Destroy(pipeRef, 1);
    }

    if (g_wowConnectionNetMgr != nullptr) {
        wc_netmgr_unregister(g_wowConnectionNetMgr, conn);
    }

    if (conn->socketHandle >= 0) {
        wc_close_socket(conn, conn->socketHandle);
        conn->socketHandle = -1;
    }

    WowConnListNode* head = &conn->sendQueue;
    WowConnListNode* node = head->next;
    while (node != head) {
        if (node->next != nullptr) {
            *node->prev = node->next;
            node->next->prev = node->prev;
        }
        node->prev = nullptr;
        node->next = nullptr;
        wc_smem_free(node, kWowConnCppPath, 85, 0);
        node = head->next;
    }

    wc_critsec_destroy(conn->ioLock);

    if (conn->intrusiveNext != 0) {
        u64 prev = conn->intrusivePrev;
        u64* prevLinkPtr = nullptr;
        if ((prev & 1u) != 0 || prev == 0) {
            prevLinkPtr = reinterpret_cast<u64*>(prev & ~1ULL);
        } else {
            const i32 delta = static_cast<i32>(reinterpret_cast<uintptr_t>(&conn->intrusiveNext)) -
                              *reinterpret_cast<const i32*>(conn->intrusiveNext + 8);
            prevLinkPtr = reinterpret_cast<u64*>(prev + delta);
        }
        *prevLinkPtr = conn->intrusiveNext;
        *reinterpret_cast<u64*>(conn->intrusiveNext + 8) = conn->intrusivePrev;
        conn->intrusiveNext = 0;
        conn->intrusivePrev = 0;
    }

    wc_critsec_destroy(conn->stateLock);

    if (conn->remoteAddr.addressKind == 3u && conn->remoteAddr.dynamicAddr != nullptr) {
        wc_smem_free(conn->remoteAddr.dynamicAddr, kSockAddrHeaderPath, 37, 0);
    }
    conn->remoteAddr.dynamicAddr = nullptr;
    conn->remoteAddr.pad08 = 0;
    conn->remoteAddr.addressKind = 0;
    conn->remoteAddr.pad14 = 0;

    if (conn->localAddr.addressKind == 3u && conn->localAddr.dynamicAddr != nullptr) {
        wc_smem_free(conn->localAddr.dynamicAddr, kSockAddrHeaderPath, 37, 0);
    }
    conn->localAddr.dynamicAddr = nullptr;
    conn->localAddr.pad08 = 0;
    conn->localAddr.addressKind = 0;
    conn->localAddr.pad14 = 0;

    node = head->next;
    while (node != head) {
        WowConnListNode* next = node->next;
        node->prev = nullptr;
        node->next = nullptr;
        node = next;
    }
    head->prev = nullptr;
    head->next = nullptr;

    DestroyInlineCallback(conn->callbackSlotB);
    DestroyInlineCallback(conn->callbackSlotA);

    return wc_unlink_active_list(&conn->activeLink);
}

// 0x14024FB50 (151B)
WowConnQueuedPacket* WowConnectionAllocQueuedPacket(u32 payloadSize) {
    auto* pkt = static_cast<WowConnQueuedPacket*>(
        AllocWowConnMem(payloadSize + 32u, 28, 74));
    if (pkt != nullptr) {
        pkt->timestamp = 0;
        pkt->direction = 0;
        pkt->pad1C = 0;
        pkt->link.prev = nullptr;
        pkt->link.next = nullptr;
    }
    pkt->payloadSize = static_cast<i32>(payloadSize);
    pkt->timestamp = wc_get_tick_ms();
    return pkt;
}

// 0x14024FF50 (1228B)
i64 WowConnectionCheckAccept(WowConnection* listener) {
    i64 result = 0;
    for (i32 i = 0; i < 10000; ++i) {
        u8 rawPeer[128]{};
        i32 addrLen = sizeof(rawPeer);
        result = wc_os_accept(listener->socketHandle, rawPeer, &addrLen);
        if (result < 0) {
            break;
        }
        const i64 acceptedSock = result;
        i32 nonBlocking = 1;
        wc_os_ioctlsocket(acceptedSock, 2147772030u, &nonBlocking);
        wc_os_set_nodelay(acceptedSock, 1);

        if (g_wowConnectionVerifyFn != nullptr) {
            u8 verifyAddr[64]{};
            i32 verifyLen = 32;
            if (wc_os_getpeername(acceptedSock, verifyAddr, &verifyLen) == -1) {
                wc_os_get_last_error();
            }
            if (g_wowConnectionVerifyFn(verifyAddr) == 0) {
                char peerStr[64];
                char localStrBuf[64];
                wc_format_sockaddr(verifyAddr, peerStr, sizeof(peerStr));
                const u16 listenPort = listener->localPort;
                const char* localIp = wc_format_ip(localStrBuf, &listener->localAddr);
                wc_log_accept("WowConnection::CheckAccept (on %s:%u) -- %s failed verification, closing incoming connection",
                              localIp, listenPort, peerStr);
                result = wc_os_closesocket(acceptedSock);
                continue;
            }
        }

        wc_configure_accepted_socket(acceptedSock);
        auto* child = static_cast<WowConnection*>(AllocWowConnMem(sizeof(WowConnection), 3, 841));
        WowConnHandler* handler = listener->handler;

        child->activeLink.next = &child->activeLink;
        child->activeLink.prev = &child->activeLink.next;
        child->reserved018[0] = 0;
        child->reserved018[1] = 0;
        child->reserved018[2] = 0;
        child->reserved018[3] = 0;
        child->reserved018[4] = 0;
        child->callbackSlotA[0] = 1;
        child->callbackSlotA[1] = 0;
        child->callbackSlotA[2] = 0;
        child->callbackSlotA[3] = 0;
        child->callbackSlotA[4] = 0;
        child->callbackSlotB[0] = 1;
        child->callbackSlotB[1] = 0;
        child->callbackSlotB[2] = 0;
        child->callbackSlotB[3] = 0;
        child->callbackSlotB[4] = 0;
        child->sendQueue.next = &child->sendQueue;
        child->sendQueue.prev = &child->sendQueue.next;
        child->localAddr = {};
        child->remoteAddr = {};
        wc_critsec_init(child->stateLock);
        child->intrusiveNext = 0;
        child->intrusivePrev = 0;
        wc_critsec_init(child->ioLock);
        child->closingFlag = 0;

        wc_init_connection_fields(child, handler, 0, 0, 0);

        i32 sockAddrLen = 32;
        wc_os_getpeername(acceptedSock, child->peerAddrRaw, &sockAddrLen);
        sockAddrLen = 32;
        wc_os_getsockname(acceptedSock, child->localAddrRaw, &sockAddrLen);

        child->socketHandle = acceptedSock;
        child->connState = 5;
        _InterlockedExchangeAdd(&child->refCount, 1);
        _InterlockedExchangeAdd(&listener->refCount, 1);

        wc_critsec_lock(listener->stateLock);
        ++listener->activeCallbacks;
        listener->lastAcceptTime = wc_get_thread_id();
        wc_critsec_unlock(listener->stateLock);

        WowConnHandler* activeHandler = listener->handler;
        wc_critsec_unlock(listener->ioLock);

        char peerStr[64];
        char localStrBuf[56];
        wc_format_sockaddr(child->peerAddrRaw, peerStr, sizeof(peerStr));
        const u16 listenPort = listener->localPort;
        const char* localIp = wc_format_ip(localStrBuf, &listener->localAddr);
        wc_log_accept("WowConnection::CheckAccept (on %s:%u) -- Connection from %s accepted",
                      localIp, listenPort, peerStr);

        if (activeHandler != nullptr) {
            const u32 nowMs = wc_get_tick_ms();
            activeHandler->vtable->OnAccept(activeHandler, listener, child, nowMs, child->peerAddrRaw);
        }

        wc_netmgr_register(g_wowConnectionNetMgr, child);
        wc_critsec_lock(child->ioLock);
        wc_netmgr_update_events(g_wowConnectionNetMgr, child, child->connState);
        wc_critsec_unlock(child->ioLock);

        if (_InterlockedExchangeAdd(&child->refCount, -1) <= 1) {
            if (g_wowConnectionNetMgr != nullptr) {
                wc_netmgr_release_conn(g_wowConnectionNetMgr, child);
            } else {
                WowConnectionDestroy(child);
                wc_operator_delete(child, sizeof(WowConnection));
            }
        }

        wc_critsec_lock(listener->ioLock);
        wc_critsec_lock(listener->stateLock);
        --listener->activeCallbacks;
        if (listener->pendingHandler != nullptr) {
            listener->handler = listener->pendingHandler;
            listener->pendingHandler = nullptr;
        }
        wc_critsec_unlock(listener->stateLock);

        const long prevRefs = _InterlockedExchangeAdd(&listener->refCount, -1);
        result = static_cast<u32>(prevRefs - 1);
        if (prevRefs <= 1) {
            if (g_wowConnectionNetMgr != nullptr) {
                result = wc_netmgr_release_conn(g_wowConnectionNetMgr, listener);
            } else {
                WowConnectionDestroy(listener);
                wc_operator_delete(listener, sizeof(WowConnection));
                result = 0;
            }
        }
    }
    return result;
}

// 0x140250D10 (148B)
WowConnection* WowConnectionCreate(void* handler, void* pipe, u64 flags, i64 extra) {
    void* mem = AllocWowConnMem(sizeof(WowConnection), 3, 278);
    return wc_construct_connection(mem, reinterpret_cast<i64>(handler), pipe, flags, extra);
}

// 0x140252460 (284B)
void WowConnectionInitSubsystem(u8 (*verifyFn)(const void*), i64 param2,
                                u32 threadCount, u8 flag4, i64 param5) {
    if (g_wowConnectionNetMgr != nullptr) {
        return;
    }
    wc_stats_reserve(&g_wowConnectionStatsCount, 256);
    if (g_wowConnectionStatsCount != 0) {
        wc_memset(g_wowConnectionStatsArray, 0, static_cast<u64>(4u * g_wowConnectionStatsCap));
    }
    wc_init_wdatastore_pools();
    g_wowConnectionVerifyFn = verifyFn;
    g_wowConnectionInitFlag = 0;
    u32 clampedThreads = (threadCount <= 32u) ? threadCount : 32u;
    void* mgrMem = AllocWowConnMem(3272, 3, 1710);
    g_wowConnectionNetMgr = wc_netmgr_ctor(mgrMem, clampedThreads, param2, param5);
    wc_netmgr_set_flag(g_wowConnectionNetMgr, flag4);
    wc_netmgr_start(g_wowConnectionNetMgr);
}

// 0x140252880 (331B)
i64 WowConnectionListen(WowListener* listener, u16 port, u8 backlogFlag, i64 bindAddr) {
    wc_copy_bind_addr(&listener->bindAddr, bindAddr);
    WowConnection* conn = listener->conn;
    listener->listenPort = port;
    if (conn == nullptr) {
        void* connMem = AllocWowConnMem(sizeof(WowConnection), 1, 2311);
        auto* defaultPipe = static_cast<WowConnDefaultPipe*>(
            AllocWowConnMem(sizeof(WowConnDefaultPipe), 1, 2311));
        defaultPipe->vtable = &g_wowConnDefaultPipeVtable;
        defaultPipe->pad08 = 0;
        defaultPipe->state10 = 0;
        defaultPipe->pad18 = 0;
        defaultPipe->flag20 = 0;
        conn = wc_construct_connection(connMem, reinterpret_cast<i64>(listener), defaultPipe, 0, 0);
        listener->conn = conn;
    }
    return wc_connection_listen(conn, port, backlogFlag, bindAddr);
}

// 0x1402511C0 (225B)
i64 WowConnectionProcessDelayedPackets(WowConnection* conn) {
    _InterlockedExchangeAdd(&conn->refCount, 1);
    WowConnListNode* head = &conn->sendQueue;
    if (head->next != head) {
        wc_critsec_lock(conn->ioLock);
        if (head->next != head) {
            const i32 cutoff = static_cast<i32>(wc_get_tick_ms()) - conn->connectionParam;
            while (head->next != head) {
                auto* pktNode = reinterpret_cast<WowConnQueuedPacket*>(head->next);
                if (cutoff - static_cast<i32>(pktNode->timestamp) < 0) {
                    break;
                }
                PacketBuffer pkt{};
                pkt.data = reinterpret_cast<u8*>(pktNode + 1);
                pkt.ownedBuffer = nullptr;
                pkt.length = pktNode->payloadSize;
                if (pktNode->direction == 1) {
                    PacketPipeRefObj* pipe = conn->pipeRef;
                    _InterlockedExchangeAdd(&pipe->refCount, 1);
                    pipe->vtable->OnRecv(pipe, &pkt);
                    PacketPipeRefObj* curPipe = conn->pipeRef;
                    if (_InterlockedExchangeAdd(&curPipe->refCount, -1) == 1 && curPipe != nullptr) {
                        curPipe->vtable->Destroy(curPipe, 1);
                    }
                } else {
                    wc_dispatch_delayed_out(conn, &pkt);
                }
                if (pktNode->link.next != nullptr) {
                    *pktNode->link.prev = pktNode->link.next;
                    pktNode->link.next->prev = pktNode->link.prev;
                }
                pktNode->link.prev = nullptr;
                pktNode->link.next = nullptr;
                wc_smem_free(pktNode, kWowConnCppPath, 85, 0);
                wc_smem_free(pkt.ownedBuffer, kWowConnPacketPipePath, 34, 0);
            }
        }
        wc_critsec_unlock(conn->ioLock);
    }
    const long rem = _InterlockedDecrement(&conn->refCount);
    if (rem <= 0) {
        if (g_wowConnectionNetMgr != nullptr) {
            return wc_netmgr_release_conn(g_wowConnectionNetMgr, conn);
        }
        if (conn != nullptr) {
            WowConnectionDestroy(conn);
            wc_operator_delete(conn, sizeof(WowConnection));
        }
    }
    return static_cast<u32>(rem);
}

// 0x140251380 (1023B)
i64 WowConnectionPollRead(WowConnection* conn) {
    _InterlockedExchangeAdd(&conn->refCount, 1);
    wc_critsec_lock(conn->ioLock);
    const u32 state = conn->connState;
    if (state == 3) {
        WowConnectionCheckAccept(conn);
    } else if (state == 5) {
        if (conn->pollCloseRequested != 0) {
            wc_cancel_io(conn);
            wc_critsec_unlock(conn->ioLock);
            WowConnHandler* handler = conn->handler;
            if (handler != nullptr) {
                PacketBuffer emptyPkt{};
                const u32 nowMs = wc_get_tick_ms();
                handler->vtable->OnData(handler, conn, nowMs, &emptyPkt);
                wc_smem_free(emptyPkt.ownedBuffer, kWowConnPacketPipePath, 34, 0);
            }
            wc_critsec_lock(conn->ioLock);
            wc_finish_close(conn);
        } else {
            bool timeExceeded = false;
            const u32 startMs = wc_get_tick_ms();
            u16 peerPort = 0;
            u8 recvBuf[4064];
            i32 recvRes = 0;
            do {
                for (;;) {
                    recvRes = wc_os_recv(conn->socketHandle, recvBuf, sizeof(recvBuf), 0);
                    if (recvRes <= 0) {
                        break;
                    }
                    conn->totalBytesReceived += static_cast<u64>(recvRes);
                    PacketBuffer pkt{};
                    pkt.data = recvBuf;
                    pkt.ownedBuffer = nullptr;
                    pkt.length = recvRes;
                    pkt.headRoom = 32;
                    pkt.tailRoom = static_cast<i32>(sizeof(recvBuf)) - recvRes;
                    if (conn->connectionParam != 0) {
                        WowConnQueuedPacket* q = wc_alloc_queued_packet(static_cast<u32>(recvRes));
                        q->direction = 1;
                        wc_memmove(q + 1, pkt.data, static_cast<u32>(pkt.length));
                        q->link.prev = conn->sendQueue.prev;
                        q->link.next = &conn->sendQueue;
                        conn->sendQueue.prev = &q->link.next;
                        *q->link.prev = &q->link;
                    } else {
                        PacketPipeRefObj* pipe = conn->pipeRef;
                        _InterlockedExchangeAdd(&pipe->refCount, 1);
                        pipe->vtable->OnRecv(pipe, &pkt);
                        if (_InterlockedExchangeAdd(&pipe->refCount, -1) == 1) {
                            pipe->vtable->Destroy(pipe, 1);
                        }
                    }
                    wc_smem_free(pkt.ownedBuffer, kWowConnPacketPipePath, 34, 0);
                    const i32 elapsed = static_cast<i32>(wc_get_tick_ms() - startMs);
                    timeExceeded = elapsed >= 15;
                    if (conn->connState == 7 || timeExceeded) {
                        goto check_recv_queue;
                    }
                }
            } while (recvRes < 0 && wc_os_last_socket_error() == 10004u);

            if (recvRes < 0 && wc_os_last_socket_error() == 10035u) {
                goto done_unlock;
            }
            wc_cancel_io(conn);
            WowConnHandler* handler = conn->handler;
            wc_netmgr_unregister(g_wowConnectionNetMgr, conn);
            wc_close_socket(conn, conn->socketHandle);
            wc_set_conn_state(conn, 6);
            const i64 prevSock = conn->socketHandle;
            wc_critsec_unlock(conn->ioLock);
            if (handler != nullptr && prevSock >= 0) {
                const u32 nowMs = wc_get_tick_ms();
                handler->vtable->OnClose(handler, conn, nowMs, conn->peerAddrRaw);
            }
            wc_critsec_lock(conn->ioLock);
            conn->socketHandle = -1;
            wc_finish_close(conn);

        check_recv_queue:
            if (timeExceeded && conn->maxRecvQueueBytes != 0) {
                const u32 nowMs = wc_get_tick_ms();
                const u32 prevCheck = conn->lastQueueCheckMs;
                if (prevCheck == 0 || (nowMs - prevCheck) >= 15000u) {
                    conn->lastQueueCheckMs = nowMs;
                    i32 bytesQueued = 0;
                    if (wc_os_ioctl_fionread(conn->socketHandle, 0x4004667Fu, &bytesQueued) == 0) {
                        if (bytesQueued >= 0 && static_cast<u32>(bytesQueued) >= conn->maxRecvQueueBytes) {
                            u64 tag = conn->callbackSlotB[0];
                            void* cb = ((tag & 1u) != 0)
                                           ? reinterpret_cast<void*>(tag & ~1ULL)
                                           : static_cast<void*>(conn->callbackSlotB);
                            struct QueueCheckVtable {
                                u64 slot0;
                                u8 (*OnOverload)(void* self, WowConnection** connPtr, i32* queuedPtr);
                            };
                            auto* vt = *reinterpret_cast<const QueueCheckVtable**>(cb);
                            WowConnection* selfPtr = conn;
                            i32 queuedArg = bytesQueued;
                            if (vt->OnOverload(cb, &selfPtr, &queuedArg) == 0) {
                                struct RawSockAddrIn {
                                    u16 family;
                                    u16 port;
                                    u32 ipv4;
                                    u8 ipv6[16];
                                };
                                const auto* sa = reinterpret_cast<const RawSockAddrIn*>(conn->peerAddrRaw);
                                if (sa->family == 2 || sa->family == 23) {
                                    peerPort = wc_os_ntohs(sa->port);
                                }
                                WowConnSockAddr formatted{};
                                if (sa->family == 2) {
                                    formatted.dynamicAddr = reinterpret_cast<u8*>(static_cast<uintptr_t>(sa->ipv4));
                                    formatted.addressKind = 1;
                                } else if (sa->family == 23) {
                                    wc_memmove(&formatted, sa->ipv6, 16);
                                    formatted.addressKind = 2;
                                }
                                char addrBuf[104];
                                const char* peerStr = wc_format_ip_port(addrBuf, &formatted, peerPort);
                                wc_log_queue_full(
                                    "WowConnection: MaxRecvQueueSize Reached! m_bytesQueued=%d, Dropping connection to %s",
                                    bytesQueued, peerStr);
                                if (formatted.addressKind == 3 && formatted.dynamicAddr != nullptr) {
                                    wc_smem_free(formatted.dynamicAddr, kWowConnSockAddrPath, 37, 0);
                                }
                                wc_set_conn_state(conn, 7);
                            }
                        }
                    }
                }
            }
        }
    }

done_unlock:
    wc_critsec_unlock(conn->ioLock);
    const long rem = _InterlockedDecrement(&conn->refCount);
    if (rem <= 0) {
        if (g_wowConnectionNetMgr != nullptr) {
            return wc_netmgr_release_conn(g_wowConnectionNetMgr, conn);
        }
        WowConnectionDestroy(conn);
        wc_operator_delete(conn, sizeof(WowConnection));
        return 0;
    }
    return static_cast<u32>(rem);
}

} // namespace wow
