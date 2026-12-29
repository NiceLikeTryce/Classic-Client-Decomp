#include "wow/calendar_event_submit.h"

namespace wow {

struct CalendarClubInfoResult {
    uint8_t  pad00[8];
    void*    strBuf0;      // +0x08
    uint64_t pad10;
    int64_t  strCap0;      // +0x18
    uint8_t  pad20[16];
    void*    strBuf1;      // +0x30
    uint64_t pad38;
    int64_t  strCap1;      // +0x40
    uint8_t  pad48[16];
    uint8_t  hasStr1;      // +0x58
    uint8_t  pad59[7];
    void*    strBuf2;      // +0x60
    uint64_t pad68;
    int64_t  strCap2;      // +0x70
    uint8_t  pad78[16];
    void*    strBuf3;      // +0x88
    uint64_t pad90;
    int64_t  strCap3;      // +0x98
    uint8_t  padA0[28];
    uint8_t  flagDC;       // +0xBC
    uint8_t  padBD[11];
    uint8_t  flagE8;       // +0xC8
    uint8_t  padC9[15];
    uint8_t  flagF8;       // +0xD8
    uint8_t  padD9[8];
    uint8_t  flag101;      // +0xE1
    uint8_t  padE2[6];
    uint8_t  isValidClub;  // +0xE8 (232)
};
static_assert(offsetof(CalendarClubInfoResult, isValidClub) == 232, "CalendarClubInfoResult::isValidClub");

struct CalendarAddEventPacket {
    uint8_t  header[32];                // +0x000
    uint64_t clubId;                    // +0x020
    char     title[129];                // +0x028
    char     description[1025];         // +0x0A9
    uint8_t  eventType;                 // +0x4AA
    uint8_t  pad4AB;                    // +0x4AB
    int32_t  textureId;                 // +0x4AC
    int32_t  packedTime;                // +0x4B0
    uint32_t flags;                     // +0x4B4
    JamClientCalendarAddEventInviteInfo* inviteData; // +0x4B8
    uint64_t inviteCount;               // +0x4C0
    int64_t  inviteCapOrFlags;          // +0x4C8
    uint32_t maxInvites;                // +0x4D0
};

extern "C" {
void                   CalendarReportError(uint8_t errCode, const char* errKey, uint64_t arg);
void*                  CalendarGetClubManager();
CalendarClubInfoResult* CalendarLookupClubInfo(void* mgr, CalendarClubInfoResult* outInfo, uint64_t clubId);
void                   CalendarFreeTagged(void* ptr, const char* tag, uint64_t line);
uint8_t                CalendarIsDateBefore(const CalendarEventDateTime* dt, const void* currentTime);
void                   CalendarPackDateTime(int32_t* outPacked, const CalendarEventDateTime* dt);
void                   CalendarInitAddEventPacket(CalendarAddEventPacket* pkt);
void                   CalendarReserveInviteArray(void* arraySlot, uint32_t count);
void                   CalendarSendAddEventPacket(CalendarAddEventPacket* pkt);

extern uint8_t     g_CalendarCurrentTime[16];
extern const char  g_CalendarDefaultTag[];
extern const char  g_CalendarInviteInfoTag[];
}

static void CopyBoundedCString(char* dst, const char* src, size_t maxChars) {
    size_t i = 0;
    for (; i < maxChars; ++i) {
        char c = src[i];
        dst[i] = c;
        if (c == '\0') {
            return;
        }
    }
    dst[maxChars] = '\0';
}

uint8_t CalendarEventSubmitAddEvent(CalendarPendingEvent* evt, uint64_t /*unusedArg*/, uint64_t errorContext) {
    if (evt->isDraftActive == 0) {
        return 0;
    }

    if (evt->title[0] == '\0') {
        CalendarReportError(20, "CALENDAR_ERROR_NEEDS_TITLE", errorContext);
        return 0;
    }

    if ((evt->flags & 0xC40u) == 0) {
        if (evt->maxInvites == 0) {
            return 0;
        }
        if (evt->maxInvites > 100u) {
            CalendarReportError(15, "CALENDAR_ERROR_INVITES_EXCEEDED", 100);
            return 0;
        }
    } else {
        CalendarClubInfoResult clubInfo{};
        void* clubMgr = CalendarGetClubManager();
        CalendarClubInfoResult* res = CalendarLookupClubInfo(clubMgr, &clubInfo, evt->clubId);
        uint8_t inClub = res->isValidClub;
        if (clubInfo.isValidClub != 0) {
            clubInfo.flag101 = 0;
            clubInfo.flagF8 = 0;
            clubInfo.flagE8 = 0;
            clubInfo.flagDC = 0;
            if (clubInfo.strCap3 >= 0) {
                CalendarFreeTagged(clubInfo.strBuf3, g_CalendarDefaultTag, 4294967290uLL);
            }
            if (clubInfo.strCap2 >= 0) {
                CalendarFreeTagged(clubInfo.strBuf2, g_CalendarDefaultTag, 4294967290uLL);
            }
            if (clubInfo.hasStr1 != 0 && clubInfo.strCap1 >= 0) {
                CalendarFreeTagged(clubInfo.strBuf1, g_CalendarDefaultTag, 4294967290uLL);
            }
            clubInfo.hasStr1 = 0;
            if (clubInfo.strCap0 >= 0) {
                CalendarFreeTagged(clubInfo.strBuf0, g_CalendarDefaultTag, 4294967290uLL);
            }
        }
        if (inClub == 0) {
            bool isGuild = (evt->flags & 0x800u) != 0;
            const char* errKey = isGuild
                ? "ERR_GUILD_PLAYER_NOT_IN_GUILD"
                : "ERR_COMMUNITY_PLAYER_NOT_IN_COMMUNITY";
            uint8_t errCode = static_cast<uint8_t>((isGuild ? 0u : 1u) + 9u);
            CalendarReportError(errCode, errKey, errorContext);
            return 0;
        }
    }

    if (evt->dateTime.hour == -1 || evt->dateTime.minute == -1) {
        CalendarReportError(18, "CALENDAR_ERROR_INVALID_TIME", errorContext);
        return 0;
    }
    if (evt->dateTime.month == -1 || evt->dateTime.monthDay == -1 || evt->dateTime.year == -1) {
        CalendarReportError(17, "CALENDAR_ERROR_INVALID_DATE", errorContext);
        return 0;
    }
    if (CalendarIsDateBefore(&evt->dateTime, g_CalendarCurrentTime) != 0) {
        CalendarReportError(21, "CALENDAR_ERROR_EVENT_TIME_PASSED", errorContext);
        return 0;
    }

    int32_t probePacked = 0;
    CalendarPackDateTime(&probePacked, &evt->dateTime);

    CalendarAddEventPacket pkt{};
    CalendarInitAddEventPacket(&pkt);
    CopyBoundedCString(pkt.title, evt->title, 128);
    CopyBoundedCString(pkt.description, evt->description, 1024);

    uint8_t evType = evt->eventType;
    if (evType == 5) {
        evType = 1;
    }
    pkt.eventType = evType;
    pkt.textureId = evt->textureId;

    int32_t packedTime = 0;
    CalendarPackDateTime(&packedTime, &evt->dateTime);
    pkt.packedTime = packedTime;
    pkt.flags = evt->flags;
    pkt.clubId = evt->clubId;

    if ((pkt.flags & 0x40u) == 0) {
        CalendarReserveInviteArray(&pkt.inviteData, evt->inviteVecCount);
        for (uint32_t i = 0; i < evt->inviteVecCount; ++i) {
            CalendarInviteRecord* src = evt->invites[i];
            pkt.inviteData[i].guidLo = src->guidLo;
            pkt.inviteData[i].guidHi = src->guidHi;
            pkt.inviteData[i].status = src->status;
            pkt.inviteData[i].moderator = src->moderator;
        }
    }

    pkt.maxInvites = evt->maxInvites;
    CalendarSendAddEventPacket(&pkt);

    if (pkt.inviteCapOrFlags >= 0) {
        CalendarFreeTagged(pkt.inviteData, g_CalendarInviteInfoTag, 4294967290uLL);
    }
    return 1;
}

} // namespace wow
