// 0x141949880 (357B) - CalendarDeleteInvite
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern void sub_1402BD910(void* pkt); // 0x1402BD910
extern void sub_140A55770(void* pkt); // 0x140A55770
extern void sub_1418FBD90(uint8_t code, const char* msg); // 0x1418FBD90
extern uint8_t sub_1419488B0(void* evt); // 0x1419488B0
extern const uint64_t* sub_14194A700(void* scratch); // 0x14194A700
extern char g_calErrCreator_142820650[]; // 0x142820650
extern char g_calErrPerm_142820630[]; // 0x142820630
}

namespace {

struct CalInvite {
    uint64_t inviteId;
    uint64_t guidLo;
    uint64_t guidHi;
    uint8_t pad18[6];
    uint8_t status;
};
static_assert(offsetof(CalInvite, status) == 0x1E, "CalInvite::status");

struct CalEvent {
    uint64_t eventId;
    uint64_t pad08;
    CalInvite** invites;
    uint8_t pad18[0x10];
    uint32_t inviteCount;
    uint8_t pad2C[0x0C];
    uint64_t creatorKey;
    uint8_t pad40[0x4C4];
    uint8_t isLocal;
};
static_assert(offsetof(CalEvent, invites) == 0x10, "CalEvent::invites");
static_assert(offsetof(CalEvent, inviteCount) == 0x28, "CalEvent::inviteCount");
static_assert(offsetof(CalEvent, creatorKey) == 0x38, "CalEvent::creatorKey");
static_assert(offsetof(CalEvent, isLocal) == 0x504, "CalEvent::isLocal");

} // namespace

// 0x141949880 (357B) - CalendarDeleteInvite
extern "C" uint8_t CalendarDeleteInvite(CalEvent* evt, const uint64_t* targetGuid) {
    if (((targetGuid[1] >> 58) & 0xFF) == 0) {
        return 0;
    }
    uint32_t found = evt->inviteCount;
    for (uint32_t i = 0; i < evt->inviteCount; ++i) {
        CalInvite* inv = evt->invites[i];
        if (inv->guidLo == targetGuid[0] && inv->guidHi == targetGuid[1]) {
            found = i;
            break;
        }
    }
    if (found >= evt->inviteCount) {
        return 0;
    }
    CalInvite* inv = evt->invites[found];
    if (inv->status == 2) {
        sub_1418FBD90(0x17, g_calErrCreator_142820650);
        return 0;
    }
    uint8_t scratch[0x20]{};
    const uint64_t* selfGuid = sub_14194A700(scratch);
    if ((selfGuid[0] != inv->guidLo || selfGuid[1] != inv->guidHi) && !sub_1419488B0(evt)) {
        sub_1418FBD90(5, g_calErrPerm_142820630);
        return 0;
    }
    if (evt->isLocal) {
        uint32_t last = --evt->inviteCount;
        CalInvite* removed = evt->invites[found];
        for (uint32_t i = found; i < last; ++i) {
            evt->invites[i] = evt->invites[i + 1];
        }
        evt->invites[last] = removed;
        return 1;
    }
    uint8_t pkt[0x60]{};
    sub_140A55770(pkt);
    *reinterpret_cast<uint64_t*>(pkt + 0x20) = inv->guidLo;
    *reinterpret_cast<uint64_t*>(pkt + 0x28) = inv->guidHi;
    *reinterpret_cast<uint64_t*>(pkt + 0x30) = inv->inviteId;
    *reinterpret_cast<uint64_t*>(pkt + 0x38) = evt->creatorKey;
    *reinterpret_cast<uint64_t*>(pkt + 0x40) = evt->eventId;
    sub_1402BD910(pkt);
    return 1;
}
