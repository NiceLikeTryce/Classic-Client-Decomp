#include "wow/ui.h"

extern "C" {
extern uint64_t g_timeBase_142d23fe0; // 0x142d23fe0
extern uint64_t g_timeBias_142d23fe8; // 0x142d23fe8
extern uint8_t g_timeBiasInit_142d23ff0; // 0x142d23ff0
extern uint32_t g_timeSeed_142d23ff4; // 0x142d23ff4
extern void* sub_1409BAA10(uint32_t seed); // 0x1409baa10
extern uint64_t sub_1411CE3C0(); // 0x1411ce3c0
extern void* sub_1409BA9E0(uint32_t mode); // 0x1409ba9e0
}

static uint32_t UiTimeRemainingCached(const uint8_t* obj, size_t valOffset, uint32_t unitSeconds) {
    uint64_t base = g_timeBase_142d23fe0;
    if (base == 0ULL) {
        base = reinterpret_cast<uint64_t>(sub_1409BAA10(g_timeSeed_142d23ff4));
        g_timeBase_142d23fe0 = base;
    }
    uint32_t count = *reinterpret_cast<const uint32_t*>(obj + valOffset) + 1u;
    uint64_t deadline = static_cast<uint64_t>(count * unitSeconds) - 1ULL + base;
    uint64_t now = sub_1411CE3C0();
    uint64_t bias;
    if (g_timeBiasInit_142d23ff0 == 0u) {
        bias = reinterpret_cast<uint64_t>(sub_1409BA9E0(1u));
        g_timeBias_142d23fe8 = bias;
        g_timeBiasInit_142d23ff0 = 1u;
    } else {
        bias = g_timeBias_142d23fe8;
    }
    int64_t diff = static_cast<int64_t>(deadline) - static_cast<int64_t>(now + bias);
    return (diff > 0) ? static_cast<uint32_t>(diff) : 0u;
}

// 0x14160d480 (150B) - ui_time_remaining_days_off28
extern "C" uint32_t sub_14160D480(const uint8_t* obj) {
    return UiTimeRemainingCached(obj, 0x28u, 0x15180u);
}

// 0x14160d520 (150B) - ui_time_remaining_weeks_off28
extern "C" uint32_t sub_14160D520(const uint8_t* obj) {
    return UiTimeRemainingCached(obj, 0x28u, 0x93a80u);
}

// 0x141a29e60 (149B) - ui_time_remaining_weeks_off00
extern "C" uint32_t sub_141A29E60(const uint8_t* obj) {
    return UiTimeRemainingCached(obj, 0x00u, 0x93a80u);
}
