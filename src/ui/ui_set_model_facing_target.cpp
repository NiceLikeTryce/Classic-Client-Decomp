// 0x141960340 (304B) - ui_set_model_facing_target  [real=0x141960340]
// Matches 0x141960340: wraps current facing angle within [-pi, pi] of target, checks tolerance, and starts facing interpolation via sub_141960470.

#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace {

struct UiFacingModel {
    uint8_t pad00[0xA8];
    uint32_t flags;
    uint8_t padAC[0xA4];
    float curFacing;
    uint8_t pad154[0x188];
    float targetFacing;
};
static_assert(offsetof(UiFacingModel, flags) == 0xA8, "flags offset");
static_assert(offsetof(UiFacingModel, curFacing) == 0x150, "curFacing offset");
static_assert(offsetof(UiFacingModel, targetFacing) == 0x2DC, "targetFacing offset");

struct UiTurnRateGlobals {
    uint8_t pad00[0x58];
    float turnSpeedScale;
};
static_assert(offsetof(UiTurnRateGlobals, turnSpeedScale) == 0x58, "turnSpeedScale offset");

} // namespace

extern "C" uint32_t sub_14097AA80();
extern "C" int32_t sub_141960470(UiFacingModel* model, float targetAngle, float turnRate, uint32_t nowMs);

extern "C" UiTurnRateGlobals* g_ui_turn_rate_globals;

extern "C" int32_t ui_set_model_facing_target(UiFacingModel* model, float targetAngle) {
    constexpr float kPi = 3.1415927410125732421875f;
    constexpr float kTwoPi = 6.283185482025146484375f;
    constexpr float kEps = 0.001f;

    float cur = model->curFacing;
    while ((targetAngle - cur) < -kPi) {
        cur -= kTwoPi;
    }
    while ((targetAngle - cur) > kPi) {
        cur += kTwoPi;
    }

    model->curFacing = cur;
    uint32_t flags = model->flags;
    if ((flags & (1u << 29)) != 0) {
        if (std::fabs(model->targetFacing - targetAngle) < kEps) {
            return 1;
        }
    } else if (std::fabs(cur - targetAngle) < kEps) {
        return 0;
    }

    float rate = ((flags & 0x108000u) != 0)
        ? 0.5f
        : (3.0f / g_ui_turn_rate_globals->turnSpeedScale);
    uint32_t nowMs = sub_14097AA80();
    return sub_141960470(model, targetAngle, rate, nowMs);
}
