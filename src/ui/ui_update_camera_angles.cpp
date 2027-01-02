#include "wow/ui.h"

#include <cstdint>

extern "C" {
float sub_1419593C0(void* cam, void* target); // 0x1419593C0
float sub_141598B50(float angle); // 0x141598B50
void sub_141955A40(void* cam, float yaw, float pitch, float roll); // 0x141955A40
}

namespace {

struct CameraAngles {
    uint8_t pad00[0xC4];
    int32_t lockYaw;   // +0xC4
    int32_t lockPitch; // +0xC8
    uint8_t padCC[0x70];
    float yaw;        // +0x13C
    float pitch;      // +0x140
    float roll;       // +0x144
    float yawDelta;   // +0x148
    float pitchDelta; // +0x14C
    uint8_t pad150[0xE0];
    float lastDelta; // +0x230
};

} // namespace

// 0x141964F00 (233B) - ui_update_camera_angles
void ui_update_camera_angles(CameraAngles* cam, void* target, float* outYaw, float* outPitch,
                             float* outRoll) {
    *outYaw = cam->yaw;
    *outPitch = cam->pitch;
    *outRoll = cam->roll;
    if (target == nullptr) {
        return;
    }

    float delta = sub_1419593C0(cam, target);
    cam->lastDelta = delta;
    if (cam->lockYaw <= 0) {
        *outYaw += delta;
    }
    *outYaw += cam->yawDelta;
    if (cam->lockPitch <= 0) {
        *outPitch += cam->pitchDelta;
    }

    *outYaw = sub_141598B50(*outYaw);
    constexpr float kMinPitch = -1.53588974f;
    constexpr float kMaxPitch = 1.53588974f;
    float p = *outPitch;
    if (p < kMinPitch) {
        p = kMinPitch;
    } else if (p > kMaxPitch) {
        p = kMaxPitch;
    }
    *outPitch = p;
    sub_141955A40(cam, *outYaw, p, *outRoll);
}
