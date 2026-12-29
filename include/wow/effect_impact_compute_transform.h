#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct EffectImpactCameraHost {
    uint8_t pad00[48];
    float position[3]; // +48, +52, +56
};
static_assert(offsetof(EffectImpactCameraHost, position) == 48, "EffectImpactCameraHost::position");

struct EffectImpactActiveCamVtbl {
    uint64_t slot00;
    void (*getForward)(void* self, float outDir[3]); // +8
    void (*getRight)(void* self, float outDir[3]);   // +16
};
static_assert(offsetof(EffectImpactActiveCamVtbl, getForward) == 8, "EffectImpactActiveCamVtbl::getForward");
static_assert(offsetof(EffectImpactActiveCamVtbl, getRight) == 16, "EffectImpactActiveCamVtbl::getRight");

struct EffectImpactActiveCam {
    EffectImpactActiveCamVtbl* vtbl;
};

struct EffectImpactMovementVtbl {
    uint64_t slot00;
    void (*getPosition)(void* self, float outPos[3]); // +8
};
static_assert(offsetof(EffectImpactMovementVtbl, getPosition) == 8, "EffectImpactMovementVtbl::getPosition");

struct EffectImpactMovement {
    EffectImpactMovementVtbl* vtbl;
};

struct EffectImpactTargetObj {
    uint8_t pad00[8];
    uint64_t guidLo;                 // +8
    uint64_t guidHi;                 // +16
    uint8_t pad18[24];
    EffectImpactMovement* movement;  // +48
};
static_assert(offsetof(EffectImpactTargetObj, guidLo) == 8, "EffectImpactTargetObj::guidLo");
static_assert(offsetof(EffectImpactTargetObj, movement) == 48, "EffectImpactTargetObj::movement");

struct EffectImpactUnitFieldBlock {
    uint8_t pad00[92];
    uint32_t unitFlags; // +92 (bit 0x200)
};
static_assert(offsetof(EffectImpactUnitFieldBlock, unitFlags) == 92, "EffectImpactUnitFieldBlock::unitFlags");

struct EffectImpactResolvedUnit {
    uint8_t pad00[408];
    EffectImpactUnitFieldBlock* fields; // +408
};
static_assert(offsetof(EffectImpactResolvedUnit, fields) == 408, "EffectImpactResolvedUnit::fields");

struct EffectImpactTransformOutput {
    __m128 localCols[4]; // +0..63 (a1[0..3])
    __m128 worldCols[4]; // +64..127 (a1[4..7])
    __m128 reserved8;    // +128..143 (a1[8])
    uint32_t pad90;      // +144 (a1[9].0)
    float impactScale;   // +148 (a1[9].1)
    int32_t validToken;  // +152 (a1[9].2)
    uint32_t pad9C;      // +156 (a1[9].3)
};
static_assert(sizeof(EffectImpactTransformOutput) == 160, "EffectImpactTransformOutput size mismatch");
static_assert(offsetof(EffectImpactTransformOutput, worldCols) == 64, "EffectImpactTransformOutput::worldCols");
static_assert(offsetof(EffectImpactTransformOutput, impactScale) == 148, "EffectImpactTransformOutput::impactScale");
static_assert(offsetof(EffectImpactTransformOutput, validToken) == 152, "EffectImpactTransformOutput::validToken");

void EffectImpactComputeTransform(
    EffectImpactTransformOutput* out,
    uint64_t a2,
    float* incomingDir,
    void* casterObj,
    EffectImpactTargetObj* targetObj,
    const __m128 targetWorldMatrix[4],
    int32_t a7,
    uint8_t applySteepRoll,
    uint8_t faceCamera,
    uint8_t applyRandomJitter,
    int32_t a11,
    float* impactPos,
    float* impactNormal,
    int32_t* rngState);

} // namespace wow
