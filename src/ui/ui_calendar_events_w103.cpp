#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

struct CalendarHashTable {
    uint8_t pad0[0x30];
    uint8_t* buckets;
    uint8_t pad1[0x10];
    uint32_t mask;
};

using GetTimeObjFn = void* (*)(void* out);
using PackDateAFn = uint32_t (*)(uint32_t month, uint32_t day, uint32_t year);
using PackDateBFn = uint32_t (*)(uint32_t packed);
using SetModTimeFn = void (*)(uint8_t* ev, const void* timeObj);
using DestroyActiveFn = void (*)(void* ev);
using SMemFreeFixedFn = void (*)(void* ptr, size_t size);
using FireEventAFn = void (*)(uint64_t eventId);
using FireEventBFn = void (*)(uint8_t flag, uint32_t zero);
using RemoveFromMapFn = uint8_t (*)(void* map, uint32_t isGuild, uint32_t dayKey, uint64_t eventId);
using GetClubMgrFn = void* (*)();
using IsClubMemberFn = uint8_t (*)(void* mgr, uint64_t clubId);

const auto fn_getTimeObj = reinterpret_cast<GetTimeObjFn>(0x14194A700ULL);
const auto fn_packDateA = reinterpret_cast<PackDateAFn>(0x141902770ULL);
const auto fn_packDateB = reinterpret_cast<PackDateBFn>(0x141902700ULL);
const auto fn_setModTime = reinterpret_cast<SetModTimeFn>(0x141948820ULL);
const auto fn_destroyActive = reinterpret_cast<DestroyActiveFn>(0x141947AD0ULL);
const auto fn_freeFixed = reinterpret_cast<SMemFreeFixedFn>(0x14020AE60ULL);
const auto fn_fireEventA = reinterpret_cast<FireEventAFn>(0x1418FF280ULL);
const auto fn_fireEventB = reinterpret_cast<FireEventBFn>(0x1419086F0ULL);
const auto fn_removeFromMap = reinterpret_cast<RemoveFromMapFn>(0x1418FF170ULL);
const auto fn_getClubMgr = reinterpret_cast<GetClubMgrFn>(0x1419349F0ULL);
const auto fn_isClubMember = reinterpret_cast<IsClubMemberFn>(0x14192C840ULL);
const auto fn_clearSelect = reinterpret_cast<void (*)()>(0x1416C04B0ULL);

static uint8_t** const g_activeEvent = reinterpret_cast<uint8_t**>(0x1431F1650ULL);
static uint8_t* const g_calMaps = reinterpret_cast<uint8_t*>(0x1431F2260ULL);
static uint8_t* const g_selectedEvent = reinterpret_cast<uint8_t*>(0x1431F2530ULL);
static uint8_t* const g_hoveredEvent = reinterpret_cast<uint8_t*>(0x1431F2548ULL);
static uint8_t* const g_hoveredFlag = reinterpret_cast<uint8_t*>(0x1431F2570ULL);

inline uint8_t* FindDayBucket(uint32_t tableIdx, uint32_t dayKey) {
    uint8_t* tbl = g_calMaps + static_cast<size_t>(tableIdx) * 0x50;
    uint32_t cap = reinterpret_cast<const UiCalendarEvents_TblLayout*>(tbl)->off_0x48_uint32_t;
    if (cap == 0xFFFFFFFFu) {
        return nullptr;
    }
    uint8_t* arr = reinterpret_cast<uint8_t*>(reinterpret_cast<UiCalendarEvents_TblLayout*>(tbl)->off_0x30_void);
    uint8_t* slot = arr + static_cast<size_t>(dayKey % cap) * 0x18;
    int32_t nextOff = *reinterpret_cast<const int32_t*>(slot);
    uint8_t* node = reinterpret_cast<uint8_t*>(reinterpret_cast<UiCalendarEvents_SlotLayout*>(slot)->off_0x10_void);
    while (node && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        if (reinterpret_cast<const UiCalendarEvents_NodeLayout*>(node)->off_0x28_uint32_t == dayKey) {
            return node;
        }
        node = *reinterpret_cast<uint8_t**>(node + nextOff + 8);
    }
    return nullptr;
}

} // namespace

