#include "wow/ui.h"

namespace {

struct NineStringRecord {
    uint32_t fieldA;
    uint32_t fieldB;
    uint8_t strings[9][0x28];
    uint8_t trailingFlag;
};

} // namespace

// 0x140213090
extern "C" void sub_140213090(void* dst, const void* src);

// 0x1416a1c00 (206B) - ui_copy_nine_string_record
extern "C" void* sub_1416A1C00(void* rawDst, const void* rawSrc) {
    auto* dst = static_cast<NineStringRecord*>(rawDst);
    auto* src = static_cast<const NineStringRecord*>(rawSrc);
    dst->fieldA = src->fieldA;
    dst->fieldB = src->fieldB;
    for (int i = 0; i < 9; ++i) {
        sub_140213090(dst->strings[i], src->strings[i]);
    }
    dst->trailingFlag = src->trailingFlag;
    return dst;
}
