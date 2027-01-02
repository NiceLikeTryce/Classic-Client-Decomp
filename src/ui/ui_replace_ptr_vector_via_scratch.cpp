#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void sub_1418A2A90(void* dstVec, void* outRange, void* endPtr, uint64_t count); // 0x1418a2a90
extern void sub_1404FF230(void* dst, const void* src, size_t len); // 0x1404ff230
extern uint64_t g_uiSortScratch_1431EFB60[]; // 0x1431efb60
extern uint64_t g_uiSortScratchCount_1431EFB68; // 0x1431efb68
}

// 0x1418a16c0 (181B) - ui_replace_ptr_vector_via_scratch
extern "C" void sub_1418A16C0(const uint8_t* srcVec) {
    g_uiSortScratchCount_1431EFB68 = 0u;
    uint64_t* begin = *reinterpret_cast<uint64_t* const*>(srcVec);
    const uint64_t count = *reinterpret_cast<const uint64_t*>(srcVec + 8);
    uint64_t* end = begin + count;
    uint64_t range[2] = {0u, 0u};
    sub_1418A2A90(g_uiSortScratch_1431EFB60, range, g_uiSortScratch_1431EFB60, count);

    uint64_t* dst = reinterpret_cast<uint64_t*>(range[0]);
    uint64_t* dstEnd = reinterpret_cast<uint64_t*>(range[1]);
    const size_t reuseCount = static_cast<size_t>(dstEnd - dst);
    if (reuseCount != 0u) {
        sub_1404FF230(dst, begin, reuseCount * sizeof(uint64_t));
        begin += reuseCount;
    }
    while (begin != end) {
        *dstEnd++ = *begin++;
    }
}
