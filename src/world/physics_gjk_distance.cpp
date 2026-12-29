#include "wow/physics_gjk_distance.h"

#include <cfloat>
#include <cmath>
#include <cstring>

namespace wow {

namespace {

constexpr float kGjkEps = 1.0e-6f;
constexpr float kGjkMarginMin = 1.0e-4f;

struct PhysicsGjkMat3 {
    PhysicsGjkVec4 cols[3];
};

inline PhysicsGjkVec4 Add(const PhysicsGjkVec4& a, const PhysicsGjkVec4& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
}

inline PhysicsGjkVec4 Sub(const PhysicsGjkVec4& a, const PhysicsGjkVec4& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w};
}

inline PhysicsGjkVec4 Scale(const PhysicsGjkVec4& a, float s) {
    return {a.x * s, a.y * s, a.z * s, a.w * s};
}

inline PhysicsGjkVec4 Neg(const PhysicsGjkVec4& a) {
    return {-a.x, -a.y, -a.z, -a.w};
}

inline float Dot3(const PhysicsGjkVec4& a, const PhysicsGjkVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

inline PhysicsGjkVec4 Cross3(const PhysicsGjkVec4& a, const PhysicsGjkVec4& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x, 0.0f};
}

inline PhysicsGjkMat3 QuatToMat3(const PhysicsGjkVec4& q) {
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

    PhysicsGjkMat3 m{};
    m.cols[0] = {1.0f - (yy + zz), xy + wz, xz - wy, 0.0f};
    m.cols[1] = {xy - wz, 1.0f - (xx + zz), yz + wx, 0.0f};
    m.cols[2] = {xz + wy, yz - wx, 1.0f - (xx + yy), 0.0f};
    return m;
}

inline PhysicsGjkVec4 TransformPoint(const PhysicsGjkMat3& rot, const PhysicsGjkVec4& pos, const PhysicsGjkVec4& v) {
    return Add(Add(Add(Scale(rot.cols[0], v.x), Scale(rot.cols[1], v.y)), Scale(rot.cols[2], v.z)), pos);
}

inline PhysicsGjkVec4 RotateTransposeVec(const PhysicsGjkMat3& rot, const PhysicsGjkVec4& v) {
    return {Dot3(rot.cols[0], v), Dot3(rot.cols[1], v), Dot3(rot.cols[2], v), 0.0f};
}

inline float ComputeSimplexMetric(const PhysicsGjkSimplex& s) {
    if (s.count == 2) {
        const PhysicsGjkVec4 e = Sub(s.verts[1].diff, s.verts[0].diff);
        return Dot3(e, e);
    }
    if (s.count == 3) {
        const PhysicsGjkVec4 e1 = Sub(s.verts[1].diff, s.verts[0].diff);
        const PhysicsGjkVec4 e2 = Sub(s.verts[2].diff, s.verts[0].diff);
        const PhysicsGjkVec4 c = Cross3(e1, e2);
        return Dot3(c, c);
    }
    if (s.count == 4) {
        const PhysicsGjkVec4 e1 = Sub(s.verts[1].diff, s.verts[0].diff);
        const PhysicsGjkVec4 e2 = Sub(s.verts[2].diff, s.verts[0].diff);
        const PhysicsGjkVec4 e3 = Sub(s.verts[3].diff, s.verts[0].diff);
        return Dot3(Cross3(e1, e2), e3);
    }
    return 0.0f;
}

inline int32_t FindSupportVertex(const PhysicsGjkVec4* verts, int32_t count, const PhysicsGjkVec4& localDir) {
    int32_t bestIdx = 0;
    float bestDot = 0.0f;
    for (int32_t i = 1; i < count; ++i) {
        const float d = Dot3(Sub(verts[i], verts[0]), localDir);
        if (d > bestDot) {
            bestDot = d;
            bestIdx = i;
        }
    }
    return bestIdx;
}

} // namespace

extern bool PhysicsGjkSolveTriangleSimplex(PhysicsGjkVec4* outSearchDir, PhysicsGjkSimplex* simplex);
extern bool PhysicsGjkSolveTetraSimplex(PhysicsGjkVec4* outSearchDir, PhysicsGjkSimplex* simplex);

