#include "wow/ui.h"
#include <cstdint>

extern "C" {
uint32_t sub_142511A10();
void sub_1403E74B0(void* desc, uint8_t one, void* target);
void sub_1403E7750(void* desc);
void sub_1408BB610(void* targetObj, void* paramPtr, const void* desc);
}

namespace {

struct ShadowFogParams {
    uint8_t pad00[0x18];
    uint8_t dirty;
    uint8_t pad19[0x03];
    float density;
    float colorR;
    float colorG;
    float colorB;
    float fogStart;
    float fogEnd;
};

struct ShadowPassInfo {
    uint8_t pad00[0x48];
    void* shaderParam;
};

struct ShadowFogCtx {
    ShadowPassInfo* passInfo;
};

} // namespace

// 0x141adb900 (381B) - ui_update_shadow_fog_colors
void ui_update_shadow_fog_colors(
    ShadowFogCtx* ctx,
    ShadowFogParams* params,
    void* targetObj,
    void* target) {
    const float origDensity = params->density;
    const float origR = params->colorR;
    const float origG = params->colorG;
    const float origB = params->colorB;
    const float origStart = params->fogStart;
    const float origEnd = params->fogEnd;

    const uint32_t apiLevel = sub_142511A10();
    uint8_t desc[0x68] = {};
    sub_1403E74B0(desc, 1, target);
    sub_1403E7750(desc);

    if (apiLevel >= 4) {
        sub_1408BB610(targetObj, ctx->passInfo->shaderParam, desc);
    }

    const float clampedDensity = origDensity > 0.0f ? origDensity : 0.0f;
    const float clampedR = origR < 1.0f ? origR : 1.0f;
    const float clampedG = origG > 0.0f ? origG : 0.0f;
    const float clampedB = origB < 1.0f ? origB : 1.0f;

    if (origDensity != clampedDensity ||
        origR != clampedR ||
        origG != clampedG ||
        origB != clampedB ||
        origStart != params->fogStart ||
        origEnd != params->fogEnd) {
        params->density = clampedDensity;
        params->colorR = clampedR;
        params->colorG = clampedG;
        params->colorB = clampedB;
        params->fogStart = origStart;
        params->fogEnd = origEnd;
        params->dirty = 1;
    }
}
