// 0x1416364c0 (270B) - ui_format_remaining_hms  [real=0x1416364c0]
// Matches 0x1416364c0: subtracts current time from deadline, formats remaining time as "%d:%02d:%02d" or "%02d:%02d", and appends it to outBuf.

#include "wow/ui.h"

#include <cstdint>

extern "C" int64_t sub_1416C5690();
extern "C" void sub_14020C530(char* dst, uint32_t dstSize, const char* fmt, ...);

extern "C" void ui_format_remaining_hms(int64_t deadlineSec, char* outBuf, uint32_t outCap) {
    int64_t remaining = deadlineSec - sub_1416C5690();
    int64_t clamped = (remaining < 0) ? 0 : remaining;

    int32_t hours = static_cast<int32_t>(clamped / 3600);
    int32_t remSec = static_cast<int32_t>(clamped) - hours * 3600;
    int32_t minutes = remSec / 60;
    int32_t seconds = remSec - minutes * 60;

    char tmp[16]{};
    if (hours > 0) {
        sub_14020C530(tmp, sizeof(tmp), "%d:%02d:%02d", hours, minutes, seconds);
    } else {
        sub_14020C530(tmp, sizeof(tmp), "%02d:%02d", minutes, seconds);
    }

    uint32_t used = 0u;
    while (used < outCap && outBuf[used] != '\0') {
        ++used;
    }
    if (used >= outCap) {
        return;
    }

    uint32_t avail = outCap - used;
    const char* src = tmp;
    char* dst = outBuf + used;
    while (*src != '\0' && avail > 1u) {
        *dst++ = *src++;
        --avail;
    }
    *dst = '\0';
}
