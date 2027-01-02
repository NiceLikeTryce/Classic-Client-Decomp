#include "wow/ui.h"

namespace {

struct OrbitCameraVtable {
    uint8_t pad00[0x08];
    void (*getForward)(void* self, float* outVec);
};

struct OrbitCamera {
    OrbitCameraVtable* vtable;
    uint8_t pad08[0x90];
    uint8_t targetGuid[0x10];
    uint8_t padA8[0x94];
    float currentYaw;
    float currentPitch;
    uint8_t pad144[0x150];
    float pitchTargetA;
    float pitchTargetB;
    uint8_t pad29C[0x28];
    float yawTargetA;
    float yawTargetB;
};

} // namespace

// 0x14020A9A0
extern "C" bool sub_14020A9A0();
// 0x141484700
extern "C" void* sub_141484700(const void* guid, int32_t kind, const char* file, uint32_t line);
// 0x141956E30
extern "C" void sub_141956E30(void* cam, float* outVec);
// 0x140541E74
extern "C" float sub_140541E74(float y, float x);
// 0x141598B10
extern "C" float sub_141598B10(float angle);
// 0x141598B50
extern "C" float sub_141598B50(float angle);

// 0x14194bd90 (203B) - ui_set_camera_orbit_angles
extern "C" void sub_14194BD90(const void* guidRef, float yawOffset, float pitchOffset, void* rawCam) {
    auto* cam = static_cast<OrbitCamera*>(rawCam);
    int32_t typeMask = static_cast<int32_t>(sub_14020A9A0());
    void* target = sub_141484700(
        cam->targetGuid, typeMask,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\CameraManager.cpp",
        0x23Cu);
    if (target == nullptr) {
        return;
    }
    float forward[4]{};
    cam->vtable->getForward(cam, forward);
    sub_141956E30(cam, forward);
    float baseYaw = sub_140541E74(forward[1], forward[0]);
    float deltaYaw = sub_141598B10(yawOffset - baseYaw);
    float wrappedYaw = sub_141598B50(deltaYaw + cam->yawTargetA);
    float negPitch = -pitchOffset;
    cam->yawTargetA = wrappedYaw;
    cam->yawTargetB = wrappedYaw;
    cam->currentYaw = wrappedYaw;
    cam->pitchTargetA = negPitch;
    cam->pitchTargetB = negPitch;
    cam->currentPitch = negPitch;
}
