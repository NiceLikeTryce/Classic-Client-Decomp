#include "wow/physics_sat_separating_axis.h"

#include <cfloat>
#include <cmath>

namespace wow {

extern PhysicsSatRigidTransform* PhysicsInvertRigidTransform(
    PhysicsSatRigidTransform* outInv,
    const PhysicsSatRigidTransform* inTransform);

namespace {

constexpr float kSatPenetrationBias = 0.02f;
constexpr float kSatEdgeCrossEpsSq = 1.1920929e-7f;

float Dot3(const PhysicsSatVec4& a, const PhysicsSatVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

PhysicsSatVec4 VecSub(const PhysicsSatVec4& a, const PhysicsSatVec4& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z, 0.0f};
}

PhysicsSatVec4 VecCross(const PhysicsSatVec4& a, const PhysicsSatVec4& b) {
    return {
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x,
        0.0f
    };
}

PhysicsSatVec4 RotateVec(const PhysicsSatRigidTransform& t, const PhysicsSatVec4& v) {
    return {
        t.col0.x * v.x + t.col1.x * v.y + t.col2.x * v.z,
        t.col0.y * v.x + t.col1.y * v.y + t.col2.y * v.z,
        t.col0.z * v.x + t.col1.z * v.y + t.col2.z * v.z,
        0.0f
    };
}

PhysicsSatVec4 TransposeRotateVec(const PhysicsSatRigidTransform& t, const PhysicsSatVec4& v) {
    return {
        Dot3(t.col0, v),
        Dot3(t.col1, v),
        Dot3(t.col2, v),
        0.0f
    };
}

PhysicsSatRigidTransform PoseToRigidTransform(const PhysicsSatPose& pose) {
    const float qx = pose.orientation.x;
    const float qy = pose.orientation.y;
    const float qz = pose.orientation.z;
    const float qw = pose.orientation.w;

    const float x2 = qx + qx;
    const float y2 = qy + qy;
    const float z2 = qz + qz;

    const float xx = qx * x2;
    const float yy = qy * y2;
    const float zz = qz * z2;
    const float xy = qx * y2;
    const float xz = qx * z2;
    const float yz = qy * z2;
    const float wx = qw * x2;
    const float wy = qw * y2;
    const float wz = qw * z2;

    PhysicsSatRigidTransform out{};
    out.col0 = {1.0f - (yy + zz), xy + wz, xz - wy, 0.0f};
    out.col1 = {xy - wz, 1.0f - (xx + zz), yz + wx, 0.0f};
    out.col2 = {xz + wy, yz - wx, 1.0f - (xx + yy), 0.0f};
    out.translation = pose.translation;
    return out;
}

void ProjectHullOnAxis(
    const PhysicsSatVec4* verts,
    int32_t count,
    const PhysicsSatVec4& axis,
    float& outMin,
    float& outMax)
{
    float minVal = FLT_MAX;
    float maxVal = -FLT_MAX;
    for (int32_t i = 0; i < count; ++i) {
        const float p = Dot3(axis, verts[i]);
        minVal = std::fmin(minVal, p);
        maxVal = std::fmax(maxVal, p);
    }
    outMin = minVal;
    outMax = maxVal;
}

PhysicsSatVec4 Normalize3(const PhysicsSatVec4& v) {
    const float lenSq = Dot3(v, v);
    const float invLen = 1.0f / std::sqrt(lenSq);
    return {v.x * invLen, v.y * invLen, v.z * invLen, v.w * invLen};
}

} // namespace

int64_t PhysicsSatFindSeparatingAxis(
    PhysicsSatVec4* outSeparatingAxis,
    const PhysicsSatConvexHull* hullA,
    const PhysicsSatConvexHull* hullB,
    const PhysicsSatPose* relPoseBToA)
{
    const PhysicsSatRigidTransform bToA = PoseToRigidTransform(*relPoseBToA);
    PhysicsSatRigidTransform invScratch{};
    const PhysicsSatRigidTransform aToB = *PhysicsInvertRigidTransform(&invScratch, &bToA);

    PhysicsSatVec4 bestAxis{0.0f, 0.0f, 1.0f, 0.0f};
    float bestSeparation = -FLT_MAX;

    // Test face normals of hull A
    for (int32_t i = 0; i < hullA->faceCount; ++i) {
        const PhysicsSatVec4 axisA = hullA->faceNormals[i];
        const PhysicsSatVec4 axisB = TransposeRotateVec(bToA, axisA);

        float minA = FLT_MAX;
        float maxA = -FLT_MAX;
        ProjectHullOnAxis(hullA->vertices, hullA->vertexCount, axisA, minA, maxA);

        float minB = FLT_MAX;
        float maxB = -FLT_MAX;
        ProjectHullOnAxis(hullB->vertices, hullB->vertexCount, axisB, minB, maxB);

        const float shift = Dot3(bToA.translation, axisA);
        const float sep = std::fmax(minA - (maxB + shift), (minB + shift) - maxA) - kSatPenetrationBias;
        if (sep > bestSeparation) {
            bestSeparation = sep;
            bestAxis = axisA;
        }
    }

    // Test face normals of hull B
    for (int32_t i = 0; i < hullB->faceCount; ++i) {
        const PhysicsSatVec4 axisB = hullB->faceNormals[i];
        const PhysicsSatVec4 axisA = TransposeRotateVec(aToB, axisB);

        float minB = FLT_MAX;
        float maxB = -FLT_MAX;
        ProjectHullOnAxis(hullB->vertices, hullB->vertexCount, axisB, minB, maxB);

        float minA = FLT_MAX;
        float maxA = -FLT_MAX;
        ProjectHullOnAxis(hullA->vertices, hullA->vertexCount, axisA, minA, maxA);

        const float shift = Dot3(aToB.translation, axisB);
        const float sep = std::fmax(minB - (maxA + shift), (minA + shift) - maxB) - kSatPenetrationBias;
        if (sep > bestSeparation) {
            bestSeparation = sep;
            bestAxis = RotateVec(bToA, axisB);
        }
    }

    // Test edge-edge cross products (every pair of undirected edges, step by 2 half-edges)
    int64_t lastStatus = hullA->halfEdgeCount;
    if (hullA->halfEdgeCount > 0 && hullB->halfEdgeCount > 0) {
        const int32_t edgePairsA = (hullA->halfEdgeCount - 1) / 2 + 1;
        const int32_t edgePairsB = (hullB->halfEdgeCount - 1) / 2 + 1;

        for (int32_t ea = 0; ea < edgePairsA; ++ea) {
            const PhysicsSatHalfEdge* heA = &hullA->halfEdges[ea * 2];
            const uint8_t v0A = heA->vertexIndex;
            const uint8_t v1A = heA[heA->twinStep].vertexIndex;
            const PhysicsSatVec4 dirA = VecSub(hullA->vertices[v1A], hullA->vertices[v0A]);

            for (int32_t eb = 0; eb < edgePairsB; ++eb) {
                const PhysicsSatHalfEdge* heB = &hullB->halfEdges[eb * 2];
                const uint8_t v0B = heB->vertexIndex;
                const uint8_t v1B = heB[heB->twinStep].vertexIndex;
                const PhysicsSatVec4 dirBLocal = VecSub(hullB->vertices[v1B], hullB->vertices[v0B]);
                const PhysicsSatVec4 dirB = RotateVec(bToA, dirBLocal);

                const PhysicsSatVec4 crossAxis = VecCross(dirA, dirB);
                const float lenSq = Dot3(crossAxis, crossAxis);
                if (lenSq <= kSatEdgeCrossEpsSq) {
                    continue;
                }

                const PhysicsSatVec4 unitAxisA = Normalize3(crossAxis);
                const PhysicsSatVec4 unitAxisB = TransposeRotateVec(bToA, unitAxisA);

                float minA = FLT_MAX;
                float maxA = -FLT_MAX;
                ProjectHullOnAxis(hullA->vertices, hullA->vertexCount, unitAxisA, minA, maxA);

                float minB = FLT_MAX;
                float maxB = -FLT_MAX;
                ProjectHullOnAxis(hullB->vertices, hullB->vertexCount, unitAxisB, minB, maxB);

                const float shift = Dot3(bToA.translation, unitAxisA);
                const float sep = std::fmax(minA - (maxB + shift), (minB + shift) - maxA) - kSatPenetrationBias;
                if (sep > bestSeparation) {
                    bestSeparation = sep;
                    bestAxis = unitAxisA;
                }
            }
        }
    }

    *outSeparatingAxis = Normalize3(bestAxis);
    return lastStatus;
}

} // namespace wow
