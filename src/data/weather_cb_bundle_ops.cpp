#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

constexpr u64 kSsoCapMask = 0x7FFFFFFFFFFFFFFFULL;
constexpr u32 kAllocLineFree = 4294967290u;
constexpr const char* kMapWeatherPath =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\MapWeather.cpp";
constexpr const char* kBoltNodeTag = ".?AUSBoltNode@CLightningGenerator@DayNight@@";
constexpr const char* kMistTexPath = "textures\\Weather\\WeatherMistGrainy01.blp";

struct Vec3f {
    float x;
    float y;
    float z;
};
static_assert(sizeof(Vec3f) == 12, "Vec3f size mismatch");

struct BlzFnStorageInfo {
    u64 size;
    u64 align;
    u8 isNonTrivial;
    u8 pad11[7];
};
static_assert(sizeof(BlzFnStorageInfo) == 24, "BlzFnStorageInfo size mismatch");

struct BlzFnVtbl {
    void* pad00[2];
    void(__fastcall* queryStorage)(void*, BlzFnStorageInfo*);
    void(__fastcall* moveConstruct)(void*, void*);
};
static_assert(offsetof(BlzFnVtbl, queryStorage) == 16, "BlzFnVtbl::queryStorage offset mismatch");
static_assert(offsetof(BlzFnVtbl, moveConstruct) == 24, "BlzFnVtbl::moveConstruct offset mismatch");

struct BlzFnSlot {
    u64 words[5];
};
static_assert(sizeof(BlzFnSlot) == 40, "BlzFnSlot size mismatch");

struct BlzCallbackBundle {
    BlzFnSlot head;
    BlzFnSlot groupA[12];
    BlzFnSlot mid;
    BlzFnSlot groupB[2];
    BlzFnSlot tail;
};
static_assert(offsetof(BlzCallbackBundle, groupA) == 40, "BlzCallbackBundle::groupA offset mismatch");
static_assert(offsetof(BlzCallbackBundle, mid) == 520, "BlzCallbackBundle::mid offset mismatch");
static_assert(offsetof(BlzCallbackBundle, groupB) == 560, "BlzCallbackBundle::groupB offset mismatch");
static_assert(offsetof(BlzCallbackBundle, tail) == 640, "BlzCallbackBundle::tail offset mismatch");

struct WeatherSceneArg {
    u8 pad00[40];
    void* sceneCtx;
    u8 pad30[24];
    u64 frameStamp;
};
static_assert(offsetof(WeatherSceneArg, sceneCtx) == 40, "WeatherSceneArg::sceneCtx offset mismatch");
static_assert(offsetof(WeatherSceneArg, frameStamp) == 72, "WeatherSceneArg::frameStamp offset mismatch");

struct WeatherMistObj {
    void* owner;
    u8 visible;
    u8 pad09[3];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    u8 pad28[4];
    u8 emitter[112];
    u32 stateFlag;
    u32 pad9C;
    u64 listAHead;
    u64 listATail;
    u64 listAExtra0;
    u64 listAExtra1;
    u32 listACount;
    u32 padC4;
    u64 listBHead;
    u64 listBTail;
    u64 mistParam;
};
static_assert(offsetof(WeatherMistObj, visible) == 8, "WeatherMistObj::visible offset mismatch");
static_assert(offsetof(WeatherMistObj, maxZ) == 32, "WeatherMistObj::maxZ offset mismatch");
static_assert(offsetof(WeatherMistObj, emitter) == 40, "WeatherMistObj::emitter offset mismatch");
static_assert(offsetof(WeatherMistObj, stateFlag) == 152, "WeatherMistObj::stateFlag offset mismatch");
static_assert(offsetof(WeatherMistObj, listAHead) == 160, "WeatherMistObj::listAHead offset mismatch");
static_assert(offsetof(WeatherMistObj, listATail) == 168, "WeatherMistObj::listATail offset mismatch");
static_assert(offsetof(WeatherMistObj, listBHead) == 200, "WeatherMistObj::listBHead offset mismatch");
static_assert(offsetof(WeatherMistObj, listBTail) == 208, "WeatherMistObj::listBTail offset mismatch");
static_assert(offsetof(WeatherMistObj, mistParam) == 216, "WeatherMistObj::mistParam offset mismatch");

