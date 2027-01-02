// 0x1415c8800 (200B) - ui_lua_get_item_quality_color  [real=0x1415c8800]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
struct UiQualityRgb {
    uint8_t b;
    uint8_t g;
    uint8_t r;
    uint8_t a;
};

int32_t sub_14058F500(void* luaState, int32_t idx);
void sub_140591520(void* luaState, const char* fmt, ...);
uint32_t sub_1405908A0(void* luaState, int32_t idx);
const UiQualityRgb* sub_141A167B0(uint32_t qualityIndex);
void sub_14058FBF0(void* luaState, double value);
const char* sub_141A167D0(uint32_t qualityIndex);
void sub_14058FC10(void* luaState, const char* str);
}

int32_t ui_lua_get_item_quality_color(void* luaState) {
    if (sub_14058F500(luaState, 1) == 0) {
        sub_140591520(luaState, "Usage: GetItemQualityColor(index)");
        return 0;
    }

    const uint32_t qualityIndex = sub_1405908A0(luaState, 1);
    const UiQualityRgb* const color = sub_141A167B0(qualityIndex);
    constexpr double kInv255 = 1.0 / 255.0;
    sub_14058FBF0(luaState, static_cast<double>(color->r) * kInv255);
    sub_14058FBF0(luaState, static_cast<double>(color->g) * kInv255);
    sub_14058FBF0(luaState, static_cast<double>(color->b) * kInv255);
    sub_14058FC10(luaState, sub_141A167D0(qualityIndex));
    return 4;
}
