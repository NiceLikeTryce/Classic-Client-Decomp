#include "wow/unit.h"

#include <cstdint>
#include <intrin.h>

namespace wow {

namespace {

using GetDistFn = float (*)(uint8_t* missile, uint32_t zero);
using GetWorldFn = void* (*)();
using GetTimeFn = void (*)(uint32_t* outMs, void* world);
using GetTickMsFn = int32_t (*)();
using StepSpeedFn = float (*)(float cur, float target, float accel, float dt);
using IsModelLoadedFn = uint8_t (*)(void* model);
using IsModelReadyFn = uint8_t (*)(void* model);
using UpdateTransFn = void (*)(uint8_t* missile);
using SyncPosTimeFn = void (*)(void* pos, uint32_t* t);
using FreePosFn = void (*)(void* posPtr);
using DestroySubFn = void (*)(void* sub);
using UnlinkMissileFn = void (*)(uint8_t* missile);
using PoolReleaseFn = void (*)(uint32_t pool, uint32_t id);
using FindUnitFn = uint8_t* (*)(const void* guid, int32_t flag, const char* file, int32_t line);
using GetTimeByteFn = uint8_t (*)();

const auto fn_getDist = reinterpret_cast<GetDistFn>(0x14137D6A0ULL);
const auto fn_getWorld = reinterpret_cast<GetWorldFn>(0x140213FE0ULL);
const auto fn_getTime = reinterpret_cast<GetTimeFn>(0x141A4E5B0ULL);
const auto fn_getTickMs = reinterpret_cast<GetTickMsFn>(0x14097B680ULL);
const auto fn_stepSpeed = reinterpret_cast<StepSpeedFn>(0x141598870ULL);
const auto fn_isModelLoaded = reinterpret_cast<IsModelLoadedFn>(0x141A574E0ULL);
const auto fn_isModelReady = reinterpret_cast<IsModelReadyFn>(0x141A575B0ULL);
const auto fn_updateTrans = reinterpret_cast<UpdateTransFn>(0x141382C20ULL);
const auto fn_syncPosTime = reinterpret_cast<SyncPosTimeFn>(0x1409D2F60ULL);
const auto fn_freePos = reinterpret_cast<FreePosFn>(0x1409D2D60ULL);
const auto fn_destroySub = reinterpret_cast<DestroySubFn>(0x1412FFD20ULL);
const auto fn_unlinkMissile = reinterpret_cast<UnlinkMissileFn>(0x141377AE0ULL);
const auto fn_poolRelease = reinterpret_cast<PoolReleaseFn>(0x1411F7C40ULL);
const auto fn_findUnit = reinterpret_cast<FindUnitFn>(0x141485300ULL);
const auto fn_getTimeByte = reinterpret_cast<GetTimeByteFn>(0x14020B5A0ULL);

static const float* const g_eps = reinterpret_cast<const float*>(0x1425E7980ULL);
static const float* const g_negEps = reinterpret_cast<const float*>(0x1427BB018ULL);
static uint8_t* const* const g_pool = reinterpret_cast<uint8_t* const*>(0x142F925D0ULL);
static const char* const g_effFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ObjectEffect.cpp";

} // namespace

// 0x141383DE0 (438B) - Missile_UpdateSpeed
void Missile_UpdateSpeed(uint8_t* missile, float dt) {
    uint32_t startTime = reinterpret_cast<const UnitMissileSpeed_MissileLayout*>(missile)->off_0x190_uint32_t;
    if (startTime == 0) {
        return;
    }
    float baseSpeed = ((reinterpret_cast<const UnitMissileSpeed_MissileLayout*>(missile)->off_0xE0_uint32_t >> 12) & 1u)
                          ? reinterpret_cast<const UnitMissileSpeed_MissileLayout*>(missile)->off_0x80_float
                          : reinterpret_cast<const UnitMissileSpeed_MissileLayout*>(missile)->off_0x7C_float;
    float cur = reinterpret_cast<const UnitMissileSpeed_MissileLayout*>(missile)->off_0x78_float;
    float maxSpd = reinterpret_cast<const UnitMissileSpeed_MissileLayout*>(missile)->off_0x7C_float;
    float clamped = (cur < baseSpeed) ? ((maxSpd > baseSpeed) ? maxSpd : baseSpeed)
                                      : ((maxSpd > cur) ? maxSpd : cur);
    float maxCap = clamped + clamped;
    float target = baseSpeed;
    if (maxSpd > *g_eps && reinterpret_cast<const UnitMissileSpeed_MissileLayout*>(missile)->off_0x198_uint32_t == 0) {
        float dist = fn_getDist(missile, 0);
        uint32_t now = 0;
        fn_getTime(&now, fn_getWorld());
        float totalDur = static_cast<float>(reinterpret_cast<const UnitMissileSpeed_MissileLayout*>(missile)->off_0x18C_uint32_t) * 0.001f;
        float elapsed = static_cast<float>(static_cast<int32_t>(now - startTime)) * 0.001f;
        float rem = totalDur - elapsed;
        if (rem > *g_eps) {
            target = dist / rem;
            if (target > maxCap) {
                target = maxCap;
            }
        } else if (rem < *g_negEps) {
            float blend = (totalDur > 0.0f) ? (-rem / totalDur) : 1.0f;
            target = baseSpeed * (1.0f - blend) + maxCap * blend;
        }
    }
    if (target < *g_eps) {
        target = maxCap;
    }
    if (maxCap >= 8192.0f) {
        target = 8192.0f;
    }
    reinterpret_cast<UnitMissileSpeed_MissileLayout*>(missile)->off_0x78_float = fn_stepSpeed(cur, target, 2.0f, dt);
}

// 0x141383FA0 (248B) - Missile_TickAndExpire
int32_t Missile_TickAndExpire(uint8_t* missile) {
    uint8_t* vis = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileSpeed_MissileLayout*>(missile)->off_0x40_void);
    if (vis) {
        void* model = reinterpret_cast<UnitMissileSpeed_VisLayout*>(vis)->off_0x18_void;
        if (fn_isModelLoaded(model) && fn_isModelReady(model)) {
            fn_updateTrans(missile);
            if (missile[0xE4] & 0x10u) {
                void* pos = reinterpret_cast<UnitMissileSpeed_MissileLayout*>(missile)->off_0x258_void;
                if (pos) {
                    uint32_t now = 0;
                    fn_getTime(&now, fn_getWorld());
                    fn_syncPosTime(pos, &now);
                }
                if (fn_getTickMs() < reinterpret_cast<const UnitMissileSpeed_MissileLayout*>(missile)->off_0x194_int32_t + 5000) {
                    return 1;
                }
            }
        }
    }
    fn_freePos(missile + 0x258);
    if (void* sub = reinterpret_cast<UnitMissileSpeed_MissileLayout*>(missile)->off_0x210_void) {
        fn_destroySub(sub);
    }
    uint8_t* pool = *g_pool;
    fn_unlinkMissile(missile);
    _InterlockedDecrement64(reinterpret_cast<volatile long long*>(pool + 0x10));
    uint32_t off = reinterpret_cast<const UnitMissileSpeed_PoolLayout*>(pool)->off_0x8_uint32_t;
    fn_poolRelease(reinterpret_cast<const UnitMissileSpeed_PoolLayout*>(pool)->off_0x28_uint32_t,
                   *reinterpret_cast<const uint32_t*>(missile + off - 4));
    return 0;
}

// 0x1413840E0 (77B) - ObjectEffect_GetCasterScale
float ObjectEffect_GetCasterScale(uint8_t* eff) {
    uint8_t* unit = fn_findUnit(eff + 0x18, static_cast<int8_t>(fn_getTimeByte()), g_effFile, 0x289);
    if (!unit) {
        return -1.0f;
    }
    void* sub = reinterpret_cast<UnitMissileSpeed_UnitLayout*>(unit)->off_0x30_void;
    void** vtbl = *reinterpret_cast<void***>(sub);
    return reinterpret_cast<float (*)(void*)>(vtbl[0xF0 / 8])(sub);
}

} // namespace wow
