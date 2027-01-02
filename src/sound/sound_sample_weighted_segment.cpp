#include "wow/sound.h"

#include <cstdint>

namespace {

struct WeightedList {
    uint8_t pad00[0x08];
    float totalWeight;
    uint8_t pad0C[0x04];
    uint32_t count;
    uint8_t pad14[0x134];
    int32_t outerCap;
    uint8_t pad14C[0x04];
    float inlineWeights[1];
    uint8_t pad154[0x04];
    const float* heapWeights;
    uint8_t pad160[0x58];
    int32_t innerCap;
};

} // namespace

// 0x141590740 (372B) - sound_sample_weighted_segment
extern "C" bool sound_sample_weighted_segment(
    const uint8_t* rawData,
    float normalizedT,
    uint32_t* outIndex) {
    if (normalizedT <= 0.0f) {
        *outIndex = 0u;
        return false;
    }
    int32_t cap = *reinterpret_cast<const int32_t*>(rawData + 0x148);
    uint32_t pointCount = (cap != -1) ? static_cast<uint32_t>(cap) : *reinterpret_cast<const uint32_t*>(rawData + 0x10);
    uint32_t segCount = (pointCount > 3u) ? (pointCount - 3u) : 0u;
    if (segCount <= 1u) {
        *outIndex = 0u;
        return true;
    }

    float target = normalizedT * (*reinterpret_cast<const float*>(rawData + 0x08));
    uint32_t lastIdx = segCount - 1u;
    float accum = 0.0f;
    const uint8_t* vecBase = rawData + 0x150;
    int32_t vecCap = *reinterpret_cast<const int32_t*>(vecBase + 0x68);
    const float* weights = (vecCap == -1) ? *reinterpret_cast<const float* const*>(vecBase + 0x08)
                                          : reinterpret_cast<const float*>(vecBase);

    for (uint32_t i = 0u; i < lastIdx; ++i) {
        accum += weights[i];
        if (target < accum) {
            *outIndex = i;
            return true;
        }
    }
    *outIndex = lastIdx;
    return true;
}
