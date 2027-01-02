#include "wow/sound.h"

// 0x14158f960 (185B) - sound_eval_cubic_bezier_vec3
extern "C" void sub_14158F960(const uint8_t* curve, uint32_t startIdx, float t, const float* coeffs, float* outVec) {
    float accX = 0.0f;
    float accY = 0.0f;
    float accZ = 0.0f;
    const auto* pts = (*reinterpret_cast<const int32_t*>(curve + 0x148) == -1)
        ? *reinterpret_cast<const float* const*>(curve + 0x18)
        : reinterpret_cast<const float*>(curve + 0x10);
    for (uint32_t i = 0; i < 4u; ++i) {
        const float* c = coeffs + i * 4u;
        float w = (c[0] * t + c[1]) * t + c[2];
        const float* p = pts + static_cast<size_t>(startIdx + i) * 3u;
        accX += w * p[0];
        accY += w * p[1];
        accZ += w * p[2];
    }
    outVec[0] = accX;
    outVec[1] = accY;
    outVec[2] = accZ;
}
