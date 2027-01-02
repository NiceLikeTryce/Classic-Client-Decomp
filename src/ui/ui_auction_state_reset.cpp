// 0x141828DC0 (366B) - UiAuctionStateReset
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_14020AE60(void* p, uint32_t sz); // 0x14020AE60
extern void sub_141829170(void* arr, uint32_t count); // 0x141829170
extern void g_ahCbA_1418289B0(); // 0x1418289B0
extern void g_ahCbB_141828920(); // 0x141828920
extern void g_ahCbC_141828770(); // 0x141828770
extern void g_ahCbD_141828C40(); // 0x141828C40
extern void* g_ahSlotA_142F30C50; // 0x142F30C50
extern void* g_ahSlotB_142F30C98; // 0x142F30C98
extern void* g_ahSlotC_142F30CD0; // 0x142F30CD0
extern void* g_ahSlotD_142F30D48; // 0x142F30D48
extern uint8_t g_ahBuckets_1431C2BE0[]; // 0x1431C2BE0
extern uint64_t g_ahTotalsLo_1431C2BC8; // 0x1431C2BC8
extern uint32_t g_ahTotalsHi_1431C2BD0; // 0x1431C2BD0
extern uint32_t g_ahOrder_1431C2B90[]; // 0x1431C2B90
extern uint8_t g_ahReadyFlag_142BBCDC0; // 0x142BBCDC0
extern uint64_t g_ahTailA_1431C2CD0; // 0x1431C2CD0
extern uint64_t g_ahTailB_1431C2CD8; // 0x1431C2CD8
}

namespace {

struct AhBucket {
    uint32_t field00;
    uint32_t pad04;
    uint32_t count;
    uint32_t pad0C;
    void** items;
    uint8_t pad18[0x10];
    uint64_t stats[4];
    uint32_t tail;
    uint32_t pad4C;
};
static_assert(sizeof(AhBucket) == 0x50, "AhBucket");

} // namespace

// 0x141828DC0 (366B) - UiAuctionStateReset
extern "C" void UiAuctionStateReset() {
    g_ahSlotA_142F30C50 = reinterpret_cast<void*>(&g_ahCbA_1418289B0);
    g_ahSlotB_142F30C98 = reinterpret_cast<void*>(&g_ahCbB_141828920);
    g_ahSlotC_142F30CD0 = reinterpret_cast<void*>(&g_ahCbC_141828770);
    g_ahSlotD_142F30D48 = reinterpret_cast<void*>(&g_ahCbD_141828C40);
    auto* buckets = reinterpret_cast<AhBucket*>(g_ahBuckets_1431C2BE0);
    for (int i = 0; i < 3; ++i) {
        AhBucket* b = &buckets[i];
        b->field00 = 0;
        for (uint32_t j = 0; j < b->count; ++j) {
            sub_14020AE60(b->items[j], 0x70);
            b->items[j] = nullptr;
        }
        sub_141829170(&b->count, 0);
        b->stats[0] = 0;
        b->stats[1] = 0;
        b->stats[2] = 0;
        b->stats[3] = 0;
        b->tail = 0;
    }
    g_ahTotalsLo_1431C2BC8 = 0;
    g_ahTotalsHi_1431C2BD0 = 0;
    for (uint32_t i = 0; i < 7; ++i) {
        g_ahOrder_1431C2B90[i * 2] = i;
        reinterpret_cast<uint8_t*>(g_ahOrder_1431C2B90)[i * 8 + 4] = 0;
    }
    g_ahReadyFlag_142BBCDC0 = 1;
    g_ahTailA_1431C2CD0 = 0;
    g_ahTailB_1431C2CD8 = 0;
}
