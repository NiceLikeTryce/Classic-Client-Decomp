#include "wow/ui.h"

#include <cstdint>

namespace {

struct InlineIntArray4 {
    uint32_t count;
    uint32_t values[4];
};

struct InlineIntArray8 {
    uint32_t count;
    uint32_t values[8];
};

struct InlineArrayContainer {
    uint8_t pad00[0xD0];
    uint32_t headerTag;
    uint32_t padD4;
    uint64_t ownerId;
    uint64_t flags;
    InlineIntArray4 primaryIds;
    InlineIntArray8 secondaryIds;
    uint64_t tailGuid;
    uint32_t tailFlags;
};

static inline void copyInline4(InlineIntArray4& dst, const InlineIntArray4& src) {
    if (&dst == &src) {
        return;
    }
    for (uint32_t i = 0u; i < src.count; ++i) {
        dst.values[i] = src.values[i];
    }
    dst.count = src.count;
}

static inline void copyInline8(InlineIntArray8& dst, const InlineIntArray8& src) {
    if (&dst == &src) {
        return;
    }
    for (uint32_t i = 0u; i < src.count; ++i) {
        dst.values[i] = src.values[i];
    }
    dst.count = src.count;
}

} // namespace

// 0x141AEE240 (214B) - ui_copy_inline_int_arrays
extern "C" void ui_copy_inline_int_arrays(InlineArrayContainer* dst, const InlineArrayContainer* src) {
    dst->headerTag = src->headerTag;
    dst->ownerId = src->ownerId;
    dst->flags = src->flags;
    copyInline4(dst->primaryIds, src->primaryIds);
    copyInline8(dst->secondaryIds, src->secondaryIds);
    dst->tailGuid = src->tailGuid;
    dst->tailFlags = src->tailFlags;
}
