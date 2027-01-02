// Clean Tier 1 core reconstruction: Calendar event record allocation and submit.

#include "wow/core.h"

#include <cstddef>
#include <cstdint>

using namespace wow;

struct CalendarEventRecord {
    void* callbackOrOwner;
    u8 flags08;
    u8 pad09[0x83];
    u32 state8C;
    u32 param90;
    u32 state94;
    u32 month;
    u32 year;
    u32 capA0;
    u32 zeroA4;
    u32 zeroA8;
    u8 flagAC;
    u8 padAD[0x03];
    u64 zeroB0;
    u64 zeroB8;
    u64 zeroC0;
    u64 zeroC8;
    u64 zeroD0;
    u64 zeroD8;
    u8 eventTypeE0;
    u8 padE1[0x07];
};
static_assert(offsetof(CalendarEventRecord, param90) == 0x90, "param90");
static_assert(offsetof(CalendarEventRecord, month) == 0x98, "month");
static_assert(offsetof(CalendarEventRecord, year) == 0x9C, "year");
static_assert(offsetof(CalendarEventRecord, capA0) == 0xA0, "capA0");
static_assert(offsetof(CalendarEventRecord, eventTypeE0) == 0xE0, "eventTypeE0");
static_assert(sizeof(CalendarEventRecord) == 0xE8, "CalendarEventRecord");

extern const char g_calendarSourceFile[];

extern "C" void* w57a_AllocTagged(
    std::size_t size,
    u32 flags,
    const char* file,
    u32 line,
    u32 tagHash,
    u32 zero); // 0x14020BCA0

extern "C" void SubmitCalendarEvent(CalendarEventRecord* rec, u8 mode); // 0x141903DF0

static inline u32 HashCalendarSourceFnv1a(const char* text) {
    u32 h = 0x811C9DC5u;
    h = (h ^ 0x44u) * 0x01000193u;
    while (*text != '\0') {
        h = (h ^ static_cast<u8>(*text)) * 0x01000193u;
        ++text;
    }
    return h;
}

// 0x141904190 (279B)
void CreateAndSubmitCalendarEvent(u32 year, u32 month, void* owner, u32 param) {
    const u32 tagHash = HashCalendarSourceFnv1a(g_calendarSourceFile);
    auto* rec = static_cast<CalendarEventRecord*>(w57a_AllocTagged(
        sizeof(CalendarEventRecord), 0x1Du, g_calendarSourceFile, 0x911u, tagHash, 0u));

    rec->state8C = 0;
    rec->state94 = 0;
    rec->zeroB8 = 0;
    rec->zeroC0 = 0;
    rec->zeroA4 = 0;
    rec->zeroA8 = 0;
    rec->eventTypeE0 = 4u;
    rec->flagAC = 0;
    rec->zeroB0 = 0;
    rec->flags08 = 0;
    rec->zeroC8 = 0;
    rec->zeroD0 = 0;
    rec->zeroD8 = 0;
    rec->year = year;
    rec->month = month;
    rec->callbackOrOwner = owner;
    rec->param90 = param;
    rec->capA0 = 0x80u;
    SubmitCalendarEvent(rec, 2u);
}
