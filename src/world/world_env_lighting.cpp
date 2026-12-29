#include "wow/world_env_lighting.h"

#include <cmath>
#include <cstring>

namespace wow {

extern uint8_t g_db2ZoneLightTable[];

extern float       WorldEnvGetFrameDeltaSeconds();
extern float       WorldEnvGetGlowMultiplier(WorldEnvLightingState* env);
extern void        WorldEnvSampleTimeOfDayFog(WorldEnvLightingState* env, WorldEnvFogColorBlock* dst, void* sampleSrc);
extern void        WorldEnvSampleZoneLightFog(WorldEnvLightingState* env, WorldEnvFogColorBlock* dst, float* zoneParams);
extern const void* WorldEnvDb2GetZoneLight(void* table, uint32_t zoneLightId, uint64_t a3, uint8_t* outStatus);
extern uint16_t    WorldEnvDb2GetZoneLightFlags(const void* field);

namespace {

float LerpFloat(float a, float b, float t) {
    return a + (b - a) * t;
}

uint32_t LerpRgbKeepAlpha(uint32_t src, uint32_t dst, uint8_t alpha8) {
    if (alpha8 == 0) {
        return src;
    }
    const uint32_t alphaBits = src & 0xFF000000u;
    if (alpha8 == 255u) {
        return alphaBits | (dst & 0x00FFFFFFu);
    }
    const int32_t sR = static_cast<int32_t>(src & 0xFFu);
    const int32_t sG = static_cast<int32_t>((src >> 8) & 0xFFu);
    const int32_t sB = static_cast<int32_t>((src >> 16) & 0xFFu);
    const int32_t dR = static_cast<int32_t>(dst & 0xFFu);
    const int32_t dG = static_cast<int32_t>((dst >> 8) & 0xFFu);
    const int32_t dB = static_cast<int32_t>((dst >> 16) & 0xFFu);

    const uint32_t r = static_cast<uint8_t>(sR + ((static_cast<uint16_t>(alpha8 * (dR - sR))) >> 8));
    const uint32_t g = static_cast<uint8_t>(sG + ((static_cast<uint16_t>(alpha8 * (dG - sG))) >> 8));
    const uint32_t b = static_cast<uint8_t>(sB + ((static_cast<uint16_t>(alpha8 * (dB - sB))) >> 8));
    return alphaBits | r | (g << 8) | (b << 16);
}

void CopySunDir(float dst[3], const float src[3]) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

} // namespace

// 0x1423B0310 (IDA 0x1423AF710, 5,157 bytes)
uint32_t WorldEnvUpdateFogAndLighting(WorldEnvLightingState* env) {
    float targetDist = std::fminf(env->prevFarClip, env->targetFarClip);
    float curDist = std::fminf(env->currentViewDist, env->targetFarClip);
    env->currentViewDist = curDist;
    env->prevFarClip = targetDist;

    if (curDist != targetDist) {
        const float dt = WorldEnvGetFrameDeltaSeconds();
        const float goal = env->prevFarClip;
        const float cur = env->currentViewDist;
        if (cur <= goal) {
            curDist = cur + dt * 1000.0f;
            if (curDist > goal) {
                curDist = goal;
            }
        } else {
            curDist = cur - dt * 2000.0f;
            if (curDist < goal) {
                curDist = goal;
            }
        }
        env->currentViewDist = curDist;
    }

    const float sampleMaxClip = *reinterpret_cast<const float*>(env->exteriorSampleBlock + (2524 - 2428));
    const float sampleGlowA = *reinterpret_cast<const float*>(env->exteriorSampleBlock + (2612 - 2428));
    const float sampleGlowB = *reinterpret_cast<const float*>(env->exteriorSampleBlock + (2620 - 2428));

    env->prevFarClip = env->targetFarClip;
    const float clampedDist = std::fminf(std::fmaxf(curDist, 277.5f), std::fminf(sampleMaxClip, env->targetFarClip));
    env->exteriorFog.glowScale = WorldEnvGetGlowMultiplier(env) * sampleGlowA * sampleGlowB;

    if (env->fogOverride.enabled != 0) {
        const WorldEnvFogOverride& ov = env->fogOverride;
        const uint32_t savedInteriorMode = env->interiorFog.fogModeFlag;

        env->exteriorFog.fogColor = ov.fogColor;
        env->exteriorFog.fogEnd = ov.fogEnd;
        env->exteriorFog.fogStart = std::fminf(ov.fogStart, clampedDist);
        env->exteriorFog.fogDensity = ov.fogDensity;
        env->exteriorFog.heightFogStart = ov.heightFogStart;
        env->exteriorFog.heightFogEnd = ov.heightFogEnd;
        env->exteriorFog.heightFogWeight = *reinterpret_cast<const float*>(env->exteriorSampleBlock + (2552 - 2428));
        env->exteriorFog.skyFogStart = *reinterpret_cast<const float*>(env->exteriorSampleBlock + (2556 - 2428));
        env->exteriorFog.skyFogEnd = *reinterpret_cast<const float*>(env->exteriorSampleBlock + (2560 - 2428));
        env->exteriorFog.skyFogDensity = *reinterpret_cast<const float*>(env->exteriorSampleBlock + (2616 - 2428));
        env->exteriorFog.altFogColor = ((ov.altFogColor & 0x00FFFFFFu) != 0) ? ov.altFogColor : ov.fogColor;
        env->exteriorFog.shadowFogColor = ((ov.shadowFogColor & 0x00FFFFFFu) != 0)
            ? ov.shadowFogColor
            : *reinterpret_cast<const uint32_t*>(env->exteriorSampleBlock + (2476 - 2428));
        env->exteriorFog.flags94 = 0;

        for (int i = 0; i < 4; ++i) {
            env->exteriorFog.scatterVec[i] = ov.scatterVec[i];
        }
        CopySunDir(env->exteriorFog.sunDir, env->sunDir);

        env->exteriorFog.horizonFogColor = (ov.useCustomHorizon != 0) ? ov.customHorizonColor : ov.fogColor;
        env->exteriorFog.heightFogDensity = (ov.useCustomHorizon != 0) ? ov.customHeightDens : ov.fogDensity;
        env->exteriorFog.farClip = (ov.farClipOverride != 0.0f) ? ov.farClipOverride : ov.fogStart;

        env->interiorFog = env->exteriorFog;
        env->interiorFog.fogModeFlag = savedInteriorMode;
    } else {
        WorldEnvSampleTimeOfDayFog(env, &env->exteriorFog, env->exteriorSampleBlock);
        WorldEnvSampleTimeOfDayFog(env, &env->interiorFog, env->interiorSampleBlock);
    }

    if (env->hasZoneLight != 0) {
        const void* zoneRec = nullptr;
        bool useInteriorZone = false;
        bool fallbackToBase = false;

        if (env->zoneLightId != 0) {
            uint8_t status = 0;
            zoneRec = WorldEnvDb2GetZoneLight(g_db2ZoneLightTable, env->zoneLightId, 0, &status);
            if (zoneRec == nullptr) {
                fallbackToBase = true;
            } else {
                const uint8_t* recBytes = static_cast<const uint8_t*>(zoneRec);
                const uint16_t recFlags = WorldEnvDb2GetZoneLightFlags(recBytes + 28);
                useInteriorZone = ((recFlags & 0x20u) == 0) || ((env->zoneLightFlags & 0x100u) != 0);
                if (((recFlags & 0x100u) != 0 && (env->zoneLightFlags & 0x10u) == 0) || !useInteriorZone) {
                    fallbackToBase = true;
                }
            }
        }

        if (fallbackToBase) {
            env->zoneExteriorFog = env->exteriorFog;
            env->zoneInteriorFog = env->interiorFog;
        } else {
            WorldEnvSampleZoneLightFog(env, &env->zoneExteriorFog, env->zoneExteriorParams);
            WorldEnvSampleZoneLightFog(
                env,
                &env->zoneInteriorFog,
                useInteriorZone ? env->zoneInteriorParams : env->zoneExteriorParams);

            if (env->mapId == 1651u) {
                const float clampedParam = std::fminf(env->zoneExteriorParams[0], 5554.0f);
                if (env->zoneExteriorFog.fogDensity == 1.5f && clampedParam > 500.0f) {
                    env->zoneExteriorFog.fogDensity = 1.5f - (clampedParam - 500.0f) * 0.0002967359f;
                }
            }

            if (useInteriorZone && zoneRec != nullptr) {
                const uint8_t* recBytes = static_cast<const uint8_t*>(zoneRec);
                if ((WorldEnvDb2GetZoneLightFlags(recBytes + 28) & 0x40u) != 0) {
                    env->interiorFog.fogColor = env->zoneInteriorFog.fogColor;
                    env->interiorFog.fogEnd = env->zoneInteriorFog.fogEnd;
                    env->interiorFog.fogStart = env->zoneInteriorFog.fogStart;
                    env->interiorFog.fogDensity = env->zoneInteriorFog.fogDensity;
                    env->interiorFog.flags94 = 0;
                }
            }
        }
    }

    float alpha = 0.0f;
    const float rawAlpha = env->zoneFogTimer * 0.039999999f;
    if (rawAlpha >= 0.0f) {
        alpha = std::fminf(rawAlpha, 1.0f);
    }
    if (env->isIndoors0 != 0 || env->isIndoors1 != 0) {
        alpha *= (1.0f - env->indoorsBlend);
    }
    env->weatherFogAlpha = alpha;

    float fogScale = 0.001f;
    if (env->hasZoneLight != 0 && env->useZoneFogBlend != 0) {
        fogScale = (alpha + 1.0f) * 0.00050000002f;
        const uint8_t alpha8 = static_cast<uint8_t>(static_cast<int32_t>(alpha * 255.0f));

        WorldEnvFogColorBlock& bExt = env->blendedExteriorFog;
        const WorldEnvFogColorBlock& sExt = env->exteriorFog;
        const WorldEnvFogColorBlock& zExt = env->zoneExteriorFog;

        bExt.fogColor = LerpRgbKeepAlpha(sExt.fogColor, zExt.fogColor, alpha8);
        bExt.fogEnd = LerpFloat(sExt.fogEnd, zExt.fogEnd, alpha);
        bExt.fogStart = LerpFloat(sExt.fogStart, zExt.fogStart, alpha);
        bExt.fogDensity = LerpFloat(sExt.fogDensity, zExt.fogDensity, alpha);
        bExt.skyFogStart = sExt.skyFogStart;
        bExt.skyFogEnd = sExt.skyFogEnd;
        bExt.flags94 = sExt.flags94;
        std::memcpy(bExt.extraParam0, sExt.extraParam0, sizeof(bExt.extraParam0));
        std::memcpy(bExt.extraParam1, sExt.extraParam1, sizeof(bExt.extraParam1));

        if (zExt.heightFogStart >= -9999.0f) {
            const float a3 = alpha * alpha * alpha;
            bExt.heightFogStart = sExt.heightFogStart + a3 * (zExt.heightFogStart - sExt.heightFogStart);
            bExt.heightFogEnd = LerpFloat(sExt.heightFogEnd, zExt.heightFogEnd, alpha);
            bExt.heightFogDensity = LerpFloat(sExt.heightFogDensity, zExt.heightFogDensity, alpha);
            bExt.heightFogWeight = LerpFloat(sExt.heightFogWeight, zExt.heightFogWeight, alpha);
            for (int i = 0; i < 4; ++i) {
                bExt.scatterVec[i] = LerpFloat(sExt.scatterVec[i], zExt.scatterVec[i], alpha);
            }
        } else {
            bExt.heightFogStart = sExt.heightFogStart;
            bExt.heightFogEnd = sExt.heightFogEnd;
            bExt.heightFogDensity = LerpFloat(sExt.heightFogDensity, zExt.fogDensity, alpha);
            bExt.heightFogWeight = (1.0f - alpha) * sExt.heightFogWeight;
            std::memcpy(bExt.scatterVec, sExt.scatterVec, sizeof(bExt.scatterVec));
        }

        bExt.skyFogDensity = LerpFloat(sExt.skyFogDensity, zExt.skyFogDensity, alpha);
        bExt.altFogColor = LerpRgbKeepAlpha(sExt.altFogColor, zExt.altFogColor, alpha8);
        bExt.shadowFogColor = LerpRgbKeepAlpha(sExt.shadowFogColor, zExt.shadowFogColor, alpha8);
        bExt.horizonFogColor = LerpRgbKeepAlpha(sExt.horizonFogColor, zExt.horizonFogColor, alpha8);
        bExt.farClip = LerpFloat(sExt.farClip, zExt.farClip, alpha);
        bExt.glowScale = LerpFloat(sExt.glowScale, zExt.glowScale, alpha);
        CopySunDir(bExt.sunDir, env->sunDir);
        bExt.blendWeight = LerpFloat(sExt.blendWeight, 1.0f, alpha);

        WorldEnvFogColorBlock& bInt = env->blendedInteriorFog;
        const WorldEnvFogColorBlock& sInt = env->interiorFog;
        const WorldEnvFogColorBlock& zInt = env->zoneInteriorFog;

        bInt.fogColor = LerpRgbKeepAlpha(sInt.fogColor, zInt.fogColor, alpha8);
        bInt.fogEnd = LerpFloat(sInt.fogEnd, zInt.fogEnd, alpha);
        bInt.fogStart = LerpFloat(sInt.fogStart, zInt.fogStart, alpha);
        bInt.fogDensity = LerpFloat(sInt.fogDensity, zInt.fogDensity, alpha);
        bInt.heightFogStart = LerpFloat(sInt.heightFogStart, zInt.heightFogStart, alpha);
        bInt.heightFogEnd = LerpFloat(sInt.heightFogEnd, zInt.heightFogEnd, alpha);
        bInt.heightFogDensity = LerpFloat(sInt.heightFogDensity, zInt.heightFogDensity, alpha);
        bInt.heightFogWeight = LerpFloat(sInt.heightFogWeight, zInt.heightFogWeight, alpha);
        bInt.skyFogStart = sInt.skyFogStart;
        bInt.skyFogEnd = sInt.skyFogEnd;
        bInt.skyFogDensity = LerpFloat(sInt.skyFogDensity, zInt.skyFogDensity, alpha);
        bInt.altFogColor = LerpRgbKeepAlpha(sInt.altFogColor, zInt.altFogColor, alpha8);
        bInt.shadowFogColor = LerpRgbKeepAlpha(sInt.shadowFogColor, zInt.shadowFogColor, alpha8);
        bInt.horizonFogColor = LerpRgbKeepAlpha(sInt.horizonFogColor, zInt.horizonFogColor, alpha8);
        bInt.farClip = LerpFloat(sInt.farClip, zInt.farClip, alpha);
        bInt.glowScale = LerpFloat(sInt.glowScale, zInt.glowScale, alpha);
        CopySunDir(bInt.sunDir, env->sunDir);
        bInt.blendWeight = LerpFloat(sInt.blendWeight, 1.0f, alpha);
        bInt.flags94 = sInt.flags94;
        for (int i = 0; i < 4; ++i) {
            bInt.scatterVec[i] = LerpFloat(sInt.scatterVec[i], zInt.scatterVec[i], alpha);
        }
        std::memcpy(bInt.extraParam0, sInt.extraParam0, sizeof(bInt.extraParam0));
        std::memcpy(bInt.extraParam1, sInt.extraParam1, sizeof(bInt.extraParam1));

        // Copy blended results back into primary exterior/interior active blocks
        env->exteriorFog.fogEnd = bExt.fogEnd;
        env->exteriorFog.fogStart = bExt.fogStart;
        env->exteriorFog.fogDensity = bExt.fogDensity;
        env->exteriorFog.heightFogStart = bExt.heightFogStart;
        env->exteriorFog.heightFogEnd = bExt.heightFogEnd;
        env->exteriorFog.heightFogDensity = bExt.heightFogDensity;
        env->exteriorFog.heightFogWeight = bExt.heightFogWeight;
        env->exteriorFog.skyFogStart = bExt.skyFogStart;
        env->exteriorFog.skyFogEnd = bExt.skyFogEnd;
        env->exteriorFog.skyFogDensity = bExt.skyFogDensity;
        env->exteriorFog.glowScale = bExt.glowScale;
        env->exteriorFog.blendWeight = bExt.blendWeight;
        env->exteriorFog.flags94 = bExt.flags94;
        CopySunDir(env->exteriorFog.sunDir, env->sunDir);
        std::memcpy(env->exteriorFog.scatterVec, bExt.scatterVec, sizeof(bExt.scatterVec));
        std::memcpy(env->exteriorFog.extraParam0, bExt.extraParam0, sizeof(bExt.extraParam0));
        std::memcpy(env->exteriorFog.extraParam1, bExt.extraParam1, sizeof(bExt.extraParam1));

        env->interiorFog.fogEnd = bInt.fogEnd;
        env->interiorFog.fogStart = bInt.fogStart;
        env->interiorFog.fogDensity = bInt.fogDensity;
        env->interiorFog.flags94 = bInt.flags94;
        CopySunDir(env->interiorFog.sunDir, env->sunDir);
    } else {
        if (env->useZoneFogBlend != 0) {
            fogScale = (alpha + 1.0f) * 0.00050000002f;
        }
        env->blendedExteriorFog = env->exteriorFog;
        env->blendedExteriorFog.fogModeFlag = 0;
        env->blendedInteriorFog = env->interiorFog;
        env->blendedInteriorFog.fogModeFlag = 3;
    }

    constexpr float kBaseFogScale = 0.00050000002f;
    env->exteriorFog.heightFogDensity *= kBaseFogScale;
    env->exteriorFog.fogDensity = std::fmaxf(env->exteriorFog.fogDensity, 0.5f) * kBaseFogScale;

    const float intDensClamped = std::fmaxf(env->interiorFog.fogDensity, 0.5f);
    env->interiorFog.fogDensity = intDensClamped * kBaseFogScale * 2.0f;
    env->interiorFog.heightFogDensity *= kBaseFogScale;

    env->blendedExteriorFog.fogDensity = std::fmaxf(env->blendedExteriorFog.fogDensity, 0.5f) * fogScale;
    env->blendedExteriorFog.heightFogDensity *= fogScale;

    const float bIntDensClamped = std::fmaxf(env->blendedInteriorFog.fogDensity, 0.5f);
    env->blendedInteriorFog.fogDensity = (bIntDensClamped + bIntDensClamped) * fogScale;
    env->blendedInteriorFog.heightFogDensity *= fogScale;

    env->zoneExteriorFog.fogDensity = std::fmaxf(env->zoneExteriorFog.fogDensity, 0.5f) * fogScale;
    env->zoneExteriorFog.heightFogDensity *= fogScale;

    env->zoneInteriorFog.fogDensity = std::fmaxf(env->zoneInteriorFog.fogDensity, 0.5f) * fogScale;
    env->zoneInteriorFog.heightFogDensity *= fogScale;

    env->skyboxFog = env->exteriorFog;
    env->skyboxFog.glowScale = 1.0f;
    env->skyboxFog.fogModeFlag = 2;

    return static_cast<uint32_t>(env->skyboxFog.fogModeFlag);
}

} // namespace wow
