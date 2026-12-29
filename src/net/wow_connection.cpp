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
}

namespace {

constexpr char kWowConnCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowConnection\\WowConnection.cpp";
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
        pkt->reserved18 = 0;
        pkt->link.prev = nullptr;
        pkt->link.next = nullptr;
    }
    pkt->payloadSize = static_cast<i32>(payloadSize);
    pkt->timestamp = wc_get_tick_ms();
    return pkt;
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

} // namespace wow
