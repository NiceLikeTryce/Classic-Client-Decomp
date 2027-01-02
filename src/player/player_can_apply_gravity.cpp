#include "wow/player.h"

namespace {

struct GravityStateSub {
    uint8_t pad00[0x18];
    uint32_t flags;
};

struct GravityPlayer {
    uint8_t pad00[0x58];
    uint32_t flagsA;
    uint32_t flagsB;
    uint8_t pad60[0x78];
    GravityStateSub* sub;
};

} // namespace

// 0x141194850
extern "C" void sub_141194850(void* player, float fallSpeed, uint32_t a, uint32_t b);

// 0x141192350 (190B) - player_can_apply_gravity
extern "C" bool sub_141192350(void* rawPlayer, uint8_t checkFlag) {
    auto* player = static_cast<GravityPlayer*>(rawPlayer);
    if (checkFlag != 0 && (player->flagsA & 0x10100000u) == 0x10000000u) {
        return false;
    }
    GravityStateSub* sub = player->sub;
    if (sub != nullptr && ((sub->flags >> 7) & 1u) == 0 && ((sub->flags >> 9) & 1u) != 0) {
        return false;
    }
    uint32_t flagsA = player->flagsA;
    if ((flagsA & 0x01000C00u) != 0) {
        return false;
    }
    if ((flagsA & 0x20000200u) == 0x200u) {
        return false;
    }
    if (((player->flagsB >> 1) & 1u) != 0) {
        return false;
    }
    float fallSpeed = ((flagsA >> 20) & 1u) != 0 ? -9.09675f : -7.95555f;
    if ((flagsA & 0x40000400u) != 0) {
        return false;
    }
    if (sub != nullptr && ((sub->flags >> 7) & 1u) == 0 && (sub->flags & 0x04000040u) != 0) {
        return false;
    }
    sub_141194850(player, fallSpeed, 0u, 0u);
    return true;
}
