// 0x14191cd30 (456B) - ui_move_assign_string_via_callback  [real=0x14191cd30]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

extern "C" {
struct UiInlineString {
    char* data;
    uint64_t length;
    uint64_t capacityAndFlags;
    char inlineBuf[16];
};

void sub_1401FEB10(void* str, uint64_t newLen);
void sub_1404FF230(void* dst, const void* src, uint64_t size);
void sub_14023B150(void* src, void* dst);
void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags);
}

namespace {

static_assert(offsetof(UiInlineString, data) == 0x00, "data offset");
static_assert(offsetof(UiInlineString, length) == 0x08, "length offset");
static_assert(offsetof(UiInlineString, capacityAndFlags) == 0x10, "capacity offset");
static_assert(offsetof(UiInlineString, inlineBuf) == 0x18, "inlineBuf offset");

constexpr uint64_t kCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr uint64_t kInlineCapFlag = 0x800000000000000FULL;

} // namespace

void ui_move_assign_string_via_callback(void* srcPtr, void* dstPtr) {
    auto* src = static_cast<UiInlineString*>(srcPtr);
    auto* dst = static_cast<UiInlineString*>(dstPtr);

    UiInlineString temp;
    temp.inlineBuf[0] = '\0';

    const uint64_t srcCap = src->capacityAndFlags;
    const uint64_t srcLen = src->length;
    char* const srcData = src->data;

    if (static_cast<int64_t>(srcCap) >= 0) {
        temp.data = srcData;
        temp.length = srcLen;
        temp.capacityAndFlags = srcCap & kCapMask;

        src->data = src->inlineBuf;
        src->length = 0;
        src->capacityAndFlags = kInlineCapFlag;
        src->inlineBuf[0] = '\0';
    } else {
        temp.data = temp.inlineBuf;
        temp.length = 0;
        temp.capacityAndFlags = kInlineCapFlag;
        sub_1401FEB10(&temp, srcLen);
        if (srcLen != 0) {
            sub_1404FF230(temp.data, srcData, srcLen);
        }
        temp.data[srcLen] = '\0';
        temp.length = srcLen;
    }

    sub_14023B150(src, dst);

    if (static_cast<int64_t>(temp.capacityAndFlags) >= 0) {
        if (static_cast<int64_t>(dst->capacityAndFlags) >= 0) {
            sub_14020B190(dst->data, ".D", -6, 0u);
        }
        dst->data = temp.data;
        dst->length = temp.length;
        dst->capacityAndFlags = temp.capacityAndFlags & kCapMask;
        temp.data = temp.inlineBuf;
        temp.length = 0;
        temp.capacityAndFlags = kInlineCapFlag;
        temp.inlineBuf[0] = '\0';
    } else {
        const ptrdiff_t relOffset = temp.data - dst->data;
        const uint64_t newLen = temp.length;
        sub_1401FEB10(dst, newLen);
        if (newLen != 0) {
            if (static_cast<uint64_t>(relOffset) < dst->length) {
                sub_1404FF230(dst->data, dst->data + relOffset, newLen);
            } else {
                sub_1404FF230(dst->data, temp.data, newLen);
            }
        }
        dst->data[newLen] = '\0';
        dst->length = newLen;
        if (static_cast<int64_t>(temp.capacityAndFlags) >= 0) {
            sub_14020B190(temp.data, ".D", -6, 0u);
        }
    }
}
