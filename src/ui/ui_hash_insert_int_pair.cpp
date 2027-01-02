// 0x1417E2160 (404B) - UI_HashInsertIntPair  [real=0x1417E2D60]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1417624B0(void* table, uint64_t newCap); // 0x1417624B0
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern uint8_t sub_1417E95A0(void* table); // 0x1417E95A0

extern const char g_uiIntPairTag_142BE5CF0[]; // 0x142BE5CF0
}

namespace {

struct IntPairNode {
    IntPairNode* next;
    int32_t      key;
    int32_t      val;
};

struct IntPairTable {
    uint64_t      bucketCount;
    IntPairNode** buckets;
    uint64_t      itemCount;
};

struct IntPairIter {
    IntPairNode*  node;
    IntPairNode** bucket;
    IntPairNode** endBucket;
    uint8_t       inserted;
};

static uint64_t HashIntKey(int32_t key) {
    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(key));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

} // namespace

// 0x1417E2160 (404B) - UI_HashInsertIntPair
extern "C" void* UI_HashInsertIntPair(uint8_t* tablePtr, uint8_t* outIterPtr, const int32_t* keyPtr, const int32_t* valPtr) {
    auto* table = reinterpret_cast<IntPairTable*>(tablePtr);
    auto* out = reinterpret_cast<IntPairIter*>(outIterPtr);
    if (!table->buckets) {
        sub_1417624B0(table, table->bucketCount);
    }

    uint32_t hash = 0x811C9DC5u;
    for (const char* p = g_uiIntPairTag_142BE5CF0; *p; ++p) {
        hash = (hash ^ static_cast<uint8_t>(*p)) * 0x01000193u;
    }

    auto* node = static_cast<IntPairNode*>(w98d_alloc_z_14020b0a0(sizeof(IntPairNode), 11, g_uiIntPairTag_142BE5CF0, hash, -6, 0));
    if (node) {
        node->next = nullptr;
        node->key = *keyPtr;
        node->val = *valPtr;
    }

    uint64_t idx = HashIntKey(node->key) & (table->bucketCount - 1ULL);
    IntPairNode** slot = &table->buckets[idx];
    while (*slot && (*slot)->key != node->key) {
        slot = &(*slot)->next;
    }

    node->next = *slot;
    *slot = node;
    table->itemCount++;

    if (sub_1417E95A0(table)) {
        idx = HashIntKey(node->key) & (table->bucketCount - 1ULL);
        slot = &table->buckets[idx];
    }

    out->node = node;
    out->bucket = slot;
    out->endBucket = table->buckets + table->bucketCount;
    out->inserted = 1;
    return out;
}
