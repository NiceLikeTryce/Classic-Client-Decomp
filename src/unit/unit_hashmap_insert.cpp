// 0x1413841B0 (414B) - UnitHashMapInsertU32
#include "wow/unit.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_14138B890(void* map, uint64_t bucketCount); // 0x14138B890
extern uint8_t sub_14138AD40(void* map); // 0x14138AD40
extern char g_unitMapFile_142C2A920[]; // 0x142C2A920
}

namespace {

struct UnitMapNode {
    UnitMapNode* next;
    int32_t key;
    uint32_t pad0C;
    uint64_t value;
};
static_assert(sizeof(UnitMapNode) == 0x18, "UnitMapNode");

struct UnitMapPair {
    int32_t key;
    uint32_t pad04;
    uint64_t value;
};

struct UnitHashMap {
    uint64_t bucketCount;
    UnitMapNode** buckets;
    uint64_t count;
};
static_assert(sizeof(UnitHashMap) == 0x18, "UnitHashMap");

struct UnitMapIter {
    UnitMapNode* node;
    UnitMapNode** bucket;
    UnitMapNode** end;
    uint8_t inserted;
    uint8_t pad19[7];
};
static_assert(offsetof(UnitMapIter, inserted) == 0x18, "UnitMapIter::inserted");

static uint64_t hashKey(int32_t k) {
    uint64_t x = static_cast<uint64_t>(static_cast<int64_t>(k));
    x ^= x >> 33;
    x *= 0xff51afd7ed558ccdULL;
    x ^= x >> 33;
    x *= 0xc4ceb9fe1a85ec53ULL;
    x ^= x >> 33;
    return x;
}

} // namespace

// 0x1413841B0 (414B) - UnitHashMapInsertU32
extern "C" UnitMapIter* UnitHashMapInsertU32(UnitHashMap* map, UnitMapIter* out, const UnitMapPair* entry) {
    if (!map->buckets) {
        sub_14138B890(map, map->bucketCount);
    }
    uint64_t mask = map->bucketCount - 1;
    uint64_t idx = hashKey(entry->key) & mask;
    UnitMapNode** bucket = &map->buckets[idx];
    UnitMapNode** slot = bucket;
    UnitMapNode* cur = *bucket;
    while (cur && cur->key != entry->key) {
        slot = &cur->next;
        cur = cur->next;
    }

    uint32_t hash = 0x811c9dc5u;
    for (const char* p = g_unitMapFile_142C2A920; *p; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x1000193u;
    }

    UnitMapNode* prev = *slot;
    auto* node = static_cast<UnitMapNode*>(w98d_alloc_z_14020b0a0(0x18, 0x0B, g_unitMapFile_142C2A920, hash, -6, 0));
    if (node) {
        node->next = prev;
        node->key = entry->key;
        node->value = entry->value;
    }
    *slot = node;
    ++map->count;
    if (sub_14138AD40(map)) {
        idx = hashKey(entry->key) & (map->bucketCount - 1);
        bucket = &map->buckets[idx];
    }
    out->node = node;
    out->bucket = bucket;
    out->end = map->buckets + map->bucketCount;
    out->inserted = 1;
    return out;
}
