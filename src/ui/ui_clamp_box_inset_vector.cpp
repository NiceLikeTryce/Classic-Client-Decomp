#include "wow/ui.h"

#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

float clamp_unit(float v) {
    if (v < 0.0f) return 0.0f;
    if (v > 1.0f) return 1.0f;
    return v;
}

float clamp_sym(float v, float limit) {
    if (v < -limit) return -limit;
    if (v > limit) return limit;
    return v;
}

} // namespace

// 0x141B35AF0 (408B) - ui_clamp_box_inset_vector
extern "C" Vec3f* ui_clamp_box_inset_vector(
    Vec3f* outVec,
    Vec3f* value,
    const Vec3f* boxSize,
    float insetA,
    float insetB,
    uint8_t applyInset) {
    float limX = 1.0f;
    float limY = 1.0f;
    float limZ = 1.0f;
    if (applyInset != 0u) {
        float inset = (insetA > insetB) ? insetA : insetB;
        limX = (boxSize->x - inset) / boxSize->x;
        limY = (boxSize->y - inset) / boxSize->y;
        limZ = (boxSize->z - inset) / boxSize->z;
    }
    limX = clamp_unit(limX);
    limY = clamp_unit(limY);
    limZ = clamp_unit(limZ);

    value->x = clamp_sym(value->x, limX);
    value->y = clamp_sym(value->y, limY);
    value->z = clamp_sym(value->z, limZ);
    *outVec = *value;
    return outVec;
}
