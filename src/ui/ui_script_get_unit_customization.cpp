// 0x141844600 (421B) - Script_GetUnitCustomization  [real=0x141845200]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern int sub_140590130(void* L, int idx); // 0x140590130
extern const char* sub_140590920(void* L, int32_t idx, uint64_t* len); // 0x140590920
extern void* sub_141A2DCA0(const char*, int); // 0x141A2DCA0
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern int sub_1412A4870(const void*, uint32_t*, uint32_t*, uint32_t*, char*, uint32_t, uint32_t); // 0x1412A4870
extern void sub_1405907F0(void* L, double val); // 0x1405907F0
extern void sub_140590810(void* L, const char* str); // 0x140590810
}

// 0x141844600 (421B) - Script_GetUnitCustomization
extern "C" int32_t Script_GetUnitCustomization(void* L) {
    uint8_t* unit = nullptr;
    if (sub_140590130(L, 1)) {
        const char* token = sub_140590920(L, 1, nullptr);
        unit = static_cast<uint8_t*>(sub_141A2DCA0(token, 0));
    } else {
        unit = w98b_active_player_141268af0();
    }
    if (!unit) {
        return 0;
    }

    uint8_t colorA[4]{};
    uint8_t colorB[4]{};
    uint8_t colorC[4]{};
    char nameBuf[0x104]{};
    uint8_t* unitData = *reinterpret_cast<uint8_t* const*>(unit + 0x188);
    if (!reinterpret_cast<int32_t (*)(void*, uint8_t*, uint8_t*, uint8_t*, char*, uint32_t)>(&sub_1412A4870)(unitData + 0x33C, colorA, colorB, colorC, nameBuf, 0x104u)) {
        return 0;
    }

    sub_1405907F0(L, static_cast<double>(colorA[2]));
    sub_1405907F0(L, static_cast<double>(colorA[1]));
    sub_1405907F0(L, static_cast<double>(colorA[0]));
    sub_1405907F0(L, static_cast<double>(colorB[2]));
    sub_1405907F0(L, static_cast<double>(colorB[1]));
    sub_1405907F0(L, static_cast<double>(colorB[0]));
    sub_1405907F0(L, static_cast<double>(colorC[2]));
    sub_1405907F0(L, static_cast<double>(colorC[1]));
    sub_1405907F0(L, static_cast<double>(colorC[0]));
    sub_140590810(L, nameBuf);
    return 10;
}
