#include "wow/core.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

extern const char g_flag_sep_1425e261c[];
extern const char g_flag_log_fmt_1425e9268[];
extern "C" void w95k_con_log_1406cfa20(u32 lvl, const char* fmt, ...); // 0x1406CFA20

static void AppendBounded(char* dst, u64 cap, const char* src) {
    u64 len = 0;
    while (len < cap && dst[len] != '\0') {
        ++len;
    }
    if (len >= cap) {
        return;
    }
    u64 rem = cap - len;
    char* out = dst + len;
    while (*src != '\0') {
        if (rem > 1) {
            *out++ = *src;
            --rem;
        }
        ++src;
    }
    *out = '\0';
}

// 0x14024AD10 (638B) - CoreLogFlagLabels
void CoreLogFlagLabels(u32 mask, const char* const* labels) {
    char buf[0x50] = {};
    for (u32 bit = 0; bit < 10u; ++bit) {
        if ((mask & (1u << bit)) != 0) {
            AppendBounded(buf, sizeof(buf), labels[bit]);
            AppendBounded(buf, sizeof(buf), g_flag_sep_1425e261c);
        }
    }
    w95k_con_log_1406cfa20(0u, g_flag_log_fmt_1425e9268, buf);
}

} // namespace wow
