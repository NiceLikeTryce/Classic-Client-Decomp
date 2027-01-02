// 0x141495b50 (298B) - unit_sample_emitter_jitter_pair  [real=0x141495b50]
#include "wow/unit.h"
#include <cstddef>
#include <cstdint>

extern "C" {
void sub_141495C80(void* emitter, void* outSample);
uint32_t sub_140617860(void* rngState);
}

namespace {

struct JitterEmitter {
    uint8_t head[0xa8];
    uint8_t rngState[0xe8];
    float baseOffset[4];
    float jitterScale[4];
};

struct JitterSampleOut {
    uint8_t head[0x20];
    float unitPairs[4];
    float scaledPairs[4];
};

static_assert(offsetof(JitterEmitter, rngState) == 0xa8, "rngState offset");
static_assert(offsetof(JitterEmitter, baseOffset) == 0x190, "baseOffset offset");
static_assert(offsetof(JitterEmitter, jitterScale) == 0x1a0, "jitterScale offset");
static_assert(offsetof(JitterSampleOut, unitPairs) == 0x20, "unitPairs offset");
static_assert(offsetof(JitterSampleOut, scaledPairs) == 0x30, "scaledPairs offset");

static float bits_to_float(uint32_t bits) {
    float val = 0.0f;
    *reinterpret_cast<uint32_t*>(&val) = bits;
    return val;
}

} // namespace

void unit_sample_emitter_jitter_pair(void* emitterPtr, void* outPtr) {
    auto* emitter = static_cast<JitterEmitter*>(emitterPtr);
    auto* out = static_cast<JitterSampleOut*>(outPtr);

    sub_141495C80(emitter, out);

    for (int32_t i = 0; i < 2; ++i) {
        const uint32_t r0 = sub_140617860(emitter->rngState);
        out->unitPairs[i * 2 + 0] = bits_to_float((r0 & 0x7fffffu) | 0x3f800000u) - 1.0f;

        const uint32_t r1 = sub_140617860(emitter->rngState);
        out->unitPairs[i * 2 + 1] = bits_to_float((r1 & 0x7fffffu) | 0x3f800000u) - 1.0f;

        const int32_t r2 = static_cast<int32_t>(sub_140617860(emitter->rngState));
        const float u2 = bits_to_float((static_cast<uint32_t>(r2) & 0x7fffffu) | 0x3f800000u);
        const float signedUnit = (r2 < 0) ? (2.0f - u2) : (u2 - 2.0f);

        out->scaledPairs[i * 2 + 0] = signedUnit * emitter->jitterScale[i * 2 + 0] + emitter->baseOffset[i * 2 + 0];
        out->scaledPairs[i * 2 + 1] = signedUnit * emitter->jitterScale[i * 2 + 1] + emitter->baseOffset[i * 2 + 1];
    }
}
