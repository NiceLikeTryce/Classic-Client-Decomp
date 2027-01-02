#include "wow/sound.h"

#include <cstdint>

extern "C" {
float sub_140542DD0(float x); // 0x140542DD0
}

// 0x141597CC0 (235B) - sound_step_towards_exp
float sound_step_towards_exp(float current, float target, float minStep, float maxStep,
                             float rate, float dt) {
    float delta = target - current;
    float scaledMin = minStep * dt;
    float dir = 0.0f;
    if (delta > 0.0f) {
        dir = 1.0f;
    } else if (delta < 0.0f) {
        dir = -1.0f;
    }

    float absDelta = dir * delta;
    if (absDelta <= scaledMin) {
        return target;
    }

    float expVal = sub_140542DD0(-(rate * dt));
    float step = (1.0f - expVal) * absDelta;
    if (step < scaledMin) {
        step = scaledMin;
    }
    float scaledMax = maxStep * dt;
    if (step > scaledMax) {
        step = scaledMax;
    }
    return current + dir * step;
}
