#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kPi = 3.14159265f;
static constexpr f32 kDegToRad = 0.017453292f;
static constexpr f32 kRadToDeg = 57.2957795f;

struct Quat {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

f32 deg_to_rad(f32 degrees);

} // namespace wow
