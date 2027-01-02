#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern uint32_t sub_140527D28(const char* str, const char* end, uint32_t radix); // 0x140527d28
extern void sub_1406D2840(const char* msg); // 0x1406d2840
extern uint32_t g_uiRenderFlags_142BABEA0; // 0x142babea0
}

static uint32_t ParseIntAutoBase(const char* s) {
    uint32_t radix = 10u;
    if (s != nullptr && s[0] == '0' && ((s[1] - 'X') & 0xdf) == 0) {
        radix = 16u;
    }
    return sub_140527D28(s, nullptr, radix);
}

// 0x141a644e0 (176B) - ui_console_cmd_volume_fog
extern "C" bool sub_141A644E0(void* /*ctx*/, const char* unusedArg, const char* valueArg) {
    const uint32_t enable = ParseIntAutoBase(valueArg);
    (void)ParseIntAutoBase(unusedArg);
    sub_1406D2840(enable != 0u ? "Volume fog enabled." : "Volume fog disabled.");
    g_uiRenderFlags_142BABEA0 = (g_uiRenderFlags_142BABEA0 & ~4u) | (enable != 0u ? 4u : 0u);
    return true;
}
