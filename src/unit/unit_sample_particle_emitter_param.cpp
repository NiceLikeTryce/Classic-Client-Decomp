// 0x1414a1e70 (263B) - unit_sample_particle_emitter_param  [real=0x1414a1e70]
// Matches 0x1414a1e70: samples randomized particle scale, quantized signed-16 offset, lifetime/value via sub_1405298A8, and random seed word.

#include "wow/unit.h"

#include <cstdint>
#include <cstring>

namespace {

struct UnitParticleEmitter {
    uint8_t pad00[0x08];
    void* rngState;
    uint8_t pad10[0x04];
    float rangeScale;
    uint8_t pad18[0x08];
    float baseBias;
    uint8_t pad24[0x28];
    float globalScale;
};
static_assert(offsetof(UnitParticleEmitter, rngState) == 0x08, "rngState offset");
static_assert(offsetof(UnitParticleEmitter, rangeScale) == 0x14, "rangeScale offset");
static_assert(offsetof(UnitParticleEmitter, baseBias) == 0x20, "baseBias offset");
static_assert(offsetof(UnitParticleEmitter, globalScale) == 0x4C, "globalScale offset");

struct UnitParticleSample {
    uint8_t pad00[0x0C];
    float duration;
    uint8_t pad10[0x0C];
    int16_t quantizedOffset;
    uint16_t randomWord;
};
static_assert(offsetof(UnitParticleSample, duration) == 0x0C, "duration offset");
static_assert(offsetof(UnitParticleSample, quantizedOffset) == 0x1C, "quantizedOffset offset");
static_assert(offsetof(UnitParticleSample, randomWord) == 0x1E, "randomWord offset");

} // namespace

extern "C" uint32_t sub_140617860(void* rngState);
extern "C" float sub_1405298A8(float value, float denom);

static float unit_bits_to_float(uint32_t bits) {
    float out = 0.0f;
    std::memcpy(&out, &bits, sizeof(out));
    return out;
}

extern "C" void unit_sample_particle_emitter_param(
    UnitParticleEmitter* emitter,
    UnitParticleSample* outSample,
    float baseScale) {
    uint32_t r0 = sub_140617860(emitter->rngState);
    float f0 = unit_bits_to_float((r0 & 0x7FFFFFu) | 0x3F800000u) - 1.0f;
    float scaled = baseScale * f0;

    uint32_t r1 = sub_140617860(emitter->rngState);
    float f1 = unit_bits_to_float((r1 & 0x7FFFFFu) | 0x3F800000u);
    float signedRand = (static_cast<int32_t>(r1) < 0) ? (2.0f - f1) : (f1 - 2.0f);

    int32_t q = 0;
    if (signedRand >= 1.0f) {
        q = 0x7FFF;
    } else if (signedRand <= -1.0f) {
        q = -0x7FFF;
    } else {
        q = static_cast<int32_t>(signedRand * 32767.0f + 0.5f);
    }

    int16_t q16 = static_cast<int16_t>(q);
    outSample->quantizedOffset = q16;

    float denom = (static_cast<float>(q16) * 3.05185094e-05f * emitter->rangeScale + emitter->baseBias) *
        emitter->globalScale;
    if (denom < 0.001f) {
        denom = 0.001f;
    }

    outSample->duration = sub_1405298A8(scaled, denom);
    outSample->randomWord = static_cast<uint16_t>(sub_140617860(emitter->rngState));
}
