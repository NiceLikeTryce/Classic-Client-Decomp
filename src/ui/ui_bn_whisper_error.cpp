#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern uint8_t sub_141939700(); // 0x141939700
extern uint8_t sub_141A300E0(); // 0x141A300E0
extern uint32_t sub_141939840(const void*, const void*); // 0x141939840
extern uint32_t sub_141BB4E30(const void* a); // 0x141BB4E30
extern const char* const* sub_1419398A0(const void* a, uint8_t b, uint8_t c); // 0x1419398A0
extern const char* w98b_loc_str_140962a00(const char* key, int32_t a, int32_t b); // 0x140963600
extern void sub_141943C00(char*, const char*, const char*); // 0x141943C00
extern void sub_1416074E0(const char* fmt, uint32_t a, void* b); // 0x1416074E0
extern void sub_14166B1B0(const char*, uint32_t, uint32_t, uint8_t); // 0x14166B1B0
extern void sub_141042D40(uint32_t); // 0x141042D40
extern void sub_140212050(const char*, ...); // 0x140212050
extern uint8_t g_data_14281FE98[]; // 0x14281FE98
extern uint8_t g_data_14281FEA8[]; // 0x14281FEA8
extern uint8_t g_data_14281FEC0[]; // 0x14281FEC0
}

namespace wow {

// 0x1419445F0 (428B) - BNUI_OnWhisperUndeliverable
void BNUI_OnWhisperUndeliverable(void*, const void* a2, const void* a3, uint32_t errCode) {
    if (!sub_141939700() || sub_141A300E0()) {
        return;
    }
    uint8_t acctBuf[0x18]{};
    uint32_t handle = sub_141939840(a2, a3);
    if (!handle) {
        return;
    }
    *reinterpret_cast<uint32_t*>(acctBuf + 0x00) = handle;
    uint32_t bnetId = sub_141BB4E30(acctBuf);
    *reinterpret_cast<uint32_t*>(acctBuf + 0x0C) = bnetId;
    acctBuf[0x10] = 1;

    const char* const* dispPtr = sub_1419398A0(acctBuf, 1, 0);
    const char* sender = *sub_1419398A0(acctBuf, 1, 0);
    if (!sender || !sender[0]) {
        sender = w98b_loc_str_140962a00(reinterpret_cast<const char*>(g_data_14281FE98), -1, 0);
    }
    const char* fmt = w98b_loc_str_140962a00(reinterpret_cast<const char*>(g_data_14281FEA8), -1, 0);
    char msgBuf[0x400]{};
    sub_141943C00(msgBuf, fmt, sender);

    uint8_t chatInfo[0x90]{};
    *reinterpret_cast<const char**>(chatInfo + 0x00) = *dispPtr;
    *reinterpret_cast<uint32_t*>(chatInfo + 0x80) = 0x100;
    *reinterpret_cast<void**>(chatInfo + 0x78) = acctBuf + 8;
    sub_1416074E0(msgBuf, 0x39, chatInfo);
    sub_14166B1B0(*dispPtr, 0x20, 0, 1);
    sub_141042D40(bnetId);
    sub_140212050(reinterpret_cast<const char*>(g_data_14281FEC0), *dispPtr, bnetId, errCode);
}

} // namespace wow
