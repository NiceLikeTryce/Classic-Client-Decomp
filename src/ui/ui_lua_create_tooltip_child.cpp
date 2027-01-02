#include "wow/ui.h"

extern "C" {
extern uint32_t sub_141A16B30(); // 0x141a16b30
struct UiCooldownWidget;
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t typeId, uint32_t argIdx, uint8_t flag0, uint8_t flag1); // 0x140963720
extern void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
extern int32_t sub_140590840(void* luaState, int32_t argIndex); // 0x140590840
extern uint32_t sub_140592230(void* L, int32_t idx, uint64_t def); // 0x140592230
extern void* sub_141A1C650(void* owner, uint8_t a, uint8_t b, uint32_t c); // 0x141a1c650
struct UiFrameNode;
extern uint32_t sub_140963850(UiFrameNode* obj); // 0x140963850
extern void sub_14058FEF0(void* L, int32_t idx, uint32_t ref); // 0x14058fef0
}

// 0x1419f7e50 (214B) - ui_lua_create_tooltip_child
extern "C" int32_t sub_1419F7E50(void* L) {
    const char* err = nullptr;
    void* owner = sub_140963720(&err, L, sub_141A16B30(), 1u, 0u, 0u);
    if (err != nullptr) {
        sub_140591520(L, err);
        owner = nullptr;
    }
    uint8_t flagA = (sub_140590840(L, 2) != 0) ? 1u : 0u;
    uint8_t flagB = (sub_140590840(L, 3) != 0) ? 1u : 0u;
    uint32_t argC = sub_140592230(L, 4, 0u);
    void* child = sub_141A1C650(owner, flagA, flagB, argC);
    if (child != nullptr) {
        sub_14058FEF0(L, -10000, sub_140963850(static_cast<UiFrameNode*>(child)));
        return 1;
    }
    return 0;
}
