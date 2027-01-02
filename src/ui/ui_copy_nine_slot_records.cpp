// 0x1416A1760 (206B) - UI_CopyNineSlotRecords  [real=0x1416A1760]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>

namespace {

struct UISlotRecord28 {
    uint8_t bytes[0x28];
};
static_assert(sizeof(UISlotRecord28) == 0x28, "UISlotRecord28 size");

struct UINineSlotContainer {
    uint32_t headerA;
    uint32_t headerB;
    UISlotRecord28 slots[9];
    uint8_t trailingFlag;
};
static_assert(offsetof(UINineSlotContainer, slots) == 0x08, "slots offset");
static_assert(offsetof(UINineSlotContainer, trailingFlag) == 0x170, "trailingFlag offset");

extern "C" void sub_14027D160(void* dst, const void* src);

}  // namespace

UINineSlotContainer* UI_CopyNineSlotRecords(
    UINineSlotContainer* dst,
    const UINineSlotContainer* src) {
    dst->headerA = src->headerA;
    dst->headerB = src->headerB;
    for (size_t i = 0; i < 9; ++i) {
        sub_14027D160(&dst->slots[i], &src->slots[i]);
    }
    dst->trailingFlag = src->trailingFlag;
    return dst;
}
