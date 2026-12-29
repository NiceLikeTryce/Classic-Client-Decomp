#include "wow/physics_convex_cast_gjk.h"

#include <algorithm>
#include <cmath>

namespace wow {

namespace {

GjkCastVec4 AddG(const GjkCastVec4& a, const GjkCastVec4& b) {
    return { a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w };
}

GjkCastVec4 SubG(const GjkCastVec4& a, const GjkCastVec4& b) {
    return { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
}

GjkCastVec4 ScaleG(const GjkCastVec4& v, float s) {
    return { v.x * s, v.y * s, v.z * s, v.w * s };
}

GjkCastVec4 NegG(const GjkCastVec4& v) {
    return { -v.x, -v.y, -v.z, 0.0f };
}

float DotG(const GjkCastVec4& a, const GjkCastVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

GjkCastVec4 CrossG(const GjkCastVec4& a, const GjkCastVec4& b) {
    return {
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x,
        0.0f
    };
}

GjkCastVec4 QuatRotateG(const GjkCastVec4& q, const GjkCastVec4& v) {
    const float tx = 2.0f * (q.y * v.z - q.z * v.y);
    const float ty = 2.0f * (q.z * v.x - q.x * v.z);
    const float tz = 2.0f * (q.x * v.y - q.y * v.x);
    return {
        v.x + q.w * tx + (q.y * tz - q.z * ty),
        v.y + q.w * ty + (q.z * tx - q.x * tz),
        v.z + q.w * tz + (q.x * ty - q.y * tx),
        0.0f
    };
}

GjkCastVec4 NormalizeG(const GjkCastVec4& v) {
    const float lenSq = DotG(v, v);
    if (lenSq <= 1.1920929e-7f) {
        return { 0.0f, 0.0f, 0.0f, 0.0f };
    }
    const float inv = 1.0f / std::sqrt(lenSq);
    return { v.x * inv, v.y * inv, v.z * inv, 0.0f };
}

} // namespace

// PhysicsConvexCastGjkConservative (REAL 0x142404940, 3008B)
bool PhysicsConvexCastGjkConservative(
    GjkCastOutput* outResult,
    const GjkCastInput* input,
    const GjkCastEnv* env) {
    if (outResult == nullptr || input == nullptr || env == nullptr ||
        input->countA <= 0 || input->countB <= 0) {
        return false;
    }

    const float radA = std::max(input->radiusA.x, 0.0f);
    const float radB = std::max(input->radiusB.x, 0.0f);
    float combinedRadius = radA + radB;

    const GjkCastVec4 originB0 = AddG(QuatRotateG(input->quatB, input->vertsB[0]), input->posB);

    GjkCastVec4 relVertsA[96]{};
    GjkCastVec4 relVertsB[96]{};
    const int32_t countA = std::min(input->countA, 96);
    const int32_t countB = std::min(input->countB, 96);

    for (int32_t i = 0; i < countA; ++i) {
        relVertsA[i] = SubG(AddG(QuatRotateG(input->quatA, input->vertsA[i]), input->posA), originB0);
    }
    relVertsB[0] = { 0.0f, 0.0f, 0.0f, 0.0f };
    for (int32_t i = 1; i < countB; ++i) {
        relVertsB[i] = SubG(AddG(QuatRotateG(input->quatB, input->vertsB[i]), input->posB), originB0);
    }

    constexpr float kTol = 0.005f;
    float targetDistSq = (combinedRadius + kTol) * (combinedRadius + kTol);
    float bestCloseDistSq = 1e30f;

    GjkCastVec4 closestVec = NegG(relVertsA[0]);
    GjkCastVec4 searchDir = closestVec;
    GjkCastVec4 lastNormal{ 0.0f, 0.0f, 0.0f, 0.0f };
    GjkCastVec4 witnessA = relVertsA[0];
    float lambda = 0.0f;
    bool refinedClose = false;

    GjkCastSimplex simplex{};
    simplex.count = 0;
    int32_t iter = 0;

    while (true) {
        const float distSq = DotG(closestVec, closestVec);
        if (distSq < targetDistSq) {
            if (lambda != 0.0f) {
                break;
            }
            if (input->refineNearHit == 0) {
                if (input->allowInitialOverlap == 0) {
                    return false;
                }
                break;
            }
            if (bestCloseDistSq <= distSq) {
                if (distSq <= 1.1920929e-7f) {
                    return false;
                }
                refinedClose = false;
                combinedRadius = std::sqrt(distSq) - 0.001f;
                targetDistSq = (combinedRadius + kTol) * (combinedRadius + kTol);
            } else {
                refinedClose = true;
                bestCloseDistSq = distSq;
            }
        }

        int32_t bestIdxA = 0;
        float maxDotA = 0.0f;
        for (int32_t i = 1; i < countA; ++i) {
            const float d = DotG(SubG(relVertsA[i], relVertsA[0]), searchDir);
            if (d > maxDotA) {
                maxDotA = d;
                bestIdxA = i;
            }
        }

        const GjkCastVec4 negDir = NegG(searchDir);
        int32_t bestIdxB = 0;
        float maxDotB = 0.0f;
        for (int32_t i = 1; i < countB; ++i) {
            const float d = DotG(SubG(relVertsB[i], relVertsB[0]), negDir);
            if (d > maxDotB) {
                maxDotB = d;
                bestIdxB = i;
            }
        }

        witnessA = relVertsA[bestIdxA];
        const GjkCastVec4 rawB = relVertsB[bestIdxB];
        lastNormal = NormalizeG(searchDir);

        const GjkCastVec4 shiftedB = AddG(rawB, ScaleG(input->sweepDelta, lambda));
        const float planeDist = -DotG(SubG(witnessA, shiftedB), lastNormal);
        const float rayProj = -DotG(lastNormal, input->sweepDelta);

        if (planeDist > combinedRadius && !refinedClose) {
            if (rayProj < 1.1920929e-7f) {
                return false;
            }
            lambda += (planeDist - combinedRadius) / rayProj;
            if (lambda >= input->maxFraction.x) {
                return false;
            }
        }

        const GjkCastVec4 curShift = ScaleG(input->sweepDelta, lambda);
        bool duplicate = false;
        for (int32_t i = 0; i < simplex.count; ++i) {
            simplex.verts[i].supB = AddG(relVertsB[simplex.verts[i].idxB], curShift);
            simplex.verts[i].diff = SubG(simplex.verts[i].supB, simplex.verts[i].supA);
            if (simplex.verts[i].idxA == bestIdxA && simplex.verts[i].idxB == bestIdxB) {
                duplicate = true;
            }
        }

        if (!duplicate) {
            GjkCastSimplexVert& sv = simplex.verts[simplex.count++];
            sv.supA = witnessA;
            sv.supB = AddG(rawB, curShift);
            sv.diff = SubG(sv.supB, witnessA);
            sv.bary = { 1.0f, 1.0f, 1.0f, 1.0f };
            sv.idxA = bestIdxA;
            sv.idxB = bestIdxB;
        }

        bool simplexOk = true;
        if (simplex.count == 1) {
            searchDir = simplex.verts[0].diff;
        } else if (simplex.count == 2) {
            const GjkCastVec4& a = simplex.verts[0].diff;
            const GjkCastVec4& b = simplex.verts[1].diff;
            const GjkCastVec4 ab = SubG(b, a);
            const float u = -DotG(ab, a);
            const float v = DotG(ab, b);
            if (u <= 0.0f) {
                simplex.verts[0].bary = { 1.0f, 1.0f, 1.0f, 1.0f };
                simplex.count = 1;
                searchDir = a;
            } else if (v <= 0.0f) {
                simplex.verts[0] = simplex.verts[1];
                simplex.verts[0].bary = { 1.0f, 1.0f, 1.0f, 1.0f };
                simplex.count = 1;
                searchDir = b;
            } else {
                const float denom = u + v;
                if (denom <= 0.0f) {
                    simplexOk = false;
                } else {
                    const float invD = 1.0f / denom;
                    simplex.verts[0].bary = { v * invD, v * invD, v * invD, v * invD };
                    simplex.verts[1].bary = { u * invD, u * invD, u * invD, u * invD };
                    const GjkCastVec4 abPerp = CrossG(CrossG(ab, AddG(a, b)), ab);
                    searchDir = NegG(abPerp);
                }
            }
        } else if (simplex.count == 3) {
            GjkCastVec4 dir{};
            simplexOk = env->SolveTriangleSimplex(&dir, &simplex);
            searchDir = NegG(dir);
        } else if (simplex.count == 4) {
            GjkCastVec4 dir{};
            simplexOk = env->SolveTetrahedronSimplex(&dir, &simplex);
            searchDir = NegG(dir);
        }

        if (!simplexOk) {
            return false;
        }
        if (simplex.count == 4) {
            if (input->allowInitialOverlap == 0) {
                return false;
            }
            break;
        }

        if (simplex.count == 1) {
            closestVec = simplex.verts[0].diff;
        } else if (simplex.count == 2) {
            closestVec = AddG(
                ScaleG(simplex.verts[0].diff, simplex.verts[0].bary.x),
                ScaleG(simplex.verts[1].diff, simplex.verts[1].bary.x));
        } else if (simplex.count == 3) {
            closestVec = AddG(
                AddG(ScaleG(simplex.verts[0].diff, simplex.verts[0].bary.x),
                     ScaleG(simplex.verts[1].diff, simplex.verts[1].bary.x)),
                ScaleG(simplex.verts[2].diff, simplex.verts[2].bary.x));
        } else {
            closestVec = { 0.0f, 0.0f, 0.0f, 0.0f };
        }

        outResult->iterations = ++iter;
        if (iter >= 20) {
            break;
        }
    }

    if (simplex.count == 1) {
        witnessA = simplex.verts[0].supA;
    } else if (simplex.count == 2) {
        witnessA = AddG(
            ScaleG(simplex.verts[0].supA, simplex.verts[0].bary.x),
            ScaleG(simplex.verts[1].supA, simplex.verts[1].bary.x));
    } else if (simplex.count == 3) {
        witnessA = AddG(
            AddG(ScaleG(simplex.verts[0].supA, simplex.verts[0].bary.x),
                 ScaleG(simplex.verts[1].supA, simplex.verts[1].bary.x)),
            ScaleG(simplex.verts[2].supA, simplex.verts[2].bary.x));
    } else if (simplex.count == 4) {
        witnessA = AddG(
            AddG(ScaleG(simplex.verts[0].supA, simplex.verts[0].bary.x),
                 ScaleG(simplex.verts[1].supA, simplex.verts[1].bary.x)),
            AddG(ScaleG(simplex.verts[2].supA, simplex.verts[2].bary.x),
                 ScaleG(simplex.verts[3].supA, simplex.verts[3].bary.x)));
    }

    if (DotG(searchDir, searchDir) > 1.1920929e-7f) {
        lastNormal = NormalizeG(searchDir);
    } else if (DotG(input->sweepDelta, input->sweepDelta) > 1.1920929e-7f) {
        lastNormal = NegG(NormalizeG(input->sweepDelta));
    }

    outResult->hitPoint = AddG(AddG(witnessA, originB0), ScaleG(lastNormal, radA));
    outResult->hitNormal = lastNormal;
    outResult->hitFraction = { lambda, lambda, lambda, lambda };
    outResult->iterations = iter;
    return true;
}

} // namespace wow
