#include "wow/ui.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern bool sub_1412D6770(const void*); // 0x1412D6770
extern void sub_141431940(void*); // 0x141431940
extern uint32_t sub_141484AB0(uint8_t* ctx); // 0x141484AB0
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_data_1431F9F60[]; // 0x1431F9F60
}

namespace wow {

struct Vec3_w339 {
    float x;
    float y;
    float z;
};

struct VehCam_w339 {
    uint8_t pad00[0x08];
    uint8_t flags08; // +0x08
    uint8_t pad09[0x33];
    float   posX;    // +0x3C
    float   posY;    // +0x40
    float   posZ;    // +0x44
    uint8_t pad48[0x40];
    float   yaw88;   // +0x88
};
static_assert(offsetof(VehCam_w339, posX) == 0x3C, "posX");
static_assert(offsetof(VehCam_w339, yaw88) == 0x88, "yaw88");

struct CamObj_w339 {
    uint8_t      pad000[0xC4];
    int32_t      modeC4;     // +0xC4
    uint8_t      pad0C8[0x14C];
    float        lastX;      // +0x214
    float        lastY;      // +0x218
    float        lastZ;      // +0x21C
    uint8_t      pad220[0x0C];
    uint32_t     mapId22C;   // +0x22C
    float        curYaw230;  // +0x230
    uint8_t      pad234[0x174];
    VehCam_w339* vehCam3A8;  // +0x3A8
};
static_assert(offsetof(CamObj_w339, lastX) == 0x214, "lastX");
static_assert(offsetof(CamObj_w339, curYaw230) == 0x230, "curYaw230");
static_assert(offsetof(CamObj_w339, vehCam3A8) == 0x3A8, "vehCam3A8");

struct CamUnit_w339 {
    uint8_t pad0000[0x20];
    uint8_t typeId;    // +0x20
    uint8_t pad0021[0x1A83];
    float   yaw1AA4;   // +0x1AA4
};
static_assert(offsetof(CamUnit_w339, yaw1AA4) == 0x1AA4, "yaw1AA4");

struct CamTarget_w339 {
    uint8_t pad00[0x08];
    uint8_t guid[0x10]; // +0x08
    uint8_t pad18[0x18];
    void*   obj30;      // +0x30
};

// 0x141959FC0 (509B) - Camera_ComputeFollowYaw
float Camera_ComputeFollowYaw_w339(CamObj_w339* self, CamTarget_w339* target) {
    using UpdateColFn = void(__fastcall*)(VehCam_w339*);
    using GetPosFn    = void(__fastcall*)(void*, Vec3_w339*);
    using GetMapFn    = uint32_t(__fastcall*)();
    using ResolveFn   = CamUnit_w339*(__fastcall*)(uint8_t*, int, const char*, int);
    using IsLockedFn  = bool(__fastcall*)(CamUnit_w339*);
    using GetYawFn    = float(__fastcall*)(void*);

    Vec3_w339 pos{};
    if (self->vehCam3A8) {
        if ((self->vehCam3A8->flags08 & 0x40u) != 0) {
            auto* vt = *reinterpret_cast<uintptr_t**>(target->obj30);
            reinterpret_cast<GetPosFn>(vt[0x20 / 8])(target->obj30, &pos);
        } else {
            reinterpret_cast<UpdateColFn>(&sub_141431940)(self->vehCam3A8);
            pos.x = self->vehCam3A8->posX;
            pos.y = self->vehCam3A8->posY;
            pos.z = self->vehCam3A8->posZ;
        }
    } else {
        auto* vt = *reinterpret_cast<uintptr_t**>(target->obj30);
        reinterpret_cast<GetPosFn>(vt[0x20 / 8])(target->obj30, &pos);
    }

    uint32_t mapId = reinterpret_cast<GetMapFn>(&sub_141484AB0)();
    bool moved = (self->mapId22C != mapId) ||
                 (pos.x != self->lastX) ||
                 (pos.y != self->lastY) ||
                 (pos.z != self->lastZ);

    CamUnit_w339* unit = reinterpret_cast<ResolveFn>(&w98a_obj_lookup_141484770)(
        target->guid, 8,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp",
        0x11C6);
    if (!unit) {
        auto* vt = *reinterpret_cast<uintptr_t**>(target->obj30);
        return reinterpret_cast<GetYawFn>(vt[0x38 / 8])(target->obj30);
    }

    float yaw = self->vehCam3A8 ? self->vehCam3A8->yaw88 : unit->yaw1AA4;
    if (reinterpret_cast<IsLockedFn>(&sub_1412D6770)(unit) || self->vehCam3A8) {
        return yaw;
    }

    const auto* typeMasks = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
    if (self->modeC4 > 0 && ((typeMasks[unit->typeId] >> 4) & 1u) != 0) {
        return yaw;
    }
    if (!moved) {
        return yaw;
    }

    const uint8_t* cfg = *reinterpret_cast<const uint8_t* const*>(g_data_1431F9F60);
    if (*reinterpret_cast<const uint32_t*>(cfg + 0x5C) == 0) {
        return yaw;
    }

    constexpr float kTwoPi = 6.28318548f;
    constexpr float kPi    = 3.14159274f;
    float cur = self->curYaw230;
    float diff = yaw - cur;
    if (diff > kPi)       diff -= kTwoPi;
    else if (diff < -kPi) diff += kTwoPi;

    float absDiff = (diff < 0.0f) ? -diff : diff;
    float step = 0.0f;
    if (absDiff > 0.261799395f) {
        step = (diff >= 0.0f) ? 0.261799395f : -0.261799395f;
    } else if (absDiff > 0.09f) {
        step = (diff >= 0.0f) ? 0.09f : -0.09f;
    } else {
        return yaw;
    }

    float out = cur + step;
    if (out < 0.0f)        out += kTwoPi;
    else if (out > kTwoPi) out -= kTwoPi;
    return out;
}

} // namespace wow
