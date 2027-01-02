// 0x141784690 (365B) - UI_HandleGuildRosterMessage  [real=0x141785290]
#include "wow/ui.h"
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_1402B0400(const uint64_t* guid, char* outBuf, uint32_t bufSize); // 0x1402B0400
extern void sub_140212050(
    const char* fmt, uint32_t a, uint32_t b, uint32_t c,
    const char* guidStr, uint32_t d, uint32_t e, uint32_t f, uint32_t g, const char* name); // 0x140212050
extern void* sub_1409BD090(void*, const void*, uint32_t, uint32_t); // 0x1409BD090
extern void w98b_ui_err_1415d8e00(uint32_t eventId, ...); // 0x1415D9A00

extern uint8_t g_uiGuildMsgBuf_1431B7360[0x128]; // 0x1431B7360
extern uint8_t g_uiGuildMsgFlagA_1431B7360; // 0x1431B7360
extern uint8_t g_uiGuildMsgFlagB_1431B7361; // 0x1431B7361
extern uint8_t g_uiGuildMsgFlagC_1431B7362; // 0x1431B7362
extern uint64_t g_uiGuildMsgGuid_1431B7368[2]; // 0x1431B7368
extern uint32_t g_uiGuildMsgValA_1431B7378; // 0x1431B7378
extern uint32_t g_uiGuildMsgValB_1431B737C; // 0x1431B737C
extern const char g_uiGuildMsgName_1431B7388[]; // 0x1431B7388
extern const char g_uiGuildMsgFmt_142807500[]; // 0x142807500
extern uint8_t g_uiNameCacheMgr_142B8EA00[]; // 0x142B8EA00
}

// 0x141784690 (365B) - UI_HandleGuildRosterMessage
extern "C" void UI_HandleGuildRosterMessage(const uint8_t* msgPtr) {
    std::memcpy(g_uiGuildMsgBuf_1431B7360, msgPtr + 0x20, sizeof(g_uiGuildMsgBuf_1431B7360));

    char guidStr[0x80]{};
    sub_1402B0400(g_uiGuildMsgGuid_1431B7368, guidStr, sizeof(guidStr));
    sub_140212050(
        g_uiGuildMsgFmt_142807500,
        g_uiGuildMsgFlagA_1431B7360,
        g_uiGuildMsgFlagB_1431B7361,
        g_uiGuildMsgFlagC_1431B7362,
        guidStr,
        static_cast<uint32_t>(g_uiGuildMsgGuid_1431B7368[0]),
        static_cast<uint32_t>(g_uiGuildMsgGuid_1431B7368[0] >> 32),
        g_uiGuildMsgValA_1431B7378,
        g_uiGuildMsgValB_1431B737C,
        g_uiGuildMsgName_1431B7388);

    if (g_uiGuildMsgFlagA_1431B7360 != 0) {
        return;
    }

    const char* name = static_cast<const char*>(reinterpret_cast<void* (*)(void*, const void*, const void*, void*)>(&sub_1409BD090)(g_uiNameCacheMgr_142B8EA00, g_uiGuildMsgGuid_1431B7368, nullptr, nullptr));
    if (!name) {
        return;
    }
    uint32_t evtId = (g_uiGuildMsgFlagB_1431B7361 != 0) ? 0x2D5u : 0x2D6u;
    w98b_ui_err_1415d8e00(evtId, name + 1);
}
