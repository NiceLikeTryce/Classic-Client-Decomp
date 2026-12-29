#include "wow/calendar_sync_response.h"

#include <cstring>

namespace wow {

struct CalendarDateTime28 {
    uint8_t bytes[28];
};

extern "C" {
void     CalendarClearPendingInvites(void* listHead);
void*    CalendarAllocAligned(int32_t bytes, int32_t tag, const char* fileOrType, uint32_t hash, int32_t line, int32_t align);
void     CalendarFreeNode(void* ptr, const char* tag, uint64_t line);
void     CalendarClearEventArray(void* arr);
void     CalendarGetLocalPlayerGuid(CalendarSyncGuid* outGuid);
void     CalendarInitEventNodeLinks(CalendarEventEntryNode* node);
void     CalendarInsertEventNode(CalendarEventEntryNode* node, uint8_t isClubOrGuild);
void     CalendarUnpackDateParts(uint32_t* outPacked, int32_t sec, int32_t min, int32_t hr, int32_t wd, int32_t day, int32_t mon, int32_t yr);
void     CalendarDecodePackedTime(uint32_t packed, CalendarDateTime28* outDt);
void*    CalendarGetCurrentDateTime(void* buf32);
uint8_t  CalendarIsDateGreaterOrEq(const CalendarDateTime28* a, const void* b);
void     CalendarReleaseEventAux(void* pool);
void     CalendarRequestGuidName(void* nameCache, const CalendarSyncGuid* guid, uint64_t p2, uint64_t p3);
void     CalendarQueryPendingInvitePlayer(void* baseCtx, const CalendarSyncGuid* guid, void* scratch, uint64_t p3);
void     CalendarDateTimeZero(CalendarDateTime28* dt);
void     CalendarDateTimeAddMinutes(CalendarDateTime28* dt, uint32_t minutes);
void     CalendarDateTimeEncode(uint32_t* outPacked, const CalendarDateTime28* dt);
void     CalendarAddRaidLockout(int32_t mapId, int32_t difficultyId, uint64_t instanceId, uint32_t resetPacked);
uint64_t CalendarNotifyUiUpdated(uint8_t flag);
uint64_t CalendarRefreshClubEvents();

extern uint32_t                   g_CalendarPendingCount;
extern uint8_t                    g_CalendarSyncLoaded;
extern void*                      g_CalendarPendingListHead;
extern CalendarPendingInviteNode* g_CalendarPendingListFront;
extern uintptr_t                  g_CalendarPendingListSentinel;
extern uint32_t                   g_CalendarEventListCounts[4];
extern void*                      g_CalendarEventBucketA;
extern void*                      g_CalendarEventBucketB;
extern void*                      g_CalendarLockoutBucket;
extern void*                      g_CalendarAuxPool;
extern void*                      g_CalendarNameCache;
extern void*                      g_CalendarPlayerBaseCtx;
extern const char                 g_CalendarPendingInviteListTag[];
}

static constexpr const char* kCalendarCppPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UiAndMobile\\Calendar.cpp";

static uint32_t CalendarFnv1a(const char* str) {
    uint32_t h = 2166136261u;
    for (const unsigned char* p = reinterpret_cast<const unsigned char*>(str); *p != 0; ++p) {
        h = (h ^ *p) * 16777619u;
    }
    return h;
}

static void UnlinkAndFreePendingInvite(CalendarPendingInviteNode* node) {
    if (node->next != nullptr) {
        uintptr_t prev = node->prevLink;
        CalendarPendingInviteNode** slot = ((prev & 1u) != 0 || prev == 0)
            ? reinterpret_cast<CalendarPendingInviteNode**>(prev & ~uintptr_t(1))
            : reinterpret_cast<CalendarPendingInviteNode**>(prev + static_cast<int32_t>(reinterpret_cast<uintptr_t>(node)) - static_cast<int32_t>(node->next->prevLink));
        *slot = node->next;
        node->next->prevLink = node->prevLink;
        node->next = nullptr;
        node->prevLink = 0;
    }
    CalendarFreeNode(node, g_CalendarPendingInviteListTag, 4294967294uLL);
}

static CalendarEventEntryNode* AllocAndCopyEventNode(const CalendarEventEntryNode& src, int32_t line) {
    auto* node = static_cast<CalendarEventEntryNode*>(
        CalendarAllocAligned(sizeof(CalendarEventEntryNode), 29, kCalendarCppPath, CalendarFnv1a(kCalendarCppPath), line, 0));
    *node = src;
    node->auxHandle = nullptr;
    CalendarInitEventNodeLinks(node);
    return node;
}

uint64_t CalendarHandleSendCalendar(const CalendarSendCalendarPacket* pkt) {
    g_CalendarPendingCount = 0;
    CalendarClearPendingInvites(&g_CalendarPendingListHead);

    for (uint64_t i = 0; i < pkt->inviteCount; ++i) {
        const CalendarPacketInvite& src = pkt->invites[i];
        auto* node = static_cast<CalendarPendingInviteNode*>(
            CalendarAllocAligned(sizeof(CalendarPendingInviteNode), 8, g_CalendarPendingInviteListTag, 0, -2, 8));
        node->next = g_CalendarPendingListFront;
        node->prevLink = g_CalendarPendingListFront->prevLink;
        g_CalendarPendingListFront->prevLink = reinterpret_cast<uintptr_t>(node);
        g_CalendarPendingListFront = node;

        node->eventId = src.eventId;
        node->inviteId = src.inviteId;
        node->inviterGuid = src.inviterGuid;
        node->status = src.status;
        node->modStatus = src.modStatus;
        node->inviteType = src.inviteType;
        node->keepAlive = 0;
    }

    g_CalendarEventListCounts[0] = 0;
    CalendarClearEventArray(&g_CalendarEventBucketA);
    g_CalendarEventListCounts[1] = 0;
    CalendarClearEventArray(&g_CalendarEventBucketB);

    CalendarSyncGuid localGuid{};
    CalendarGetLocalPlayerGuid(&localGuid);
    bool hasClubOrGuildEvent = false;

    for (uint64_t i = 0; i < pkt->eventCount; ++i) {
        const CalendarPacketEvent& src = pkt->events[i];
        CalendarEventEntryNode draft{};
        draft.eventId = src.eventId;
        for (size_t c = 0; c < 128; ++c) {
            draft.title[c] = src.title[c];
            if (src.title[c] == '\0') break;
        }
        draft.title[128] = '\0';
        draft.eventType = src.eventType;
        draft.packedTime = src.packedTime;
        draft.flags = src.flags;
        draft.textureId = src.textureId;
        draft.clubId = src.clubId;

        uint32_t roleFlags = 0;
        if ((localGuid.hi >> 58) != 0 && localGuid.lo == src.ownerGuid.lo && localGuid.hi == src.ownerGuid.hi) {
            roleFlags = 4;
        }
        draft.roleFlags = roleFlags;

        uint8_t isClubOrGuild = ((src.flags & 0xC40u) != 0) ? 1 : 0;
        if (isClubOrGuild != 0) {
            hasClubOrGuildEvent = true;
        }

        if ((src.flags & 0x40u) != 0) {
            CalendarEventEntryNode* node = AllocAndCopyEventNode(draft, 1518);
            node->inviterGuid = src.ownerGuid;
            CalendarInsertEventNode(node, isClubOrGuild);
        } else {
            bool foundInvite = false;
            uintptr_t curAddr = ((g_CalendarPendingListSentinel & 1u) != 0) ? 0 : g_CalendarPendingListSentinel;
            while (curAddr != 0 && (curAddr & 1u) == 0) {
                auto* inv = reinterpret_cast<CalendarPendingInviteNode*>(curAddr);
                if (inv->eventId == draft.eventId) {
                    draft.inviteStatus = inv->status;
                    draft.inviteId = inv->inviteId;
                    if (inv->modStatus != 0) {
                        draft.roleFlags |= 2u;
                        if (inv->modStatus == 2) {
                            draft.roleFlags |= 4u;
                        }
                    }
                    if (inv->inviteType == 1) {
                        draft.roleFlags |= 8u;
                        draft.inviterGuid = src.ownerGuid;
                    } else {
                        draft.inviterGuid = inv->inviterGuid;
                    }

                    uint32_t packedEvTime = 0;
                    CalendarUnpackDateParts(&packedEvTime, 0, draft.packedDate, -1, -1, -1, -1, 0);
                    CalendarDateTime28 evDt{};
                    CalendarDecodePackedTime(packedEvTime, &evDt);
                    uint8_t nowBuf[32]{};
                    void* nowDt = CalendarGetCurrentDateTime(nowBuf);

                    if (inv->status != 0 || CalendarIsDateGreaterOrEq(&evDt, nowDt) == 0 || (draft.flags & 0x10u) != 0) {
                        UnlinkAndFreePendingInvite(inv);
                    } else {
                        draft.roleFlags |= 1u;
                        inv->keepAlive = 1;
                    }
                    foundInvite = true;
                    break;
                }
                curAddr = inv->prevLink;
            }

            if (!foundInvite && (src.flags & 0x400u) != 0) {
                draft.inviteStatus = 7;
                draft.roleFlags |= 8u;
                draft.inviterGuid = src.ownerGuid;
                foundInvite = true;
            }

            if (foundInvite) {
                CalendarEventEntryNode* node = AllocAndCopyEventNode(draft, 1564);
                CalendarInsertEventNode(node, isClubOrGuild);
                CalendarRequestGuidName(&g_CalendarNameCache, &draft.inviterGuid, 0, 0);
            }
        }

        if (draft.auxHandle != nullptr) {
            CalendarReleaseEventAux(&g_CalendarAuxPool);
        }
    }

    uintptr_t sweepAddr = ((g_CalendarPendingListSentinel & 1u) != 0) ? 0 : g_CalendarPendingListSentinel;
    while (sweepAddr != 0 && (sweepAddr & 1u) == 0) {
        auto* inv = reinterpret_cast<CalendarPendingInviteNode*>(sweepAddr);
        uintptr_t nextAddr = inv->prevLink;
        if (inv->keepAlive != 0 && (inv->inviterGuid.hi >> 58) != 0) {
            uint8_t scratch[16]{};
            CalendarQueryPendingInvitePlayer(g_CalendarPlayerBaseCtx, &inv->inviterGuid, scratch, 0);
        } else {
            UnlinkAndFreePendingInvite(inv);
        }
        sweepAddr = nextAddr;
    }

    CalendarDateTime28 baseTime{};
    CalendarDateTimeZero(&baseTime);
    CalendarDecodePackedTime(pkt->serverTime, &baseTime);

    g_CalendarEventListCounts[2] = 0;
    CalendarClearEventArray(&g_CalendarLockoutBucket);

    for (uint64_t j = 0; j < pkt->lockoutCount; ++j) {
        const CalendarPacketLockout& lo = pkt->lockouts[j];
        CalendarDateTime28 resetDt = baseTime;
        CalendarDateTimeAddMinutes(&resetDt, static_cast<uint32_t>(lo.resetSecs / 60));
        CalendarDateTimeAddMinutes(&resetDt, 1);
        uint32_t packedReset = 0;
        CalendarDateTimeEncode(&packedReset, &resetDt);
        CalendarAddRaidLockout(lo.mapId, lo.difficultyId, lo.instanceId, packedReset);
    }

    uint64_t result = CalendarNotifyUiUpdated(1);
    if (hasClubOrGuildEvent) {
        result = CalendarRefreshClubEvents();
    }
    g_CalendarSyncLoaded = 1;
    return result;
}

} // namespace wow
