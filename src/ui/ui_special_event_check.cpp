// 0x1417189E0 (402B) - UiIsSpecialScriptEvent
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern uint32_t sub_1417188B0(); // 0x1417188B0
extern uint32_t g_nextUiTypeId_142D21970; // 0x142D21970
}

// 0x1417189E0 (402B) - UiIsSpecialScriptEvent
extern "C" uint8_t UiIsSpecialScriptEvent(void* /*self*/, uint32_t eventId) {
    if (eventId == sub_1417188B0()) {
        return 1;
    }
    static uint32_t s_ev1 = ++g_nextUiTypeId_142D21970;
    if (eventId == s_ev1) {
        return 1;
    }
    static uint32_t s_ev2 = ++g_nextUiTypeId_142D21970;
    if (eventId == s_ev2) {
        return 1;
    }
    static uint32_t s_ev3 = ++g_nextUiTypeId_142D21970;
    if (eventId == s_ev3) {
        return 1;
    }
    static uint32_t s_ev4 = ++g_nextUiTypeId_142D21970;
    if (eventId == s_ev4) {
        return 1;
    }
    return 0;
}
