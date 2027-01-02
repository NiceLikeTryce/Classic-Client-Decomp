#include "wow/unit.h"

#include <cstdint>

namespace {

struct SortedKeyItem12 {
    int32_t key;
    uint32_t valueA;
    uint32_t valueB;
};
static_assert(sizeof(SortedKeyItem12) == 0x0C, "SortedKeyItem12 size");

struct RangeBucket48 {
    uint8_t pad00[0x10];
    const SortedKeyItem12* items;
    uint32_t itemCount;
    uint8_t pad1C[0x0C];
    int32_t minKey;
    int32_t maxKey;
};
static_assert(sizeof(RangeBucket48) == 0x30, "RangeBucket48 size");

static const RangeBucket48* g_rangeBuckets = nullptr;
static size_t g_rangeBucketCount = 0u;

} // namespace

// 0x1414EA710 (240B) - unit_find_range_bsearch_entry
extern "C" bool unit_find_range_bsearch_entry(
    int32_t key,
    const RangeBucket48** outBucket,
    const SortedKeyItem12** outItem) {
    const RangeBucket48* begin = g_rangeBuckets;
    const RangeBucket48* end = begin + g_rangeBucketCount;
    for (const RangeBucket48* bucket = begin; bucket != end; ++bucket) {
        if (key < bucket->minKey || key > bucket->maxKey) {
            continue;
        }
        const SortedKeyItem12* lo = bucket->items;
        const SortedKeyItem12* hi = lo + bucket->itemCount;
        while (lo != hi) {
            const SortedKeyItem12* mid = lo + ((hi - lo) / 2);
            if (mid->key < key) {
                lo = mid + 1;
            } else {
                hi = mid;
            }
        }
        const SortedKeyItem12* itemEnd = bucket->items + bucket->itemCount;
        if (lo != itemEnd && lo->key == key) {
            *outBucket = bucket;
            *outItem = lo;
            return true;
        }
    }
    return false;
}
