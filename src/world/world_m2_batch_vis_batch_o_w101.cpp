#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101wo_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

using GetDummyTexFn = uintptr_t (__fastcall*)();
using LookupSkinTexFn = uintptr_t (__fastcall*)(uintptr_t texHandle);
using AllocSubBatchFn = uintptr_t (__fastcall*)(uintptr_t arr);
using AllocDrawGroupFn = uintptr_t (__fastcall*)(uintptr_t arr);

using GetActiveCamFn = float* (__fastcall*)();
using GetCamBasisFn = void (__fastcall*)(const float* camData, float* outBasis);
using SetMatBasisFn = void (__fastcall*)(float* mat4, const float* basis);
using TransposeMat4Fn = void (__fastcall*)(float* mat4);
using ExtractMat3Fn = void (__fastcall*)(const float* mat4, float* outMat3);
using VecToAnglesFn = void (__fastcall*)(const float* dir);
using WrapAngleFn = float (__fastcall*)();
using RotateMat3AxisFn = void (__fastcall*)(float* mat3, uintptr_t a2, const float* axis, uint8_t flag);
using ProjectNameplateFn = uint8_t (__fastcall*)(int32_t camId, const float* worldPos, uint8_t flag, const float* size, float* outPos, float* outA, float* outB, float** outC);

} // namespace