const PhysicsGjkQueryInput* PhysicsGjkClosestPoints(PhysicsGjkQueryOutput* out, const PhysicsGjkQueryInput* input) {
    const PhysicsGjkMat3 rotA = QuatToMat3(input->rotA);
    const PhysicsGjkMat3 rotB = QuatToMat3(input->rotB);

    PhysicsGjkSimplex simplex{};
    if (input->warmIndicesA[0] != 0xFFu) {
        int32_t warmCount = 1;
        if (input->warmIndicesA[1] != 0xFFu) {
            warmCount = (input->warmIndicesA[2] == 0xFFu) ? 2 : ((input->warmIndicesA[3] != 0xFFu) ? 4 : 3);
        }
        simplex.count = warmCount;
        for (int32_t i = 0; i < warmCount; ++i) {
            const int32_t ia = input->warmIndicesA[i];
            const int32_t ib = input->warmIndicesB[i];
            simplex.verts[i].indexA = ia;
            simplex.verts[i].indexB = ib;
            simplex.verts[i].pointA = TransformPoint(rotA, input->posA, input->hullA.vertices[ia]);
            simplex.verts[i].pointB = TransformPoint(rotB, input->posB, input->hullB.vertices[ib]);
            simplex.verts[i].diff = Sub(simplex.verts[i].pointB, simplex.verts[i].pointA);
        }
    }

    bool resetSimplex = (simplex.count == 0);
    if (simplex.count > 1) {
        const float metric = ComputeSimplexMetric(simplex);
        if (metric < input->cachedMetric * 0.25f || metric > input->cachedMetric * 4.0f || metric < 0.00000011920929f) {
            resetSimplex = true;
        }
    }

    if (resetSimplex) {
        simplex.count = 1;
        simplex.verts[0].indexA = 0;
        simplex.verts[0].indexB = 0;
        simplex.verts[0].pointA = TransformPoint(rotA, input->posA, input->hullA.vertices[0]);
        simplex.verts[0].pointB = TransformPoint(rotB, input->posB, input->hullB.vertices[0]);
        simplex.verts[0].diff = Sub(simplex.verts[0].pointB, simplex.verts[0].pointA);
    }

    out->statusCode = 0;
    PhysicsGjkSimplex prevSimplex = simplex;
    int32_t iter = 0;
    float bestDistSq = FLT_MAX;
    float currentDistSq = 0.0f;

    while (true) {
        int32_t prevIndicesA[4] = {};
        int32_t prevIndicesB[4] = {};
        const int32_t curCount = simplex.count;
        for (int32_t i = 0; i < curCount; ++i) {
            prevIndicesA[i] = simplex.verts[i].indexA;
            prevIndicesB[i] = simplex.verts[i].indexB;
        }

        PhysicsGjkVec4 searchDir{0.0f, 0.0f, 0.0f, 0.0f};
        bool simplexValid = true;
        if (curCount == 1) {
            searchDir = Neg(simplex.verts[0].diff);
        } else if (curCount == 2) {
            const PhysicsGjkVec4 edge = Sub(simplex.verts[1].diff, simplex.verts[0].diff);
            const float u = -Dot3(edge, simplex.verts[0].diff);
            if (u <= 0.0f) {
                simplex.count = 1;
                simplex.verts[0].barycentric = {1.0f, 1.0f, 1.0f, 1.0f};
                searchDir = Neg(simplex.verts[0].diff);
            } else {
                const float v = Dot3(edge, simplex.verts[1].diff);
                if (v <= 0.0f) {
                    simplex.count = 1;
                    simplex.verts[0] = simplex.verts[1];
                    simplex.verts[0].barycentric = {1.0f, 1.0f, 1.0f, 1.0f};
                    searchDir = Neg(simplex.verts[0].diff);
                } else {
                    const float sum = u + v;
                    if (sum <= 0.0f) {
                        simplexValid = false;
                    } else {
                        const float invSum = (std::fabs(sum) > kGjkEps) ? (1.0f / sum) : 0.0f;
                        const float w0 = v * invSum;
                        const float w1 = u * invSum;
                        simplex.verts[0].barycentric = {w0, w0, w0, w0};
                        simplex.verts[1].barycentric = {w1, w1, w1, w1};
                        const PhysicsGjkVec4 mid = Add(simplex.verts[0].diff, simplex.verts[1].diff);
                        searchDir = Cross3(Cross3(edge, mid), edge);
                    }
                }
            }
        } else if (curCount == 3) {
            simplexValid = PhysicsGjkSolveTriangleSimplex(&searchDir, &simplex);
        } else if (curCount == 4) {
            simplexValid = PhysicsGjkSolveTetraSimplex(&searchDir, &simplex);
        }

        if (!simplexValid) {
            out->statusCode = 6;
            simplex = prevSimplex;
            break;
        }

        PhysicsGjkVec4 closestDiff{0.0f, 0.0f, 0.0f, 0.0f};
        for (int32_t i = 0; i < simplex.count; ++i) {
            const float w = (simplex.count == 1) ? 1.0f : simplex.verts[i].barycentric.x;
            closestDiff = Add(closestDiff, Scale(simplex.verts[i].diff, w));
        }
        currentDistSq = Dot3(closestDiff, closestDiff);

        if (currentDistSq >= bestDistSq) {
            out->statusCode = 5;
            simplex = prevSimplex;
            break;
        }

        if (simplex.count == 4) {
            currentDistSq = 0.0f;
            out->separatingNormal = {0.0f, 0.0f, 0.0f, 0.0f};
            out->statusCode = 4;
            break;
        }

        if (Dot3(searchDir, searchDir) <= kGjkEps) {
            out->statusCode = 3;
            simplex = prevSimplex;
            break;
        }

        const PhysicsGjkVec4 negSearchDir = Neg(searchDir);
        out->separatingNormal = negSearchDir;

        const PhysicsGjkVec4 localDirA = RotateTransposeVec(rotA, negSearchDir);
        const int32_t supIdxA = FindSupportVertex(input->hullA.vertices, input->hullA.vertexCount, localDirA);
        const PhysicsGjkVec4 supWorldA = TransformPoint(rotA, input->posA, input->hullA.vertices[supIdxA]);

        const PhysicsGjkVec4 localDirB = RotateTransposeVec(rotB, searchDir);
        const int32_t supIdxB = FindSupportVertex(input->hullB.vertices, input->hullB.vertexCount, localDirB);
        const PhysicsGjkVec4 supWorldB = TransformPoint(rotB, input->posB, input->hullB.vertices[supIdxB]);

        PhysicsGjkSimplexVertex& added = simplex.verts[simplex.count];
        added.indexA = supIdxA;
        added.indexB = supIdxB;
        added.pointA = supWorldA;
        added.pointB = supWorldB;
        added.diff = Sub(supWorldB, supWorldA);

        ++iter;

        bool duplicateFound = false;
        for (int32_t i = 0; i < curCount; ++i) {
            if (supIdxA == prevIndicesA[i] && supIdxB == prevIndicesB[i]) {
                duplicateFound = true;
                break;
            }
        }
        if (duplicateFound) {
            out->statusCode = 2;
            break;
        }

        if (iter == 20) {
            out->statusCode = 0;
            out->separatingNormal = negSearchDir;
            break;
        }

        prevSimplex = simplex;
        bestDistSq = currentDistSq;
        ++simplex.count;
    }

    PhysicsGjkVec4 pointA{0.0f, 0.0f, 0.0f, 0.0f};
    PhysicsGjkVec4 pointB{0.0f, 0.0f, 0.0f, 0.0f};
    for (int32_t i = 0; i < simplex.count; ++i) {
        const float w = (simplex.count == 1) ? 1.0f : simplex.verts[i].barycentric.x;
        pointA = Add(pointA, Scale(simplex.verts[i].pointA, w));
        pointB = Add(pointB, Scale(simplex.verts[i].pointB, w));
    }

    out->iterations = iter;
    std::memset(out->cachedIndicesA, 0xFF, 4);
    out->closestPointA = pointA;
    out->closestPointB = pointB;
    const float dist = std::sqrt(currentDistSq);
    out->distance = {dist, dist, dist, dist};

    for (int32_t i = 0; i < simplex.count; ++i) {
        out->cachedIndicesA[i] = static_cast<uint8_t>(simplex.verts[i].indexA);
        out->cachedIndicesB[i] = static_cast<uint8_t>(simplex.verts[i].indexB);
    }
    out->cachedMetric = ComputeSimplexMetric(simplex);

    const float normalLenSq = Dot3(out->separatingNormal, out->separatingNormal);
    if (normalLenSq > kGjkEps) {
        out->separatingNormal = Scale(out->separatingNormal, 1.0f / std::sqrt(normalLenSq));
    } else {
        out->separatingNormal = {0.0f, 0.0f, 0.0f, 0.0f};
    }

    if (input->applyMarginRadii) {
        const float combinedRadius = input->hullA.radius.x + input->hullB.radius.x;
        if (out->distance.x > combinedRadius && out->distance.x > kGjkMarginMin) {
            const float reduced = out->distance.x - combinedRadius;
            out->distance = {reduced, reduced, reduced, reduced};
            out->closestPointA = Add(out->closestPointA, Scale(out->separatingNormal, input->hullA.radius.x));
            out->closestPointB = Sub(out->closestPointB, Scale(out->separatingNormal, input->hullB.radius.x));
        } else {
            out->closestPointA = out->closestPointB;
            out->distance = {0.0f, 0.0f, 0.0f, 0.0f};
        }
    }

    return input;
}

} // namespace wow
