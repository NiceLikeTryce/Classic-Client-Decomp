#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct CacheNode {
    u8 pad00[0x30];
    u32 itemCount; // +0x30
    u32 pad34;
    void* buffer; // +0x38
    u32 capacity; // +0x40
    u32 pad44;
};

struct CleanupEntry {
    u8 pad00[0x08];
    void* key; // +0x08
    CleanupEntry* next; // +0x10
};

struct PoolVtable {
    void (*releaseOne)(void* self, void* node); // +0x00
};

struct PoolList {
    const PoolVtable* vtable; // +0x00
    u8 pad08[0x20];
    u32 entryCount; // +0x28
    u32 pad2c;
    u64* slots; // +0x30
};

struct IntrusiveBucket {
    void* head; // +0x00
    void* tailA; // +0x08
    void* tailB; // +0x10
    u64 count; // +0x18
};

extern "C" {
void data_pool_reset(PoolList* pool); // 0x140270180
void data_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
void data_bucket_erase(IntrusiveBucket* bucket, void* key); // 0x1417c7eb0
void* data_get_global_context(void); // 0x141268770
void data_context_notify_clear(void* ctx, u8 channel, i32 code,
                               void (*callback)(void), u64 param); // 0x141485150
void data_clear_callback(void); // 0x1417c3b80
extern CacheNode* g_cacheListHead; // 0x142bba738
extern i32 g_cacheNextLinkOffset; // 0x142bba728
extern PoolList g_cachePool; // 0x142bba720
extern IntrusiveBucket g_cacheCleanupBucket; // 0x142bba6f8
extern void* g_activeCacheRef; // 0x142f30490
extern const char g_cacheBufferFile[]; // 0x142be4e80
extern const char g_cleanupNodeFile[]; // 0x142c34630
}

static inline CacheNode* unwrapNode(CacheNode* ptr) {
    if (ptr == nullptr || (reinterpret_cast<u64>(ptr) & 1ULL) != 0) {
        return nullptr;
    }
    return ptr;
}

} // namespace

// 0x1417C2F00 (416B)
extern "C" void data_cache_pool_clear_all(void) {
    g_activeCacheRef = nullptr;
    CacheNode* cur = unwrapNode(g_cacheListHead);
    while (cur != nullptr) {
        u8* raw = reinterpret_cast<u8*>(cur) + g_cacheNextLinkOffset;
        CacheNode* next = unwrapNode(*reinterpret_cast<CacheNode**>(raw + 8));
        if (cur->buffer != nullptr) {
            data_mem_free(cur->buffer, g_cacheBufferFile, -2, 0);
        }
        cur->capacity = 0;
        cur->itemCount = 0;
        cur->buffer = nullptr;
        cur = next;
    }

    data_pool_reset(&g_cachePool);
    for (u32 i = 0; i < g_cachePool.entryCount;) {
        const u64 slot = g_cachePool.slots[i * 3 + 2];
        if ((slot & 1ULL) == 0 && slot != 0) {
            g_cachePool.vtable->releaseOne(&g_cachePool, reinterpret_cast<void*>(slot));
        } else {
            ++i;
        }
    }
    g_cachePool.entryCount = 0;

    CleanupEntry* node = reinterpret_cast<CleanupEntry*>(g_cacheCleanupBucket.head);
    while (node != nullptr) {
        data_bucket_erase(&g_cacheCleanupBucket, node->key);
        CleanupEntry* next = node->next;
        data_mem_free(node, g_cleanupNodeFile, -6, 0);
        node = next;
    }
    g_cacheCleanupBucket.head = nullptr;
    g_cacheCleanupBucket.tailA = &g_cacheCleanupBucket;
    g_cacheCleanupBucket.tailB = &g_cacheCleanupBucket;
    g_cacheCleanupBucket.count = 0;

    data_context_notify_clear(
        data_get_global_context(), 5, 0x21dc, data_clear_callback, 0);
}

} // namespace data
} // namespace wow
