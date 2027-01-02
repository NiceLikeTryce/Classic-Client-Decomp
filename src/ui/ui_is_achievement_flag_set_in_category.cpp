// 0x141759f70 (285B) - ui_is_achievement_flag_set_in_category  [real=0x141759f70]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct AchCategoryBucket {
    int32_t linkOffset;
    uint32_t pad04;
    uint64_t pad08;
    void* head;
};

struct AchCategoryHashMap {
    uint8_t head[0x30];
    AchCategoryBucket* buckets;
    uint8_t mid[0x10];
    uint32_t bucketCount;
    uint32_t pad4C;
};

struct AchFlagItem {
    uint32_t achievementId;
    uint8_t flags;
    uint8_t pad05[0x1b];
};

struct AchCategoryEntry {
    uint8_t head[0x28];
    uint32_t categoryId;
    uint32_t pad2C;
    AchFlagItem* items;
    uint64_t itemCount;
};

extern void* g_achievementDb2;
extern AchCategoryHashMap g_achievementCategoryMaps[];

void* sub_1408638B0(void* db2, int32_t id, uint32_t zeroFlag, void* outIndex);
int16_t sub_141749350(void* row);
uint32_t sub_14174CBA0(void* row);
}

namespace {

static_assert(sizeof(AchCategoryBucket) == 0x18, "AchCategoryBucket size");
static_assert(sizeof(AchCategoryHashMap) == 0x50, "AchCategoryHashMap size");
static_assert(offsetof(AchCategoryHashMap, buckets) == 0x30, "buckets offset");
static_assert(offsetof(AchCategoryHashMap, bucketCount) == 0x48, "bucketCount offset");
static_assert(sizeof(AchFlagItem) == 0x20, "AchFlagItem size");
static_assert(offsetof(AchCategoryEntry, categoryId) == 0x28, "categoryId offset");
static_assert(offsetof(AchCategoryEntry, items) == 0x30, "items offset");
static_assert(offsetof(AchCategoryEntry, itemCount) == 0x38, "itemCount offset");

static AchCategoryEntry* decode_entry(void* raw) {
    const uintptr_t bits = reinterpret_cast<uintptr_t>(raw);
    if ((bits & 1u) != 0 || bits == 0) {
        return nullptr;
    }
    return static_cast<AchCategoryEntry*>(raw);
}

} // namespace

uint8_t ui_is_achievement_flag_set_in_category(int32_t achievementId) {
    uint32_t outIndex = 0;
    void* row = sub_1408638B0(&g_achievementDb2, achievementId, 0u, &outIndex);
    if (!row) {
        return 0;
    }

    const int16_t mapIdx = sub_141749350(row);
    if (mapIdx < 0 || mapIdx >= 0xea) {
        return 0;
    }

    const uint32_t categoryId = sub_14174CBA0(row);
    const AchCategoryHashMap* map = &g_achievementCategoryMaps[mapIdx];
    if (map->bucketCount == 0xffffffffu) {
        return 0;
    }

    const AchCategoryBucket* bucket = &map->buckets[categoryId % map->bucketCount];
    AchCategoryEntry* entry = decode_entry(bucket->head);
    while (entry != nullptr && entry->categoryId != categoryId) {
        void* next = *reinterpret_cast<void**>(
            reinterpret_cast<uint8_t*>(entry) + bucket->linkOffset + 8);
        entry = decode_entry(next);
    }
    if (!entry) {
        return 0;
    }

    for (uint64_t i = 0; i < entry->itemCount; ++i) {
        if (entry->items[i].achievementId == static_cast<uint32_t>(achievementId)) {
            if ((entry->items[i].flags & 4u) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
