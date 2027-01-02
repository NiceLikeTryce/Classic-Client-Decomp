#include "wow/ui.h"

namespace {

struct RecentSlotEntry {
    uint32_t id;
    uint8_t toggled;
    uint8_t pad05[3];
};

struct SortBucket {
    void* items;
    uint8_t pad08[0x14];
    uint32_t count;
    uint8_t pad20[0x30];
};

} // namespace

// 0x1431C1F90
extern uint8_t g_recentSlots_1431C1F90[];
// 0x1431C1FF0
extern uint8_t g_recentBuckets_1431C1FF0[];

// 0x141828330
extern "C" int32_t sub_141828330(const void* a, const void* b);
// 0x14051D3D0
extern "C" void sub_14051D3D0(void* base, uint32_t count, uint32_t elemSize, void* cmp);
// 0x14109B3F0
extern "C" void sub_14109B3F0(void* ctx);

// 0x1418287e0 (208B) - ui_promote_recent_slot
extern "C" void sub_1418287E0(uint32_t slotId) {
    auto* slots = reinterpret_cast<RecentSlotEntry*>(g_recentSlots_1431C1F90);
    uint32_t found = 0;
    while (found < 7u && slots[found].id != slotId) {
        ++found;
    }
    if (found < 7u) {
        uint8_t toggled = slots[found].toggled;
        if (found == 0) {
            toggled = (toggled == 0) ? 1u : 0u;
        } else {
            for (uint32_t i = found; i > 0; --i) {
                slots[i].id = slots[i - 1].id;
                slots[i].toggled = slots[i - 1].toggled;
            }
        }
        slots[0].id = slotId;
        slots[0].toggled = toggled;
    }

    auto* buckets = reinterpret_cast<SortBucket*>(g_recentBuckets_1431C1FF0);
    for (uint32_t i = 0; i < 3u; ++i) {
        if (buckets[i].count != 0) {
            sub_14051D3D0(buckets[i].items, buckets[i].count, 8u,
                          reinterpret_cast<void*>(&sub_141828330));
        }
        uint16_t dummy = 0;
        sub_14109B3F0(&dummy);
    }
}
