#include "wow/ui.h"

#include <cstdint>

extern "C" {
extern uint32_t sub_14097AA80(); // 0x14097aa80
extern uint32_t sub_14159A6C0(const float* vec3); // 0x14159a6c0
extern uint8_t* g_uiCameraConfig_1431F9120; // 0x1431f9120
}

namespace {

struct CameraCvarFloat {
    uint8_t pad00[0x58];
    float scale;          // 0x58
};

struct UiCameraState {
    uint8_t pad00[0xA8];
    uint32_t flags;       // 0xA8
    uint8_t padAC[0xA8];
    float pos[3];         // 0x154
    uint8_t pad160[0x184];
    uint32_t panStartMs;  // 0x2E4
    float panDistScaled;  // 0x2E8
    float savedPos[3];    // 0x2EC
};

} // namespace

// 0x141963af0 (180B) - ui_camera_toggle_pan_mode
extern "C" void sub_141963AF0(UiCameraState* cam, int32_t enable) {
    if ((cam->flags & (1u << 9)) == 0u && enable != 0) {
        cam->flags |= (1u << 9);
        cam->panStartMs = sub_14097AA80();
    }
    if ((cam->flags & (1u << 9)) != 0u && enable == 0) {
        cam->flags &= ~(1u << 9);
        const uint32_t axis = sub_14159A6C0(cam->pos);
        float absVal = cam->pos[axis];
        if (absVal < 0.0f) {
            absVal = -absVal;
        }
        const float scale = reinterpret_cast<const CameraCvarFloat*>(g_uiCameraConfig_1431F9120)->scale;
        cam->panDistScaled = absVal / scale;
        cam->savedPos[0] = cam->pos[0];
        cam->savedPos[1] = cam->pos[1];
        cam->savedPos[2] = cam->pos[2];
        cam->panStartMs = sub_14097AA80();
    }
}
