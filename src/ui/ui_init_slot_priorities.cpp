// 0x1415fa880 (325B) - ui_init_slot_priorities  [real=0x1415fa880]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t g_uiSlotFlag[9];
extern int32_t g_uiSlotPriority[9];
extern float g_uiPanelWidth;
extern float g_uiPanelHeight;
extern uint32_t g_uiSlotLayoutMode;
extern uint64_t g_uiSlotLimit;
extern uint8_t g_uiSlotInitialized;
extern uint32_t g_uiSlotRevision;

void sub_141098360();
}

int32_t ui_init_slot_priorities() {
    g_uiPanelWidth = 430.0f;
    g_uiPanelHeight = 120.0f;
    g_uiSlotLayoutMode = 1u;
    g_uiSlotLimit = 6ULL;
    g_uiSlotInitialized = 0u;
    g_uiSlotRevision = 0u;

    static const int32_t kDefaults[9] = { 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    for (int32_t i = 0; i < 9; ++i) {
        if (g_uiSlotFlag[i] != 0) {
            g_uiSlotPriority[i] = kDefaults[i];
        }
    }

    sub_141098360();
    return 0;
}
