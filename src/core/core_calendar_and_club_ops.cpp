// Core calendar event creation, club account lookup dispatch, and socket port handler dispatch.
#include "wow/core.h"

#include <cstdint>
#include <cstring>

struct W96eCalEvent;
struct CalendarEventRecord;
struct ClubBnetAccount;

extern "C" {
void* w57a_AllocTagged(std::uint64_t sz, std::uint32_t tag, const char* file, std::uint32_t hash, std::int32_t line, std::uint64_t flags);
void w57a_SMemFree(void* ptr, const char* file, std::int32_t line);
void w96e_cal_ev_copy_141907860(W96eCalEvent* ev);
void w95k_guid_self_14194a700(std::uint64_t out[2]);
void SubmitCalendarEvent(CalendarEventRecord* rec, std::uint8_t mode);
void w96e_cal_notify_1419086f0(std::uint8_t flag, std::uint64_t z);

void sock_init_tcp4_1424c83c0(void* ctx, void* a, void* b, std::uint32_t port, void* extra);
void sock_init_udp4_1424c8640(void* ctx, void* a, void* b, std::uint32_t port, void* extra);
void sock_init_base_140ac9e70(void* ctx, void* a, void* b, std::uint32_t port, void* extra);
void sock_init_ext_1424c8560(void* ctx, void* a, void* b, std::uint32_t port, void* extra);
void sock_handle_1424c8730(void* ctx);
void sock_handle_1424c8760(void* ctx);
void sock_handle_1424c87b0(void* ctx);
void sock_handle_1424c87a0(void* ctx);
void sock_handle_1424c8750(void* ctx);
void sock_handle_1424c8740(void* ctx);
void sock_handle_1424c8780(void* ctx);
void sock_handle_1424c8790(void* ctx);
void sock_handle_1424c8770(void* ctx);

std::uint8_t* DbCacheInsertItem(void* hashTable, const std::uint32_t* key);
void w57f_FindBnetAccount(void* mgr, ClubBnetAccount** outAcc, const void* idPair);
void bnet_pending_club_insert_140a21de0(void* map, const void* idPair, const std::uint32_t* clubId);
void w57f_RequestBnetAccount(void* mgr, const void* idPair, std::uint64_t hiId, void* cb, void* ctx);
}

namespace {

inline std::uint32_t HashFnv1a32(const char* text) {
    std::uint32_t hash = 0x811C9DC5u;
    const unsigned char* p = reinterpret_cast<const unsigned char*>(text);
    while (*p != 0) {
        hash = (hash ^ *p++) * 0x01000193u;
    }
    return hash;
}

inline std::uint64_t MixClubKey(std::uint64_t key) {
    std::uint64_t h = key * 0xFF51AFD7ED558CCDuLL;
    h ^= h >> 33;
    h *= 0xC4CEB9FE1A85EC53uLL;
    return h ^ (h >> 33);
}

struct ClubPendingNode {
    ClubPendingNode* next;
    std::uint32_t clubId;
};

struct ClubPendingTable {
    std::uint64_t bucketCount;
    ClubPendingNode** buckets;
};

struct CalendarPendingNode {
    CalendarPendingNode* next;
    CalendarPendingNode* prev;
    std::uint64_t eventId;
    std::uint64_t pad18;
    std::uint64_t timestampLo;
    std::uint64_t timestampHi;
};

struct CalendarDraft {
    std::uint8_t pad00[0x20];
    std::uint64_t eventId;
    char title[0x80];
    std::uint8_t padA8[4];
    std::uint32_t eventType;
    std::uint32_t flags;
    std::uint8_t textureType;
    std::uint8_t padB5[3];
    std::uint32_t overrideTime;
    std::uint64_t clubId;
    std::uint64_t creatorGuid;
    std::uint8_t lockStatus;
    std::uint8_t inviteStatus;
    std::uint8_t padD2[6];
    std::uint64_t startTimeLo;
    std::uint64_t startTimeHi;
    std::uint64_t serverTimeLo;
    std::uint64_t serverTimeHi;
};

extern "C" {
CalendarPendingNode* g_calendarPendingHead = nullptr;
std::uint8_t g_clubAccountCache[16] = {};
ClubPendingTable g_clubPendingPrimary = {};
ClubPendingTable g_clubPendingSecondary = {};
std::uint8_t g_clubRequestMgr[16] = {};
}

static bool ClubPendingContains(const ClubPendingTable& table, std::uint32_t clubId) {
    if (!table.buckets || table.bucketCount == 0) {
        return false;
    }
    const std::uint64_t slot = MixClubKey(clubId) & (table.bucketCount - 1);
    for (ClubPendingNode* node = table.buckets[slot]; node != nullptr; node = node->next) {
        if (node->clubId == clubId) {
            return true;
        }
    }
    return false;
}

} // namespace

