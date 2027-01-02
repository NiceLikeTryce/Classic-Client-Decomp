// 0x141861BD0 (325B) - Ui_CopyOrMoveVec128  [real=0x1418627D0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void* w98d_alloc_z_14020b0a0(int32_t sz, int32_t tag, const char* file, uint32_t hash, int32_t line, int32_t f); // 0x14020BCA0
extern void sub_140AEB600(void* dst, const void* src); // 0x140AEB600

extern const char g_uiVec128Tag_142C215F8[]; // 0x142C215F8
}

namespace {

struct alignas(16) Vec128Elem {
    uint8_t  body[0x78];
    uint32_t tail;
    uint32_t pad7C;
};

struct Vec128Array {
    Vec128Elem* data;
    uint64_t    size;
    int64_t     capTagged;
};

static uint32_t HashFnv1a(const char* s) {
    uint32_t h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<uint8_t>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

} // namespace

// 0x141861BD0 (325B) - Ui_CopyOrMoveVec128
extern "C" Vec128Array* Ui_CopyOrMoveVec128(Vec128Array* dst, Vec128Array* src) {
    constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
    constexpr uint64_t kOwnedBit = 0x8000000000000000ULL;

    dst->data = nullptr;
    dst->size = 0;
    dst->capTagged = 0;

    Vec128Elem* srcBegin = src->data;
    if (src->capTagged >= 0) {
        dst->data = srcBegin;
        dst->size = src->size;
        dst->capTagged = static_cast<int64_t>(static_cast<uint64_t>(src->capTagged) & kCapMask);
        src->capTagged = static_cast<int64_t>(static_cast<uint64_t>(src->capTagged) & kOwnedBit);
        src->data = nullptr;
        src->size = 0;
        return dst;
    }

    uint64_t count = src->size;
    Vec128Elem* srcEnd = srcBegin + count;
    uint32_t hash = HashFnv1a(g_uiVec128Tag_142C215F8);
    auto* newBuf = reinterpret_cast<Vec128Elem*>(
        w98d_alloc_z_14020b0a0(static_cast<int32_t>(count << 7), 0x0B, g_uiVec128Tag_142C215F8, hash, -6, 0));
    dst->data = newBuf;
    dst->capTagged = static_cast<int64_t>(count & kCapMask);

    Vec128Elem* out = newBuf;
    for (Vec128Elem* cur = srcBegin; cur != srcEnd; ++cur, ++out) {
        if (out) {
            sub_140AEB600(out, cur);
            out->tail = cur->tail;
        }
    }
    dst->size = count;
    return dst;
}