// 0x141172280 (2003B) - M2SkinCollectVisibleBatches
uint8_t __fastcall M2SkinCollectVisibleBatches(uintptr_t ctx, uint8_t useVisMask) {
    uint32_t batchCount = w101wo_at<uint32_t>(ctx + 68);
    if (!batchCount) {
        return 0;
    }

    uintptr_t batches = w101wo_at<uintptr_t>(ctx + 48);
    uintptr_t model = w101wo_at<uintptr_t>(ctx + 8);
    uintptr_t shared = w101wo_at<uintptr_t>(ctx + 16);
    uintptr_t overrideMask = w101wo_at<uintptr_t>(ctx + 56);
    uint8_t lodIdx = w101wo_at<uint8_t>(ctx + 24);
    float baseAlpha = w101wo_at<float>(ctx + 72);

    auto isGeosetVisible = [&](uint16_t geosetIdx) -> bool {
        if (!useVisMask || overrideMask) {
            return true;
        }
        uintptr_t maskPtr = w101wo_at<uintptr_t>(model + 1136 + 8ULL * lodIdx);
        return (w101wo_at<uint8_t>(maskPtr + (geosetIdx >> 3)) & (1u << (geosetIdx & 7u))) != 0;
    };

    auto computeAlpha = [&](uintptr_t batch) -> float {
        float a = baseAlpha;
        uint16_t colorIdx = w101wo_at<uint16_t>(batch + 8);
        uint16_t colorCount = w101wo_at<uint16_t>(w101wo_at<uintptr_t>(shared + 472) + 72);
        if (colorIdx < colorCount) {
            a *= w101wo_at<float>(w101wo_at<uintptr_t>(model + 1192) + 32ULL * colorIdx + 28);
        }
        if ((w101wo_at<uint8_t>(batch) & 0x40u) == 0) {
            uint16_t transIdx = w101wo_at<uint16_t>(batch + 10);
            a *= w101wo_at<float>(w101wo_at<uintptr_t>(model + 1216) + 12ULL * transIdx + 8);
        }
        return a;
    };

    bool allInvisible = true;
    bool allUniform = true;
    uint32_t groupFlags = 0;

    for (uint32_t i = 0; i < batchCount; ++i) {
        uintptr_t b = batches + 12ULL * i;
        if (!isGeosetVisible(w101wo_at<uint16_t>(b + 4))) {
            continue;
        }
        uint8_t bFlags = w101wo_at<uint8_t>(b + 1);
        float alpha = computeAlpha(b);
        float thresh = (bFlags & 4u) ? 0.0039215689f : 0.55000001f;
        bool below = (thresh > alpha);
        allInvisible = allInvisible && below;
        allUniform = allUniform && (((bFlags & 2u) != 0) ^ below);
        if (bFlags & 1u) {
            groupFlags |= 4u;
        }
    }

    if (allInvisible) {
        return 0;
    }

    uint16_t emittedCount = 0;
    if (!allUniform || w101wo_at<uint8_t>(ctx + 80)) {
        uintptr_t texTable = w101wo_at<uintptr_t>(model + 1200);
        auto getBlackTex = reinterpret_cast<GetDummyTexFn>(0x1414C48B0ULL);
        auto lookupTex = reinterpret_cast<LookupSkinTexFn>(0x1414C46C0ULL);
        auto getFallbackTex = reinterpret_cast<GetDummyTexFn>(0x1414C4430ULL);
        auto getWhiteTex = reinterpret_cast<GetDummyTexFn>(0x1414C4980ULL);
        auto allocSub = reinterpret_cast<AllocSubBatchFn>(0x1411765A0ULL);

        for (uint32_t i = 0; i < batchCount; ++i) {
            uintptr_t b = batches + 12ULL * i;
            uint16_t geosetIdx = w101wo_at<uint16_t>(b + 4);
            if (!isGeosetVisible(geosetIdx)) {
                continue;
            }
            float alpha = computeAlpha(b);
            uint8_t bFlags = w101wo_at<uint8_t>(b + 1);
            float thresh = (bFlags & 4u) ? 0.0039215689f : 0.55000001f;
            bool below = (thresh > alpha);
            bool hasFlag2 = (bFlags & 2u) != 0;

            uintptr_t texObj = 0;
            if (hasFlag2 && !w101wo_at<uint8_t>(ctx + 80) && !below) {
                texObj = getWhiteTex();
            } else {
                if (hasFlag2) {
                    groupFlags |= 2u;
                }
                if (below) {
                    texObj = getBlackTex();
                } else if (hasFlag2) {
                    texObj = getWhiteTex();
                } else {
                    uint16_t texIdx = w101wo_at<uint16_t>(b + 6);
                    texObj = lookupTex(w101wo_at<uintptr_t>(texTable + 8ULL * texIdx));
                    if (!texObj) {
                        texObj = getFallbackTex();
                    }
                }
            }

            uint32_t texFlags = w101wo_at<uint32_t>(texObj + 20);
            uint8_t packedBytes[8];
            packedBytes[0] = static_cast<uint8_t>(texFlags & 7u);
            packedBytes[1] = static_cast<uint8_t>((texFlags >> 4) & 7u);
            packedBytes[2] = static_cast<uint8_t>((texFlags >> 7) & 7u);
            packedBytes[3] = static_cast<uint8_t>((texFlags >> 10) & 7u);
            uint32_t hiWord = ((texFlags >> 3) & 1u) | static_cast<uint16_t>(2u * (((texFlags >> 13) & 0x1Fu) | 0xC000u));
            std::memcpy(packedBytes + 4, &hiWord, 4);

            ++emittedCount;
            uintptr_t geoset = w101wo_at<uintptr_t>(ctx + 40) + 48ULL * geosetIdx;
            uintptr_t outSub = allocSub(ctx + 184);
            if (outSub) {
                w101wo_at<uint64_t>(outSub) = 0;
                w101wo_at<uint64_t>(outSub + 8) = 0;
                w101wo_at<uint64_t>(outSub + 16) = 0;
                w101wo_at<uint32_t>(outSub + 8) = 1;
                w101wo_at<uint16_t>(outSub + 12) = 0x8002u;
            }
            w101wo_at<uintptr_t>(outSub) = texObj;
            std::memcpy(reinterpret_cast<void*>(outSub + 8), packedBytes, 8);

            uint32_t startIdx = static_cast<uint32_t>(w101wo_at<uint16_t>(geoset + 8))
                              | (static_cast<uint32_t>(w101wo_at<uint16_t>(geoset + 2)) << 16);
            w101wo_at<uint32_t>(outSub + 16) = startIdx / 3u;
            uint32_t triIdx = static_cast<uint32_t>(w101wo_at<uint16_t>(geoset + 10))
                            | (static_cast<uint32_t>(w101wo_at<uint8_t>(geoset + 17)) << 16);
            w101wo_at<uint32_t>(outSub + 20) = triIdx / 3u;
        }
    }

    if ((w101wo_at<uint32_t>(model + 8) & 0x04000000u) != 0) {
        groupFlags |= 8u;
    }

    uintptr_t outGrp = reinterpret_cast<AllocDrawGroupFn>(0x141176390ULL)(ctx + 216);
    if (outGrp) {
        std::memset(reinterpret_cast<void*>(outGrp), 0, 32);
    }
    w101wo_at<uintptr_t>(outGrp) = model;
    w101wo_at<uintptr_t>(outGrp + 8) = shared;
    w101wo_at<uint32_t>(outGrp + 16) = groupFlags;
    w101wo_at<uint32_t>(outGrp + 20) = w101wo_at<uint32_t>(ctx + 76);
    w101wo_at<uint16_t>(outGrp + 24) = emittedCount;
    w101wo_at<uint8_t>(outGrp + 26) = w101wo_at<uint8_t>(ctx + 25);
    w101wo_at<uint8_t>(outGrp + 27) = lodIdx;
    w101wo_at<uint32_t>(outGrp + 28) = (w101wo_at<uint32_t>(outGrp + 28) & ~3u)
                                     | static_cast<uint32_t>(useVisMask)
                                     | (overrideMask ? 2u : 0u);
    return 1;
}

