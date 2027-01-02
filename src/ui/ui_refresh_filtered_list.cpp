// 0x14173EC20 (323B) - UiRefreshFilteredList
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void w98d_free_14020b190(void* p, const char* file, int32_t line); // 0x14020BD90
extern void sub_14109CFE0(uint32_t state); // 0x14109CFE0
extern void sub_14173E740(void* arr); // 0x14173E740
extern void sub_14173F560(void* arr, uint32_t add); // 0x14173F560
extern uint32_t g_uiFiltDynCap_1431B0928; // 0x1431B0928
extern uint8_t* g_uiFiltDynPtr_1431B0930; // 0x1431B0930
extern int32_t g_uiFiltCount_1431B0948; // 0x1431B0948
extern char g_uiFiltTag_142C334A0[]; // 0x142C334A0
}

namespace {

struct FilterEntry32 {
    uint64_t a;
    uint64_t b;
    uint64_t c;
    uint32_t kind;
    uint32_t d;
};
static_assert(sizeof(FilterEntry32) == 0x20, "FilterEntry32");

struct FilterInput {
    uint8_t pad00[0x24];
    uint32_t mode;
    const FilterEntry32* items;
    uint64_t count;
};

} // namespace

// 0x14173EC20 (323B) - UiRefreshFilteredList
extern "C" void UiRefreshFilteredList(const FilterInput* in) {
    if (g_uiFiltCount_1431B0948 == -1 && g_uiFiltDynPtr_1431B0930) {
        w98d_free_14020b190(g_uiFiltDynPtr_1431B0930, g_uiFiltTag_142C334A0, -2);
    }
    int32_t cur = 0;
    g_uiFiltCount_1431B0948 = 0;
    for (uint32_t i = 0; i < in->count; ++i) {
        const FilterEntry32& e = in->items[i];
        if (e.kind != 2u) {
            continue;
        }
        FilterEntry32* dst = nullptr;
        if (cur == -1) {
            sub_14173F560(&g_uiFiltDynCap_1431B0928, 1);
            dst = reinterpret_cast<FilterEntry32*>(g_uiFiltDynPtr_1431B0930) + g_uiFiltDynCap_1431B0928++;
        } else if (cur == 0) {
            sub_14173E740(&g_uiFiltDynCap_1431B0928);
            sub_14173F560(&g_uiFiltDynCap_1431B0928, 1);
            dst = reinterpret_cast<FilterEntry32*>(g_uiFiltDynPtr_1431B0930) + g_uiFiltDynCap_1431B0928++;
        } else {
            dst = reinterpret_cast<FilterEntry32*>(&g_uiFiltDynCap_1431B0928) + cur;
            g_uiFiltCount_1431B0948 = ++cur;
        }
        *dst = e;
        cur = g_uiFiltCount_1431B0948;
    }
    int32_t state = 2;
    if (in->mode == 0) {
        state = 0;
    } else if (in->mode == 2) {
        state = 1;
    }
    sub_14109CFE0(static_cast<uint32_t>(state + 1));
}
