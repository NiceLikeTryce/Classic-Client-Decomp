#include "wow/ui.h"

extern uint32_t g_activeSelectionEnabled_143170A54; // 0x143170A54
extern uint8_t g_activeSelectionFlag_143170A50;     // 0x143170A50
extern int64_t g_activeSelectionId_143170A10;       // 0x143170A10

// 0x1415D6B20
extern "C" void sub_1415D6B20(uint32_t a, uint32_t b);
// 0x140A0A3F0
extern "C" void sub_140A0A3F0(void* payload);
// 0x14157A930
extern "C" uint8_t sub_14157A930(uint32_t mode);
// 0x14152B290
extern "C" int32_t sub_14152B290(int32_t eventId, uint32_t a, void* payload, uint32_t* b,
                                 uint64_t c, uint8_t d, uint64_t e);
// 0x141A32630
extern "C" void sub_141A32630(int64_t selectionId);
// 0x1409C4F40
extern "C" void sub_1409C4F40(void* payload);

// 0x1415f0330 (220B) - ui_select_quest_or_item
extern "C" void sub_1415F0330(int64_t selectionId, uint8_t flag, void (*onSelected)()) {
    if (selectionId < 0 || static_cast<uint64_t>(selectionId) >= 0x7FFFFFFFULL) {
        return;
    }
    if (g_activeSelectionEnabled_143170A54 == 0) {
        return;
    }
    if (selectionId == 0 && g_activeSelectionFlag_143170A50 != flag) {
        return;
    }

    sub_1415D6B20(1u, 1u);
    if (selectionId == 0) {
        return;
    }

    g_activeSelectionId_143170A10 = selectionId;
    g_activeSelectionFlag_143170A50 = flag;

    uint8_t payload[0x170] = {};
    sub_140A0A3F0(payload);
    uint8_t channel = sub_14157A930(0);
    payload[0] = (channel == 0xFFu) ? 0x16u : channel;
    sub_14152B290(0x78u, 0, payload, 0, 0, 0, 0);
    sub_141A32630(selectionId);
    if (onSelected != nullptr) {
        onSelected();
    }
    sub_1409C4F40(payload);
}
