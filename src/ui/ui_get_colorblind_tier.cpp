#include "wow/ui.h"

namespace {

struct ColorblindCvar {
    uint8_t pad00[0x5C];
    int32_t enabled;
};

} // namespace

// 0x142BC0B80
extern uint8_t g_colorTierTable_142BC0B80[20];
// 0x142BC0CF0
extern const char* g_colorblindLabels_142BC0CF0[5];

// 0x1406CCF60
extern "C" void* sub_1406CCF60(const char* name);

// 0x141a14570 (191B) - ui_get_colorblind_tier
extern "C" const void* sub_141A14570(int32_t baseLevel, int32_t value, const char** outLabel) {
    const void* colorPtr = g_colorTierTable_142BC0B80 + 0x10;
    uint32_t tier = 4u;
    if (value >= baseLevel + 100) {
        colorPtr = g_colorTierTable_142BC0B80;
        tier = 0u;
    } else if (value >= baseLevel + 50) {
        colorPtr = g_colorTierTable_142BC0B80 + 0x04;
        tier = 1u;
    } else if (value >= baseLevel + 25) {
        colorPtr = g_colorTierTable_142BC0B80 + 0x08;
        tier = 2u;
    } else if (value >= baseLevel) {
        colorPtr = g_colorTierTable_142BC0B80 + 0x0C;
        tier = 3u;
    }

    auto* cvar = static_cast<ColorblindCvar*>(sub_1406CCF60("colorblindMode"));
    if (cvar != nullptr && cvar->enabled != 0) {
        *outLabel = g_colorblindLabels_142BC0CF0[tier];
    } else {
        *outLabel = "";
    }
    return colorPtr;
}
