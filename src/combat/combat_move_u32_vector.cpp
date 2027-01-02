#include "wow/combat.h"

namespace {

struct Uint32Vector {
    uint32_t* data;
    size_t count;
    int64_t capacityOrInline;
};

} // namespace

// 0x140444600
extern "C" uint32_t* sub_140444600(Uint32Vector* vec, size_t count);

// 0x141040220 (221B) - combat_move_u32_vector
extern "C" Uint32Vector* sub_141040220(Uint32Vector* dst, Uint32Vector* src) {
    dst->data = nullptr;
    dst->count = 0;
    dst->capacityOrInline = 0;

    if (src->capacityOrInline >= 0) {
        dst->data = src->data;
        dst->count = src->count;
        dst->capacityOrInline = src->capacityOrInline & 0x7FFFFFFFFFFFFFFFULL;
        src->capacityOrInline &= static_cast<int64_t>(0x8000000000000000ULL);
        src->data = nullptr;
        src->count = 0;
        return dst;
    }

    size_t count = src->count;
    uint32_t* copied = sub_140444600(dst, count);
    dst->data = copied;
    dst->capacityOrInline = static_cast<int64_t>(count & 0x7FFFFFFFFFFFFFFFULL);
    for (size_t i = 0; i < count; ++i) {
        copied[i] = src->data[i];
    }
    dst->count = count;
    return dst;
}
