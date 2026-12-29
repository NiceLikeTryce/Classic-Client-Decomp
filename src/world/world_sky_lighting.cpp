#include <wow/world_sky_lighting.h>

#include <cmath>

namespace wow {

namespace world_sky_detail {

struct SkyCameraBasis {
    WorldSkyVec3 up;
    WorldSkyVec3 forward;
    WorldSkyVec3 right;
};

struct SkyLightingSyncPack {
    u32 indoorFlag;
    u32 envQuality;
    u32 weatherBlend;
};

struct SkyRenderFeatureVtable {
    void* pad_00[7];
    u8(__fastcall* IsEnabled)(void* mgr);
};
static_assert(offsetof(SkyRenderFeatureVtable, IsEnabled) == 56, "SkyRenderFeatureVtable::IsEnabled offset");

struct SkyRenderFeatureMgr {
    SkyRenderFeatureVtable* vtbl;
};

using GetSkyMgrFn = void*(__fastcall*)(void* worldMap);
using GetLightStateFn = WorldLightState*(__fastcall*)(void* worldMap);
using GetCameraPosFn = WorldSkyVec3*(__fastcall*)(void* worldMap);
using SetAudioListenerPosFn = void(__fastcall*)(const WorldSkyVec3* pos);
using GetGameTimeMsFn = u32(__fastcall*)();
using GetFrameDeltaFn = u32(__fastcall*)();
using IsWorldVisibleFn = u32(__fastcall*)();
using GetLightColorBytesFn = const u8*(__fastcall*)(WorldLightState* st, u64 idx);
using GetAmbientColorFn = WorldSkyFloat4*(__fastcall*)(WorldSkyFloat4* out, const u8* colorBytes);
using GetDefaultAmbientFn = WorldSkyFloat4*(__fastcall*)(WorldSkyFloat4* out);
using GetCameraBasisFn = const float*(__fastcall*)(void* worldMap);
using GetSunDirFn = void(__fastcall*)(void* skyMgr, WorldSkyVec3* outDir);
using GetMoonDirFn = void(__fastcall*)(void* skyMgr, WorldSkyVec3* outDir);
using GetCelestialIntensityFn = float(__fastcall*)(void* skyMgr);
using GetWaterLevelFn = float(__fastcall*)(void* worldMap);
using GetTerrainScaleFn = float(__fastcall*)(void* worldMap);
using HasWorldSessionFn = u8(__fastcall*)();
using GetActivePlayerFn = void*(__fastcall*)();
using GetEnvQualityFn = u8(__fastcall*)();
using IsCameraUnderwaterFn = u32(__fastcall*)(void* worldMap, u64 flags);
using NotifyIndoorStateFn = void(__fastcall*)(u8 indoor);
using SyncSkyLightingFn = void(__fastcall*)(void* skyMgr, WorldLightState* st);
using PushRenderVarFn = void(__fastcall*)(u8 channel, u64 count, const void* data);
using GetSkyRenderObjFn = void*(__fastcall*)(void* skyMgr);
using BeginSkyPassFn = void*(__fastcall*)(void* skyObj, u64 flags);
using IsNightSkyModeFn = u8(__fastcall*)();
using PrepareNightSkyAFn = void(__fastcall*)();
using PrepareNightSkyBFn = u32(__fastcall*)();
using UpdateNightSkyFn = void(__fastcall*)(void* skyMgr, u32 mode);
using UpdateDaySkyFn = void(__fastcall*)(void* skyMgr);
using EndSkyPassFn = void(__fastcall*)(void* passHandle);
using IsRenderFeatureFlagFn = u8(__fastcall*)(u8 idx);
using GetRenderFeatureMgrFn = SkyRenderFeatureMgr*(__fastcall*)();
using ApplyEnvRenderQualityFn = void(__fastcall*)(SkyRenderFeatureMgr* mgr, u8 quality, u8 weather);
using UpdateWorldParticlesFn = void(__fastcall*)();
using ApplyShadowPresetFn = void(__fastcall*)(WorldSceneHost* scene, u32 preset);
using CanApplyWaterPresetFn = u8(__fastcall*)();
using ApplyWaterPresetFn = int64_t(__fastcall*)(WorldSceneHost* scene, u32 preset);

using CheckNodeBoundsFn = u8(__fastcall*)(WmoRaycastContext* ctx, WmoBspTree* tree, const WmoBspNode* node);
using IntersectTriFastFn = u8(__fastcall*)(const u8* rayDesc, const void* verts, const u16* triIdx, float* outT, u64 unused);
using IntersectTriExactFn = u8(__fastcall*)(const u8* rayDesc, const void* verts, const u16* triIdx, float* outT, u64 unused, i32 magic);

}  // namespace world_sky_detail

using namespace world_sky_detail;

extern u32 g_skyTimeMs;
extern u32 g_skyFrameDelta;
extern WorldSkyFloat4 g_skyFogColor;
extern WorldSkyFloat4 g_skyAmbientColor;
extern WorldSkyFloat4 g_skyCamForward;
extern WorldSkyFloat4 g_skyCamRight;
extern WorldSkyFloat4 g_skyCamUp;
extern WorldSkyFloat4 g_skyCamOrigin;
extern WorldSkyFloat4 g_skyFogParams;
extern WorldSkyFloat4 g_skyCelestialDir;
extern WorldSkyFloat4 g_skyCelestialParams;
extern WorldSkyFloat4 g_skyCelestialColor;
extern WorldSkyFloat4 g_skyWaterParams;
extern WorldSkyFloat4 g_skyStaticParams;
extern u8 g_skyEnvQualityEnabled;
extern u32 g_skyPendingShadowPreset;
extern u32 g_skyActiveShadowPreset;
extern u32 g_skyPendingWaterPreset;
extern u32 g_skyActiveWaterPreset;

extern GetSkyMgrFn g_skyGetMgr;
extern GetLightStateFn g_skyGetLightState;
extern GetCameraPosFn g_skyGetCameraPos;
extern SetAudioListenerPosFn g_skySetListenerPos;
extern GetGameTimeMsFn g_skyGetGameTimeMs;
extern GetFrameDeltaFn g_skyGetFrameDelta;
extern IsWorldVisibleFn g_skyIsWorldVisible;
extern GetLightColorBytesFn g_skyGetLightColorBytes;
extern GetAmbientColorFn g_skyGetAmbientColor;
extern GetDefaultAmbientFn g_skyGetDefaultAmbient;
extern GetCameraBasisFn g_skyGetCameraBasis;
extern GetSunDirFn g_skyGetSunDir;
extern GetMoonDirFn g_skyGetMoonDir;
extern GetCelestialIntensityFn g_skyGetSunIntensity;
extern GetCelestialIntensityFn g_skyGetMoonIntensity;
extern GetWaterLevelFn g_skyGetWaterLevel;
extern GetTerrainScaleFn g_skyGetTerrainScale;
extern HasWorldSessionFn g_skyHasWorldSession;
extern GetActivePlayerFn g_skyGetActivePlayer;
extern GetEnvQualityFn g_skyGetEnvQuality;
extern IsCameraUnderwaterFn g_skyIsUnderwater;
extern NotifyIndoorStateFn g_skyNotifyIndoor;
extern SyncSkyLightingFn g_skySyncLighting;
extern PushRenderVarFn g_skyPushRenderVar;
extern GetSkyRenderObjFn g_skyGetRenderObj;
extern BeginSkyPassFn g_skyBeginPass;
extern IsNightSkyModeFn g_skyIsNightMode;
extern PrepareNightSkyAFn g_skyPrepNightA;
extern PrepareNightSkyBFn g_skyPrepNightB;
extern UpdateNightSkyFn g_skyUpdateNight;
extern UpdateDaySkyFn g_skyUpdateDay;
extern EndSkyPassFn g_skyEndPass;
extern IsRenderFeatureFlagFn g_skyCheckFeatureFlag;
extern GetRenderFeatureMgrFn g_skyGetFeatureMgr;
extern ApplyEnvRenderQualityFn g_skyApplyEnvQuality;
extern UpdateWorldParticlesFn g_skyUpdateParticles;
extern ApplyShadowPresetFn g_skyApplyShadowPreset;
extern CanApplyWaterPresetFn g_skyCanApplyWaterPreset;
extern ApplyWaterPresetFn g_skyApplyWaterPreset;

extern u32 g_wmoVisitedCount;
extern u16 g_wmoVisitedFaces[8192];
extern u16 g_wmoBestHitFace;
extern u32 g_wmoHitFound;
extern CheckNodeBoundsFn g_wmoCheckNodeBounds;
extern IntersectTriFastFn g_wmoIntersectTriFast;
extern IntersectTriExactFn g_wmoIntersectTriExact;

int64_t __fastcall UpdateWorldSkyAndLighting(WorldSceneHost* scene) {
    void* skyMgr = g_skyGetMgr(scene->worldMap);
    WorldLightState* lightSt = g_skyGetLightState(scene->worldMap);
    WorldSkyVec3* camPos = g_skyGetCameraPos(scene->worldMap);
    g_skySetListenerPos(camPos);

    g_skyTimeMs = g_skyGetGameTimeMs();
    g_skyFrameDelta = g_skyGetFrameDelta();

    if (g_skyIsWorldVisible()) {
        const u8* colorBytes = g_skyGetLightColorBytes(lightSt, 4);
        WorldSkyFloat4 ambBuf{};
        WorldSkyFloat4* ambPtr = lightSt->useCustomAmbient
                                     ? g_skyGetAmbientColor(&ambBuf, colorBytes)
                                     : g_skyGetDefaultAmbient(&ambBuf);
        g_skyAmbientColor = *ambPtr;

        constexpr float kInv255 = 0.0039215689f;
        g_skyFogColor = {{
            static_cast<float>(colorBytes[2]) * kInv255,
            static_cast<float>(colorBytes[1]) * kInv255,
            static_cast<float>(colorBytes[0]) * kInv255,
            0.0f,
        }};

        g_skyCamOrigin = {{camPos->x, camPos->y, camPos->z, 0.0f}};
        const float* basis = g_skyGetCameraBasis(scene->worldMap);
        g_skyCamForward = {{basis[3] - camPos->x, basis[4] - camPos->y, basis[5] - camPos->z, 0.0f}};
        g_skyCamRight = {{basis[6] - basis[3], basis[7] - basis[4], basis[8] - basis[5], 0.0f}};
        g_skyCamUp = {{basis[0] - basis[3], basis[1] - basis[4], basis[2] - basis[5], 0.0f}};

        g_skyFogParams = {{0.0f, 0.0f, 0.0f, 0.0f}};
        *reinterpret_cast<u32*>(&g_skyFogParams.v[0]) = lightSt->fogParam;

        WorldSkyVec3 sunDir{};
        WorldSkyVec3 moonDir{};
        g_skyGetSunDir(skyMgr, &sunDir);
        g_skyGetMoonDir(skyMgr, &moonDir);

        float factor = 0.0f;
        if (sunDir.z <= moonDir.z) {
            g_skyCelestialDir = {{moonDir.x, moonDir.y, moonDir.z, 0.0f}};
            g_skyCelestialParams.v[0] = g_skyGetMoonIntensity(skyMgr);
            const float t = ((moonDir.z - camPos->z) - 3.0f) * 0.14285715f;
            if (t >= 0.0f) {
                factor = std::fminf(t, 1.0f);
            }
            g_skyCelestialParams.v[1] = factor * 1.2f;
            g_skyCelestialColor = {{0.266667f, 0.572549f, 0.709804f, 0.0f}};
        } else {
            g_skyCelestialDir = {{sunDir.x, sunDir.y, sunDir.z, 0.0f}};
            g_skyCelestialParams.v[0] = g_skyGetSunIntensity(skyMgr);
            const float t = ((sunDir.z - camPos->z) - 6.0f) * 0.25f;
            if (t >= 0.0f) {
                factor = std::fminf(t, 1.0f);
            }
            g_skyCelestialParams.v[1] = factor * 1.4f;
            g_skyCelestialColor = {{0.596078f, 0.701961f, 0.909804f, 0.0f}};
        }

        g_skyWaterParams.v[0] = g_skyGetWaterLevel(scene->worldMap);
        g_skyWaterParams.v[1] = g_skyGetWaterLevel(scene->worldMap) + camPos->z;
        g_skyWaterParams.v[2] = g_skyGetTerrainScale(scene->worldMap);
        g_skyStaticParams = {{4.0f, 0.0f, 120.0f, 100.0f}};
    }

    u8 envQuality = 0;
    u32 indoorFlag = 0;
    u8 underwaterWeight = 0;
    if (g_skyHasWorldSession() && g_skyGetActivePlayer()) {
        if (g_skyEnvQualityEnabled) {
            envQuality = g_skyGetEnvQuality();
        }
        if (g_skyIsUnderwater(scene->worldMap, 0)) {
            underwaterWeight = 84;
            indoorFlag = 1;
        }
    }

    g_skyNotifyIndoor(static_cast<u8>(indoorFlag));
    const u8 maxWeather = (envQuality > underwaterWeight) ? envQuality : underwaterWeight;
    g_skySyncLighting(skyMgr, lightSt);

    const u8 curQuality = g_skyEnvQualityEnabled ? g_skyGetEnvQuality() : 0u;
    const SkyLightingSyncPack syncPack{indoorFlag, curQuality, maxWeather};
    g_skyPushRenderVar(1, 3, &syncPack);

    const i32 qualityVal = curQuality;
    g_skyPushRenderVar(2, 1, &qualityVal);

    void* skyObj = g_skyGetRenderObj(skyMgr);
    void* passHandle = g_skyBeginPass(skyObj, 0);
    if (g_skyIsNightMode()) {
        g_skyPrepNightA();
        const u32 nightMode = g_skyPrepNightB();
        g_skyUpdateNight(skyMgr, nightMode);
    } else {
        g_skyUpdateDay(skyMgr);
    }
    g_skyEndPass(passHandle);

    if (g_skyCheckFeatureFlag(5)) {
        SkyRenderFeatureMgr* mgr = g_skyGetFeatureMgr();
        g_skyApplyEnvQuality(mgr, curQuality, maxWeather);
    }
    g_skyUpdateParticles();

    if (g_skyPendingShadowPreset != g_skyActiveShadowPreset) {
        SkyRenderFeatureMgr* mgr = g_skyGetFeatureMgr();
        if (mgr && mgr->vtbl->IsEnabled(mgr)) {
            g_skyApplyShadowPreset(scene, g_skyPendingShadowPreset);
        }
    }

    if (g_skyPendingWaterPreset != g_skyActiveWaterPreset) {
        if (g_skyCanApplyWaterPreset()) {
            return g_skyApplyWaterPreset(scene, g_skyPendingWaterPreset);
        }
    }
    return g_skyActiveWaterPreset;
}

int64_t __fastcall IntersectWmoLeafTriangles(const WmoBspQueryPair* query, const WmoBspNode* node) {
    if (g_wmoCheckNodeBounds(query->rayCtx, query->tree, node)) {
        return 1;
    }

    const u16* faceList = query->tree->faceIndices + node->firstFaceIndex;
    for (u32 i = 0; i < node->faceCount; ++i) {
        WmoRaycastContext* ctx = query->rayCtx;
        const u16 faceIdx = faceList[i];
        WmoFaceAttr& attr = ctx->faceAttrs[faceIdx];

        bool shouldTest = false;
        if (ctx->checkFlag10 && (attr.flags & 0x10u) != 0) {
            shouldTest = true;
        } else if ((static_cast<u8>(ctx->filterMask) & attr.flags) == 0) {
            if (attr.materialId == 0xFFu || ctx->materials[attr.materialId].shaderType == 0) {
                shouldTest = (ctx->filterMask & 0x200u) == 0;
            } else {
                shouldTest = (ctx->filterMask & 0x100u) == 0;
            }
        }

        if (!shouldTest) {
            continue;
        }

        if (g_wmoVisitedCount < 0x2000u) {
            g_wmoVisitedFaces[g_wmoVisitedCount++] = faceIdx;
            attr.flags |= 0x80u;

            float hitT = 0.0f;
            const u16* triIndices = ctx->indices + 3u * faceIdx;
            const u8 hit = (ctx->filterMask & 0x400u) != 0
                               ? g_wmoIntersectTriFast(ctx->rayDesc, ctx->vertices, triIndices, &hitT, 0)
                               : g_wmoIntersectTriExact(ctx->rayDesc, ctx->vertices, triIndices, &hitT, 0, 990057071);
            if (hit && hitT >= 0.0f && hitT <= ctx->bestHitT) {
                ctx->bestHitT = hitT;
                g_wmoBestHitFace = faceIdx;
                g_wmoHitFound = 1;
                *ctx->outBestDist = hitT * ctx->rayLength;
                *ctx->outBestDist = std::fminf(ctx->maxClampDist, *ctx->outBestDist);
            }
        } else if (ctx->overflowFlags) {
            *ctx->overflowFlags |= 1u;
        }
    }
    return node->faceCount;
}

}  // namespace wow
