#include "wow/ui.h"

#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using CleanTextFn = void (*)(char*, int32_t, int32_t);
using StrReserveFn = void (*)(void*, uint64_t);
using MemMoveFn = void* (*)(void*, const void*, uint64_t);
using LookupCacheFn = uint8_t* (*)(void*, const void*, void*, uint64_t);
using ReadNameFn = const char* (*)(uint8_t*, char*, int32_t, uint32_t);
using AssignOptFn = void (*)(void*, const void*);
using ConvertDateFn = uint8_t* (*)(uint8_t*, const uint8_t*);
using GetSelfGuidFn = const uint64_t* (*)(uint64_t*);
using GetModNameFn = const char* (*)(uint32_t);
using SetStrFn = void (*)(void*, const char*, uint64_t);
using GetMgrFn = void* (*)();
using LookupClubFn = void (*)(void*, uint8_t*, uint64_t);
using InitOptStrFn = void (*)(void*, const char*, uint64_t);
using MoveOptStrFn = void (*)(void*, void*);
using FreeFn = void (*)(void*, const char*, int32_t, int32_t);
using DtorClubFn = void (*)(void*, uint8_t);

const auto fn_cleanText = reinterpret_cast<CleanTextFn>(0x14099F430ULL);
const auto fn_strReserve = reinterpret_cast<StrReserveFn>(0x1401FF710ULL);
const auto fn_memmove = reinterpret_cast<MemMoveFn>(0x1404FFE30ULL);
const auto fn_lookupCache = reinterpret_cast<LookupCacheFn>(0x1409BD090ULL);
const auto fn_readName = reinterpret_cast<ReadNameFn>(0x1409BCFA0ULL);
const auto fn_assignOpt = reinterpret_cast<AssignOptFn>(0x1402946C0ULL);
const auto fn_convertDate = reinterpret_cast<ConvertDateFn>(0x141935410ULL);
const auto fn_getSelfGuid = reinterpret_cast<GetSelfGuidFn>(0x14194A700ULL);
const auto fn_getIconStr = reinterpret_cast<GetModNameFn>(0x141901A10ULL);
const auto fn_setStr = reinterpret_cast<SetStrFn>(0x140200F20ULL);
const auto fn_getClubMgr = reinterpret_cast<GetMgrFn>(0x1419349F0ULL);
const auto fn_lookupClub = reinterpret_cast<LookupClubFn>(0x141926110ULL);
const auto fn_initOptStr = reinterpret_cast<InitOptStrFn>(0x140200E10ULL);
const auto fn_moveOptStr = reinterpret_cast<MoveOptStrFn>(0x1402941E0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);
const auto fn_dtorClub = reinterpret_cast<DtorClubFn>(0x1418FB510ULL);

static uint8_t* const g_calGrid = reinterpret_cast<uint8_t*>(0x1431F16A0ULL);
static uint8_t* const * const g_selectedEvent = reinterpret_cast<uint8_t* const*>(0x1431F1650ULL);
static void* const g_nameCache = reinterpret_cast<void*>(0x142B8EA90ULL);
static void* const g_nameCb = reinterpret_cast<void*>(0x1401FF120ULL);
static const uint32_t* const g_clubIdsA = reinterpret_cast<const uint32_t*>(0x1431F2520ULL);
static const uint32_t* const g_clubCntA = reinterpret_cast<const uint32_t*>(0x1431F2518ULL);
static const uint32_t* const g_clubIdsB = reinterpret_cast<const uint32_t*>(0x1431F2508ULL);
static const uint32_t* const g_clubCntB = reinterpret_cast<const uint32_t*>(0x1431F2500ULL);
static uint8_t* const * const g_inviteList = reinterpret_cast<uint8_t* const*>(0x142BBF7A0ULL);
static const char* const kTagStr = reinterpret_cast<const char*>(0x142BE55A0ULL);

struct CalSlot {
    int32_t monthOffset;
    int32_t day;
    int32_t index;
    uint8_t found;
    uint8_t pad[3];
};
static_assert(sizeof(CalSlot) == 0x10, "CalSlot size");

static inline void copyBounded(char* dst, const char* src, size_t maxLen) {
    size_t i = 0;
    for (; i < maxLen && src[i]; ++i) dst[i] = src[i];
    dst[i] = '\0';
}

