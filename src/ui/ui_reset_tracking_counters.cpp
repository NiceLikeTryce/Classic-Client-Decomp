#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190
void sub_141252CCC(void* arr, uint32_t newCount, const char* tag, void* unused); // 0x141252CCC
void sub_14164C950(); // 0x14164C950
void sub_14164C8E0(); // 0x14164C8E0
void ui_cb_1416566D0(); // 0x1416566D0
void ui_cb_14164CD10(); // 0x14164CD10

extern const char g_uiIntArrTag_142C2F6D0[]; // 0x142C2F6D0
uint32_t g_uiBaseCount_142CF93F8; // 0x142CF93F8
void* g_uiCbSlotA_142F2F470; // 0x142F2F470
void* g_uiCbSlotB_14337D678; // 0x14337D678
uint32_t g_uiArrCount_1431A5710; // 0x1431A5710
void* g_uiArrData_1431A5718; // 0x1431A5718
uint32_t g_uiArrCap_1431A5720; // 0x1431A5720
uint32_t g_uiStats_1431A55F0[24]; // 0x1431A55F0
}

// 0x141654C10 (237B) - ui_reset_tracking_counters
void ui_reset_tracking_counters() {
    uint32_t target = g_uiBaseCount_142CF93F8 + 1u;
    if (target != g_uiArrCount_1431A5710) {
        if (target == 0) {
            if (g_uiArrData_1431A5718 != nullptr) {
                sub_14020B190(g_uiArrData_1431A5718, g_uiIntArrTag_142C2F6D0, -2, 0u);
            }
            g_uiArrCap_1431A5720 = 0;
            g_uiArrCount_1431A5710 = 0;
            g_uiArrData_1431A5718 = nullptr;
        } else {
            sub_141252CCC(&g_uiArrCount_1431A5710, target, g_uiIntArrTag_142C2F6D0, nullptr);
            g_uiArrCount_1431A5710 = target;
        }
    }

    g_uiCbSlotA_142F2F470 = reinterpret_cast<void*>(&ui_cb_1416566D0);
    g_uiCbSlotB_14337D678 = reinterpret_cast<void*>(&ui_cb_14164CD10);
    sub_14164C950();
    sub_14164C8E0();

    for (int i = 0; i < 12; ++i) {
        g_uiStats_1431A55F0[i * 2] = 0;
    }
}
