#include "wow/data.h"

#include <cstdint>
#include <cstring>

namespace wow {
namespace data {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct ObjectGuid {
    u64 lo;
    u64 hi;
};

struct PartyMemberEntry {
    ObjectGuid guid; // +0x00
    u8 statusByte; // +0x10
    u8 pad11[0x03];
    u32 roleOrFlags; // +0x14
    u8 isLeader; // +0x18
    u8 pad19[0x07];
}; // size 0x20

struct PartyRosterMemberState {
    ObjectGuid guid; // +0x00
    u32 status; // +0x10
    u32 roleOrFlags; // +0x14
    u8 isLeader; // +0x18
    u8 pad19[0x07];
}; // size 0x20

struct PartyRosterPacket {
    u8 pad0[0x20];
    u8 flagA; // +0x20
    u8 stateCode; // +0x21
    u8 triggerSound; // +0x22
    u8 pad23[0x05];
    const u32* slotIds; // +0x28
    i32 slotCount; // +0x30
    u8 pad34[0x0c];
    u64 groupGuid; // +0x40
    u32 groupFlags; // +0x48
    u8 pad4c[0x04];
    const PartyMemberEntry* members; // +0x50
    i32 memberCount; // +0x58
};

struct U32ArrayState {
    u32 cap; // +0x00
    u32 pad04;
    u32* data; // +0x08
};

extern "C" {
void data_u32_vec_grow(U32ArrayState* vec, u32 delta, void* hint); // 0x1402c71e0
void data_roster_resize(void* vec, i32 count); // 0x14178c920
void data_get_local_guid(ObjectGuid* out); // 0x1402badc0
void data_play_ui_sound(u32 soundId); // 0x1415d8e00
void data_signal_ui_event(u32 eventId, i32 a, bool b, i32 c); // 0x141548680
extern u32 g_rosterFlagA; // 0x1431b6790
extern u32 g_rosterStateCode; // 0x1431b6794
extern U32ArrayState g_rosterSlots; // 0x1431b6798
extern u64 g_rosterGroupGuid; // 0x1431b67b8
extern u32 g_rosterGroupFlags; // 0x1431b67e0
extern u8 g_rosterMembersVec[]; // 0x1431b67c0
extern PartyRosterMemberState* g_rosterMembersData; // 0x1431b67c8
}

} // namespace

// 0x1417839F0 (554B)
extern "C" void data_party_roster_sync(const PartyRosterPacket* pkt) {
    g_rosterFlagA = pkt->flagA;
    g_rosterStateCode = pkt->stateCode;

    const u32 newSlotCount = static_cast<u32>(pkt->slotCount);
    if (newSlotCount > g_rosterSlots.cap) {
        data_u32_vec_grow(&g_rosterSlots, newSlotCount - g_rosterSlots.cap, nullptr);
    }
    g_rosterSlots.cap = newSlotCount;
    for (i32 i = 0; i < pkt->slotCount; ++i) {
        g_rosterSlots.data[i] = pkt->slotIds[i];
    }

    g_rosterGroupGuid = pkt->groupGuid;
    g_rosterGroupFlags = pkt->groupFlags;
    data_roster_resize(g_rosterMembersVec, pkt->memberCount);

    ObjectGuid localGuid{};
    data_get_local_guid(&localGuid);
    i32 localIdx = 0;
    for (i32 i = 0; i < pkt->memberCount; ++i) {
        const PartyMemberEntry* src = &pkt->members[i];
        PartyRosterMemberState* dst = &g_rosterMembersData[i];
        dst->guid = src->guid;
        dst->status = src->statusByte;
        dst->roleOrFlags = src->roleOrFlags;
        dst->isLeader = src->isLeader;
        if (dst->guid.lo == localGuid.lo && dst->guid.hi == localGuid.hi) {
            localIdx = i;
        }
    }

    if (pkt->triggerSound != 0) {
        data_play_ui_sound(0x325u);
    }

    const u32 code = g_rosterStateCode;
    if (g_rosterMembersData[localIdx].status == 0 && code == 2u) {
        return;
    }

    switch (code) {
    case 3u:
        data_signal_ui_event(0x43bdu, 0, true, 0);
        data_play_ui_sound(0x30au);
        break;
    case 4u:
        data_signal_ui_event(0x43bdu, 0, true, 0);
        data_play_ui_sound(0x30bu);
        break;
    case 5u:
        data_signal_ui_event(0x43bdu, 0, true, 0);
        data_play_ui_sound(0x332u);
        break;
    case 6u:
        data_signal_ui_event(0x43bdu, 0, true, 0);
        break;
    default:
        break;
    }
}

} // namespace data
} // namespace wow
