#include "wow/bnet.h"

#include <cstdint>

extern "C" {
// 0x1425EDA10
extern const char g_twoDigitTable_1425EDA10[200];
} // extern "C"

// 0x141C01DE0 (358B)
char* BnetStr_FormatSmallU64_141C01DE0(std::uint64_t value, char* dst) {
    char* out = dst;
    if (value < 10000u) {
        const auto v = static_cast<std::uint32_t>(value);
        const std::uint32_t hi = (v / 100u) * 2u;
        const std::uint32_t lo = (v % 100u) * 2u;
        if (v >= 1000u) {
            *out++ = g_twoDigitTable_1425EDA10[hi];
            *out++ = g_twoDigitTable_1425EDA10[hi + 1u];
            *out++ = g_twoDigitTable_1425EDA10[lo];
        } else if (v >= 100u) {
            *out++ = g_twoDigitTable_1425EDA10[hi + 1u];
            *out++ = g_twoDigitTable_1425EDA10[lo];
        } else if (v >= 10u) {
            *out++ = g_twoDigitTable_1425EDA10[lo];
        }
        *out++ = g_twoDigitTable_1425EDA10[lo + 1u];
        return out;
    }

    const auto v = static_cast<std::uint32_t>(value);
    const std::uint32_t top4 = v / 10000u;
    const std::uint32_t bot4 = v % 10000u;
    const std::uint32_t d0 = (top4 / 100u) * 2u;
    const std::uint32_t d1 = (top4 % 100u) * 2u;
    const std::uint32_t d2 = (bot4 / 100u) * 2u;
    const std::uint32_t d3 = (bot4 % 100u) * 2u;

    if (value >= 10000000u) {
        *out++ = g_twoDigitTable_1425EDA10[d0];
        *out++ = g_twoDigitTable_1425EDA10[d0 + 1u];
        *out++ = g_twoDigitTable_1425EDA10[d1];
    } else if (value >= 1000000u) {
        *out++ = g_twoDigitTable_1425EDA10[d0 + 1u];
        *out++ = g_twoDigitTable_1425EDA10[d1];
    } else if (value >= 100000u) {
        *out++ = g_twoDigitTable_1425EDA10[d1];
    }
    *out++ = g_twoDigitTable_1425EDA10[d1 + 1u];
    *out++ = g_twoDigitTable_1425EDA10[d2];
    *out++ = g_twoDigitTable_1425EDA10[d2 + 1u];
    *out++ = g_twoDigitTable_1425EDA10[d3];
    *out++ = g_twoDigitTable_1425EDA10[d3 + 1u];
    return out;
}
