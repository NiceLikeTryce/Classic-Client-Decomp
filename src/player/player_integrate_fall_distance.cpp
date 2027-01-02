#include "wow/player.h"

#include <cstdint>

namespace {

static const float kTerminalVelocity = 60.14800262451172f;
static const float kGravity = 19.291105270385742f;
static const float kRunSpeed = 7.0f;
static const float kInvGravity = -0.051837362349033356f;
static const float kHalfGravity = 9.645552635192871f;
static const float kBaseAccel = 5.208598613739014f;

} // namespace

// 0x141190990 (222B) - player_integrate_fall_distance
extern "C" float player_integrate_fall_distance(
    uint32_t elapsedMs,
    bool useRunCap,
    bool skipGravity,
    float speed) {
    float dt = static_cast<float>(elapsedMs) * 0.001f;
    float curSpeed = (speed < kTerminalVelocity) ? speed : kTerminalVelocity;
    float maxSpeed = kTerminalVelocity;
    float accel = kGravity;
    float dist = 0.0f;

    if (useRunCap) {
        maxSpeed = kRunSpeed;
        if (curSpeed > kRunSpeed) {
            curSpeed = kRunSpeed;
        }
        if (!skipGravity) {
            float decelTime = curSpeed * kInvGravity;
            if (decelTime <= 0.0f) {
                decelTime = 0.0f;
            }
            float tDecel = (decelTime < dt) ? decelTime : dt;
            dt -= tDecel;
            dist = (tDecel * kHalfGravity + curSpeed) * tDecel;
            if (curSpeed <= 0.0f) {
                curSpeed = 0.0f;
            }
            accel = kBaseAccel;
        }
    }

    float tAccel = (maxSpeed - curSpeed) / accel;
    if (tAccel >= dt) {
        tAccel = dt;
    }
    dt -= tAccel;
    return (accel * tAccel * tAccel * 0.5f) + (curSpeed * tAccel) + dist + (dt * maxSpeed);
}
