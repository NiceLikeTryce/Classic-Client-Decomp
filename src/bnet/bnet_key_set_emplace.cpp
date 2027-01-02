// Clean Tier 1 bnet reconstruction: open-chained hash set emplace for 48-byte composite keys.

#include "wow/bnet.h"

#include <cstdint>
#include <cstring>

using namespace wow;

struct BnetCompositeKey {
    u64 primaryId;
    i32 subId;
    u8 payload[0x24];
};
static_assert(sizeof(BnetCompositeKey) == 0x30, "BnetCompositeKey");

struct BnetKeySetNode {
    BnetKeySetNode* next;
    BnetCompositeKey key;
};
static_assert(sizeof(BnetKeySetNode) == 0x38, "BnetKeySetNode");

struct BnetKeySet {
    u64 bucketCount;
    BnetKeySetNode** buckets;
    u64 size;
    float maxLoadFactor;
};

struct BnetKeySetInsertResult {
    BnetKeySetNode* node;
    BnetKeySetNode** bucket;
    BnetKeySetNode** bucketEnd;
    bool inserted;
};

extern const char g_bnetKeySetTag[];                                                     // 0x142C50E90
extern "C" void BnetKeySetRehash(BnetKeySet* set, u64 newBucketCount);                   // 0x142226E00
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::size_t _a0, u32 _a1, const char* _a2, i32 _a3, i32 _a4) { return w57a_AllocTagged(static_cast<u64>(_a0), _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
static inline void* Call_w57a_AllocTagged(std::size_t a0, u32 a1, const char* a2, i32 a3, i32 a4) { return reinterpret_cast<void*>(Adapt_w57a_AllocTagged(static_cast<std::size_t>(a0), static_cast<u32>(a1), a2, a3, static_cast<i32>(a4))); }

static inline u64 HashCompositeKey(const BnetCompositeKey& key) {
    u64 h = static_cast<u64>(static_cast<std::int64_t>(key.subId));
    h ^= h >> 33u;
    h *= 0xFF51AFD7ED558CCDull;
    h ^= h >> 33u;
    h *= 0xC4CEB9FE1A85EC53ull;
    h ^= h >> 33u;
    return h + key.primaryId * 0xFFFFull;
}

static inline u32 HashBnetSetTag(const char* text) {
    u32 hash = 0x811C9DC5u;
    for (const char* p = text; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return hash;
}

// 0x142226BD0 (558B)
BnetKeySetInsertResult* EmplaceBnetKeySet(
    BnetKeySet* set,
    BnetKeySetInsertResult* outResult,
    const BnetCompositeKey* key) {
    const u64 hash = HashCompositeKey(*key);
    if (set->buckets == nullptr) {
        BnetKeySetRehash(set, set->bucketCount);
    }

    const u64 bucketIdx = hash & (set->bucketCount - 1u);
    BnetKeySetNode** bucket = &set->buckets[bucketIdx];
    BnetKeySetNode** link = bucket;
    for (BnetKeySetNode* cur = *bucket; cur != nullptr; cur = cur->next) {
        if (cur->key.primaryId == key->primaryId && cur->key.subId == key->subId) {
            break;
        }
        link = &cur->next;
    }

    if (*link != nullptr) {
        outResult->node = *link;
        outResult->bucket = bucket;
        outResult->bucketEnd = set->buckets + set->bucketCount;
        outResult->inserted = false;
        return outResult;
    }

    (void)HashBnetSetTag(g_bnetKeySetTag);
    auto* node = static_cast<BnetKeySetNode*>(
        Call_w57a_AllocTagged(sizeof(BnetKeySetNode), 0x0Bu, g_bnetKeySetTag, -6, 0));
    if (node != nullptr) {
        node->next = nullptr;
        node->key = *key;
    }

    *link = node;
    set->size += 1u;

    const float load = static_cast<float>(set->size) / static_cast<float>(set->bucketCount);
    if (load > set->maxLoadFactor) {
        BnetKeySetRehash(set, set->bucketCount * 2u);
        const u64 nextIdx = hash & (set->bucketCount - 1u);
        bucket = &set->buckets[nextIdx];
    }

    outResult->node = node;
    outResult->bucket = bucket;
    outResult->bucketEnd = set->buckets + set->bucketCount;
    outResult->inserted = true;
    return outResult;
}