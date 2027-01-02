#include "wow/player.h"

#include <cstdint>

extern "C" {
extern void* sub_1411CEE20(uint32_t flags); // 0x1411cee20
extern void* sub_1404F5A3B(void* mgr); // 0x1404f5a3b
extern int32_t sub_1404F5A4D(void* handle, uint32_t key, uint16_t* outBuf, uint32_t maxBytes); // 0x1404f5a4d
extern void sub_140204C00(char* dst, uint32_t maxLen, const uint16_t* src, uint32_t srcCap, uint32_t* outLen, void* a6); // 0x140204c00
extern void sub_1404F5A41(void* mgr, void* handle); // 0x1404f5a41
}

// 0x1411e7820 (185B) - player_load_localized_string_utf8
extern "C" int32_t sub_1411E7820(uint32_t stringId, char* outUtf8, uint32_t outCap) {
    outUtf8[0] = '\0';
    void* mgr = sub_1411CEE20(0u);
    void* handle = sub_1404F5A3B(mgr);
    if (handle == nullptr) {
        return 0;
    }
    uint16_t wideBuf[512];
    const int32_t byteLen = sub_1404F5A4D(handle, stringId, wideBuf, 0x3feu);
    wideBuf[static_cast<size_t>(byteLen) >> 1] = 0u;

    uint32_t written = 0u;
    sub_140204C00(outUtf8, outCap - 1u, wideBuf, 512u, &written, nullptr);
    outUtf8[written] = '\0';
    sub_1404F5A41(mgr, handle);
    return 1;
}
