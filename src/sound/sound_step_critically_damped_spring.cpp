// 0x1415972C0 (241B) - Sound_StepCriticallyDampedSpring  [real=0x1415972C0]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

namespace {

struct SoundSpringState {
    float value;
    float velocity;
};

}  // namespace

uint8_t Sound_StepCriticallyDampedSpring(
    SoundSpringState* state,
    const float* targetPtr,
    float omega,
    float dt,
    float epsilon) {
    float target = *targetPtr;
    float diff = state->value - target;
    float thresh = (epsilon > 1e-5f) ? epsilon : 1e-5f;

    if (std::fabs(diff) <= thresh) {
        state->value = target;
        state->velocity = 0.0f;
        return 1;
    }

    float x = omega * dt;
    float expApprox = 1.0f / (1.0f + x + 0.48f * x * x + 0.235f * x * x * x);

    float temp = (state->velocity + omega * diff) * dt;
    float nextVel = (state->velocity - omega * temp) * expApprox;
    float nextVal = (diff + temp) * expApprox + target;

    state->velocity = nextVel;
    state->value = nextVal;

    float newTarget = *targetPtr;
    if ((nextVal - newTarget) * diff <= 0.0f) {
        state->value = newTarget;
        state->velocity = 0.0f;
        return 1;
    }

    return 0;
}
