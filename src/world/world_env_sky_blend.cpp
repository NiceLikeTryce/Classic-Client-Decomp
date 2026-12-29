#include "wow/world_env_sky_blend.h"

namespace wow {

namespace {

inline uint32_t BlendRgbPreserveAlpha(uint32_t dstColor, uint32_t srcColor, uint8_t factor) {
    if (factor == 0) {
        return dstColor;
    }
    const uint32_t alpha = dstColor & 0xFF000000u;
    if (factor == 255u) {
        return alpha | (srcColor & 0x00FFFFFFu);
    }
    const int32_t db = static_cast<int32_t>(dstColor & 0xFFu);
    const int32_t dg = static_cast<int32_t>((dstColor >> 8) & 0xFFu);
    const int32_t dr = static_cast<int32_t>((dstColor >> 16) & 0xFFu);

    const int32_t sb = static_cast<int32_t>(srcColor & 0xFFu);
    const int32_t sg = static_cast<int32_t>((srcColor >> 8) & 0xFFu);
    const int32_t sr = static_cast<int32_t>((srcColor >> 16) & 0xFFu);

    const uint8_t rb = static_cast<uint8_t>(db + (static_cast<uint16_t>(factor * (sb - db)) >> 8));
    const uint8_t rg = static_cast<uint8_t>(dg + (static_cast<uint16_t>(factor * (sg - dg)) >> 8));
    const uint8_t rr = static_cast<uint8_t>(dr + (static_cast<uint16_t>(factor * (sr - dr)) >> 8));

    return alpha | static_cast<uint32_t>(rb) | (static_cast<uint32_t>(rg) << 8) | (static_cast<uint32_t>(rr) << 16);
}

inline float LerpFloat(float a, float b, float t) {
    return a + (b - a) * t;
}

} // namespace

extern void WorldEnvBlendSkySubBlock(WorldEnvSkySubBlock* dst, const WorldEnvSkySubBlock* src);
extern int64_t WorldEnvFinalizeSkyBlend(WorldEnvSkySnapshot* dst, const WorldEnvSkySnapshot* src);

int64_t WorldEnvBlendSkySnapshot(WorldEnvSkySnapshot* dst,
                                 const WorldEnvSkySnapshot* src,
                                 float weight,
                                 uint8_t allowZeroLutBlend) {
    float t = weight;
    if (t < 0.0f) {
        t = 0.0f;
    } else if (t > 1.0f) {
        t = 1.0f;
    }

    WorldEnvBlendSkySubBlock(&dst->primarySubBlock, &src->primarySubBlock);
    WorldEnvBlendSkySubBlock(&dst->secondarySubBlock, &src->secondarySubBlock);

    const uint8_t colorFactor = static_cast<uint8_t>(static_cast<int32_t>(t * 255.0f));

    static constexpr int kPrimaryColorIndices[] = {
        3, 0, 1, 2, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, 16, 17, 18, 20, 21, 22, 23
    };
    for (int idx : kPrimaryColorIndices) {
        dst->colors[idx] = BlendRgbPreserveAlpha(dst->colors[idx], src->colors[idx], colorFactor);
    }

    for (int i = 0; i < 10; ++i) {
        dst->scalarParamsA[i] = LerpFloat(dst->scalarParamsA[i], src->scalarParamsA[i], t);
    }

    for (int i = 0; i < 4; ++i) {
        dst->sunVecA[i] = LerpFloat(dst->sunVecA[i], src->sunVecA[i], t);
        dst->sunVecB[i] = LerpFloat(dst->sunVecB[i], src->sunVecB[i], t);
        dst->sunVecC[i] = LerpFloat(dst->sunVecC[i], src->sunVecC[i], t);
    }

    dst->glowRadius = LerpFloat(dst->glowRadius, src->glowRadius, t);
    dst->glowIntensity = LerpFloat(dst->glowIntensity, src->glowIntensity, t);
    dst->cloudDensity = LerpFloat(dst->cloudDensity, src->cloudDensity, t);
    dst->fogMultiplier = LerpFloat(dst->fogMultiplier, src->fogMultiplier, t);

    dst->colors[4] = BlendRgbPreserveAlpha(dst->colors[4], src->colors[4], colorFactor);

    dst->waterShallowAlpha = LerpFloat(dst->waterShallowAlpha, src->waterShallowAlpha, t);
    dst->skyHaloWeight = LerpFloat(dst->skyHaloWeight, src->skyHaloWeight, t);

    if (src->lutSlots[0].lutId != 0 || (allowZeroLutBlend && src->forceLutSlot != 0)) {
        uint32_t slot = 0;
        while (slot < 3u) {
            const uint32_t curId = dst->lutSlots[slot].lutId;
            if (curId == 0 || curId == src->lutSlots[0].lutId) {
                break;
            }
            dst->lutSlots[slot].weight *= (1.0f - t);
            ++slot;
        }
        if (slot < 3u) {
            if (dst->lutSlots[slot].lutId == src->lutSlots[0].lutId) {
                dst->lutSlots[slot].weight =
                    (1.0f - t) * dst->lutSlots[slot].weight + t * src->lutSlots[0].weight;
            } else {
                dst->lutSlots[slot].lutId = src->lutSlots[0].lutId;
                dst->lutSlots[slot].weight = t;
            }
        }
    }

    dst->fogStart = LerpFloat(dst->fogStart, src->fogStart, t);
    dst->fogEnd = LerpFloat(dst->fogEnd, src->fogEnd, t);
    dst->fogScalar = LerpFloat(dst->fogScalar, src->fogScalar, t);
    dst->cloudDensityScale = LerpFloat(dst->cloudDensityScale, src->cloudDensityScale, t);
    dst->shadowOpacity = LerpFloat(dst->shadowOpacity, src->shadowOpacity, t);

    return WorldEnvFinalizeSkyBlend(dst, src);
}

} // namespace wow
