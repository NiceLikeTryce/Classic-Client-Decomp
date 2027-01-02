// 0x14168A390 (260B) - UI_StepCameraFov  [real=0x14168A390]
#include "wow/ui.h"
#include <cmath>
#include <cstdint>

struct UICameraFovState {
    uint8_t pad00[0x84];
    float currentFov; // 0x84
    float targetFov;  // 0x88
};
static_assert(offsetof(UICameraFovState, currentFov) == 0x84, "currentFov offset");
static_assert(offsetof(UICameraFovState, targetFov) == 0x88, "targetFov offset");

// 0x14168A390 (260B) - UI_StepCameraFov
extern "C" void UI_StepCameraFov(UICameraFovState* cam, float dt) {
    const float kMinFov = 0.01745329238474369f;
    const float kMaxFov = 2.094395160675049f;

    float cur = cam->currentFov;
    float tgt = cam->targetFov;
    float maxStep = (cur - kMinFov) * 0.1925908923149109f + 0.20000000298023224f;
    float diff = tgt - cur;
    if (diff > maxStep) diff = maxStep;
    if (diff < -maxStep) diff = -maxStep;

    float speed;
    if (diff > 0.0f) {
        speed = (diff >= 1.0f) ? diff : std::sqrt(diff);
    } else if (diff < 0.0f && diff > -1.0f) {
        speed = -std::sqrt(-diff);
    } else {
        speed = diff;
    }

    float next = cur + speed * dt;
    if (speed >= 0.0f) {
        if (next >= tgt) next = tgt;
    } else {
        if (next <= tgt) next = tgt;
    }

    if (next < kMinFov) {
        next = kMinFov;
    } else if (next > kMaxFov) {
        next = kMaxFov;
    }
    cam->currentFov = next;
}