// 0x141B9D960 (1996B) - NameplateClampOffscreenBounds
void __fastcall NameplateClampOffscreenBounds(
    int32_t camId,
    uintptr_t plate,
    const float* viewport,
    float* rectMin,
    float* rectMax
) {
    const float* cam = reinterpret_cast<GetActiveCamFn>(0x14194B840ULL)();
    float halfFov = (cam[22] * cam[19] * cam[0]) * 0.30000001f;

    float basis[15] = {};
    reinterpret_cast<GetCamBasisFn>(0x1419E47B0ULL)(cam + 12, basis);

    float fwdX = basis[0];
    float fwdY = basis[1];
    float fwdZ = basis[2];
    float camX = basis[12];
    float camY = basis[13];
    float camZ = basis[14];

    float loAngle = halfFov - 0.17453292f;
    float midAngle = loAngle + 0.34906584f;
    float hiAngle = 2.792527f - halfFov;
    float blendStart = hiAngle - 0.08726646f;

    float viewMidY = (viewport[2] + viewport[0]) * 0.5f;
    float viewMidX = (viewport[1] + viewport[3]) * 0.5f;
    float availWidth = (viewport[3] - viewport[1]) - w101wo_at<float>(plate + 12);

    float invCamMat[16];
    std::memcpy(invCamMat, reinterpret_cast<const void*>(0x1425E82E0ULL), sizeof(invCamMat));
    reinterpret_cast<SetMatBasisFn>(0x141597590ULL)(invCamMat, basis);
    reinterpret_cast<TransposeMat4Fn>(0x141596040ULL)(invCamMat);

    float rotMat3[9] = {};
    reinterpret_cast<ExtractMat3Fn>(0x141596490ULL)(invCamMat, rotMat3);

    float dx = w101wo_at<float>(plate + 44) - camX;
    float dy = w101wo_at<float>(plate + 48) - camY;
    float dz = w101wo_at<float>(plate + 52) - camZ;
    float distSq = dx * dx + dy * dy + dz * dz;
    float dist = (distSq <= 0.00000023841858f) ? 0.0f : std::sqrt(distSq);

    float nearBlend = 1.0f;
    bool isVeryClose = (dist < 1.0f);
    if (isVeryClose) {
        float push = 1.0f - dist;
        dx += fwdX * push;
        dy += fwdY * push;
        dz += fwdZ * push;
        nearBlend = push * 0.5f;
        if (dx * fwdX + dy * fwdY + dz * fwdZ <= 0.0f) {
            nearBlend = 1.0f - nearBlend;
        }
    }

    float localDir[3];
    localDir[0] = dx * invCamMat[0] + dy * invCamMat[1] + dz * invCamMat[2] + invCamMat[3];
    localDir[1] = dx * invCamMat[4] + dy * invCamMat[5] + dz * invCamMat[6] + invCamMat[7];
    localDir[2] = dx * invCamMat[8] + dy * invCamMat[9] + dz * invCamMat[10] + invCamMat[11];

    auto vecToAngles = reinterpret_cast<VecToAnglesFn>(0x14159B1A0ULL);
    auto wrapAngle = reinterpret_cast<WrapAngleFn>(0x141599710ULL);
    vecToAngles(localDir);
    float signedAngle = wrapAngle();
    float sideSign = (signedAngle > 0.0f) ? 1.0f : ((signedAngle < 0.0f) ? -1.0f : 0.0f);
    float sideSignBack = sideSign;
    float absAngle = sideSign * signedAngle;

    if (isVeryClose) {
        float flippedDir[3] = { -localDir[0], localDir[1], localDir[2] };
        vecToAngles(flippedDir);
        float altSign = (signedAngle > 0.0f) ? 1.0f : ((signedAngle < 0.0f) ? -1.0f : 0.0f);
        if (localDir[0] <= 0.0f) {
            sideSign = altSign;
        } else {
            sideSignBack = altSign;
        }
    }

    if (rectMax[1] < viewport[2]) {
        float dyCenter = viewMidY - rectMax[1];
        if (std::fabs(dyCenter) >= 0.00000023841858f) {
            float t = (viewport[2] - rectMax[1]) / dyCenter;
            float shiftX = (viewMidX - (rectMin[0] + rectMax[0]) * 0.5f) * t;
            float shiftY = t * dyCenter;
            rectMin[0] += shiftX;
            rectMin[1] += shiftY;
            rectMax[0] += shiftX;
            rectMax[1] += shiftY;
        }
    }

    float plateW = w101wo_at<float>(plate + 12);
    float plateH = w101wo_at<float>(plate + 16);

    if (absAngle > loAngle) {
        float targetX = ((sideSign * availWidth) - plateW) * 0.5f + viewMidX;
        if (absAngle < hiAngle) {
            float targetY = viewport[0] - plateH;
            float excess = absAngle - loAngle;
            float frac = std::fmin(excess / (hiAngle - loAngle), 1.0f);
            float zAxis[3] = { 0.0f, 0.0f, 1.0f };
            reinterpret_cast<RotateMat3AxisFn>(0x1415A26D0ULL)(rotMat3, 0, zAxis, 1);

            float relX = w101wo_at<float>(plate + 0) - camX;
            float relY = w101wo_at<float>(plate + 4) - camY;
            float relZ = w101wo_at<float>(plate + 8) - camZ;
            float rotPt[3] = {
                relX * rotMat3[0] + relY * rotMat3[3] + relZ * rotMat3[6] + camX,
                relX * rotMat3[1] + relY * rotMat3[4] + relZ * rotMat3[7] + camY,
                relX * rotMat3[2] + relY * rotMat3[5] + relZ * rotMat3[8] + camZ
            };
            float projPos[2] = {};
            float tmpA[2] = {};
            float tmpB[2] = {};
            float* tmpC = rectMax;
            if (reinterpret_cast<ProjectNameplateFn>(0x141BA2560ULL)(
                    camId, rotPt, w101wo_at<uint8_t>(plate + 20),
                    reinterpret_cast<const float*>(plate + 12), projPos, tmpA, tmpB, &tmpC)) {
                targetY = std::fmin(projPos[1], targetY);
            }
            if (plateH + viewport[2] > targetY) {
                targetY = plateH;
            }
            targetY -= ((targetY - viewport[2]) - plateH) * frac;
            float blend = (absAngle < midAngle) ? (excess * 2.864789f) : 1.0f;

            rectMin[0] += (targetX - rectMin[0]) * blend;
            rectMin[1] += (targetY - rectMin[1]) * blend;
            rectMax[0] += ((targetX + plateW) - rectMax[0]) * blend;
            rectMax[1] += ((targetY - plateH) - rectMax[1]) * blend;
        } else {
            rectMin[0] = targetX;
            rectMax[0] = targetX + plateW;
            rectMin[1] = viewport[2] + plateH;
            rectMax[1] = viewport[2];
        }
    }

    if (absAngle > blendStart || isVeryClose) {
        float backX = (((1.0f - ((absAngle - blendStart) / (3.1415927f - blendStart))) * sideSignBack + 1.0f) * 0.5f) * availWidth + viewport[1];
        float backMinY = viewport[2] + plateH;
        float backMaxX = backX + plateW;
        float backMaxY = viewport[2];
        float ramp = (absAngle < hiAngle) ? ((absAngle - blendStart) * 11.459156f) : 1.0f;
        float w = ramp * nearBlend;
        float wSq = w * w;
        rectMin[0] += (backX - rectMin[0]) * w;
        rectMin[1] += (backMinY - rectMin[1]) * wSq;
        rectMax[0] += (backMaxX - rectMax[0]) * w;
        rectMax[1] += (backMaxY - rectMax[1]) * wSq;
    }
}

} // namespace wow
