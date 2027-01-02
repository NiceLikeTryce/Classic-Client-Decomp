#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

extern int DataUi_FormatString_14203E650(char* buf, std::size_t bufSize, const char* fmt, ...); // 0x14203E650
extern "C" int core_ui_parse_int_str(const char* text, int* outValue); // 0x1420053E0
extern "C" double core_crt_atof(const char* text); // 0x1405298A0

static bool IsFormatTypeChar(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        const u32 bit = 1u << static_cast<u32>(ch - 'A');
        if ((bit & 0x900u) == 0) {
            return true;
        }
    }
    if (ch >= 'a' && ch <= 'z') {
        const u32 bit = 1u << static_cast<u32>(ch - 'a');
        if ((bit & 0x2480A80u) == 0) {
            return true;
        }
    }
    return false;
}

static bool IsSkippedSpecChar(char ch) {
    const u8 delta = static_cast<u8>(ch - '$');
    return delta <= 0x3Bu && ((0x800000000000009ULL >> delta) & 1ULL) != 0;
}

} // namespace

// 0x1420054E0 (357B)
extern "C" int core_ui_round_scalar_via_format(const char* fmt, int dataType, int value) {
    const char* p = fmt;
    while (*p != '\0') {
        if (*p == '%' && p[1] != '%') {
            break;
        }
        if (*p == '%') {
            p += 2;
        } else {
            p += 1;
        }
    }

    if (*p != '%' || p[1] == '%') {
        return value;
    }

    const char* end = p;
    while (*end != '\0') {
        if (IsFormatTypeChar(*end)) {
            ++end;
            break;
        }
        ++end;
    }

    char cleanFmt[32];
    char* out = cleanFmt;
    for (const char* cur = p; cur < end; ++cur) {
        if (!IsSkippedSpecChar(*cur)) {
            *out++ = *cur;
        }
    }
    *out = '\0';

    char formatted[64];
    DataUi_FormatString_14203E650(formatted, sizeof(formatted), cleanFmt, value);
    const char* trimmed = formatted;
    while (*trimmed == ' ') {
        ++trimmed;
    }

    if (static_cast<u32>(dataType - 8) <= 1u) {
        return static_cast<int>(core_crt_atof(trimmed));
    }

    int parsed = value;
    core_ui_parse_int_str(trimmed, &parsed);
    return parsed;
}
