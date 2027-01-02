#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

extern "C" {
extern void* sub_140213FE0(); // 0x140213FE0
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_1409AEB40(uint8_t); // 0x1409AEB40
extern uint8_t* w98b_active_player_141268af0(); // 0x1412696F0
extern void sub_1413FEA40(void*, float*, float*, uint8_t); // 0x1413FEA40
extern uint8_t* w98a_obj_lookup_141484770(const void* g, uint32_t mask, const char* file, int32_t line); // 0x141485370
extern void sub_141568060(uint8_t); // 0x141568060
extern float sub_141599750(float); // 0x141599750
extern float sub_141959FC0(void*, void*); // 0x141959FC0
extern uint32_t sub_141A52650(void*, uint32_t*); // 0x141A52650
extern uint8_t g_data_1425E7980[]; // 0x1425E7980
extern uint8_t g_data_1427BDFC0[]; // 0x1427BDFC0
extern uint8_t g_data_142821A30[]; // 0x142821A30
extern uint8_t g_data_142BC02E4[]; // 0x142BC02E4
extern uint8_t g_data_142BC02E8[]; // 0x142BC02E8
extern uint8_t g_data_1431F9F90[]; // 0x1431F9F90
extern uint8_t g_data_1431F9FA0[]; // 0x1431F9FA0
}


namespace {

struct CameraCvar {
    uint8_t pad00[0x5C];
    int32_t value;
};
static_assert(offsetof(CameraCvar, value) == 0x5C, "CameraCvar::value");

struct CameraUnitRef {
    uint8_t pad00[0x08];
    void* objData;
    uint8_t pad10[0x10];
    uint8_t typeId;
};
static_assert(offsetof(CameraUnitRef, objData) == 0x08, "CameraUnitRef::objData");
static_assert(offsetof(CameraUnitRef, typeId) == 0x20, "CameraUnitRef::typeId");

struct CameraState {
    uint8_t pad00[0x98];
    uint8_t targetGuid[0x10];
    uint32_t flags;
    uint8_t padAC[0x18];
    int32_t mode;
    uint8_t padC8[0x04];
    int32_t stateType;
    uint8_t padD0[0x6C];
    float yaw;
    float pitch;
    float pad144;
    float roll;
    uint8_t pad14C[0x1B0];
    uint32_t cachedFlag;
    uint8_t pad300[0x4C];
    int32_t lastUpdateMs;
};
static_assert(offsetof(CameraState, targetGuid) == 0x98, "CameraState::targetGuid");
static_assert(offsetof(CameraState, flags) == 0xA8, "CameraState::flags");
static_assert(offsetof(CameraState, mode) == 0xC4, "CameraState::mode");
static_assert(offsetof(CameraState, stateType) == 0xCC, "CameraState::stateType");
static_assert(offsetof(CameraState, yaw) == 0x13C, "CameraState::yaw");
static_assert(offsetof(CameraState, pitch) == 0x140, "CameraState::pitch");
static_assert(offsetof(CameraState, roll) == 0x148, "CameraState::roll");
static_assert(offsetof(CameraState, cachedFlag) == 0x2FC, "CameraState::cachedFlag");
static_assert(offsetof(CameraState, lastUpdateMs) == 0x34C, "CameraState::lastUpdateMs");

}  // namespace

// 0x14195C720 (234B) - Camera_NeedsFollowYawAdjust
extern "C" int32_t __cdecl Camera_NeedsFollowYawAdjust(CameraState* cam, float minYaw, float maxYaw) {
    using FindObjectFn = CameraUnitRef*(__cdecl*)(const uint8_t*, uint32_t, const char*, uint32_t);
    using ShouldTrackFn = float(__cdecl*)(CameraState*, void*);

    const auto findObject = reinterpret_cast<FindObjectFn>(&w98a_obj_lookup_141484770);
    const auto shouldTrack = reinterpret_cast<ShouldTrackFn>(&sub_141959FC0);
    const char* fileTag = reinterpret_cast<const char*>(g_data_142821A30);
    const auto* cvarA = *reinterpret_cast<const CameraCvar* const*>(g_data_1431F9F90);
    const auto* cvarB = *reinterpret_cast<const CameraCvar* const*>(g_data_1431F9FA0);
    const auto* typeFlags = reinterpret_cast<const uint32_t*>(g_data_1427BDFC0);
    const float eps = *reinterpret_cast<const float*>(g_data_1425E7980);

    CameraUnitRef* unit = findObject(cam->targetGuid, 1U, fileTag, 0x1551U);
    if (unit == nullptr || (cam->flags & 1U) != 0U || cvarA->value == 0 || cvarB->value == 0) {
        return 0;
    }

    if (cam->mode > 0) {
        CameraUnitRef* valid = ((typeFlags[unit->typeId] >> 3) & 1U) != 0U ? unit : nullptr;
        const float targetYaw = shouldTrack(cam, valid->objData);
        float diff = cam->yaw - targetYaw;
        if (diff < 0.0f) {
            diff = -diff;
        }
        return (diff >= eps) ? 1 : 0;
    }

    return (cam->yaw < minYaw || cam->yaw > maxYaw) ? 1 : 0;
}

