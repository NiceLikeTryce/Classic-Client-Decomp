// 0x1417632B0 (150B) - Script_GetActionText
// 0x141763350 (158B) - Script_HasAction
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int32_t sub_140590100(void* L, int32_t idx); // 0x140590100
extern void sub_140590540(void* L, int32_t b); // 0x140590540
extern void sub_1405907D0(void* L); // 0x1405907D0
extern void sub_140590810(void* L, const char* s); // 0x140590810
extern double sub_1405915C0(void* L, int32_t idx); // 0x1405915C0
extern void sub_140592120(void* L, const char* fmt, ...); // 0x140592120
extern void* sub_141695D30(uint32_t id); // 0x141695D30
extern int sub_141696330(uint32_t id); // 0x141696330
extern uint32_t g_actionBarSlots_1431B5350[]; // 0x1431B5350
extern char g_usageGetActionText_142806018[]; // 0x142806018
extern char g_usageHasAction_142806038[]; // 0x142806038
}

// 0x1417632B0 (150B) - Script_GetActionText
extern "C" int32_t Script_GetActionText(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_usageGetActionText_142806018);
        return 0;
    }
    int32_t slot = static_cast<int32_t>(sub_1405915C0(L, 1));
    uint32_t val = g_actionBarSlots_1431B5350[slot - 1];
    if (val != 0 && (val & 0xF0000000u) == 0x40000000u) {
        uint8_t* macro = static_cast<uint8_t*>(sub_141695D30(val & ~0x40000000u));
        if (macro) {
            sub_140590810(L, reinterpret_cast<const char*>(macro + 0x38));
            return 1;
        }
    }
    sub_1405907D0(L);
    return 1;
}

// 0x141763350 (158B) - Script_HasAction
extern "C" int32_t Script_HasAction(void* L) {
    if (!sub_140590100(L, 1)) {
        sub_140592120(L, g_usageHasAction_142806038);
        return 0;
    }
    int32_t slot = static_cast<int32_t>(sub_1405915C0(L, 1));
    uint32_t val = g_actionBarSlots_1431B5350[slot - 1];
    int32_t has = 0;
    if (val != 0 && (val & 0xF0000000u) == 0x40000000u && sub_141696330(val & ~0x40000000u) == -1) {
        has = 0;
    } else {
        has = (val != 0) ? 1 : 0;
    }
    sub_140590540(L, has);
    return 1;
}