struct WeatherParticleObj {
    u8 pad00[8];
    u8 active;
    u8 pad09[119];
    u8 dirty128;
    u8 pad89[15];
    u8 dirty144;
};
static_assert(offsetof(WeatherParticleObj, active) == 8, "WeatherParticleObj::active offset mismatch");
static_assert(offsetof(WeatherParticleObj, dirty128) == 128, "WeatherParticleObj::dirty128 offset mismatch");
static_assert(offsetof(WeatherParticleObj, dirty144) == 144, "WeatherParticleObj::dirty144 offset mismatch");

struct MapWeatherState {
    u64 frameStamp;
    u8 pad08[56];
    u64 volumeFlag;
    u8 pad48[8];
    void** activeVolumes;
    u64 activeCount;
    u8 pad60[4320];
    i32 weatherMode;
    u8 pad1144[16];
    float curIntensity;
    float appliedIntensity;
    float prevIntensity;
    float curDensity;
    u32 pad1164;
    float targetDensity;
    u32 changeTime;
    u32 pad1170;
    i32 pendingType;
    u32 pad1178;
    u8 hasActiveWeather;
    u8 transitionFlag;
    u8 pad117E[2];
    float windLerpA;
    u32 pad1184;
    float windLerpB;
    u8 pad118C[12];
    u32 pendingA;
    u32 pendingB;
    float pendingIntensity;
    u32 pad11A4;
    u64 pendingData;
    u32 pendingArg0;
    u8 pendingFlag;
    u8 pad11B5[3];
    i32 pendingArg1;
    u32 pad11BC;
    u8 hasDeferredInit;
    u8 crossfading;
    u8 pad11E2[2];
    float crossfadeT;
    u32 curSkyId;
    u32 targetSkyId;
    WeatherParticleObj* rainObj;
    WeatherParticleObj* snowObj;
    WeatherMistObj* mistObj;
    void* windMgr;
    u8 pad1208[4];
    Vec3f ambientColor;
    Vec3f sunColor;
    float sunPower;
    float sunScale;
    u8 pad122C[4];
    u8 envStateA[16];
    u8 envStateB[40];
    u8 envStateC[48];
    void* weatherRec;
    i32 customWeatherId;
    u8 pad128C[132];
    Vec3f windVec;
    Vec3f savedCamPos;
    Vec3f curCamPos;
    u32 windReady;
    i32 windMode;
    float windAngle;
    float windSpeed;
    u32 pad1344;
    u64 tailZero0;
    u64 tailZero1;
};
static_assert(offsetof(MapWeatherState, volumeFlag) == 64, "MapWeatherState::volumeFlag offset mismatch");
static_assert(offsetof(MapWeatherState, activeVolumes) == 80, "MapWeatherState::activeVolumes offset mismatch");
static_assert(offsetof(MapWeatherState, activeCount) == 88, "MapWeatherState::activeCount offset mismatch");
static_assert(offsetof(MapWeatherState, weatherMode) == 4416, "MapWeatherState::weatherMode offset mismatch");
static_assert(offsetof(MapWeatherState, prevIntensity) == 4444, "MapWeatherState::prevIntensity offset mismatch");
static_assert(offsetof(MapWeatherState, pendingType) == 4468, "MapWeatherState::pendingType offset mismatch");
static_assert(offsetof(MapWeatherState, pendingA) == 4504, "MapWeatherState::pendingA offset mismatch");
static_assert(offsetof(MapWeatherState, hasDeferredInit) == 4544, "MapWeatherState::hasDeferredInit offset mismatch");
static_assert(offsetof(MapWeatherState, crossfading) == 4545, "MapWeatherState::crossfading offset mismatch");
static_assert(offsetof(MapWeatherState, crossfadeT) == 4548, "MapWeatherState::crossfadeT offset mismatch");
static_assert(offsetof(MapWeatherState, curSkyId) == 4552, "MapWeatherState::curSkyId offset mismatch");
static_assert(offsetof(MapWeatherState, targetSkyId) == 4556, "MapWeatherState::targetSkyId offset mismatch");
static_assert(offsetof(MapWeatherState, rainObj) == 4560, "MapWeatherState::rainObj offset mismatch");
static_assert(offsetof(MapWeatherState, snowObj) == 4568, "MapWeatherState::snowObj offset mismatch");
static_assert(offsetof(MapWeatherState, mistObj) == 4576, "MapWeatherState::mistObj offset mismatch");
static_assert(offsetof(MapWeatherState, windMgr) == 4584, "MapWeatherState::windMgr offset mismatch");
static_assert(offsetof(MapWeatherState, ambientColor) == 4596, "MapWeatherState::ambientColor offset mismatch");
static_assert(offsetof(MapWeatherState, sunColor) == 4608, "MapWeatherState::sunColor offset mismatch");
static_assert(offsetof(MapWeatherState, sunPower) == 4620, "MapWeatherState::sunPower offset mismatch");
static_assert(offsetof(MapWeatherState, envStateA) == 4632, "MapWeatherState::envStateA offset mismatch");
static_assert(offsetof(MapWeatherState, weatherRec) == 4736, "MapWeatherState::weatherRec offset mismatch");
static_assert(offsetof(MapWeatherState, customWeatherId) == 4744, "MapWeatherState::customWeatherId offset mismatch");
static_assert(offsetof(MapWeatherState, windVec) == 4880, "MapWeatherState::windVec offset mismatch");
static_assert(offsetof(MapWeatherState, savedCamPos) == 4892, "MapWeatherState::savedCamPos offset mismatch");
static_assert(offsetof(MapWeatherState, curCamPos) == 4904, "MapWeatherState::curCamPos offset mismatch");
static_assert(offsetof(MapWeatherState, windReady) == 4916, "MapWeatherState::windReady offset mismatch");
static_assert(offsetof(MapWeatherState, windMode) == 4920, "MapWeatherState::windMode offset mismatch");
static_assert(offsetof(MapWeatherState, windAngle) == 4924, "MapWeatherState::windAngle offset mismatch");
static_assert(offsetof(MapWeatherState, windSpeed) == 4928, "MapWeatherState::windSpeed offset mismatch");
static_assert(offsetof(MapWeatherState, tailZero0) == 4936, "MapWeatherState::tailZero0 offset mismatch");