static inline void assignSmallStr(uint8_t* strObj, const char* src) {
    size_t len = src[0] ? std::strlen(src) : 0;
    fn_strReserve(strObj, len);
    char* dst = *reinterpret_cast<char**>(strObj);
    if (len) fn_memmove(dst, src, len);
    dst[len] = '\0';
    reinterpret_cast<UiCalendarEvent_StrobjLayout*>(strObj)->off_0x8_uint64_t = len;
}

} // namespace

// 0x141901D70 (229B) - CalendarFindEventSlot
CalSlot* CalendarFindEventSlot(CalSlot* out, uint64_t eventId, uint8_t* startMonth, uint8_t* startDay) {
    if (startMonth[4] == 0) {
        for (int32_t m = 0; m < 3; ++m) {
            int32_t dStart = startDay[4] ? *reinterpret_cast<const int32_t*>(startDay) : 0;
            int32_t dEnd = startDay[4] ? dStart : 31;
            for (int32_t d = dStart; d < dEnd; ++d) {
                uint8_t* cell = g_calGrid + ((static_cast<int64_t>(m) * 31 + d) << 5);
                uint32_t cnt = *reinterpret_cast<const uint32_t*>(cell);
                uint8_t* const* arr = *reinterpret_cast<uint8_t* const* const*>(cell + 8);
                for (uint32_t i = 0; i < cnt; ++i) {
                    if (*reinterpret_cast<const uint64_t*>(arr[i]) == eventId) {
                        out->monthOffset = m - 1;
                        out->day = d;
                        out->index = static_cast<int32_t>(i);
                        out->found = 1;
                        startMonth[4] = 0;
                        startDay[4] = 0;
                        return out;
                    }
                }
            }
        }
    }
    out->found = 0;
    startMonth[4] = 0;
    startDay[4] = 0;
    return out;
}

