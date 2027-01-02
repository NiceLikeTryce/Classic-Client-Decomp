#include "wow/unit.h"

#include <cstdint>

namespace {

struct PackedCacheEntry {
    uint64_t packedMeta;
    uint64_t fieldA;
    uint32_t fieldB;
    uint32_t fieldC;
};

struct UnpackedCacheEntry {
    uint64_t fieldA;
    uint32_t fieldB;
    uint32_t fieldC;
    uint8_t metaShift23;
    uint8_t metaMask3;
    uint16_t pad12;
    uint32_t metaBits10;
    uint16_t metaLo16;
    uint16_t metaHi16;
    uint8_t metaTopByte;
};

struct CacheHashNode {
    CacheHashNode* next;
    PackedCacheEntry entry;
    uint64_t keyId;
};

struct CacheHashTable {
    uint64_t pad00;
    uint64_t bucketCount;
    CacheHashNode** buckets;
    uint64_t pad18;
};

struct DualCacheLookup {
    CacheHashTable primary;
    CacheHashTable secondary;
    uint8_t lockObj[8];
};

static inline void UnpackEntry(UnpackedCacheEntry* dst, const PackedCacheEntry& src) {
    dst->fieldA = src.fieldA;
    dst->fieldB = src.fieldB;
    dst->fieldC = src.fieldC;
    const uint64_t m = src.packedMeta;
    dst->metaLo16 = static_cast<uint16_t>((m >> 16) & 0xFFFFU);
    dst->metaHi16 = static_cast<uint16_t>(m & 0xFFFFU);
    dst->metaMask3 = static_cast<uint8_t>((m >> 32) & 7U);
    dst->metaShift23 = static_cast<uint8_t>(m >> 35);
    dst->metaBits10 = static_cast<uint32_t>((m >> 45) & 0x3FFU);
    dst->metaTopByte = static_cast<uint8_t>(m >> 55);
}

static inline CacheHashNode* FindLinear(const CacheHashTable& tbl, uint64_t keyId) {
    if (tbl.buckets == nullptr) {
        return nullptr;
    }
    CacheHashNode** end = tbl.buckets + tbl.bucketCount;
    CacheHashNode** slot = tbl.buckets;
    CacheHashNode* node = *slot;
    while (node == nullptr) {
        ++slot;
        if (slot >= end) {
            return nullptr;
        }
        node = *slot;
    }
    while (node->keyId != keyId) {
        node = node->next;
        while (node == nullptr) {
            ++slot;
            if (slot >= end) {
                return nullptr;
            }
            node = *slot;
        }
    }
    return node;
}

}  // namespace

extern "C" {
void sub_1404E0D10(void* lockObj);
void sub_1404E0D40(void* lockObj);
}

// 0x1414FC540 (542B) - unit_lookup_dual_cache_entry
bool unit_lookup_dual_cache_entry(
    DualCacheLookup* cache,
    uint64_t keyId,
    UnpackedCacheEntry* outEntry) {
    CacheHashNode* hit = FindLinear(cache->primary, keyId);
    if (hit != nullptr) {
        UnpackEntry(outEntry, hit->entry);
        return true;
    }

    sub_1404E0D10(cache->lockObj);
    bool found = false;
    CacheHashNode* secHit = FindLinear(cache->secondary, keyId);
    if (secHit != nullptr) {
        UnpackEntry(outEntry, secHit->entry);
        found = true;
    }
    sub_1404E0D40(cache->lockObj);
    return found;
}