struct BoltNode64 {
    u8 raw[64];
};
static_assert(sizeof(BoltNode64) == 64, "BoltNode64 size mismatch");

struct BoltNodeVec {
    BoltNode64* data;
    u64 count;
    u64 cap;
};
static_assert(sizeof(BoltNodeVec) == 24, "BoltNodeVec size mismatch");

} // namespace

extern "C" {
extern i32 g_w54a_mistRefCount;                                                     // 0x143247728

void* w54a_SMemAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 flags); // 0x14020BCA0
void w54a_FnMoveSlot(BlzFnSlot* dst, BlzFnSlot* src);                               // 0x140229450
void w54a_FnDestroySlot(BlzFnSlot* slot);                                           // 0x140217650

void w54a_WeatherApplyPending(MapWeatherState* w, u32 a, u32 b, float intensity,
                              u64 data, u32 arg0, u8 flag, i32 arg1);               // 0x141AA06F0
double w54a_GetWindScale();                                                         // 0x141AC9EF0
const float* w54a_GetWindDir(void* tmpBuf);                                         // 0x141AC9ED0
void w54a_VolumeApplyWind(void* vol, const Vec3f* wind);                            // 0x141B36610
void w54a_WeatherTickState(MapWeatherState* w, u8 a, u8 b);                         // 0x141AA19D0
double w54a_GetFrameDelta();                                                        // 0x14097B710
void w54a_WeatherUpdateEnv(void* envState, u64 unused, const float* camPos);        // 0x141AA16A0
void* w54a_WeatherQueryEnv(void* envState);                                         // 0x14239FBF0
double w54a_EnvGetSunPower(void* env);                                              // 0x14239F270
double w54a_EnvGetSunScale(void* env);                                              // 0x14239F220
const Vec3f* w54a_EnvGetSunColor(void* env, void* tmp, u8 flag);                    // 0x14239F1E0
const Vec3f* w54a_EnvGetAmbientColor(void* env);                                    // 0x141A72DA0
void w54a_SkyBlend(void* sceneCtx, u32 curSky, u32 targetSky);                      // 0x14238D060
const Vec3f* w54a_GetGlobalWindPos();                                               // 0x141A4F240
void* w54a_GetGlobalWindData();                                                     // 0x141A4F280
void w54a_WeatherComputeWind(MapWeatherState* w, const Vec3f* pos, void* data);     // 0x141A97F60
double w54a_GetFallbackWindAngle();                                                 // 0x141A4F220
u32 w54a_GetWindMode();                                                             // 0x141A4F230
u8 w54a_WeatherIsActive(MapWeatherState* w);                                        // 0x141A97920
void w54a_WeatherUpdateParticles(MapWeatherState* w, void* sceneCtx);               // 0x141AA0460
void w54a_WeatherNotifyChanged(MapWeatherState* w);                                 // 0x141A98540
void w54a_WeatherDestroyEffects(MapWeatherState* w);                                // 0x141A98290
WeatherParticleObj* w54a_RainCreate(void* mem, MapWeatherState* w);                 // 0x141A932D0
double w54a_Db2GetFltA(void* rec);                                                  // 0x141A967B0
double w54a_Db2GetFltB(void* rec);                                                  // 0x141A95B90
double w54a_Db2GetFltC(void* rec);                                                  // 0x141A95D90
double w54a_Db2GetFltD(void* rec);                                                  // 0x141A95990
double w54a_Db2GetFltE(void* rec);                                                  // 0x141A95790
WeatherParticleObj* w54a_SnowCreate(void* mem, MapWeatherState* w, i32 a3, i32 a4,
                                    float f0, float f1, float f2, float f3, float f4); // 0x141A937E0
