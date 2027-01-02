#include "wow/ui.h"

extern float g_qualityTierScale_142BC4A84;       // 0x142BC4A84
extern const char g_qualityTierError_142830570[]; // 0x142830570

// 0x141A4E3C0
extern "C" bool sub_141A4E3C0();
// 0x140527D28
extern "C" uint32_t sub_140527D28(const char* text, const char* end, uint32_t base);
// 0x141A67EB0
extern "C" void sub_141A67EB0(bool dirty);
// 0x141B320D0
extern "C" void sub_141B320D0(float scale);
// 0x1406CEE20
extern "C" void sub_1406CEE20(uint32_t a, const char* fmt, ...);

// 0x141aa3360 (221B) - ui_set_quality_tier_scale
extern "C" bool sub_141AA3360(void* /*unused*/, void* /*unused2*/, const char* valueText, void* modePtr) {
    bool isActive = sub_141A4E3C0();
    if ((modePtr != nullptr) != isActive) {
        sub_1406CEE20(0, g_qualityTierError_142830570, 0, 3u);
        return false;
    }

    uint32_t base = 10;
    if (valueText != nullptr && valueText[0] == '0' && ((valueText[1] - 'X') & 0xDF) == 0) {
        base = 16;
    }
    uint32_t tier = sub_140527D28(valueText, nullptr, base);
    if (tier > 3u) {
        sub_1406CEE20(0, g_qualityTierError_142830570, 0, 3u);
        return false;
    }

    switch (tier) {
    case 0: g_qualityTierScale_142BC4A84 = 0.1f; break;
    case 1: g_qualityTierScale_142BC4A84 = 0.33f; break;
    case 2: g_qualityTierScale_142BC4A84 = 0.66f; break;
    case 3: g_qualityTierScale_142BC4A84 = 1.0f; break;
    }
    sub_141A67EB0(true);
    sub_141B320D0(g_qualityTierScale_142BC4A84);
    return true;
}
