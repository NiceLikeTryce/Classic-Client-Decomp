#include "wow/unit.h"
#include <cstdint>
#include <cstddef>

extern "C" {
extern void sub_1410F33A0(void*, void*, uint8_t); // 0x1410F33A0
extern void sub_1410F3520(void*, void*, uint8_t, int); // 0x1410F3520
extern void* w98b_obj_model_141295540(void* d); // 0x141296140
extern void sub_141296870(void*, void*); // 0x141296870
extern void sub_141597610(void*, void*); // 0x141597610
extern float sub_14159B1A0(const void*); // 0x14159B1A0
extern float sub_14159B230(const void*); // 0x14159B230
extern bool sub_141A571D0(void*, uint32_t); // 0x141A571D0
extern bool sub_141A574E0(void*); // 0x141A574E0
extern uint8_t g_data_1425E7980[]; // 0x1425E7980
extern uint8_t g_data_1425E82E0[]; // 0x1425E82E0
extern uint8_t g_data_1425E82F0[]; // 0x1425E82F0
extern uint8_t g_data_1425E8310[]; // 0x1425E8310
extern uint8_t g_data_1425E8320[]; // 0x1425E8320
extern uint8_t g_data_1427D25F8[]; // 0x1427D25F8
}

namespace wow {

struct Mat4x4_w290 {
    float m[4][4];
};
static_assert(sizeof(Mat4x4_w290) == 0x40, "Mat4x4_w290");

struct Vec3_w290 {
    float x;
    float y;
    float z;
};

struct MoverSub_w290 {
    uint8_t pad000[0x1F0];
    float   yaw1F0; // +0x1F0
};
static_assert(offsetof(MoverSub_w290, yaw1F0) == 0x1F0, "yaw1F0");

struct CameraHost_w290 {
    uint8_t        pad00[0x08];
    MoverSub_w290* sub; // +0x08
};

// 0x141400210 (559B) - Unit_ComputeFacingDelta
bool Unit_ComputeFacingDelta_w290(
    CameraHost_w290* self,
    void* targetUnit,
    Vec3_w290* outAngles,
    Vec3_w290* outDelta)
{
    using GetAttachFn  = void*(__fastcall*)(void*);
    using IsValidFn    = bool(__fastcall*)(void*);
    using HasSlotFn    = bool(__fastcall*)(void*, int32_t);
    using BuildMatFn   = void(__fastcall*)(Mat4x4_w290*, void*, uint8_t, int);
    using GetPosMatFn  = void(__fastcall*)(MoverSub_w290*, Mat4x4_w290*);
    using RotateZFn    = void(__fastcall*)(Mat4x4_w290*, Vec3_w290*);
    using GetLocalMtFn = void(__fastcall*)(Mat4x4_w290*, MoverSub_w290*, uint8_t);
    using CalcYawFn    = float(__fastcall*)(const Vec3_w290*);
    using CalcPitchFn  = float(__fastcall*)(const Vec3_w290*);

    if (!targetUnit) {
        return false;
    }

    uint8_t slotId = 0xFFu;
    void* attach = reinterpret_cast<GetAttachFn>(&w98b_obj_model_141295540)(targetUnit);
    if (attach && reinterpret_cast<IsValidFn>(&sub_141A574E0)(attach)) {
        const auto* slotTable = reinterpret_cast<const uint8_t*>(g_data_1427D25F8);
        for (uint32_t i = 0; i < 2; ++i) {
            if (reinterpret_cast<HasSlotFn>(&sub_141A571D0)(attach, static_cast<int8_t>(slotTable[i]))) {
                slotId = slotTable[i];
                break;
            }
        }
    }

    const Mat4x4_w290 id0 = *reinterpret_cast<const Mat4x4_w290*>(g_data_1425E82E0);
    (void)id0;
    Mat4x4_w290 targetMat{};
    const auto* r0 = reinterpret_cast<const float*>(g_data_1425E82E0);
    const auto* r1 = reinterpret_cast<const float*>(g_data_1425E82F0);
    const auto* r2 = reinterpret_cast<const float*>(g_data_1425E8310);
    const auto* r3 = reinterpret_cast<const float*>(g_data_1425E8320);
    for (int i = 0; i < 4; ++i) {
        targetMat.m[0][i] = r0[i];
        targetMat.m[1][i] = r1[i];
        targetMat.m[2][i] = r2[i];
        targetMat.m[3][i] = r3[i];
    }
    reinterpret_cast<BuildMatFn>(&sub_1410F3520)(&targetMat, targetUnit, slotId, 0);

    Mat4x4_w290 selfMat = targetMat;
    for (int i = 0; i < 4; ++i) {
        selfMat.m[0][i] = r0[i];
        selfMat.m[1][i] = r1[i];
        selfMat.m[2][i] = r2[i];
        selfMat.m[3][i] = r3[i];
    }
    MoverSub_w290* sub = self->sub;
    float yaw = sub->yaw1F0;
    float absYaw = (yaw < 0.0f) ? -yaw : yaw;
    float eps = *reinterpret_cast<const float*>(g_data_1425E7980);
    if (absYaw >= eps) {
        reinterpret_cast<GetPosMatFn>(&sub_141296870)(sub, &selfMat);
        Vec3_w290 rot{ 0.0f, 0.0f, yaw };
        reinterpret_cast<RotateZFn>(&sub_141597610)(&selfMat, &rot);
    } else {
        reinterpret_cast<GetLocalMtFn>(&sub_1410F33A0)(&selfMat, sub, 0x22u);
    }

    Vec3_w290 delta{};
    delta.x = targetMat.m[3][0] - selfMat.m[3][0];
    delta.y = targetMat.m[3][1] - selfMat.m[3][1];
    delta.z = targetMat.m[3][2] - selfMat.m[3][2];

    float xySq = delta.y * delta.y + delta.x * delta.x;
    float absZ = (delta.z < 0.0f) ? -delta.z : delta.z;
    if (xySq < 0.01f && absZ < 0.01f) {
        return false;
    }

    outAngles->x = 0.0f;
    outAngles->y = reinterpret_cast<CalcYawFn>(&sub_14159B230)(&delta);
    outAngles->z = reinterpret_cast<CalcPitchFn>(&sub_14159B1A0)(&delta);
    *outDelta = delta;
    return true;
}

} // namespace wow