// 0x141906060 (474B) - Calendar_HandleInviteRemoved
void Calendar_HandleInviteRemoved(const uint8_t* pkt, uint8_t* outStatus) {
    uint8_t pktTime[16];
    std::memcpy(pktTime, pkt + 0x20, 16);
    uint64_t eventId = reinterpret_cast<const UiCalendarEvents_PktLayout*>(pkt)->off_0x30_uint64_t;
    *outStatus = pkt[0x3C];

    uint8_t nowTime[16];
    fn_getTimeObj(nowTime);
    if ((reinterpret_cast<const UiCalendarEvents_PktLayout*>(pkt)->off_0x38_uint32_t & 0x400u) == 0 ||
        std::memcmp(pktTime, nowTime, 16) != 0) {
        return;
    }

    uint8_t* active = *g_activeEvent;
    if (active && *reinterpret_cast<const uint64_t*>(active) == eventId) {
        uint32_t dayKey = fn_packDateA(
            reinterpret_cast<const UiCalendarEvents_ActiveLayout*>(active)->off_0x4D8_uint32_t,
            reinterpret_cast<const UiCalendarEvents_ActiveLayout*>(active)->off_0x4D4_uint32_t,
            reinterpret_cast<const UiCalendarEvents_ActiveLayout*>(active)->off_0x4DC_uint32_t);
        active = *g_activeEvent;
        uint32_t tableIdx = (reinterpret_cast<const UiCalendarEvents_ActiveLayout*>(active)->off_0x500_uint32_t & 0xC40u) ? 1u : 0u;
        uint8_t* bucket = FindDayBucket(tableIdx, dayKey);
        if (!bucket) {
            return;
        }
        uint32_t cnt = reinterpret_cast<const UiCalendarEvents_BucketLayout*>(bucket)->off_0x30_uint32_t;
        uint8_t* const* entries = *reinterpret_cast<uint8_t* const* const*>(bucket + 0x38);
        uint8_t* found = nullptr;
        for (uint32_t i = 0; i < cnt; ++i) {
            if (*reinterpret_cast<const uint64_t*>(entries[i]) == eventId) {
                found = entries[i];
                break;
            }
        }
        if (!found) {
            return;
        }
        reinterpret_cast<UiCalendarEvents_FoundLayout*>(found)->off_0xB0_uint64_t = 0;
        found[0xAC] = 7;
        if (*g_activeEvent && *reinterpret_cast<const uint64_t*>(*g_activeEvent) == eventId) {
            fn_setModTime(*g_activeEvent, pktTime);
        }
        return;
    }

    uint8_t* node = reinterpret_cast<uint8_t*>(reinterpret_cast<UiCalendarEvents_GCalmapsLayout*>(g_calMaps)->off_0x68_void);
    int32_t linkOff = reinterpret_cast<const UiCalendarEvents_GCalmapsLayout*>(g_calMaps)->off_0x58_int32_t;
    while (node && (reinterpret_cast<uintptr_t>(node) & 1u) == 0) {
        uint32_t cnt = reinterpret_cast<const UiCalendarEvents_NodeLayout*>(node)->off_0x30_uint32_t;
        uint8_t* const* entries = *reinterpret_cast<uint8_t* const* const*>(node + 0x38);
        for (uint32_t i = 0; i < cnt; ++i) {
            if (*reinterpret_cast<const uint64_t*>(entries[i]) == eventId) {
                *reinterpret_cast<uint64_t*>(entries[i] + 0xB0) = 0;
                entries[i][0xAC] = 7;
                return;
            }
        }
        node = *reinterpret_cast<uint8_t**>(node + linkOff + 8);
    }
}

// 0x141906240 (545B) - Calendar_HandleEventRemoved
void Calendar_HandleEventRemoved(const uint8_t* pkt) {
    const uint8_t* payload = reinterpret_cast<uint8_t*>(reinterpret_cast<const UiCalendarEvents_PktLayout*>(pkt)->off_0x20_void);
    uint64_t eventId = *reinterpret_cast<const uint64_t*>(payload);
    uint8_t reason = payload[0x10];
    uint32_t flags = reinterpret_cast<const UiCalendarEvents_PayloadLayout*>(payload)->off_0xC_uint32_t & 0xC40u;
    uint32_t dayKey = fn_packDateB(reinterpret_cast<const UiCalendarEvents_PayloadLayout*>(payload)->off_0x8_uint32_t);
    uint32_t isGuild = flags ? 1u : 0u;
    bool shouldRemove = true;

    uint8_t* bucket = FindDayBucket(isGuild, dayKey);
    if (bucket) {
        uint32_t cnt = reinterpret_cast<const UiCalendarEvents_BucketLayout*>(bucket)->off_0x30_uint32_t;
        uint8_t* const* entries = *reinterpret_cast<uint8_t* const* const*>(bucket + 0x38);
        uint8_t* ev = nullptr;
        for (uint32_t i = 0; i < cnt; ++i) {
            if (*reinterpret_cast<const uint64_t*>(entries[i]) == eventId) {
                ev = entries[i];
                break;
            }
        }
        if (ev) {
            if ((reinterpret_cast<const UiCalendarEvents_EvLayout*>(ev)->off_0xA0_uint32_t & 0x400u) != 0) {
                shouldRemove = true;
            } else if ((ev[0xA4] & 8u) != 0) {
                ev[0xAC] = 7;
                if (*g_activeEvent && *reinterpret_cast<const uint64_t*>(*g_activeEvent) == eventId) {
                    uint8_t now[16];
                    fn_getTimeObj(now);
                    fn_setModTime(*g_activeEvent, now);
                }
                if (flags != 0) {
                    void* mgr = fn_getClubMgr();
                    if (!fn_isClubMember(mgr, reinterpret_cast<const UiCalendarEvents_EvLayout*>(ev)->off_0xC8_uint64_t)) {
                        return;
                    }
                    shouldRemove = false;
                }
            } else {
                return;
            }
        }
    }

    if (shouldRemove) {
        if (*reinterpret_cast<const uint64_t*>(g_selectedEvent) == eventId) {
            std::memset(g_selectedEvent, 0, 0x18);
        }
        if (*g_activeEvent && *reinterpret_cast<const uint64_t*>(*g_activeEvent) == eventId) {
            fn_destroyActive(*g_activeEvent);
            fn_freeFixed(*g_activeEvent, 0x540);
            *g_activeEvent = nullptr;
        }
        if (*reinterpret_cast<const uint64_t*>(g_hoveredEvent) == eventId) {
            std::memset(g_hoveredEvent, 0, 0x18);
            *g_hoveredFlag = 0;
        }
    }

    if (reason != 0 && reason != 9) {
        fn_clearSelect();
        fn_fireEventA(eventId);
    }
    if (shouldRemove && fn_removeFromMap(g_calMaps, isGuild, dayKey, eventId)) {
        fn_fireEventB(1, 0);
    }
}

} // namespace wow
