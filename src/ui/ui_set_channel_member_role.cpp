// 0x1419492D0 (353B) - UI_SetChannelMemberRole  [real=0x141949ED0]
#include "wow/ui.h"
#include <cstdint>

extern "C" {
extern const uint64_t* sub_14194A700(void* scratch); // 0x14194A700
extern void sub_1418FBD90(uint8_t code, const char* msg); // 0x1418FBD90
extern void sub_140A55620(void* pkt); // 0x140A55620
extern void sub_1402250A0(void*, void*); // 0x1402250A0
extern void sub_1402BD910(void* pkt); // 0x1402BD910

extern const char g_uiChanErrNotOwner_142820640[]; // 0x142820640
extern const char g_uiChanErrLocked_1428206A0[]; // 0x1428206A0
}

namespace {

struct ChannelMember {
    uint64_t id;
    uint64_t guid[2];
    uint8_t  pad18[6];
    uint8_t  role;
    uint8_t  editable;
};

struct ChannelObj {
    uint64_t        channelId;
    uint8_t         pad08[8];
    ChannelMember** members;
    uint8_t         pad18[0x10];
    uint32_t        memberCount;
    uint8_t         pad2C[0xC];
    uint64_t        groupId;
    uint8_t         pad40[0x4C0];
    uint32_t        flags;
    uint8_t         localOnly;
    uint8_t         pad505[3];
    uint64_t        ownerGuid[2];
};

struct SetRolePacket {
    uint8_t  header[0x20];
    uint64_t memberGuid[2];
    uint64_t channelId;
    uint64_t memberId;
    uint64_t groupId;
    uint8_t  role;
    uint8_t  pad49[7];
};

} // namespace

// 0x1419492D0 (353B) - UI_SetChannelMemberRole
extern "C" void UI_SetChannelMemberRole(uint8_t* chanPtr, uint32_t memberIdx, uint8_t newRole) {
    auto* chan = reinterpret_cast<ChannelObj*>(chanPtr);
    uint64_t localGuid[2]{ 0, 0 };
    sub_14194A700(localGuid);

    if (chan->groupId == 0 && (chan->ownerGuid[0] != localGuid[0] || chan->ownerGuid[1] != localGuid[1])) {
        sub_1418FBD90(5u, g_uiChanErrNotOwner_142820640);
        return;
    }
    if (memberIdx >= chan->memberCount || newRole >= 2u) {
        return;
    }

    ChannelMember* member = chan->members[memberIdx];
    if (((chan->flags >> 10) & 1u) != 0 && member->editable == 0) {
        sub_1418FBD90(0x28u, g_uiChanErrLocked_1428206A0);
        return;
    }
    if (member->role == newRole) {
        return;
    }
    if (chan->localOnly != 0) {
        member->role = newRole;
        return;
    }

    SetRolePacket pkt{};
    sub_140A55620(&pkt);
    uint64_t targetGuid[2]{ member->guid[0], member->guid[1] };
    if (((targetGuid[1] >> 58) & 0xFDu) != 0) {
        uint64_t zero[2]{ 0, 0 };
        uint64_t tmp[2]{ 0, 0 };
        sub_1402250A0(tmp, zero);
        targetGuid[0] = tmp[0];
        targetGuid[1] = tmp[1];
    }
    pkt.memberGuid[0] = targetGuid[0];
    pkt.memberGuid[1] = targetGuid[1];
    pkt.channelId = chan->channelId;
    pkt.memberId = member->id;
    pkt.groupId = chan->groupId;
    pkt.role = newRole;
    sub_1402BD910(&pkt);
}
