#include "wow/effect_impact_compute_transform.h"

#include <cmath>

namespace wow {

extern int32_t g_effectImpactDefaultRng;
extern float g_effectImpactJitterAmount;
extern float g_effectImpactCameraBias;

extern void EffectImpactUpdateObjectCache(void* obj);
extern EffectImpactCameraHost* EffectImpactGetCameraHost();
extern EffectImpactActiveCam* EffectImpactGetActiveCamera();
extern EffectImpactResolvedUnit* EffectImpactFindObjectByGuid(
    const uint64_t guid[2],
    uint64_t typeMask,
    const char* file,
    uint64_t line);
extern float EffectImpactRandFloat(int32_t* rngState);
extern void EffectImpactBuildRandomRot3x3(float outMat3x3[9]);
extern void EffectImpactNormalizeVec3(float vec[3]);
extern float EffectImpactComputeScale();
extern void EffectImpactBuildAxisAngleRot3x3(float outMat3x3[9], uint64_t angleUnused, const float axis[3], uint8_t normalize);
extern void EffectImpactBuildBasisFromNormal(float outMat3x3[9], const float normal[3], uint64_t hint, uint64_t flags);
extern void EffectImpactSetMatrix3x3Into4x4(__m128 outMat4[4], const float mat3x3[9]);
extern void EffectImpactInvertMatrix4x4(__m128 ioMat4[4]);
extern int32_t EffectImpactGetTimestampToken(uint64_t unused);

namespace {

inline void MulMat3x3ColMajorVec3(const float m[9], float v[3]) {
    float x = v[0];
    float y = v[1];
    float z = v[2];
    v[0] = m[0] * x + m[3] * y + m[6] * z;
    v[1] = m[1] * x + m[4] * y + m[7] * z;
    v[2] = m[2] * x + m[5] * y + m[8] * z;
}

inline __m128 MulMat4Col(const __m128 m[4], __m128 c) {
    __m128 x = _mm_shuffle_ps(c, c, _MM_SHUFFLE(0, 0, 0, 0));
    __m128 y = _mm_shuffle_ps(c, c, _MM_SHUFFLE(1, 1, 1, 1));
    __m128 z = _mm_shuffle_ps(c, c, _MM_SHUFFLE(2, 2, 2, 2));
    __m128 w = _mm_shuffle_ps(c, c, _MM_SHUFFLE(3, 3, 3, 3));
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(w, m[3]), _mm_mul_ps(z, m[2])),
        _mm_add_ps(_mm_mul_ps(y, m[1]), _mm_mul_ps(x, m[0])));
}

} // namespace

