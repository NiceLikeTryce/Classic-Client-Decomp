#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_1418175D0(); // 0x1418175D0
void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line); // 0x141484770
extern uint64_t g_uiScrapSlots_1431C15F0[20]; // 0x1431C15F0
}

namespace {

struct WowGuid16 {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

// 0x141816CF0 (237B) - ui_scrap_get_slot_item
bool ui_scrap_get_slot_item(int32_t index, void** outItem) {
    sub_1418175D0();
    WowGuid16 slots[10];
    for (int i = 0; i < 10; ++i) {
        slots[i].lo = g_uiScrapSlots_1431C15F0[i * 2];
        slots[i].hi = g_uiScrapSlots_1431C15F0[i * 2 + 1];
    }

    if (index < 0 || index > 9) {
        return false;
    }
    if (((slots[index].hi >> 0x3A) & 0xFFu) == 0) {
        return false;
    }

    void* item = sub_141484770(
        &slots[index], 2u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ScrappingMachineUI.cpp",
        0x10Cu);
    *outItem = item;
    return item != nullptr;
}
