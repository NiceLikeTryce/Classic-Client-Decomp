#include "wow/ui.h"
#include <cstdint>

extern "C" {
int32_t sub_1418AEF60(void* ctx);
}

extern int32_t g_uiSpecialEventCounter; // 0x142D20D70

// 0x1418af240 (494B) - ui_is_special_event_id
bool ui_is_special_event_id(void* ctx, int32_t eventId) {
    if (eventId == sub_1418AEF60(ctx)) {
        return true;
    }

    static const int32_t kEventA = ++g_uiSpecialEventCounter;
    if (eventId == kEventA) {
        return true;
    }

    static const int32_t kEventB = ++g_uiSpecialEventCounter;
    if (eventId == kEventB) {
        return true;
    }

    static const int32_t kEventC = ++g_uiSpecialEventCounter;
    if (eventId == kEventC) {
        return true;
    }

    static const int32_t kEventD = ++g_uiSpecialEventCounter;
    if (eventId == kEventD) {
        return true;
    }

    static const int32_t kEventE = ++g_uiSpecialEventCounter;
    return eventId == kEventE;
}
