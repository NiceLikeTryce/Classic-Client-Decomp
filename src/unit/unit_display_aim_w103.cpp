#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

using HasFlagFn = uint8_t (*)(uint8_t* unit, uint32_t flag);
using FindUnitFn = uint8_t* (*)(const void* guid, uint32_t mask, const char* file, int32_t line);
using GetPosFn = const Vec3* (*)(uint8_t* obj, Vec3* out);
using GetFacingFn = float (*)(uint8_t* obj);
using SinCosFn = uint64_t (*)(float angle);
using PredictPosFn = void (*)(void* mover, int32_t dtMs, Vec3* outA, Vec3* outB);

const auto fn_hasFlag = reinterpret_cast<HasFlagFn>(0x141192F00ULL);
const auto fn_findUnit = reinterpret_cast<FindUnitFn>(0x141485370ULL);
const auto fn_getFacing = reinterpret_cast<GetFacingFn>(0x1414000F0ULL);
const auto fn_sincos = reinterpret_cast<SinCosFn>(0x142345900ULL);
const auto fn_predictPos = reinterpret_cast<PredictPosFn>(0x141192740ULL);

static const int32_t* const g_cinematic = reinterpret_cast<const int32_t*>(0x142FA6C28ULL);
static const char* const g_dispFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\UnitDisplayInterface.cpp";

} // namespace

// 0x1414219A0 (592B) - UnitDisplay_ComputeTargetAngles
bool UnitDisplay_ComputeTargetAngles(uint8_t* disp, float* outYaw, float* outPitch) {
    uint8_t* unit = *reinterpret_cast<uint8_t**>(disp - 8);
    if (!*reinterpret_cast<void**>(unit + 0xD8) || fn_hasFlag(unit, 0x80u) || *g_cinematic == 1) {
        return false;
    }
    uint8_t* targetInfo = *reinterpret_cast<uint8_t**>(disp + 0x18E0);
    if (!targetInfo) {
        return false;
    }
    uint8_t guid[16];
    for (int i = 0; i < 16; ++i) {
        guid[i] = targetInfo[8 + i];
    }
    uint32_t hiType = static_cast<uint32_t>(*reinterpret_cast<const uint64_t*>(guid + 8) >> 58);
    if (hiType - 8 > 2) {
        return false;
    }
    uint8_t* target = fn_findUnit(guid, 1, g_dispFile, 0x312);
    if (!target) {
        return false;
    }
    uint8_t* self = disp - 0x1A0;
    Vec3 pSelf{};
    Vec3 pTgt{};
    const Vec3* ps = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(self))[0x1C0 / 8])(self, &pSelf);
    const Vec3* pt = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(target))[0x1C0 / 8])(target, &pTgt);
    float dx = pt->x - ps->x;
    float dy = pt->y - ps->y;
    float dz = pt->z - ps->z;
    float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
    if (dist < 0.5f) {
        return false;
    }
    float inv = 1.0f / dist;
    float facing = fn_getFacing(self);
    uint64_t sc = fn_sincos(facing);
    float s = *reinterpret_cast<const float*>(&sc);
    float c = *(reinterpret_cast<const float*>(&sc) + 1);
    if (c * (dx * inv) + s * (dy * inv) < 0.5f) {
        return false;
    }
    ps = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(self))[0x1C0 / 8])(self, &pSelf);
    pt = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(target))[0x1C0 / 8])(target, &pTgt);
    dx = pt->x - ps->x;
    dy = pt->y - ps->y;
    dz = pt->z - ps->z;
    *outYaw = std::atan2(dy, dx);
    *outPitch = -std::atan2(dz, std::sqrt(dx * dx + dy * dy));
    return true;
}

// 0x141421BF0 (364B) - UnitDisplay_ComputeLookAngles
bool UnitDisplay_ComputeLookAngles(uint8_t* disp, float* outYaw, float* outPitch) {
    uint8_t* unit = *reinterpret_cast<uint8_t**>(disp - 8);
    if (!*reinterpret_cast<void**>(unit + 0xD8) || fn_hasFlag(unit, 0x80u) || *g_cinematic == 1) {
        return false;
    }
    if (!*reinterpret_cast<void**>(disp + 0x18E0)) {
        return false;
    }
    float speed = *reinterpret_cast<const float*>(disp + 0x14E4);
    if (speed < 0.001f) {
        return false;
    }
    Vec3 pred{};
    Vec3 vel{};
    fn_predictPos(disp + 0x1440, static_cast<int32_t>(5000.0f / speed), &pred, &vel);
    uint8_t* self = disp - 0x1A0;
    Vec3 pSelf{};
    const Vec3* ps = reinterpret_cast<GetPosFn>((*reinterpret_cast<void***>(self))[0x1C0 / 8])(self, &pSelf);
    float dx = pred.x - ps->x;
    float dy = pred.y - ps->y;
    float dz = pred.z - ps->z;
    *outYaw = std::atan2(dy, dx);
    *outPitch = -std::atan2(dz, std::sqrt(dx * dx + dy * dy));
    return true;
}

} // namespace wow
