#include "wow/world_env_blend.h"

#include <cstring>

namespace wow {

extern void WorldEnvBlendWeatherBlock(void* dstBlock, const void* srcBlock);
extern void WorldEnvBlendExtraChannels(WorldEnvLightSample* dst, const WorldEnvLightSample* src);

namespace {

uint32_t BlendRgbOpaque(uint32_t dstColor, uint32_t srcColor, float t) {
    const auto dR = static_cast<float>(dstColor & 0xFFu);
    const auto dG = static_cast<float>((dstColor >> 8) & 0xFFu);
    const auto dB = static_cast<float>((dstColor >> 16) & 0xFFu);
    const auto sR = static_cast<float>(srcColor & 0xFFu);
    const auto sG = static_cast<float>((srcColor >> 8) & 0xFFu);
    const auto sB = static_cast<float>((srcColor >> 16) & 0xFFu);

    const uint32_t r = static_cast<uint8_t>(static_cast<int32_t>((sR - dR) * t + dR));
    const uint32_t g = static_cast<uint8_t>(static_cast<int32_t>((sG - dG) * t + dG));
    const uint32_t b = static_cast<uint8_t>(static_cast<int32_t>((sB - dB) * t + dB));
    return 0xFF000000u | r | (g << 8) | (b << 16);
}

float LerpF(float a, float b, float t) {
    return (b - a) * t + a;
}

} // namespace

// 0x142394D10 (IDA 0x142394110, 4,829 bytes)
uint32_t WorldEnvBlendLightParams(
    WorldEnvLightSample* dst,
    const WorldEnvLightSample* src,
    float weight,
    bool promoteModelToBack)
{
    const uint32_t prevColor12 = dst->primaryColors[12];

    WorldEnvBlendWeatherBlock(dst->weatherBlockA, src->weatherBlockA);
    WorldEnvBlendWeatherBlock(dst->weatherBlockB, src->weatherBlockB);

    for (int i = 0; i < 15; ++i) {
        dst->primaryColors[i] = BlendRgbOpaque(dst->primaryColors[i], src->primaryColors[i], weight);
    }

    for (int i = 0; i < 10; ++i) {
        dst->floatParamsA[i] = LerpF(dst->floatParamsA[i], src->floatParamsA[i], weight);
    }

    for (int i = 0; i < 4; ++i) {
        dst->scatterVec0[i] = LerpF(dst->scatterVec0[i], src->scatterVec0[i], weight);
        dst->scatterVec1[i] = LerpF(dst->scatterVec1[i], src->scatterVec1[i], weight);
        dst->scatterVec2[i] = LerpF(dst->scatterVec2[i], src->scatterVec2[i], weight);
    }

    dst->sunScale = LerpF(dst->sunScale, src->sunScale, weight);

    const float prevHaloWeight = dst->haloWeight;
    if (prevHaloWeight == 0.0f) {
        dst->haloRadius = src->haloRadius;
    } else if (src->haloWeight > 0.0f) {
        dst->haloRadius = LerpF(dst->haloRadius, src->haloRadius, weight);
    }

    if ((src->primaryColors[12] & 0x00FFFFFFu) == 0) {
        dst->primaryColors[12] = prevColor12;
    }
    if ((prevColor12 & 0x00FFFFFFu) == 0) {
        dst->primaryColors[12] = src->primaryColors[12];
    }

    dst->haloWeight = LerpF(prevHaloWeight, src->haloWeight, weight);
    dst->cloudDensity = LerpF(dst->cloudDensity, src->cloudDensity, weight);

    if (src->ignoreCloudAlpha == 0) {
        if (dst->ignoreCloudAlpha != 0) {
            dst->ignoreCloudAlpha = 0;
            dst->cloudAlpha = src->cloudAlpha;
        } else {
            dst->cloudAlpha = LerpF(dst->cloudAlpha, src->cloudAlpha, weight);
        }
    }

    dst->fogScalar53 = LerpF(dst->fogScalar53, src->fogScalar53, weight);

    for (int i = 0; i < 9; ++i) {
        dst->secondaryColors[i] = BlendRgbOpaque(dst->secondaryColors[i], src->secondaryColors[i], weight);
    }

    dst->fogScalar56 = LerpF(dst->fogScalar56, src->fogScalar56, weight);
    dst->fogScalar54 = LerpF(dst->fogScalar54, src->fogScalar54, weight);
    for (int i = 0; i < 5; ++i) {
        dst->postProcessParams[i] = LerpF(dst->postProcessParams[i], src->postProcessParams[i], weight);
    }

    WorldEnvBlendExtraChannels(dst, src);

    dst->highlightFlag |= src->highlightFlag;
    for (int i = 0; i < 7; ++i) {
        dst->waterParams[i] = LerpF(dst->waterParams[i], src->waterParams[i], weight);
    }

    if (src->hasSkyboxOverride != 0 && weight > 0.0f) {
        const uint32_t slot = dst->skyboxLayerCount;
        if (slot + 1u <= 8u) {
            dst->skyboxLayerCount = slot + 1u;
            WorldEnvSkyboxLayer& layer = dst->skyboxLayers[slot];
            layer.active = 1;
            const auto* srcFloats = reinterpret_cast<const float*>(src->skyboxModels);
            for (int p = 0; p < 6; ++p) {
                layer.params[p] = srcFloats[p];
            }
            layer.weight = weight;
        }
    } else if (src->skyboxModels[0].modelId != 0 && weight > 0.0f) {
        uint32_t freeSlot = 3;
        for (uint32_t k = 0; k < 3u; ++k) {
            if (dst->skyboxModels[k].modelId == 0) {
                freeSlot = k;
                break;
            }
        }

        for (uint32_t i = 0; i < 3u; ++i) {
            const WorldEnvModelBlendEntry& entry = src->skyboxModels[i];
            if (entry.modelId == 0) {
                break;
            }
            uint32_t found = 3;
            for (uint32_t j = 0; j < 3u; ++j) {
                if (dst->skyboxModels[j].modelId == entry.modelId) {
                    found = j;
                    break;
                }
            }
            if (found == 3u) {
                if (freeSlot != 3u) {
                    dst->skyboxModels[freeSlot].modelId = entry.modelId;
                    dst->skyboxModels[freeSlot].weight = weight * entry.weight;
                    ++freeSlot;
                }
            } else {
                float summed = dst->skyboxModels[found].weight + weight * entry.weight;
                if (summed > 1.0f) {
                    summed = 1.0f;
                }
                dst->skyboxModels[found].weight = summed;

                if (promoteModelToBack) {
                    WorldEnvModelBlendEntry moved = dst->skyboxModels[found];
                    for (uint32_t s = found; s < 2u; ++s) {
                        dst->skyboxModels[s] = dst->skyboxModels[s + 1u];
                    }
                    int32_t tail = 2;
                    while (tail > 0 && dst->skyboxModels[tail - 1].modelId == 0) {
                        --tail;
                    }
                    dst->skyboxModels[tail] = moved;
                }
            }
        }
    }

    dst->lastBlendWeight = weight;
    dst->lightParamsId = src->lightParamsId;
    return dst->lightParamsId;
}

} // namespace wow
