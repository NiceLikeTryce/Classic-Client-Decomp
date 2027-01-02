// 0x14158C640 (918B) - Sound_EvalBicubicNoise2D  [real=0x14158C640]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

extern "C" {
extern void Sound_SampleNoiseCornerHashes(uint32_t x, uint32_t y, uint32_t outCorners[4]); // 0x14158B370
}

namespace {

static void UnpackHashToFloats(uint32_t h, float out[4]) {
    uint32_t b0 = ((h >> 10) & 0x003FF800u) | 0x40400000u;
    uint32_t b1 = (((h & 0x001FC000u) | (1u << 28)) << 2);
    uint32_t b2 = (((h & 0x00003F80u) | (1u << 21)) << 9);
    uint32_t b3 = (((h & 0x0000007Fu) | (1u << 14)) << 16);
    out[0] = *reinterpret_cast<const float*>(&b0);
    out[1] = *reinterpret_cast<const float*>(&b1);
    out[2] = *reinterpret_cast<const float*>(&b2);
    out[3] = *reinterpret_cast<const float*>(&b3);
}

static int32_t FastFloor(double x) {
    int32_t i = static_cast<int32_t>(x);
    return (-x > x) ? (i - 1) : i;
}

} // namespace

// 0x14158C640 (918B) - Sound_EvalBicubicNoise2D
extern "C" float Sound_EvalBicubicNoise2D(double x, double y) {
    int32_t ix = FastFloor(x);
    int32_t iy = FastFloor(y);
    float fx = static_cast<float>(x - static_cast<double>(ix));
    float fy = static_cast<float>(y - static_cast<double>(iy));

    uint32_t hashes[4]{};
    Sound_SampleNoiseCornerHashes(static_cast<uint32_t>(ix), static_cast<uint32_t>(iy), hashes);

    float c0[4]{};
    float c1[4]{};
    float c2[4]{};
    float c3[4]{};
    UnpackHashToFloats(hashes[0], c0);
    UnpackHashToFloats(hashes[1], c1);
    UnpackHashToFloats(hashes[2], c2);
    UnpackHashToFloats(hashes[3], c3);

    float fx2 = fx * fx;
    float fy2 = fy * fy;
    float hx = (3.0f - 2.0f * fx) * fx2;
    float m0x = (fx - 2.0f) * fx2 + fx;
    float m1x = fx2 * fx - fx2;

    float hy = (3.0f - 2.0f * fy) * fy2;
    float m0y = (fy - 2.0f) * fy2 + fy;
    float m1y = fy2 * fy - fy2;

    float v0 = c0[0] + (c1[0] - c0[0]) * hx + c0[2] * m0x + c1[2] * m1x;
    float v1 = c2[0] + (c3[0] - c2[0]) * hx + c2[2] * m0x + c3[2] * m1x;
    float d0 = c0[1] + (c1[1] - c0[1]) * hx + c0[3] * m0x + c1[3] * m1x;
    float d1 = c2[1] + (c3[1] - c2[1]) * hx + c2[3] * m0x + c3[3] * m1x;

    float twist = ((m0x + m1x + 1.0f) * 0.30000001192092896f) *
                  ((m0y + m1y + 1.0f)) - 1.0f;
    float val = (v1 - v0) * hy + (v0 - twist) + d1 * m1y + d0 * m0y;
    return (1.1718800067901611f - val * 0.4882799983024597f) * (val * val);
}
