// 0x1414931D0 (430B) - Unit_SampleParticleKeyframe  [real=0x1414931D0]
#include "wow/unit.h"
#include <cstdint>

struct UnitParticleKeyframe {
    int32_t rBase;      // 0x00
    int32_t gBase;      // 0x04
    int32_t bBase;      // 0x08
    int32_t aBase;      // 0x0C
    float scaleBase;    // 0x10
    int32_t texUBase;   // 0x14
    int32_t texVBase;   // 0x18
    int32_t pad1C;      // 0x1C
    int32_t rDelta;     // 0x20
    int32_t gDelta;     // 0x24
    int32_t bDelta;     // 0x28
    int32_t aDelta;     // 0x2C
    float scaleDelta;   // 0x30
    int32_t texUDelta;  // 0x34
    int32_t texVDelta;  // 0x38
};
static_assert(offsetof(UnitParticleKeyframe, texVDelta) == 0x38, "texVDelta offset");

struct UnitParticleDesc {
    uint8_t pad00[0x50];
    float maxLife;      // 0x50
};
static_assert(offsetof(UnitParticleDesc, maxLife) == 0x50, "maxLife offset");

struct UnitParticleEmitter {
    uint8_t pad00[0x18];
    const UnitParticleDesc* desc;        // 0x18
    uint8_t pad20[0x154];
    float midTime;                       // 0x174
    const UnitParticleKeyframe* keys0;   // 0x178
    const UnitParticleKeyframe* keys1;   // 0x180
    uint8_t pad188[0x30];
    uint16_t texOffset;                  // 0x1B8
    uint16_t texMask;                    // 0x1BA
    uint8_t pad1BC[0x20];
    float alphaScale;                    // 0x1DC
};
static_assert(offsetof(UnitParticleEmitter, desc) == 0x18, "desc offset");
static_assert(offsetof(UnitParticleEmitter, midTime) == 0x174, "midTime offset");
static_assert(offsetof(UnitParticleEmitter, keys0) == 0x178, "keys0 offset");
static_assert(offsetof(UnitParticleEmitter, keys1) == 0x180, "keys1 offset");
static_assert(offsetof(UnitParticleEmitter, texOffset) == 0x1B8, "texOffset offset");
static_assert(offsetof(UnitParticleEmitter, texMask) == 0x1BA, "texMask offset");
static_assert(offsetof(UnitParticleEmitter, alphaScale) == 0x1DC, "alphaScale offset");

struct UnitParticleInput {
    uint8_t pad00[0x0C];
    float age;          // 0x0C
};
static_assert(offsetof(UnitParticleInput, age) == 0x0C, "age offset");

struct UnitParticleRenderOut {
    uint8_t color[4];   // 0x00 (BGRA)
    float scaleX;       // 0x04
    float scaleY;       // 0x08
    uint32_t texU;      // 0x0C
    uint32_t texV;      // 0x10
    uint32_t flags;     // 0x14
};
static_assert(sizeof(UnitParticleRenderOut) == 0x18, "UnitParticleRenderOut size");

// 0x1414931D0 (430B) - Unit_SampleParticleKeyframe
extern "C" void Unit_SampleParticleKeyframe(
    const UnitParticleEmitter* emitter,
    const UnitParticleInput* particle,
    UnitParticleRenderOut* out)
{
    const float kFixedScale = 65536.0f;
    const float kInvFixed = 1.52587890625e-05f;

    int32_t alphaFp = static_cast<int32_t>(emitter->alphaScale * kFixedScale);
    int32_t maxLifeFp = static_cast<int32_t>(emitter->desc->maxLife * kFixedScale);
    if (maxLifeFp < 0x28F) {
        maxLifeFp = 0x28F;
    }
    int32_t midFp = static_cast<int32_t>(emitter->midTime * kFixedScale);
    int32_t ageFp = static_cast<int32_t>(particle->age * kFixedScale);

    int32_t lifeFrac = static_cast<int32_t>((static_cast<int64_t>(ageFp) << 16) / maxLifeFp);
    if (lifeFrac >= 0x10000) {
        lifeFrac = 0x10000;
    } else if (lifeFrac <= 0) {
        lifeFrac = 0;
    }

    const UnitParticleKeyframe* kf;
    int32_t localT;
    if (lifeFrac < midFp) {
        kf = emitter->keys0;
        localT = static_cast<int32_t>((static_cast<int64_t>(lifeFrac) << 16) / midFp);
    } else {
        kf = emitter->keys1;
        localT = static_cast<int32_t>((static_cast<int64_t>(lifeFrac - midFp) << 16) / (0x10000 - midFp));
    }

    int32_t r = kf->rBase + kf->rDelta * localT;
    int32_t g = kf->gBase + kf->gDelta * localT;
    int32_t b = kf->bBase + kf->bDelta * localT;
    int32_t a = kf->aBase + kf->aDelta * localT;

    out->color[0] = static_cast<uint8_t>(b >> 16);
    out->color[1] = static_cast<uint8_t>(g >> 16);
    out->color[2] = static_cast<uint8_t>(r >> 16);
    out->color[3] = static_cast<uint8_t>(((static_cast<int64_t>(a) * alphaFp) >> 32) & 0xFF);

    float scale = static_cast<float>(localT) * kInvFixed * kf->scaleDelta + kf->scaleBase;
    out->scaleX = scale;
    out->scaleY = scale;

    int32_t u = (kf->texUBase + kf->texUDelta * localT) >> 16;
    int32_t v = (kf->texVBase + kf->texVDelta * localT) >> 16;
    out->texU = (static_cast<uint32_t>(static_cast<uint16_t>(u)) + emitter->texOffset) & emitter->texMask;
    out->texV = (static_cast<uint32_t>(static_cast<uint16_t>(v)) + emitter->texOffset) & emitter->texMask;
    out->flags = 0;
}
