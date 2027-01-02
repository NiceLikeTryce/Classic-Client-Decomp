#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" uint32_t sub_14097AA80();
extern "C" void sub_141A9F7F0(void* target, float intensity);
extern "C" void sub_14238C3D0(void* target, float gain);

namespace {

struct AudioRampLayerA {
    uint8_t pad00[0x24];
    float baseParam;
    float valueA;
    float intensity;
    uint8_t pad30[0x34];
    float valueB;
};

struct AudioRampLayerB {
    uint8_t pad00[0x4C];
    float lowVal;
    uint8_t pad50[0x88];
    float baseParam;
    float highVal;
};

struct FadeAudioController {
    uint8_t pad00[0x115C];
    float currentLevel;
    float targetGain;
    float startGain;
    float currentGain;
    uint32_t levelStartMs;
    uint32_t gainStartMs;
    uint8_t pad1174[0x08];
    uint8_t dirty;
    uint8_t pad117D[0x03];
    float currentBlend;
    float startBlend;
    float targetBlend;
    uint8_t pad118C[0x44];
    AudioRampLayerA* layerA;
    void* layerSub;
    AudioRampLayerB* layerB;
};

static inline float clamp01(float v) {
    if (v < 0.0f) return 0.0f;
    if (v >= 1.0f) return 1.0f;
    return v;
}

} // namespace

// 0x141A9F860 (641B) - ui_update_fade_and_pitch
extern "C" void ui_update_fade_and_pitch(
    FadeAudioController* ctrl,
    void* outputSink,
    float fromLevel,
    float toLevel) {
    uint32_t nowMs = sub_14097AA80();
    float deltaLevel = toLevel - fromLevel;
    float tLevel = clamp01(
        (0.0001f / std::fabs(deltaLevel + 0.001f))
        * static_cast<float>(nowMs - ctrl->levelStartMs));
    float level = deltaLevel * tLevel + fromLevel;
    ctrl->currentLevel = level;

    float intensity = (level - 0.25f) * 1.3333333730697632f;
    if (intensity < 0.0f) {
        intensity = 0.0f;
    }

    const float kGlobalMix = 0.6600000262260437f;
    if (ctrl->layerA != nullptr) {
        ctrl->layerA->intensity = intensity;
        ctrl->layerA->baseParam = 34.1796875f;
        ctrl->layerA->valueA = intensity * 35000.0f * kGlobalMix;
        float sub = intensity - 0.5f;
        if (sub < 0.0f) {
            sub = 0.0f;
        }
        ctrl->layerA->valueB = sub * 76.0f * kGlobalMix;
    }
    if (ctrl->layerSub != nullptr) {
        sub_141A9F7F0(ctrl->layerSub, intensity);
    }
    if (ctrl->layerB != nullptr) {
        ctrl->layerB->baseParam = 5.20833349f;
        ctrl->layerB->highVal = intensity * 32000.0f * kGlobalMix;
        ctrl->layerB->lowVal = intensity * 64.0f * kGlobalMix;
    }

    float dtSec = static_cast<float>(nowMs - ctrl->gainStartMs) * 0.001f;
    float gainSpan = ctrl->targetGain - ctrl->startGain;
    float tGain = clamp01((0.1f / std::fabs(gainSpan * 4.0f + 0.001f)) * dtSec);
    float gain = gainSpan * tGain + ctrl->startGain;
    ctrl->currentGain = gain;

    float blendSpan = ctrl->targetBlend - ctrl->startBlend;
    float tBlend = clamp01((0.2f / std::fabs(blendSpan * 4.0f + 0.001f)) * dtSec);
    float blend = blendSpan * tBlend + ctrl->startBlend;
    ctrl->currentBlend = blend;

    sub_14238C3D0(outputSink, blend * gain);
    ctrl->dirty = 0u;
}
