// 0x1419ea640 (245B) - ui_lua_get_addon_enable_state  [real=0x1419ea640]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
int32_t sub_14058F530(void* luaState, int32_t idx);
int32_t sub_140590AD0(void* luaState, int32_t idx);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
int32_t sub_14058F500(void* luaState, int32_t idx);
double sub_1405909C0(void* luaState, int32_t idx);
void* sub_14194F750(int32_t addonIdx);
int32_t sub_1419504E0();
int32_t sub_14194F770(const char* name, const char* character, uint8_t flag);
void sub_140591520(void* luaState, const char* fmt, ...);
void sub_14058FBF0(void* luaState, double value);
}

int32_t ui_lua_get_addon_enable_state(void* luaState) {
    if (!sub_14058F530(luaState, 1) && sub_140590AD0(luaState, 1) != 0) {
        sub_140591520(luaState, "Usage: GetAddOnEnableState(\"character\", index or \"name\")");
        return 0;
    }

    const char* character = sub_140590920(luaState, 1, nullptr);
    const char* addonName = nullptr;

    if (sub_14058F500(luaState, 2)) {
        const int32_t idx = static_cast<int32_t>(sub_1405909C0(luaState, 2)) - 1;
        addonName = static_cast<const char*>(sub_14194F750(idx));
        if (!addonName) {
            sub_140591520(luaState, "AddOn index must be in the range of 1 to %d", sub_1419504E0());
            return 0;
        }
    } else if (sub_14058F530(luaState, 2)) {
        addonName = sub_140590920(luaState, 2, nullptr);
    } else {
        sub_140591520(luaState, "Usage: GetAddOnEnableState(\"character\", index or \"name\")");
        return 0;
    }

    sub_14058FBF0(luaState, static_cast<double>(sub_14194F770(addonName, character, 1u)));
    return 1;
}
