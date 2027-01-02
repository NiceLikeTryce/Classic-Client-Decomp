// 0x1413229e0 (282B) - unit_sample_interpolated_magnitude  [real=0x1413229e0]
// Matches 0x1413229e0: interpolates either a scalar or 3D vector length using the easing curve helper sub_14085A9C0.

#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace {

struct UnitInterpolatorState {
    uint8_t pad00[0x85C];
    float startX;
    float startY;
    float startZ;
    float endX;
    float endY;
    float endZ;
    uint8_t pad874[0x10];
    uint32_t easingType;
    uint8_t pad888[0x10];
    uint32_t mode;
};
static_assert(offsetof(UnitInterpolatorState, startX) == 0x85C, "startX offset");
static_assert(offsetof(UnitInterpolatorState, endX) == 0x868, "endX offset");
static_assert(offsetof(UnitInterpolatorState, easingType) == 0x884, "easingType offset");
static_assert(offsetof(UnitInterpolatorState, mode) == 0x898, "mode offset");

} // namespace

extern "C" float sub_14085A9C0(const void* a, float b);

extern "C" uint8_t unit_sample_interpolated_magnitude(const UnitInterpolatorState* state, float* outValue) {
    *outValue = 0.0f;
    uint32_t mode = state->mode;
    if (mode == 0u || mode == 4u) {
        float t = (state->easingType == 0u) ? 0.0f : sub_14085A9C0(reinterpret_cast<const void*>(static_cast<uintptr_t>(state->easingType)), 0.0f);
        *outValue = (state->startY - state->startX) * t + state->startX;
        return 1u;
    }
    if (mode == 1u) {
        float t = (state->easingType == 0u) ? 0.0f : sub_14085A9C0(reinterpret_cast<const void*>(static_cast<uintptr_t>(state->easingType)), 0.0f);
        float vx = (state->endX - state->startX) * t + state->startX;
        float vy = (state->endY - state->startY) * t + state->startY;
        float vz = (state->endZ - state->startZ) * t + state->startZ;
        *outValue = std::sqrt(vy * vy + vx * vx + vz * vz);
        return 1u;
    }
    return 0u;
}
