#include "wow/ui.h"

struct UiCooldownWidget;

extern "C" {
extern uint32_t sub_1418B2570(); // 0x1418b2570
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t typeId, uint32_t argIdx, uint8_t flag0, uint8_t flag1); // 0x140963720
extern void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
extern int32_t sub_140590840(void* luaState, int32_t idx); // 0x140590840
extern void sub_1408CB170(void* dirtyNode); // 0x1408cb170
}

static int32_t UiWidgetSetFlagLua(void* L, uint32_t bitShift) {
    const char* err = nullptr;
    UiCooldownWidget* w = sub_140963720(&err, L, sub_1418B2570(), 1u, 0u, 0u);
    if (err != nullptr) {
        sub_140591520(L, "%s", err);
        w = nullptr;
    }
    uint8_t* base = reinterpret_cast<uint8_t*>(w);
    uint8_t desired = (sub_140590840(L, 2) != 0) ? 1u : 0u;
    uint8_t cur = base[0x308];
    if (((cur >> bitShift) & 1u) != desired) {
        base[0x308] = static_cast<uint8_t>((cur & ~(1u << bitShift)) | (desired << bitShift));
        sub_1408CB170(base + 0x28);
    }
    return 0;
}

// 0x1418b0380 (149B) - ui_widget_set_flag_308_b2
extern "C" int32_t sub_1418B0380(void* L) {
    return UiWidgetSetFlagLua(L, 2u);
}

// 0x1418b04a0 (149B) - ui_widget_set_flag_308_b3
extern "C" int32_t sub_1418B04A0(void* L) {
    return UiWidgetSetFlagLua(L, 3u);
}