void w54a_MistEmitterInit(void* emitter, MapWeatherState* w, i32 a3, const float* sizePair,
                          const char* texPath, i32 c0, i32 c1, i32 c2, i32 c3, i32 flags); // 0x141A93050
void w54a_RegMistUpdateA(void* fn, void* ctx);                                      // 0x1403E87E0
void w54a_RegMistUpdateB(void* fn, void* ctx);                                      // 0x1403E8870
void w54a_RegMistRender(void* fn, void* ctx);                                       // 0x1414EE2E0
void w54a_MistUpdateA();                                                            // 0x141A98950
void w54a_MistUpdateB();                                                            // 0x141A98DC0
void w54a_MistRender();                                                             // 0x141A9BD70
void w54a_WeatherSetCustom(MapWeatherState* w, i32 id, i32 a3, i32 a4, i32 flag);   // 0x141A97220
u32 w54a_GetWeatherTimeMs();                                                        // 0x14097B680
void w54a_WindMgrUpdate(void* windMgr, const float* camPos);                        // 0x141AA12F0

void w54a_BoltVecReallocCopy(BoltNodeVec* vec, BoltNode64* newBuf);                 // 0x1423A0AB0
u64 w54a_BoltNodeCopyCtor(BoltNode64* dst, const BoltNode64* src);                  // 0x14239A660
}

namespace {

u32 Fnv1aHash(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p != '\0'; ++p) {
        h = (h ^ static_cast<u8>(*p)) * 0x01000193u;
    }
    return h;
}

