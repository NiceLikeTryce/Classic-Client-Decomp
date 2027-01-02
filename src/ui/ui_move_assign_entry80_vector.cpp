// 0x1418f45a0 (284B) - ui_move_assign_entry80_vector  [real=0x1418f45a0]
// Matches 0x1418f45a0: move-or-deep-copy assignment for a tagged-capacity vector of 80-byte elements.

#include "wow/ui.h"

#include <cstdint>

namespace {

struct UiEntry80 {
    uint64_t words[10];
};
static_assert(sizeof(UiEntry80) == 0x50, "UiEntry80 size");

struct UiTaggedVec80 {
    UiEntry80* data;
    int64_t count;
    int64_t capacityAndFlag;
};
static_assert(sizeof(UiTaggedVec80) == 0x18, "UiTaggedVec80 size");

} // namespace

extern "C" UiEntry80* sub_1418F4700(UiTaggedVec80* dst, int64_t count);
extern "C" void sub_1418F36C0(UiEntry80* dst, const UiEntry80* src);

extern "C" void ui_move_assign_entry80_vector(UiTaggedVec80* dst, UiTaggedVec80* src) {
    constexpr int64_t kCapMask = 0x7FFFFFFFFFFFFFFFLL;
    constexpr int64_t kStaticFlag = static_cast<int64_t>(0x8000000000000000ULL);

    if (src->capacityAndFlag >= 0) {
        dst->capacityAndFlag &= kCapMask;
        dst->data = src->data;
        dst->count = src->count;
        dst->capacityAndFlag = src->capacityAndFlag & kCapMask;
        src->data = nullptr;
        src->count = 0;
        src->capacityAndFlag &= kStaticFlag;
        return;
    }

    dst->count = 0;
    int64_t n = src->count;
    UiEntry80* srcData = src->data;
    UiEntry80* end = srcData + n;
    int64_t dstCap = dst->capacityAndFlag;

    if (static_cast<uint64_t>(n) > static_cast<uint64_t>(dstCap & kCapMask) || dstCap < 0) {
        dst->data = sub_1418F4700(dst, n);
        dst->capacityAndFlag = n & kCapMask;
    }

    UiEntry80* out = dst->data;
    while (srcData != end) {
        if (out != nullptr) {
            sub_1418F36C0(out, srcData);
        }
        ++out;
        ++srcData;
    }
    dst->count = n;
}
