#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using i32 = std::int32_t;

struct CrtTm {
    i32 sec; // +0x00
    i32 min; // +0x04
    i32 hour; // +0x08
    i32 mday; // +0x0c
    i32 mon; // +0x10
    i32 year; // +0x14
    i32 wday; // +0x18
    i32 yday; // +0x1c
    i32 isdst; // +0x20
};

extern "C" {
i32* core_crt_errno_ptr(void); // 0x140536b54
void core_crt_invalid_param(void); // 0x14050ea74
extern const i32 g_monthDaysNormal[]; // 0x1426e0368
extern const i32 g_monthDaysLeap[]; // 0x1426e03a0
extern const i32 g_invalidTmFill[4]; // 0x1426baaf0
}

} // namespace

// 0x14053E8A0 (405B)
extern "C" i32 core_crt_gmtime32_s(CrtTm* outTm, const i32* timePtr) {
    if (outTm == nullptr) {
        *core_crt_errno_ptr() = 0x16;
        core_crt_invalid_param();
        return 0x16;
    }

    const i32 fill = g_invalidTmFill[0];
    outTm->sec = fill;
    outTm->min = fill;
    outTm->hour = fill;
    outTm->mday = fill;
    outTm->mon = fill;
    outTm->year = fill;
    outTm->wday = fill;
    outTm->yday = fill;
    outTm->isdst = fill;

    if (timePtr == nullptr) {
        *core_crt_errno_ptr() = 0x16;
        core_crt_invalid_param();
        return 0x16;
    }

    i32 calTime = *timePtr;
    if (calTime < -43200) {
        *core_crt_errno_ptr() = 0x16;
        return 0x16;
    }

    constexpr i32 kFourYearSec = (365 * 4 + 1) * 86400;
    constexpr i32 kYearSec = 365 * 86400;
    constexpr i32 kLeapYearSec = 366 * 86400;

    i32 year = calTime / kFourYearSec;
    calTime -= year * kFourYearSec;
    year = year * 4 + 70;

    bool isLeap = false;
    if (calTime >= kYearSec) {
        ++year;
        calTime -= kYearSec;
        if (calTime >= kYearSec) {
            ++year;
            calTime -= kYearSec;
            if (calTime >= kLeapYearSec) {
                ++year;
                calTime -= kLeapYearSec;
            } else {
                isLeap = true;
            }
        }
    }

    outTm->year = year;
    const i32 dayOfYear = calTime / 86400;
    outTm->yday = dayOfYear;
    calTime -= dayOfYear * 86400;

    const i32* monthTable = isLeap ? g_monthDaysLeap : g_monthDaysNormal;
    i32 month = 1;
    while (monthTable[month] < dayOfYear) {
        ++month;
    }
    outTm->mon = month - 1;
    outTm->mday = dayOfYear - monthTable[month - 1];
    outTm->isdst = 0;

    const i32 absDays = (*timePtr / 86400) + 4;
    outTm->wday = absDays - (absDays / 7) * 7;

    outTm->hour = calTime / 3600;
    calTime -= outTm->hour * 3600;
    outTm->min = calTime / 60;
    outTm->sec = calTime - outTm->min * 60;
    return 0;
}

} // namespace core
} // namespace wow
