#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint32_t sub_1418B2570(); // 0x1418B2570
void sub_1404FE03C(int32_t* guard); // 0x1404FE03C
void sub_1404FDFDC(int32_t* guard); // 0x1404FDFDC

uint32_t g_uiNextEventId_142D20D70; // 0x142D20D70
uint32_t g_uiEventIdA_142CA86FC; // 0x142CA86FC
int32_t g_uiEventGuardA_142CA8700; // 0x142CA8700
uint32_t g_uiEventIdB_142D1E870; // 0x142D1E870
int32_t g_uiEventGuardB_142D1E874; // 0x142D1E874
uint32_t g_uiEventIdC_142D1E868; // 0x142D1E868
int32_t g_uiEventGuardC_142D1E86C; // 0x142D1E86C
}

// 0x1418B2720 (314B) - ui_is_registered_event_id
bool ui_is_registered_event_id(void* unused, uint32_t eventId) {
    (void)unused;
    if (eventId == sub_1418B2570()) {
        return true;
    }

    if (g_uiEventGuardA_142CA8700 == 0) {
        sub_1404FE03C(&g_uiEventGuardA_142CA8700);
        if (g_uiEventGuardA_142CA8700 == -1) {
            g_uiEventIdA_142CA86FC = ++g_uiNextEventId_142D20D70;
            sub_1404FDFDC(&g_uiEventGuardA_142CA8700);
        }
    }
    if (eventId == g_uiEventIdA_142CA86FC) {
        return true;
    }

    if (g_uiEventGuardB_142D1E874 == 0) {
        sub_1404FE03C(&g_uiEventGuardB_142D1E874);
        if (g_uiEventGuardB_142D1E874 == -1) {
            g_uiEventIdB_142D1E870 = ++g_uiNextEventId_142D20D70;
            sub_1404FDFDC(&g_uiEventGuardB_142D1E874);
        }
    }
    if (eventId == g_uiEventIdB_142D1E870) {
        return true;
    }

    if (g_uiEventGuardC_142D1E86C == 0) {
        sub_1404FE03C(&g_uiEventGuardC_142D1E86C);
        if (g_uiEventGuardC_142D1E86C == -1) {
            g_uiEventIdC_142D1E868 = ++g_uiNextEventId_142D20D70;
            sub_1404FDFDC(&g_uiEventGuardC_142D1E86C);
        }
    }
    return eventId == g_uiEventIdC_142D1E868;
}
