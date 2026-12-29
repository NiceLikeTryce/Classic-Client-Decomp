#pragma once
// Calendar::HandleSendCalendar (0x141904A00, 2,195B)
// Processes SMSG_CALENDAR_SEND_CALENDAR: rebuilds pending invites, inserts
// guild/community and invited calendar events, and unpacks raid lockouts.

#include <cstddef>
#include <cstdint>

namespace wow {

struct CalendarSyncGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(CalendarSyncGuid) == 16, "CalendarSyncGuid size");

struct CalendarPacketInvite {
    uint64_t         eventId;    // +0x00
    uint64_t         inviteId;   // +0x08
    uint8_t          status;     // +0x10
    uint8_t          modStatus;  // +0x11
    uint8_t          inviteType; // +0x12
    uint8_t          pad13[5];   // +0x13
    CalendarSyncGuid inviterGuid;// +0x18 (24..39)
};
static_assert(sizeof(CalendarPacketInvite) == 40, "CalendarPacketInvite size");

struct CalendarPacketEvent {
    uint64_t         eventId;      // +0x00
    char             title[129];   // +0x08
    uint8_t          eventType;    // +0x89 (137)
    uint8_t          pad8A[2];     // +0x8A
    uint32_t         packedTime;   // +0x8C (140)
    uint32_t         flags;        // +0x90 (144)
    int32_t          textureId;    // +0x94 (148)
    uint64_t         clubId;       // +0x98 (152)
    CalendarSyncGuid ownerGuid;    // +0xA0 (160)
};
static_assert(offsetof(CalendarPacketEvent, eventType) == 137, "eventType");
static_assert(offsetof(CalendarPacketEvent, packedTime) == 140, "packedTime");
static_assert(offsetof(CalendarPacketEvent, flags) == 144, "flags");
static_assert(offsetof(CalendarPacketEvent, clubId) == 152, "clubId");
static_assert(offsetof(CalendarPacketEvent, ownerGuid) == 160, "ownerGuid");
static_assert(sizeof(CalendarPacketEvent) == 176, "CalendarPacketEvent size");

struct CalendarPacketLockout {
    uint64_t instanceId;  // +0x00
    int32_t  mapId;       // +0x08
    int32_t  difficultyId;// +0x0C
    int32_t  resetSecs;   // +0x10
    uint32_t pad14;       // +0x14
};
static_assert(sizeof(CalendarPacketLockout) == 24, "CalendarPacketLockout size");

struct CalendarSendCalendarPacket {
    uint8_t                      pad00[32];    // +0x00
    uint32_t                     serverTime;   // +0x20 (32)
    uint32_t                     pad24;        // +0x24
    const CalendarPacketInvite*  invites;      // +0x28 (40)
    uint64_t                     inviteCount;  // +0x30 (48)
    uint64_t                     pad38;        // +0x38
    const CalendarPacketEvent*   events;       // +0x40 (64)
    uint64_t                     eventCount;   // +0x48 (72)
    uint64_t                     pad50;        // +0x50
    const CalendarPacketLockout* lockouts;     // +0x58 (88)
    uint64_t                     lockoutCount; // +0x60 (96)
};
static_assert(offsetof(CalendarSendCalendarPacket, serverTime) == 32, "serverTime");
static_assert(offsetof(CalendarSendCalendarPacket, invites) == 40, "invites");
static_assert(offsetof(CalendarSendCalendarPacket, events) == 64, "events");
static_assert(offsetof(CalendarSendCalendarPacket, lockouts) == 88, "lockouts");

struct CalendarPendingInviteNode {
    CalendarPendingInviteNode* next;         // +0x00
    uintptr_t                  prevLink;     // +0x08
    uint64_t                   eventId;      // +0x10 (16)
    uint64_t                   inviteId;     // +0x18 (24)
    CalendarSyncGuid           inviterGuid;  // +0x20 (32)
    uint8_t                    status;       // +0x30 (48)
    uint8_t                    modStatus;    // +0x31 (49)
    uint8_t                    inviteType;   // +0x32 (50)
    uint8_t                    keepAlive;    // +0x33 (51)
    uint32_t                   pad34;        // +0x34
};
static_assert(sizeof(CalendarPendingInviteNode) == 56, "CalendarPendingInviteNode size");

struct CalendarEventEntryNode {
    uint64_t         eventId;         // +0x000
    char             title[132];      // +0x008
    int32_t          packedDate;      // +0x08C (140)
    uint32_t         packedTime;      // +0x090 (144)
    uint32_t         pad94;           // +0x094
    uint32_t         field98;         // +0x098 (152)
    uint32_t         pad9C;           // +0x09C
    uint32_t         flags;           // +0x0A0 (160)
    uint32_t         roleFlags;       // +0x0A4 (164)
    int32_t          textureId;       // +0x0A8 (168)
    uint8_t          inviteStatus;    // +0x0AC (172)
    uint8_t          padAD[3];        // +0x0AD
    uint64_t         inviteId;        // +0x0B0 (176)
    CalendarSyncGuid inviterGuid;     // +0x0B8 (184)
    uint64_t         clubId;          // +0x0C8 (200)
    void*            auxHandle;       // +0x0D0 (208)
    uint64_t         padD8;           // +0x0D8
    uint8_t          eventType;       // +0x0E0 (224)
    uint8_t          padE1[7];        // +0x0E1
};
static_assert(offsetof(CalendarEventEntryNode, packedTime) == 144, "packedTime");
static_assert(offsetof(CalendarEventEntryNode, flags) == 160, "flags");
static_assert(offsetof(CalendarEventEntryNode, inviteStatus) == 172, "inviteStatus");
static_assert(offsetof(CalendarEventEntryNode, inviteId) == 176, "inviteId");
static_assert(offsetof(CalendarEventEntryNode, inviterGuid) == 184, "inviterGuid");
static_assert(offsetof(CalendarEventEntryNode, clubId) == 200, "clubId");
static_assert(offsetof(CalendarEventEntryNode, eventType) == 224, "eventType");
static_assert(sizeof(CalendarEventEntryNode) == 232, "CalendarEventEntryNode size");

uint64_t CalendarHandleSendCalendar(const CalendarSendCalendarPacket* pkt);

} // namespace wow
