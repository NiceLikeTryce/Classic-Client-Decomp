// 0x141964DB0 (332B) - UI_ClampAndWrapCameraAngles  [real=0x141964DB0]
#include "wow/ui.h"
#include <cstdint>

struct UICameraAngleState {
    uint8_t pad00[0x140];
    float rollOrTargetAngle; // 0x140
    uint8_t pad144[0x150];
    float pitchBase;         // 0x294
    float pitchPrev;         // 0x298
};
static_assert(offsetof(UICameraAngleState, rollOrTargetAngle) == 0x140, "rollOrTargetAngle offset");
static_assert(offsetof(UICameraAngleState, pitchBase) == 0x294, "pitchBase offset");
static_assert(offsetof(UICameraAngleState, pitchPrev) == 0x298, "pitchPrev offset");

namespace {

static float ClampAngle(float value) {
    const float kMin = -1.535889744758606f;
    const float kMax = 1.535889744758606f;
    if (value < kMin) return kMin;
    return (value < kMax) ? value : kMax;
}

static float WrapNear(float ref, float angle) {
    const float kPi = 3.1415927410125732f;
    const float kTwoPi = 6.2831854820251465f;
    while (ref - angle < -kPi) {
        angle -= kTwoPi;
    }
    while (ref - angle > kPi) {
        angle += kTwoPi;
    }
    return angle;
}

} // namespace

// 0x141964DB0 (332B) - UI_ClampAndWrapCameraAngles
extern "C" void UI_ClampAndWrapCameraAngles(UICameraAngleState* cam, float delta) {
    float base = ClampAngle(delta + cam->pitchBase);
    cam->pitchBase = base;
    cam->pitchPrev = WrapNear(base, ClampAngle(delta + cam->pitchPrev));
    cam->rollOrTargetAngle = WrapNear(base, ClampAngle(delta + cam->rollOrTargetAngle));
}