// 0x141905CB0 (757B) - Create and submit a new local calendar event from a draft
extern "C" void core_calendar_create_local_event_141905cb0(CalendarDraft* draft) {
    static const char* kCalendarSrc = "Classic/Source/UiAndMobile/Calendar.cpp";
    std::uint8_t* raw = static_cast<std::uint8_t*>(
        w57a_AllocTagged(0xE8, 0x1D, kCalendarSrc, HashFnv1a32(kCalendarSrc), 0x76F, 0));
    std::memset(raw, 0, 0xE8);

    struct LocalCalendarEventLayout {
        std::uint64_t eventId;
        char title[0x88];
        std::uint32_t eventType;
        std::uint32_t pad94;
        std::uint32_t eventIndex;
        std::uint32_t pad9C;
        std::uint32_t flags;
        std::uint32_t stateFlags;
        std::uint32_t overrideTime;
        std::uint8_t lockStatus;
        std::uint8_t padAD[0x03];
        std::uint64_t creatorGuid;
        std::uint64_t displayTimeLo;
        std::uint64_t displayTimeHi;
        std::uint64_t clubId;
        std::uint8_t padD0[0x10];
        std::uint8_t textureType;
    };
    auto* ev = reinterpret_cast<LocalCalendarEventLayout*>(raw);
    std::uint64_t* eventId = &ev->eventId;
    char* title = ev->title;
    std::uint32_t* eventType = &ev->eventType;
    std::uint32_t* eventIndex = &ev->eventIndex;
    std::uint32_t* flags = &ev->flags;
    std::uint32_t* stateFlags = &ev->stateFlags;
    std::uint32_t* overrideTime = &ev->overrideTime;
    std::uint8_t* lockStatus = &ev->lockStatus;
    std::uint64_t* creatorGuid = &ev->creatorGuid;
    std::uint64_t* displayTimeLo = &ev->displayTimeLo;
    std::uint64_t* displayTimeHi = &ev->displayTimeHi;
    std::uint64_t* clubId = &ev->clubId;
    std::uint8_t* textureType = &ev->textureType;

    *eventId = draft->eventId;
    std::size_t i = 0;
    for (; i < 0x80 && draft->title[i] != '\0'; ++i) {
        title[i] = draft->title[i];
    }
    title[i] = '\0';

    *eventType = draft->eventType;
    *eventIndex = 0;
    *flags = draft->flags;
    *textureType = draft->textureType;
    *overrideTime = draft->overrideTime;
    *clubId = draft->clubId;
    *creatorGuid = draft->creatorGuid;
    *lockStatus = draft->lockStatus;

    w96e_cal_ev_copy_141907860(reinterpret_cast<W96eCalEvent*>(raw));

    const bool hasServerGuid = (draft->serverTimeHi >> 58) != 0;
    bool trackPending = false;
    if (hasServerGuid) {
        *displayTimeLo = draft->serverTimeLo;
        *displayTimeHi = draft->serverTimeHi;
        if ((*displayTimeHi >> 58) == 0) {
            *displayTimeLo = draft->startTimeLo;
            *displayTimeHi = draft->startTimeHi;
        }
        if (*lockStatus == 0 && (*flags & 0x40u) == 0) {
            trackPending = true;
            *stateFlags = 1;
        }
    } else {
        *stateFlags = 8;
        *displayTimeLo = draft->startTimeLo;
        *displayTimeHi = draft->startTimeHi;
    }

    if (draft->inviteStatus != 0) {
        *stateFlags |= 2;
    }

    std::uint64_t selfGuid[2] = {};
    w95k_guid_self_14194a700(selfGuid);
    if ((selfGuid[0] == draft->startTimeLo && selfGuid[1] == draft->startTimeHi) || draft->inviteStatus == 2) {
        *stateFlags |= 4;
    }

    const std::uint8_t isGuildOrCommunity = ((*flags & 0xC40u) != 0) ? 1u : 0u;
    SubmitCalendarEvent(reinterpret_cast<CalendarEventRecord*>(raw), isGuildOrCommunity);

    if (trackPending) {
        CalendarPendingNode* node = static_cast<CalendarPendingNode*>(
            w57a_AllocTagged(0x38, 8, kCalendarSrc, 0, static_cast<std::int32_t>(0xFFFFFFFEu), 8));
        node->next = g_calendarPendingHead;
        node->prev = g_calendarPendingHead ? g_calendarPendingHead->prev : nullptr;
        if (g_calendarPendingHead) {
            g_calendarPendingHead->prev = node;
        }
        g_calendarPendingHead = node;
        node->eventId = *eventId;
        node->timestampLo = *displayTimeLo;
        node->timestampHi = *displayTimeHi;
    }

    w96e_cal_notify_1419086f0(1, isGuildOrCommunity);
}

