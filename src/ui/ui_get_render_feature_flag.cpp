#include "wow/ui.h"

extern "C" {
extern uint32_t sub_1414EDC50(); // 0x1414edc50
extern uint32_t g_uiRenderFlags_142BABE68; // 0x142babe68
}

// 0x141ae02a0 (215B) - ui_get_render_feature_flag
extern "C" bool sub_141AE02A0(const uint8_t* self, uint32_t idx) {
    if (self[0x51a] == 0u) {
        return false;
    }
    uint32_t f = g_uiRenderFlags_142BABE68;
    uint8_t table[20];
    table[0] = static_cast<uint8_t>((f >> 11) & 1u);
    table[1] = static_cast<uint8_t>((f >> 12) & 1u);
    uint8_t b13 = static_cast<uint8_t>((f >> 13) & 1u);
    table[2] = table[3] = table[4] = table[5] = b13;
    table[6] = static_cast<uint8_t>((f >> 14) & 1u);
    table[7] = static_cast<uint8_t>((f >> 15) & 1u);
    uint8_t b16 = static_cast<uint8_t>((f >> 16) & 1u);
    for (int i = 8; i <= 15; ++i) {
        table[i] = b16;
    }
    table[16] = static_cast<uint8_t>((f >> 17) & 1u);
    table[17] = (((f >> 11) & 1u) != 0u && sub_1414EDC50() != 0u) ? 1u : 0u;
    uint32_t f2 = g_uiRenderFlags_142BABE68;
    table[18] = static_cast<uint8_t>((f2 >> 18) & 1u);
    table[19] = static_cast<uint8_t>((f2 >> 19) & 1u);
    return table[idx] != 0u;
}
