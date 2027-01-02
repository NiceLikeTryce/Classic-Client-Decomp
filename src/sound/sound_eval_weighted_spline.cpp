#include "wow/sound.h"

#include <cstdint>

extern "C" {
void sub_14158FA20(const uint8_t* spline, uint32_t segIdx, float localT, void* outPos);
}

// 0x141591320 (345B) - sound_eval_weighted_spline
extern "C" void sound_eval_weighted_spline(
    const uint8_t* rawSpline,
    float normalizedT,
    void* outPos) {
    int32_t cap = *reinterpret_cast<const int32_t*>(rawSpline + 0x148);
    uint32_t count = (cap != -1) ? static_cast<uint32_t>(cap) : *reinterpret_cast<const uint32_t*>(rawSpline + 0x10);
    if (count < 6u) {
        sub_14158FA20(rawSpline, 0u, normalizedT, outPos);
        return;
    }

    float target = normalizedT * (*reinterpret_cast<const float*>(rawSpline + 0x08));
    uint32_t segCount = (count / 3u) - 1u;
    const uint8_t* vecBase = rawSpline + 0x150;
    int32_t vecCap = *reinterpret_cast<const int32_t*>(vecBase + 0x68);
    const float* weights = (vecCap == -1) ? *reinterpret_cast<const float* const*>(vecBase + 0x08)
                                          : reinterpret_cast<const float*>(vecBase);

    float accum = 0.0f;
    uint32_t segIdx = 0u;
    for (; segIdx < segCount; ++segIdx) {
        float next = accum + weights[segIdx];
        if (target < next) {
            break;
        }
        accum = next;
    }
    float localT = (target - accum) / weights[segIdx];
    sub_14158FA20(rawSpline, segIdx, localT, outPos);
}