void MoveBlzFnInline(BlzFnSlot* dst, BlzFnSlot* src) {
    dst->words[0] = 1;
    const bool srcHeap = (src->words[0] & 1ULL) != 0;
    void* srcObj = srcHeap ? reinterpret_cast<void*>(src->words[0] & ~1ULL) : src;
    if (srcObj == nullptr) {
        return;
    }
    BlzFnVtbl* vtbl = *static_cast<BlzFnVtbl**>(srcObj);
    BlzFnStorageInfo info{};
    vtbl->queryStorage(srcObj, &info);
    if (!info.isNonTrivial) {
        dst->words[0] = reinterpret_cast<u64>(srcObj) | 1ULL;
        src->words[0] = 1;
        return;
    }
    const bool needHeap = info.size > 40 || info.align > 8;
    if (needHeap && srcHeap) {
        dst->words[0] = reinterpret_cast<u64>(srcObj) | 1ULL;
        src->words[0] = 1;
        return;
    }
    void* dstObj = dst;
    if (needHeap) {
        dstObj = w54a_SMemAlloc(info.size, 11, nullptr, 0, -6, 0);
        if (dstObj != dst) {
            dst->words[0] = reinterpret_cast<u64>(dstObj) | 1ULL;
        }
    }
    vtbl->moveConstruct(srcObj, dstObj);
    w54a_FnDestroySlot(src);
}

} // namespace

// 0x142279BF0 (2993B)
void* BlzCallbackBundleMoveCtor(void* rawDst, void* rawSrc) {
    BlzCallbackBundle* dst = static_cast<BlzCallbackBundle*>(rawDst);
    BlzCallbackBundle* src = static_cast<BlzCallbackBundle*>(rawSrc);
    w54a_FnMoveSlot(&dst->head, &src->head);
    for (i32 i = 0; i < 12; ++i) {
        MoveBlzFnInline(&dst->groupA[i], &src->groupA[i]);
    }
    w54a_FnMoveSlot(&dst->mid, &src->mid);
    for (i32 i = 0; i < 2; ++i) {
        MoveBlzFnInline(&dst->groupB[i], &src->groupB[i]);
    }
    w54a_FnMoveSlot(&dst->tail, &src->tail);
    return dst;
}

