// 0x14167d060 (234B) - ui_pack_string_pair_with_tags  [real=0x14167d060]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiTaggedStringItem {
    char* data;
    uint64_t length;
    int64_t capacityAndFlags;
    uint8_t inlineBuf[16];
    uint32_t tag;
    uint32_t pad2C;
};

struct UiStringPairInput {
    const char* data;
    uint64_t length;
};

void sub_140200210(void* dstStr, const char* src, uint64_t len);
void sub_14027D160(void* dstStr, const void* srcStr);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(sizeof(UiTaggedStringItem) == 0x30, "item size");
static_assert(offsetof(UiTaggedStringItem, capacityAndFlags) == 0x10, "cap offset");
static_assert(offsetof(UiTaggedStringItem, tag) == 0x28, "tag offset");

} // namespace

void* ui_pack_string_pair_with_tags(void* outPtr, const void* firstPtr, const void* secondPtr) {
    auto* out = static_cast<UiTaggedStringItem*>(outPtr);
    const auto* first = static_cast<const UiStringPairInput*>(firstPtr);
    const auto* second = static_cast<const UiStringPairInput*>(secondPtr);

    UiTaggedStringItem temp[2];
    sub_140200210(&temp[0], first->data, first->length);
    temp[0].tag = 0u;
    sub_140200210(&temp[1], second->data, second->length);
    temp[1].tag = 0u;

    for (uint32_t i = 0; i < 2; ++i) {
        sub_14027D160(&out[i], &temp[i]);
        out[i].tag = temp[i].tag;
    }

    for (int32_t i = 1; i >= 0; --i) {
        if (temp[i].capacityAndFlags >= 0) {
            sub_14020B190(temp[i].data, ".D", -6, 0u);
        }
    }
    return out;
}
