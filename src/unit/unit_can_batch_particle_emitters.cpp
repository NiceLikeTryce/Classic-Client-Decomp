#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace {

struct EmitterPairParams {
    uint8_t pad00[0x04];
    float paramA;
    float paramB;
};

struct ParticleEmitterCmp {
    uint8_t pad00[0x80];
    uint32_t blendMode;
    uint8_t pad84[0x7C];
    uint32_t emitterType;
    uint8_t pad104[0x18];
    uint8_t layerIndex;
    uint8_t subLayer;
    uint8_t pad11E[0x6A];
    float speedMin;
    float speedMax;
    uint8_t pad190[0x30];
    uint64_t textures[3];
    uint8_t pad1D8[0x08];
    uint32_t flags;
    uint8_t pad1E4[0xFC];
    const uint8_t* animCurve;
    const EmitterPairParams* pairParams;
};

bool has_active_curve(const ParticleEmitterCmp* e) {
    if (e->emitterType == 2u) {
        return true;
    }
    if (e->emitterType != 4u || e->textures[1] == 0u || e->animCurve == nullptr) {
        return false;
    }
    return e->animCurve[0] > 0u || e->animCurve[1] > 0u;
}

} // namespace

// 0x141498740 (524B) - unit_can_batch_particle_emitters
extern "C" bool unit_can_batch_particle_emitters(
    const ParticleEmitterCmp* a,
    const ParticleEmitterCmp* b) {
    constexpr float kEps = 4.76837158203125e-07f;
    if (a->layerIndex != b->layerIndex || a->subLayer != b->subLayer ||
        a->emitterType != b->emitterType || a->blendMode != b->blendMode) {
        return false;
    }
    uint32_t texCount = (a->emitterType == 2u || (a->emitterType == 4u && a->textures[1] != 0u)) ? 3u : 1u;
    for (uint32_t i = 0u; i < texCount; ++i) {
        if (a->textures[i] != b->textures[i]) {
            return false;
        }
    }
    if (has_active_curve(a) != has_active_curve(b)) {
        return false;
    }
    if (a->pairParams != nullptr && b->pairParams != nullptr) {
        if (std::fabs(a->pairParams->paramA - b->pairParams->paramA) >= kEps ||
            std::fabs(a->pairParams->paramB - b->pairParams->paramB) >= kEps) {
            return false;
        }
    }
    if (has_active_curve(a) && a->animCurve != nullptr) {
        if (a->animCurve[0] != b->animCurve[0] || a->animCurve[1] != b->animCurve[1]) {
            return false;
        }
    }
    if (std::fabs(a->speedMin - b->speedMin) >= kEps ||
        std::fabs(a->speedMax - b->speedMax) >= kEps) {
        return false;
    }
    if (((a->flags ^ b->flags) & (1u << 15)) != 0u) {
        return false;
    }
    return true;
}
