#include "wow/ui.h"

extern "C" {
extern uint32_t g_uiThreshCount_1431dec10; // 0x1431dec10
extern uint8_t g_uiThreshTable_1431e4080[]; // 0x1431e4080
extern uint32_t g_uiThreshCount_1431dec0c; // 0x1431dec0c
extern uint8_t g_uiThreshTable_1431dec20[]; // 0x1431dec20
extern void* sub_141268AF0(); // 0x141268af0
extern int32_t sub_1412CEAC0(int32_t baseLevel); // 0x1412ceac0
}

static bool UiIsBelowThreshold(uint32_t index, uint32_t count, const uint8_t* table) {
    int32_t req = 0;
    int32_t cap = 0;
    if (index < count) {
        const uint8_t* entry = table + static_cast<size_t>(index) * 0x21cu;
        req = *reinterpret_cast<const int32_t*>(entry + 4);
        cap = *reinterpret_cast<const int32_t*>(entry + 8);
    }
    uint8_t* player = static_cast<uint8_t*>(sub_141268AF0());
    if (player == nullptr) {
        return false;
    }
    const uint8_t* info = *reinterpret_cast<const uint8_t* const*>(player + 0x188);
    int32_t level = *reinterpret_cast<const int32_t*>(info + 0x124);
    int32_t delta = 0;
    if (req == -1) {
        req = (cap < level) ? cap : level;
        delta = 5;
    } else {
        delta = sub_1412CEAC0(level);
    }
    return (req + delta) < level;
}

// 0x1418698b0 (152B) - ui_is_below_threshold_1418698b0
extern "C" bool sub_1418698B0(uint32_t index) {
    return UiIsBelowThreshold(index, g_uiThreshCount_1431dec10, g_uiThreshTable_1431e4080);
}

// 0x1418699f0 (152B) - ui_is_below_threshold_1418699f0
extern "C" bool sub_1418699F0(uint32_t index) {
    return UiIsBelowThreshold(index, g_uiThreshCount_1431dec0c, g_uiThreshTable_1431dec20);
}
