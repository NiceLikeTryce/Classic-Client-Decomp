#include "wow/ui.h"

struct UiCooldownWidget;
struct TooltipState;

extern "C" {
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t typeId, uint32_t argIdx, uint8_t flag0, uint8_t flag1); // 0x140963720
extern void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
extern int32_t sub_141742B90(); // 0x141742b90
extern uint32_t sub_1418B2570(); // 0x1418b2570
extern uint32_t sub_1418B5E70(); // 0x1418b5e70
extern uint32_t sub_141A16B30(); // 0x141a16b30
extern void sub_142451BF0(void* widget); // 0x142451bf0
extern void sub_1418B20F0(void* widget); // 0x1418b20f0
extern void sub_1418B8960(void* widget); // 0x1418b8960
extern void sub_141718190(void* widget); // 0x141718190
extern void sub_141A0FD80(TooltipState* tooltip); // 0x141a0fd80
}

static int32_t UiWidgetActionLua(void* L, uint32_t typeId, void (*action)(void*)) {
    const char* err = nullptr;
    UiCooldownWidget* w = sub_140963720(&err, L, typeId, 1u, 0u, 0u);
    if (err != nullptr) {
        sub_140591520(L, "%s", err);
        w = nullptr;
    }
    action(w);
    return 0;
}

static void CallTooltip141A0FD80(void* w) {
    sub_141A0FD80(static_cast<TooltipState*>(w));
}

// 0x1417420d0 (97B) - ui_widget_action_1417420d0
extern "C" int32_t sub_1417420D0(void* L) {
    return UiWidgetActionLua(L, static_cast<uint32_t>(sub_141742B90()), &sub_142451BF0);
}

// 0x1418b1110 (97B) - ui_widget_action_1418b1110
extern "C" int32_t sub_1418B1110(void* L) {
    return UiWidgetActionLua(L, sub_1418B2570(), &sub_1418B20F0);
}

// 0x1418b4260 (97B) - ui_widget_action_1418b4260
extern "C" int32_t sub_1418B4260(void* L) {
    return UiWidgetActionLua(L, sub_1418B5E70(), &sub_1418B8960);
}

// 0x1418b42d0 (97B) - ui_widget_action_1418b42d0
extern "C" int32_t sub_1418B42D0(void* L) {
    return UiWidgetActionLua(L, sub_1418B5E70(), &sub_141718190);
}

// 0x1419ef4f0 (97B) - ui_widget_action_1419ef4f0
extern "C" int32_t sub_1419EF4F0(void* L) {
    return UiWidgetActionLua(L, sub_141A16B30(), &CallTooltip141A0FD80);
}
