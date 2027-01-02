#include "wow/ui.h"

namespace {

struct RecentBucketState {
    void** items;
    uint8_t pad08[0x08];
    uint32_t capacity;
    uint8_t pad14[0x08];
    uint32_t count;
    uint32_t pad20;
    uint64_t extraA;
    uint64_t extraB;
    uint64_t extraC;
    uint64_t extraD;
    uint32_t extraE;
    uint32_t pad4C;
};

} // namespace

// 0x142F30050
extern void* g_recentCb0_142F30050;
// 0x142F30098
extern void* g_recentCb1_142F30098;
// 0x142F300D0
extern void* g_recentCb2_142F300D0;
// 0x142F30148
extern void* g_recentCb3_142F30148;
// 0x1431C1FE0
extern uint8_t g_recentBucketArray_1431C1FE0[];

// 0x14020A260
extern "C" void sub_14020A260(void* ptr, size_t size);
// 0x141828570
extern "C" void sub_141828570(void* fieldPtr, uint32_t count);

// 0x141828720 (189B) - ui_reset_recent_buckets
extern "C" void sub_141828720() {
    g_recentCb0_142F30050 = nullptr;
    g_recentCb1_142F30098 = nullptr;
    g_recentCb2_142F300D0 = nullptr;
    g_recentCb3_142F30148 = nullptr;
    auto* buckets = reinterpret_cast<RecentBucketState*>(g_recentBucketArray_1431C1FE0);
    for (int i = 0; i < 3; ++i) {
        RecentBucketState& b = buckets[i];
        b.capacity = 0;
        for (uint32_t j = 0; j < b.count; ++j) {
            sub_14020A260(b.items[j], 0x70u);
            b.items[j] = nullptr;
        }
        sub_141828570(&b.count, 0u);
        b.extraA = 0;
        b.extraB = 0;
        b.extraC = 0;
        b.extraD = 0;
        b.extraE = 0;
    }
}
