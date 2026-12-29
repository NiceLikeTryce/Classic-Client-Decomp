#include "wow/physics_capsule_triangle_collide.h"

#include <cfloat>
#include <cmath>
#include <cstring>

namespace wow {

struct PhysicsCapTriGjkInput {
    uint8_t proxyA[32];
    uint8_t proxyB[32];
    __m128 transformA[2];
    __m128 transformB[2];
    PhysicsCapTriSimplexCache cache;
    uint8_t useRadii;
    uint8_t pad[3];
};

struct PhysicsCapTriGjkOutput {
    __m128 pointA;
    __m128 pointB;
    __m128 separationVec;
    PhysicsCapTriSimplexCache cache;
    uint32_t pad3C;
    __m128 distance;
};

extern void PhysicsGjkInitTriangleProxy(void* proxyOut, const uint8_t* triangleData);
extern void PhysicsGjkInitCapsuleProxy(void* proxyOut, const PhysicsCapTriCapsule* capsule);
extern void PhysicsGjkSolveDistance(PhysicsCapTriGjkOutput* out, const PhysicsCapTriGjkInput* input);
extern int64_t PhysicsCapTriEmitFaceContact(PhysicsCapTriScratch* scratch, PhysicsCapTriManifold* manifold, uint64_t extra);
extern int64_t PhysicsCapTriEmitEdgeContact(PhysicsCapTriScratch* scratch, PhysicsCapTriManifold* manifold, uint64_t extra);

namespace {

inline __m128 Dot3Broadcast(__m128 a, __m128 b) {
    __m128 prod = _mm_mul_ps(a, b);
    __m128 shuf1 = _mm_shuffle_ps(prod, prod, 153);
    float s = prod.m128_f32[0] + shuf1.m128_f32[0] + _mm_shuffle_ps(shuf1, shuf1, 85).m128_f32[0];
    return _mm_set1_ps(s);
}

inline __m128 Cross3(__m128 a, __m128 b) {
    __m128 t = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a, a, 201), b),
        _mm_mul_ps(_mm_shuffle_ps(b, b, 201), a));
    return _mm_shuffle_ps(t, t, 201);
}

inline __m128 NormalizeFast3(__m128 v) {
    __m128 lenSq = Dot3Broadcast(v, v);
    __m128 r = _mm_rsqrt_ps(lenSq);
    __m128 half = _mm_set1_ps(0.5f);
    __m128 refined = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(lenSq, half), _mm_mul_ps(r, r))), r), r);
    return _mm_mul_ps(refined, v);
}

inline float FastAtan2(float y, float x) {
    if (x == 0.0f) {
        if (y > 0.0f) return 1.5707964f;
        if (y == 0.0f) return 0.0f;
        return -1.5707964f;
    }
    float ratio = y / x;
    if (std::fabs(ratio) >= 1.0f) {
        float a = 1.5707964f - ratio / (ratio * ratio + 0.28f);
        if (y < 0.0f) {
            a -= 3.1415927f;
        }
        return a;
    }
    float a = ratio / (ratio * 0.28f * ratio + 1.0f);
    if (x < 0.0f) {
        a += (y >= 0.0f) ? 3.1415927f : -3.1415927f;
    }
    return a;
}

inline bool TestVoronoiEdgePlane(__m128 sepNormal, __m128 adjNormal, __m128 edgeVec) {
    __m128 cross = Cross3(sepNormal, adjNormal);
    __m128 dot = Dot3Broadcast(cross, edgeVec);
    return _mm_movemask_ps(_mm_cmplt_ps(dot, _mm_setzero_ps())) == 15;
}

} // namespace

