#include "wow/unit.h"

#include <cfloat>
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using GetTypeIdFn = int8_t (*)();
using LookupObjFn = uint8_t* (*)(const void*, int32_t, const char*, int32_t);
using GetMatFn = void (*)(float*, uint8_t*, uint8_t, uint32_t);
using SinCosFn = uint64_t (*)(float);
using GetTimeFn = int64_t (*)();
using DiffTimeFn = int32_t* (*)(int32_t*, int64_t);
using GetPosFn = const float* (*)(uint8_t*, float*);
using CallScriptFn = int32_t (*)(void*, uint32_t, void*, void*);

const auto fn_getTypeMask = reinterpret_cast<GetTypeIdFn>(0x14020B5A0ULL);
const auto fn_lookupObj = reinterpret_cast<LookupObjFn>(0x141485300ULL);
const auto fn_getMat = reinterpret_cast<GetMatFn>(0x1410F3520ULL);
const auto fn_sincos = reinterpret_cast<SinCosFn>(0x142345900ULL);
const auto fn_getTime = reinterpret_cast<GetTimeFn>(0x140213FE0ULL);
const auto fn_toMs = reinterpret_cast<DiffTimeFn>(0x141A4E5B0ULL);
const auto fn_getCurPos = reinterpret_cast<GetPosFn>(0x14137D880ULL);
const auto fn_callScript = reinterpret_cast<CallScriptFn>(0x141434AB0ULL);

static const float* const g_matId = reinterpret_cast<const float*>(0x1425E82E0ULL);
static const float* const g_minDirSq = reinterpret_cast<const float*>(0x142BAAE90ULL);
static const float* const g_minLenSq = reinterpret_cast<const float*>(0x1425E7980ULL);
static void** const g_scriptCtx = reinterpret_cast<void**>(0x142FA7270ULL);
static const char* const kMissileSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp";

static inline bool normalizeIfBig(float dx, float dy, float dz, float* out) {
    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq <= *g_minDirSq) return false;
    float inv = 1.0f / std::sqrt(lenSq);
    out[0] = dx * inv;
    out[1] = dy * inv;
    out[2] = dz * inv;
    return true;
}

static inline double vecDist(float ax, float ay, float az, float bx, float by, float bz) {
    float dx = ax - bx, dy = ay - by, dz = az - bz;
    float lenSq = dx * dx + dy * dy + dz * dz;
    return (lenSq > *g_minLenSq) ? static_cast<double>(std::sqrt(lenSq)) : 0.0;
}

} // namespace

// 0x14137A250 (656B) - MissileCalcDirection
float* MissileCalcDirection(uint8_t* missile, float* outDir) {
    const float* pCur = reinterpret_cast<const float*>(missile + 0x8C);
    const float* pPrev = reinterpret_cast<const float*>(missile + 0x98);
    if (normalizeIfBig(pCur[0] - pPrev[0], pCur[1] - pPrev[1], pCur[2] - pPrev[2], outDir)) {
        return outDir;
    }
    if (uint8_t* target = fn_lookupObj(missile + 0x20, fn_getTypeMask(), kMissileSrc, 0xF9F)) {
        float mat[16];
        std::memcpy(mat, g_matId, sizeof(mat));
        fn_getMat(mat, target, 0xFF, 0);
        if (normalizeIfBig(mat[12] - pCur[0], mat[13] - pCur[1], mat[14] - pCur[2], outDir)) {
            return outDir;
        }
    }
    const float* pDest = reinterpret_cast<const float*>(missile + 0xA4);
    if (normalizeIfBig(pCur[0] - pDest[0], pCur[1] - pDest[1], pCur[2] - pDest[2], outDir)) {
        return outDir;
    }
    if (uint8_t* caster = fn_lookupObj(missile, fn_getTypeMask(), kMissileSrc, 0xFB6)) {
        uint8_t* move = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissilePhysics_CasterLayout*>(caster)->off_0x30_void);
        auto getFacing = reinterpret_cast<float (*)(uint8_t*)>((*reinterpret_cast<void***>(move))[0x38 / 8]);
        float yaw = getFacing(move);
        outDir[0] = std::cos(yaw);
        outDir[1] = std::sin(yaw);
        outDir[2] = 0.0f;
        return outDir;
    }
    outDir[0] = 0.0f;
    outDir[1] = 0.0f;
    outDir[2] = 1.0f;
    return outDir;
}

