#include "wow/ui.h"

namespace {

struct PetSlotEntry {
    uint64_t guidLo;
    uint64_t guidHi;
    uint64_t slotDataA;
    uint64_t slotDataB;
    uint8_t active;
    uint8_t pad21[7];
};

} // namespace

// 0x1431A6CF0
extern uint8_t g_petSlots_1431A6CF0[];
// 0x1431A6C30
extern uint8_t g_petFlagA_1431A6C30;
// 0x1431A6C31
extern uint8_t g_petFlagB_1431A6C31;
// 0x1431A6C38
extern uint64_t g_petCountA_1431A6C38;
// 0x1431A6C40
extern uint64_t g_petCountB_1431A6C40;

// 0x1415F2E00
extern "C" void sub_1415F2E00(const void* slot, uint32_t flag);
// 0x14109AE50
extern "C" void sub_14109AE50();
// 0x14109AE40
extern "C" void sub_14109AE40();
// 0x14109AE00
extern "C" void sub_14109AE00();

// 0x1416bcba0 (208B) - ui_clear_pet_slots
extern "C" void sub_1416BCBA0(bool fireCallbacks) {
    auto* slots = reinterpret_cast<PetSlotEntry*>(g_petSlots_1431A6CF0);
    for (int i = 0; i < 16; ++i) {
        if ((slots[i].guidHi >> 58) != 0) {
            sub_1415F2E00(&slots[i], 1u);
        }
    }
    for (int i = 0; i < 16; ++i) {
        slots[i].guidLo = 0;
        slots[i].guidHi = 0;
        slots[i].slotDataA = 0;
        slots[i].slotDataB = 0;
        slots[i].active = 0;
    }
    g_petCountA_1431A6C38 = 0;
    g_petFlagA_1431A6C30 = 0;
    g_petCountB_1431A6C40 = 0;
    g_petFlagB_1431A6C31 = 0;
    if (fireCallbacks) {
        sub_14109AE50();
        sub_14109AE40();
        sub_14109AE00();
    }
}
