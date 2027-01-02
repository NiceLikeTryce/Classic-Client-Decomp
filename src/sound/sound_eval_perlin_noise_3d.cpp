#include "wow/sound.h"

#include <cmath>
#include <cstdint>

extern "C" {
extern const uint8_t g_perlin_perm_142BAD740[512];
}

namespace {

float perlin_fade(float t) {
    return t * t * t * (t * (t * 6.0f - 15.0f) + 10.0f);
}

float perlin_grad(uint32_t hash, float x, float y, float z) {
    uint32_t h = hash & 15u;
    float u = (h < 8u) ? x : y;
    float v = (h < 4u) ? y : ((h == 12u || h == 14u) ? x : z);
    return (((h & 1u) == 0u) ? u : -u) + (((h & 2u) == 0u) ? v : -v);
}

float perlin_lerp(float a, float b, float t) {
    return a + (b - a) * t;
}

} // namespace

// 0x14159A850 (1262B) - sound_eval_perlin_noise_3d
extern "C" float sound_eval_perlin_noise_3d(float x, float y, float z) {
    float fx = std::floor(x);
    float fy = std::floor(y);
    float fz = std::floor(z);

    uint32_t xi = static_cast<uint32_t>(static_cast<int32_t>(fx)) & 255u;
    uint32_t yi = static_cast<uint32_t>(static_cast<int32_t>(fy)) & 255u;
    uint32_t zi = static_cast<uint32_t>(static_cast<int32_t>(fz)) & 255u;

    float rx = x - fx;
    float ry = y - fy;
    float rz = z - fz;

    float u = perlin_fade(rx);
    float v = perlin_fade(ry);
    float w = perlin_fade(rz);

    const uint8_t* p = g_perlin_perm_142BAD740;
    uint32_t a = p[xi] + yi;
    uint32_t aa = p[a] + zi;
    uint32_t ab = p[a + 1u] + zi;
    uint32_t b = p[xi + 1u] + yi;
    uint32_t ba = p[b] + zi;
    uint32_t bb = p[b + 1u] + zi;

    float x00 = perlin_lerp(perlin_grad(p[aa], rx, ry, rz),
                            perlin_grad(p[ba], rx - 1.0f, ry, rz), u);
    float x10 = perlin_lerp(perlin_grad(p[ab], rx, ry - 1.0f, rz),
                            perlin_grad(p[bb], rx - 1.0f, ry - 1.0f, rz), u);
    float x01 = perlin_lerp(perlin_grad(p[aa + 1u], rx, ry, rz - 1.0f),
                            perlin_grad(p[ba + 1u], rx - 1.0f, ry, rz - 1.0f), u);
    float x11 = perlin_lerp(perlin_grad(p[ab + 1u], rx, ry - 1.0f, rz - 1.0f),
                            perlin_grad(p[bb + 1u], rx - 1.0f, ry - 1.0f, rz - 1.0f), u);

    float y0 = perlin_lerp(x00, x10, v);
    float y1 = perlin_lerp(x01, x11, v);
    return perlin_lerp(y0, y1, w);
}
