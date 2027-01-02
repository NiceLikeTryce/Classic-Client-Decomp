// 0x14195F550 (67B) - UiCameraFadeProgress
// 0x14195F5A0 (305B) - UiCameraStepTargetYaw
#include "wow/ui.h"
#include <cstdint>
#include <cmath>

extern "C" {
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern bool sub_1412D6770(const void*); // 0x1412D6770
extern uint32_t g_objTypeMaskCam_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t* g_camFollowCfg_1431F9F60; // 0x1431F9F60
}

namespace {

struct CamFadeState {
    uint8_t pad00[0xC4];
    int32_t pitchLock;
    uint8_t padC8[0x168];
    float yaw;
    uint8_t pad234[0x118];
    int32_t fadeStartMs;
    uint8_t pad350[0x58];
    uint64_t overridePtr;
};
static_assert(offsetof(CamFadeState, pitchLock) == 0xC4, "CamFadeState::pitchLock");
static_assert(offsetof(CamFadeState, yaw) == 0x230, "CamFadeState::yaw");
static_assert(offsetof(CamFadeState, fadeStartMs) == 0x34C, "CamFadeState::fadeStartMs");
static_assert(offsetof(CamFadeState, overridePtr) == 0x3A8, "CamFadeState::overridePtr");

} // namespace

// 0x14195F550 (67B) - UiCameraFadeProgress
extern "C" float UiCameraFadeProgress(const CamFadeState* cam) {
    int32_t elapsed = w98b_now_ms_14097aa80() - cam->fadeStartMs;
    float t = static_cast<float>(elapsed) * 0.001f;
    if (t < 0.0f) {
        return 0.0f;
    }
    return t < 1.0f ? t : 1.0f;
}

// 0x14195F5A0 (305B) - UiCameraStepTargetYaw
extern "C" float UiCameraStepTargetYaw(const CamFadeState* cam, const uint8_t* unit, float targetYaw, int32_t allowStep) {
    if (!unit || sub_1412D6770(unit) || cam->overridePtr != 0) {
        return targetYaw;
    }
    if (cam->pitchLock > 0 && ((g_objTypeMaskCam_1427BDFC0[unit[0x20]] >> 4) & 1u)) {
        return targetYaw;
    }
    if (!allowStep || *reinterpret_cast<const int32_t*>(g_camFollowCfg_1431F9F60 + 0x5C) == 0) {
        return targetYaw;
    }
    const float kTwoPi = 6.28318548f;
    const float kPi = 3.14159274f;
    float cur = cam->yaw;
    float diff = targetYaw - cur;
    if (diff > kPi) {
        diff -= kTwoPi;
    } else if (diff < -kPi) {
        diff += kTwoPi;
    }
    float adiff = std::fabs(diff);
    float step = 0.0f;
    if (adiff > 0.2617994f) {
        step = diff < 0.0f ? -0.2617994f : 0.2617994f;
    } else if (adiff > 0.09f) {
        step = diff < 0.0f ? -0.09f : 0.09f;
    } else {
        return targetYaw;
    }
    float next = cur + step;
    if (next < 0.0f) {
        return next + kTwoPi;
    }
    if (next > kTwoPi) {
        return next - kTwoPi;
    }
    return next;
}
