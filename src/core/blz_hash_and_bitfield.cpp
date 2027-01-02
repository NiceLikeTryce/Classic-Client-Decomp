// Real 1-to-1 C++ rebuild of blz::unordered_map<int, int>::emplace:
//   0x140247C30 (925B) - BlzIntIntMap_Emplace
#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <utility>

namespace wow {

struct BlzIntIntNode {
    BlzIntIntNode* next;  // +0x00
    std::int32_t   key;   // +0x08
    std::int32_t   value; // +0x0C
};
static_assert(sizeof(BlzIntIntNode) == 0x10, "BlzIntIntNode size");

struct BlzIntIntMap {
    std::size_t     bucketCount;   // +0x00
    BlzIntIntNode** buckets;       // +0x08
    std::size_t     size;          // +0x10
    float           maxLoadFactor; // +0x18
};
static_assert(offsetof(BlzIntIntMap, maxLoadFactor) == 0x18, "BlzIntIntMap::maxLoadFactor");

struct BlzIntIntInsertResult {
    BlzIntIntNode*  node;     // +0x00
    BlzIntIntNode** slot;     // +0x08
    BlzIntIntNode** end;      // +0x10
    bool            inserted; // +0x18
};
static_assert(offsetof(BlzIntIntInsertResult, inserted) == 0x18, "BlzIntIntInsertResult::inserted");

extern "C" void  BlzIntIntMap_Rehash(BlzIntIntMap* map, std::size_t newBuckets); // 0x140248CE0
extern "C" void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0

static inline std::uint64_t Murmur3Mix64(std::int64_t key) {
    std::uint64_t k = static_cast<std::uint64_t>(key);
    k ^= k >> 33;
    k *= 0xFF51AFD7ED558CCDULL;
    k ^= k >> 33;
    k *= 0xC4CEB9FE1A85EC53ULL;
    k ^= k >> 33;
    return k;
}

static inline std::uint32_t Fnv1a32(const char* s) {
    std::uint32_t h = 0x811C9DC5u;
    while (*s != '\0') {
        h ^= static_cast<std::uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

// 0x140247C30 (925B)
BlzIntIntInsertResult* BlzIntIntMap_Emplace(
    BlzIntIntMap* map,
    BlzIntIntInsertResult* out,
    const std::pair<const std::int32_t, std::int32_t>* entry) {
    if (map->buckets == nullptr) {
        BlzIntIntMap_Rehash(map, map->bucketCount);
    }

    const std::int32_t key = entry->first;
    std::size_t bucketIdx = Murmur3Mix64(key) & (map->bucketCount - 1);
    BlzIntIntNode** slot = &map->buckets[bucketIdx];
    BlzIntIntNode** link = slot;
    for (BlzIntIntNode* n = *slot; n != nullptr; n = n->next) {
        if (n->key == key) {
            out->node = n;
            out->slot = slot;
            out->end = map->buckets + map->bucketCount;
            out->inserted = false;
            return out;
        }
        link = &n->next;
    }

    static const char* kTypeName = ".?AU?$chained_hash_node@U?$pair@$$CBHH@blz@@@blz@@";
    auto* node = static_cast<BlzIntIntNode*>(
        sub_14020B0A0(sizeof(BlzIntIntNode), 0x0B, kTypeName, Fnv1a32(kTypeName + 1), -6, 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = entry->first;
        node->value = entry->second;
    }
    *link = node;
    ++map->size;

    const float load = static_cast<float>(map->size) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoadFactor) {
        BlzIntIntMap_Rehash(map, map->bucketCount * 2);
        bucketIdx = Murmur3Mix64(key) & (map->bucketCount - 1);
        slot = &map->buckets[bucketIdx];
    }

    out->node = node;
    out->slot = slot;
    out->end = map->buckets + map->bucketCount;
    out->inserted = true;
    return out;
}

} // namespace wow
