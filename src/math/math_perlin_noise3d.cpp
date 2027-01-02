// Tier 1 math: Ken Perlin 3D improved gradient noise (0x14159A850).
#include "wow/math.h"
#include <cstdint>

namespace wow {

namespace {

static constexpr uint8_t kPerlinPerm[512] = {
    151, 160, 137,  91,  90,  15, 131,  13, 201,  95,  96,  53, 194, 233,   7, 225,
    140,  36, 103,  30,  69, 142,   8,  99,  37, 240,  21,  10,  23, 190,   6, 148,
    247, 120, 234,  75,   0,  26, 197,  62,  94, 252, 219, 203, 117,  35,  11,  32,
     57, 177,  33,  88, 237, 149,  56,  87, 174,  20, 125, 136, 171, 168,  68, 175,
     74, 165,  71, 134, 139,  48,  27, 166,  77, 146, 158, 231,  83, 111, 229, 122,
     60, 211, 133, 230, 220, 105,  92,  41,  55,  46, 245,  40, 244, 102, 143,  54,
     65,  25,  63, 161,   1, 216,  80,  73, 209,  76, 132, 187, 208,  89,  18, 169,
    200, 196, 135, 130, 116, 188, 159,  86, 164, 100, 109, 198, 173, 186,   3,  64,
     52, 217, 226, 250, 124, 123,   5, 202,  38, 147, 118, 126, 255,  82,  85, 212,
    207, 206,  59, 227,  47,  16,  58,  17, 182, 189,  28,  42, 223, 183, 170, 213,
    119, 248, 152,   2,  44, 154, 163,  70, 221, 153, 101, 155, 167,  43, 172,   9,
    129,  22,  39, 253,  19,  98, 108, 110,  79, 113, 224, 232, 178, 185, 112, 104,
    218, 246,  97, 228, 251,  34, 242, 193, 238, 210, 144,  12, 191, 179, 162, 241,
     81,  51, 145, 235, 249,  14, 239, 107,  49, 192, 214,  31, 181, 199, 106, 157,
    184,  84, 204, 176, 115, 121,  50,  45, 127,   4, 150, 254, 138, 236, 205,  93,
    222, 114,  67,  29,  24,  72, 243, 141, 128, 195,  78,  66, 215,  61, 156, 180,
    151, 160, 137,  91,  90,  15, 131,  13, 201,  95,  96,  53, 194, 233,   7, 225,
    140,  36, 103,  30,  69, 142,   8,  99,  37, 240,  21,  10,  23, 190,   6, 148,
    247, 120, 234,  75,   0,  26, 197,  62,  94, 252, 219, 203, 117,  35,  11,  32,
     57, 177,  33,  88, 237, 149,  56,  87, 174,  20, 125, 136, 171, 168,  68, 175,
     74, 165,  71, 134, 139,  48,  27, 166,  77, 146, 158, 231,  83, 111, 229, 122,
     60, 211, 133, 230, 220, 105,  92,  41,  55,  46, 245,  40, 244, 102, 143,  54,
     65,  25,  63, 161,   1, 216,  80,  73, 209,  76, 132, 187, 208,  89,  18, 169,
    200, 196, 135, 130, 116, 188, 159,  86, 164, 100, 109, 198, 173, 186,   3,  64,
     52, 217, 226, 250, 124, 123,   5, 202,  38, 147, 118, 126, 255,  82,  85, 212,
    207, 206,  59, 227,  47,  16,  58,  17, 182, 189,  28,  42, 223, 183, 170, 213,
    119, 248, 152,   2,  44, 154, 163,  70, 221, 153, 101, 155, 167,  43, 172,   9,
    129,  22,  39, 253,  19,  98, 108, 110,  79, 113, 224, 232, 178, 185, 112, 104,
    218, 246,  97, 228, 251,  34, 242, 193, 238, 210, 144,  12, 191, 179, 162, 241,
     81,  51, 145, 235, 249,  14, 239, 107,  49, 192, 214,  31, 181, 199, 106, 157,
    184,  84, 204, 176, 115, 121,  50,  45, 127,   4, 150, 254, 138, 236, 205,  93,
    222, 114,  67,  29,  24,  72, 243, 141, 128, 195,  78,  66, 215,  61, 156, 180
};

__forceinline float FloorF(float v) noexcept {
    int32_t i = static_cast<int32_t>(v);
    if (static_cast<uint32_t>(i) != 0x80000000u && static_cast<float>(i) != v) {
        if (v < 0.0f) {
            --i;
        }
        return static_cast<float>(i);
    }
    return v;
}

__forceinline float Fade(float t) noexcept {
    return t * t * t * (t * (t * 6.0f - 15.0f) + 10.0f);
}

__forceinline float Lerp(float t, float a, float b) noexcept {
    return a + t * (b - a);
}

__forceinline float Grad(uint8_t hash, float x, float y, float z) noexcept {
    const uint32_t h = hash & 15u;
    const float u = (h < 8u) ? x : y;
    const float v = (h < 4u) ? y : ((h == 12u || h == 14u) ? x : z);
    return ((h & 1u) ? -u : u) + ((h & 2u) ? -v : v);
}

} // namespace

// 0x14159A850 (1262B)
float Math_PerlinNoise3D(float x, float y, float z) noexcept {
    const float fx = FloorF(x);
    const float fy = FloorF(y);
    const float fz = FloorF(z);

    const uint32_t X = static_cast<uint32_t>(static_cast<int32_t>(fx)) & 255u;
    const uint32_t Y = static_cast<uint32_t>(static_cast<int32_t>(fy)) & 255u;
    const uint32_t Z = static_cast<uint32_t>(static_cast<int32_t>(fz)) & 255u;

    const float rx = x - fx;
    const float ry = y - fy;
    const float rz = z - fz;

    const float u = Fade(rx);
    const float v = Fade(ry);
    const float w = Fade(rz);

    const uint32_t A = kPerlinPerm[X] + Y;
    const uint32_t AA = kPerlinPerm[A] + Z;
    const uint32_t AB = kPerlinPerm[A + 1] + Z;
    const uint32_t B = kPerlinPerm[X + 1] + Y;
    const uint32_t BA = kPerlinPerm[B] + Z;
    const uint32_t BB = kPerlinPerm[B + 1] + Z;

    const float x00 = Lerp(u, Grad(kPerlinPerm[AA], rx, ry, rz), Grad(kPerlinPerm[BA], rx - 1.0f, ry, rz));
    const float x10 = Lerp(u, Grad(kPerlinPerm[AB], rx, ry - 1.0f, rz), Grad(kPerlinPerm[BB], rx - 1.0f, ry - 1.0f, rz));
    const float x01 = Lerp(u, Grad(kPerlinPerm[AA + 1], rx, ry, rz - 1.0f), Grad(kPerlinPerm[BA + 1], rx - 1.0f, ry, rz - 1.0f));
    const float x11 = Lerp(u, Grad(kPerlinPerm[AB + 1], rx, ry - 1.0f, rz - 1.0f), Grad(kPerlinPerm[BB + 1], rx - 1.0f, ry - 1.0f, rz - 1.0f));

    return Lerp(w, Lerp(v, x00, x10), Lerp(v, x01, x11));
}

} // namespace wow
