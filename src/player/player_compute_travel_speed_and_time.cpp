// 0x1411eabd0 (287B) - player_compute_travel_speed_and_time  [real=0x1411eabd0]
// Matches 0x1411eabd0: computes Euclidean distance to target position, resolves travel speed and clamped duration, and writes speed/ms outputs.

#include "wow/player.h"

#include <cmath>
#include <cstdint>

namespace {

struct PlayerVec3 {
    float x;
    float y;
    float z;
};

struct PlayerTravelState {
    uint8_t pad00[0x20];
    uint8_t anchor[0x08];
};
static_assert(offsetof(PlayerTravelState, anchor) == 0x20, "anchor offset");

struct PlayerTravelOwner {
    uint8_t pad00[0x18];
    PlayerTravelState* state;
};
static_assert(offsetof(PlayerTravelOwner, state) == 0x18, "state offset");

} // namespace

extern "C" void sub_14118E340(PlayerTravelState* state, PlayerVec3* outPos, const void* anchor);

extern "C" void player_compute_travel_speed_and_time(
    PlayerTravelOwner* owner,
    const PlayerVec3* targetPos,
    float preferredSpeed,
    int32_t fixedDurationMode,
    float startDelaySec,
    float minDurationSec,
    float* outSpeed,
    int32_t* outDurationMs) {
    PlayerVec3 curPos{};
    PlayerTravelState* state = owner->state;
    sub_14118E340(state, &curPos, state->anchor);

    float dx = targetPos->x - curPos.x;
    float dy = targetPos->y - curPos.y;
    float dz = targetPos->z - curPos.z;
    float distSq = dy * dy + dx * dx + dz * dz;
    float dist = (distSq > 2.384185791015625e-07f) ? std::sqrt(distSq) : 0.0f;

    float speed = 10.0f;
    float duration = preferredSpeed;
    constexpr float kEps = 1.1920928955078125e-07f;

    if (fixedDurationMode != 0) {
        duration = (preferredSpeed > minDurationSec) ? preferredSpeed : minDurationSec;
        if (duration > kEps && dist > kEps) {
            speed = dist / duration;
        }
    } else if (preferredSpeed > kEps) {
        speed = preferredSpeed;
        duration = dist / preferredSpeed;
        if (minDurationSec > duration) {
            duration = minDurationSec;
            speed = dist / minDurationSec;
        }
    }

    *outSpeed = speed;
    if (outDurationMs != nullptr) {
        *outDurationMs = static_cast<int32_t>((startDelaySec + duration) * 1000.0f);
    }
}
