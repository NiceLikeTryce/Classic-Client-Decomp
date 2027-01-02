#include "wow/ui.h"

struct UiCooldownWidget;

extern "C" {
extern uint32_t sub_1418B2570(); // 0x1418b2570
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t typeId, uint32_t argIdx, uint8_t flag0, uint8_t flag1); // 0x140963720
extern void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
extern void w91b_lua_pushbool_14058f940(void* luaState, std::int32_t val); // 0x14058f940
}

static int32_t UiWidgetGetFlagLua(void* L, size_t byteOff, uint32_t bitShift) {
    const char* err = nullptr;
    UiCooldownWidget* w = sub_140963720(&err, L, sub_1418B2570(), 1u, 0u, 0u);
    if (err != nullptr) {
        sub_140591520(L, "%s", err);
        w = nullptr;
    }
    uint8_t byteVal = reinterpret_cast<const uint8_t*>(w)[byteOff];
    w91b_lua_pushbool_14058f940(L, (byteVal >> bitShift) & 1u);
    return 1;
}

// 0x1418b0310 (112B) - ui_widget_get_flag_308_b1
extern "C" int32_t sub_1418B0310(void* L) {
    return UiWidgetGetFlagLua(L, 0x308u, 1u);
}

// 0x1418b0660 (113B) - ui_widget_get_flag_308_b4
extern "C" int32_t sub_1418B0660(void* L) {
    return UiWidgetGetFlagLua(L, 0x308u, 4u);
}

// 0x1418b1580 (112B) - ui_widget_get_flag_309_b1
extern "C" int32_t sub_1418B1580(void* L) {
    return UiWidgetGetFlagLua(L, 0x309u, 1u);
}
