#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct Aabb {
    Vec3 min;
    Vec3 max;
};

using RefreshLightFn = void (*)(uint8_t* light, uint32_t zero);
using PlayLightAnimFn = void (*)(void* lightObj, uint32_t animId, uint32_t a, uint32_t b);
using GetTargetUnitFn = uint8_t* (*)();
using IsValidTargetFn = uint8_t (*)(uint8_t* unit);
using HasMoveFlagFn = uint8_t (*)(void* mover, uint32_t flag);
using GetQuatFn = void (*)(const void* mover, float* outQuat);
using QuatToMatFn = void (*)(void* outMat, const float* q);
using GetPosFn = void (*)(const void* mover, Vec3* outPos, const void* sub);
using SetBoxPosFn = void (*)(void* lightObj, const Aabb* box);
using MatFromPosFn = const float* (*)(const void* xform, const Vec3* pos);
using TransformPtFn = void (*)(Vec3* out, const Vec3* local);
using GetTickMsFn = uint32_t (*)();
using NotifySeenFn = void (*)(uint8_t* unit, uint32_t now);
using UpdateLightStateFn = void (*)(void* lightObj, uint32_t zero);

const auto fn_refreshLight = reinterpret_cast<RefreshLightFn>(0x141369560ULL);
const auto fn_playAnim = reinterpret_cast<PlayLightAnimFn>(0x141A50DB0ULL);
const auto fn_getTargetUnit = reinterpret_cast<GetTargetUnitFn>(0x1412C93A0ULL);
const auto fn_isValidTarget = reinterpret_cast<IsValidTargetFn>(0x1412D6CE0ULL);
const auto fn_hasMoveFlag = reinterpret_cast<HasMoveFlagFn>(0x141192F00ULL);
const auto fn_getQuat = reinterpret_cast<GetQuatFn>(0x14118F250ULL);
const auto fn_quatToMat = reinterpret_cast<QuatToMatFn>(0x141594190ULL);
const auto fn_getPos = reinterpret_cast<GetPosFn>(0x14118EF40ULL);
const auto fn_setBox = reinterpret_cast<SetBoxPosFn>(0x141A50880ULL);
const auto fn_matFromPos = reinterpret_cast<MatFromPosFn>(0x1415952C0ULL);
const auto fn_transformPt = reinterpret_cast<TransformPtFn>(0x14159B130ULL);
const auto fn_getTickMs = reinterpret_cast<GetTickMsFn>(0x14097B680ULL);
const auto fn_notifySeen = reinterpret_cast<NotifySeenFn>(0x1412E0170ULL);
const auto fn_updateLight = reinterpret_cast<UpdateLightStateFn>(0x141A507A0ULL);

inline void TryRefresh(uint8_t* obj) {
    void* parent = *reinterpret_cast<void**>(obj + 8);
    if (!parent) {
        return;
    }
    void* res = reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(parent))[0x40 / 8])(parent);
    if (!res) {
        return;
    }
    void* sub = *reinterpret_cast<void**>(obj + 0x470);
    if (reinterpret_cast<uint8_t (*)(void*)>((*reinterpret_cast<void***>(sub))[0x1B0 / 8])(sub)) {
        fn_refreshLight(obj, 0);
    }
}

} // namespace

// 0x1413634A0 (83B) - UnitLight_SetEnabled
void UnitLight_SetEnabled(uint8_t* obj, uint8_t enabled) {
    obj[0x4E0] = static_cast<uint8_t>((obj[0x4E0] & ~1u) | (enabled & 1u));
    TryRefresh(obj);
}

// 0x141363500 (735B) - UnitLight_CheckTargetVisibility
void UnitLight_CheckTargetVisibility(uint8_t* ctrl, int32_t mode, uint8_t slotOff) {
    uint8_t* obj = *reinterpret_cast<uint8_t**>(ctrl + 8);
    void* parent = *reinterpret_cast<void**>(obj + 8);
    void* lightObj = parent ? reinterpret_cast<void* (*)(void*)>((*reinterpret_cast<void***>(parent))[0x40 / 8])(parent) : nullptr;

    if (mode == 1) {
        fn_playAnim(lightObj, static_cast<uint32_t>(slotOff) + 0x92u, 0, 0);
        ctrl[0x48] &= ~2u;
        uint8_t* owner = *reinterpret_cast<uint8_t**>(ctrl + 8);
        owner[0x4E0] |= 1u;
        TryRefresh(owner);
        fn_updateLight(lightObj, 0);
        return;
    }
    if (mode != 0) {
        return;
    }
    uint8_t* tgt = fn_getTargetUnit();
    if (!tgt || !fn_isValidTarget(tgt)) {
        return;
    }
    uint8_t* mover = *reinterpret_cast<uint8_t**>(tgt + 0x198);
    uint32_t mf = *reinterpret_cast<const uint32_t*>(mover + 0x58);
    if ((mf & 0x21100200u) != 0) {
        return;
    }
    if (*reinterpret_cast<void**>(mover + 0xD8) && !fn_hasMoveFlag(mover, 0x80u) && fn_hasMoveFlag(mover, 0x200u)) {
        return;
    }
    if (((*reinterpret_cast<const uint32_t*>(*reinterpret_cast<uint8_t**>(tgt + 0x198) + 0x58) >> 11) & 1u) != 0) {
        return;
    }

    uint8_t* owner = *reinterpret_cast<uint8_t**>(ctrl + 8);
    float q[4]{};
    float xform[16]{};
    Vec3 basePos{};
    Aabb box{};
    fn_getQuat(owner + 0x190, q);
    fn_quatToMat(xform, q);
    fn_getPos(owner + 0x190, &basePos, owner + 0x1B0);
    fn_setBox(lightObj, &box);
    box.max.z += 0.166667f;
    const float* m = fn_matFromPos(xform, &basePos);

    Vec3 tgtPos{};
    reinterpret_cast<void (*)(void*, Vec3*)>((*reinterpret_cast<void***>(tgt))[0x1C0 / 8])(tgt, &tgtPos);
    Vec3 local{
        tgtPos.x * m[0] + tgtPos.y * m[4] + tgtPos.z * m[8] + m[12],
        tgtPos.x * m[1] + tgtPos.y * m[5] + tgtPos.z * m[9] + m[13],
        tgtPos.x * m[2] + tgtPos.y * m[6] + tgtPos.z * m[10] + m[14],
    };
    Vec3 pt{};
    fn_transformPt(&pt, &local);
    if (pt.x > box.min.x && pt.y > box.min.y && pt.z > box.min.z &&
        pt.x < box.max.x && pt.y < box.max.y && pt.z < box.max.z) {
        fn_notifySeen(tgt, fn_getTickMs());
        fn_playAnim(lightObj, static_cast<uint32_t>(slotOff) + 0x94u, 0, 0);
        ctrl[0x48] |= 2u;
        uint8_t* own = *reinterpret_cast<uint8_t**>(ctrl + 8);
        own[0x4E0] &= ~1u;
        TryRefresh(own);
        fn_updateLight(lightObj, 0);
    }
}

} // namespace wow
