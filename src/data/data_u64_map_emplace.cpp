// Clean Tier 1 data reconstruction: open-chained u64->u32 hash map emplace using Murmur3 fmix64.

#include "wow/data.h"

#include <cstdint>

using namespace wow;

struct DataU64MapNode {
    DataU64MapNode* next;
    u64 key;
    u32 value;
    u32 pad14;
};

struct DataU64Map {
    u64 bucketCount;
    DataU64MapNode** buckets;
    u64 size;
    float maxLoadFactor;
};

struct DataU64MapInsertResult {
    DataU64MapNode* node;
    DataU64MapNode** bucket;
    DataU64MapNode** bucketEnd;
    bool inserted;
};

extern const char g_dataU64MapTag[];                                                    // 0x142C1A3D0
extern "C" void DataU64MapRehash(DataU64Map* map, u64 newBucketCount);                  // 0x1408C6FE0
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::size_t _a0, u32 _a1, const char* _a2, i32 _a3, i32 _a4) { return w57a_AllocTagged(static_cast<u64>(_a0), _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, i32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }

static inline u64 HashU64FinalMix(u64 key) {
    key ^= key >> 33u;
    key *= 0xFF51AFD7ED558CCDull;
    key ^= key >> 33u;
    key *= 0xC4CEB9FE1A85EC53ull;
    key ^= key >> 33u;
    return key;
}

static inline u32 HashTagFnv1a(const char* text) {
    u32 hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x1408BFD00 (573B)
DataU64MapInsertResult* EmplaceDataU64Map(
    DataU64Map* map,
    DataU64MapInsertResult* outResult,
    const u64* keyPtr,
    const u32* valuePtr) {
    if (map->buckets == nullptr) {
        DataU64MapRehash(map, map->bucketCount);
    }

    (void)HashTagFnv1a(g_dataU64MapTag);
    auto* node = static_cast<DataU64MapNode*>(
        Adapt_w57a_AllocTagged(sizeof(DataU64MapNode), 0x0Bu, g_dataU64MapTag, -6, 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = *keyPtr;
        node->value = *valuePtr;
    }

    const u64 key = node->key;
    const u64 bucketIdx = HashU64FinalMix(key) & (map->bucketCount - 1u);
    DataU64MapNode** bucket = &map->buckets[bucketIdx];
    DataU64MapNode** link = bucket;
    for (DataU64MapNode* cur = *bucket; cur != nullptr; cur = cur->next) {
        if (cur->key == key) {
            break;
        }
        link = &cur->next;
    }

    if (*link != nullptr) {
        DataU64MapNode* existing = *link;
        Adapt_w57a_SMemFree(node, g_dataU64MapTag, -6, 0);
        outResult->node = existing;
        outResult->bucket = bucket;
        outResult->bucketEnd = map->buckets + map->bucketCount;
        outResult->inserted = false;
        return outResult;
    }

    node->next = nullptr;
    *link = node;
    map->size += 1u;

    const float load = static_cast<float>(map->size) / static_cast<float>(map->bucketCount);
    if (load > map->maxLoadFactor) {
        DataU64MapRehash(map, map->bucketCount * 2u);
        const u64 nextIdx = HashU64FinalMix(node->key) & (map->bucketCount - 1u);
        bucket = &map->buckets[nextIdx];
    }

    outResult->node = node;
    outResult->bucket = bucket;
    outResult->bucketEnd = map->buckets + map->bucketCount;
    outResult->inserted = true;
    return outResult;
}
