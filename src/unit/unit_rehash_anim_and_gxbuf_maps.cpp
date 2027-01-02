#include "wow/unit.h"

#include <cstdint>

namespace {

constexpr uint64_t kHashMul1 = 0xFF51AFD7ED558CCDULL;
constexpr uint64_t kHashMul2 = 0xC4CEB9FE1A85EC53ULL;
constexpr float kTwoPow63 = 9.223372036854776e18f;

struct GenericHashNode {
    GenericHashNode* next;
    uint32_t key;
    uint32_t pad0C;
};

struct GenericHashMap {
    uint64_t bucketCount;
    GenericHashNode** buckets;
    uint64_t size;
    float maxLoadFactor;
    uint32_t pad1C;
};

static inline uint32_t Fnv1a(const char* s) {
    uint32_t h = 0x811C9DC5U;
    while (*s != '\0') {
        h = (h ^ static_cast<uint8_t>(*s)) * 0x1000193U;
        ++s;
    }
    return h;
}

static inline float Uint64ToFloat(uint64_t v) {
    if (static_cast<int64_t>(v) >= 0) {
        return static_cast<float>(static_cast<int64_t>(v));
    }
    const float f = static_cast<float>(static_cast<int64_t>((v >> 1) | (v & 1ULL)));
    return f + f;
}

static inline uint64_t FloatToUint64(float f) {
    if (f < kTwoPow63) {
        return static_cast<uint64_t>(static_cast<int64_t>(f));
    }
    const float sub = f - kTwoPow63;
    if (sub >= kTwoPow63) {
        return 0;
    }
    return static_cast<uint64_t>(static_cast<int64_t>(sub)) + 0x8000000000000000ULL;
}

static inline uint64_t HashSigned32(uint32_t rawKey) {
    uint64_t v = static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(rawKey)));
    v ^= v >> 33;
    v *= kHashMul1;
    v ^= v >> 33;
    v *= kHashMul2;
    v ^= v >> 33;
    return v;
}

static inline uint64_t HashUnsigned32(uint32_t key) {
    uint64_t v = static_cast<uint64_t>(key) * kHashMul1;
    v ^= v >> 33;
    v *= kHashMul2;
    v ^= v >> 33;
    return v;
}

extern "C" void* sub_14020B0A0(size_t size, uint32_t align, const char* tag, uint32_t tagHash, uint32_t line, uint32_t flags);
extern "C" void sub_1404FFA10(void* dst, int32_t val, size_t size);
extern "C" void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);

template <bool SignedKey>
static inline void RehashMap32(GenericHashMap* map, uint64_t minBuckets, const char* bucketTag) {
    const float load = map->maxLoadFactor;
    const float sizeF = Uint64ToFloat(map->size);
    uint64_t needed = FloatToUint64(sizeF / load);
    if (sizeF > Uint64ToFloat(needed) * load) {
        ++needed;
    }
    if (needed < minBuckets) {
        needed = minBuckets;
    }

    uint64_t newCount = 8;
    while (newCount < needed) {
        newCount *= 2;
    }
    if (newCount == map->bucketCount && map->buckets != nullptr) {
        return;
    }

    const uint64_t allocBytes = newCount * sizeof(GenericHashNode*);
    GenericHashNode** newBuckets = static_cast<GenericHashNode**>(
        sub_14020B0A0(allocBytes, 0x0B, bucketTag, Fnv1a(bucketTag), static_cast<uint32_t>(-6), 0));
    if (newCount != 0) {
        sub_1404FFA10(newBuckets, 0, allocBytes & ~7ULL);
    }

    if (map->buckets != nullptr) {
        const uint64_t mask = newCount - 1;
        for (uint64_t i = 0; i < map->bucketCount; ++i) {
            GenericHashNode* node = map->buckets[i];
            while (node != nullptr) {
                GenericHashNode* next = node->next;
                const uint64_t h = SignedKey ? HashSigned32(node->key) : HashUnsigned32(node->key);
                const uint64_t idx = h & mask;
                node->next = newBuckets[idx];
                newBuckets[idx] = node;
                node = next;
            }
        }
        sub_14020B190(map->buckets, bucketTag, -6, 0);
    }

    map->buckets = newBuckets;
    map->bucketCount = newCount;
}

}  // namespace

// 0x1414D2A10 (530B) - unit_rehash_anima_vec_map
void unit_rehash_anima_vec_map(GenericHashMap* map, uint64_t minBuckets) {
    RehashMap32<true>(
        map,
        minBuckets,
        ".PEAU?$chained_hash_node@U?$pair@$$CBHV?$vector@PEAVAnima@@V?$allocator@PEAVAnima@@@blz@@@blz@@@blz@@@blz@@");
}

// 0x1414D2C30 (520B) - unit_rehash_gxbuf_map
void unit_rehash_gxbuf_map(GenericHashMap* map, uint64_t minBuckets) {
    RehashMap32<false>(
        map,
        minBuckets,
        ".PEAU?$chained_hash_node@U?$pair@$$CBIPEAUGxBuf@@@blz@@@blz@@");
}
