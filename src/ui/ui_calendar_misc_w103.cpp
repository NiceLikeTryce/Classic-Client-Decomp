// 0x1418FD130 (45B) - Calendar_ClearSelectedEvent
// 0x1418FD180 (411B) - Calendar_FreeClubInvites
// 0x1418FD320 (741B) - Calendar_ReportOrSendInvite
// 0x1418FD610 (159B) - Calendar_GetMonthWeekdayAndDays
// Reconstructed from orig/wow_world_module.exe

#include "wow/ui.h"
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnDestroyEvent = void (*)(void* ev);
using FnFreeObj = void (*)(void* ptr, uint32_t size);
using FnGetCalendarMgr = void* (*)();
using FnGetClubInvites = void* (*)(void* mgr, void* outVec);
using FnSMemFree = void (*)(void* ptr, const void* file, int32_t line, uint32_t tag);
using FnPacketInit = void (*)(void* pkt);
using FnPacketDestroy = void (*)(void* pkt);
using FnStringClear = void (*)(void* str);
using FnCalendarPostRefresh = void (*)(void* mgr);
using FnCalendarFireUpdate = void (*)(bool flag, uint32_t arg);
using FnGetLocalGuid = const uint64_t* (*)(void* outGuid);
using FnGuidSetContains = bool (*)(void* set, const void* guid);
using FnGuidSetAdd = void (*)(void* set, const void* guid);
using FnGetZoneId = uint32_t (*)();
using FnGetPlayerPos = const void* (*)(void* outPos);
using FnGetPlayerFacing = float (*)();
using FnConvertGuid = void (*)(void* outGuid, const void* inZero);
using FnSendWorldGuid = void (*)(const void* guid);
using FnDateInit = void (*)(void* date);
using FnDateNormalize = void (*)(void* date, int32_t deltaDays, uint32_t flags);

struct CalendarClubInvite {
    uint8_t pad00[0x08];
    uint8_t strA[0x28]; // +0x08 ptr, +0x18 cap
    uint8_t pad30[0x28];
    uint8_t hasStrB;    // +0x58
    uint8_t pad59[0x07];
    uint8_t strB[0x28]; // +0x60 ptr, +0x70 cap
    uint8_t pad88[0x34];
    uint8_t flagBC;     // +0xBC
    uint8_t padBD[0x0B];
    uint8_t flagC8;     // +0xC8
    uint8_t padC9[0x0F];
    uint8_t flagD8;     // +0xD8
    uint8_t padD9[0x08];
    uint8_t flagE1;     // +0xE1
    uint8_t padE2[0x06];
};

static_assert(sizeof(CalendarClubInvite) == 0xE8, "CalendarClubInvite size");

} // namespace

void Calendar_ClearSelectedEvent() {
    auto* ev = *reinterpret_cast<void**>(0x1431F1650);
    if (ev) {
        reinterpret_cast<FnDestroyEvent>(0x141947AD0)(ev);
        reinterpret_cast<FnFreeObj>(0x14020AE60)(ev, 0x540);
        *reinterpret_cast<void**>(0x1431F1650) = nullptr;
    }
    std::memset(reinterpret_cast<void*>(0x1431F2530), 0, 0x18);
}

