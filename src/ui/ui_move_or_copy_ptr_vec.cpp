#include "wow/ui.h"

#include <cstdint>

extern "C" {
void** sub_141B8D5D0(void* vec, size_t count); // 0x141B8D5D0
}

namespace {

struct SmallPtrVec {
    void** data;     // +0x00
    size_t count;    // +0x08
    size_t capFlags; // +0x10
};

static constexpr size_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
static constexpr size_t kInlineBit = 0x8000000000000000ULL;

} // namespace

// 0x141B8D3B0 (242B) - ui_move_or_copy_ptr_vec
void ui_move_or_copy_ptr_vec(SmallPtrVec* dst, SmallPtrVec* src) {
    if (static_cast<int64_t>(src->capFlags) >= 0) {
        dst->capFlags &= kCapMask;
        dst->data = src->data;
        dst->count = src->count;
        dst->capFlags = src->capFlags & kCapMask;
        src->data = nullptr;
        src->count = 0;
        src->capFlags &= kInlineBit;
        return;
    }

    dst->count = 0;
    void** srcBegin = src->data;
    size_t n = src->count;
    void** srcEnd = srcBegin + n;
    size_t dstCap = dst->capFlags & kCapMask;

    if (n > dstCap || static_cast<int64_t>(dst->capFlags) >= 0) {
        dst->data = sub_141B8D5D0(dst, n);
        dst->capFlags = n & kCapMask;
    }

    void** out = dst->data;
    for (void** it = srcBegin; it != srcEnd; ++it) {
        *out++ = *it;
    }
    dst->count = n;
}
