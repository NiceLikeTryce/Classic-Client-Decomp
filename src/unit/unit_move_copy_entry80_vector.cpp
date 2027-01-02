// 0x14138d0e0 (288B) - unit_move_copy_entry80_vector  [real=0x14138d0e0]
// Matches 0x14138d0e0: move-or-deep-copy constructor for a tagged-capacity vector of 80-byte elements.

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitEntry80 {
    uint64_t words[10];
};
static_assert(sizeof(UnitEntry80) == 0x50, "UnitEntry80 size");

struct UnitTaggedVec80 {
    UnitEntry80* data;
    int64_t count;
    int64_t capacityAndFlag;
};
static_assert(sizeof(UnitTaggedVec80) == 0x18, "UnitTaggedVec80 size");

} // namespace

extern "C" UnitEntry80* sub_14138F960(UnitTaggedVec80* dst, int64_t count);

extern "C" UnitTaggedVec80* unit_move_copy_entry80_vector(UnitTaggedVec80* dst, UnitTaggedVec80* src) {
    dst->data = nullptr;
    dst->count = 0;
    dst->capacityAndFlag = 0;

    UnitEntry80* srcData = src->data;
    if (src->capacityAndFlag >= 0) {
        dst->data = srcData;
        dst->count = src->count;
        dst->capacityAndFlag = src->capacityAndFlag & 0x7FFFFFFFFFFFFFFFLL;
        src->capacityAndFlag &= static_cast<int64_t>(0x8000000000000000ULL);
        src->data = nullptr;
        src->count = 0;
        return dst;
    }

    int64_t n = src->count;
    UnitEntry80* end = srcData + n;
    UnitEntry80* out = sub_14138F960(dst, n);
    dst->data = out;
    dst->capacityAndFlag = n & 0x7FFFFFFFFFFFFFFFLL;

    while (srcData != end) {
        *out = *srcData;
        ++out;
        ++srcData;
    }

    dst->count = n;
    return dst;
}
