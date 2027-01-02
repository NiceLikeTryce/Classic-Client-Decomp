#include "wow/sound.h"

#include <cmath>
#include <cstdint>

extern "C" {
extern float sub_140537FE0(float w); // 0x140537fe0
}

// 0x1415a4620 (180B) - sound_quat_to_axis_angle
extern "C" void sub_1415A4620(const float* quat, float* outAngle, float* outAxis) {
    const float lenSq = quat[0] * quat[0] + quat[1] * quat[1] + quat[2] * quat[2];
    if (lenSq > 0.0f) {
        *outAngle = sub_140537FE0(quat[3]) * 2.0f;
        const float invLen = 1.0f / sqrtf(lenSq);
        outAxis[0] = quat[0] * invLen;
        outAxis[1] = quat[1] * invLen;
        outAxis[2] = quat[2] * invLen;
    } else {
        outAxis[0] = 1.0f;
        outAxis[1] = 0.0f;
        outAxis[2] = 0.0f;
        *outAngle = 0.0f;
    }
}