void EffectImpactComputeTransform(
    EffectImpactTransformOutput* out,
    uint64_t a2,
    float* incomingDir,
    void* casterObj,
    EffectImpactTargetObj* targetObj,
    const __m128 targetWorldMatrix[4],
    int32_t a7,
    uint8_t applySteepRoll,
    uint8_t faceCamera,
    uint8_t applyRandomJitter,
    int32_t a11,
    float* impactPos,
    float* impactNormal,
    int32_t* rngState) {
    (void)a2;
    (void)a7;
    (void)a11;

    int32_t* rng = rngState ? rngState : &g_effectImpactDefaultRng;
    out->validToken = 0;

    float targetPos[3] = {0.0f, 0.0f, 0.0f};
    targetObj->movement->vtbl->getPosition(targetObj->movement, targetPos);

    if (casterObj) {
        EffectImpactUpdateObjectCache(casterObj);
    }
    EffectImpactUpdateObjectCache(targetObj);

    EffectImpactCameraHost* camHost = EffectImpactGetCameraHost();
    float camDist = 0.0f;
    float toImpactX = impactPos[0] - camHost->position[0];
    float toImpactY = impactPos[1] - camHost->position[1];
    float toImpactZ = impactPos[2] - camHost->position[2];

    float viewDir[3];
    float distSq = toImpactX * toImpactX + toImpactY * toImpactY + toImpactZ * toImpactZ;
    if (distSq <= 1e-8f) {
        EffectImpactActiveCam* activeCam = EffectImpactGetActiveCamera();
        if (activeCam) {
            activeCam->vtbl->getForward(activeCam, viewDir);
        } else {
            viewDir[0] = incomingDir[0];
            viewDir[1] = incomingDir[1];
            viewDir[2] = incomingDir[2];
        }
    } else {
        camDist = std::sqrt(distSq);
        float invDist = 1.0f / camDist;
        viewDir[0] = toImpactX * invDist;
        viewDir[1] = toImpactY * invDist;
        viewDir[2] = toImpactZ * invDist;
    }

    float dirLen = std::sqrt(viewDir[0] * viewDir[0] + viewDir[1] * viewDir[1] + viewDir[2] * viewDir[2]);
    if (std::fabs(dirLen - 1.0f) >= 4.7683716e-7f || camDist > 8192.0f) {
        return;
    }

    bool clampToGround = true;
    uint64_t targetGuid[2] = {targetObj->guidLo, targetObj->guidHi};
    EffectImpactResolvedUnit* resolved = EffectImpactFindObjectByGuid(
        targetGuid,
        8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\EffectImpact.cpp",
        1141);
    if (resolved) {
        clampToGround = (resolved->fields->unitFlags & 0x200u) != 0;
    }

    float heightAboveTarget = impactPos[2] - targetPos[2];
    if (clampToGround && heightAboveTarget < 1.25f) {
        if (heightAboveTarget < 0.60000002f) {
            impactPos[2] = targetPos[2] + 0.60000002f;
        }
        float nx = impactNormal[0];
        float ny = impactNormal[1];
        float nz = impactNormal[2];
        float invN = 1.0f / std::sqrt(nx * nx + ny * ny + nz * nz);
        nx *= invN;
        ny *= invN;
        nz *= invN;
        impactNormal[0] = nx;
        impactNormal[1] = ny;
        impactNormal[2] = nz;
        if (nz < -0.55000001f) {
            impactNormal[0] = -nx;
            impactNormal[1] = -ny;
            impactNormal[2] = -nz;
        } else if (nz < 0.0f) {
            impactNormal[2] = nz * 0.30000001f;
        }
    }

    if (g_effectImpactJitterAmount > 0.0001f && applyRandomJitter != 0) {
        (void)EffectImpactRandFloat(rng);
        (void)EffectImpactRandFloat(rng);
        (void)EffectImpactRandFloat(rng);
        float rot[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
        EffectImpactBuildRandomRot3x3(rot);
        MulMat3x3ColMajorVec3(rot, impactNormal);
    }

    EffectImpactNormalizeVec3(impactNormal);
    EffectImpactNormalizeVec3(incomingDir);
    out->impactScale = EffectImpactComputeScale();

    float bias = g_effectImpactCameraBias;
    bool didCameraBias = false;
    float nx = impactNormal[0];
    float ny = impactNormal[1];
    float nz = impactNormal[2];
    float refX = incomingDir[0];
    float refY = incomingDir[1];
    float refZ = incomingDir[2];

    if (bias > 0.0001f && faceCamera != 0 && camDist > 0.25f) {
        float invN = 1.0f / std::sqrt(nx * nx + ny * ny + nz * nz);
        nx *= invN;
        ny *= invN;
        nz *= invN;
        impactNormal[0] = nx;
        impactNormal[1] = ny;
        impactNormal[2] = nz;

        float dotNV = nx * viewDir[0] + ny * viewDir[1] + nz * viewDir[2];
        float px = nx - viewDir[0] * dotNV;
        float py = ny - viewDir[1] * dotNV;
        float pz = nz - viewDir[2] * dotNV;
        if (std::fabs(dotNV) < 0.9999f && (px * px + py * py + pz * pz) > 1e-8f) {
            float scaledDot = dotNV * bias;
            impactPos[0] -= viewDir[0] * 0.25f;
            impactPos[1] -= viewDir[1] * 0.25f;
            impactPos[2] -= viewDir[2] * 0.25f;

            float bx = nx - viewDir[0] * scaledDot;
            float by = ny - viewDir[1] * scaledDot;
            float bz = nz - viewDir[2] * scaledDot;
            if (bx * bx + by * by + bz * bz > 1e-8f) {
                nx = bx;
                ny = by;
                nz = bz;
                impactNormal[0] = nx;
                impactNormal[1] = ny;
                impactNormal[2] = nz;
            }
        }

        didCameraBias = true;
        float dotIV = viewDir[0] * refX + viewDir[1] * refY + viewDir[2] * refZ;
        refX -= viewDir[0] * dotIV * bias;
        refY -= viewDir[1] * dotIV * bias;
        refZ -= viewDir[2] * dotIV * bias;
        float refLenSq = refX * refX + refY * refY + refZ * refZ;
        if (refLenSq > 0.0001f) {
            float invRef = 1.0f / std::sqrt(refLenSq);
            refX *= invRef;
            refY *= invRef;
            refZ *= invRef;
        }
    }

    float dotNR = refX * nx + refY * ny + refZ * nz;
    if (dotNR < 0.0f) {
        float rx = nx - 2.0f * refX * dotNR;
        float ry = ny - 2.0f * refY * dotNR;
        float rz = nz - 2.0f * refZ * dotNR;
        if (rx * rx + ry * ry + rz * rz > 1e-8f) {
            nx = rx;
            ny = ry;
            nz = rz;
            impactNormal[0] = nx;
            impactNormal[1] = ny;
            impactNormal[2] = nz;
        }
    }

    if (didCameraBias) {
        float dotNV2 = viewDir[0] * nx + viewDir[1] * ny + viewDir[2] * nz;
        if (dotNV2 > 0.0f) {
            float twoDot = dotNV2 + dotNV2;
            float rx = nx - viewDir[0] * twoDot;
            float ry = ny - viewDir[1] * twoDot;
            float rz = nz - viewDir[2] * twoDot;
            if (rx * rx + ry * ry + rz * rz > 1e-8f) {
                nx = rx;
                ny = ry;
                nz = rz;
                impactNormal[0] = nx;
                impactNormal[1] = ny;
                impactNormal[2] = nz;
            }
        }
        float sx = nx - viewDir[0] * 0.1f;
        float sy = ny - viewDir[1] * 0.1f;
        float sz = nz - viewDir[2] * 0.1f;
        if (sx * sx + sy * sy + sz * sz > 1e-8f) {
            nx = sx;
            ny = sy;
            nz = sz;
            impactNormal[0] = nx;
            impactNormal[1] = ny;
            impactNormal[2] = nz;
        }
    }

    float normLenSq = nx * nx + ny * ny + nz * nz;
    if (normLenSq <= 1.1920929e-7f) {
        return;
    }

    float invNorm = 1.0f / std::sqrt(normLenSq);
    impactNormal[0] = nx * invNorm;
    impactNormal[1] = ny * invNorm;
    impactNormal[2] = nz * invNorm;

    if (applySteepRoll != 0 && std::acos(impactNormal[2]) < 0.34906584f) {
        float horizSq = viewDir[0] * viewDir[0] + viewDir[1] * viewDir[1];
        float camRight[3] = {1.0f, 0.0f, 0.0f};
        if (horizSq <= 0.0001f) {
            EffectImpactActiveCam* activeCam = EffectImpactGetActiveCamera();
            if (activeCam) {
                activeCam->vtbl->getRight(activeCam, camRight);
            }
        }
        (void)EffectImpactRandFloat(rng);
        float rollMat[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
        EffectImpactBuildAxisAngleRot3x3(rollMat, 0, viewDir, 1);
        MulMat3x3ColMajorVec3(rollMat, impactNormal);
    }

    float basis[9] = {1.0f, 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, 0.0f, 0.0f, 1.0f};
    EffectImpactBuildBasisFromNormal(basis, impactNormal, 0, 0);
    EffectImpactSetMatrix3x3Into4x4(out->worldCols, basis);

    alignas(16) float posCol[4] = {impactPos[0], impactPos[1], impactPos[2], 1.0f};
    out->worldCols[3] = _mm_load_ps(posCol);

    __m128 invTarget[4] = {
        targetWorldMatrix[0],
        targetWorldMatrix[1],
        targetWorldMatrix[2],
        targetWorldMatrix[3]
    };
    EffectImpactInvertMatrix4x4(invTarget);

    out->localCols[0] = MulMat4Col(invTarget, out->worldCols[0]);
    out->localCols[1] = MulMat4Col(invTarget, out->worldCols[1]);
    out->localCols[2] = MulMat4Col(invTarget, out->worldCols[2]);
    out->localCols[3] = MulMat4Col(invTarget, out->worldCols[3]);

    int32_t token = EffectImpactGetTimestampToken(0);
    out->validToken = token + (token == 0 ? 1 : 0);
}

} // namespace wow
