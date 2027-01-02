#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

struct UiTimeRange {
    int32_t year;        // +0x00
    int32_t month;       // +0x04
    int32_t day;         // +0x08
    int32_t weekday;     // +0x0C
    int32_t hour;        // +0x10
    int32_t minute;      // +0x14
    int32_t pad18;       // +0x18
};
static_assert(sizeof(UiTimeRange) == 0x1C, "UiTimeRange size mismatch");

using GetEventTimeFn = int32_t (*)(uint8_t*, int64_t);
using InitTimeFn = void (*)(UiTimeRange*, int32_t);
using ShiftDaysFn = void (*)(UiTimeRange*, int32_t, int32_t);
using GetTimeFlagsFn = uint8_t (*)(uint8_t*);
using GetNowTimeFn = UiTimeRange* (*)(UiTimeRange*);
using NormalizeTimeFn = void (*)(UiTimeRange*, const UiTimeRange*);
using AddMinutesFn = void (*)(UiTimeRange*, int32_t);
using GetDb2MetaFn = uint8_t* (*)();

const auto fn_get_evt_time = reinterpret_cast<GetEventTimeFn>(0x1416C5A60ULL);
const auto fn_init_time = reinterpret_cast<InitTimeFn>(0x141C476B0ULL);
const auto fn_shift_days = reinterpret_cast<ShiftDaysFn>(0x141C46A80ULL);
const auto fn_get_flags = reinterpret_cast<GetTimeFlagsFn>(0x1418FADC0ULL);
const auto fn_get_now = reinterpret_cast<GetNowTimeFn>(0x141C465E0ULL);
const auto fn_norm_time = reinterpret_cast<NormalizeTimeFn>(0x140997240ULL);
const auto fn_add_mins = reinterpret_cast<AddMinutesFn>(0x141C46BB0ULL);
const auto fn_get_meta = reinterpret_cast<GetDb2MetaFn>(0x1407B6B70ULL);
const auto fn_get_def_tz = reinterpret_cast<UiTimeRange* (*)(UiTimeRange*)>(0x14099C710ULL);

static int32_t read_duration_u16(uint8_t* meta, uint8_t* row, int64_t idx) {
    uint8_t* sec = *reinterpret_cast<uint8_t**>(meta + 0x140);
    if (sec) {
        uint64_t base = *reinterpret_cast<uint64_t*>(sec + 8);
        uint64_t span = static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(sec + 0x40)) *
                        static_cast<uint64_t>(*reinterpret_cast<uint32_t*>(sec + 0x30));
        if ((reinterpret_cast<uint64_t>(row) - base) < span) {
            uint8_t* field = *reinterpret_cast<uint8_t**>(meta + 0x10);
            if (*reinterpret_cast<uint32_t*>(field + 0xE0) == 4) {
                uint32_t bit_off = *reinterpret_cast<uint32_t*>(field + 0xE4);
                uint32_t bit_cnt = *reinterpret_cast<uint32_t*>(field + 0xE8);
                uint64_t raw = *reinterpret_cast<uint64_t*>(row + (bit_off >> 3));
                uint32_t shift = 64 - bit_cnt;
                uint64_t pidx = (raw << (shift - (bit_off & 7))) >> shift;
                uint8_t* pal_wrap = *reinterpret_cast<uint8_t**>(meta + 0x40);
                uint16_t* pal = *reinterpret_cast<uint16_t**>(pal_wrap + 0x48);
                return pal[pidx * 10 + idx];
            }
            return 0;
        }
    }
    uint8_t* gdesc = *reinterpret_cast<uint8_t**>(0x14272AC30ULL);
    int32_t off = *reinterpret_cast<int32_t*>(gdesc + 0x24);
    return *reinterpret_cast<uint16_t*>(row + off + idx * 2);
}

} // namespace

// 0x1418FC320 (911B) - UiComputeCalendarEventWindow
void __fastcall UiComputeCalendarEventWindow(
    uint8_t* db2_row,
    int32_t slot_idx,
    UiTimeRange* out_time,
    const UiTimeRange* ref_time,
    int64_t stage_count) {
    int32_t packed = fn_get_evt_time(db2_row, slot_idx);
    fn_init_time(out_time, packed);

    int32_t day_shift = 0;
    if (out_time->day >= 0 && out_time->hour < 0 && out_time->weekday < 0 && out_time->minute < 0) {
        day_shift = out_time->day - ref_time->day;
        if (day_shift < 0) {
            day_shift += 7;
        }
    }

    if (out_time->year < 0) out_time->year = ref_time->year;
    if (out_time->month < 0) out_time->month = ref_time->month;
    if (out_time->weekday < 0) out_time->weekday = ref_time->weekday;
    if (out_time->hour < 0) out_time->hour = ref_time->hour;
    if (out_time->minute < 0) {
        int32_t& cached_min = *reinterpret_cast<int32_t*>(0x142BBF770ULL);
        if (cached_min < 0) {
            UiTimeRange tmp{};
            UiTimeRange* def = fn_get_def_tz(&tmp);
            cached_min = (def->minute >= 0) ? def->minute : 4;
        }
        out_time->minute = cached_min;
        if (*reinterpret_cast<int32_t*>(0x1431F1668ULL) == 0 && out_time->hour == 0x0B) {
            --out_time->minute;
        }
    }

    if (day_shift != 0) {
        fn_shift_days(out_time, day_shift, 0);
    }

    if ((fn_get_flags(db2_row) & 1) == 0) {
        UiTimeRange tmp{};
        fn_get_now(&tmp);
        fn_norm_time(&tmp, out_time);
        *out_time = tmp;
    }

    uint8_t* meta = fn_get_meta();
    for (int64_t i = 0; i < stage_count; ++i) {
        int32_t dur = read_duration_u16(meta, db2_row, i);
        if (dur != 0) {
            fn_add_mins(out_time, dur * 0x3C);
        }
    }
}

} // namespace wow
