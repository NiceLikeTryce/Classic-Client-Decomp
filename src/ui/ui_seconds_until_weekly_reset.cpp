#include "wow/ui.h"

#include <cstdint>

extern "C" {
uint64_t sub_1411CE3C0(); // 0x1411CE3C0
int64_t sub_1409BA9E0(uint32_t mode); // 0x1409BA9E0
int64_t sub_1409BAA10(uint32_t region); // 0x1409BAA10

int64_t g_uiResetBase_142D23FE0; // 0x142D23FE0
int64_t g_uiTzOffset_142D23FE8; // 0x142D23FE8
uint8_t g_uiTzInit_142D23FF0; // 0x142D23FF0
uint32_t g_uiResetRegion_142D23FF4; // 0x142D23FF4
}

// 0x141934710 (235B) - ui_seconds_until_weekly_reset
uint32_t ui_seconds_until_weekly_reset() {
    uint32_t now = static_cast<uint32_t>(sub_1411CE3C0());
    int64_t tzOffset;
    if (g_uiTzInit_142D23FF0 != 0) {
        tzOffset = g_uiTzOffset_142D23FE8;
    } else {
        tzOffset = sub_1409BA9E0(1u);
        g_uiTzOffset_142D23FE8 = tzOffset;
        g_uiTzInit_142D23FF0 = 1u;
    }

    int64_t base = g_uiResetBase_142D23FE0;
    if (base == 0) {
        base = sub_1409BAA10(g_uiResetRegion_142D23FF4);
        g_uiResetBase_142D23FE0 = base;
    }

    constexpr uint32_t kWeekSec = 604800u;
    uint32_t elapsed = now + static_cast<uint32_t>(tzOffset) - static_cast<uint32_t>(base);
    uint32_t nextWeek = (elapsed / kWeekSec) + 1u;

    if (base == 0) {
        base = sub_1409BAA10(g_uiResetRegion_142D23FF4);
        g_uiResetBase_142D23FE0 = base;
    }
    int64_t deadline = static_cast<int64_t>(nextWeek * kWeekSec - 1u) + base;

    int64_t now2 = static_cast<int64_t>(sub_1411CE3C0());
    int64_t tz2;
    if (g_uiTzInit_142D23FF0 != 0) {
        tz2 = g_uiTzOffset_142D23FE8;
    } else {
        tz2 = sub_1409BA9E0(1u);
        g_uiTzOffset_142D23FE8 = tz2;
        g_uiTzInit_142D23FF0 = 1u;
    }

    int64_t curAdjusted = now2 + tz2;
    if (curAdjusted >= deadline) {
        return 0u;
    }
    return static_cast<uint32_t>(deadline - curAdjusted);
}
