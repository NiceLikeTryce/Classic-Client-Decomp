#include "wow/unit.h"

namespace {

struct InlineIntArrayObj {
    uint32_t header;
    uint32_t pad04;
    int32_t* data;
    uint64_t count;
    uint64_t capacity;
    int32_t inlineBuf[0x40];
    uint8_t tail[0x10];
};

} // namespace

// 0x140B69950
extern "C" int32_t* sub_140B69950(void* slotPtr, uint64_t count);

// 0x141301d60 (206B) - unit_copy_inline_int_array
extern "C" void* sub_141301D60(void* rawDst, const void* rawSrc) {
    auto* dst = static_cast<InlineIntArrayObj*>(rawDst);
    auto* src = static_cast<const InlineIntArrayObj*>(rawSrc);
    dst->header = src->header;
    dst->count = 0;
    dst->capacity = 0x8000000000000040ULL;
    dst->data = dst->inlineBuf;

    uint64_t count = src->count;
    if (count != 0) {
        int32_t* out = dst->inlineBuf;
        if (count > 0x40u) {
            out = sub_140B69950(&dst->data, count);
            dst->data = out;
            dst->capacity = count & 0x7FFFFFFFFFFFFFFFULL;
        }
        for (uint64_t i = 0; i < count; ++i) {
            out[i] = src->data[i];
        }
        dst->count = count;
    }
    for (int i = 0; i < 0x10; ++i) {
        dst->tail[i] = src->tail[i];
    }
    return dst;
}
