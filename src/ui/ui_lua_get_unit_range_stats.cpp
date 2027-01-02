// 0x14163a980 (266B) - ui_lua_get_unit_range_stats  [real=0x14163a980]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
uint8_t sub_1416511F0(uint32_t* outId, uint8_t* outFlag, void* luaState);
void sub_1410CF830(uint32_t id, uint32_t zeroFlag, uint8_t flag, int32_t* outB,
                   int32_t* outA, int32_t* outC, uint64_t opt6, uint8_t opt7, float* outScale);
void sub_14058FBF0(void* luaState, double value);
}

int32_t ui_lua_get_unit_range_stats(void* luaState) {
    uint32_t id = 0;
    uint8_t flag = 0;
    if (!sub_1416511F0(&id, &flag, luaState)) {
        return 0;
    }

    int32_t valA = 0;
    int32_t valB = 0;
    int32_t valC = 0;
    float scale = 1.0f;
    sub_1410CF830(id, 0u, flag, &valB, &valA, &valC, 0ULL, 0u, &scale);

    const double kToSeconds = 0.001;
    sub_14058FBF0(luaState, static_cast<double>(valA) * kToSeconds);
    sub_14058FBF0(luaState, static_cast<double>(valB) * kToSeconds);
    sub_14058FBF0(luaState, static_cast<double>(valC));
    sub_14058FBF0(luaState, static_cast<double>(scale));
    return 4;
}