void Calendar_FreeClubInvites() {
    const auto getMgr = reinterpret_cast<FnGetCalendarMgr>(0x1419349F0);
    const auto getInvites = reinterpret_cast<FnGetClubInvites>(0x141929D10);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);

    struct Vec {
        CalendarClubInvite* data;
        uint64_t count;
        int64_t cap;
    } vec{};

    getInvites(getMgr(), &vec);
    uint64_t total = vec.count;
    for (uint64_t i = 0; i < total; ++i) {
        uint8_t* e = reinterpret_cast<uint8_t*>(&vec.data[i]);
        e[0xE1] = 0;
        e[0xD8] = 0;
        e[0xC8] = 0;
        e[0xBC] = 0;
        if (reinterpret_cast<UiCalendarMisc_ELayout*>(e)->off_0x98_int64_t >= 0) {
            smemFree(reinterpret_cast<UiCalendarMisc_ELayout*>(e)->off_0x88_void, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
        }
        if (reinterpret_cast<UiCalendarMisc_ELayout*>(e)->off_0x70_int64_t >= 0) {
            smemFree(reinterpret_cast<UiCalendarMisc_ELayout*>(e)->off_0x60_void, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
        }
        if (e[0x58] != 0) {
            if (reinterpret_cast<UiCalendarMisc_ELayout*>(e)->off_0x40_int64_t >= 0) {
                smemFree(reinterpret_cast<UiCalendarMisc_ELayout*>(e)->off_0x30_void, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
            }
            e[0x58] = 0;
        }
        if (reinterpret_cast<UiCalendarMisc_ELayout*>(e)->off_0x18_int64_t >= 0) {
            smemFree(reinterpret_cast<UiCalendarMisc_ELayout*>(e)->off_0x8_void, reinterpret_cast<const void*>(0x142BE55A0), -6, 0);
        }
    }

    if (vec.cap >= 0) {
        smemFree(vec.data, reinterpret_cast<const void*>(0x142C222F0), -6, 0);
    }

    if (total == 0) {
        *reinterpret_cast<uint32_t*>(0x1431F24E4) = 0;
        reinterpret_cast<FnStringClear>(0x14027FB90)(reinterpret_cast<void*>(0x1431F22B0));
        if ((*reinterpret_cast<const uint32_t*>(0x142BBF850) & 0xC40) != 0) {
            reinterpret_cast<FnCalendarPostRefresh>(0x1418FCB40)(reinterpret_cast<void*>(0x142BBF7B0));
        }
        reinterpret_cast<FnCalendarFireUpdate>(0x1419086F0)(true, 0);
        return;
    }

    if (*reinterpret_cast<const uint8_t*>(0x1431F1659) != 0) {
        uint8_t pkt[0x30] = {};
        reinterpret_cast<FnPacketInit>(0x140A553F0)(pkt);
        reinterpret_cast<FnPacketDestroy>(0x1409BCED0)(pkt);
        *reinterpret_cast<uint8_t*>(0x1431F1659) = 1;
    }
}

void Calendar_ReportOrSendInvite(const uint8_t* invite) {
    if (*reinterpret_cast<const uint8_t*>(0x1431F165B) != 0 || !invite) {
        return;
    }
    if ((reinterpret_cast<const UiCalendarMisc_InviteLayout*>(invite)->off_0xA0_uint32_t & 0xECC) != 0) {
        return;
    }

    const auto getLocalGuid = reinterpret_cast<FnGetLocalGuid>(0x14194A700);
    const auto guidSetContains = reinterpret_cast<FnGuidSetContains>(0x1402C6FF0);
    const auto guidSetContains2 = reinterpret_cast<FnGuidSetContains>(0x1402C6FB0);
    const auto guidSetAdd = reinterpret_cast<FnGuidSetAdd>(0x1402C28B0);
    const auto smemFree = reinterpret_cast<FnSMemFree>(0x14020BD90);
    const auto convertGuid = reinterpret_cast<FnConvertGuid>(0x1402250A0);
    const auto pktDestroy = reinterpret_cast<FnPacketDestroy>(0x1409BCED0);

    const uint64_t* targetGuid = reinterpret_cast<const uint64_t*>(invite + 0xB8);
    uint64_t selfGuid[2] = {};
    getLocalGuid(selfGuid);
    if (selfGuid[0] == targetGuid[0] && selfGuid[1] == targetGuid[1]) {
        return;
    }

    void* guidSet = *reinterpret_cast<void**>(0x142CAAB08);
    if (guidSetContains(guidSet, targetGuid)) {
        return;
    }

    if (*reinterpret_cast<const uint8_t*>(0x142BBD160) != 0 &&
        *reinterpret_cast<const uint8_t*>(0x142BBD164) != 0 &&
        reinterpret_cast<bool (*)(void*)>(0x1409946F0)(reinterpret_cast<void*>(0x142BBD168))) {
        uint8_t pkt[0x2600] = {};
        reinterpret_cast<FnPacketInit>(0x140A5B610)(pkt);
        reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x20_uint32_t = reinterpret_cast<FnGetZoneId>(0x141484AB0)();
        uint8_t posBuf[12] = {};
        const void* pos = reinterpret_cast<FnGetPlayerPos>(0x14194A9A0)(posBuf);
        std::memcpy(pkt + 0x24, pos, 12);
        reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x30_float = reinterpret_cast<FnGetPlayerFacing>(0x14194A610)();

        uint64_t outGuid[2] = {targetGuid[0], targetGuid[1]};
        if (((outGuid[1] >> 0x3A) & 0xFD) != 0) {
            uint64_t zero[2] = {};
            convertGuid(outGuid, zero);
        }
        std::memcpy(pkt + 0x70, outGuid, 16);
        reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x80_uint32_t = 0x10;
        pkt[0x84] = 0;
        reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x24D0_uint64_t = reinterpret_cast<const UiCalendarMisc_InviteLayout*>(invite)->off_0x0_uint64_t;
        reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x24D8_uint64_t = reinterpret_cast<const UiCalendarMisc_InviteLayout*>(invite)->off_0xB0_uint64_t;
        const char* src = reinterpret_cast<const char*>(invite + 0x08);
        char* dst = reinterpret_cast<char*>(pkt + 0x24E0);
        size_t i = 0;
        for (; i < 0x80 && src[i] != '\0'; ++i) {
            dst[i] = src[i];
        }
        dst[i] = '\0';
        pkt[0x2568] = 1;
        pktDestroy(pkt);
        if (reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x68_int64_t >= 0) {
            smemFree(reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x58_void, reinterpret_cast<const void*>(0x142C210A0), -6, 0);
        }
        if (reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x48_int64_t >= 0) {
            smemFree(reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x38_void, reinterpret_cast<const void*>(0x142C210D8), -6, 0);
        }
    }

    if (*reinterpret_cast<const uint32_t*>(0x1431A3CF4) != 0 && !guidSetContains2(guidSet, targetGuid)) {
        guidSetAdd(guidSet, targetGuid);
        uint8_t pkt[0x80] = {};
        reinterpret_cast<FnPacketInit>(0x140A552E0)(pkt);
        uint64_t outGuid[2] = {targetGuid[0], targetGuid[1]};
        if (((outGuid[1] >> 0x3A) & 0xFD) != 0) {
            uint64_t zero[2] = {};
            convertGuid(outGuid, zero);
        }
        std::memcpy(pkt + 0x20, outGuid, 16);
        reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x30_uint64_t = reinterpret_cast<const UiCalendarMisc_InviteLayout*>(invite)->off_0x0_uint64_t;
        reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x38_uint64_t = reinterpret_cast<const UiCalendarMisc_InviteLayout*>(invite)->off_0xB0_uint64_t;
        pktDestroy(pkt);
    } else {
        *reinterpret_cast<uint8_t*>(0x1431F165B) = 0;
        uint8_t pkt[0x80] = {};
        reinterpret_cast<FnPacketInit>(0x140A55770)(pkt);
        uint64_t sg[2] = {};
        getLocalGuid(sg);
        std::memcpy(pkt + 0x20, sg, 16);
        reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x30_uint64_t = reinterpret_cast<const UiCalendarMisc_InviteLayout*>(invite)->off_0xB0_uint64_t;
        reinterpret_cast<UiCalendarMisc_PktLayout*>(pkt)->off_0x38_uint64_t = 0;
        pktDestroy(pkt);
    }

    uint64_t g[2] = {targetGuid[0], targetGuid[1]};
    reinterpret_cast<FnSendWorldGuid>(0x14109A990)(g);
    *reinterpret_cast<uint8_t*>(0x1431F165B) = 1;
}

void Calendar_GetMonthWeekdayAndDays(int32_t month, int32_t year, int32_t* outDays, int32_t* outWeekday) {
    const auto dateInit = reinterpret_cast<FnDateInit>(0x141C465E0);
    const auto dateNormalize = reinterpret_cast<FnDateNormalize>(0x141C46A80);

    int32_t date[8] = {};
    dateInit(date);
    date[3] = 0;
    date[4] = month;
    date[5] = year;
    dateNormalize(date, 0, 0);
    *outWeekday = date[2];

    if (month == 12) {
        date[4] = 0;
        date[5] = year + 1;
    } else {
        date[4] = month + 1;
        date[5] = year;
    }
    dateNormalize(date, -1, 0);
    *outDays = date[3] + 1;
}

} // namespace wow
