// 0x1419356a0 (329B) - ui_median_of_three_items  [real=0x1419356a0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
uint8_t sub_141BB3C50(const void* item);
uint64_t sub_141BB3D70(const void* item);
}

namespace {

static bool item_greater(const void* lhs, const void* rhs) {
    const uint8_t lhsFlag = sub_141BB3C50(lhs);
    const uint8_t rhsFlag = sub_141BB3C50(rhs);
    if (lhsFlag != rhsFlag) {
        return rhsFlag < lhsFlag;
    }
    return sub_141BB3D70(lhs) > sub_141BB3D70(rhs);
}

} // namespace

const void* ui_median_of_three_items(const void* a, const void* b, const void* c) {
    if (item_greater(a, b)) {
        if (item_greater(b, c)) {
            return b;
        }
        return item_greater(a, c) ? c : a;
    }
    if (item_greater(a, c)) {
        return a;
    }
    return item_greater(b, c) ? c : b;
}
