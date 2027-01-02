#include "wow/ui.h"

// 0x1402C0090
extern "C" uint8_t* sub_1402C0090(uint8_t* a, uint8_t* b, uint8_t* c, void* cmp);

// 0x14181d470 (208B) - ui_median_of_three_blocks
extern "C" uint8_t* sub_14181D470(uint8_t* first, uint8_t* last, void* cmp) {
    intptr_t count = (last - first) / 32;
    uint8_t* mid = first + (count / 2) * 32;
    uint8_t* back = last - 32;
    intptr_t step = ((back - first) / 32 + 1) / 8;
    uint8_t* p0 = sub_1402C0090(first, first + step * 32, first + step * 64, cmp);
    uint8_t* p1 = sub_1402C0090(mid - step * 32, mid, mid + step * 32, cmp);
    uint8_t* p2 = sub_1402C0090(back - step * 64, back - step * 32, back, cmp);
    return sub_1402C0090(p0, p1, p2, cmp);
}
