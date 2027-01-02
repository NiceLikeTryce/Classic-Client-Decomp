// 0x141868200 (349B) - UiSetInspectMatchSummary
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_14109C230(); // 0x14109C230
extern void sub_1418677B0(void* dst, const void* src); // 0x1418677B0
extern void sub_141867970(void* dst, const void* src); // 0x141867970
extern void sub_141868DD0(); // 0x141868DD0
extern uint8_t g_summarySlots_1431EE91C[]; // 0x1431EE91C
extern uint8_t g_summaryVecA_1431EE870[]; // 0x1431EE870
extern uint8_t g_summaryVecB_1431EE888[]; // 0x1431EE888
extern char g_summaryName_1431EA940[]; // 0x1431EA940
extern char g_emptySummary_1425E261C[]; // 0x1425E261C
extern uint32_t g_sumA_1431DF7FC; // 0x1431DF7FC
extern uint32_t g_sumB_1431EA13C; // 0x1431EA13C
extern uint32_t g_sumC_1431EB6F8; // 0x1431EB6F8
extern uint32_t g_sumD_1431EB6FC; // 0x1431EB6FC
extern uint32_t g_sumE_1431DF818; // 0x1431DF818
extern uint32_t g_sumF_1431DF7F8; // 0x1431DF7F8
}

namespace {

struct SummaryItem {
    uint32_t id;
    uint32_t count;
    uint32_t flags;
};

struct SummaryPacket {
    const SummaryItem* items;
    uint32_t count;
    uint32_t pad0C;
    uint8_t pad10[8];
    uint8_t vecB[0x18];
};

} // namespace

// 0x141868200 (349B) - UiSetInspectMatchSummary
extern "C" void UiSetInspectMatchSummary(const char* name, const SummaryPacket* pkt, uint32_t e, uint32_t f, uint32_t a, uint32_t b, uint32_t c, uint32_t d) {
    sub_141868DD0();
    uint32_t n = pkt->count < 10u ? pkt->count : 10u;
    for (uint32_t i = 0; i < n; ++i) {
        auto* dst = reinterpret_cast<SummaryItem*>(g_summarySlots_1431EE91C + static_cast<uint64_t>(i) * 0x88ULL);
        const SummaryItem* src = &pkt->items[i];
        if (src->id != 0) {
            dst->id = src->id;
            dst->count = src->count;
            dst->flags = src->flags;
        } else {
            dst->id = 0;
            dst->count = 1;
            dst->flags = 0;
        }
    }
    sub_141867970(g_summaryVecA_1431EE870, pkt);
    sub_1418677B0(g_summaryVecB_1431EE888, pkt->vecB);
    if (name) {
        const char* src = (*name != '\0') ? name : g_emptySummary_1425E261C;
        int i = 0;
        for (; i < 0x1FF && src[i] != '\0'; ++i) {
            g_summaryName_1431EA940[i] = src[i];
        }
        g_summaryName_1431EA940[i] = '\0';
    }
    g_sumA_1431DF7FC = a;
    g_sumB_1431EA13C = b;
    g_sumC_1431EB6F8 = c;
    g_sumD_1431EB6FC = d;
    g_sumE_1431DF818 = e;
    g_sumF_1431DF7F8 = f;
    sub_14109C230();
}
