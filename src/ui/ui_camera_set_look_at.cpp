#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" {
extern void sub_141955940(void* ray, const float* dir); // 0x141955940
}

// 0x141961750 (176B) - ui_camera_set_look_at
extern "C" void sub_141961750(uint8_t* cam, const float* eye, const float* target) {
    float dir[3] = {
        target[0] - eye[0],
        target[1] - eye[1],
        target[2] - eye[2],
    };
    const float lenSq = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
    if (lenSq > 2.384185791015625e-07f) {
        const float invLen = 1.0f / sqrtf(lenSq);
        dir[0] *= invLen;
        dir[1] *= invLen;
        dir[2] *= invLen;
    }
    *reinterpret_cast<float*>(cam + 0x10) = eye[0];
    *reinterpret_cast<float*>(cam + 0x14) = eye[1];
    *reinterpret_cast<float*>(cam + 0x18) = eye[2];
    sub_141955940(cam, dir);
}
