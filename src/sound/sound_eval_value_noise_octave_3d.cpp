#include "wow/sound.h"

#include <cmath>
#include <cstdint>

namespace {

float lattice_noise_3d(int32_t x, int32_t y, int32_t z) {
    int32_t n = x + y * 57 + z * 149;
    n = (n << 13) ^ n;
    uint32_t h = static_cast<uint32_t>(n * (n * n * 15731 + 789221) - 771171069) & 0x7FFFFFFFu;
    return 1.0f - static_cast<float>(h) * 9.313225746154785e-10f;
}

float lerp_f(float a, float b, float t) {
    return a + (b - a) * t;
}

} // namespace

// 0x14159B780 (1024B) - sound_eval_value_noise_octave_3d
extern "C" float sound_eval_value_noise_octave_3d(float x, float y, float z, int32_t octave) {
    int32_t expCount = octave - 1;
    float amp = 1.0f;
    for (int32_t i = 0; i < expCount; ++i) {
        amp *= 0.5f;
    }

    float freq = static_cast<float>(1 << octave);
    float sx = x * freq;
    float sy = y * freq;
    float sz = z * freq;

    float fx = std::floor(sx);
    float fy = std::floor(sy);
    float fz = std::floor(sz);

    float tx = sx - fx;
    float ty = sy - fy;
    float tz = sz - fz;

    int32_t ix = static_cast<int32_t>(fx);
    int32_t iy = static_cast<int32_t>(fy);
    int32_t iz = static_cast<int32_t>(fz);

    float c000 = lattice_noise_3d(ix, iy, iz);
    float c100 = lattice_noise_3d(ix + 1, iy, iz);
    float c010 = lattice_noise_3d(ix, iy + 1, iz);
    float c110 = lattice_noise_3d(ix + 1, iy + 1, iz);
    float c001 = lattice_noise_3d(ix, iy, iz + 1);
    float c101 = lattice_noise_3d(ix + 1, iy, iz + 1);
    float c011 = lattice_noise_3d(ix, iy + 1, iz + 1);
    float c111 = lattice_noise_3d(ix + 1, iy + 1, iz + 1);

    float x00 = lerp_f(c000, c100, tx);
    float x10 = lerp_f(c010, c110, tx);
    float x01 = lerp_f(c001, c101, tx);
    float x11 = lerp_f(c011, c111, tx);

    float y0 = lerp_f(x00, x10, ty);
    float y1 = lerp_f(x01, x11, ty);
    return lerp_f(y0, y1, tz) * amp;
}
