#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct PhysicsCapTriInputTriangle {
    __m128 verts[3];        // +0, +16, +32
    __m128 edgeNormals[3];  // +48, +64, +80 (adjacent triangle vertices for Voronoi)
    __m128 pad60;           // +96
    int32_t neighborIds[3]; // +108..119 (within +96..127)
    __m128 pad80;           // +128
};
static_assert(sizeof(PhysicsCapTriInputTriangle) == 144, "PhysicsCapTriInputTriangle size mismatch");

struct PhysicsCapTriCapsule {
    __m128 pointA; // +0
    __m128 pointB; // +16
    __m128 radius; // +32 (x = radius)
};
static_assert(sizeof(PhysicsCapTriCapsule) == 48, "PhysicsCapTriCapsule size mismatch");

struct PhysicsCapTriSimplexCache {
    uint32_t count;
    uint8_t idxA[4];
    uint8_t idxB[4];
};
static_assert(sizeof(PhysicsCapTriSimplexCache) == 12, "PhysicsCapTriSimplexCache size mismatch");

struct PhysicsCapTriScratch {
    __m128 triVerts[3];         // +0..47
    __m128 adjVerts[3];         // +48..95
    uint32_t meta0[3];          // +96..107
    int32_t neighborIds[3];     // +108..119
    uint32_t meta1[6];          // +120..143
    __m128 capA;                // +144
    __m128 capB;                // +160
    __m128 capRadiusRaw;        // +176
    __m128 marginVec;           // +192
    __m128 capRadiusBroadcast;  // +208
    __m128 triNormal;           // +224
    __m128 edgeFaceNormals[3];  // +240, +256, +272
    __m128 bestSeparation;      // +288
    int32_t bestFeatureIndex;   // +304
    int32_t bestAxisKind;       // +308
};
static_assert(offsetof(PhysicsCapTriScratch, neighborIds) == 108, "PhysicsCapTriScratch::neighborIds");
static_assert(offsetof(PhysicsCapTriScratch, capA) == 144, "PhysicsCapTriScratch::capA");
static_assert(offsetof(PhysicsCapTriScratch, triNormal) == 224, "PhysicsCapTriScratch::triNormal");
static_assert(offsetof(PhysicsCapTriScratch, edgeFaceNormals) == 240, "PhysicsCapTriScratch::edgeFaceNormals");
static_assert(offsetof(PhysicsCapTriScratch, bestSeparation) == 288, "PhysicsCapTriScratch::bestSeparation");
static_assert(offsetof(PhysicsCapTriScratch, bestFeatureIndex) == 304, "PhysicsCapTriScratch::bestFeatureIndex");
static_assert(offsetof(PhysicsCapTriScratch, bestAxisKind) == 308, "PhysicsCapTriScratch::bestAxisKind");

struct PhysicsCapTriManifold {
    __m128 contactPoint0;     // +0 (a2[0])
    uint64_t featureKey;      // +16 (a2[1].u64[0])
    float separation;         // +24 (a2[1].f32[2])
    uint32_t pad1C;           // +28
    __m128 reserved2_11[10];  // +32..191
    __m128 contactNormal;     // +192 (a2[12])
    __m128 reserved13_14[2];  // +208..239
    uint16_t padF0[3];        // +240..245
    int16_t pointCount;       // +246 (a2[15].i16[3])
    uint64_t padF8;           // +248..255
};
static_assert(offsetof(PhysicsCapTriManifold, separation) == 24, "PhysicsCapTriManifold::separation");
static_assert(offsetof(PhysicsCapTriManifold, contactNormal) == 192, "PhysicsCapTriManifold::contactNormal");
static_assert(offsetof(PhysicsCapTriManifold, pointCount) == 246, "PhysicsCapTriManifold::pointCount");

int64_t PhysicsCapsuleTriangleCollide(
    PhysicsCapTriScratch* scratch,
    PhysicsCapTriManifold* manifold,
    PhysicsCapTriSimplexCache* simplexCache,
    const uint8_t* triangleData,
    const PhysicsCapTriCapsule* capsule);

} // namespace wow
