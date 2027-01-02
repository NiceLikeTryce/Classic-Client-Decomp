// 0x141590d20 (335B) - sound_sample_curve_segment  [real=0x141590d20]
// Matches 0x141590d20: walks the segment weight array using an unrolled prefix sum, computes local segment fraction, and tail-calls sub_14158F680.

#include "wow/sound.h"

#include <cstdint>

namespace {

struct SoundWeightArray {
    float inlineWeights[2];
    float* heapWeights;
    uint8_t pad10[0x58];
    int32_t heapFlag;
};
static_assert(offsetof(SoundWeightArray, heapWeights) == 0x08, "heapWeights offset");
static_assert(offsetof(SoundWeightArray, heapFlag) == 0x68, "heapFlag offset");

struct SoundCurve {
    uint8_t pad00[0x08];
    float totalWeight;
    uint8_t pad0C[0x04];
    uint32_t controlCount;
    uint8_t pad14[0x134];
    int32_t closedMode;
    uint8_t pad14C[0x04];
    SoundWeightArray weights;
};
static_assert(offsetof(SoundCurve, totalWeight) == 0x08, "totalWeight offset");
static_assert(offsetof(SoundCurve, controlCount) == 0x10, "controlCount offset");
static_assert(offsetof(SoundCurve, closedMode) == 0x148, "closedMode offset");
static_assert(offsetof(SoundCurve, weights) == 0x150, "weights offset");

} // namespace

extern "C" void sub_14158F680(SoundCurve* curve, uint32_t segIdx, float localT, void* outPos);

static const float* get_weight_ptr(const SoundWeightArray* arr) {
    return (arr->heapFlag == -1) ? arr->heapWeights : arr->inlineWeights;
}

extern "C" void sound_sample_curve_segment(SoundCurve* curve, float u, void* outPos) {
    if (curve->closedMode != -1) {
        return;
    }

    uint32_t segCount = (curve->controlCount > 3u) ? (curve->controlCount - 3u) : 0u;
    if (segCount <= 1u) {
        return;
    }

    float target = u * curve->totalWeight;
    uint32_t lastIdx = segCount - 1u;
    const SoundWeightArray* w = &curve->weights;
    float accum = 0.0f;
    uint32_t idx = 0u;

    while (idx + 3u < lastIdx) {
        float next0 = accum + get_weight_ptr(w)[idx];
        if (target < next0) {
            goto found;
        }
        accum = next0;

        float next1 = accum + get_weight_ptr(w)[idx + 1u];
        if (target < next1) {
            idx += 1u;
            goto found;
        }
        accum = next1;

        float next2 = accum + get_weight_ptr(w)[idx + 2u];
        if (target < next2) {
            idx += 2u;
            goto found;
        }
        accum = next2;

        float next3 = accum + get_weight_ptr(w)[idx + 3u];
        if (target < next3) {
            idx += 3u;
            goto found;
        }
        accum = next3;
        idx += 4u;
    }

    while (idx < lastIdx) {
        float next = accum + get_weight_ptr(w)[idx];
        if (target < next) {
            break;
        }
        accum = next;
        ++idx;
    }

found:
    float localT = (target - accum) / get_weight_ptr(w)[idx];
    sub_14158F680(curve, idx, localT, outPos);
}
