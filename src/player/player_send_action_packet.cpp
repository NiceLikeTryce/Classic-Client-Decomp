#include "wow/player.h"

#include <cstdint>

extern "C" {
void sub_1424C2A50(void* pkt); // 0x1424C2A50
void sub_142527680(void* owner, uint32_t id, uint32_t zero, uint8_t flag, const void* guid); // 0x142527680
void sub_1411A8210(void* owner); // 0x1411A8210
void sub_1402BCD10(void* pkt); // 0x1402BCD10
void sub_1411A4FB0(void* owner, uint32_t id); // 0x1411A4FB0
void sub_14020B190(void* ptr, const char* tag, int32_t alignOrKind, uint32_t flag); // 0x14020B190
uint8_t g_playerModeFlags_142973234; // 0x142973234
extern const char g_wowGuidTag_142BE6D98[]; // 0x142BE6D98
}

namespace {

struct Guid16 {
    uint64_t lo;
    uint64_t hi;
};

struct ActionPacketBuf {
    uint8_t header[0xB0];
    void* heapBuf; // +0xB0
    uint8_t padB8[0x08];
    int64_t capFlags; // +0xC0
    uint8_t padC8[0x30];
    uint32_t maskA; // +0xF8
    uint32_t maskB; // +0xFC
    uint8_t pad100[0x08];
    uint32_t param; // +0x108
    uint32_t pad10C;
    Guid16 target; // +0x110
};

struct ActionOwner {
    uint8_t pad00[0x38];
    Guid16* guidPtr; // +0x38
    uint8_t pad40[0x18];
    uint32_t stateFlags; // +0x58
    uint8_t pad5C[0x3C];
    uint32_t enabled; // +0x98
};

} // namespace

// 0x1411BD7A0 (239B) - player_send_action_packet
void player_send_action_packet(ActionOwner* owner, uint32_t id, const Guid16* target,
                               uint32_t param) {
    ActionPacketBuf pkt;
    sub_1424C2A50(&pkt);

    Guid16 localGuid = *owner->guidPtr;
    uint8_t flag = ((g_playerModeFlags_142973234 & 0x40u) != 0 && owner->enabled != 0) ? 1u : 0u;
    sub_142527680(owner, id, 0u, flag, &localGuid);

    pkt.maskA &= 0x3FFFFFFFu;
    pkt.maskB &= 0x7F40u;
    sub_1411A8210(owner);

    pkt.param = param;
    pkt.target = *target;
    if (((owner->stateFlags >> 0x1E) & 1u) == 0) {
        sub_1402BCD10(&pkt);
    }
    sub_1411A4FB0(owner, id);

    if (pkt.capFlags >= 0) {
        sub_14020B190(pkt.heapBuf, g_wowGuidTag_142BE6D98, -6, 0u);
    }
}