// 0x141AA1C20 (2450B)
void MapWeatherUpdate(void* rawWeather, const void* rawScene, const float* camPos, u8 flagA, u8 flagB) {
    MapWeatherState* w = static_cast<MapWeatherState*>(rawWeather);
    const WeatherSceneArg* scene = static_cast<const WeatherSceneArg*>(rawScene);

    if (w->hasDeferredInit != 0 && w->crossfading == 0) {
        w->hasDeferredInit = 0;
        w54a_WeatherApplyPending(w, w->pendingA, w->pendingB, w->pendingIntensity,
                                 w->pendingData, w->pendingArg0, w->pendingFlag, w->pendingArg1);
    }

    w->frameStamp = scene->frameStamp;
    const float windScale = static_cast<float>(w54a_GetWindScale());
    u8 windTmp[96];
    const float* windDir = w54a_GetWindDir(windTmp);
    for (u64 i = 0; i < w->activeCount; ++i) {
        Vec3f scaled{windScale * windDir[0], windScale * windDir[1], windScale * windDir[2]};
        w54a_VolumeApplyWind(w->activeVolumes[i], &scaled);
    }

    w54a_WeatherTickState(w, flagA, flagB);
    w54a_GetFrameDelta();
    w54a_WeatherUpdateEnv(w->envStateA, 0, camPos);

    void* env = w54a_WeatherQueryEnv(w->envStateB);
    void* envAlt = w54a_WeatherQueryEnv(w->envStateC);
    if (envAlt != nullptr) {
        env = envAlt;
    }
    if (env != nullptr) {
        w->sunPower = static_cast<float>(w54a_EnvGetSunPower(env));
        w->sunScale = static_cast<float>(w54a_EnvGetSunScale(env));
        w->sunColor = *w54a_EnvGetSunColor(env, windTmp, 1);
        w->ambientColor = *w54a_EnvGetAmbientColor(env);
    } else {
        w->sunPower = 0.0f;
        w->sunScale = 0.0f;
        w->sunColor = Vec3f{0.0f, 0.0f, 0.0f};
        w->ambientColor = w->sunColor;
    }

    w54a_SkyBlend(scene->sceneCtx, w->curSkyId, w->targetSkyId);
    w->curCamPos = Vec3f{camPos[0], camPos[1], camPos[2]};
    if (w->savedCamPos.x == 3.402823466e+38f) {
        w->savedCamPos = *w54a_GetGlobalWindPos();
    }

    void* windData = w54a_GetGlobalWindData();
    w54a_WeatherComputeWind(w, w54a_GetGlobalWindPos(), windData);

    const float wx = w->windVec.x;
    const float wy = w->windVec.y;
    const float horizSq = wx * wx + wy * wy;
    if (horizSq < 1.0f || w54a_GetWindMode() != 0) {
        w->windAngle = static_cast<float>(w54a_GetFallbackWindAngle());
    } else {
        const float invLen = 1.0f / std::sqrt(horizSq);
        float angle = std::atan2(invLen * wy, invLen * wx);
        if (angle < 0.0f) {
            angle += 6.2831855f;
        }
        w->windAngle = angle;
    }

    w->windMode = static_cast<i32>(w54a_GetWindMode());
    w->savedCamPos = *w54a_GetGlobalWindPos();
    w->windSpeed = std::sqrt(w->windVec.x * w->windVec.x + w->windVec.y * w->windVec.y);

    bool updatedParticles = false;
    if (w->pendingType != -1) {
        if (w54a_WeatherIsActive(w) != 0 && w->transitionFlag != 0) {
            w54a_WeatherUpdateParticles(w, scene->sceneCtx);
            updatedParticles = true;
            if (w->snowObj != nullptr) {
                w->snowObj->active = 1;
                w->snowObj->dirty144 = 1;
            }
            if (w->rainObj != nullptr) {
                w->rainObj->active = 1;
                w->rainObj->dirty128 = 1;
            }
            if (w->mistObj != nullptr) {
                w->mistObj->visible = 1;
            }
            w54a_WeatherNotifyChanged(w);
        } else {
            w54a_WeatherDestroyEffects(w);
            const u32 pathHash = Fnv1aHash(kMapWeatherPath);
            if (w->pendingType == 1) {
                void* mem = w54a_SMemAlloc(304, 39, kMapWeatherPath, pathHash, 2546, 0);
                w->rainObj = w54a_RainCreate(mem, w);
            } else if (w->pendingType == 2) {
                float p0 = 0.0f;
                float p1 = 1.0f;
                float p2 = 1.0f;
                float p3 = 0.0f;
                float p4 = 0.0f;
                i32 line = 2556;
                if (w->weatherRec != nullptr) {
                    line = 2552;
                    p4 = static_cast<float>(w54a_Db2GetFltA(w->weatherRec));
                    p3 = static_cast<float>(w54a_Db2GetFltB(w->weatherRec));
                    p2 = static_cast<float>(w54a_Db2GetFltC(w->weatherRec));
                    p1 = static_cast<float>(w54a_Db2GetFltD(w->weatherRec));
                    p0 = static_cast<float>(w54a_Db2GetFltE(w->weatherRec));
                }
                void* mem = w54a_SMemAlloc(256, 39, kMapWeatherPath, pathHash, line, 0);
                w->snowObj = w54a_SnowCreate(mem, w, 0, 0, p1, p0, p2, p3, p4);
            } else if (w->pendingType == 3) {
                WeatherMistObj* mist = static_cast<WeatherMistObj*>(
                    w54a_SMemAlloc(224, 39, kMapWeatherPath, pathHash, 2561, 0));
                mist->owner = w;
                mist->visible = 0;
                mist->minX = -40.0f;
                mist->minY = -40.0f;
                mist->minZ = -21.0f;
                mist->maxX = 20.0f;
                mist->maxY = 20.0f;
                mist->maxZ = 12.5f;
                const float sizePair[2] = {44.0f, 44.0f};
                w54a_MistEmitterInit(mist->emitter, w, 0, sizePair, kMistTexPath,
                                     -1077348925, 1051900098, 1097859072, 1083179008, 128);
                mist->listAHead = reinterpret_cast<u64>(&mist->listAHead);
                mist->listATail = reinterpret_cast<u64>(&mist->listAHead) | 1ULL;
                mist->listBHead = reinterpret_cast<u64>(&mist->listBHead);
                mist->listBTail = reinterpret_cast<u64>(&mist->listBHead) | 1ULL;
                mist->stateFlag = 0;
                mist->listAExtra0 = 0;
                mist->listAExtra1 = 0;
                mist->listACount = 0;
                mist->mistParam = 1084664491ULL;
                if (g_w54a_mistRefCount++ == 0) {
                    w54a_RegMistUpdateA(reinterpret_cast<void*>(w54a_MistUpdateA), nullptr);
                    w54a_RegMistUpdateB(reinterpret_cast<void*>(w54a_MistUpdateB), nullptr);
                    w54a_RegMistRender(reinterpret_cast<void*>(w54a_MistRender), nullptr);
                }
                w->mistObj = mist;
            } else if (w->pendingType == 4) {
                w54a_WeatherSetCustom(w, w->customWeatherId, 0, 0, 1);
            }
            w->changeTime = w54a_GetWeatherTimeMs();
            w->appliedIntensity = w->prevIntensity;
            w->pendingType = -1;
        }
    }

    const bool hasAnyEffect =
        w->rainObj != nullptr || w->snowObj != nullptr || w->mistObj != nullptr ||
        ((w->volumeFlag != 0 || w->activeCount != 0) && w->weatherMode > 0);
    if (hasAnyEffect) {
        w54a_WindMgrUpdate(w->windMgr, camPos);
    }

    const bool dirtyParams =
        std::fabs(w->prevIntensity - w->curIntensity) >= 2.3841858e-7f ||
        std::fabs(w->targetDensity - w->curDensity) >= 2.3841858e-7f ||
        std::fabs(w->windLerpA - w->windLerpB) >= 2.3841858e-7f;
    if ((dirtyParams && !updatedParticles) || w->hasActiveWeather != 0) {
        w54a_WeatherUpdateParticles(w, scene->sceneCtx);
    }

    if (w->crossfading != 0) {
        if (w->crossfadeT < 1.0f) {
            w->crossfadeT += static_cast<float>(w54a_GetFrameDelta() * 0.1);
        } else {
            w->curSkyId = w->targetSkyId;
            w->crossfadeT = 0.0f;
            w->crossfading = 0;
        }
    }

    w->tailZero0 = 0;
    w->tailZero1 = 0;
    w->windReady = 1;
}

