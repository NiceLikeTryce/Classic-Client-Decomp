// 0x141728870 (272B) - ui_lua_get_graphics_dropdown_options  [real=0x141728870]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
int32_t sub_14058E890(void* luaState, int32_t count);
int32_t sub_1414EE510(uint32_t modeA, uint32_t modeB);
void sub_14058FAB0(void* luaState, const char* fmt, ...);
void sub_14058FBF0(void* luaState, double value);
}

int32_t ui_lua_get_graphics_dropdown_options(void* luaState) {
    if (!sub_14058E890(luaState, 0x2d)) {
        return 0;
    }

    int32_t entryCount = 0;
    for (uint32_t modeA = 1u; modeA <= 5u; ++modeA) {
        for (uint32_t modeB = 0u; modeB <= 3u; ++modeB) {
            if (sub_1414EE510(modeA, modeB) == 0) {
                sub_14058FAB0(luaState, "%d,%d", modeA, modeB);
                const uint64_t valA = 1ULL << modeA;
                const uint64_t valB = 1ULL << (modeA + modeB);
                sub_14058FBF0(luaState, static_cast<double>(valA));
                sub_14058FBF0(luaState, static_cast<double>(valB));
                ++entryCount;
            }
        }
    }
    return entryCount * 3;
}
