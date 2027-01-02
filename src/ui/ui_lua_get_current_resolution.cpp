// 0x141727d00 (323B) - ui_lua_get_current_resolution  [real=0x141727d00]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct DisplayModePair {
    uint16_t width;
    uint16_t height;
};

struct ResolutionCvar {
    uint8_t head[0x50];
    const char* value;
};

extern void* g_displayMonitorList;
extern uint32_t g_displayModeCount;
extern DisplayModePair* g_displayModes;

int32_t sub_14058F500(void* luaState, int32_t idx);
double sub_1405909C0(void* luaState, int32_t idx);
int32_t sub_140590AD0(void* luaState, int32_t idx);
int32_t sub_140590840(void* luaState, int32_t idx);
void sub_1406D7140(void* list, int32_t monitorIdx, uint32_t isWindowed);
ResolutionCvar* sub_1406CCF60(const char* cvarName);
int32_t sub_1404DF1F0(const char* a, const char* b);
int32_t sub_14024AFA0(const char* str, const char* fmt, uint16_t* outW, uint16_t* outH);
void sub_14058FBF0(void* luaState, double value);
}

int32_t ui_lua_get_current_resolution(void* luaState) {
    int32_t monitorIdx = 0;
    if (sub_14058F500(luaState, 1)) {
        monitorIdx = static_cast<int32_t>(sub_1405909C0(luaState, 1));
    }
    --monitorIdx;

    uint8_t isWindowed = 0;
    if (sub_140590AD0(luaState, 2) == 1) {
        isWindowed = sub_140590840(luaState, 2) != 0 ? 1u : 0u;
    }

    sub_1406D7140(&g_displayMonitorList, monitorIdx, isWindowed);

    const char* cvarName = isWindowed ? "gxFullscreenResolution" : "gxWindowedResolution";
    ResolutionCvar* cvar = sub_1406CCF60(cvarName);
    double outIndex = 0.0;

    if (cvar && cvar->value) {
        if (isWindowed && sub_1404DF1F0(cvar->value, "auto") == 0) {
            outIndex = 1.0;
        } else {
            uint16_t width = 0;
            uint16_t height = 0;
            sub_14024AFA0(cvar->value, "%hux%hu", &width, &height);
            for (uint32_t i = 0; i < g_displayModeCount; ++i) {
                if (g_displayModes[i].width == width && g_displayModes[i].height == height) {
                    outIndex = static_cast<double>(i + 1u + isWindowed);
                    break;
                }
            }
        }
    }

    sub_14058FBF0(luaState, outIndex);
    return 1;
}
