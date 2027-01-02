#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct IntNode {
    IntNode* next;
    uint32_t key;
    uint32_t value;
};

struct IntMap {
    uint64_t bucketCount;
    IntNode** buckets;
    uint64_t size;
};

struct InsertResult {
    IntNode* node;
    IntNode** bucket;
    IntNode** end;
    uint8_t inserted;
};

using RehashFn = void (*)(IntMap* map, uint64_t cap);
using CheckGrowFn = uint8_t (*)(IntMap* map);
using SMemAllocFn = void* (*)(size_t size, int32_t flags, const char* file, int32_t line, uint32_t zero);
using ReadU16Fn = uint16_t (*)(const void* rec);

const auto fn_rehash = reinterpret_cast<RehashFn>(0x1417624B0ULL);
const auto fn_checkGrow = reinterpret_cast<CheckGrowFn>(0x1417E95A0ULL);
const auto fn_sMemAlloc = reinterpret_cast<SMemAllocFn>(0x14020BCA0ULL);
const auto fn_readU16 = reinterpret_cast<ReadU16Fn>(0x1417E3F30ULL);

static const char* const g_mapTag = reinterpret_cast<const char*>(0x142BE5D50ULL);

inline uint64_t HashKey(uint32_t k) {
    uint64_t x = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(k)));
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDULL;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ULL;
    x ^= x >> 33;
    return x;
}

inline uint32_t FnvTag() {
    uint32_t h = 0x811C9DC5u;
    const char* s = g_mapTag;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x1000193u;
    }
    return h;
}

inline InsertResult* InsertNode(IntMap* map, InsertResult* out, IntNode* node) {
    const uint64_t key = node->key;
    uint64_t idx = HashKey(static_cast<uint32_t>(key)) & (map->bucketCount - 1);
    IntNode** bucket = &map->buckets[idx];
    IntNode* cur = *bucket;
    IntNode** prev = bucket;
    while (cur && cur->key != node->key) {
        prev = &cur->next;
        cur = cur->next;
    }
    node->next = *prev;
    *prev = node;
    ++map->size;
    if (fn_checkGrow(map)) {
        idx = HashKey(node->key) & (map->bucketCount - 1);
        bucket = &map->buckets[idx];
    }
    out->node = node;
    out->bucket = bucket;
    out->end = map->buckets + map->bucketCount;
    out->inserted = 1;
    return out;
}

} // namespace

// 0x1417E2D60 (404B) - UiHashMap_InsertInt32
InsertResult* UiHashMap_InsertInt32(IntMap* map, InsertResult* out, const uint32_t* key, const uint32_t* val) {
    if (!map->buckets) {
        fn_rehash(map, map->bucketCount);
    }
    (void)FnvTag();
    IntNode* node = static_cast<IntNode*>(fn_sMemAlloc(0x10, 0x0B, g_mapTag, -6, 0));
    if (node) {
        node->next = nullptr;
        node->key = *key;
        node->value = *val;
    }
    return InsertNode(map, out, node);
}

// 0x1417E2F00 (412B) - UiHashMap_InsertDb2U16
InsertResult* UiHashMap_InsertDb2U16(IntMap* map, InsertResult* out, const void* db2Rec, const uint32_t* val) {
    if (!map->buckets) {
        fn_rehash(map, map->bucketCount);
    }
    (void)FnvTag();
    IntNode* node = static_cast<IntNode*>(fn_sMemAlloc(0x10, 0x0B, g_mapTag, -6, 0));
    if (node) {
        node->next = nullptr;
        node->key = fn_readU16(db2Rec);
        node->value = *val;
    }
    return InsertNode(map, out, node);
}

} // namespace wow
