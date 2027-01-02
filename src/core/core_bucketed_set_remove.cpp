#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u64 = std::uint64_t;
using i64 = std::int64_t;

struct BucketItem {
    u8 pad00[0x98];
    u8 groupKey; // +0x98
};

struct ItemBucket {
    BucketItem** items; // +0x00
    u64 count; // +0x08
    i64 capacityAndFlag; // +0x10
};

struct BucketedItemSet {
    u8 pad00[0x50];
    ItemBucket* buckets; // +0x50
    u64 bucketCount; // +0x58
};

extern "C" const char g_coreBucketFreeTag[]; // 0x142C1A7F8
extern "C" void core_bucket_move_assign(ItemBucket* dst, ItemBucket* src); // 0x140945C50
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

} // namespace

// 0x140944560 (339B)
extern "C" void core_bucketed_set_remove(BucketedItemSet* set, BucketItem* target) {
    const u64 bucketCount = set->bucketCount;
    for (u64 b = 0; b < bucketCount; ++b) {
        ItemBucket& bucket = set->buckets[b];
        BucketItem* first = bucket.items[0];
        if (first == nullptr || first->groupKey != target->groupKey) {
            continue;
        }
        for (u64 i = 0; i < bucket.count; ++i) {
            if (bucket.items[i] != target) {
                continue;
            }
            const u64 last = bucket.count - 1;
            BucketItem* tailItem = bucket.items[last];
            bucket.items[last] = bucket.items[i];
            bucket.items[i] = tailItem;
            bucket.count = last;

            if (bucket.count == 0) {
                for (u64 j = b; j < set->bucketCount - 1; ++j) {
                    core_bucket_move_assign(&set->buckets[j], &set->buckets[j + 1]);
                }
                set->bucketCount -= 1;
                ItemBucket& tailBucket = set->buckets[set->bucketCount];
                if (tailBucket.capacityAndFlag >= 0) {
                    sub_14020B190(tailBucket.items, g_coreBucketFreeTag, -6, 0);
                    tailBucket.items = nullptr;
                }
            }
            return;
        }
    }
}
