// 0x141960470 (221B) - UI_UpdateWrappedTargetYaw  [real=0x141960470]
#include "wow/ui.h"
#include <cmath>
#include <cstddef>
#include <cstdint>

namespace {

struct UIYawMotionState {
    uint8_t pad00[0xA8];
    uint32_t stateFlags;
    uint8_t padAC[0xA4];
    float currentYaw;
    uint8_t pad154[0x180];
    uint32_t moveMode;
    float duration;
    float targetYaw;
    float startYaw;
};
static_assert(offsetof(UIYawMotionState, stateFlags) == 0xA8, "stateFlags offset");
static_assert(offsetof(UIYawMotionState, currentYaw) == 0x150, "currentYaw offset");
static_assert(offsetof(UIYawMotionState, moveMode) == 0x2D4, "moveMode offset");
static_assert(offsetof(UIYawMotionState, duration) == 0x2D8, "duration offset");
static_assert(offsetof(UIYawMotionState, targetYaw) == 0x2DC, "targetYaw offset");
static_assert(offsetof(UIYawMotionState, startYaw) == 0x2E0, "startYaw offset");

}  // namespace

uint8_t UI_UpdateWrappedTargetYaw(
    UIYawMotionState* state,
    float targetYaw,
    float duration,
    uint32_t moveMode) {
    constexpr float kPi = 3.14159265f;
    constexpr float kTwoPi = 6.28318530f;

    float yaw = state->currentYaw;
    while (targetYaw - yaw < -kPi) {
        yaw -= kTwoPi;
    }
    while (targetYaw - yaw > kPi) {
        yaw += kTwoPi;
    }
    state->currentYaw = yaw;

    if (std::fabs(yaw - targetYaw) < 0.001f && (state->stateFlags & 0x108000u) == 0) {
        return 0;
    }

    state->stateFlags |= 0x20000000u;
    state->duration = duration;
    state->startYaw = yaw;
    state->targetYaw = targetYaw;
    state->moveMode = moveMode;
    return 1;
}
