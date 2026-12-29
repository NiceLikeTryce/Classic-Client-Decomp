#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct GjkCastVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(GjkCastVec4) == 16, "GjkCastVec4 size mismatch");

struct GjkCastInput {
    const GjkCastVec4* vertsA;      // +0x00
    int32_t countA;                 // +0x08
    uint32_t pad0C;
    GjkCastVec4 radiusA;            // +0x10 (16)
    const GjkCastVec4* vertsB;      // +0x20 (32)
    int32_t countB;                 // +0x28 (40)
    uint32_t pad2C;
    GjkCastVec4 radiusB;            // +0x30 (48)
    GjkCastVec4 posA;               // +0x40 (64)
    GjkCastVec4 quatA;              // +0x50 (80)
    GjkCastVec4 posB;               // +0x60 (96)
    GjkCastVec4 quatB;              // +0x70 (112)
    GjkCastVec4 sweepDelta;         // +0x80 (128)
    GjkCastVec4 maxFraction;        // +0x90 (144)
    uint8_t allowInitialOverlap;    // +0xA0 (160)
    uint8_t refineNearHit;          // +0xA1 (161)
    uint8_t padA2[14];
};
static_assert(offsetof(GjkCastInput, radiusA) == 16, "radiusA offset mismatch");
static_assert(offsetof(GjkCastInput, vertsB) == 32, "vertsB offset mismatch");
static_assert(offsetof(GjkCastInput, radiusB) == 48, "radiusB offset mismatch");
static_assert(offsetof(GjkCastInput, quatA) == 80, "quatA offset mismatch");
static_assert(offsetof(GjkCastInput, sweepDelta) == 128, "sweepDelta offset mismatch");
static_assert(offsetof(GjkCastInput, allowInitialOverlap) == 160, "allowInitialOverlap offset mismatch");

struct GjkCastOutput {
    GjkCastVec4 hitPoint;           // +0x00
    GjkCastVec4 hitNormal;          // +0x10
    GjkCastVec4 hitFraction;        // +0x20
    int32_t iterations;             // +0x30
    int32_t pad34[3];
};
static_assert(sizeof(GjkCastOutput) == 64, "GjkCastOutput size mismatch");

struct GjkCastSimplexVert {
    GjkCastVec4 diff;               // w = pB - pA
    GjkCastVec4 supA;               // pA
    GjkCastVec4 supB;               // pB
    GjkCastVec4 bary;               // barycentric weight (broadcast)
    int32_t idxA;
    int32_t idxB;
    int32_t pad[2];
};
static_assert(sizeof(GjkCastSimplexVert) == 80, "GjkCastSimplexVert size mismatch");

struct GjkCastSimplex {
    GjkCastSimplexVert verts[4];
    int32_t count;
};

struct GjkCastEnv {
    bool (*SolveTriangleSimplex)(GjkCastVec4* outSearchDir, GjkCastSimplex* simplex);
    bool (*SolveTetrahedronSimplex)(GjkCastVec4* outSearchDir, GjkCastSimplex* simplex);
};

bool PhysicsConvexCastGjkConservative(
    GjkCastOutput* outResult,
    const GjkCastInput* input,
    const GjkCastEnv* env);

} // namespace wow
