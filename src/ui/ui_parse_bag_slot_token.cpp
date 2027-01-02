// 0x1417f5ea0 (255B) - ui_parse_bag_slot_token  [real=0x1417f5ea0]
// Matches 0x1417f5ea0: parses a decimal integer token, validates the slot index, checks capability bitmask, and clamps the resolved slot limit.

#include "wow/ui.h"

#include <cstdint>

extern "C" int32_t sub_1402E5FF0(int32_t parsed);
extern "C" uint8_t sub_141637F10(int32_t bagIdx);
extern "C" void* sub_1423759E0(int32_t bagIdx);
extern "C" uint8_t sub_142375980(void* obj, uint32_t arg1, uint32_t mask);
extern "C" void sub_141635460(int32_t* outSlot);
extern "C" uint32_t sub_14110C2E0();
extern "C" void* sub_141635E20(int32_t bagIdx, uint32_t contextId);
extern "C" int16_t sub_1410B14D0(void* rec);

extern "C" uint8_t ui_parse_bag_slot_token(
    const char** cursorPtr,
    int32_t* outBagIndex,
    int32_t* outSlotLimit) {
    const char* cursor = *cursorPtr;
    int32_t value = 0;
    bool hasDigit = false;

    while (*cursor != '\0') {
        uint8_t ch = static_cast<uint8_t>(*cursor);
        if (static_cast<uint8_t>(ch - '0') > 9u) {
            break;
        }
        ++cursor;
        *cursorPtr = cursor;
        value = value * 10 + static_cast<int32_t>(ch - '0');
        hasDigit = true;
    }

    if (!hasDigit) {
        return 0u;
    }

    int32_t bagIdx = sub_1402E5FF0(value);
    if (sub_141637F10(bagIdx) == 0u) {
        return 0u;
    }

    *outBagIndex = bagIdx;
    void* obj = sub_1423759E0(bagIdx);
    if (sub_142375980(obj, 2u, 0x1000000u) == 0u) {
        return 1u;
    }

    sub_141635460(outSlotLimit);
    void* rec = sub_141635E20(bagIdx, sub_14110C2E0());
    if (rec != nullptr && sub_1410B14D0(rec) > 0) {
        int32_t maxSlot = static_cast<int32_t>(sub_1410B14D0(rec));
        if (*outSlotLimit >= maxSlot) {
            *outSlotLimit = maxSlot;
        }
    }
    return 1u;
}
