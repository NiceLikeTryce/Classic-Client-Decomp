#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
uint64_t* sub_1417A6400(uint64_t* a, uint64_t* b, uint64_t* c, uint8_t flag);
uint64_t* sub_141A7D660(uint64_t* a, uint64_t* b, uint64_t* c, uint8_t flag);
uint64_t* sub_141A7D780(uint64_t* a, uint64_t* b, uint64_t* c, uint8_t flag);
uint64_t* sub_141A7D860(uint64_t* a, uint64_t* b, uint64_t* c, uint8_t flag);
uint64_t* sub_141ADCFD0(uint64_t* a, uint64_t* b, uint64_t* c, uint8_t flag);
uint64_t* sub_141ADD0A0(uint64_t* a, uint64_t* b, uint64_t* c, uint8_t flag);
}

// 0x1417A6480 (208B) - ui_sort_median_of_9_1417A6480
extern "C" uint64_t* ui_sort_median_of_9_1417A6480(uint64_t* first, uint64_t* last, uint8_t flag) {
    int64_t diff = last - first;
    uint64_t* mid = first + (diff >> 1);
    uint64_t* back = last - 1;
    int64_t step = (diff >> 3);
    uint64_t* a = sub_1417A6400(first, first + step, first + step * 2, flag);
    uint64_t* b = sub_1417A6400(mid - step, mid, mid + step, flag);
    uint64_t* c = sub_1417A6400(back - step * 2, back - step, back, flag);
    return sub_1417A6400(a, b, c, flag);
}

// 0x141A7D940 (208B) - ui_sort_median_of_9_141A7D940
extern "C" uint64_t* ui_sort_median_of_9_141A7D940(uint64_t* first, uint64_t* last, uint8_t flag) {
    int64_t diff = last - first;
    uint64_t* mid = first + (diff >> 1);
    uint64_t* back = last - 1;
    int64_t step = (diff >> 3);
    uint64_t* a = sub_141A7D660(first, first + step, first + step * 2, flag);
    uint64_t* b = sub_141A7D660(mid - step, mid, mid + step, flag);
    uint64_t* c = sub_141A7D660(back - step * 2, back - step, back, flag);
    return sub_141A7D660(a, b, c, flag);
}

// 0x141A7DB90 (208B) - ui_sort_median_of_9_141A7DB90
extern "C" uint64_t* ui_sort_median_of_9_141A7DB90(uint64_t* first, uint64_t* last, uint8_t flag) {
    int64_t diff = last - first;
    uint64_t* mid = first + (diff >> 1);
    uint64_t* back = last - 1;
    int64_t step = (diff >> 3);
    uint64_t* a = sub_141A7D780(first, first + step, first + step * 2, flag);
    uint64_t* b = sub_141A7D780(mid - step, mid, mid + step, flag);
    uint64_t* c = sub_141A7D780(back - step * 2, back - step, back, flag);
    return sub_141A7D780(a, b, c, flag);
}

// 0x141A7DC60 (208B) - ui_sort_median_of_9_141A7DC60
extern "C" uint64_t* ui_sort_median_of_9_141A7DC60(uint64_t* first, uint64_t* last, uint8_t flag) {
    int64_t diff = last - first;
    uint64_t* mid = first + (diff >> 1);
    uint64_t* back = last - 1;
    int64_t step = (diff >> 3);
    uint64_t* a = sub_141A7D860(first, first + step, first + step * 2, flag);
    uint64_t* b = sub_141A7D860(mid - step, mid, mid + step, flag);
    uint64_t* c = sub_141A7D860(back - step * 2, back - step, back, flag);
    return sub_141A7D860(a, b, c, flag);
}

// 0x141ADDB40 (208B) - ui_sort_median_of_9_141ADDB40
extern "C" uint64_t* ui_sort_median_of_9_141ADDB40(uint64_t* first, uint64_t* last, uint8_t flag) {
    int64_t diff = last - first;
    uint64_t* mid = first + (diff >> 1);
    uint64_t* back = last - 1;
    int64_t step = (diff >> 3);
    uint64_t* a = sub_141ADCFD0(first, first + step, first + step * 2, flag);
    uint64_t* b = sub_141ADCFD0(mid - step, mid, mid + step, flag);
    uint64_t* c = sub_141ADCFD0(back - step * 2, back - step, back, flag);
    return sub_141ADCFD0(a, b, c, flag);
}

// 0x141ADDC10 (208B) - ui_sort_median_of_9_141ADDC10
extern "C" uint64_t* ui_sort_median_of_9_141ADDC10(uint64_t* first, uint64_t* last, uint8_t flag) {
    int64_t diff = last - first;
    uint64_t* mid = first + (diff >> 1);
    uint64_t* back = last - 1;
    int64_t step = (diff >> 3);
    uint64_t* a = sub_141ADD0A0(first, first + step, first + step * 2, flag);
    uint64_t* b = sub_141ADD0A0(mid - step, mid, mid + step, flag);
    uint64_t* c = sub_141ADD0A0(back - step * 2, back - step, back, flag);
    return sub_141ADD0A0(a, b, c, flag);
}
