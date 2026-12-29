#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct PartQuadVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(PartQuadVec3) == 12, "PartQuadVec3 size mismatch");

struct PartQuadVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PartQuadVec4) == 16, "PartQuadVec4 size mismatch");

struct PartQuadMat3 {
    float m[9];
};
static_assert(sizeof(PartQuadMat3) == 36, "PartQuadMat3 size mismatch");

struct PartQuadVertex {
    PartQuadVec3 position;      // +0x00
    uint32_t colorBgra;         // +0x0C
    float uv0U;                 // +0x10
    float uv0V;                 // +0x14
    float uv1U;                 // +0x18
    float uv1V;                 // +0x1C
    float uv2U;                 // +0x20
    float uv2V;                 // +0x24
    uint32_t extraParam0;       // +0x28
    uint32_t extraParam1;       // +0x2C
};
static_assert(sizeof(PartQuadVertex) == 48, "PartQuadVertex size mismatch");

struct PartQuadParticle {
    uint8_t pad00[16];
    PartQuadVec3 velocity;      // +0x10 (16..24)
    uint32_t pad1C;
    float uv1BaseU;             // +0x20 (32)
    float uv1BaseV;             // +0x24 (36)
    float uv2BaseU;             // +0x28 (40)
    float uv2BaseV;             // +0x2C (44)
};
static_assert(offsetof(PartQuadParticle, velocity) == 16, "velocity offset mismatch");
static_assert(offsetof(PartQuadParticle, uv1BaseU) == 32, "uv1BaseU offset mismatch");
static_assert(offsetof(PartQuadParticle, uv2BaseU) == 40, "uv2BaseU offset mismatch");

struct PartQuadSampled {
    PartQuadVec3 centerPos;     // +0x00
    uint8_t colorR;             // +0x0C (12)
    uint8_t colorG;             // +0x0D (13)
    uint8_t colorB;             // +0x0E (14)
    uint8_t colorA;             // +0x0F (15)
    float halfWidth;            // +0x10 (16)
    float halfHeight;           // +0x14 (20)
    uint32_t tileIndex;         // +0x18 (24)
    uint32_t pad1C;
    uint32_t extraParam0;       // +0x20 (32)
    uint32_t pad24[4];
    uint32_t extraParam1;       // +0x34 (52)
};
static_assert(offsetof(PartQuadSampled, colorR) == 12, "colorR offset mismatch");
static_assert(offsetof(PartQuadSampled, halfWidth) == 16, "halfWidth offset mismatch");
static_assert(offsetof(PartQuadSampled, tileIndex) == 24, "tileIndex offset mismatch");
static_assert(offsetof(PartQuadSampled, extraParam0) == 32, "extraParam0 offset mismatch");
static_assert(offsetof(PartQuadSampled, extraParam1) == 52, "extraParam1 offset mismatch");

struct PartQuadEmitter {
    uint8_t pad00[8];
    uint32_t tileColShift;      // +0x08 (8)
    float tileStepU;            // +0x0C (12)
    float tileStepV;            // +0x10 (16)
    uint8_t pad14[236];
    uint32_t orientationMode;   // +0x100 (256)
    uint8_t pad104[12];
    float spinParamA;           // +0x110 (272)
    float spinParamB;           // +0x114 (276)
    uint8_t pad118[112];
    float uv1Scale;             // +0x188 (392)
    float uv2Scale;             // +0x18C (396)
    uint8_t pad190[36];
    uint32_t tileColCount;      // +0x1B4 (436)
    uint8_t pad1B8[40];
    uint32_t emitterFlags;      // +0x1E0 (480)
    uint8_t pad1E4[212];
    PartQuadVec3 spinAxis;      // +0x2B8 (696)
};
static_assert(offsetof(PartQuadEmitter, tileColShift) == 8, "tileColShift offset mismatch");
static_assert(offsetof(PartQuadEmitter, orientationMode) == 256, "orientationMode offset mismatch");
static_assert(offsetof(PartQuadEmitter, spinParamA) == 272, "spinParamA offset mismatch");
static_assert(offsetof(PartQuadEmitter, uv1Scale) == 392, "uv1Scale offset mismatch");
static_assert(offsetof(PartQuadEmitter, tileColCount) == 436, "tileColCount offset mismatch");
static_assert(offsetof(PartQuadEmitter, emitterFlags) == 480, "emitterFlags offset mismatch");
static_assert(offsetof(PartQuadEmitter, spinAxis) == 696, "spinAxis offset mismatch");

struct PartQuadFrameMatrices {
    const PartQuadVec4* cameraBasisRows;    // a5[0] (3 rows of vec4)
    const void* reserved1;                  // a5[1]
    const PartQuadMat3* emitterBasis3x3;    // a5[2]
};

struct PartQuadEnv {
    float cornerUv[4][2]; // dword_142BABA90..142BABAAC

    void (*SampleParticleParams)(const PartQuadEmitter* emitter, const PartQuadParticle* particle, uint64_t* outA, int32_t* outB);
    void (*BuildCustomOrientationMat)(PartQuadMat3* outMat);
    void (*MulMat3)(PartQuadMat3* outMat, const PartQuadMat3* a, const PartQuadMat3* b);
    void (*BuildAxisAngleMat3)(PartQuadMat3* outMat, float angleRad, const PartQuadVec3* axis, uint8_t normalize);
    float (*ComputeParticleSpinAngle)(const PartQuadEmitter* emitter, const PartQuadParticle* particle);
};

void ParticleEmitterBuildQuadVertices(
    PartQuadEmitter* emitter,
    PartQuadVertex outVerts[4],
    const PartQuadParticle* particle,
    PartQuadSampled* sampled,
    const PartQuadFrameMatrices* frameMats,
    const PartQuadEnv* env);

} // namespace wow
