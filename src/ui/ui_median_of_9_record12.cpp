#include "wow/ui.h"

#include <cstdint>

namespace {

#pragma pack(push, 4)
struct KeyedRecord12 {
    uint64_t payload;
    int32_t sortKey;
};
#pragma pack(pop)

static_assert(sizeof(KeyedRecord12) == 0x0C, "KeyedRecord12 size mismatch");

KeyedRecord12* median_of_3(KeyedRecord12* a, KeyedRecord12* b, KeyedRecord12* c) {
    if (a->sortKey < b->sortKey) {
        if (b->sortKey < c->sortKey) return b;
        return (a->sortKey < c->sortKey) ? c : a;
    }
    if (a->sortKey < c->sortKey) return a;
    return (b->sortKey < c->sortKey) ? c : b;
}

} // namespace

// 0x1418155A0 (394B) - ui_median_of_9_record12
extern "C" KeyedRecord12* ui_median_of_9_record12(KeyedRecord12* first, KeyedRecord12* last) {
    int64_t count = last - first;
    KeyedRecord12* mid = first + (count / 2);
    KeyedRecord12* back = last - 1;
    int64_t step = (back - first + 1) / 8;

    KeyedRecord12* m0 = median_of_3(first, first + step, first + step * 2);
    KeyedRecord12* m1 = median_of_3(mid - step, mid, mid + step);
    KeyedRecord12* m2 = median_of_3(back - step * 2, back - step, back);
    return median_of_3(m0, m1, m2);
}