// 0x1423A0D10 (326B)
u64 DayNightBoltNodePushBack(void* rawVec, const void* rawSrc) {
    BoltNodeVec* vec = static_cast<BoltNodeVec*>(rawVec);
    const BoltNode64* src = static_cast<const BoltNode64*>(rawSrc);
    BoltNode64* buf = vec->data;
    const u64 cap = vec->cap & kSsoCapMask;
    const u64 aliasIdx = static_cast<u64>(src - buf);

    if (vec->count == cap && cap + 1 >= cap) {
        const u64 half = (vec->cap >> 1) & 0x3FFFFFFFFFFFFFFFULL;
        const u64 grow = half >= 1 ? half : 1;
        const u64 newCap = cap + grow;
        vec->cap = (vec->cap & ~kSsoCapMask) | (newCap & kSsoCapMask);
        buf = static_cast<BoltNode64*>(
            w54a_SMemAlloc(sizeof(BoltNode64) * static_cast<u32>(newCap),
                           11, kBoltNodeTag, Fnv1aHash(kBoltNodeTag), -6, 0));
        w54a_BoltVecReallocCopy(vec, buf);
        vec->cap &= kSsoCapMask;
        vec->data = buf;
    }

    const u64 count = vec->count;
    const BoltNode64* copyFrom = aliasIdx < count ? (buf + aliasIdx) : src;
    const u64 res = w54a_BoltNodeCopyCtor(buf + count, copyFrom);
    vec->count = count + 1;
    return res;
}

} // namespace wow
