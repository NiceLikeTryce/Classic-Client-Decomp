#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141AEC180(void* ctx, const void* lightSub, void* extra, void* outState, uint8_t flag); // 0x141AEC180
}

namespace {

struct LightParams {
    uint8_t pad00[0x38];
    uint8_t flags38; // +0x38
    uint8_t pad39[0x07];
    float intensity; // +0x40
    uint8_t pad44[0x04];
    uint8_t sub48[0x08]; // +0x48
    uint32_t modeFlags;  // +0x50
    uint8_t pad54[0x58];
    uint32_t useExtra; // +0xAC
    uint8_t padB0[0x50];
    uint64_t cookie; // +0x100
};

struct LightRenderState {
    uint8_t pad00[0x80];
    float diffuse[3]; // +0x80..+0x8B
    uint32_t pad8C;
    float ambient[3]; // +0x90..+0x9B
    uint8_t pad9C[0x34];
    float weight; // +0xD0
    uint8_t padD4[0x3C];
    uint64_t cookie; // +0x110
};

} // namespace

// 0x141AEC460 (242B) - ui_scale_light_params
void ui_scale_light_params(void* ctx, const LightParams* src, void* extra,
                           LightRenderState* out, uint8_t applyScale) {
    sub_141AEC180(ctx, src->sub48, (src->useExtra != 0) ? extra : nullptr, out, applyScale);
    if (applyScale == 0) {
        return;
    }

    if ((src->modeFlags & 0x0Au) != 2u) {
        out->cookie = src->cookie;
    }

    float scaleA = src->intensity;
    out->diffuse[0] *= scaleA;
    out->diffuse[1] *= scaleA;
    out->diffuse[2] *= scaleA;

    float scaleB = src->intensity;
    out->ambient[0] *= scaleB;
    out->ambient[1] *= scaleB;
    out->ambient[2] *= scaleB;

    out->weight = ((src->flags38 & 0x20u) != 0) ? 0.0f : 1.0f;
}
