#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" {
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern uint8_t sub_1412D69F0(uint8_t* obj); // 0x1412D69F0
extern void sub_141431940(void*); // 0x141431940
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_141961070(void* cam, float target, float duration, uint32_t now); // 0x141961070
extern void sub_1419640E0(void* cam, float depth, uint32_t now, uint32_t zero); // 0x1419640E0
extern int32_t sub_141A52210(void* handle, void* outPos, float* outWaterZ, float* outExtra); // 0x141A52210
extern uint8_t g_data_1425E7980[]; // 0x1425E7980
extern uint8_t g_data_142821A30[]; // 0x142821A30
extern uint8_t g_data_1431F9D30[]; // 0x1431F9D30
}

namespace wow {

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct CamVehicleState {
    uint8_t pad0[8];
    uint32_t flags;      // +0x08
    uint8_t pad0C[0x30];
    Vec3 camPos;         // +0x3C
};

struct CamSubObj {
    uint8_t pad0[0xA8];
    uint32_t flags;      // +0xA8
    uint8_t padAC[0xA4];
    float headTilt;      // +0x150
    uint8_t pad154[0x134];
    float baseHeight;    // +0x288
    uint8_t pad28C[0x50];
    float targetTilt;    // +0x2DC
    uint8_t pad2E0[0xC8];
    CamVehicleState* vehicle; // +0x3A8
    uint8_t pad3B0[0x10];
    float extraHeight;   // +0x3C0
};

struct CamTargetObj {
    void** vtable;       // +0x00
    uint8_t guid[0x28];  // +0x08
    void* mover;         // +0x30
};

struct CamSpeedCfg {
    uint8_t pad0[0x58];
    float rate;          // +0x58
};

using GetTickMsFn = uint32_t (*)();
using StartLerpFn = void (*)(void* cam, float target, float duration, uint32_t now);
using GetWaterLevelFn = int32_t (*)(void* handle, void* outPos, float* outWaterZ, float* outExtra);
using UpdateVehicleFn = void (*)(CamVehicleState* vehicle);
using GetObjByGuidFn = uint8_t* (*)(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
using IsAliveFn = uint8_t (*)(uint8_t* obj);
using SetSubmergeFn = void (*)(void* cam, float depth, uint32_t now, uint32_t zero);

const auto fn_getTickMs = reinterpret_cast<GetTickMsFn>(&w98b_now_ms_14097aa80);
const auto fn_startLerp = reinterpret_cast<StartLerpFn>(&sub_141961070);
const auto fn_getWaterLevel = reinterpret_cast<GetWaterLevelFn>(&sub_141A52210);
const auto fn_updateVehicle = reinterpret_cast<UpdateVehicleFn>(&sub_141431940);
const auto fn_getObjByGuid = reinterpret_cast<GetObjByGuidFn>(&w98a_obj_lookup_141484770);
const auto fn_isAlive = reinterpret_cast<IsAliveFn>(&sub_1412D69F0);
const auto fn_setSubmerge = reinterpret_cast<SetSubmergeFn>(&sub_1419640E0);

static const CamSpeedCfg* const* const g_camCfg = reinterpret_cast<const CamSpeedCfg* const*>(g_data_1431F9D30);
static const char* const g_srcFile = reinterpret_cast<const char*>(g_data_142821A30);
static const float* const g_eps = reinterpret_cast<const float*>(g_data_1425E7980);

static constexpr float kMaxTilt = 0.5235988f;
static constexpr float kPi = 3.1415927f;
static constexpr float kTwoPi = 6.2831855f;

} // namespace

// 0x1419651F0 (369B) - Camera_UpdateHeadTilt
int32_t Camera_UpdateHeadTilt(CamSubObj* cam, float ratio, int32_t immediate) {
    const uint32_t flags = cam->flags;
    if ((flags & 0x108000u) != 0) {
        return 0;
    }

    float target = 0.0f;
    if (ratio >= 0.0f) {
        const float clamped = (ratio < 1.0f) ? ratio : 1.0f;
        target = clamped * kMaxTilt;
    }

    float cur = cam->headTilt;
    if (immediate) {
        cam->headTilt = target;
        return (std::fabs(cur - target) >= *g_eps) ? 1 : 0;
    }

    while (target - cur < -kPi) {
        cur -= kTwoPi;
    }
    while (target - cur > kPi) {
        cur += kTwoPi;
    }
    cam->headTilt = cur;

    if (((flags >> 29) & 1u) != 0 && std::fabs(cam->targetTilt - target) < 0.001f) {
        return 1;
    }
    if (std::fabs(cur - target) < 0.001f) {
        return 0;
    }
    const float duration = 3.0f / (*g_camCfg)->rate;
    fn_startLerp(cam, target, duration, fn_getTickMs());
    return 1;
}

// 0x141965370 (348B) - Camera_UpdateSubmersion
float Camera_UpdateSubmersion(CamSubObj* cam, CamTargetObj* target) {
    const uint32_t prevFlags = cam->flags;
    cam->flags = prevFlags & 0xFF9FFFFFu;
    if (!target) {
        return 0.0f;
    }

    void* waterHandle = reinterpret_cast<void* (*)(void*)>(target->vtable[0x40 / 8])(target);
    Vec3 waterPos{};
    float waterZ = 0.0f;
    float extra = 0.0f;
    if (!fn_getWaterLevel(waterHandle, &waterPos, &waterZ, &extra)) {
        return 0.0f;
    }

    Vec3 unitPos{};
    CamVehicleState* veh = cam->vehicle;
    if (veh) {
        if ((veh->flags & 0x40u) == 0) {
            fn_updateVehicle(veh);
        }
        unitPos = veh->camPos;
    } else {
        void* mover = target->mover;
        reinterpret_cast<void (*)(void*, Vec3*)>((*reinterpret_cast<void***>(mover))[0x20 / 8])(mover, &unitPos);
    }

    const float thresh = (cam->extraHeight + cam->baseHeight) * 0.75f;
    const float depth = waterZ - unitPos.z;
    if (depth <= thresh) {
        cam->flags |= 0x200000u;
    } else {
        cam->flags |= 0x400000u;
    }

    if (prevFlags != cam->flags) {
        uint8_t* obj = fn_getObjByGuid(target->guid, 8, g_srcFile, 0x1860);
        if (obj && !fn_isAlive(obj)) {
            const uint32_t now = fn_getTickMs();
            const float val = reinterpret_cast<float (*)(void*)>((*reinterpret_cast<void***>(obj))[0x3E8 / 8])(obj);
            fn_setSubmerge(cam, -val, now, 0);
        }
    }
    return depth;
}

} // namespace wow