int64_t PhysicsCapsuleTriangleCollide(
    PhysicsCapTriScratch* scratch,
    PhysicsCapTriManifold* manifold,
    PhysicsCapTriSimplexCache* simplexCache,
    const uint8_t* triangleData,
    const PhysicsCapTriCapsule* capsule) {
    const __m128 kEpsSq = _mm_set1_ps(1e-12f);
    const __m128 kZero = _mm_setzero_ps();
    const __m128 kNegZeroSign = _mm_set1_ps(-0.0f);

    __m128 capAxis = _mm_sub_ps(capsule->pointB, capsule->pointA);
    __m128 axisLenSq = Dot3Broadcast(capAxis, capAxis);
    int32_t mask = _mm_movemask_ps(_mm_cmplt_ps(kEpsSq, axisLenSq));
    if (mask != 15) {
        return static_cast<uint32_t>(mask);
    }

    manifold->pointCount = 0;

    const auto* triVerts = reinterpret_cast<const __m128*>(triangleData);
    __m128 triNormal = NormalizeFast3(Cross3(_mm_sub_ps(triVerts[2], triVerts[0]), _mm_sub_ps(triVerts[1], triVerts[0])));
    scratch->triNormal = triNormal;

    __m128 capCenter = _mm_mul_ps(_mm_add_ps(capsule->pointA, capsule->pointB), _mm_set1_ps(0.5f));
    __m128 centerDist = Dot3Broadcast(_mm_sub_ps(capCenter, triVerts[0]), triNormal);
    mask = _mm_movemask_ps(_mm_cmplt_ps(centerDist, kZero));
    if (mask == 15) {
        return static_cast<uint32_t>(mask);
    }

    PhysicsCapTriGjkInput gjkIn{};
    gjkIn.cache = *simplexCache;
    PhysicsGjkInitTriangleProxy(gjkIn.proxyA, triangleData);
    PhysicsGjkInitCapsuleProxy(gjkIn.proxyB, capsule);
    gjkIn.transformA[0] = _mm_setzero_ps();
    gjkIn.transformA[1] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    gjkIn.transformB[0] = _mm_setzero_ps();
    gjkIn.transformB[1] = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
    gjkIn.useRadii = 0;

    PhysicsCapTriGjkOutput gjkOut{};
    PhysicsGjkSolveDistance(&gjkOut, &gjkIn);

    *simplexCache = gjkOut.cache;
    std::memcpy(scratch, triangleData, 144);
    scratch->capA = capsule->pointA;
    scratch->capB = capsule->pointB;
    scratch->capRadiusRaw = capsule->radius;
    scratch->marginVec = _mm_set1_ps(0.01f);

    __m128 capRad = _mm_shuffle_ps(scratch->capRadiusRaw, scratch->capRadiusRaw, 0);
    scratch->capRadiusBroadcast = capRad;
    __m128 expandedRad = _mm_add_ps(capRad, _mm_set1_ps(0.0099999998f));

    mask = _mm_movemask_ps(_mm_cmplt_ps(expandedRad, gjkOut.distance));
    if (mask == 15) {
        return static_cast<uint32_t>(mask);
    }

    scratch->edgeFaceNormals[0] = NormalizeFast3(Cross3(
        _mm_sub_ps(scratch->triVerts[0], scratch->adjVerts[0]),
        _mm_sub_ps(scratch->triVerts[1], scratch->adjVerts[0])));
    scratch->edgeFaceNormals[1] = NormalizeFast3(Cross3(
        _mm_sub_ps(scratch->triVerts[1], scratch->adjVerts[1]),
        _mm_sub_ps(scratch->triVerts[2], scratch->adjVerts[1])));
    scratch->edgeFaceNormals[2] = NormalizeFast3(Cross3(
        _mm_sub_ps(scratch->triVerts[2], scratch->adjVerts[2]),
        _mm_sub_ps(scratch->triVerts[0], scratch->adjVerts[2])));

    __m128 sepLenSq = Dot3Broadcast(gjkOut.separationVec, gjkOut.separationVec);
    bool degenerateSep =
        _mm_movemask_ps(_mm_cmplt_ps(kEpsSq, sepLenSq)) != 15 ||
        _mm_movemask_ps(_mm_cmplt_ps(gjkOut.distance, _mm_set1_ps(1e-4f))) == 15 ||
        (gjkOut.cache.idxA[0] != 0xFF && gjkOut.cache.idxA[1] != 0xFF &&
         gjkOut.cache.idxA[2] != 0xFF && gjkOut.cache.idxA[3] != 0xFF);

    if (degenerateSep) {
        __m128 dA = Dot3Broadcast(_mm_sub_ps(scratch->capA, scratch->triVerts[0]), scratch->triNormal);
        __m128 dB = Dot3Broadcast(_mm_sub_ps(scratch->capB, scratch->triVerts[0]), scratch->triNormal);
        __m128 faceSep = _mm_min_ps(dA, dB);
        __m128 bestSep = scratch->bestSeparation;
        if (_mm_movemask_ps(_mm_cmplt_ps(bestSep, faceSep)) == 15) {
            scratch->bestFeatureIndex = 0;
            scratch->bestAxisKind = 0;
            bestSep = faceSep;
            scratch->bestSeparation = faceSep;
        }

        __m128 edgeDirs[3] = {
            NormalizeFast3(_mm_sub_ps(scratch->triVerts[1], scratch->triVerts[0])),
            NormalizeFast3(_mm_sub_ps(scratch->triVerts[2], scratch->triVerts[1])),
            NormalizeFast3(_mm_sub_ps(scratch->triVerts[0], scratch->triVerts[2]))
        };

        __m128 segDir = _mm_sub_ps(scratch->capB, scratch->capA);
        for (int edgeIdx = 0; edgeIdx < 3; ++edgeIdx) {
            int nextIdx = (edgeIdx + 1) % 3;
            int oppIdx = (edgeIdx + 2) % 3;
            __m128 v0 = scratch->triVerts[edgeIdx];
            __m128 v1 = scratch->triVerts[nextIdx];
            __m128 edgeAxis = Cross3(_mm_sub_ps(v1, v0), segDir);
            __m128 axisSq = Dot3Broadcast(edgeAxis, edgeAxis);

            __m128 edgeSep;
            if (_mm_movemask_ps(_mm_cmplt_ps(kEpsSq, axisSq)) == 15) {
                __m128 axisN = NormalizeFast3(edgeAxis);
                __m128 oppDot = Dot3Broadcast(_mm_sub_ps(v0, scratch->triVerts[oppIdx]), axisN);
                if (oppDot.m128_f32[0] < 0.0f) {
                    axisN = _mm_xor_ps(axisN, kNegZeroSign);
                }
                edgeSep = Dot3Broadcast(_mm_sub_ps(scratch->capA, v0), axisN);
            } else {
                edgeSep = _mm_set1_ps(-FLT_MAX);
            }

            __m128 threshold = _mm_add_ps(_mm_mul_ps(bestSep, _mm_set1_ps(0.95f)), _mm_set1_ps(0.01f));
            if (_mm_movemask_ps(_mm_cmplt_ps(threshold, edgeSep)) == 15) {
                __m128 adjN = scratch->edgeFaceNormals[edgeIdx];
                float cosAngle = Dot3Broadcast(scratch->triNormal, adjN).m128_f32[0];
                float sinAngle = Dot3Broadcast(Cross3(scratch->triNormal, adjN), edgeDirs[edgeIdx]).m128_f32[0];
                float dihedral = FastAtan2(sinAngle, cosAngle);

                bool accept = (scratch->neighborIds[edgeIdx] == -1);
                if (!accept && dihedral < -0.034906585f) {
                    __m128 dAdj = Dot3Broadcast(adjN, capAxis);
                    __m128 dTri = Dot3Broadcast(scratch->triNormal, capAxis);
                    if (_mm_movemask_ps(_mm_cmple_ps(kZero, _mm_mul_ps(dAdj, dTri))) != 15) {
                        accept = true;
                    }
                }
                if (accept) {
                    scratch->bestAxisKind = 1;
                    scratch->bestFeatureIndex = edgeIdx;
                    bestSep = edgeSep;
                    scratch->bestSeparation = edgeSep;
                }
            }
        }

        if (scratch->bestAxisKind == 0) {
            return PhysicsCapTriEmitFaceContact(scratch, manifold, 4);
        }
        if (scratch->bestAxisKind == 1) {
            return PhysicsCapTriEmitEdgeContact(scratch, manifold, 4);
        }
        return static_cast<uint32_t>(scratch->bestAxisKind);
    }

    __m128 sepNormal = NormalizeFast3(gjkOut.separationVec);
    float normalDot = Dot3Broadcast(sepNormal, scratch->triNormal).m128_f32[0];
    if (normalDot > 0.99619472f) {
        scratch->bestFeatureIndex = 0;
        scratch->bestAxisKind = 0;
        int64_t r = PhysicsCapTriEmitFaceContact(scratch, manifold, gjkOut.cache.idxA[1]);
        if (manifold->pointCount > 0) {
            return r;
        }
    }

    uint32_t usedTriVert[3] = {0, 0, 0};
    uint32_t usedCapEnd[2] = {0, 0};
    uint8_t a0 = gjkOut.cache.idxA[0];
    uint8_t a1 = gjkOut.cache.idxA[1];
    uint8_t a2 = gjkOut.cache.idxA[2];
    uint8_t a3 = gjkOut.cache.idxA[3];
    if (a0 != 0xFF) {
        uint32_t simplexCount = (a1 == 0xFF) ? 1u : (a2 == 0xFF ? 2u : (3u + (a3 != 0xFF ? 1u : 0u)));
        for (uint32_t i = 0; i < simplexCount; ++i) {
            usedTriVert[gjkOut.cache.idxA[i]] = 1;
            usedCapEnd[gjkOut.cache.idxB[i]] = 1;
        }
    }

    uint32_t triVertCount = usedTriVert[0] + usedTriVert[1] + usedTriVert[2];
    uint32_t capEndCount = usedCapEnd[0] + usedCapEnd[1];

    uint8_t featBytes[8] = {0, 0, 0, 0, 0, 0, 0, 0};
    if (triVertCount == 1) {
        uint32_t vIdx = a0;
        uint32_t prevEdge = (vIdx == 0) ? 2u : (vIdx - 1u);
        uint32_t nextVert = (vIdx == 2) ? 0u : (vIdx + 1u);
        if (scratch->neighborIds[prevEdge] != -1) {
            if (TestVoronoiEdgePlane(sepNormal, scratch->edgeFaceNormals[prevEdge],
                    _mm_sub_ps(scratch->triVerts[vIdx], scratch->triVerts[prevEdge]))) {
                return 15;
            }
        }
        if (scratch->neighborIds[vIdx] != -1) {
            if (TestVoronoiEdgePlane(sepNormal, scratch->edgeFaceNormals[vIdx],
                    _mm_sub_ps(scratch->triVerts[nextVert], scratch->triVerts[vIdx]))) {
                return 15;
            }
        }
        featBytes[0] = static_cast<uint8_t>(vIdx);
        featBytes[2] = 2;
    } else if (triVertCount == 2) {
        uint32_t eIdx = 2;
        uint32_t vStart = 2;
        uint32_t vEnd = 0;
        if (usedTriVert[1] && usedTriVert[0]) {
            eIdx = 0;
            vStart = 0;
            vEnd = 1;
        } else if (usedTriVert[1] && usedTriVert[2]) {
            eIdx = 1;
            vStart = 1;
            vEnd = 2;
        }
        if (scratch->neighborIds[eIdx] != -1) {
            if (TestVoronoiEdgePlane(sepNormal, scratch->edgeFaceNormals[eIdx],
                    _mm_sub_ps(scratch->triVerts[vEnd], scratch->triVerts[vStart]))) {
                return 15;
            }
        }
        featBytes[0] = static_cast<uint8_t>(eIdx);
        featBytes[2] = 1;
    } else {
        featBytes[0] = 0;
        featBytes[2] = 0;
    }

    if (capEndCount == 1) {
        featBytes[1] = gjkOut.cache.idxB[0];
        featBytes[3] = 2;
    } else {
        featBytes[1] = 0;
        featBytes[3] = 1;
    }

    uint64_t featureKey = 0;
    std::memcpy(&featureKey, featBytes, sizeof(featureKey));
    manifold->pointCount = 1;
    manifold->contactNormal = sepNormal;
    manifold->separation = gjkOut.distance.m128_f32[0] - expandedRad.m128_f32[0];
    manifold->featureKey = featureKey;
    manifold->contactPoint0 = _mm_sub_ps(gjkOut.pointB, _mm_mul_ps(sepNormal, scratch->capRadiusBroadcast));
    return static_cast<int64_t>(featureKey);
}

} // namespace wow
