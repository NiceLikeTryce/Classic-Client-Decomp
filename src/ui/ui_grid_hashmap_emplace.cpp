#include "wow/ui.h"

#include <cstdint>

namespace {

struct Int3Key {
    int32_t x;
    int32_t y;
    int32_t z;
};

struct GridHashNode {
    GridHashNode* next;
    Int3Key key;
    uint8_t pad14[0x04];
    uint8_t value[0xC8];
};

static_assert(sizeof(GridHashNode) == 0xE0, "GridHashNode size mismatch");

struct GridHashMap {
    uint64_t bucketCount;
    GridHashNode** buckets;
    uint64_t size;
    float maxLoadFactor;
};

struct GridInsertResult {
    GridHashNode* node;
    GridHashNode** prevSlot;
    GridHashNode** endBucket;
    uint8_t inserted;
};

uint64_t mix_coord(uint32_t v) {
    uint64_t h = static_cast<uint64_t>(v) * 0xFF51AFD7ED558CCDull;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ull;
    h ^= h >> 33;
    return h;
}

uint64_t hash_int3_key(const Int3Key& k) {
    uint64_t h = 0x9E3779B9ull;
    uint64_t h0 = mix_coord(static_cast<uint32_t>(k.x));
    uint64_t h1 = mix_coord(static_cast<uint32_t>(k.y));
    h += h0;
    h ^= (h >> 2) + (h0 << 6) + h1 + 0x282C15E7F9ull;
    uint64_t h2 = mix_coord(static_cast<uint32_t>(k.z));
    h ^= (h >> 2) + (h << 6) + h2 + 0x9E3779B9ull;
    return h;
}

uint32_t fnv1a_32(const char* str) {
    uint32_t hash = 0x811C9DC5u;
    for (const uint8_t* p = reinterpret_cast<const uint8_t*>(str); *p != 0u; ++p) {
        hash = (hash ^ *p) * 0x1000193u;
    }
    return hash;
}

} // namespace

extern "C" {
extern const char g_grid_map_alloc_tag_142C39620[];
void* sub_14020B0A0(uint32_t size, int32_t align, const char* file, uint32_t hash, int32_t line, int32_t flags);
void sub_141936530(void* valueDst, const void* valueSrc);
void sub_1419386C0(GridHashMap* map, uint64_t newBucketCount);
}

// 0x141936000 (860B) - ui_grid_hashmap_emplace
extern "C" GridInsertResult* ui_grid_hashmap_emplace(
    GridHashMap* map,
    GridInsertResult* outResult,
    const Int3Key* key) {
    if (map->buckets == nullptr) {
        sub_1419386C0(map, map->bucketCount);
    }
    uint64_t bucketIdx = hash_int3_key(*key) & (map->bucketCount - 1ull);
    GridHashNode** headSlot = &map->buckets[bucketIdx];
    GridHashNode** linkSlot = headSlot;
    GridHashNode* cur = *headSlot;
    while (cur != nullptr) {
        if (cur->key.x == key->x && cur->key.y == key->y && cur->key.z == key->z) {
            outResult->node = *linkSlot;
            outResult->prevSlot = headSlot;
            outResult->endBucket = &map->buckets[map->bucketCount];
            outResult->inserted = 0u;
            return outResult;
        }
        linkSlot = &cur->next;
        cur = cur->next;
    }

    uint32_t hash = fnv1a_32(g_grid_map_alloc_tag_142C39620);
    auto* node = static_cast<GridHashNode*>(
        sub_14020B0A0(sizeof(GridHashNode), 0x0B, g_grid_map_alloc_tag_142C39620, hash, -6, 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = *key;
        sub_141936530(node->value, reinterpret_cast<const uint8_t*>(key) + 0x10);
    }
    *linkSlot = node;
    ++map->size;

    float load = static_cast<float>(map->size) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoadFactor) {
        sub_1419386C0(map, map->bucketCount * 2ull);
        bucketIdx = hash_int3_key(*key) & (map->bucketCount - 1ull);
        headSlot = &map->buckets[bucketIdx];
    }

    outResult->node = node;
    outResult->prevSlot = headSlot;
    outResult->endBucket = &map->buckets[map->bucketCount];
    outResult->inserted = 1u;
    return outResult;
}
