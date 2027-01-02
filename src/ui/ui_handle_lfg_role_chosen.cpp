#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern void sub_1402AF800(const void* guid, char* dst, uint32_t dstCap); // 0x1402af800
extern void sub_140211450(const char* fmt, ...); // 0x140211450
extern void* sub_1409BC490(void* cache, const void* guid, void* a3, uint64_t a4); // 0x1409bc490
extern const char* sub_1409BC3A0(void* playerInfo, char* dst, uint32_t cap, uint32_t flag); // 0x1409bc3a0
extern void sub_1415D8E00(uint32_t errorCode); // 0x1415d8e00
extern uint8_t g_uiNameCache_142B8DE90[]; // 0x142b8de90
}

// 0x141784e90 (190B) - ui_handle_lfg_role_chosen
extern "C" void sub_141784E90(const uint8_t* msg) {
    const uint8_t accepted = msg[0x34];
    const uint32_t roles = *reinterpret_cast<const uint32_t*>(msg + 0x30);
    const char* accStr = (accepted != 0u) ? "true" : "false";

    char guidBuf[0x80];
    sub_1402AF800(msg + 0x20, guidBuf, sizeof(guidBuf));
    sub_140211450("LFGMessage: ROLE_CHOSEN - %s, Accepted: %s, Roles Desired: %x", guidBuf, accStr, roles);

    void* info = sub_1409BC490(g_uiNameCache_142B8DE90, msg + 0x20, nullptr, 0u);
    if (info != nullptr && accepted == 0u) {
        char nameBuf[0x132];
        const char* name = sub_1409BC3A0(info, nameBuf, sizeof(nameBuf), 0u);
        using ErrFn = void (*)(uint32_t, const char*);
        reinterpret_cast<ErrFn>(&sub_1415D8E00)(0x327u, name);
    }
}
