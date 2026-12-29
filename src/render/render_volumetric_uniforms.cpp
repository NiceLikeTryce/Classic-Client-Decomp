#include "wow/render_volumetric_uniforms.h"

#include <algorithm>
#include <cmath>
#include <cstring>

namespace wow {

namespace {

VolFxVec3 TransformByBasis(
    const VolFxVec3& v,
    const VolFxVec4& bx,
    const VolFxVec4& by,
    const VolFxVec4& bz) {
    return {
        v.x * bx.x + v.y * by.x + v.z * bz.x,
        v.x * bx.y + v.y * by.y + v.z * bz.y,
        v.x * bx.z + v.y * by.z + v.z * bz.z
    };
}

} // namespace

// RenderRibbonOrVolumetricBuildUniforms (REAL 0x141B32DC0, 3020B)
void RenderRibbonOrVolumetricBuildUniforms(
    VolFxSource* src,
    VolFxUniformBuffer* outUniforms,
    const VolFxFrameParams* frame,
    const float velocity[3],
    float deltaTime,
    const VolFxBuildEnv* env) {
    if (src == nullptr || src->config == nullptr || outUniforms == nullptr ||
        frame == nullptr || velocity == nullptr || env == nullptr) {
        return;
    }

    const VolFxConfig* cfg = src->config;

    VolFxVec3 anchorPos{};
    env->ComputeAnchorPosition(
        src,
        &anchorPos,
        &frame->originPos,
        &frame->refPos,
        &frame->auxPos,
        &frame->localOffset,
        frame->basisSeed,
        frame->spatialQuery,
        0);

    VolFxVec4 bx{ 1.0f, 0.0f, 0.0f, 0.0f };
    VolFxVec4 by{ 0.0f, 1.0f, 0.0f, 0.0f };
    VolFxVec4 bz{ 0.0f, 0.0f, 1.0f, 0.0f };
    if (src->coordSpaceMode == 0u) {
        bx = frame->camBasisX;
        by = frame->camBasisY;
        bz = frame->camBasisZ;
    } else if (src->coordSpaceMode == 2u) {
        bx = frame->localBasisX;
        by = frame->localBasisY;
        bz = frame->localBasisZ;
    }

    outUniforms->toggleFlag20 = ((cfg->flags & 0x20u) != 0) ? 1.0f : 0.0f;
    const float radLenSq = cfg->radialX * cfg->radialX + cfg->radialY * cfg->radialY;
    outUniforms->toggleRadial =
        ((cfg->flags & 0x80u) != 0 && radLenSq > 0.00000023841858f && std::sqrt(radLenSq) > 1.1920929e-7f)
            ? 1.0f
            : 0.0f;
    outUniforms->toggleFlag40 = ((cfg->flags & 0x40u) != 0) ? 1.0f : 0.0f;
    outUniforms->toggleFlag01 = ((cfg->flags & 0x01u) != 0) ? 1.0f : 0.0f;
    outUniforms->toggleFlag08 = ((cfg->flags & 0x08u) != 0) ? 1.0f : 0.0f;
    outUniforms->toggleFlag100 = ((cfg->flags & 0x100u) != 0) ? 1.0f : 0.0f;
    outUniforms->flagBit10Mode = (cfg->flags >> 10u) & 1u;
    outUniforms->toggleFlag800 = ((cfg->flags & 0x800u) != 0) ? 1.0f : 0.0f;
    outUniforms->toggleFlag800000 = ((cfg->flags & 0x800000u) != 0) ? 1.0f : 0.0f;

    const float invHalfRadius = 2.0f / cfg->domainRadius;

    if (cfg->velInfluence > 1.1920929e-7f) {
        const float invDt = 1.0f / std::max(deltaTime, 0.0001f);
        const VolFxVec3 sv{
            cfg->velInfluence * velocity[0] * invDt,
            cfg->velInfluence * velocity[1] * invDt,
            cfg->velInfluence * velocity[2] * invDt
        };
        if (sv.x * sv.x + sv.y * sv.y + sv.z * sv.z >= 1.1920929e-7f) {
            const VolFxVec3 scaled{ sv.x * invHalfRadius, sv.y * invHalfRadius, sv.z * invHalfRadius };
            outUniforms->scaledVelocity = TransformByBasis(scaled, bx, by, bz);
        } else {
            outUniforms->scaledVelocity = { 0.0f, 0.0f, 0.0f };
        }
        outUniforms->velParam500 = cfg->velParam500;
        outUniforms->velParam504 = cfg->velParam504;
        outUniforms->velScale512 = (2.0f / std::max(cfg->domainRadius, 0.0001f)) * cfg->velScale512;
    } else {
        outUniforms->toggleFlag800000 = 0.0f;
    }

    outUniforms->extraCount = ((cfg->flags & 0x1000u) != 0) ? (cfg->extraCountBase + 1u) : 0u;
    outUniforms->param784 = cfg->param784;
    outUniforms->param788 = cfg->param788;
    outUniforms->param792 = cfg->param792;
    outUniforms->toggleFlag2000 = ((cfg->flags & 0x2000u) != 0) ? 1.0f : 0.0f;
    outUniforms->param796 = cfg->param796;

    outUniforms->scaledCenter[0] = anchorPos.x * invHalfRadius;
    outUniforms->scaledCenter[1] = anchorPos.y * invHalfRadius;
    outUniforms->scaledCenter[2] = anchorPos.z * invHalfRadius;
    outUniforms->halfRadius = cfg->domainRadius * 0.5f;
    outUniforms->param676 = cfg->param676;
    std::memcpy(outUniforms->param740, &cfg->param740, 8);
    std::memcpy(outUniforms->param748, &cfg->param748, 8);

    const float driftASq =
        cfg->driftVecA.x * cfg->driftVecA.x +
        cfg->driftVecA.y * cfg->driftVecA.y +
        cfg->driftVecA.z * cfg->driftVecA.z;
    if (driftASq >= 1.1920929e-7f) {
        const VolFxVec3 s{ cfg->driftVecA.x * invHalfRadius, cfg->driftVecA.y * invHalfRadius, cfg->driftVecA.z * invHalfRadius };
        outUniforms->driftA = TransformByBasis(s, bx, by, bz);
    } else {
        outUniforms->driftA = { 0.0f, 0.0f, 0.0f };
    }

    const float driftBSq =
        cfg->driftVecB.x * cfg->driftVecB.x +
        cfg->driftVecB.y * cfg->driftVecB.y +
        cfg->driftVecB.z * cfg->driftVecB.z;
    if (driftBSq >= 1.1920929e-7f) {
        const VolFxVec3 s{ cfg->driftVecB.x * invHalfRadius, cfg->driftVecB.y * invHalfRadius, cfg->driftVecB.z * invHalfRadius };
        outUniforms->driftB = TransformByBasis(s, bx, by, bz);
    } else {
        outUniforms->driftB = { 0.0f, 0.0f, 0.0f };
    }

    outUniforms->layerCountF = static_cast<float>(cfg->layerCount);
    outUniforms->tintColor = ((cfg->flags & 0x8000u) != 0) ? frame->overrideTint : cfg->defaultTint;
    outUniforms->radialXY[0] = cfg->radialX;
    outUniforms->radialXY[1] = cfg->radialY;
    outUniforms->param712 = cfg->param712;
    outUniforms->scaledTime = cfg->timeScale * frame->frameTime;
    outUniforms->param672 = cfg->param672;
    outUniforms->param620 = cfg->param620;
    outUniforms->clampMin = std::min(cfg->clampBoundA, cfg->clampBoundB);
    outUniforms->clampMax = std::max(cfg->clampBoundA, cfg->clampBoundB);
    outUniforms->param624 = cfg->param624;
    outUniforms->param04 = cfg->param04;
    outUniforms->gridDimXF = static_cast<float>(cfg->gridDimX);
    outUniforms->gridDimYF = static_cast<float>(cfg->gridDimY);
    outUniforms->param836 = cfg->param836;
    outUniforms->param840OrFlag = cfg->param840;
    std::memcpy(outUniforms->param724, &cfg->param724, 8);
    outUniforms->param756 = cfg->param756;
    outUniforms->param760 = cfg->param760;
    outUniforms->param652 = cfg->param652;

    if (frame->hasReflectionMode != 0) {
        outUniforms->param840OrFlag = ((cfg->flags & 0x100000u) != 0) ? 1.0f : 0.0f;
    }

    if (frame->hasOverridePlane != 0 && ((cfg->flags & 0x10000u) != 0) && frame->hasReflectionMode != 0) {
        outUniforms->scaledPlaneX = invHalfRadius * frame->planeX;
        outUniforms->scaledPlaneY = invHalfRadius * frame->planeY;
        outUniforms->scaledPlaneZ = invHalfRadius * frame->planeZ;
        outUniforms->tintColor = {
            invHalfRadius * frame->tintOverrideR,
            invHalfRadius * frame->tintOverrideG,
            invHalfRadius * frame->tintOverrideB,
            frame->overrideTintW
        };
    } else {
        outUniforms->scaledPlaneX = 0.0f;
        outUniforms->scaledPlaneY = 0.0f;
        outUniforms->scaledPlaneZ = 0.0f;
        if (frame->hasReflectionMode != 0) {
            outUniforms->tintColor = env->defaultReflectionTint;
        }
    }

    const float daLenSq =
        outUniforms->driftA.x * outUniforms->driftA.x +
        outUniforms->driftA.y * outUniforms->driftA.y +
        outUniforms->driftA.z * outUniforms->driftA.z;
    if (daLenSq > 0.00000023841858f) {
        const float len = std::sqrt(daLenSq);
        if (len > 1.0f) {
            const float inv = 1.0f / len;
            outUniforms->driftA.x *= inv;
            outUniforms->driftA.y *= inv;
            outUniforms->driftA.z *= inv;
        }
    }

    outUniforms->depthRange = cfg->depthRange;
    const float halfDepthSpan = (cfg->depthMax - cfg->depthMin) * 0.5f;
    if (std::fabs(cfg->depthRange) <= 1.1754944e-35f) {
        outUniforms->depthCenterRatio = 0.0f;
        outUniforms->depthHalfRatio = 0.0f;
        outUniforms->depthFalloffRatio = 0.0f;
    } else {
        outUniforms->depthCenterRatio = (halfDepthSpan + cfg->depthMin) / cfg->depthRange;
        outUniforms->depthHalfRatio = halfDepthSpan / cfg->depthRange;
        outUniforms->depthFalloffRatio = (cfg->depthFalloff * 0.5f) / cfg->depthRange;
    }

    src->vtable->FinalizeUniforms(src, outUniforms);

    if ((cfg->flags & 0x400u) != 0 && cfg->secondaryFlag != 0) {
        outUniforms->flagBit10Mode = 2u;
    }

    VolFxSpatialQuery* sq = frame->spatialQuery;
    if (sq != nullptr) {
        VolFxVec3 queryPos{};
        env->ComputeAnchorPosition(
            src,
            &queryPos,
            &frame->originPos,
            &frame->refPos,
            &frame->auxPos,
            &frame->localOffset,
            frame->basisSeed,
            nullptr,
            1);

        const float r = outUniforms->halfRadius;
        const VolFxSpatialBounds* b = sq->bounds;
        sq->listACount = 0;
        sq->listBCount = 0;

        const float midZ = (b->minZ + b->maxZ) * 0.5f;
        const float queryAabb[6] = {
            queryPos.x - r, queryPos.y - r, midZ - r,
            queryPos.x + r, queryPos.y + r, midZ + r
        };
        env->QuerySpatialAabb(sq, sq->queryRootNode, queryAabb);

        outUniforms->spatialCenter = {
            (b->minX + b->maxX) * 0.5f,
            (b->minY + b->maxY) * 0.5f,
            (b->minZ + b->maxZ) * 0.5f
        };

        const uint32_t countA = static_cast<uint32_t>(std::min<uint64_t>(sq->listACount, 12u));
        const uint32_t countB = static_cast<uint32_t>(std::min<uint64_t>(sq->listBCount, 12u - countA));
        outUniforms->spatialCountA = countA;
        outUniforms->spatialCountB = countB;

        for (uint32_t i = 0; i < countA; ++i) {
            outUniforms->spatialItems[i] = sq->itemArray[sq->listAIndices[i]];
        }
        for (uint32_t i = 0; i < countB; ++i) {
            outUniforms->spatialItems[countA + i] = sq->itemArray[sq->listBIndices[i]];
        }
    } else {
        outUniforms->spatialCountA = 0;
        outUniforms->spatialCountB = 0;
    }
}

} // namespace wow
