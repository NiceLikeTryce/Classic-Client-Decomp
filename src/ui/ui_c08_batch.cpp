#include "wow/ui.h"

#include <cstdint>

namespace {

constexpr uint64_t kHashMul1 = 0xFF51AFD7ED558CCDULL;
constexpr uint64_t kHashMul2 = 0xC4CEB9FE1A85EC53ULL;
constexpr float kTwoPow63 = 9.223372036854776e18f;
constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kHalfCapMask = 0x3FFFFFFFFFFFFFFFULL;

constexpr const char* kDoodadBucketTag =
    ".PEAU?$chained_hash_node@U?$pair@$$CBIVCMapObjDoodadSetList@@@blz@@@blz@@";
constexpr const char* kStrengthGraphTag =
    ".?AVCStrengthGraphGroupData@CParticulateVolume@@";

struct UintHashNode {
    UintHashNode* next;
    uint32_t key;
    uint32_t pad0C;
};

struct UintHashMap {
    uint64_t bucketCount;
    UintHashNode** buckets;
    uint64_t size;
    float maxLoadFactor;
    uint32_t pad1C;
};

struct StrengthGraphElem {
    uint8_t flag;
    uint8_t pad01[3];
    uint32_t valueALo;
    uint32_t valueAHi;
    uint32_t valueBLo;
    uint32_t valueBHi;
    uint32_t valueCLo;
    uint32_t valueCHi;
};

static_assert(sizeof(StrengthGraphElem) == 0x1C, "StrengthGraphElem size mismatch");

struct StrengthGraphVec {
    StrengthGraphElem* data;
    uint64_t size;
    uint64_t capAndFlag;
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

static inline uint64_t HashUint32(uint32_t key) {
    uint64_t v = static_cast<uint64_t>(key) * kHashMul1;
    v ^= v >> 33;
    v *= kHashMul2;
    v ^= v >> 33;
    return v;
}

}  // namespace

extern "C" {
void* sub_14020B0A0(uint64_t size, uint32_t align, const char* tag, uint32_t tagHash, int32_t line, uint32_t flags);
void sub_14020B190(void* ptr, const char* tag, int32_t line, uint32_t flags);
void sub_1404FFA10(void* dst, int32_t val, uint64_t size);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
}

// 0x141ABF0F0 (520B) - ui_rehash_doodad_set_list_map
void ui_rehash_doodad_set_list_map(UintHashMap* map, uint64_t minBuckets) {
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

    const uint64_t allocBytes = newCount * sizeof(UintHashNode*);
    UintHashNode** newBuckets = static_cast<UintHashNode**>(
        sub_14020B0A0(allocBytes, 0x0B, kDoodadBucketTag, Fnv1a(kDoodadBucketTag), -6, 0));
    if (newCount != 0) {
        sub_1404FFA10(newBuckets, 0, allocBytes & ~7ULL);
    }

    if (map->buckets != nullptr) {
        const uint64_t mask = newCount - 1;
        for (uint64_t i = 0; i < map->bucketCount; ++i) {
            UintHashNode* node = map->buckets[i];
            while (node != nullptr) {
                UintHashNode* next = node->next;
                const uint64_t idx = HashUint32(node->key) & mask;
                node->next = newBuckets[idx];
                newBuckets[idx] = node;
                node = next;
            }
        }
        sub_14020B190(map->buckets, kDoodadBucketTag, -6, 0);
    }

    map->buckets = newBuckets;
    map->bucketCount = newCount;
}

// 0x141B35E70 (520B) - ui_resize_strength_graph_vec
void ui_resize_strength_graph_vec(StrengthGraphVec* vec, uint64_t newSize) {
    if (newSize < vec->size) {
        StrengthGraphElem* dst = vec->data + newSize;
        StrengthGraphElem* end = vec->data + vec->size;
        if (dst != end) {
            const uint64_t tailBytes = static_cast<uint64_t>(end - dst) * sizeof(StrengthGraphElem);
            sub_1404FF230(dst, end, tailBytes);
            vec->size = newSize;
        }
        return;
    }

    if (newSize == vec->size) {
        return;
    }

    const uint64_t oldCap = vec->capAndFlag & kCapMask;
    if (newSize > oldCap) {
        uint64_t newCap = oldCap + ((vec->capAndFlag >> 1) & kHalfCapMask);
        if (newCap < newSize) {
            newCap = newSize;
        }
        vec->capAndFlag = (vec->capAndFlag & ~kCapMask) | (newCap & kCapMask);

        StrengthGraphElem* newBuf = static_cast<StrengthGraphElem*>(
            sub_14020B0A0(newCap * sizeof(StrengthGraphElem), 0x0B, kStrengthGraphTag, Fnv1a(kStrengthGraphTag), -6, 0));
        for (uint64_t i = 0; i < vec->size; ++i) {
            newBuf[i] = vec->data[i];
        }
        if (static_cast<int64_t>(vec->capAndFlag) >= 0) {
            sub_14020B190(vec->data, kStrengthGraphTag, -6, 0);
        }
        vec->data = newBuf;
        vec->capAndFlag &= kCapMask;
    }

    for (uint64_t i = vec->size; i < newSize; ++i) {
        StrengthGraphElem* e = &vec->data[i];
        e->flag = 0;
        e->valueALo = 0;
        e->valueAHi = 0;
        e->valueBLo = 0;
        e->valueBHi = 0;
        e->valueCLo = 0;
        e->valueCHi = 0;
    }
    vec->size = newSize;
}
