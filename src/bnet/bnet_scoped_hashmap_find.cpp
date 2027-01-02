#include "wow/bnet.h"

#include <cstdint>

namespace {
struct ScopeMeta {
    std::uint8_t pad00[0x18];
    std::uint32_t scopeId;
};

struct ScopeHolder {
    std::uint8_t pad00[0x18];
    const ScopeMeta* scope;
};

struct LookupNode {
    LookupNode* next;
    std::uint8_t pad08[0x18];
    const ScopeMeta* scope;
    std::uint64_t key;
};

struct LookupKey {
    std::uint8_t pad00[0x18];
    const ScopeMeta* scope;
    std::uint64_t key;
};

struct LookupHashMap {
    std::uint64_t bucketCount;
    LookupNode** buckets;
};

struct LookupIterator {
    LookupNode* node;
    LookupNode** bucket;
    LookupNode** endBucket;
};

inline std::uint64_t MixMurmur64(std::uint64_t x) {
    x *= 0xFF51AFD7ED558CCDull;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ull;
    x ^= x >> 33;
    return x;
}

inline std::uint64_t HashKeyPair(std::uint32_t scopeId, std::uint64_t key) {
    const std::uint64_t h1 = MixMurmur64(scopeId) + 0x13C6EF372ull;
    const std::uint64_t h2 = MixMurmur64(key ^ (key >> 33));
    return (h2 + (h1 >> 2) + (h1 << 6) + 0x9E3779B9ull) ^ h1;
}
} // namespace

extern "C" {
// 0x143299BA0
extern const ScopeHolder* g_defaultScopeHolder_143299BA0;
} // extern "C"

// 0x141BC6390 (360B)
LookupIterator* BnetHashMap_FindScopedKey_141BC6390(
    const LookupHashMap* map,
    LookupIterator* outIt,
    const LookupKey* lookup) {
    LookupNode** buckets = map->buckets;
    if (buckets == nullptr) {
        LookupNode** end = buckets + map->bucketCount;
        outIt->node = nullptr;
        outIt->bucket = end;
        outIt->endBucket = end;
        return outIt;
    }

    const ScopeMeta* targetScope = lookup->scope ? lookup->scope : g_defaultScopeHolder_143299BA0->scope;
    const std::uint32_t targetId = targetScope->scopeId;
    const std::uint64_t targetKey = lookup->key;
    const std::uint64_t bucketIdx = HashKeyPair(targetId, targetKey) & (map->bucketCount - 1u);

    LookupNode* node = buckets[bucketIdx];
    while (node != nullptr) {
        const ScopeMeta* nodeScope = node->scope ? node->scope : g_defaultScopeHolder_143299BA0->scope;
        if (nodeScope->scopeId == targetId && node->key == targetKey) {
            break;
        }
        node = node->next;
    }

    LookupNode** end = buckets + map->bucketCount;
    outIt->node = node;
    outIt->bucket = (node != nullptr) ? (buckets + bucketIdx) : end;
    outIt->endBucket = end;
    return outIt;
}
