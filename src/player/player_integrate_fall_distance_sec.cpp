#include "wow/player.h"

namespace {

static const float kTerminalVelocitySec = 60.14800262451172f;
static const float kGravitySec = 19.291105270385742f;
static const float kRunSpeedSec = 7.0f;
static const float kInvGravitySec = -0.051837362349033356f;
static const float kHalfGravitySec = 9.645552635192871f;
static const float kBaseAccelSec = 5.208598613739014f;

} // namespace

// 0x1411908C0 (207B) - player_integrate_fall_distance_sec
extern "C" float player_integrate_fall_distance_sec(
    float dtSec,
    bool useRunCap,
    bool skipGravity,
    float speed) {
    float curSpeed = (speed < kTerminalVelocitySec) ? speed : kTerminalVelocitySec;
    float maxSpeed = kTerminalVelocitySec;
    float accel = kGravitySec;
    float dist = 0.0f;

    if (useRunCap) {
        maxSpeed = kRunSpeedSec;
        if (curSpeed > kRunSpeedSec) {
            curSpeed = kRunSpeedSec;
        }
        if (!skipGravity) {
            float decelTime = curSpeed * kInvGravitySec;
            if (decelTime <= 0.0f) {
                decelTime = 0.0f;
            }
            float tDecel = (decelTime < dtSec) ? decelTime : dtSec;
            dtSec -= tDecel;
            dist = (tDecel * kHalfGravitySec + curSpeed) * tDecel;
            if (curSpeed <= 0.0f) {
                curSpeed = 0.0f;
            }
            accel = kBaseAccelSec;
        }
    }

    float tAccel = (maxSpeed - curSpeed) / accel;
    if (tAccel >= dtSec) {
        tAccel = dtSec;
    }
    dtSec -= tAccel;
    return (accel * tAccel * tAccel * 0.5f) + (curSpeed * tAccel) + dist + (dtSec * maxSpeed);
}
