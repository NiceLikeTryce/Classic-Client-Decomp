#include "wow/player.h"

struct PlayerTravelState;
struct PlayerVec3;
struct AABox;

extern "C" {
extern void sub_14118E340(PlayerTravelState* state, PlayerVec3* outPos, const void* relPos); // 0x14118e340
extern bool sub_1411B1010(void* self, const AABox* bounds); // 0x1411b1010
}

// 0x1411ac210 (184B) - player_check_step_height_bounds
extern "C" bool sub_1411AC210(uint8_t* self, float height) {
    float curMax = *reinterpret_cast<const float*>(self + 0x110);
    if (height <= curMax) {
        return true;
    }
    float pos[3]{};
    sub_14118E340(reinterpret_cast<PlayerTravelState*>(self), reinterpret_cast<PlayerVec3*>(pos), self + 0x20);
    float r = *reinterpret_cast<const float*>(self + 0x10c);
    float bounds[6]{
        pos[0] - r,
        pos[1] - r,
        pos[2] + curMax,
        pos[0] + r,
        pos[1] + r,
        pos[2] + height,
    };
    return !sub_1411B1010(self, reinterpret_cast<const AABox*>(bounds));
}
