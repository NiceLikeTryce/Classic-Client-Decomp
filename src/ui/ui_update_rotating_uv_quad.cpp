// 0x1418b1930 (595B) - ui_update_rotating_uv_quad  [real=0x1418b1930]
#include "wow/ui.h"
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

extern "C" __m128 sub_142344D00(float angle);

namespace {

struct RotatingUvWidget {
    uint8_t header[0x30a];
    uint8_t alphaMax;
    uint8_t midA[0x44];
    uint8_t currentAlpha;
    uint8_t midB[0x10c];
    float quadUv[8];
};

static_assert(offsetof(RotatingUvWidget, alphaMax) == 0x30a, "alphaMax offset");
static_assert(offsetof(RotatingUvWidget, currentAlpha) == 0x34f, "currentAlpha offset");
static_assert(offsetof(RotatingUvWidget, quadUv) == 0x45c, "quadUv offset");

static const float kAngleKeys[7] = {
    0.0f, -0.1303761f, -0.2591814f, -0.3926991f, -0.5183628f, -0.6518805f, -0.7853982f
};
static const float kScaleKeys[7] = {
    1.0f, 0.6993007f, 0.5405405f, 0.6289308f, 0.7518797f, 0.625f, 0.8695652f
};
static const float kAlphaKeys[7] = {
    0.0f, 0.5f, 1.0f, 0.75f, 0.5f, 0.25f, 0.0f
};

} // namespace

void ui_update_rotating_uv_quad(void* widgetPtr, float elapsedMs) {
    auto* widget = static_cast<RotatingUvWidget*>(widgetPtr);
    const float kInvSegmentMs = 0.006f;
    const float kSegmentMs = 166.6666718f;

    int32_t idx = static_cast<int32_t>(elapsedMs * kInvSegmentMs);
    if (static_cast<uint32_t>(idx) > 5u) {
        idx = (~(idx >> 31)) & 5;
    }

    const float frac = (elapsedMs - static_cast<float>(idx) * kSegmentMs) * kInvSegmentMs;
    const float alphaFactor = kAlphaKeys[idx] + (kAlphaKeys[idx + 1] - kAlphaKeys[idx]) * frac;
    widget->currentAlpha = static_cast<uint8_t>(
        static_cast<int32_t>(alphaFactor * static_cast<float>(widget->alphaMax)));

    const float angle = kAngleKeys[idx] + (kAngleKeys[idx + 1] - kAngleKeys[idx]) * frac;
    const __m128 sinCos = sub_142344D00(angle);
    float sc[4];
    _mm_storeu_ps(sc, sinCos);

    const float halfSin = sc[0] * 0.5f;
    const float negHalfSin = sc[0] * -0.5f;
    const float halfCos = sc[1] * 0.5f;
    const float negHalfCos = sc[1] * -0.5f;

    const float uCorner0 = negHalfCos - negHalfSin;
    const float vCorner0 = negHalfCos - halfSin;
    const float uCorner1 = halfCos - negHalfSin;
    const float vCorner1 = halfSin - halfCos;
    const float vCorner2 = halfCos - halfSin;
    const float vCorner3 = halfCos + halfSin;

    const float scale = kScaleKeys[idx] + (kScaleKeys[idx + 1] - kScaleKeys[idx]) * frac;
    widget->quadUv[0] = uCorner0 * scale + 0.5f;
    widget->quadUv[1] = vCorner0 * scale + 0.5f;
    widget->quadUv[2] = uCorner1 * scale + 0.5f;
    widget->quadUv[3] = vCorner1 * scale + 0.5f;
    widget->quadUv[4] = vCorner0 * scale + 0.5f;
    widget->quadUv[5] = vCorner2 * scale + 0.5f;
    widget->quadUv[6] = vCorner2 * scale + 0.5f;
    widget->quadUv[7] = vCorner3 * scale + 0.5f;
}
