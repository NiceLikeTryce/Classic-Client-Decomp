// 0x1411b5160 (276B) - player_update_collision_bounds_flag  [real=0x1411b5160]
// Matches 0x1411b5160: queries the world collision state and either dispatches a callback or tests a vertical sweep box to set flag 0x200.

#include "wow/player.h"

#include <cstdint>

namespace {

struct PlayerVec3 {
    float x;
    float y;
    float z;
};

struct PlayerCollisionTarget {
    uint8_t pad00[0x18];
    uint64_t transportGuidHi;
    PlayerVec3 pos;
    uint8_t pad2C[0x0C];
    void* guidPtr;
    uint8_t pad40[0x1C];
    uint32_t stateFlags;
};
static_assert(offsetof(PlayerCollisionTarget, transportGuidHi) == 0x18, "transportGuidHi offset");
static_assert(offsetof(PlayerCollisionTarget, pos) == 0x20, "pos offset");
static_assert(offsetof(PlayerCollisionTarget, guidPtr) == 0x38, "guidPtr offset");
static_assert(offsetof(PlayerCollisionTarget, stateFlags) == 0x5C, "stateFlags offset");

struct PlayerGuid128 {
    uint64_t lo;
    uint64_t hi;
};

} // namespace

extern "C" void* sub_1412861D0();
extern "C" int32_t sub_141A4EB20(void* world);
extern "C" void sub_141A4CD50(void* world, void (*cb)(), const PlayerGuid128* guid);
extern "C" uint64_t sub_1411B38A0(PlayerCollisionTarget* target);
extern "C" uint8_t sub_141A4EAA0(
    void* world,
    const PlayerVec3* startPos,
    const PlayerVec3* endPos,
    PlayerVec3* outHit,
    const float* outFrac,
    uint64_t mask);
extern "C" void sub_1411B53E0();

extern "C" void player_update_collision_bounds_flag(PlayerCollisionTarget* target) {
    void* world = sub_1412861D0();
    if (sub_141A4EB20(world) == 0) {
        PlayerGuid128 guid = *static_cast<const PlayerGuid128*>(target->guidPtr);
        sub_141A4CD50(world, sub_1411B53E0, &guid);
        return;
    }

    if (((target->transportGuidHi >> 58) & 0xFFu) != 0) {
        return;
    }

    uint64_t mask = sub_1411B38A0(target) & ~(uint64_t(1) << 20);
    PlayerVec3 startPos = target->pos;
    PlayerVec3 endPos = target->pos;
    startPos.z += 0.02777777798473835f;
    endPos.z += -0.02777777798473835f;

    PlayerVec3 hitPos{};
    float hitFrac = 1.0f;
    if (sub_141A4EAA0(world, &startPos, &endPos, &hitPos, &hitFrac, mask) != 0u) {
        target->stateFlags |= 0x200u;
    }
}
