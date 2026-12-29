#include "wow/world_light_env_update.h"

#include <cstring>

namespace wow {

extern void* g_worldWeatherDb2;
extern void* g_worldLightZoneDb2;
extern void* g_worldLightOverrideDb2;
extern uint32_t g_worldLightParamTableA[];
extern uint32_t g_worldLightParamTableB[];
extern uint64_t g_worldLightScratchVecA[4];
extern uint64_t g_worldLightScratchVecB[4];
extern float g_worldLightWeatherBlendState[8];
extern uint32_t g_worldLightPrevUpdateTimeMs;
extern void* g_worldLightFogGlobalParams;

extern void* WorldLightDb2GetRecord(void* db2, uint32_t id, uint64_t flags, void* scratch);
extern void WorldLightParamStackInit(void* stackBuf);
extern void WorldLightParamStackSeed(
    WorldLightEnvironment* env,
    void* stackBuf,
    void* zoneRec,
    int32_t modeFlags,
    uint32_t param0,
    uint32_t param1,
    uint32_t paramExtra);
extern void WorldLightQueryVisibleZones(void* queryHost, const float* cameraPos, void* outVec);
extern void WorldLightCopyZoneList(void* dstVec, const void* srcVec);
extern void WorldLightAccumulateZones(
    WorldLightEnvironment* env,
    void* zoneVec,
    uint32_t timeMs,
    void* stackBuf,
    int32_t modeFlags,
    uint32_t param0,
    uint32_t param1,
    uint32_t paramExtra,
    int8_t instantBlend);
extern void WorldLightUpdateSunDirection(WorldLightEnvironment* env);
extern void WorldLightBlendPrimarySecondary(WorldLightEnvironment* env, void* primaryStack, void* secondaryStack);
extern uint16_t WorldWeatherGetOverrideLightId(const void* weatherPayload);
extern void WorldLightApplyWeatherOverride(
    WorldLightEnvironment* env,
    int32_t timeOfDayMinutes,
    void* secondaryParams,
    uint16_t overrideId,
    void* overrideRec);
extern void WorldLightFinalizeColors(WorldLightEnvironment* env);
extern float WorldWeatherGetFogStart(const void* weatherPayload);
extern float WorldWeatherGetFogParam1(const void* weatherPayload);
extern float WorldWeatherGetFogParam2(const void* weatherPayload);
extern float WorldWeatherGetFogParam3(const void* weatherPayload);
extern void WorldLightSmoothWeatherBlend(float* state, const float* target, int32_t a3, int32_t a4, int32_t a5);
extern uint32_t* WorldLightApplyColorCurve(uint32_t* outColor, const uint32_t* inColor);
extern float WorldLightGetMapFogScale(void* mapRenderCtx);
extern void WorldLightUpdateVolumetricFog(
    void* fogState,
    void* primaryParams,
    int32_t a3,
    int32_t a4,
    uint8_t tintAlpha,
    uint32_t tintColor,
    uint32_t fogParamA,
    uint32_t fogParamB,
    float mapFogScale);
extern void WorldLightApplyTint(uint32_t* ioColor, uint8_t tintAlpha, uint32_t tintColor);
extern void WorldLightActivateSkybox(
    WorldLightEnvironment* env,
    uint32_t skyboxId,
    uint32_t* ioSlotCount,
    float* ioWeightAccum,
    float weight,
    int32_t isLayer);
extern float WorldLightGetFinalFogDistance(void* fogGlobalParams, uint64_t paramId);

void WorldLightEnvironmentUpdate(
    WorldLightEnvironment* env,
    uint64_t a2,
    uint64_t a3,
    uint8_t isIndoor,
    int8_t instantBlend) {
    (void)a2;
    (void)a3;

    uint32_t scratchU32 = 0;
    char scratchChar = 0;
    uint8_t* weatherRec = (env->weatherId != 0)
        ? static_cast<uint8_t*>(WorldLightDb2GetRecord(&g_worldWeatherDb2, env->weatherId, 0, &scratchU32))
        : nullptr;

    for (int i = 0; i < 6; ++i) {
        env->skyboxModels[i] = nullptr;
    }

    int32_t modeFlags = 4 * (static_cast<int32_t>(isIndoor) ^ 1);
    env->skyDirtyFlag = 0;

    if (env->lightZoneCount != 0) {
        uint8_t primaryStack[1144]{};
        uint8_t secondaryStack[1144]{};
        WorldLightParamStackInit(primaryStack);
        WorldLightParamStackInit(secondaryStack);

        void* defaultZoneRec = WorldLightDb2GetRecord(&g_worldLightZoneDb2, env->lightZoneIds[0], 0, &scratchChar);
        *reinterpret_cast<uint32_t*>(primaryStack + 304) = 0;

        WorldLightParamStackSeed(
            env,
            primaryStack,
            defaultZoneRec,
            modeFlags,
            g_worldLightParamTableA[env->lightParamIdx0],
            g_worldLightParamTableA[env->lightParamIdx1],
            env->lightParamExtra);
        WorldLightParamStackSeed(
            env,
            secondaryStack,
            defaultZoneRec,
            1,
            g_worldLightParamTableA[env->lightParamIdx0],
            g_worldLightParamTableA[env->lightParamIdx1],
            env->lightParamExtra);

        env->lightCacheA = 0;
        env->lightCacheB = 0;
        WorldLightQueryVisibleZones(env->worldLightQueryHost, env->cameraPos, g_worldLightScratchVecA);
        WorldLightCopyZoneList(g_worldLightScratchVecB, g_worldLightScratchVecA);

        WorldLightAccumulateZones(
            env,
            g_worldLightScratchVecA,
            env->currentTimeMs,
            primaryStack,
            modeFlags,
            g_worldLightParamTableA[env->lightParamIdx0],
            g_worldLightParamTableA[env->lightParamIdx1],
            env->lightParamExtra,
            instantBlend);
        WorldLightAccumulateZones(
            env,
            g_worldLightScratchVecB,
            env->currentTimeMs,
            secondaryStack,
            1,
            g_worldLightParamTableB[env->lightParamIdx0],
            g_worldLightParamTableA[env->lightParamIdx1],
            env->lightParamExtra,
            instantBlend);

        WorldLightUpdateSunDirection(env);
        WorldLightBlendPrimarySecondary(env, primaryStack, secondaryStack);

        std::memcpy(env->primaryParamsRaw, primaryStack, sizeof(env->primaryParamsRaw));
        std::memcpy(env->secondaryParamsRaw, secondaryStack, sizeof(env->secondaryParamsRaw));

        if (weatherRec) {
            uint16_t overrideId = WorldWeatherGetOverrideLightId(weatherRec + 28);
            if (overrideId != 0) {
                void* overrideRec = WorldLightDb2GetRecord(&g_worldLightOverrideDb2, overrideId, 0, &scratchChar);
                int32_t todMinutes = static_cast<int32_t>(env->dayProgress * 1440.0f + env->dayProgress * 1440.0f);
                WorldLightApplyWeatherOverride(env, todMinutes, env->secondaryParamsRaw, overrideId, overrideRec);
            }
        }
    } else {
        auto fillFallback = [](uint8_t* block) {
            std::memset(block + 12, 0xFF, 84);
            *reinterpret_cast<int32_t*>(block + 108) = -1;
            std::memset(block + 124, 0xFF, 88);
            std::memset(block + 256, 0xFF, 336);
            *reinterpret_cast<int32_t*>(block + 596) = -1;
            *reinterpret_cast<int32_t*>(block + 604) = -1;
            *reinterpret_cast<int32_t*>(block + 612) = -1;
            std::memset(block + 620, 0xFF, 524);

            *reinterpret_cast<float*>(block + 100) = 0.5f;
            *reinterpret_cast<float*>(block + 104) = 4.0f;
            *reinterpret_cast<uint32_t*>(block + 112) = 0xC61C4000u;
            *reinterpret_cast<float*>(block + 116) = 0.0f;
            *reinterpret_cast<float*>(block + 120) = 1.0f;
            *reinterpret_cast<float*>(block + 212) = 0.0f;
            *reinterpret_cast<float*>(block + 216) = 0.5f;
            std::memset(block + 220, 0, 16);
            *reinterpret_cast<uint32_t*>(block + 0) = 0xFF404040u;
            *reinterpret_cast<uint32_t*>(block + 4) = 0xFF404040u;
            *reinterpret_cast<uint32_t*>(block + 8) = 0xFF404040u;
            *reinterpret_cast<float*>(block + 236) = 0.5f;
            *reinterpret_cast<float*>(block + 240) = 1.0f;
            *reinterpret_cast<float*>(block + 244) = 0.75f;
            *reinterpret_cast<float*>(block + 248) = 1.0f;
            *reinterpret_cast<float*>(block + 252) = 0.0f;
            *reinterpret_cast<uint32_t*>(block + 592) = 0;
            *reinterpret_cast<uint32_t*>(block + 600) = 0;
            *reinterpret_cast<uint32_t*>(block + 608) = 0;
            *reinterpret_cast<uint32_t*>(block + 616) = 0;
        };

        fillFallback(env->primaryParamsRaw);
        fillFallback(env->secondaryParamsRaw);
        *reinterpret_cast<uint32_t*>(env->primaryParamsRaw + 96) = 1343554297u;
    }

    WorldLightFinalizeColors(env);

    float weatherTarget[4] = {0.0f, 0.0f, 0.0f, 0.0f};
    if (weatherRec) {
        float fogStart = WorldWeatherGetFogStart(weatherRec + 28);
        if (fogStart > 0.0000099999997f) {
            float negStart = -fogStart;
            float underwaterVal = *reinterpret_cast<const float*>(env->secondaryParamsRaw + 252);
            float scaled = (underwaterVal - 1.0f) * env->weatherIntensity;
            float clamped = (scaled <= 0.0f) ? scaled : 0.0f;
            if (clamped <= negStart) {
                clamped = negStart;
            } else if (clamped > 0.0f) {
                clamped = 0.0f;
            }
            weatherTarget[0] = 1.0f - (clamped / negStart);
            weatherTarget[1] = WorldWeatherGetFogParam1(weatherRec + 28);
            weatherTarget[2] = WorldWeatherGetFogParam2(weatherRec + 28);
            weatherTarget[3] = WorldWeatherGetFogParam3(weatherRec + 28);
        }
    }

    if (g_worldLightPrevUpdateTimeMs != 0) {
        WorldLightSmoothWeatherBlend(g_worldLightWeatherBlendState, weatherTarget, 0, 0, 0);
    } else {
        std::memcpy(g_worldLightWeatherBlendState, weatherTarget, sizeof(weatherTarget));
        std::memset(g_worldLightWeatherBlendState + 4, 0, 16);
    }
    g_worldLightPrevUpdateTimeMs = env->currentTimeMs;

    env->fogColorMain = *WorldLightApplyColorCurve(&scratchU32, &env->fogColorMain);
    env->fogColorHorizon = *WorldLightApplyColorCurve(&scratchU32, &env->fogColorHorizon);
    env->fogColorSecondary = *WorldLightApplyColorCurve(&scratchU32, &env->fogColorSecondary);

    if (env->hasVolumetricFog != 0) {
        float mapFogScale = WorldLightGetMapFogScale(env->fogTargetHost->mapRenderCtx);
        WorldLightUpdateVolumetricFog(
            env->volumetricFogState,
            env->primaryParamsRaw,
            0,
            0,
            env->tintAlpha,
            env->tintColor,
            env->fogParamA,
            env->fogParamB,
            mapFogScale);
    }

    env->skyDirtyFlag = 0;
    env->fogParamA = 0;
    env->fogParamB = 0;

    uint32_t skyColor = *reinterpret_cast<const uint32_t*>(env->primaryParamsRaw + 60);
    env->skyBandColor2 = skyColor;
    env->skyBandColor0 = skyColor;

    uint32_t depthIdx = (env->waterDepthBucket < 9u) ? env->waterDepthBucket : 9u;
    env->selectedWaterColor = *reinterpret_cast<const uint32_t*>(env->primaryParamsRaw + 20 + depthIdx * 4u);
    env->selectedWaterColor |= 0xFF000000u;

    env->skyBandColor3 = skyColor;
    env->skyBandColor4 = skyColor;
    env->skyBandColor1 = skyColor;

    if (static_cast<float>(env->tintAlpha) != 0.0f) {
        WorldLightApplyTint(&env->ambientTintColor, env->tintAlpha, env->tintColor);
        WorldLightApplyTint(&env->sunAmbientColor, env->tintAlpha, env->tintColor);
        WorldLightApplyTint(&env->sunDiffuseColor, env->tintAlpha, env->tintColor);
        WorldLightApplyTint(&env->fogColorMain, env->tintAlpha, env->tintColor);
        WorldLightApplyTint(&env->fogColorHorizon, env->tintAlpha, env->tintColor);
        WorldLightApplyTint(&env->fogColorSecondary, env->tintAlpha, env->tintColor);
        WorldLightApplyTint(&env->skyBandColor2, env->tintAlpha, env->tintColor);
        WorldLightApplyTint(&env->skyBandColor3, env->tintAlpha, env->tintColor);
        WorldLightApplyTint(&env->skyBandColor4, env->tintAlpha, env->tintColor);
    }

    if (env->skyFadeAmount > 0.0f) {
        uint8_t fadeAlpha = static_cast<uint8_t>(static_cast<int32_t>((1.0f - env->skyFadeAmount) * 255.0f));
        uint32_t alphaShift = static_cast<uint32_t>(fadeAlpha) << 24;
        env->skyBandColor2 = (env->skyBandColor2 & 0x00FFFFFFu) | alphaShift;
        env->skyBandColor0 = (env->skyBandColor0 & 0x00FFFFFFu) | alphaShift;
        env->skyBandColor3 = (env->skyBandColor3 & 0x00FFFFFFu) | alphaShift;
        env->skyBandColor1 = (env->skyBandColor1 & 0x00FFFFFFu) | alphaShift;
        env->skyBandColor4 = (env->skyBandColor4 & 0x00FFFFFFu) | alphaShift;
    }

    float skyboxWeightAccum = 1.0f;
    *reinterpret_cast<float*>(env->primaryParamsRaw + 196) = 1.0f;
    int32_t layerCount = *reinterpret_cast<const int32_t*>(env->primaryParamsRaw + 584);
    uint32_t activeSlots = 0;
    float remainWeight = 1.0f;

    const auto* layers = reinterpret_cast<const WorldLightSkyboxLayer*>(env->primaryParamsRaw + 328);
    for (int32_t layerIdx = layerCount - 1; layerIdx >= 0; --layerIdx) {
        if (!layers[layerIdx].active) {
            continue;
        }
        for (uint32_t e = 0; e < 3u && activeSlots < 3u; ++e) {
            uint32_t sbId = layers[layerIdx].entries[e].skyboxId;
            if (sbId != 0) {
                float w = (layers[layerIdx].entries[e].weight * layers[layerIdx].layerAlpha) * remainWeight;
                WorldLightActivateSkybox(env, sbId, &activeSlots, &skyboxWeightAccum, w, 1);
            }
        }
        remainWeight *= (1.0f - layers[layerIdx].layerAlpha);
        if (remainWeight <= 0.00000011920929f) {
            break;
        }
    }

    const auto* baseSkyboxes = reinterpret_cast<const WorldLightSkyboxSlotEntry*>(env->primaryParamsRaw + 592);
    for (uint32_t i = 0; i < 3u; ++i) {
        if (baseSkyboxes[i].skyboxId != 0) {
            WorldLightActivateSkybox(
                env, baseSkyboxes[i].skyboxId, &activeSlots, &skyboxWeightAccum, remainWeight * baseSkyboxes[i].weight, 0);
        }
    }

    for (uint32_t slot = activeSlots; slot < 3u; ++slot) {
        if (env->skyboxModels[slot]) {
            env->skyboxModels[slot]->activeWeight = 0;
        }
    }

    env->finalFogDistance = WorldLightGetFinalFogDistance(&g_worldLightFogGlobalParams, 4);
}

} // namespace wow
