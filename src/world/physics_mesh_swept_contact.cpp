#include "wow/physics_mesh_swept_contact.h"

#include <algorithm>
#include <cmath>
#include <cstring>

namespace wow {

namespace {

PhysMeshVec4 AddV(const PhysMeshVec4& a, const PhysMeshVec4& b) {
    return { a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w };
}

PhysMeshVec4 SubV(const PhysMeshVec4& a, const PhysMeshVec4& b) {
    return { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
}

PhysMeshVec4 Neg3(const PhysMeshVec4& v) {
    return { -v.x, -v.y, -v.z, 0.0f };
}

float Dot3(const PhysMeshVec4& a, const PhysMeshVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

PhysMeshVec4 Cross3(const PhysMeshVec4& a, const PhysMeshVec4& b) {
    return {
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x,
        0.0f
    };
}

PhysMeshVec4 QuatRotateM(const PhysMeshVec4& q, const PhysMeshVec4& v) {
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

PhysMeshVec4 QuatInvRotateM(const PhysMeshVec4& q, const PhysMeshVec4& v) {
    const PhysMeshVec4 conj{ -q.x, -q.y, -q.z, q.w };
    return QuatRotateM(conj, v);
}

} // namespace

// PhysicsMeshSweptContactTest (REAL 0x1423EED80, 3036B)
void PhysicsMeshSweptContactTest(
    PhysMeshTriPairCache* cache,
    PhysMeshToiResult* outBestToi,
    const PhysMeshWorldStorage* world,
    const PhysMeshPairDesc* pair,
    const PhysMeshSweepPose* poseA,
    const PhysMeshSweepPose* poseB,
    void* userCtx,
    const PhysMeshSweptEnv* env) {
    if (cache == nullptr || outBestToi == nullptr || world == nullptr ||
        pair == nullptr || poseA == nullptr || poseB == nullptr || env == nullptr) {
        return;
    }

    const PhysMeshShapeDesc& shapeA = world->shapes[pair->shapeIndexA];
    const PhysMeshShapeDesc& shapeB = world->shapes[pair->shapeIndexB];
    const uint8_t kindA = shapeA.shapeKind;
    const int32_t storeIdxA = shapeA.storageIndex;

    env->GatherCandidateTriangles(cache, world, pair, userCtx);

    PhysMeshToiInput toiInput{};
    uint8_t convexScratch[24]{};
    const PhysMeshVec4* convexProxy = env->InitConvexShapeProxy(&shapeB, convexScratch, world);
    toiInput.convexHeader[0] = convexProxy[0];
    toiInput.convexHeader[1] = convexProxy[1];
    toiInput.poseA = *poseA;
    toiInput.poseB = *poseB;

    const PhysMeshVec4 originAEnd = SubV(poseA->posEnd, QuatRotateM(poseA->quatEnd, poseA->localCom));
    const PhysMeshVec4 originAStart = SubV(poseA->posStart, QuatRotateM(poseA->quatStart, poseA->localCom));
    const PhysMeshVec4 originBEnd = SubV(poseB->posEnd, QuatRotateM(poseB->quatEnd, poseB->localCom));
    const PhysMeshVec4 originBStart = SubV(poseB->posStart, QuatRotateM(poseB->quatStart, poseB->localCom));

    PhysMeshVec4 shapeBCenter{};
    env->GetConvexShapeCenter(&shapeB, &shapeBCenter, world);

    const PhysMeshVec4 bCenterWorldEnd = AddV(QuatRotateM(poseB->quatEnd, shapeBCenter), originBEnd);
    const PhysMeshVec4 bCenterInAEnd = QuatInvRotateM(poseA->quatEnd, SubV(bCenterWorldEnd, originAEnd));

    outBestToi->stateCode = 1;
    outBestToi->toiFraction = { 1.0f, 1.0f, 1.0f, 1.0f };

    const int32_t triCount = cache->entryCount;
    for (int32_t i = 0; i < triCount; ++i) {
        PhysMeshCacheEntry& entry = cache->entries[i];
        if (env->statTotalTris != nullptr) {
            ++(*env->statTotalTris);
        }

        PhysMeshTriangleProxy tri{};
        tri.edgeIds[0] = -1;
        tri.edgeIds[1] = -1;
        tri.edgeIds[2] = -1;
        tri.matId = -1;
        tri.extraTag = -1;

        if (kindA == 3u) {
            env->FetchMeshTriangle(world->meshStore + 80LL * storeIdxA, &tri, entry.triIndex);
        } else {
            env->FetchHeightfieldTriangle(world->heightfieldStore + 48LL * storeIdxA, &tri, entry.triIndex);
        }

        const PhysMeshVec4 e1 = SubV(tri.verts[1], tri.verts[0]);
        const PhysMeshVec4 e2 = SubV(tri.verts[2], tri.verts[0]);
        const PhysMeshVec4 rawNormal = Cross3(e1, e2);
        const float nLenSq = Dot3(rawNormal, rawNormal);
        const float invNLen = (nLenSq > 0.0f) ? (1.0f / std::sqrt(nLenSq)) : 0.0f;
        const PhysMeshVec4 faceNormal{ rawNormal.x * invNLen, rawNormal.y * invNLen, rawNormal.z * invNLen, 0.0f };

        if (Dot3(SubV(bCenterInAEnd, tri.verts[0]), faceNormal) <= 0.0f) {
            if (env->statBackfaceCull != nullptr) {
                ++(*env->statBackfaceCull);
            }
            continue;
        }

        std::memcpy(toiInput.simplexSeed, &entry.cachedSimplexLo, 12);
        env->BindTriangleSupport(toiInput.triProxyHeader, &tri);

        constexpr float kDeqScale = 1.0f / 32767.0f;
        PhysMeshVec4 sepAxis{
            static_cast<float>(entry.sepNormalQ[0]) * kDeqScale,
            static_cast<float>(entry.sepNormalQ[1]) * kDeqScale,
            static_cast<float>(entry.sepNormalQ[2]) * kDeqScale,
            0.0f
        };

        bool usedFaceNormal = false;
        if (Dot3(sepAxis, sepAxis) == 0.0f) {
            usedFaceNormal = true;
            sepAxis = QuatRotateM(poseA->quatEnd, faceNormal);
        }

        const PhysMeshVec4 dirAEnd = QuatInvRotateM(poseA->quatEnd, sepAxis);
        const PhysMeshVec4 dirAStart = QuatInvRotateM(poseA->quatStart, sepAxis);
        PhysMeshVec4 supAEnd{}, supAStart{};
        env->EvaluateSupportPoint(toiInput.triProxyHeader, &supAEnd, &dirAEnd);
        env->EvaluateSupportPoint(toiInput.triProxyHeader, &supAStart, &dirAStart);
        supAEnd = AddV(QuatRotateM(poseA->quatEnd, supAEnd), originAEnd);
        supAStart = AddV(QuatRotateM(poseA->quatStart, supAStart), originAStart);

        const PhysMeshVec4 dirBEnd = Neg3(QuatInvRotateM(poseB->quatEnd, sepAxis));
        const PhysMeshVec4 dirBStart = Neg3(QuatInvRotateM(poseB->quatStart, sepAxis));
        PhysMeshVec4 supBEnd{}, supBStart{};
        env->EvaluateSupportPoint(toiInput.convexHeader, &supBEnd, &dirBEnd);
        env->EvaluateSupportPoint(toiInput.convexHeader, &supBStart, &dirBStart);
        supBEnd = AddV(QuatRotateM(poseB->quatEnd, supBEnd), originBEnd);
        supBStart = AddV(QuatRotateM(poseB->quatStart, supBStart), originBStart);

        const float sepEnd = Dot3(SubV(supBEnd, supAEnd), sepAxis);
        const float sepStart = Dot3(SubV(supBStart, supAStart), sepAxis);

        if (sepEnd > 0.0f && sepStart > 0.0f) {
            if (usedFaceNormal) {
                if (env->statFaceSepHit != nullptr) {
                    ++(*env->statFaceSepHit);
                }
            } else {
                if (env->statCachedSepHit != nullptr) {
                    ++(*env->statCachedSepHit);
                }
            }
            continue;
        }

        if (env->statExactToiCalls != nullptr) {
            ++(*env->statExactToiCalls);
        }

        PhysMeshToiResult localRes{};
        env->ComputeExactToi(&localRes, &toiInput);
        std::memcpy(&entry.cachedSimplexLo, &localRes.simplexData, 12);

        if (localRes.stateCode == 1) {
            const PhysMeshVec4 diff = SubV(localRes.witnessB, localRes.witnessA);
            const float dSq = Dot3(diff, diff);
            if (dSq > 1.1920929e-7f) {
                const float scale = 32767.0f / std::sqrt(dSq);
                entry.sepNormalQ[0] = static_cast<int16_t>(std::clamp(diff.x * scale, -32767.0f, 32767.0f));
                entry.sepNormalQ[1] = static_cast<int16_t>(std::clamp(diff.y * scale, -32767.0f, 32767.0f));
                entry.sepNormalQ[2] = static_cast<int16_t>(std::clamp(diff.z * scale, -32767.0f, 32767.0f));
            } else {
                entry.sepNormalQ[0] = 0;
                entry.sepNormalQ[1] = 0;
                entry.sepNormalQ[2] = 0;
            }
        } else {
            entry.sepNormalQ[0] = 0;
            entry.sepNormalQ[1] = 0;
            entry.sepNormalQ[2] = 0;
        }

        if (localRes.stateCode == 2) {
            *outBestToi = localRes;
            return;
        }
        if (localRes.stateCode == 0 && localRes.toiFraction.x < outBestToi->toiFraction.x) {
            *outBestToi = localRes;
        }
    }
}

} // namespace wow
