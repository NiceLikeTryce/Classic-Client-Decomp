#include "wow/ui.h"

struct ScrapSlotGuid {
    uint64_t low;
    uint64_t high;
};

extern uint8_t g_scrappingLocked_1431C15D4;          // 0x1431C15D4
extern ScrapSlotGuid g_scrappingSlots_1431C15F0[10]; // 0x1431C15F0

// 0x141268AF0
extern "C" void* sub_141268AF0();
// 0x1415DC9A0
extern "C" void sub_1415DC9A0(ScrapSlotGuid* outGuid);
// 0x141484770
extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
// 0x14132C120
extern "C" void* sub_14132C120(void* itemObj, const uint64_t* params, uint32_t a, uint32_t b);
// 0x1407E50B0
extern "C" bool sub_1407E50B0(void* itemEntry, uint32_t flag);
// 0x1415E5490
extern "C" void sub_1415E5490(const ScrapSlotGuid* guid, uint32_t locked);
// 0x1415D6B20
extern "C" void sub_1415D6B20(uint32_t a, uint32_t b);

// 0x141816ba0 (227B) - ui_try_place_scrapping_item
extern "C" bool sub_141816BA0(int32_t slotIndex) {
    if (g_scrappingLocked_1431C15D4 != 0) {
        return false;
    }
    if (sub_141268AF0() == nullptr) {
        return false;
    }

    ScrapSlotGuid cursorGuid = {};
    sub_1415DC9A0(&cursorGuid);
    if (((cursorGuid.high >> 58) & 0xFFu) == 0) {
        return false;
    }
    if (static_cast<uint32_t>(slotIndex) > 9u || g_scrappingLocked_1431C15D4 != 0) {
        return false;
    }

    void* itemObj = sub_141484770(
        &cursorGuid,
        2u,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Ui\\ScrappingMachineUI",
        0x58u);
    if (itemObj == nullptr) {
        return false;
    }

    uint64_t params = 1;
    void* entry = sub_14132C120(itemObj, &params, 0, 0);
    if (entry == nullptr || !sub_1407E50B0(entry, 0x20u)) {
        return false;
    }

    g_scrappingSlots_1431C15F0[slotIndex] = cursorGuid;
    sub_1415E5490(&cursorGuid, 1u);
    sub_1415D6B20(0, 0);
    return true;
}
