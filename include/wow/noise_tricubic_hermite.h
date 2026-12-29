#pragma once

#include <cstdint>

namespace wow {

struct NoiseHermiteCorner {
    float val;
    float dx;
    float dy;
    float dxy;
    float dz;
    float dxz;
    float dyz;
    float dxyz;
};

float Noise3DEvalTricubicHermite(double x, double y, double z, float outGradient[3]);

} // namespace wow
