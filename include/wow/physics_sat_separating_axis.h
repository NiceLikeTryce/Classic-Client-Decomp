#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct alignas(16) PhysicsSatVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PhysicsSatVec4) == 16, "PhysicsSatVec4 size mismatch");

struct alignas(16) PhysicsSatRigidTransform {
    PhysicsSatVec4 col0;
    PhysicsSatVec4 col1;
    PhysicsSatVec4 col2;
    PhysicsSatVec4 translation;
};
static_assert(sizeof(PhysicsSatRigidTransform) == 64, "PhysicsSatRigidTransform size mismatch");

struct alignas(16) PhysicsSatPose {
    PhysicsSatVec4 translation;   // 0x00 (0)
    PhysicsSatVec4 orientation;   // 0x10 (16)
};
static_assert(offsetof(PhysicsSatPose, orientation) == 16, "PhysicsSatPose::orientation");

struct PhysicsSatHalfEdge {
    int8_t twinStep;              // +0: signed offset in 4-byte half-edge entries
    uint8_t vertexIndex;          // +1: origin vertex index
    uint8_t faceIndex;            // +2
    uint8_t nextEdge;             // +3
};
static_assert(sizeof(PhysicsSatHalfEdge) == 4, "PhysicsSatHalfEdge size mismatch");

struct PhysicsSatConvexHull {
    uint8_t pad00[16];
    const PhysicsSatVec4* vertices;      // 0x10 (16)
    const PhysicsSatVec4* faceNormals;   // 0x18 (24)
    uint8_t pad20[8];
    const PhysicsSatHalfEdge* halfEdges; // 0x28 (40)
    int32_t vertexCount;                 // 0x30 (48)
    int32_t faceCount;                   // 0x34 (52)
    int32_t halfEdgeCount;               // 0x38 (56)
};
static_assert(offsetof(PhysicsSatConvexHull, vertices) == 16, "PhysicsSatConvexHull::vertices");
static_assert(offsetof(PhysicsSatConvexHull, faceNormals) == 24, "PhysicsSatConvexHull::faceNormals");
static_assert(offsetof(PhysicsSatConvexHull, halfEdges) == 40, "PhysicsSatConvexHull::halfEdges");
static_assert(offsetof(PhysicsSatConvexHull, vertexCount) == 48, "PhysicsSatConvexHull::vertexCount");
static_assert(offsetof(PhysicsSatConvexHull, faceCount) == 52, "PhysicsSatConvexHull::faceCount");
static_assert(offsetof(PhysicsSatConvexHull, halfEdgeCount) == 56, "PhysicsSatConvexHull::halfEdgeCount");

int64_t PhysicsSatFindSeparatingAxis(
    PhysicsSatVec4* outSeparatingAxis,
    const PhysicsSatConvexHull* hullA,
    const PhysicsSatConvexHull* hullB,
    const PhysicsSatPose* relPoseBToA);

} // namespace wow
