#include "wow/ui.h"

namespace {

struct TaggedString {
    uint32_t tagA;
    uint32_t tagB;
    char* data;
    size_t length;
    int64_t capacityFlags;
    uint8_t inlineBuf[16];
};

} // namespace

// 0x142BE49A0
extern const char g_defaultAllocTag_142BE49A0[];

// 0x14020B190
extern "C" void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
// 0x140200320
extern "C" void sub_140200320(void* dst, const char* src, uint64_t len);

// 0x14193d1d0 (210B) - ui_move_assign_tagged_string
extern "C" TaggedString* sub_14193D1D0(TaggedString* dst, TaggedString* src) {
    dst->tagA = src->tagA;
    dst->tagB = src->tagB;
    if (src->capacityFlags >= 0) {
        if (dst->capacityFlags >= 0) {
            sub_14020B190(dst->data, g_defaultAllocTag_142BE49A0, -6, 0);
        }
        dst->data = src->data;
        dst->length = src->length;
        dst->capacityFlags = src->capacityFlags & 0x7FFFFFFFFFFFFFFFLL;
        src->data = reinterpret_cast<char*>(src->inlineBuf);
        src->length = 0;
        src->capacityFlags = static_cast<int64_t>(0x800000000000000FULL);
        src->inlineBuf[0] = '\0';
        return dst;
    }
    sub_140200320(&dst->data, src->data, src->length);
    return dst;
}
