#include "wow/player.h"

extern "C" {
extern void sub_140221730(void* dst, const char* fmt, ...); // 0x140221730
extern char g_fmtBuf_142F45120[]; // 0x142f45120
extern char g_guidName_142F45550[]; // 0x142f45550
extern uint8_t g_guidActive_142F45532; // 0x142f45532
extern uint32_t g_guidData1_142F45538; // 0x142f45538
extern uint16_t g_guidData2_142F4553C; // 0x142f4553c
extern uint16_t g_guidData3_142F4553E; // 0x142f4553e
extern uint8_t g_guidData4_142F45540[8]; // 0x142f45540
}

// 0x1411e5390 (223B) - player_format_active_guid_info
extern "C" const char* sub_1411E5390() {
    const char* state = (g_guidActive_142F45532 != 0u) ? "active" : "inactive";
    sub_140221730(
        g_fmtBuf_142F45120,
        "\"%s\", {%08lx-%04hx-%04hx-%02x%02x%02x%02x%02x%02x%02x%02x}, %s",
        g_guidName_142F45550,
        g_guidData1_142F45538,
        static_cast<uint32_t>(g_guidData2_142F4553C),
        static_cast<uint32_t>(g_guidData3_142F4553E),
        static_cast<uint32_t>(g_guidData4_142F45540[0]),
        static_cast<uint32_t>(g_guidData4_142F45540[1]),
        static_cast<uint32_t>(g_guidData4_142F45540[2]),
        static_cast<uint32_t>(g_guidData4_142F45540[3]),
        static_cast<uint32_t>(g_guidData4_142F45540[4]),
        static_cast<uint32_t>(g_guidData4_142F45540[5]),
        static_cast<uint32_t>(g_guidData4_142F45540[6]),
        static_cast<uint32_t>(g_guidData4_142F45540[7]),
        state);
    return g_fmtBuf_142F45120;
}
