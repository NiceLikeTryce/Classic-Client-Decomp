#include "wow/ui.h"

extern "C" {
extern uint32_t sub_141A16B30(); // 0x141a16b30
struct UiCooldownWidget;
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t typeId, uint32_t argIdx, uint8_t flag0, uint8_t flag1); // 0x140963720
extern void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
extern int32_t sub_14058F530(void* L, int32_t idx); // 0x14058f530
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern int32_t sub_14058F500(void* L, int32_t idx); // 0x14058f500
extern void sub_140965D60(void* L, int32_t idx, uint32_t* outColor); // 0x140965d60
extern int32_t sub_140590840(void* luaState, int32_t argIndex); // 0x140590840
extern void sub_141A09FD0(void* tooltip, const char* text, uint32_t flags, void* color, uint8_t wrap, float scale); // 0x141a09fd0
extern uint32_t g_defaultColor_142BC0B34; // 0x142bc0b34
}

// 0x1419ef560 (241B) - ui_tooltip_add_colored_line
extern "C" int32_t sub_1419EF560(void* L) {
    const char* err = nullptr;
    void* tooltip = sub_140963720(&err, L, sub_141A16B30(), 1u, 0u, 0u);
    if (err != nullptr) {
        sub_140591520(L, err);
        tooltip = nullptr;
    }
    uint32_t color = g_defaultColor_142BC0B34;
    const char* text = nullptr;
    if (sub_14058F530(L, 2) != 0) {
        text = sub_140590920(L, 2, nullptr);
    }
    if (sub_14058F500(L, 3) != 0) {
        sub_140965D60(L, 3, &color);
    }
    bool wrap = sub_140590840(L, 6) != 0;
    sub_141A09FD0(tooltip, text, 0u, &color, wrap ? 1u : 0u, 0.0f);
    return 0;
}
