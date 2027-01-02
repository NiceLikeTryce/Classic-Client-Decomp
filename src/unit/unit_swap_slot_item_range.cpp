#include "wow/unit.h"

namespace {

struct SlotItem {
    uint64_t idLo;
    uint64_t idHi;
    uint64_t guidLo;
    uint64_t guidHi;
    uint64_t extra;
};

} // namespace

// 0x1410ACF20
extern "C" void* sub_1410ACF20(void* dst, const void* src);

// 0x1413db500 (216B) - unit_swap_slot_item_range
extern "C" SlotItem* sub_1413DB500(SlotItem* first, SlotItem* last, SlotItem* dst) {
    for (; first != last; ++first, ++dst) {
        SlotItem saved = *first;
        uint64_t typeTag = saved.guidHi >> 58;
        if (typeTag != 0x2Fu && typeTag != 0) {
            uint64_t zero[2]{0, 0};
            uint64_t outGuid[2]{};
            sub_1410ACF20(outGuid, zero);
            saved.guidLo = outGuid[0];
            saved.guidHi = outGuid[1];
        }
        *first = *dst;
        *dst = saved;
    }
    return dst;
}
