#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" {
void sub_1415A1910(void* outQuat, float angle, const float* axis, uint8_t normalize); // 0x1415A1910
float g_uiWindSpeedScale_142BC4A88; // 0x142BC4A88
float g_uiWindMaxAngleDeg_142BC4A8C; // 0x142BC4A8C
}

namespace {

struct WindParams {
    uint8_t pad00[0x1310];
    float dirX; // +0x1310
    float dirY; // +0x1314
    float dirZ; // +0x1318
};

struct WindOwner {
    WindParams* params; // +0x00
};

} // namespace

// 0x141A98780 (294B) - ui_compute_wind_tilt_quat
void ui_compute_wind_tilt_quat(const WindOwner* owner, void* outQuat) {
    const WindParams* p = owner->params;
    float vx = p->dirX;
    float vy = p->dirY;
    float lenSq = vx * vx + vy * vy;
    float len = std::sqrt(lenSq);

    float ratio = len / g_uiWindSpeedScale_142BC4A88;
    if (ratio < 0.0f) {
        ratio = 0.0f;
    } else if (ratio >= 1.0f) {
        ratio = 1.0f;
    }

    if (std::fabs(lenSq) < 0.001f) {
        return;
    }

    float invLen = 1.0f / len;
    float ax = -(invLen * vx);
    float ay = invLen * vy;
    float axisLenSq = ax * ax + ay * ay;
    if (std::fabs(axisLenSq) < 0.001f) {
        return;
    }

    float invAxis = 1.0f / std::sqrt(axisLenSq);
    float axis[3] = {ay * invAxis, ax * invAxis, 0.0f};
    constexpr float kDegToRad = 0.017453292f;
    float angle = (g_uiWindMaxAngleDeg_142BC4A8C * ratio) * kDegToRad;
    sub_1415A1910(outQuat, angle, axis, 1u);
}
