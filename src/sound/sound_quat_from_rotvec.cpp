#include "wow/sound.h"
#include <cmath>

#include <xmmintrin.h>

extern "C" {
extern __m128 sub_142344D00(float angle); // 0x142344d00
}

// 0x1415a2750 (190B) - sound_quat_from_rotvec
extern "C" float* sub_1415A2750(const float* v, float* outQuat) {
    float x = v[0];
    float y = v[1];
    float z = v[2];
    float mag = std::sqrt(x * x + y * y + z * z);
    float s = std::sin(mag);
    float c = std::cos(mag);
    outQuat[3] = c;
    if (std::fabs(s) >= 4.7683716e-7f) {
        float scale = s / mag;
        outQuat[0] = x * scale;
        outQuat[1] = y * scale;
        outQuat[2] = z * scale;
    }
    return outQuat;
}
