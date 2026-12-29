#include "wow/net.h"

#include <cstdlib>
#include <intrin.h>

namespace wow {

using i64 = std::int64_t;

extern "C" {
extern const void* g_netIntPoolBaseVtable;          // 0x1425E9C90
extern const void* g_netIntPoolDerivedVtable;       // 0x1425E9C98
extern WDataStoreBufferPool* g_netEventNodePool;    // 0x142F42168

void* ni_smem_alloc(u64 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero); // 0x14020BCA0
i64 ni_smem_free(void* ptr, const char* file, i32 line, i32 flags);                       // 0x14020BD90
void* ni_memmove(void* dst, const void* src, u64 len);                                    // 0x1404FFE30
void ni_critsec_lock(void* lock);                                                         // 0x1404E1F20
i64 ni_critsec_unlock(void* lock);                                                        // 0x1404E1F60
void ni_heap_pool_register(WDataStoreBufferPool* pool);                                   // 0x1411F8980
i32 ni_heap_create_pool(i32 blockSize, i32 chunkCount, u32 nameLow, i32 flags, i32 zero); // 0x1411F7A50
i64 ni_heap_free_block(u32 heapHandle, u32 blockTag);                                     // 0x1411F7C40
void ni_event_pool_atexit();                                                              // 0x1411C7C50
NetEventQueueNode* ni_alloc_event_node();                                                 // 0x1411C76D0
u32 ni_get_tick_ms();                                                                     // 0x1411CEFF0
void* ni_tslist_head(void* listHead);                                                     // 0x140211980
}

namespace {

constexpr char kNetInternalCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Net\\NetInternal.cpp";
constexpr char kNetInternalHeaderPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\Net\\NetInternal.h";

__forceinline i32 Fnv1aNiPathHash(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(hash);
        hash = (c ^ hash) * 16777619u;
    }
}

inline void UnlinkIntrusiveNode(NetEventQueueNode* node) {
    u64 next = node->nextLink;
    if (next != 0) {
        u64 prev = node->prevLink;
        u64* prevSlot = nullptr;
        if ((prev & 1u) != 0 || prev == 0) {
            prevSlot = reinterpret_cast<u64*>(prev & ~1ULL);
        } else {
            const i32 delta = static_cast<i32>(reinterpret_cast<uintptr_t>(node)) -
                              *reinterpret_cast<const i32*>(next + 8);
            prevSlot = reinterpret_cast<u64*>(prev + delta);
        }
        *prevSlot = next;
        *reinterpret_cast<u64*>(next + 8) = node->prevLink;
        node->nextLink = 0;
        node->prevLink = 0;
    }
}

} // namespace

// 0x1411C77F0 (466B)
i64 NetEventQueuePush(NetEventQueue* queue, i32 eventType, i64 arg3,
                      NetEventSourceRef* source, const void* payload, i32 payloadSize) {
    (void)arg3;
    ni_critsec_lock(queue->queueLock);

    if (g_netEventNodePool == nullptr) {
        auto* pool = static_cast<WDataStoreBufferPool*>(ni_smem_alloc(
            sizeof(WDataStoreBufferPool), 38,
            static_cast<u32>(reinterpret_cast<uintptr_t>(kNetInternalCppPath)),
            Fnv1aNiPathHash(kNetInternalCppPath), 157, 0));
        pool->vtable = g_netIntPoolBaseVtable;
        pool->blockSize = 0;
        pool->allocCount = 0;
        pool->totalAllocs = 0;
        pool->poolName = nullptr;
        ni_heap_pool_register(pool);
        pool->heapHandle = -1;
        pool->poolLink = nullptr;
        pool->vtable = &g_netIntPoolDerivedVtable;
        pool->blockSize = 304;
        pool->poolName = "NETEVENTQUEUENODE";
        pool->heapHandle = ni_heap_create_pool(
            304, 144, static_cast<u32>(reinterpret_cast<uintptr_t>("NETEVENTQUEUENODE")), 38, 0);
        pool->poolLink = nullptr;
        pool->vtable = &g_netIntPoolDerivedVtable;
        g_netEventNodePool = pool;
        std::atexit(ni_event_pool_atexit);
    }

    NetEventQueueNode* node = ni_alloc_event_node();
    NetEventQueueNode* link = (node != nullptr)
                                  ? node
                                  : reinterpret_cast<NetEventQueueNode*>(&queue->headSentinel);
    UnlinkIntrusiveNode(link);

    u64 oldHead = queue->headSentinel;
    link->nextLink = oldHead;
    link->prevLink = *reinterpret_cast<u64*>(oldHead + 8);
    *reinterpret_cast<u64*>(oldHead + 8) = reinterpret_cast<u64>(node);
    queue->headSentinel = reinterpret_cast<u64>(link);

    node->eventType = eventType;
    if (payloadSize != 0) {
        NetEventQueueNodeSetPayload(node, payload, static_cast<u32>(payloadSize));
    }
    node->timestamp = ni_get_tick_ms();
    _InterlockedExchangeAdd(&source->pendingEvents, 1);
    return ni_critsec_unlock(queue->queueLock);
}

// 0x1411C79D0 (174B)
void* NetEventQueueNodeSetPayload(NetEventQueueNode* node, const void* payload, u32 payloadSize) {
    node->payloadSize = payloadSize;
    if (payloadSize > 256u) {
        u8* heapBuf = static_cast<u8*>(ni_smem_alloc(
            payloadSize, 3,
            static_cast<u32>(reinterpret_cast<uintptr_t>(kNetInternalHeaderPath)),
            Fnv1aNiPathHash(kNetInternalHeaderPath), 69, 0));
        node->heapPayload = heapBuf;
        return ni_memmove(heapBuf, payload, payloadSize);
    }
    return ni_memmove(node->inlinePayload, payload, payloadSize);
}

// 0x1411C7AD0 (223B)
void* NetEventQueueDrainAll(void* listHead) {
    void* cur = ni_tslist_head(listHead);
    while (cur != nullptr) {
        NetEventQueueReleaseNode(g_netEventNodePool, static_cast<NetEventQueueNode*>(cur));
        cur = ni_tslist_head(listHead);
    }
    return cur;
}

// 0x1411C7BB0 (155B)
i64 NetEventQueueReleaseNode(WDataStoreBufferPool* pool, NetEventQueueNode* node) {
    if (node->payloadSize > 256u) {
        ni_smem_free(node->heapPayload, kNetInternalHeaderPath, 62, 0);
    }
    UnlinkIntrusiveNode(node);
    const u32 blockSize = pool->blockSize;
    _InterlockedExchangeAdd64(&pool->allocCount, -1);
    const u32 blockTag = *reinterpret_cast<const u32*>(reinterpret_cast<const u8*>(node) + blockSize - 4);
    return ni_heap_free_block(static_cast<u32>(pool->heapHandle), blockTag);
}

} // namespace wow
