#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using i32 = std::int32_t;

struct DriverProbeEntry {
    const char* part0;
    const char* part1;
    const char* part2;
    const char* part3;
    const char* part4;
};

extern "C" {
i32 core_driver_probe_match(void* ctx, const DriverProbeEntry* entry); // 0x1400ffd50
extern const char g_drvStr0[]; // 0x1426d2428
extern const char g_drvStr1[]; // 0x1426d22f0
extern const char g_drvStr2[]; // 0x1426d23e8
extern const char g_drvStr3[]; // 0x1426d2440
extern const char g_drvStr4[]; // 0x1426d23c0
extern const char g_drvStr5[]; // 0x1426d2368
extern const char g_drvStr6[]; // 0x1426d2318
extern const char g_drvStr7[]; // 0x1426d2398
extern const char g_drvStr8[]; // 0x1426d2348
extern const char g_drvStr9[]; // 0x1426d22c8
extern const char g_drvStr10[]; // 0x1426d22a0
extern const char g_drvStr11[]; // 0x1426d2278
extern const char g_drvStr12[]; // 0x1426d2258
extern const char g_drvStr13[]; // 0x1426d2230
extern const char g_drvStr14[]; // 0x1426d2208
extern const char g_drvStr15[]; // 0x1426d21e8
extern const char g_drvStr16[]; // 0x1426d21d0
extern const char g_drvStr17[]; // 0x1426d21b8
}

} // namespace

// 0x1400FFED0 (722B)
extern "C" i32 core_driver_probe_list(void* ctx) {
    const DriverProbeEntry probes[14] = {
        {g_drvStr0, g_drvStr1, g_drvStr2, g_drvStr3, nullptr},
        {g_drvStr0, g_drvStr4, g_drvStr2, g_drvStr3, nullptr},
        {g_drvStr0, g_drvStr5, g_drvStr6, g_drvStr3, nullptr},
        {g_drvStr0, g_drvStr1, g_drvStr2, nullptr, nullptr},
        {g_drvStr0, g_drvStr4, g_drvStr2, nullptr, nullptr},
        {g_drvStr0, g_drvStr5, g_drvStr6, nullptr, nullptr},
        {g_drvStr7, g_drvStr8, g_drvStr13, nullptr, g_drvStr9},
        {g_drvStr4, g_drvStr9, g_drvStr13, nullptr, g_drvStr10},
        {g_drvStr15, g_drvStr10, g_drvStr13, nullptr, g_drvStr11},
        {g_drvStr12, g_drvStr11, g_drvStr13, nullptr, g_drvStr14},
        {g_drvStr15, g_drvStr14, g_drvStr13, nullptr, g_drvStr16},
        {g_drvStr12, g_drvStr16, g_drvStr13, nullptr, g_drvStr17},
        {g_drvStr17, g_drvStr13, nullptr, nullptr, nullptr},
        {nullptr, nullptr, nullptr, nullptr, nullptr},
    };

    for (i32 i = 0; probes[i].part0 != nullptr; ++i) {
        if (core_driver_probe_match(ctx, &probes[i]) != 0) {
            return 1;
        }
    }
    return 0;
}

} // namespace core
} // namespace wow
