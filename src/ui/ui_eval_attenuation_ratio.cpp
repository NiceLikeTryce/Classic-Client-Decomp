#include "wow/ui.h"

#include <cstdint>
#include <xmmintrin.h>

namespace {

struct AttenuationCurve {
    uint8_t pad00[0x0C];
    float baseFactor;
    uint8_t pad10[0x0C];
    float scaleMul;
    float pivotX;
    uint8_t pad24[0x04];
    float posSlope;
    uint8_t pad2C[0x04];
    float negCurveScale;
    float negSlope;
    float subBase;
    float subScale;
    float subPivot;
    float subSlope;
};

struct AttenuationSource {
    uint8_t pad00[0x04];
    float dist;
    uint8_t pad08[0x04];
    float weight;
};

static inline float clamp01(float v) {
    if (v < 0.0f) {
        return 0.0f;
    }
    if (v >= 1.0f) {
        return 1.0f;
    }
    return v;
}

} // namespace

// 0x141AD9E80 (297B) - ui_eval_attenuation_ratio
extern "C" float ui_eval_attenuation_ratio(
    const AttenuationCurve* curve,
    const AttenuationSource* src,
    float value,
    float denom,
    float scale) {
    float effScale = scale * src->weight * curve->scaleMul;
    if (effScale <= 0.01f) {
        effScale = 0.01f;
    }

    float invDenom = _mm_cvtss_f32(_mm_rcp_ss(_mm_set_ss(denom)));
    float x = invDenom * src->dist;

    float tSub = clamp01((x - curve->subPivot) * curve->subSlope);
    float rem = value - ((1.0f - tSub * tSub) * curve->subScale + curve->subBase) * effScale;
    if (rem <= 0.0f) {
        return 0.0f;
    }

    float dx = x - curve->pivotX;
    float falloff;
    if (dx > 0.0f) {
        float t = clamp01(dx * curve->posSlope);
        falloff = (1.0f - t * t) * 0.85f + 0.15f;
    } else {
        float t = clamp01(dx * curve->negSlope);
        falloff = t * t * curve->negCurveScale + 1.0f;
    }

    return rem / (falloff * curve->baseFactor * effScale);
}
