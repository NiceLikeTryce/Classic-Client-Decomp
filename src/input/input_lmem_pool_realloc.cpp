// Clean Tier 2 input reconstruction: Lua small-block pool initializer and realloc.

#include "wow/input.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct LuaMemPoolBucket {
    u32 activeCount;
    u32 pad04;
    void* chunkList;
    u32 flags;
    u32 pad14;
    void* freeHead;
    u64 chunkBytes;
    u64 blockSize;
    u64 blocksPerChunk;
    void* reserved38;
};
static_assert(offsetof(LuaMemPoolBucket, freeHead) == 0x18, "freeHead");
static_assert(offsetof(LuaMemPoolBucket, blockSize) == 0x28, "blockSize");
static_assert(offsetof(LuaMemPoolBucket, blocksPerChunk) == 0x30, "blocksPerChunk");
static_assert(sizeof(LuaMemPoolBucket) == 0x40, "LuaMemPoolBucket");

static constexpr u32 kLuaMemPoolCount = 14u;

extern const u32 g_luaMemPoolBlockSizes[kLuaMemPoolCount];
extern const u32 g_luaMemPoolChunkCounts[kLuaMemPoolCount];
extern const char g_luaMemPoolSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

extern "C" void w57a_SMemFree(
    void* ptr,
    const char* file,
    u32 line,
    u32 flags); // 0x14020BD90

extern "C" void* SMemReAllocLuaPool(
    void* ptr,
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BF10

static inline u32 HashLuaPoolSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

static inline i32 FindLuaPoolIndex(std::size_t size) {
    for (u32 i = 0; i < kLuaMemPoolCount; ++i) {
        if (size <= g_luaMemPoolBlockSizes[i]) {
            return static_cast<i32>(i);
        }
    }
    return -1;
}

// 0x142359AD0 (319B)
LuaMemPoolBucket** CreateLuaMemPools() {
    const u32 tableTag = HashLuaPoolSourceFnv1a(g_luaMemPoolSourceFile);
    auto** buckets = static_cast<LuaMemPoolBucket**>(w57a_AllocTagged(
        kLuaMemPoolCount * sizeof(LuaMemPoolBucket*),
        0xEu,
        g_luaMemPoolSourceFile,
        0xD1u,
        tableTag,
        0u));

    for (u32 i = 0; i < kLuaMemPoolCount; ++i) {
        const u32 bucketTag = HashLuaPoolSourceFnv1a(g_luaMemPoolSourceFile);
        auto* bucket = static_cast<LuaMemPoolBucket*>(w57a_AllocTagged(
            sizeof(LuaMemPoolBucket),
            0xEu,
            g_luaMemPoolSourceFile,
            0xD3u,
            bucketTag,
            0u));
        const u64 blockSize = g_luaMemPoolBlockSizes[i];
        const u64 blocksPerChunk = g_luaMemPoolChunkCounts[i];
        bucket->activeCount = 0;
        bucket->chunkList = nullptr;
        bucket->flags = 0;
        bucket->freeHead = nullptr;
        bucket->blockSize = blockSize;
        bucket->blocksPerChunk = blocksPerChunk;
        bucket->chunkBytes = blockSize * blocksPerChunk;
        bucket->reserved38 = nullptr;
        buckets[i] = bucket;
    }
    return buckets;
}

// 0x142359C60 (331B)
void* ReallocLuaMemPoolBlock(
    LuaMemPoolBucket** buckets,
    void* ptr,
    std::size_t oldSize,
    std::size_t newSize) {
    const i32 oldIdx = (ptr != nullptr) ? FindLuaPoolIndex(oldSize) : -1;

    if (newSize == 0) {
        if (ptr != nullptr) {
            if (oldIdx >= 0) {
                LuaMemPoolBucket* bucket = buckets[oldIdx];
                *reinterpret_cast<void**>(ptr) = bucket->freeHead;
                bucket->freeHead = ptr;
            } else {
                w57a_SMemFree(ptr, g_luaMemPoolSourceFile, 0xFAu, 0u);
            }
        }
        return nullptr;
    }

    const i32 newIdx = FindLuaPoolIndex(newSize);
    if (oldIdx == newIdx) {
        if (oldIdx >= 0) {
            return ptr;
        }
        const u32 tagHash = HashLuaPoolSourceFnv1a(g_luaMemPoolSourceFile);
        return SMemReAllocLuaPool(ptr, newSize, 0xEu, g_luaMemPoolSourceFile, 0x121u, tagHash, 0u);
    }

    return nullptr;
}
