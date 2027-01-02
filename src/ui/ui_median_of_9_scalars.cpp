#include "wow/ui.h"

#include <cstdint>

namespace {

struct FloatKeyItem16 {
    uint64_t pad00;
    float sortKey;
    float pad0C;
};

static_assert(sizeof(FloatKeyItem16) == 0x10, "FloatKeyItem16 size mismatch");

FloatKeyItem16* med3_f16(FloatKeyItem16* a, FloatKeyItem16* b, FloatKeyItem16* c) {
    if (a->sortKey < b->sortKey) {
        if (b->sortKey < c->sortKey) return b;
        return (a->sortKey < c->sortKey) ? c : a;
    }
    if (a->sortKey < c->sortKey) return a;
    return (b->sortKey < c->sortKey) ? c : b;
}

int32_t* med3_i32(int32_t* a, int32_t* b, int32_t* c) {
    if (*a < *b) {
        if (*b < *c) return b;
        return (*a < *c) ? c : a;
    }
    if (*a < *c) return a;
    return (*b < *c) ? c : b;
}

} // namespace

// 0x141B028A0 (328B) - ui_median_of_9_float16
extern "C" FloatKeyItem16* ui_median_of_9_float16(FloatKeyItem16* first, FloatKeyItem16* last) {
    int64_t count = last - first;
    FloatKeyItem16* mid = first + (count / 2);
    FloatKeyItem16* back = last - 1;
    int64_t step = (back - first + 1) / 8;

    FloatKeyItem16* m0 = med3_f16(first, first + step, first + step * 2);
    FloatKeyItem16* m1 = med3_f16(mid - step, mid, mid + step);
    FloatKeyItem16* m2 = med3_f16(back - step * 2, back - step, back);
    return med3_f16(m0, m1, m2);
}

// 0x14169FA40 (320B) - ui_median_of_9_i32
extern "C" int32_t* ui_median_of_9_i32(int32_t* first, int32_t* last) {
    int64_t count = last - first;
    int32_t* mid = first + (count / 2);
    int32_t* back = last - 1;
    int64_t step = (back - first + 1) / 8;

    int32_t* m0 = med3_i32(first, first + step, first + step * 2);
    int32_t* m1 = med3_i32(mid - step, mid, mid + step);
    int32_t* m2 = med3_i32(back - step * 2, back - step, back);
    return med3_i32(m0, m1, m2);
}
