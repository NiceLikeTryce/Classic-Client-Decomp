#include "wow/ui.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct CameraRig {
    uint8_t pad00[0x11F4];
    Vec3 prevPos;           // 0x11F4
    Vec3 currentPos;        // 0x1200
    float pitch;            // 0x120C
    float yaw;              // 0x1210
    uint8_t pad1214[0x04];
    uint8_t blendTrack[0x10]; // 0x1218
    uint8_t primarySource[0x28]; // 0x1228
    uint8_t overrideSource[0x10]; // 0x1250
};

} // namespace

// 0x14097AB10
extern "C" float sub_14097AB10();
// 0x141AA0AA0
extern "C" void sub_141AA0AA0(void* blendTrack, float time, void* param);
// 0x14239EFF0
extern "C" void* sub_14239EFF0(void* source);
// 0x14239E670
extern "C" float sub_14239E670(void* active);
// 0x14239E620
extern "C" float sub_14239E620(void* active);
// 0x14239E5E0
extern "C" const void* sub_14239E5E0(void* active, void* outPos, bool flag);
// 0x141A721A0
extern "C" const void* sub_141A721A0(void* active);

// 0x141aa19c0 (248B) - ui_update_camera_rig_pose
extern "C" void sub_141AA19C0(CameraRig* rig, void* param) {
    float now = sub_14097AB10();
    sub_141AA0AA0(rig->blendTrack, now, param);

    void* active = sub_14239EFF0(rig->primarySource);
    void* overrideSource = sub_14239EFF0(rig->overrideSource);
    if (overrideSource != nullptr) {
        active = overrideSource;
    }

    if (active == nullptr) {
        rig->pitch = 0.0f;
        rig->yaw = 0.0f;
        rig->currentPos = {0.0f, 0.0f, 0.0f};
        rig->prevPos = rig->currentPos;
        return;
    }

    rig->pitch = sub_14239E670(active);
    rig->yaw = sub_14239E620(active);

    Vec3 tempPos = {};
    rig->currentPos = *static_cast<const Vec3*>(sub_14239E5E0(active, &tempPos, true));
    rig->prevPos = *static_cast<const Vec3*>(sub_141A721A0(active));
}
