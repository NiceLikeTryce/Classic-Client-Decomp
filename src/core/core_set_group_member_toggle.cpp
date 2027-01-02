#include "wow/core.h"
#include <cstdint>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

struct WowGuid128 {
    u64 low;
    u64 high;
};

struct MemberEntry {
    u64 memberId; // +0x00
    WowGuid128 guid; // +0x08
    u8 pad18[6];
    u8 toggleState; // +0x1E
    u8 editable; // +0x1F
};

struct GroupState {
    u64 groupId; // +0x00
    u8 pad08[8];
    MemberEntry** members; // +0x10
    u8 pad18[0x10];
    u32 memberCount; // +0x28
    u8 pad2C[0x0C];
    u64 revision; // +0x38
    u8 pad40[0x4C0];
    u32 flags; // +0x500
    u8 localOnly; // +0x504
    u8 pad505[3];
    WowGuid128 ownerGuid; // +0x508
};

struct TogglePacket {
    u8 header[0x20];
    WowGuid128 targetGuid; // +0x20
    u64 groupId; // +0x30
    u64 memberId; // +0x38
    u64 revision; // +0x40
    u8 state; // +0x48
};

extern "C" const char g_coreToggleErrNotOwner[]; // 0x14281FA30
extern "C" const char g_coreToggleErrLocked[]; // 0x14281FA70

extern "C" void* core_get_active_group_guid(void* outGuid); // 0x141949B00
extern "C" void core_emit_toggle_error(u8 code, const char* msg); // 0x1418FB190
extern "C" void core_toggle_pkt_init(TogglePacket* pkt); // 0x140A54A20
extern "C" WowGuid128* sub_1402244A0(WowGuid128* out, const WowGuid128* source); // 0x1402244A0
extern "C" void world_packet_send(void* pkt); // 0x1402BCD10

} // namespace

// 0x1419492D0 (353B)
extern "C" void core_set_group_member_toggle(GroupState* group, u32 index, u8 newState) {
    WowGuid128 localGuid{};
    core_get_active_group_guid(&localGuid);

    if (group->revision == 0 &&
        (group->ownerGuid.low != localGuid.low || group->ownerGuid.high != localGuid.high)) {
        core_emit_toggle_error(5, g_coreToggleErrNotOwner);
        return;
    }
    if (index >= group->memberCount || newState >= 2u) {
        return;
    }

    MemberEntry* entry = group->members[index];
    if (((group->flags >> 10) & 1u) != 0 && entry->editable == 0) {
        core_emit_toggle_error(0x28u, g_coreToggleErrLocked);
        return;
    }
    if (entry->toggleState == newState) {
        return;
    }
    if (group->localOnly != 0) {
        entry->toggleState = newState;
        return;
    }

    TogglePacket pkt{};
    core_toggle_pkt_init(&pkt);
    WowGuid128 targetGuid = entry->guid;
    if ((static_cast<u8>(targetGuid.high >> 58) & 0xFDu) != 0) {
        WowGuid128 zeroGuid{};
        sub_1402244A0(&targetGuid, &zeroGuid);
    }
    pkt.targetGuid = targetGuid;
    pkt.groupId = group->groupId;
    pkt.memberId = entry->memberId;
    pkt.revision = group->revision;
    pkt.state = newState;
    world_packet_send(&pkt);
}
