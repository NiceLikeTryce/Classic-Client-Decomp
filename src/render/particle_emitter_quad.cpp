#include "wow/particle_emitter_quad.h"

#include <cmath>

namespace wow {

// ParticleEmitterBuildQuadVertices (REAL 0x14148D1E0, 3045B)
void ParticleEmitterBuildQuadVertices(
    PartQuadEmitter* emitter,
    PartQuadVertex outVerts[4],
    const PartQuadParticle* particle,
    PartQuadSampled* sampled,
    const PartQuadFrameMatrices* frameMats,
    const PartQuadEnv* env) {
    if (emitter == nullptr || outVerts == nullptr || particle == nullptr ||
        sampled == nullptr || frameMats == nullptr || env == nullptr) {
        return;
    }

    const uint32_t tileIdx = sampled->tileIndex;
    const float tileBaseU = static_cast<float>(tileIdx & (emitter->tileColCount - 1u)) * emitter->tileStepU;
    const float tileBaseV = static_cast<float>(tileIdx >> emitter->tileColShift) * emitter->tileStepV;

    uint64_t sampleAuxA = 0;
    int32_t sampleAuxB = 0;
    env->SampleParticleParams(emitter, particle, &sampleAuxA, &sampleAuxB);

    const uint32_t packedColor =
        static_cast<uint32_t>(sampled->colorB) |
        (static_cast<uint32_t>(sampled->colorG) << 8u) |
        (static_cast<uint32_t>(sampled->colorR) << 16u) |
        (static_cast<uint32_t>(sampled->colorA) << 24u);

    const uint32_t flags = emitter->emitterFlags;

    float rightX = 0.0f, rightY = 0.0f, rightZ = 0.0f;
    float upX = 0.0f, upY = 0.0f, upZ = 0.0f;

    bool hasNonZeroVel = false;
    if ((flags & 0x200000u) != 0) {
        const float velLenSq =
            particle->velocity.x * particle->velocity.x +
            particle->velocity.y * particle->velocity.y +
            particle->velocity.z * particle->velocity.z;
        hasNonZeroVel = (velLenSq > 0.00000023841858f);
    }

    if (hasNonZeroVel && (flags & 0x4000u) == 0) {
        const PartQuadVec4* cam = frameMats->cameraBasisRows;
        const float vx = -particle->velocity.x;
        const float vy = -particle->velocity.y;
        const float vz = -particle->velocity.z;
        const float cx = vx * cam[0].x + vy * cam[1].x + vz * cam[2].x;
        const float cy = vx * cam[0].y + vy * cam[1].y + vz * cam[2].y;
        const float cz = vx * cam[0].z + vy * cam[1].z + vz * cam[2].z;
        const float cLenSq = cx * cx + cy * cy + cz * cz;
        const float invLen = (cLenSq <= 0.00000023841858f) ? 0.0f : (1.0f / std::sqrt(cLenSq));
        const float nx = cx * invLen;
        const float ny = cy * invLen;
        const float nz = cz * invLen;

        rightX = sampled->halfWidth * nx;
        rightY = sampled->halfWidth * ny;
        rightZ = sampled->halfWidth * nz;
        upX = sampled->halfHeight * ny;
        upY = -(sampled->halfHeight * nx);
        upZ = 0.0f;
    } else if ((flags & 0x4000u) != 0) {
        float scaledHalfW = sampled->halfWidth;
        PartQuadMat3 basis = *frameMats->emitterBasis3x3;

        if (hasNonZeroVel) {
            const float vx = -particle->velocity.x;
            const float vy = -particle->velocity.y;
            const float v2Sq = vx * vx + vy * vy;
            const float invV2 = (v2Sq <= 0.00000023841858f) ? 0.0f : (1.0f / std::sqrt(v2Sq));
            PartQuadMat3 velRot{};
            velRot.m[0] = vx * invV2;
            velRot.m[1] = vy * invV2;
            velRot.m[2] = 0.0f;
            velRot.m[3] = -(vy * invV2);
            velRot.m[4] = vx * invV2;
            velRot.m[5] = 0.0f;
            velRot.m[6] = 0.0f;
            velRot.m[7] = 0.0f;
            velRot.m[8] = 1.0f;
            PartQuadMat3 prod{};
            env->MulMat3(&prod, &velRot, frameMats->emitterBasis3x3);
            basis = prod;

            if (invV2 > 0.00000023841858f) {
                const float v3Sq =
                    particle->velocity.x * particle->velocity.x +
                    particle->velocity.y * particle->velocity.y +
                    particle->velocity.z * particle->velocity.z;
                scaledHalfW *= (1.0f / std::sqrt(v3Sq)) / invV2;
            }
        }

        if (emitter->orientationMode == 4u) {
            PartQuadMat3 customRot{};
            env->BuildCustomOrientationMat(&customRot);
            PartQuadMat3 prod{};
            env->MulMat3(&prod, &customRot, frameMats->emitterBasis3x3);
            basis = prod;
        }

        rightX = basis.m[0] * scaledHalfW;
        rightY = basis.m[1] * scaledHalfW;
        rightZ = basis.m[2] * scaledHalfW;
        upX = basis.m[3] * sampled->halfHeight;
        upY = basis.m[4] * sampled->halfHeight;
        upZ = basis.m[5] * sampled->halfHeight;

        if (emitter->spinParamA != 0.0f || emitter->spinParamB != 0.0f) {
            if (emitter->orientationMode == 4u || (emitter->emitterFlags & 0x204000u) == 0x204000u) {
                const float ax = basis.m[6];
                const float ay = basis.m[7];
                const float az = basis.m[8];
                const float invA = 1.0f / std::sqrt(ax * ax + ay * ay + az * az);
                emitter->spinAxis = { ax * invA, ay * invA, az * invA };
            }
            const float spinAngle = env->ComputeParticleSpinAngle(emitter, particle);
            PartQuadMat3 spinMat{};
            env->BuildAxisAngleMat3(&spinMat, spinAngle, &emitter->spinAxis, 1);

            const float rx = rightX, ry = rightY, rz = rightZ;
            rightX = spinMat.m[0] * rx + spinMat.m[3] * ry + spinMat.m[6] * rz;
            rightY = spinMat.m[1] * rx + spinMat.m[4] * ry + spinMat.m[7] * rz;
            rightZ = spinMat.m[2] * rx + spinMat.m[5] * ry + spinMat.m[8] * rz;

            const float ux = upX, uy = upY, uz = upZ;
            upX = spinMat.m[0] * ux + spinMat.m[3] * uy + spinMat.m[6] * uz;
            upY = spinMat.m[1] * ux + spinMat.m[4] * uy + spinMat.m[7] * uz;
            upZ = spinMat.m[2] * ux + spinMat.m[5] * uy + spinMat.m[8] * uz;
        }
    } else if (emitter->spinParamA == 0.0f && emitter->spinParamB == 0.0f) {
        rightX = sampled->halfWidth;
        upY = sampled->halfHeight;
    } else {
        const float angle = env->ComputeParticleSpinAngle(emitter, particle);
        const float s = std::sin(angle);
        const float c = std::cos(angle);
        rightX = c * sampled->halfWidth;
        rightY = s * sampled->halfWidth;
        upX = -(s * sampled->halfHeight);
        upY = c * sampled->halfHeight;
        if ((flags & 0x20000000u) != 0) {
            sampled->centerPos.x -= s * sampled->halfHeight;
            sampled->centerPos.y += upY;
        }
    }

    const float signs[4][2] = {
        { -1.0f,  1.0f },
        { -1.0f, -1.0f },
        {  1.0f,  1.0f },
        {  1.0f, -1.0f }
    };

    for (int32_t c = 0; c < 4; ++c) {
        const float sr = signs[c][0];
        const float su = signs[c][1];
        const float uCorner = env->cornerUv[c][0];
        const float vCorner = env->cornerUv[c][1];

        PartQuadVertex& v = outVerts[c];
        v.position.x = sampled->centerPos.x + sr * rightX + su * upX;
        v.position.y = sampled->centerPos.y + sr * rightY + su * upY;
        v.position.z = sampled->centerPos.z + sr * rightZ + su * upZ;
        v.colorBgra = packedColor;
        v.uv0U = uCorner * emitter->tileStepU + tileBaseU;
        v.uv0V = vCorner * emitter->tileStepV + tileBaseV;
        v.uv1U = uCorner * emitter->uv1Scale + particle->uv1BaseU;
        v.uv1V = vCorner * emitter->uv1Scale + particle->uv1BaseV;
        v.uv2U = uCorner * emitter->uv2Scale + particle->uv2BaseU;
        v.uv2V = vCorner * emitter->uv2Scale + particle->uv2BaseV;
        v.extraParam0 = sampled->extraParam0;
        v.extraParam1 = sampled->extraParam1;
    }
}

} // namespace wow
