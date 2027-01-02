#include "wow/ui.h"

extern "C" {
extern bool sub_14168D600(uint32_t featureId); // 0x14168d600
extern void sub_1404FE03C(int32_t* guard); // 0x1404fe03c
extern void sub_1404FDFDC(int32_t* guard); // 0x1404fdfdc
struct UiCooldownWidget;
extern UiCooldownWidget* sub_140963720(const char** outErr, void* L, uint32_t typeId, uint32_t argIdx, uint8_t flag0, uint8_t flag1); // 0x140963720
extern void sub_140591520(void* luaState, const char* fmt, ...); // 0x140591520
extern void sub_1415186D0(void* obj); // 0x1415186d0
extern int32_t g_twitGuard_1431EE234; // 0x1431ee234
extern uint32_t g_twitTypeId_1431EE230; // 0x1431ee230
extern uint32_t g_twitTypeCtr_142D20D70; // 0x142d20d70
}

// 0x14186bd00 (208B) - ui_lua_twitter_get_status
extern "C" int32_t sub_14186BD00(void* L) {
    if (!sub_14168D600(0x25u)) {
        return 0;
    }
    if (g_twitGuard_1431EE234 == -1) {
        sub_1404FE03C(&g_twitGuard_1431EE234);
        if (g_twitGuard_1431EE234 == -1) {
            g_twitTypeId_1431EE230 = ++g_twitTypeCtr_142D20D70;
            sub_1404FDFDC(&g_twitGuard_1431EE234);
        }
    }
    const char* err = nullptr;
    void* obj = sub_140963720(&err, L, g_twitTypeId_1431EE230, 1u, 0u, 0u);
    if (err != nullptr) {
        sub_140591520(L, err);
        return 0;
    }
    if (obj != nullptr) {
        sub_1415186D0(obj);
    }
    return 0;
}
