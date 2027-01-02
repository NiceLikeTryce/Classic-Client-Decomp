#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kHashMul1 = 0xFF51AFD7ED558CCDULL;
constexpr uint64_t kHashMul2 = 0xC4CEB9FE1A85EC53ULL;
constexpr float kTwoPow63 = 9.223372036854776e18f;

struct PtrIntHashNode {
    PtrIntHashNode* next;
    uint64_t keyPtr;
    int32_t value;
    uint32_t pad14;
};

struct PtrIntHashMap {
    uint64_t bucketCount;
    PtrIntHashNode** buckets;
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

static inline uint64_t MixHash64(uint64_t v) {
    v ^= v >> 33;
    v *= kHashMul1;
    v ^= v >> 33;
    v *= kHashMul2;
    v ^= v >> 33;
    return v;
}

static inline void RehashPtrIntMap(PtrIntHashMap* map, uint64_t minBuckets, const char* bucketTag) {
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

    extern void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
    extern void sub_1404FFA10(void* dst, int32_t val, uint64_t size);
    extern void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);

    const uint64_t allocBytes = newCount * sizeof(PtrIntHashNode*);
    PtrIntHashNode** newBuckets = static_cast<PtrIntHashNode**>(
        sub_14020B0A0(allocBytes, 0x0B, bucketTag, Fnv1a(bucketTag), -6, 0));
    if (newCount != 0) {
        sub_1404FFA10(newBuckets, 0, allocBytes & ~7ULL);
    }

    if (map->buckets != nullptr) {
        const uint64_t mask = newCount - 1;
        for (uint64_t i = 0; i < map->bucketCount; ++i) {
            PtrIntHashNode* node = map->buckets[i];
            while (node != nullptr) {
                PtrIntHashNode* next = node->next;
                const uint64_t idx = MixHash64(node->keyPtr) & mask;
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

// 0x141A5BA40 (543B) - ui_rehash_map_obj_int_map
void ui_rehash_map_obj_int_map(PtrIntHashMap* map, uint64_t minBuckets) {
    RehashPtrIntMap(
        map,
        minBuckets,
        ".PEAU?$chained_hash_node@U?$pair@QEAVCMapObj@@H@blz@@@blz@@");
}

// 0x141A5BC60 (543B) - ui_rehash_query_data_int_map
void ui_rehash_query_data_int_map(PtrIntHashMap* map, uint64_t minBuckets) {
    RehashPtrIntMap(
        map,
        minBuckets,
        ".PEAU?$chained_hash_node@U?$pair@QEAVQueryDataObject@@H@blz@@@blz@@");
}