// 0x14195C815 (115B) - Camera_SyncWaterState
extern "C" void __cdecl Camera_SyncWaterState(CameraState* cam) {
    using GetWaterMgrFn = void*(__cdecl*)();
    using QueryWaterFn = uint32_t(__cdecl*)(void*, uint32_t*);
    using NotifyWaterAFn = void(__cdecl*)(uint8_t);
    using NotifyWaterBFn = void(__cdecl*)(uint8_t);

    const auto getWaterMgr = reinterpret_cast<GetWaterMgrFn>(&sub_140213FE0);
    const auto queryWater = reinterpret_cast<QueryWaterFn>(&sub_141A52650);
    const auto notifyA = reinterpret_cast<NotifyWaterAFn>(&sub_1409AEB40);
    const auto notifyB = reinterpret_cast<NotifyWaterBFn>(&sub_141568060);

    uint32_t waterFlag = 0U;
    void* mgr = getWaterMgr();
    if (mgr != nullptr) {
        uint32_t dummy = 0U;
        waterFlag = queryWater(mgr, &dummy);
    }

    const uint8_t submerged = (waterFlag != 0U) ? 1U : 0U;
    notifyA(submerged);
    notifyB(submerged);

    if ((cam->flags & 2U) == 0U || cam->cachedFlag != waterFlag) {
        cam->cachedFlag = waterFlag;
        cam->flags |= 2U;
    }
}

// 0x14195C891 (195B) - Camera_ClampAndSyncAngles
extern "C" void __cdecl Camera_ClampAndSyncAngles(CameraState* cam) {
    using GetTimeMsFn = int32_t(__cdecl*)();
    using GetPlayerFn = void*(__cdecl*)();
    using ApplyAnglesFn = void(__cdecl*)(void*, float*, float*, uint8_t);
    using WrapAngleFn = float(__cdecl*)(float);

    const auto getTimeMs = reinterpret_cast<GetTimeMsFn>(&w98b_now_ms_14097aa80);
    const auto getPlayer = reinterpret_cast<GetPlayerFn>(&w98b_active_player_141268af0);
    const auto applyAngles = reinterpret_cast<ApplyAnglesFn>(&sub_1413FEA40);
    const auto wrapAngle = reinterpret_cast<WrapAngleFn>(&sub_141599750);
    const float minPitch = *reinterpret_cast<const float*>(g_data_142BC02E8);
    const float maxPitch = *reinterpret_cast<const float*>(g_data_142BC02E4);

    float p = cam->pitch;
    if (p < minPitch) {
        p = minPitch;
    } else if (p > maxPitch) {
        p = maxPitch;
    }
    cam->pitch = p;

    if (cam->stateType == 8 && getTimeMs() >= cam->lastUpdateMs + 1000 && getPlayer() != nullptr) {
        applyAngles(getPlayer(), &cam->yaw, &cam->pitch, cam->mode > 0 ? 1U : 0U);
        cam->yaw = wrapAngle(cam->yaw);
        cam->roll = wrapAngle(cam->roll);
    }
}

// 0x14195C961 (123B) - Camera_WrapAngleToRange
extern "C" float __cdecl Camera_WrapAngleToRange(float refAngle, float angle, float minDiff, float maxDiff) {
    constexpr float kNegTwoPi = -6.2831854820251465f;
    constexpr float kTwoPi = 6.2831854820251465f;
    while ((refAngle - angle) < minDiff) {
        angle += kNegTwoPi;
    }
    while ((refAngle - angle) > maxDiff) {
        angle += kTwoPi;
    }
    return angle;
}
