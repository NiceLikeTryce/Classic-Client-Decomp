// 0x1415c6500 (189B) - ui_lua_get_num_declension_sets  [real=0x1415c6500]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
int32_t sub_14058F530(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
const char* sub_140590920(void* luaState, int32_t idx, void* outLen);
int32_t sub_14058F500(void* luaState, int32_t idx);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
uint32_t sub_1408A4EE0();
int32_t sub_140992530(uint32_t locale, const char* name, uint8_t gender);
void sub_14058FBF0(void* luaState, double value);
}

int32_t ui_lua_get_num_declension_sets(void* luaState) {
    if (sub_14058F530(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetNumDeclensionSets(\"name\", gender)");
        return 0;
    }

    const char* const name = sub_140590920(luaState, 1, nullptr);
    uint8_t gender = 2u;
    if (sub_14058F500(luaState, 2) != 0) {
        const uint32_t rawGender = sub_1405908A0(luaState, 2);
        static const uint32_t kGenderTable[3] = { 2u, 3u, 1u };
        for (uint32_t i = 0; i < 3; ++i) {
            if (kGenderTable[i] == rawGender) {
                gender = static_cast<uint8_t>(i);
                break;
            }
        }
    }

    const uint32_t locale = sub_1408A4EE0();
    const int32_t count = sub_140992530(locale, name, gender);
    sub_14058FBF0(luaState, static_cast<double>(count));
    return 1;
}
