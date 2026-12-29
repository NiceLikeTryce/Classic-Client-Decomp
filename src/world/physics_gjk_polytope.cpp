#include "wow/physics_gjk_polytope.h"

#include <cfloat>
#include <cmath>
#include <cstring>

namespace wow {

extern bool PhysicsGjkReduceTriangleSimplex(PhysicsGjkPolyVec4* outDir, PhysicsGjkPolySimplex* simplex);
extern bool PhysicsGjkReduceTetraSimplex(PhysicsGjkPolyVec4* outDir, PhysicsGjkPolySimplex* simplex);

namespace {

constexpr float kGjkEpsilon = 1.1920929e-7f;
constexpr int32_t kGjkMaxIterations = 20;
constexpr int32_t kMaxPolyVerts = 96;

struct Mat3 {
    PhysicsGjkPolyVec4 col0;
    PhysicsGjkPolyVec4 col1;
    PhysicsGjkPolyVec4 col2;
};

PhysicsGjkPolyVec4 VecAdd(const PhysicsGjkPolyVec4& a, const PhysicsGjkPolyVec4& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
}

PhysicsGjkPolyVec4 VecSub(const PhysicsGjkPolyVec4& a, const PhysicsGjkPolyVec4& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w};
}

PhysicsGjkPolyVec4 VecNeg(const PhysicsGjkPolyVec4& v) {
    return {-v.x, -v.y, -v.z, -v.w};
}

PhysicsGjkPolyVec4 VecScale(const PhysicsGjkPolyVec4& v, float s) {
    return {v.x * s, v.y * s, v.z * s, v.w * s};
}

PhysicsGjkPolyVec4 VecMul(const PhysicsGjkPolyVec4& a, const PhysicsGjkPolyVec4& b) {
    return {a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w};
}

float Dot3(const PhysicsGjkPolyVec4& a, const PhysicsGjkPolyVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

PhysicsGjkPolyVec4 VecCross(const PhysicsGjkPolyVec4& a, const PhysicsGjkPolyVec4& b) {
    return {
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x,
        0.0f
    };
}

Mat3 QuatToMat3(const PhysicsGjkPolyVec4& q) {
    const float x2 = q.x + q.x;
    const float y2 = q.y + q.y;
    const float z2 = q.z + q.z;
    const float xx = q.x * x2;
    const float yy = q.y * y2;
    const float zz = q.z * z2;
    const float xy = q.x * y2;
    const float xz = q.x * z2;
    const float yz = q.y * z2;
    const float wx = q.w * x2;
    const float wy = q.w * y2;
    const float wz = q.w * z2;
    Mat3 m{};
    m.col0 = {1.0f - (yy + zz), xy + wz, xz - wy, 0.0f};
    m.col1 = {xy - wz, 1.0f - (xx + zz), yz + wx, 0.0f};
    m.col2 = {xz + wy, yz - wx, 1.0f - (xx + yy), 0.0f};
    return m;
}

PhysicsGjkPolyVec4 TransformPoint(const Mat3& rot, const PhysicsGjkPolyVec4& pos, const PhysicsGjkPolyVec4& p) {
    return {
        rot.col0.x * p.x + rot.col1.x * p.y + rot.col2.x * p.z + pos.x,
        rot.col0.y * p.x + rot.col1.y * p.y + rot.col2.y * p.z + pos.y,
        rot.col0.z * p.x + rot.col1.z * p.y + rot.col2.z * p.z + pos.z,
        0.0f
    };
}

float ComputeSimplexMeasure(const PhysicsGjkPolySimplex& s) {
    const PhysicsGjkPolyVec4& p0 = s.vertices[0].supportDiff;
    switch (s.vertexCount) {
        case 2: {
            const PhysicsGjkPolyVec4 e = VecSub(s.vertices[1].supportDiff, p0);
            return Dot3(e, e);
        }
        case 3: {
            const PhysicsGjkPolyVec4 e1 = VecSub(s.vertices[1].supportDiff, p0);
            const PhysicsGjkPolyVec4 e2 = VecSub(s.vertices[2].supportDiff, p0);
            const PhysicsGjkPolyVec4 c = VecCross(e1, e2);
            return Dot3(c, c);
        }
        case 4: {
            const PhysicsGjkPolyVec4 e1 = VecSub(s.vertices[1].supportDiff, p0);
            const PhysicsGjkPolyVec4 e2 = VecSub(s.vertices[2].supportDiff, p0);
            const PhysicsGjkPolyVec4 e3 = VecSub(s.vertices[3].supportDiff, p0);
            return Dot3(VecCross(e1, e2), e3);
        }
        default:
            return 0.0f;
    }
}

PhysicsGjkPolyVec4 ComputeWeightedSupport(const PhysicsGjkPolySimplex& s) {
    PhysicsGjkPolyVec4 acc{0.0f, 0.0f, 0.0f, 0.0f};
    for (int32_t i = 0; i < s.vertexCount; ++i) {
        acc = VecAdd(acc, VecMul(s.vertices[i].baryWeight, s.vertices[i].supportDiff));
    }
    return acc;
}

} // namespace

int64_t PhysicsGjkPolytopeDistance(
    PhysicsGjkPolyOutput* outResult,
    const PhysicsGjkPolyInput* input)
{
    const Mat3 rotA = QuatToMat3(input->orientA);
    const Mat3 rotB = QuatToMat3(input->orientB);

    const PhysicsGjkPolyVec4 originShift = TransformPoint(rotB, input->posB, input->vertsB[0]);

    PhysicsGjkPolyVec4 localA[kMaxPolyVerts];
    PhysicsGjkPolyVec4 localB[kMaxPolyVerts];

    const int32_t countA = input->countA;
    const int32_t countB = input->countB;
    for (int32_t i = 0; i < countA; ++i) {
        localA[i] = VecSub(TransformPoint(rotA, input->posA, input->vertsA[i]), originShift);
    }

    localB[0] = {0.0f, 0.0f, 0.0f, 0.0f};
    for (int32_t i = 1; i < countB; ++i) {
        localB[i] = VecSub(TransformPoint(rotB, input->posB, input->vertsB[i]), originShift);
    }

    PhysicsGjkPolySimplex simplex{};
    if (input->cachedIndicesA[0] == 0xFFu) {
        simplex.vertexCount = 0;
    } else {
        int32_t cachedCount = 1;
        if (input->cachedIndicesA[1] != 0xFFu) {
            cachedCount = 2;
            if (input->cachedIndicesA[2] != 0xFFu) {
                cachedCount = (input->cachedIndicesA[3] != 0xFFu) ? 4 : 3;
            }
        }
        simplex.vertexCount = cachedCount;
        for (int32_t i = 0; i < cachedCount; ++i) {
            const int32_t idxA = input->cachedIndicesA[i];
            const int32_t idxB = input->cachedIndicesB[i];
            simplex.vertices[i].indexA = idxA;
            simplex.vertices[i].indexB = idxB;
            simplex.vertices[i].pointA = localA[idxA];
            simplex.vertices[i].pointB = localB[idxB];
            simplex.vertices[i].supportDiff = VecSub(localB[idxB], localA[idxA]);
            simplex.vertices[i].baryWeight = {1.0f, 1.0f, 1.0f, 1.0f};
        }
    }

    bool useCached = (simplex.vertexCount > 0);
    if (simplex.vertexCount > 1) {
        const float measure = ComputeSimplexMeasure(simplex);
        const float cachedMeasure = input->cachedSimplexMeasure;
        if (!(measure >= cachedMeasure * 0.25f && measure <= cachedMeasure * 4.0f && measure >= kGjkEpsilon)) {
            useCached = false;
        }
    }

    if (!useCached) {
        simplex.vertexCount = 1;
        simplex.vertices[0].indexA = 0;
        simplex.vertices[0].indexB = 0;
        simplex.vertices[0].pointA = localA[0];
        simplex.vertices[0].pointB = localB[0];
        simplex.vertices[0].supportDiff = VecSub(localB[0], localA[0]);
        simplex.vertices[0].baryWeight = {1.0f, 1.0f, 1.0f, 1.0f};
    }

    outResult->status = PhysicsGjkPolyStatus::MaxIterations;
    PhysicsGjkPolySimplex prevSimplex = simplex;
    float bestDistSq = FLT_MAX;
    int32_t iter = 0;

    while (true) {
        int32_t savedIdxA[4]{};
        int32_t savedIdxB[4]{};
        const int32_t prevCount = simplex.vertexCount;
        for (int32_t i = 0; i < prevCount; ++i) {
            savedIdxA[i] = simplex.vertices[i].indexA;
            savedIdxB[i] = simplex.vertices[i].indexB;
        }

        PhysicsGjkPolyVec4 searchDir{0.0f, 0.0f, 0.0f, 0.0f};
        if (simplex.vertexCount == 1) {
            searchDir = VecNeg(simplex.vertices[0].supportDiff);
            simplex.vertices[0].baryWeight = {1.0f, 1.0f, 1.0f, 1.0f};
        } else if (simplex.vertexCount == 2) {
            const PhysicsGjkPolyVec4& a = simplex.vertices[0].supportDiff;
            const PhysicsGjkPolyVec4& b = simplex.vertices[1].supportDiff;
            const PhysicsGjkPolyVec4 ab = VecSub(b, a);
            const float d1 = -Dot3(ab, a);
            if (d1 <= 0.0f) {
                simplex.vertexCount = 1;
                simplex.vertices[0].baryWeight = {1.0f, 1.0f, 1.0f, 1.0f};
                searchDir = VecNeg(a);
            } else {
                const float d2 = Dot3(ab, b);
                if (d2 <= 0.0f) {
                    simplex.vertices[0] = simplex.vertices[1];
                    simplex.vertices[0].baryWeight = {1.0f, 1.0f, 1.0f, 1.0f};
                    simplex.vertexCount = 1;
                    searchDir = VecNeg(b);
                } else {
                    const float denom = d1 + d2;
                    if (denom <= 0.0f) {
                        outResult->status = PhysicsGjkPolyStatus::DegenerateSimplex;
                        simplex = prevSimplex;
                        break;
                    }
                    const float invDenom = (std::fabs(denom) > kGjkEpsilon) ? (1.0f / denom) : 0.0f;
                    const float w0 = invDenom * d2;
                    const float w1 = invDenom * d1;
                    simplex.vertices[0].baryWeight = {w0, w0, w0, w0};
                    simplex.vertices[1].baryWeight = {w1, w1, w1, w1};
                    const PhysicsGjkPolyVec4 sumAB = VecAdd(a, b);
                    searchDir = VecCross(VecCross(ab, sumAB), ab);
                }
            }
        } else if (simplex.vertexCount == 3) {
            if (!PhysicsGjkReduceTriangleSimplex(&searchDir, &simplex)) {
                outResult->status = PhysicsGjkPolyStatus::DegenerateSimplex;
                simplex = prevSimplex;
                break;
            }
        } else if (simplex.vertexCount == 4) {
            if (!PhysicsGjkReduceTetraSimplex(&searchDir, &simplex)) {
                outResult->status = PhysicsGjkPolyStatus::DegenerateSimplex;
                simplex = prevSimplex;
                break;
            }
        }

        const PhysicsGjkPolyVec4 closest = ComputeWeightedSupport(simplex);
        const float distSq = Dot3(closest, closest);
        if (distSq >= bestDistSq) {
            outResult->status = PhysicsGjkPolyStatus::DistanceNotDecreasing;
            simplex = prevSimplex;
            break;
        }

        if (simplex.vertexCount == 4) {
            outResult->separatingNormal = {0.0f, 0.0f, 0.0f, 0.0f};
            outResult->status = PhysicsGjkPolyStatus::FullSimplexOverlap;
            break;
        }

        if (Dot3(searchDir, searchDir) <= kGjkEpsilon) {
            outResult->status = PhysicsGjkPolyStatus::ZeroDirection;
            simplex = prevSimplex;
            break;
        }

        const PhysicsGjkPolyVec4 dirA = VecNeg(searchDir);
        outResult->separatingNormal = dirA;

        int32_t bestIdxA = 0;
        float bestProjA = 0.0f;
        for (int32_t i = 1; i < countA; ++i) {
            const float proj = Dot3(VecSub(localA[i], localA[0]), dirA);
            if (proj > bestProjA) {
                bestProjA = proj;
                bestIdxA = i;
            }
        }

        int32_t bestIdxB = 0;
        float bestProjB = 0.0f;
        for (int32_t i = 1; i < countB; ++i) {
            const float proj = Dot3(VecSub(localB[i], localB[0]), searchDir);
            if (proj > bestProjB) {
                bestProjB = proj;
                bestIdxB = i;
            }
        }

        ++iter;
        const int32_t slot = simplex.vertexCount;
        simplex.vertices[slot].indexA = bestIdxA;
        simplex.vertices[slot].indexB = bestIdxB;
        simplex.vertices[slot].pointA = localA[bestIdxA];
        simplex.vertices[slot].pointB = localB[bestIdxB];
        simplex.vertices[slot].supportDiff = VecSub(localB[bestIdxB], localA[bestIdxA]);

        bool duplicate = false;
        for (int32_t i = 0; i < prevCount; ++i) {
            if (bestIdxA == savedIdxA[i] && bestIdxB == savedIdxB[i]) {
                duplicate = true;
                break;
            }
        }
        if (duplicate) {
            outResult->status = PhysicsGjkPolyStatus::ConvergedDuplicate;
            break;
        }

        if (iter == kGjkMaxIterations) {
            outResult->status = PhysicsGjkPolyStatus::MaxIterations;
            outResult->separatingNormal = dirA;
            break;
        }

        prevSimplex = simplex;
        bestDistSq = distSq;
        ++simplex.vertexCount;
    }

    PhysicsGjkPolyVec4 pointA{0.0f, 0.0f, 0.0f, 0.0f};
    PhysicsGjkPolyVec4 pointB{0.0f, 0.0f, 0.0f, 0.0f};
    for (int32_t i = 0; i < simplex.vertexCount; ++i) {
        pointA = VecAdd(pointA, VecMul(simplex.vertices[i].pointA, simplex.vertices[i].baryWeight));
        pointB = VecAdd(pointB, VecMul(simplex.vertices[i].pointB, simplex.vertices[i].baryWeight));
    }

    const PhysicsGjkPolyVec4 diff = VecSub(pointB, pointA);
    const float dist = std::sqrt(Dot3(diff, diff));
    outResult->closestPointA = VecAdd(pointA, originShift);
    outResult->closestPointB = VecAdd(pointB, originShift);
    outResult->distanceVec = {dist, dist, dist, dist};
    outResult->iterationCount = iter;

    std::memset(outResult->cachedIndicesA, 0xFF, 4);
    for (int32_t i = 0; i < simplex.vertexCount; ++i) {
        outResult->cachedIndicesA[i] = static_cast<uint8_t>(simplex.vertices[i].indexA);
        outResult->cachedIndicesB[i] = static_cast<uint8_t>(simplex.vertices[i].indexB);
    }
    outResult->simplexMeasure = ComputeSimplexMeasure(simplex);

    const float normSq = Dot3(outResult->separatingNormal, outResult->separatingNormal);
    if (normSq > kGjkEpsilon) {
        const float invLen = 1.0f / std::sqrt(normSq);
        outResult->separatingNormal = VecScale(outResult->separatingNormal, invLen);
    } else {
        outResult->separatingNormal = {0.0f, 0.0f, 0.0f, 0.0f};
    }

    if (input->applyMarginOffset) {
        const float sumMargin = input->marginA.x + input->marginB.x;
        if (dist > sumMargin && dist > kGjkEpsilon) {
            const float adjDist = dist - sumMargin;
            outResult->distanceVec = {adjDist, adjDist, adjDist, adjDist};
            outResult->closestPointA = VecAdd(outResult->closestPointA, VecMul(input->marginA, outResult->separatingNormal));
            outResult->closestPointB = VecSub(outResult->closestPointB, VecMul(input->marginB, outResult->separatingNormal));
        } else {
            outResult->closestPointA = outResult->closestPointB;
            outResult->distanceVec = {0.0f, 0.0f, 0.0f, 0.0f};
        }
    }

    return reinterpret_cast<int64_t>(input);
}

} // namespace wow