// 0x141901E70 (1342B) - CalendarPopulateEventInfo
uint8_t CalendarPopulateEventInfo(uint8_t* out) {
    uint8_t* ev = *g_selectedEvent;
    if (!ev) return 0;

    char titleBuf[0x81]{};
    copyBounded(titleBuf, reinterpret_cast<const char*>(ev + 0x40), 0x80);
    fn_cleanText(titleBuf, 0, 0);
    assignSmallStr(out, titleBuf);

    char descBuf[0x401]{};
    copyBounded(descBuf, reinterpret_cast<const char*>(ev + 0xC1), 0x400);
    fn_cleanText(descBuf, 0, 0);
    assignSmallStr(out + 0x28, descBuf);

    uint8_t guid[16]{};
    std::memcpy(guid, ev + 0x508, 16);
    if (uint8_t* cached = fn_lookupCache(g_nameCache, guid, g_nameCb, 0)) {
        char nameBuf[0x138]{};
        const char* nm = fn_readName(cached, nameBuf, 0x132, 0);
        fn_assignOpt(out + 0x50, &nm);
    }

    uint8_t type = ev[0x4C2];
    out[0x80] = (type == 5) ? 1 : type;
    reinterpret_cast<UiCalendarEvent_OutLayout*>(out)->off_0x84_uint32_t = ev[0x4C3];
    reinterpret_cast<UiCalendarEvent_OutLayout*>(out)->off_0x88_uint32_t = reinterpret_cast<const UiCalendarEvent_EvLayout*>(ev)->off_0x4C4_uint32_t;

    uint32_t texId = reinterpret_cast<const UiCalendarEvent_EvLayout*>(ev)->off_0x518_uint32_t;
    const uint32_t* ids = (type == 5 || type == 1) ? g_clubIdsB : (type == 0 ? g_clubIdsA : nullptr);
    uint32_t cnt = (type == 5 || type == 1) ? *g_clubCntB : (type == 0 ? *g_clubCntA : 0);
    bool foundTex = false;
    if (ids) {
        for (uint32_t i = 0; i < cnt; ++i) {
            if (ids[i] == texId) {
                reinterpret_cast<UiCalendarEvent_OutLayout*>(out)->off_0x8C_uint32_t = i;
                out[0x90] = 1;
                foundTex = true;
                break;
            }
        }
    }
    if (!foundTex) out[0x90] = 0;

    uint8_t dateTmp[0x20]{};
    std::memcpy(out + 0x94, fn_convertDate(dateTmp, ev + 0x4C8), 0x1C);
    std::memcpy(out + 0xB0, fn_convertDate(dateTmp, ev + 0x4E4), 0x1C);

    uint32_t flags = reinterpret_cast<const UiCalendarEvent_EvLayout*>(ev)->off_0x500_uint32_t;
    out[0xCC] = static_cast<uint8_t>((flags >> 4) & 1u);
    out[0xCD] = static_cast<uint8_t>((flags >> 5) & 1u);

    uint8_t* inv = *g_inviteList;
    if (reinterpret_cast<uintptr_t>(inv) & 1u) inv = nullptr;
    uint8_t hasInv = 0;
    while (inv && !(reinterpret_cast<uintptr_t>(inv) & 1u)) {
        if (reinterpret_cast<const UiCalendarEvent_InvLayout*>(inv)->off_0x10_uint64_t == *reinterpret_cast<const uint64_t*>(ev)) { hasInv = 1; break; }
        inv = reinterpret_cast<uint8_t*>(reinterpret_cast<UiCalendarEvent_InvLayout*>(inv)->off_0x8_void);
    }
    out[0xCE] = hasInv;

    uint64_t self[2]{};
    fn_getSelfGuid(self);
    uint32_t nMem = reinterpret_cast<const UiCalendarEvent_EvLayout*>(ev)->off_0x28_uint32_t;
    uint8_t* const* members = *reinterpret_cast<uint8_t* const* const*>(ev + 0x10);
    uint8_t* selfRec = nullptr;
    for (uint32_t i = 0; i < nMem; ++i) {
        uint8_t* m = members[i];
        if (self[0] == reinterpret_cast<const UiCalendarEvent_MLayout*>(m)->off_0x8_uint64_t && self[1] == reinterpret_cast<const UiCalendarEvent_MLayout*>(m)->off_0x10_uint64_t) {
            selfRec = m;
            break;
        }
    }
    if (selfRec) {
        reinterpret_cast<UiCalendarEvent_OutLayout*>(out)->off_0xD0_uint32_t = selfRec[0x1D];
        if (!out[0xD4]) { out[0xD4] = 1; reinterpret_cast<UiCalendarEvent_OutLayout*>(out)->off_0xD8_uint32_t = selfRec[0x1F]; }
        if (!out[0xDC]) out[0xDC] = 1;
    } else if (flags & 0x400u) {
        reinterpret_cast<UiCalendarEvent_OutLayout*>(out)->off_0xD0_uint32_t = 7;
        if (!out[0xD4]) { out[0xD4] = 1; reinterpret_cast<UiCalendarEvent_OutLayout*>(out)->off_0xD8_uint32_t = 1; }
        if (!out[0xDC]) out[0xDC] = 1;
    }

    const char* icon = fn_getIconStr(flags);
    fn_setStr(out + 0xE0, icon, std::strlen(icon));

    uint8_t clubInfo[0xF0]{};
    fn_lookupClub(fn_getClubMgr(), clubInfo, reinterpret_cast<const UiCalendarEvent_EvLayout*>(ev)->off_0x538_uint64_t);
    if (clubInfo[0xE8]) {
        uint8_t tmpStr[0x30]{};
        tmpStr[0x28] = 1;
        fn_initOptStr(tmpStr, reinterpret_cast<char*>(reinterpret_cast<const UiCalendarEvent_ClubinfoLayout*>(clubInfo)->off_0x8_void), reinterpret_cast<const UiCalendarEvent_ClubinfoLayout*>(clubInfo)->off_0x10_uint64_t);
        fn_moveOptStr(tmpStr, out + 0x108);
        if (tmpStr[0x28] && reinterpret_cast<UiCalendarEvent_TmpstrLayout*>(tmpStr)->off_0x10_int64_t >= 0) {
            fn_free(*reinterpret_cast<void**>(tmpStr), kTagStr, -6, 0);
        }
        fn_dtorClub(clubInfo, 0);
    }
    return 1;
}

} // namespace wow
