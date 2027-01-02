#include "wow/player.h"

#include <cstdint>

extern "C" {
void sub_14116FFE0(void* begin, void* end, int64_t count, uint32_t flag); // 0x14116FFE0
}

namespace {

struct SortItem24 {
    uint64_t key;    // +0x00
    uint64_t data08; // +0x08
    uint16_t tag10;  // +0x10
    uint16_t runLen; // +0x12
    uint32_t pad14;  // +0x14
};

struct SortBucket {
    uint32_t count;    // +0x00
    uint32_t pad04;    // +0x04
    SortItem24* items; // +0x08
    uint8_t pad10[0x10];
};

static_assert(sizeof(SortItem24) == 0x18, "SortItem24 size");
static_assert(sizeof(SortBucket) == 0x20, "SortBucket size");

} // namespace

// 0x141174980 (279B) - player_sort_and_merge_buckets
void player_sort_and_merge_buckets(SortBucket* buckets, uint8_t mergeMask, uint8_t sortFlag) {
    for (uint32_t outer = 0; outer < 4u; ++outer) {
        SortBucket* base = buckets + outer;
        for (uint32_t inner = 0; inner < 2u; ++inner) {
            SortBucket* bucket = reinterpret_cast<SortBucket*>(
                reinterpret_cast<uint8_t*>(base) + inner * 0x80u);
            uint32_t count = bucket->count;
            if (count <= 1u) {
                continue;
            }
            SortItem24* items = bucket->items;
            sub_14116FFE0(items, items + count, static_cast<int64_t>(count), sortFlag);
            if ((outer < 2u) && (inner == 1u) && ((mergeMask & 1u) != 0)) {
                uint32_t i = 0;
                while (i < count) {
                    uint32_t j = i + 1u;
                    while (j < count && items[i].key == items[j].key) {
                        ++j;
                    }
                    uint16_t run = static_cast<uint16_t>(j - i);
                    items[i].runLen = run;
                    i += run;
                }
            }
        }
    }
}
