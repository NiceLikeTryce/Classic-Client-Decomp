// 0x14148ba90 (503B) - unit_eval_particle_emitter_instance  [real=0x14148ba90]
#include "wow/unit.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

extern "C" {
extern float g_particleRandomTable[128];
void sub_1414931D0(void* emitter, const void* particle, void* outScale);
void sub_14159A530(float* outPos, const __m128* inPos);
}

namespace {

struct ParticleEmitterState {
    uint8_t head[0x118];
    float baseScale;
    uint8_t scaleFlagsLo;
    uint8_t scaleFlagsHi;
    uint8_t pad11E[0xc2];
    uint32_t emitterFlags;
    float seedFreq;
    float lifespanCutoff;
    float alphaBias;
    float alphaSlope;
    uint8_t mid[0xa4];
    float extraScale;
};

struct ParticleSample {
    uint8_t head[0xc];
    float age;
    uint8_t mid[0xe];
    uint16_t seedIndex;
};

struct ParticleInstanceOut {
    float pos[3];
    uint32_t pad0C;
    float sizeX;
    float sizeY;
    uint8_t mid[0x1c];
    float invSize;
};

static_assert(offsetof(ParticleEmitterState, baseScale) == 0x118, "baseScale offset");
static_assert(offsetof(ParticleEmitterState, scaleFlagsHi) == 0x11d, "scaleFlagsHi offset");
static_assert(offsetof(ParticleEmitterState, emitterFlags) == 0x1e0, "emitterFlags offset");
static_assert(offsetof(ParticleEmitterState, alphaSlope) == 0x1f0, "alphaSlope offset");
static_assert(offsetof(ParticleEmitterState, extraScale) == 0x298, "extraScale offset");
static_assert(offsetof(ParticleSample, age) == 0x0c, "age offset");
static_assert(offsetof(ParticleSample, seedIndex) == 0x1e, "seedIndex offset");
static_assert(offsetof(ParticleInstanceOut, sizeX) == 0x10, "sizeX offset");
static_assert(offsetof(ParticleInstanceOut, sizeY) == 0x14, "sizeY offset");
static_assert(offsetof(ParticleInstanceOut, invSize) == 0x34, "invSize offset");

} // namespace

uint8_t unit_eval_particle_emitter_instance(void* emitterPtr, const void* unusedArg,
                                            const void* samplePtr, void* outPtr,
                                            const float* const* matrixHolder) {
    (void)unusedArg;
    auto* emitter = static_cast<ParticleEmitterState*>(emitterPtr);
    const auto* sample = static_cast<const ParticleSample*>(samplePtr);
    auto* out = static_cast<ParticleInstanceOut*>(outPtr);

    uint32_t tableIdx = 0;
    const float cutoff = emitter->lifespanCutoff;
    if (cutoff >= 1.0f && emitter->alphaSlope != 0.0f) {
        tableIdx = (static_cast<uint32_t>(static_cast<int32_t>(emitter->seedFreq * sample->age))
                    + sample->seedIndex) & 0x7fu;
        if (cutoff < g_particleRandomTable[tableIdx]) {
            return 0;
        }
    }

    sub_1414931D0(emitter, sample, &out->pos[3]);

    if (emitter->alphaSlope != 0.0f) {
        const float factor = emitter->alphaSlope * g_particleRandomTable[tableIdx] + emitter->alphaBias;
        out->sizeX *= factor;
        out->sizeY *= factor;
    }

    if ((emitter->emitterFlags & 0x400u) != 0) {
        out->sizeX *= emitter->extraScale;
        out->sizeY *= emitter->extraScale;
    }

    out->sizeX *= emitter->baseScale;
    out->sizeY *= emitter->baseScale;

    const float* mat = *matrixHolder;
    const float* samplePos = reinterpret_cast<const float*>(sample);
    __m128 transformed = _mm_mul_ps(_mm_set1_ps(samplePos[1]), _mm_loadu_ps(mat + 4));
    transformed = _mm_add_ps(transformed, _mm_mul_ps(_mm_set1_ps(samplePos[0]), _mm_loadu_ps(mat)));
    __m128 zPart = _mm_mul_ps(_mm_set1_ps(samplePos[2]), _mm_loadu_ps(mat + 8));
    zPart = _mm_add_ps(zPart, _mm_loadu_ps(mat + 12));
    transformed = _mm_add_ps(transformed, zPart);

    float projected[3] = { 0.0f, 0.0f, 0.0f };
    sub_14159A530(projected, &transformed);
    out->pos[0] = projected[0];
    out->pos[1] = projected[1];
    out->pos[2] = projected[2];

    if ((emitter->scaleFlagsHi & 0x08u) != 0) {
        float radius = std::sqrt(std::fabs(out->sizeX * out->sizeY));
        if (radius >= 0.01f) {
            if (radius > 2.5f) {
                radius = 2.5f;
            }
            out->invSize = 1.0f / radius;
        }
    }

    return 1;
}
