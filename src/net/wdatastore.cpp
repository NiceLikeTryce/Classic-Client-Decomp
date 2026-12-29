#include "wow/net.h"

#include <intrin.h>

namespace wow {

using i64 = std::int64_t;

extern "C" {
extern const void* g_wdataStorePoolBaseVtable;      // 0x1425E9C90
extern const void* g_wdataStorePoolDerivedVtable;   // 0x1425E9C98
extern WDataStoreBufferPool* g_wdataStoreSmallPool; // 0x142CA5540
extern WDataStoreBufferPool* g_wdataStoreLargePool; // 0x142CA5548
extern WDataStoreBufferPool* g_wdataStoreSuperPool; // 0x142CA5550
extern u8 g_wdataStorePoolsReady;                   // 0x142CA5558

void* wds_smem_alloc(u64 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero);          // 0x14020BCA0
u8* wds_smem_realloc(u8* ptr, u64 size, i32 flags, u32 fileLow, i32 fileHash, i32 line, i32 zero); // 0x14020BF10
void* wds_memmove(void* dst, const void* src, u64 len);                                            // 0x1404FFE30
void* wds_memset(void* dst, i32 val, u64 len);                                                     // 0x140500610
u8* wds_heap_alloc_block(u32 heapHandle, i32* outTag, i64 flags);                                  // 0x1411F79E0
i32 wds_heap_create_pool(i32 blockSize, i32 chunkCount, u32 nameLow, i32 flags, i32 reserved);     // 0x1411F7A50
void wds_heap_destroy_pool(u32 heapHandle, void* poolLink);                                        // 0x1411F7BA0
void wds_heap_pool_register(WDataStoreBufferPool* pool);                                           // 0x1411F8980
i64 wds_heap_pool_unregister(WDataStoreBufferPool* pool);                                          // 0x1411F8AD0
}

namespace {

constexpr char kWDataStoreCppPath[] =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WowConnection\\WDataStore.cpp";

__forceinline i32 Fnv1aWdsPathHash(const char* path) {
    u32 hash = 2166136261u;
    for (const char* p = path;;) {
        u32 c = static_cast<u8>(*p++);
        if (!c) return static_cast<i32>(hash);
        hash = (c ^ hash) * 16777619u;
    }
}

inline WDataStoreBufferPool* CreateBufferPool(i32 blockSize, i32 chunkCount, const char* name, i32 line) {
    auto* pool = static_cast<WDataStoreBufferPool*>(wds_smem_alloc(
        sizeof(WDataStoreBufferPool), 3,
        static_cast<u32>(reinterpret_cast<uintptr_t>(kWDataStoreCppPath)),
        Fnv1aWdsPathHash(kWDataStoreCppPath), line, 0));
    pool->vtable = g_wdataStorePoolBaseVtable;
    pool->blockSize = 0;
    pool->allocCount = 0;
    pool->totalAllocs = 0;
    pool->poolName = nullptr;
    wds_heap_pool_register(pool);
    pool->vtable = &g_wdataStorePoolDerivedVtable;
    pool->heapHandle = -1;
    pool->poolLink = nullptr;
    pool->poolName = name;
    pool->blockSize = static_cast<u32>(blockSize);
    pool->heapHandle = wds_heap_create_pool(
        blockSize, chunkCount, static_cast<u32>(reinterpret_cast<uintptr_t>(name)), 3, 0);
    pool->poolLink = nullptr;
    pool->vtable = &g_wdataStorePoolDerivedVtable;
    return pool;
}

} // namespace

// 0x140254B10 (101B)
u8* WDataStoreAllocLargeBlock(WDataStoreBufferPool* pool) {
    i32 blockTag;
    u8* block = wds_heap_alloc_block(static_cast<u32>(pool->heapHandle), &blockTag, 0);
    if (block != nullptr) {
        u32 blockSz = pool->blockSize;
        *reinterpret_cast<i32*>(block + blockSz - 4) = blockTag;
        _InterlockedExchangeAdd64(&pool->allocCount, 1);
        _InterlockedExchangeAdd64(&pool->totalAllocs, 1);
    } else {
        block = nullptr;
    }
    wds_memset(block, 0, 16412);
    return block;
}

// 0x140254B80 (101B)
u8* WDataStoreAllocSuperBlock(WDataStoreBufferPool* pool) {
    i32 blockTag;
    u8* block = wds_heap_alloc_block(static_cast<u32>(pool->heapHandle), &blockTag, 0);
    if (block != nullptr) {
        u32 blockSz = pool->blockSize;
        *reinterpret_cast<i32*>(block + blockSz - 4) = blockTag;
        _InterlockedExchangeAdd64(&pool->allocCount, 1);
        _InterlockedExchangeAdd64(&pool->totalAllocs, 1);
    } else {
        block = nullptr;
    }
    wds_memset(block, 0, 262236);
    return block;
}

// 0x140254C40 (59B)
i64 WDataStoreBufferPoolDestroy(WDataStoreBufferPool* pool) {
    pool->vtable = &g_wdataStorePoolDerivedVtable;
    if (pool->heapHandle != -1) {
        wds_heap_destroy_pool(static_cast<u32>(pool->heapHandle), pool->poolLink);
    }
    pool->vtable = g_wdataStorePoolBaseVtable;
    return wds_heap_pool_unregister(pool);
}

// 0x140255200 (377B)
i64 WDataStoreInternalFetchWrite(WDataStore* store, i32 pos, i32 bytes, u8** bufPtr,
                                 i32 reserved, u32* capacityPtr, const char* file, i32 line) {
    (void)reserved;
    u32 needed = static_cast<u32>(pos + bytes);
    if (needed >= *capacityPtr) {
        u8* inlineBuf = store->inlineBuffer;
        u32 newCap = 0;
        if (inlineBuf != nullptr && needed <= store->inlineCapacity) {
            if (*bufPtr != nullptr) {
                wds_memmove(inlineBuf, *bufPtr, *capacityPtr);
                inlineBuf = store->inlineBuffer;
            }
            *bufPtr = inlineBuf;
            newCap = store->inlineCapacity;
        } else {
            u32 gran = store->growthGranularity;
            newCap = (-gran) & (gran + needed - 1u);
            if (gran < newCap) {
                do {
                    gran *= 2u;
                } while (gran < newCap);
                store->growthGranularity = gran;
            }
            const char* allocFile = (file != nullptr) ? file : kWDataStoreCppPath;
            if (inlineBuf != nullptr) {
                i32 allocLine = (line != 0) ? line : 270;
                u8* newBuf = nullptr;
                if (newCap != 0) {
                    u32 fileTag = static_cast<u32>(reinterpret_cast<uintptr_t>(allocFile));
                    if (allocFile == nullptr) {
                        fileTag = static_cast<u32>(reinterpret_cast<uintptr_t>(_ReturnAddress()));
                        allocLine = -7;
                    }
                    newBuf = static_cast<u8*>(wds_smem_alloc(newCap, 1, fileTag, 0, allocLine, 0));
                }
                wds_memmove(newBuf, *bufPtr, *capacityPtr);
                *bufPtr = newBuf;
                store->inlineBuffer = nullptr;
            } else {
                i32 allocLine = (line != 0) ? line : 266;
                u32 fileTag = static_cast<u32>(reinterpret_cast<uintptr_t>(allocFile));
                if (allocFile == nullptr) {
                    fileTag = static_cast<u32>(reinterpret_cast<uintptr_t>(_ReturnAddress()));
                    allocLine = -7;
                }
                *bufPtr = wds_smem_realloc(*bufPtr, newCap, 1, fileTag, 0, allocLine, 0);
            }
        }
        *capacityPtr = newCap;
    }
    return 1;
}

// 0x140255450 (657B)
const void* WDataStoreInitBufferPools() {
    if (g_wdataStorePoolsReady == 0) {
        g_wdataStoreSmallPool = CreateBufferPool(800, 256, "WDataStoreSmallBuffer", 30);
        g_wdataStoreLargePool = CreateBufferPool(16416, 16, "WDataStoreLargeBuffer", 31);
        g_wdataStoreSuperPool = CreateBufferPool(262240, 4, "WDataStoreSuperBuffer", 32);
        g_wdataStorePoolsReady = 1;
        return &g_wdataStorePoolDerivedVtable;
    }
    return nullptr;
}

} // namespace wow
