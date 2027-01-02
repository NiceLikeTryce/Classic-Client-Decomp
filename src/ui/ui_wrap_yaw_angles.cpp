#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct WrappedYawState {
    uint8_t pad00[0xA8];
    uint32_t dirtyFlags;
    uint8_t padAC[0xA0];
    float yawA;
    uint8_t pad150[0x100];
    uint32_t tagA;
    float velA;
    float targetA;
    float wrappedA;
    uint8_t pad260[0x44];
    float yawB;
    uint8_t pad2A8[0x04];
    uint32_t tagB;
    float velB;
    float targetB;
    float wrappedB;
};

static inline float wrapPi(float current, float target) {
    const float kNegPi = -3.1415927410125732f;
    const float kNegTwoPi = -6.2831854820251465f;
    const float kPi = 3.1415927410125732f;
    const float kTwoPi = 6.2831854820251465f;
    while (target - current < kNegPi) {
        current += kNegTwoPi;
    }
    while (target - current > kPi) {
        current += kTwoPi;
    }
    return current;
}

} // namespace

// 0x141960790 (209B) - ui_wrap_yaw_angle_slot_a
extern "C" bool ui_wrap_yaw_angle_slot_a(
    WrappedYawState* state,
    float target,
    float velocity,
    uint32_t tag) {
    float wrapped = wrapPi(state->yawA, target);
    state->yawA = wrapped;
    if (std::fabs(wrapped - target) < 0.001f) {
        return false;
    }
    state->dirtyFlags |= 0x08000000u;
    state->velA = velocity;
    state->wrappedA = wrapped;
    state->targetA = target;
    state->tagA = tag;
    return true;
}

// 0x141960D80 (209B) - ui_wrap_yaw_angle_slot_b
extern "C" bool ui_wrap_yaw_angle_slot_b(
    WrappedYawState* state,
    float target,
    float velocity,
    uint32_t tag) {
    float wrapped = wrapPi(state->yawB, target);
    state->yawB = wrapped;
    if (std::fabs(wrapped - target) < 0.001f) {
        return false;
    }
    state->dirtyFlags |= 0x04000000u;
    state->velB = velocity;
    state->wrappedB = wrapped;
    state->targetB = target;
    state->tagB = tag;
    return true;
}
