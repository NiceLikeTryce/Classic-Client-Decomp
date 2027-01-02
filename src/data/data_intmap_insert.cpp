#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

struct IntMapNode {
    IntMapNode* next; // +0x00
    i32 key; // +0x08
    i32 value; // +0x0c
};

struct IntHashMap {
    u64 bucketCount; // +0x00
    IntMapNode** buckets; // +0x08
    u64 count; // +0x10
};

struct MapInsertResult {
    IntMapNode* node; // +0x00
    IntMapNode** bucketSlot; // +0x08
    IntMapNode** bucketEnd; // +0x10
    bool inserted; // +0x18
};

extern "C" {
void data_intmap_init_buckets(IntHashMap* map, u64 bucketCount); // 0x1417618b0
u8 data_intmap_maybe_rehash(IntHashMap* map); // 0x1417e89a0
void* data_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
extern const char g_intMapFile[]; // 0x142be5150
}

static inline u32 fnv1aHash(const char* str) {
    u32 h = 0x811c9dc5u;
    while (*str != '\0') {
        h ^= static_cast<u8>(*str++);
        h *= 0x01000193u;
    }
    return h;
}

static inline u64 fmix64Key(i32 key) {
    u64 k = static_cast<u64>(static_cast<i64>(key));
    k ^= k >> 33;
    k *= 0xff51afd7ed558ccdULL;
    k ^= k >> 33;
    k *= 0xc4ceb9fe1a85ec53ULL;
    k ^= k >> 33;
    return k;
}

} // namespace

// 0x1417E2160 (404B)
extern "C" MapInsertResult* data_intmap_insert(IntHashMap* map, MapInsertResult* outResult,
                                               const i32* keyPtr, const i32* valuePtr) {
    if (map->buckets == nullptr) {
        data_intmap_init_buckets(map, map->bucketCount);
    }

    const u32 hash = fnv1aHash(g_intMapFile);
    auto* node = reinterpret_cast<IntMapNode*>(
        data_mem_alloc(sizeof(IntMapNode), 0xb, g_intMapFile, hash, -6, 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = *keyPtr;
        node->value = *valuePtr;
    }

    const i32 key = node->key;
    u64 bucketIdx = fmix64Key(key) & (map->bucketCount - 1);
    IntMapNode** bucketSlot = &map->buckets[bucketIdx];
    IntMapNode** insertAt = bucketSlot;
    IntMapNode* cur = *bucketSlot;
    while (cur != nullptr && cur->key != key) {
        insertAt = &cur->next;
        cur = cur->next;
    }

    node->next = *insertAt;
    *insertAt = node;
    ++map->count;

    if (data_intmap_maybe_rehash(map) != 0) {
        bucketIdx = fmix64Key(node->key) & (map->bucketCount - 1);
        bucketSlot = &map->buckets[bucketIdx];
    }

    outResult->node = node;
    outResult->bucketSlot = bucketSlot;
    outResult->bucketEnd = map->buckets + map->bucketCount;
    outResult->inserted = true;
    return outResult;
}

} // namespace data
} // namespace wow
