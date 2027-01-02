// 0x1415A06F0 (396B) - Sound_BuildEulerMat3x3  [real=0x1415A06F0]
#include "wow/sound.h"
#include <cmath>
#include <cstdint>

struct SoundEulerMat3 {
    float m[3][3];
};
static_assert(sizeof(SoundEulerMat3) == 0x24, "SoundEulerMat3 size");

extern "C" {
extern const SoundEulerMat3* sub_14159F7E0(
    SoundEulerMat3* out,
    const SoundEulerMat3* lhs,
    const SoundEulerMat3* rhs); // 0x14159F7E0
}

// 0x1415A06F0 (396B) - Sound_BuildEulerMat3x3
extern "C" void Sound_BuildEulerMat3x3(
    SoundEulerMat3* out,
    float yaw,
    float pitch,
    float roll)
{
    float sy = std::sin(yaw);
    float cy = std::cos(yaw);
    float sp = std::sin(pitch);
    float cp = std::cos(pitch);
    float sr = std::sin(roll);
    float cr = std::cos(roll);

    SoundEulerMat3 rx = {{
        { 1.0f, 0.0f, 0.0f },
        { 0.0f, cr,   sr   },
        { 0.0f, -sr,  cr   },
    }};
    SoundEulerMat3 ry = {{
        { cp,   0.0f, -sp  },
        { 0.0f, 1.0f, 0.0f },
        { sp,   0.0f, cp   },
    }};
    SoundEulerMat3 rz = {{
        { cy,   sy,   0.0f },
        { -sy,  cy,   0.0f },
        { 0.0f, 0.0f, 1.0f },
    }};

    SoundEulerMat3 rxy{};
    SoundEulerMat3 res{};
    const SoundEulerMat3* tmp = sub_14159F7E0(&rxy, &ry, &rx);
    const SoundEulerMat3* fin = sub_14159F7E0(&res, &rz, tmp);
    *out = *fin;
}
