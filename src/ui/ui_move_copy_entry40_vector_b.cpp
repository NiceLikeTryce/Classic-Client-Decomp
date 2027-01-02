// 0x1418bd8d0 (274B) - ui_move_copy_entry40_vector_b  [real=0x1418bd8d0]
// Matches 0x1418bd8d0: move-or-deep-copy constructor for a tagged-capacity vector of 40-byte trivial elements.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiTrivialEntry40 {
    uint64_t words[5];
};
static_assert(sizeof(UiTrivialEntry40) == 0x28, "UiTrivialEntry40 size");

struct UiTaggedVec40 {
    UiTrivialEntry40* data;
    int64_t count;
    int64_t capacityAndFlag;
};
static_assert(sizeof(UiTaggedVec40) == 0x18, "UiTaggedVec40 size");

} // namespace

extern "C" UiTrivialEntry40* sub_1418BE830(UiTaggedVec40* dst, int64_t count);

extern "C" UiTaggedVec40* ui_move_copy_entry40_vector_b(UiTaggedVec40* dst, UiTaggedVec40* src) {
    dst->data = nullptr;
    dst->count = 0;
    dst->capacityAndFlag = 0;

    UiTrivialEntry40* srcData = src->data;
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
    UiTrivialEntry40* end = srcData + n;
    UiTrivialEntry40* out = sub_1418BE830(dst, n);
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