// 0x14137A4E0 (1629B) - MissileRunPhysicsCallback
int32_t MissileRunPhysicsCallback(uint8_t* missile, uint8_t* pkt) {
    int64_t now = fn_getTime();
    auto* vals = reinterpret_cast<double*>(reinterpret_cast<UnitMissilePhysics_PktLayout*>(pkt)->off_0x10_void);
    reinterpret_cast<UnitMissilePhysics_PktLayout*>(pkt)->off_0x4_uint32_t = 0x11;

    vals[0] = reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x88_float;
    vals[1] = reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x84_float;
    vals[2] = reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x1BC_float;
    vals[3] = reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x1C0_float;
    vals[4] = reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x1B8_float;
    vals[5] = (missile[0xE4] & 0x40u) ? -1.0 : 1.0;

    int32_t ms = 0;
    fn_toMs(&ms, now);
    vals[6] = static_cast<double>(static_cast<float>(ms - reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x190_int32_t) * 0.001f);
    vals[7] = static_cast<double>(reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x1D8_int32_t);
    vals[8] = static_cast<double>(reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x1DC_int32_t);

    const float* pSrc = reinterpret_cast<const float*>(missile + 0x8C);
    const float* pDst = reinterpret_cast<const float*>(missile + 0xA4);
    vals[9] = vecDist(pDst[0], pDst[1], pDst[2], pSrc[0], pSrc[1], pSrc[2]);

    float cur[4]{};
    const float* pCur = fn_getCurPos(missile, cur);
    vals[10] = vecDist(pCur[0], pCur[1], pCur[2], pSrc[0], pSrc[1], pSrc[2]);
    vals[11] = reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x290_float;

    pCur = fn_getCurPos(missile, cur);
    vals[12] = vecDist(pCur[0], pCur[1], pCur[2], pDst[0], pDst[1], pDst[2]);
    vals[13] = reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x294_float;
    vals[14] = reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x298_float;
    vals[15] = reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x29C_float;
    vals[16] = 0.0;

    if (!fn_callScript(*g_scriptCtx, reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x28C_uint32_t, pkt, pkt)) {
        return 0;
    }

    vals = reinterpret_cast<double*>(reinterpret_cast<UnitMissilePhysics_PktLayout*>(pkt)->off_0x10_void);
    for (int i = 0; i < 24; ++i) {
        if (!std::isfinite(vals[i])) vals[i] = 0.0;
    }

    uint32_t* flags = reinterpret_cast<uint32_t*>(missile + 0xE0);
    if (vals[11] > 0.0) {
        *flags |= 0x800000u;
        float v = static_cast<float>(vals[11]);
        reinterpret_cast<UnitMissilePhysics_MissileLayout*>(missile)->off_0x78_float = v;
        reinterpret_cast<UnitMissilePhysics_MissileLayout*>(missile)->off_0x80_float = v;
    }
    if (vals[12] > 0.0) {
        *flags |= 0x800000u;
        float v = static_cast<float>(vals[12]) * reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x7C_float;
        reinterpret_cast<UnitMissilePhysics_MissileLayout*>(missile)->off_0x78_float = v;
        reinterpret_cast<UnitMissilePhysics_MissileLayout*>(missile)->off_0x80_float = v;
    }
    if (vals[13] != 0.0) {
        *flags |= 0x800000u;
        float v = static_cast<float>(vals[13]) + reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x7C_float;
        if (v < 0.01f) v = 0.01f;
        reinterpret_cast<UnitMissilePhysics_MissileLayout*>(missile)->off_0x78_float = v;
        reinterpret_cast<UnitMissilePhysics_MissileLayout*>(missile)->off_0x80_float = v;
    }
    if (vals[14] > 0.0) {
        *flags |= 0x1000u;
        float v = static_cast<float>(vals[14]) * reinterpret_cast<const UnitMissilePhysics_MissileLayout*>(missile)->off_0x7C_float;
        reinterpret_cast<UnitMissilePhysics_MissileLayout*>(missile)->off_0x78_float = v;
        reinterpret_cast<UnitMissilePhysics_MissileLayout*>(missile)->off_0x80_float = v;
    }
    return 1;
}

} // namespace wow