// 0x1424C8160 (600B) - Dispatch incoming socket packet handler by protocol port opcode
extern "C" bool core_sock_dispatch_port_1424c8160(
    void* addrA,
    void* addrB,
    std::uint32_t port,
    std::uint16_t opcode,
    void* payload) {
    std::uint8_t smallFrame[0x60] = {};
    std::uint8_t largeFrame[0x100] = {};
    const std::uint32_t index = static_cast<std::uint32_t>(opcode) + 0xFFFFCFB8u;
    if (index > 8) {
        return false;
    }
    switch (index) {
    case 0:
        sock_init_tcp4_1424c83c0(smallFrame, addrA, addrB, port, payload);
        sock_handle_1424c8730(smallFrame);
        return true;
    case 1:
        sock_init_udp4_1424c8640(largeFrame, addrA, addrB, port, payload);
        sock_handle_1424c8760(largeFrame);
        return true;
    case 2:
        sock_init_base_140ac9e70(smallFrame, addrA, addrB, port, payload);
        sock_handle_1424c87b0(smallFrame);
        return true;
    case 3:
        sock_init_base_140ac9e70(smallFrame, addrA, addrB, port, payload);
        sock_handle_1424c87a0(smallFrame);
        return true;
    case 4:
        sock_init_base_140ac9e70(smallFrame, addrA, addrB, port, payload);
        sock_handle_1424c8750(smallFrame);
        return true;
    case 5: {
        sock_init_ext_1424c8560(largeFrame, addrA, addrB, port, payload);
        sock_handle_1424c8740(largeFrame);
        std::uint32_t* tag = reinterpret_cast<std::uint32_t*>(largeFrame + 0x30);
        void** owned = reinterpret_cast<void**>(largeFrame + 0x20);
        if (*tag == 3 && *owned != nullptr) {
            w57a_SMemFree(*owned, "Engine/Source/Os/SockAddr.h", 0x25);
        }
        return true;
    }
    case 6:
        sock_init_base_140ac9e70(smallFrame, addrA, addrB, port, payload);
        sock_handle_1424c8780(smallFrame);
        return true;
    case 7:
        sock_init_base_140ac9e70(smallFrame, addrA, addrB, port, payload);
        sock_handle_1424c8790(smallFrame);
        return true;
    case 8:
        sock_init_base_140ac9e70(smallFrame, addrA, addrB, port, payload);
        sock_handle_1424c8770(smallFrame);
        return true;
    default:
        return false;
    }
}

// 0x14192CBE0 (557B) - Look up or enqueue a Battle.net club account resolution request
extern "C" ClubBnetAccount* core_club_resolve_account_14192cbe0(
    const std::uint64_t guidPair[2],
    std::uint64_t hiId,
    std::uint32_t clubId,
    void* callback) {
    static const char* kClubSrc = "Classic/Source/UiAndMobile/AuroraClubsUI.cpp";
    std::uint64_t normalized[2] = {guidPair[0], guidPair[1]};
    const std::uint32_t tag = static_cast<std::uint32_t>(normalized[1] >> 58);
    if (tag != 0 && tag != 0x1E) {
        std::uint32_t zeroKey[4] = {};
        std::uint8_t* inserted = DbCacheInsertItem(&g_clubAccountCache, zeroKey);
        if (inserted) {
            std::memcpy(normalized, inserted, sizeof(normalized));
        }
    }

    ClubBnetAccount* account = nullptr;
    w57f_FindBnetAccount(&g_clubAccountCache, &account, normalized);
    if (account != nullptr) {
        std::uint8_t* bytes = reinterpret_cast<std::uint8_t*>(account);
        if ((bytes[0xE8] & 1u) != 0) {
            return reinterpret_cast<ClubBnetAccount*>(bytes + 0x20);
        }
    }

    if (ClubPendingContains(g_clubPendingPrimary, clubId) ||
        ClubPendingContains(g_clubPendingSecondary, clubId)) {
        return nullptr;
    }

    bnet_pending_club_insert_140a21de0(&g_clubPendingPrimary, normalized, &clubId);

    struct ClubReqContext {
        void* callback;
        std::uint32_t clubId;
    };
    ClubReqContext* ctx = static_cast<ClubReqContext*>(
        w57a_AllocTagged(0x10, 0x22, kClubSrc, HashFnv1a32(kClubSrc), 0x113, 0));
    ctx->callback = callback;
    ctx->clubId = clubId;

    w57f_RequestBnetAccount(&g_clubRequestMgr, guidPair, hiId, callback, ctx);
    return nullptr;
}
