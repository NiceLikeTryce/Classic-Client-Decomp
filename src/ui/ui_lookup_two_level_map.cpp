#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141BB36D0(void* outRes, const uint32_t* key, void* subMap); // 0x141BB36D0
void sub_141938340(void* map, void** outNode, const void* resKey); // 0x141938340
}

namespace {

struct HashNode {
    HashNode* next; // +0x00
    uint32_t key;   // +0x08
    uint32_t pad0C;
    uint8_t value[0xA8]; // +0x10
    uint8_t subMap[1];   // +0xB8
};

struct SecondaryNode {
    uint8_t pad00[0x18];
    uint8_t payload[1]; // +0x18
};

struct LookupResult {
    uint8_t data[0x0C];
    uint8_t valid; // +0x0C
};

struct TwoLevelMap {
    size_t bucketCount; // +0x00
    HashNode** buckets; // +0x08
    uint8_t pad10[0x10];
    uint8_t secondaryMap[1]; // +0x20
};

static inline size_t hash_u32(uint32_t key) {
    uint64_t h = key;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return static_cast<size_t>(h);
}

} // namespace

// 0x1419377F0 (233B) - ui_lookup_two_level_map
void* ui_lookup_two_level_map(TwoLevelMap* map, const uint32_t* key) {
    HashNode** buckets = map->buckets;
    if (buckets == nullptr) {
        return nullptr;
    }

    uint32_t k = *key;
    size_t idx = hash_u32(k) & (map->bucketCount - 1u);
    HashNode* cur = buckets[idx];
    while (cur != nullptr && cur->key != k) {
        cur = cur->next;
    }
    if (cur == nullptr) {
        return nullptr;
    }

    LookupResult res = {};
    sub_141BB36D0(&res, key, cur->subMap);
    if (res.valid == 0) {
        return nullptr;
    }

    SecondaryNode* found = nullptr;
    sub_141938340(map->secondaryMap, reinterpret_cast<void**>(&found), &res);
    return (found != nullptr) ? found->payload : nullptr;
}
