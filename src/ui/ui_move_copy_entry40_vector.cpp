// 0x141749d20 (289B) - ui_move_copy_entry40_vector  [real=0x141749d20]
// Matches 0x141749d20: move-or-deep-copy constructor for a tagged-capacity vector of 40-byte nested vector records.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiEntry40 {
    uint8_t nested[0x18];
    uint64_t tag;
    uint32_t value;
    uint32_t pad24;
};
static_assert(sizeof(UiEntry40) == 0x28, "UiEntry40 size");

struct UiTaggedVec {
    UiEntry40* data;
    int64_t count;
    int64_t capacityAndFlag;
};
static_assert(sizeof(UiTaggedVec) == 0x18, "UiTaggedVec size");

} // namespace

extern "C" UiEntry40* sub_141760FD0(UiTaggedVec* dst, int64_t count);

extern "C" UiTaggedVec* ui_move_copy_entry40_vector(UiTaggedVec* dst, UiTaggedVec* src) {
    dst->data = nullptr;
    dst->count = 0;
    dst->capacityAndFlag = 0;

    UiEntry40* srcData = src->data;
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
    UiEntry40* end = srcData + n;
    UiEntry40* out = sub_141760FD0(dst, n);
    dst->data = out;
    dst->capacityAndFlag = n & 0x7FFFFFFFFFFFFFFFLL;

    while (srcData != end) {
        if (out != nullptr) {
            ui_move_copy_entry40_vector(
                reinterpret_cast<UiTaggedVec*>(out->nested),
                reinterpret_cast<UiTaggedVec*>(srcData->nested));
            out->tag = srcData->tag;
            out->value = srcData->value;
        }
        ++out;
        ++srcData;
    }

    dst->count = n;
    return dst;
}
