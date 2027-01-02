#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

struct Mat4 {
    float r[4][4];
};
static_assert(sizeof(Mat4) == 0x40, "Mat4 size");

using PreUpdateFn = void (*)(uint8_t* missile);
using CheckPosValidFn = uint8_t (*)(void* pos);
using GetTimeByteFn = uint8_t (*)();
using FindUnitFn = uint8_t* (*)(const void* guid, int32_t flag, const char* file, int32_t line);
using HasUnitFlagFn = uint8_t (*)(uint8_t* unit, uint8_t flag);
using IsModelLoadedFn = uint8_t (*)(void* model);
using IsModelReadyFn = uint8_t (*)(void* model);
using RefreshAttachFn = void (*)(uint8_t* missile);
using GetOwnerModelFn = void* (*)(uint8_t* unit);
using ComposePosFn = void (*)(void* pos, float* outDir);
using GetWorldMatFn = const Mat4* (*)(void* model);
using MakeOrientMatFn = const Mat4* (*)(const float* dir, Mat4* out, float len);
using SetPosMatFn = void (*)(void* pos, const Mat4* mat);
using SyncVisualFn = void (*)(void* visual, void* posPtr);

const auto fn_preUpdate = reinterpret_cast<PreUpdateFn>(0x14137AE20ULL);
const auto fn_checkPos = reinterpret_cast<CheckPosValidFn>(0x1409CFA60ULL);
const auto fn_getTimeByte = reinterpret_cast<GetTimeByteFn>(0x14020B5A0ULL);
const auto fn_findUnit = reinterpret_cast<FindUnitFn>(0x141485300ULL);
const auto fn_hasUnitFlag = reinterpret_cast<HasUnitFlagFn>(0x1412978A0ULL);
const auto fn_isModelLoaded = reinterpret_cast<IsModelLoadedFn>(0x141A574E0ULL);
const auto fn_isModelReady = reinterpret_cast<IsModelReadyFn>(0x141A575B0ULL);
const auto fn_refreshAttach = reinterpret_cast<RefreshAttachFn>(0x141380CE0ULL);
const auto fn_getOwnerModel = reinterpret_cast<GetOwnerModelFn>(0x141296140ULL);
const auto fn_composePos = reinterpret_cast<ComposePosFn>(0x1409CEA00ULL);
const auto fn_getWorldMat = reinterpret_cast<GetWorldMatFn>(0x141A571B0ULL);
const auto fn_makeOrientMat = reinterpret_cast<MakeOrientMatFn>(0x141594FC0ULL);
const auto fn_setPosMat = reinterpret_cast<SetPosMatFn>(0x1409D15F0ULL);
const auto fn_syncVisual = reinterpret_cast<SyncVisualFn>(0x141391770ULL);

static uint8_t** const g_activeList = reinterpret_cast<uint8_t**>(0x142F924B0ULL);
static const float* const g_eps = reinterpret_cast<const float*>(0x1426AA760ULL);
static const char* const g_missileFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp";

inline Mat4 MulMat4(const Mat4& a, const Mat4& b) {
    Mat4 o{};
    for (int i = 0; i < 4; ++i) {
        for (int j = 0; j < 4; ++j) {
            o.r[i][j] = a.r[i][0] * b.r[0][j] + a.r[i][1] * b.r[1][j] +
                        a.r[i][2] * b.r[2][j] + a.r[i][3] * b.r[3][j];
        }
    }
    return o;
}

} // namespace

// 0x141378A50 (957B) - Missile_C_UpdateTransform
void Missile_C_UpdateTransform(uint8_t* missile) {
    fn_preUpdate(missile);
    uint8_t* vis = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileXform_MissileLayout*>(missile)->off_0x40_void);
    vis[0x90] |= 0x20u;

    uint8_t* pos = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileXform_MissileLayout*>(missile)->off_0x258_void);
    if (pos && fn_checkPos(pos)) {
        reinterpret_cast<UnitMissileXform_PosLayout*>(pos)->off_0x8_uint32_t |= 0x700000u;
    }

    auto** prevPtr = reinterpret_cast<uint8_t***>(missile + 0x268);
    auto** nextPtr = reinterpret_cast<uint8_t**>(missile + 0x270);
    if (*prevPtr) {
        **prevPtr = *nextPtr;
    }
    if (*nextPtr) {
        *reinterpret_cast<uint8_t***>(*nextPtr + 0x268) = *prevPtr;
    }
    *prevPtr = g_activeList;
    *nextPtr = *g_activeList;
    *g_activeList = missile;
    if (*nextPtr) {
        *reinterpret_cast<uint8_t***>(*nextPtr + 0x268) = nextPtr;
    }

    uint8_t* caster = fn_findUnit(missile + 0x20, static_cast<int8_t>(fn_getTimeByte()), g_missileFile, 0xDE7);
    if (caster && !fn_hasUnitFlag(caster, 4)) {
        caster = nullptr;
    }
    vis = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileXform_MissileLayout*>(missile)->off_0x40_void);
    if (!vis) {
        return;
    }
    void* model = reinterpret_cast<UnitMissileXform_VisLayout*>(vis)->off_0x18_void;
    if (!fn_isModelLoaded(model) || !fn_isModelReady(model)) {
        return;
    }
    if ((reinterpret_cast<const UnitMissileXform_MissileLayout*>(missile)->off_0xE0_uint32_t & 0x20000000u) != 0) {
        return;
    }
    if (reinterpret_cast<const UnitMissileXform_MissileLayout*>(missile)->off_0x20C_uint32_t == 0) {
        fn_refreshAttach(missile);
    }
    if (!caster) {
        return;
    }
    void* ownerModel = fn_getOwnerModel(caster);
    if (!ownerModel || !fn_isModelLoaded(ownerModel)) {
        return;
    }
    pos = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileXform_MissileLayout*>(missile)->off_0x258_void);
    if (!pos || (reinterpret_cast<const UnitMissileXform_PosLayout*>(pos)->off_0x8_uint32_t & 0x700u) == 0) {
        return;
    }
    float dir[4]{};
    fn_composePos(pos, dir);
    float lenSq = dir[0] * dir[0] + dir[1] * dir[1] + dir[2] * dir[2];
    if (lenSq > *g_eps) {
        Mat4 world = *fn_getWorldMat(*reinterpret_cast<void**>((reinterpret_cast<uint8_t*>(reinterpret_cast<UnitMissileXform_MissileLayout*>(missile)->off_0x40_void)) + 0x18));
        Mat4 orient{};
        const Mat4* om = fn_makeOrientMat(dir, &orient, std::sqrt(lenSq));
        Mat4 combined = MulMat4(world, *om);
        fn_setPosMat(reinterpret_cast<UnitMissileXform_MissileLayout*>(missile)->off_0x258_void, &combined);
    }
    fn_syncVisual(reinterpret_cast<UnitMissileXform_MissileLayout*>(missile)->off_0x40_void, missile + 0x258);
}

} // namespace wow
