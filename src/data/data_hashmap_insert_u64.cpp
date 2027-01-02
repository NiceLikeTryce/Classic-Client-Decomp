#include "wow/data.h"

#include <cstdint>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct U64HashNode {
    U64HashNode* next; // +0x00
    u64 key; // +0x08
    u32 value; // +0x10
};

struct U64HashMap {
    u64 bucketCount; // +0x00
    U64HashNode** buckets; // +0x08
    u64 size; // +0x10
    float maxLoadFactor; // +0x18
};

struct U64InsertResult {
    U64HashNode* node; // +0x00
    U64HashNode** bucketSlot; // +0x08
    U64HashNode** bucketsEnd; // +0x10
    bool inserted; // +0x18
};

extern "C" {
void data_u64map_rehash(U64HashMap* map, u64 newCount); // 0x1408c63e0
void* data_mem_alloc(std::size_t size, i32 tag, const char* file, u32 fileHash,
                     i32 line, i32 flags); // 0x14020b0a0
void data_mem_free(void* ptr, const char* file, i32 line, i32 flags); // 0x14020b190
extern const char g_u64MapFile[]; // 0x142c197d0
}

static inline u32 fnv1aHash(const char* str) {
    u32 h = 0x811c9dc5u;
    while (*str != '\0') {
        h ^= static_cast<u8>(*str++);
        h *= 0x01000193u;
    }
    return h;
}

static inline u64 mixU64(u64 key) {
    key ^= key >> 33;
    key *= 0xff51afd7ed558ccdULL;
    key ^= key >> 33;
    key *= 0xc4ceb9fe1a85ec53ULL;
    key ^= key >> 33;
    return key;
}

static inline float u64ToFloat(u64 v) {
    if (static_cast<std::int64_t>(v) >= 0) {
        return static_cast<float>(static_cast<std::int64_t>(v));
    }
    const u64 half = (v >> 1) | (v & 1u);
    const float f = static_cast<float>(static_cast<std::int64_t>(half));
    return f + f;
}

} // namespace

// 0x1408BF100 (573B)
extern "C" U64InsertResult* data_hashmap_insert_u64(U64HashMap* map, U64InsertResult* out,
                                                    const u64* keyPtr, const u32* valPtr) {
    if (map->buckets == nullptr) {
        data_u64map_rehash(map, map->bucketCount);
    }

    const u32 fileHash = fnv1aHash(g_u64MapFile);
    U64HashNode* newNode = reinterpret_cast<U64HashNode*>(
        data_mem_alloc(sizeof(U64HashNode), 0xb, g_u64MapFile, fileHash, -6, 0));
    u64 key = 0;
    if (newNode != nullptr) {
        newNode->next = nullptr;
        key = *keyPtr;
        newNode->key = key;
        newNode->value = *valPtr;
    } else {
        key = newNode->key;
    }

    u64 bucketIdx = mixU64(key) & (map->bucketCount - 1u);
    U64HashNode** bucketSlot = &map->buckets[bucketIdx];
    U64HashNode** linkPtr = bucketSlot;
    for (U64HashNode* cur = *bucketSlot; cur != nullptr; cur = cur->next) {
        if (cur->key == key) {
            break;
        }
        linkPtr = &cur->next;
    }

    U64HashNode* existing = *linkPtr;
    if (existing != nullptr) {
        data_mem_free(newNode, g_u64MapFile, -6, 0);
        out->node = existing;
        out->bucketSlot = bucketSlot;
        out->bucketsEnd = map->buckets + map->bucketCount;
        out->inserted = false;
        return out;
    }

    newNode->next = nullptr;
    *linkPtr = newNode;
    ++map->size;

    const float load = u64ToFloat(map->size) / u64ToFloat(map->bucketCount);
    if (load > map->maxLoadFactor) {
        data_u64map_rehash(map, map->bucketCount * 2u);
        bucketIdx = mixU64(newNode->key) & (map->bucketCount - 1u);
        bucketSlot = &map->buckets[bucketIdx];
    }

    out->node = newNode;
    out->bucketSlot = bucketSlot;
    out->bucketsEnd = map->buckets + map->bucketCount;
    out->inserted = true;
    return out;
}

} // namespace data
} // namespace wow
