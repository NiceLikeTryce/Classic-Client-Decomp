#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using i32 = std::int32_t;

struct CrtTm {
    i32 tm_sec; // +0x00
    i32 tm_min; // +0x04
    i32 tm_hour; // +0x08
    i32 tm_mday; // +0x0c
    i32 tm_mon; // +0x10
    i32 tm_year; // +0x14
    i32 tm_wday; // +0x18
};

extern "C" {
bool core_crt_is_leap_year(i32 year); // 0x14053e7c8
char* core_crt_write_2digits(char* dst, i32 value, bool leadingZero); // 0x14234bc3c
i32* core_crt_errno_ptr(); // 0x140536b54
void core_crt_invalid_param(); // 0x14050ea74
extern const i32 g_crtMonthDays[13]; // 0x1426e0368
extern const char g_crtDayNames[21]; // 0x1426e36a0
extern const char g_crtMonthNames[36]; // 0x1426e36b8
}

static i32 invalidArg() {
    *core_crt_errno_ptr() = 0x16;
    core_crt_invalid_param();
    return 0x16;
}

} // namespace

// 0x14234B7B4 (559B)
extern "C" i32 core_crt_asctime_s(char* buf, std::size_t bufSize, const CrtTm* tm) {
    if (buf == nullptr || bufSize == 0) {
        return invalidArg();
    }
    buf[0] = '\0';
    if (bufSize < 0x1au || tm == nullptr) {
        return invalidArg();
    }
    if (tm->tm_year < 0 ||
        static_cast<std::uint32_t>(tm->tm_mon) > 11u ||
        static_cast<std::uint32_t>(tm->tm_hour) > 23u ||
        static_cast<std::uint32_t>(tm->tm_min) > 59u ||
        static_cast<std::uint32_t>(tm->tm_sec) > 60u ||
        static_cast<std::uint32_t>(tm->tm_wday) > 6u ||
        tm->tm_mday <= 0) {
        return invalidArg();
    }

    const i32 daysInMonth = g_crtMonthDays[tm->tm_mon + 1] - g_crtMonthDays[tm->tm_mon];
    if (tm->tm_mday > daysInMonth) {
        if (!core_crt_is_leap_year(tm->tm_year) || tm->tm_mon != 1 || tm->tm_mday > 29) {
            return invalidArg();
        }
    }

    char* p = buf;
    const char* day = g_crtDayNames + tm->tm_wday * 3;
    p[0] = day[0];
    p[1] = day[1];
    p[2] = day[2];
    p[3] = ' ';
    p += 4;

    const char* mon = g_crtMonthNames + tm->tm_mon * 3;
    p[0] = mon[0];
    p[1] = mon[1];
    p[2] = mon[2];
    p[3] = ' ';
    p += 4;

    p = core_crt_write_2digits(p, tm->tm_mday, false);
    *p++ = ' ';
    p = core_crt_write_2digits(p, tm->tm_hour, true);
    *p++ = ':';
    p = core_crt_write_2digits(p, tm->tm_min, true);
    *p++ = ':';
    p = core_crt_write_2digits(p, tm->tm_sec, true);
    *p++ = ' ';

    const i32 fullYear = tm->tm_year + 1900;
    p = core_crt_write_2digits(p, fullYear / 100, true);
    p = core_crt_write_2digits(p, fullYear % 100, true);
    p[0] = '\n';
    p[1] = '\0';
    return 0;
}

} // namespace core
} // namespace wow
