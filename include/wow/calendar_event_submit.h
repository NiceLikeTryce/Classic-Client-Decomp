#pragma once
// CalendarEvent::SubmitAddEvent (0x141947C80, 939B)
// Validates pending calendar event title, club/guild membership, invite count,
// date/time bounds, packs JamClientCalendarAddEvent, and sends it.

#include <cstddef>
#include <cstdint>

namespace wow {

struct CalendarInviteRecord {
    uint64_t pad00;       // +0x00
    uint64_t guidLo;      // +0x08
    uint64_t guidHi;      // +0x10
    uint8_t  pad18[5];    // +0x18
    uint8_t  status;      // +0x1D (29)
    uint8_t  moderator;   // +0x1E (30)
};
static_assert(offsetof(CalendarInviteRecord, guidLo) == 8, "CalendarInviteRecord::guidLo");
static_assert(offsetof(CalendarInviteRecord, status) == 29, "CalendarInviteRecord::status");
static_assert(offsetof(CalendarInviteRecord, moderator) == 30, "CalendarInviteRecord::moderator");

struct CalendarEventDateTime {
    int32_t minute;  // +0x00 (1224)
    int32_t hour;    // +0x04 (1228)
    int32_t weekday; // +0x08 (1232)
    int32_t monthDay;// +0x0C (1236)
    int32_t month;   // +0x10 (1240)
    int32_t year;    // +0x14 (1244)
};

struct CalendarPendingEvent {
    uint8_t                pad00[16];          // +0x000
    CalendarInviteRecord** invites;            // +0x010 (16)
    uint8_t                pad18[16];          // +0x018
    uint32_t               inviteVecCount;     // +0x028 (40)
    uint8_t                pad2C[20];          // +0x02C
    char                   title[129];         // +0x040 (64)
    char                   description[1025];  // +0x0C1 (193)
    uint8_t                eventType;          // +0x4C2 (1218)
    uint8_t                pad4C3;             // +0x4C3
    uint32_t               maxInvites;         // +0x4C4 (1220)
    CalendarEventDateTime  dateTime;           // +0x4C8 (1224)
    uint8_t                pad4E0[32];         // +0x4E0
    uint32_t               flags;              // +0x500 (1280)
    uint8_t                isDraftActive;      // +0x504 (1284)
    uint8_t                pad505[19];         // +0x505
    int32_t                textureId;          // +0x518 (1304)
    uint8_t                pad51C[28];         // +0x51C
    uint64_t               clubId;             // +0x538 (1336)
};
static_assert(offsetof(CalendarPendingEvent, invites) == 16, "CalendarPendingEvent::invites");
static_assert(offsetof(CalendarPendingEvent, inviteVecCount) == 40, "CalendarPendingEvent::inviteVecCount");
static_assert(offsetof(CalendarPendingEvent, title) == 64, "CalendarPendingEvent::title");
static_assert(offsetof(CalendarPendingEvent, description) == 193, "CalendarPendingEvent::description");
static_assert(offsetof(CalendarPendingEvent, eventType) == 1218, "CalendarPendingEvent::eventType");
static_assert(offsetof(CalendarPendingEvent, maxInvites) == 1220, "CalendarPendingEvent::maxInvites");
static_assert(offsetof(CalendarPendingEvent, dateTime) == 1224, "CalendarPendingEvent::dateTime");
static_assert(offsetof(CalendarPendingEvent, flags) == 1280, "CalendarPendingEvent::flags");
static_assert(offsetof(CalendarPendingEvent, isDraftActive) == 1284, "CalendarPendingEvent::isDraftActive");
static_assert(offsetof(CalendarPendingEvent, textureId) == 1304, "CalendarPendingEvent::textureId");
static_assert(offsetof(CalendarPendingEvent, clubId) == 1336, "CalendarPendingEvent::clubId");

struct JamClientCalendarAddEventInviteInfo {
    uint64_t guidLo;
    uint64_t guidHi;
    uint8_t  status;
    uint8_t  moderator;
    uint8_t  pad12[62];
};
static_assert(sizeof(JamClientCalendarAddEventInviteInfo) == 80, "JamClientCalendarAddEventInviteInfo stride");

uint8_t CalendarEventSubmitAddEvent(CalendarPendingEvent* evt, uint64_t unusedArg, uint64_t errorContext);

} // namespace wow
