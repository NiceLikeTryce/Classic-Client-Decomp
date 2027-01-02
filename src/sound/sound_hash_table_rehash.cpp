#include "wow/sound.h"

#include <cmath>

namespace {

struct ChainedHashNode {
    ChainedHashNode* next;
    uint64_t key;
};

struct ChainedHashTable {
    size_t bucketCount;
    ChainedHashNode** buckets;
    size_t size;
    float maxLoadFactor;
};

static inline uint32_t HashFnv1a(const char* text) {
    uint32_t hash = 0x811C9DC5u;
    while (*text != '\0') {
        hash = (hash ^ static_cast<uint8_t>(*text++)) * 0x01000193u;
    }
    return hash;
}

static inline uint64_t HashKeyI32(uint64_t raw) {
    uint64_t h = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(raw)));
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

static inline uint64_t HashKeyU32(uint64_t raw) {
    uint64_t h = static_cast<uint64_t>(static_cast<uint32_t>(raw));
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

static inline uint64_t HashKeyU64(uint64_t raw) {
    uint64_t h = raw;
    h ^= h >> 33;
    h *= 0xFF51AFD7ED558CCDULL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53ULL;
    h ^= h >> 33;
    return h;
}

} // namespace

// 0x14020B0A0
extern "C" void* sub_14020B0A0(size_t size, uint32_t alignment, const char* tag,
                               uint32_t line, uint32_t flags, uint32_t hash);
// 0x1404FFA10
extern "C" void sub_1404FFA10(void* dst, int32_t val, size_t size);
// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);

namespace {

static inline void RehashTable(ChainedHashTable* table, size_t requestedBuckets,
                               const char* tag, uint64_t (*hashFn)(uint64_t)) {
    float fSize = static_cast<float>(table->size);
    size_t minForLoad = static_cast<size_t>(std::ceil(fSize / table->maxLoadFactor));
    size_t target = (minForLoad > requestedBuckets) ? minForLoad : requestedBuckets;
    size_t newCount = 8;
    while (newCount < target) {
        newCount *= 2;
    }
    if (newCount == table->bucketCount && table->buckets != nullptr) {
        return;
    }

    uint32_t hash = HashFnv1a(tag);
    size_t byteSize = newCount * sizeof(ChainedHashNode*);
    auto** newBuckets = static_cast<ChainedHashNode**>(
        sub_14020B0A0(byteSize, 0x0Bu, tag, 0xFFFFFFFAu, 0, hash));
    if (newBuckets != nullptr && newCount != 0) {
        sub_1404FFA10(newBuckets, 0, byteSize);
    }

    ChainedHashNode** oldBuckets = table->buckets;
    if (oldBuckets != nullptr) {
        size_t mask = newCount - 1;
        for (size_t i = 0; i < table->bucketCount; ++i) {
            ChainedHashNode* node = oldBuckets[i];
            while (node != nullptr) {
                ChainedHashNode* next = node->next;
                size_t slot = static_cast<size_t>(hashFn(node->key)) & mask;
                node->next = newBuckets[slot];
                newBuckets[slot] = node;
                node = next;
            }
        }
        sub_14020B190(oldBuckets, tag, -6, 0);
    }
    table->buckets = newBuckets;
    table->bucketCount = newCount;
}

} // namespace

// 0x141549790 (219B) - sound_hash_rehash_141549790
extern "C" void sub_141549790(ChainedHashTable* table, size_t minBuckets) {
    RehashTable(table, minBuckets, ".PEAU?$chained_hash_node@U?$pair@$$CBHUSDeviceCallbacks@@@blz@@@blz@@", &HashKeyI32);
}
