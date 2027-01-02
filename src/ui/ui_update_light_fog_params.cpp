#include "wow/ui.h"
#include <cstdint>

extern "C" {
float sub_141A68280(void* ctx);
float sub_141A67F90(void* ctx);
void sub_140A18870(float a0, float a1, float a2, float a3, void* outMat);
void sub_141164E10(
    void* scene,
    const void* posA,
    const void* posB,
    const void* mat,
    const float* colorA,
    const float* colorB,
    uint8_t flag);
void sub_14115B0F0(void* scene, void* params, void* target, uint8_t kind);
}

namespace {

struct FogParams {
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

struct LightSceneCfg {
    uint8_t pad00[0x50];
    void* sceneObj;
};

struct LightCameraData {
    uint8_t pad00[0x2B0];
    uint8_t posPrimary[0x28];
    float paramA;
    float paramB;
    uint8_t pad2E0[0x80];
    uint8_t posSecondary[0x10];
};

struct LightFogCtx {
    uint8_t pad00[0x40];
    LightSceneCfg* sceneCfg;
    LightCameraData* cameraData;
};

} // namespace

// 0x141ae48a0 (669B) - ui_update_light_fog_params
void ui_update_light_fog_params(LightFogCtx* ctx, FogParams* params, void* target) {
    void* scene = ctx->sceneCfg->sceneObj;
    const float origDensity = params->density;
    const float origR = params->colorR;
    const float origG = params->colorG;
    const float origB = params->colorB;
    const float origStart = params->fogStart;
    const float origEnd = params->fogEnd;

    const float clampedDensity = origDensity > 0.0f ? origDensity : 0.0f;
    const float clampedR = origR < 1.0f ? origR : 1.0f;
    const float clampedG = origG > 0.0f ? origG : 0.0f;
    const float clampedB = origB < 1.0f ? origB : 1.0f;
    constexpr float kFogEndLimit = 0.999121f;

    if (origDensity != clampedDensity ||
        origR != clampedR ||
        origG != clampedG ||
        origB != clampedB ||
        origStart != 0.0f ||
        origEnd != kFogEndLimit) {
        params->density = clampedDensity;
        params->dirty = 1;
        params->colorR = clampedR;
        params->colorG = clampedG;
        params->colorB = clampedB;
        params->fogStart = 0.0f;
        params->fogEnd = kFogEndLimit;
    }

    const float valA = sub_141A68280(ctx->sceneCfg);
    const float valB = sub_141A67F90(ctx->sceneCfg);
    float mat[16] = {
        1.0f, 0.0f, 0.0f, 0.0f,
        0.0f, 1.0f, 0.0f, 0.0f,
        0.0f, 0.0f, 1.0f, 0.0f,
        0.0f, 0.0f, 0.0f, 1.0f,
    };
    LightCameraData* cam = ctx->cameraData;
    sub_140A18870(cam->paramA, cam->paramB, valA, valB, mat);

    const float vecA[3] = { origDensity, origG, 0.0f };
    const float vecB[3] = { origR, origB, kFogEndLimit };
    sub_141164E10(scene, cam->posPrimary, cam->posSecondary, mat, vecA, vecB, 0);
    sub_14115B0F0(scene, params, target, 0x0B);

    if (clampedDensity != params->density ||
        clampedR != params->colorR ||
        clampedG != params->colorG ||
        clampedB != params->colorB ||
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
