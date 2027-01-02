#include "wow/ui.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

extern "C" {
extern int8_t sub_14020B5A0(); // 0x14020B5A0
extern void* sub_140213FE0(); // 0x140213FE0
extern int32_t w98b_now_ms_14097aa80(); // 0x14097B680
extern void sub_1409AEB40(uint8_t); // 0x1409AEB40
extern void* sub_141485300(const uint8_t*, int32_t, const char*, uint32_t); // 0x141485300
extern void sub_1414C8200(uint32_t); // 0x1414C8200
extern uint32_t sub_1415262F0(uint32_t); // 0x1415262F0
extern uint8_t sub_14152AC80(uint32_t); // 0x14152AC80
extern void sub_141568060(uint8_t); // 0x141568060
extern uint32_t sub_14159B2C0(const float*); // 0x14159B2C0
extern void sub_1415F08A0(uint32_t); // 0x1415F08A0
extern void* sub_141956350(void*); // 0x141956350
extern void sub_141958040(void*, void*); // 0x141958040
extern int32_t sub_14195DE50(void*); // 0x14195DE50
extern void sub_141964D60(void*); // 0x141964D60
extern uint32_t sub_141A52650(void*, uint32_t*); // 0x141A52650
extern bool sub_141A574E0(void*); // 0x141A574E0
extern void sub_141A578D0(void*, float, uint8_t); // 0x141A578D0
extern uint32_t sub_141A583D0(void*); // 0x141A583D0
extern void sub_141A58430(void*, float*, float); // 0x141A58430
extern void sub_141A58910(void*, float, uint32_t, uint32_t, uint8_t); // 0x141A58910
extern uint8_t g_data_142821A30[]; // 0x142821A30
extern uint8_t g_data_1431F9D20[]; // 0x1431F9D20
}


namespace {

struct CameraAnimCvar {
    uint8_t pad00[0x58];
    float speed;
};
static_assert(offsetof(CameraAnimCvar, speed) == 0x58, "CameraAnimCvar::speed");

struct CameraCineState {
    uint8_t pad00[0x48];
    void* modelHandle;
    uint32_t startMs;
    uint32_t lastMs;
    void* soundObj;
    uint32_t soundKitId;
    uint8_t pad64[0x34];
    uint8_t targetGuid[0x10];
    uint32_t flags;
    uint8_t padAC[0xA8];
    float velocity[3];
    uint8_t pad160[0x184];
    uint32_t glideStartMs;
    float glideSpeed;
    float glideOrigin[3];
    uint8_t pad2F8[0x04];
    uint32_t cachedWater;
};
static_assert(offsetof(CameraCineState, modelHandle) == 0x48, "CameraCineState::modelHandle");
static_assert(offsetof(CameraCineState, startMs) == 0x50, "CameraCineState::startMs");
static_assert(offsetof(CameraCineState, lastMs) == 0x54, "CameraCineState::lastMs");
static_assert(offsetof(CameraCineState, soundObj) == 0x58, "CameraCineState::soundObj");
static_assert(offsetof(CameraCineState, soundKitId) == 0x60, "CameraCineState::soundKitId");
static_assert(offsetof(CameraCineState, targetGuid) == 0x98, "CameraCineState::targetGuid");
static_assert(offsetof(CameraCineState, flags) == 0xA8, "CameraCineState::flags");
static_assert(offsetof(CameraCineState, velocity) == 0x154, "CameraCineState::velocity");
static_assert(offsetof(CameraCineState, glideStartMs) == 0x2E4, "CameraCineState::glideStartMs");
static_assert(offsetof(CameraCineState, glideSpeed) == 0x2E8, "CameraCineState::glideSpeed");
static_assert(offsetof(CameraCineState, glideOrigin) == 0x2EC, "CameraCineState::glideOrigin");
static_assert(offsetof(CameraCineState, cachedWater) == 0x2FC, "CameraCineState::cachedWater");

}  // namespace

// 0x1419646F0 (180B) - Camera_SetGlideActive
extern "C" void __cdecl Camera_SetGlideActive(CameraCineState* cam, uint32_t enable) {
    using GetTimeMsFn = uint32_t(__cdecl*)();
    using GetDominantAxisFn = uint32_t(__cdecl*)(const float*);

    const auto getTimeMs = reinterpret_cast<GetTimeMsFn>(&w98b_now_ms_14097aa80);
    const auto getDominantAxis = reinterpret_cast<GetDominantAxisFn>(&sub_14159B2C0);
    const auto* cvar = *reinterpret_cast<const CameraAnimCvar* const*>(g_data_1431F9D20);

    if ((cam->flags & (1U << 9)) == 0U && enable != 0U) {
        cam->flags |= (1U << 9);
        cam->glideStartMs = getTimeMs();
    }
    if ((cam->flags & (1U << 9)) != 0U && enable == 0U) {
        cam->flags &= ~(1U << 9);
        const uint32_t axis = getDominantAxis(cam->velocity);
        cam->glideSpeed = std::fabs(cam->velocity[axis]) / cvar->speed;
        cam->glideOrigin[0] = cam->velocity[0];
        cam->glideOrigin[1] = cam->velocity[1];
        cam->glideOrigin[2] = cam->velocity[2];
        cam->glideStartMs = getTimeMs();
    }
}

// 0x1419647B0 (447B) - Camera_TickCinematicFrame
extern "C" int32_t __cdecl Camera_TickCinematicFrame(void* /*ctx*/, CameraCineState* cam) {
    using CanPlayFn = uint8_t(__cdecl*)(void*);
    using IsReadyFn = int32_t(__cdecl*)(CameraCineState*);
    using HasSoundFn = uint8_t(__cdecl*)(uint32_t);
    using GetSoundTimeFn = uint32_t(__cdecl*)(uint32_t);
    using GetTimeMsFn = uint32_t(__cdecl*)();
    using SetFrameMsFn = void(__cdecl*)(uint32_t);
    using AdvanceModelFn = void(__cdecl*)(void*, float, uint8_t);
    using GetAnimObjFn = void*(__cdecl*)(CameraCineState*);
    using UpdateAnimFn = void(__cdecl*)(void*, float, uint32_t, uint32_t, uint8_t);
    using UpdateTransformFn = void(__cdecl*)(void*, float*, float);
    using NotifySoundFn = void(__cdecl*)(CameraCineState*);
    using GetAnimTimeFn = uint32_t(__cdecl*)(void*);
    using GetObjMaskFn = int8_t(__cdecl*)();
    using FindObjFn = void*(__cdecl*)(const uint8_t*, int32_t, const char*, uint32_t);
    using CameraUpdateFn = void(__cdecl*)(CameraCineState*, void*);
    using NotifyCamFn = void(__cdecl*)(uint32_t);
    using GetWaterMgrFn = void*(__cdecl*)();
    using QueryWaterFn = uint32_t(__cdecl*)(void*, uint32_t*);
    using SetWaterAFn = void(__cdecl*)(uint8_t);
    using SetWaterBFn = void(__cdecl*)(uint8_t);

    const auto canPlay = reinterpret_cast<CanPlayFn>(&sub_141A574E0);
    const auto isReady = reinterpret_cast<IsReadyFn>(&sub_14195DE50);
    const auto hasSound = reinterpret_cast<HasSoundFn>(&sub_14152AC80);
    const auto getSoundTime = reinterpret_cast<GetSoundTimeFn>(&sub_1415262F0);
    const auto getTimeMs = reinterpret_cast<GetTimeMsFn>(&w98b_now_ms_14097aa80);
    const auto setFrameMs = reinterpret_cast<SetFrameMsFn>(&sub_1415F08A0);
    const auto advanceModel = reinterpret_cast<AdvanceModelFn>(&sub_141A578D0);
    const auto getAnimObj = reinterpret_cast<GetAnimObjFn>(&sub_141956350);
    const auto updateAnim = reinterpret_cast<UpdateAnimFn>(&sub_141A58910);
    const auto updateTransform = reinterpret_cast<UpdateTransformFn>(&sub_141A58430);
    const auto notifySound = reinterpret_cast<NotifySoundFn>(&sub_141964D60);
    const auto getAnimTime = reinterpret_cast<GetAnimTimeFn>(&sub_141A583D0);
    const auto getObjMask = reinterpret_cast<GetObjMaskFn>(&sub_14020B5A0);
    const auto findObj = reinterpret_cast<FindObjFn>(&sub_141485300);
    const auto cameraUpdate = reinterpret_cast<CameraUpdateFn>(&sub_141958040);
    const auto notifyCam = reinterpret_cast<NotifyCamFn>(&sub_1414C8200);
    const auto getWaterMgr = reinterpret_cast<GetWaterMgrFn>(&sub_140213FE0);
    const auto queryWater = reinterpret_cast<QueryWaterFn>(&sub_141A52650);
    const auto setWaterA = reinterpret_cast<SetWaterAFn>(&sub_1409AEB40);
    const auto setWaterB = reinterpret_cast<SetWaterBFn>(&sub_141568060);
    const char* fileTag = reinterpret_cast<const char*>(g_data_142821A30);

    if (cam == nullptr) {
        return 1;
    }

    if (cam->modelHandle != nullptr) {
        if ((cam->flags & 4U) == 0U) {
            if (canPlay(cam->modelHandle) == 0U || isReady(cam) == 0) {
                return 1;
            }
            uint32_t curMs = 0U;
            if (cam->soundKitId != 0U && hasSound(cam->soundKitId) != 0U) {
                curMs = getSoundTime(cam->soundKitId);
            } else {
                const uint32_t elapsed = getTimeMs() - cam->startMs;
                curMs = (elapsed >= cam->lastMs) ? elapsed : cam->lastMs;
            }
            setFrameMs(curMs);
            const float dtSec = static_cast<float>(static_cast<int32_t>(curMs - cam->lastMs)) * 0.001f;
            advanceModel(cam->modelHandle, dtSec, 1U);
            updateAnim(getAnimObj(cam), dtSec, 0U, 0U, 1U);
            float origin[3]{0.0f, 0.0f, 0.0f};
            updateTransform(getAnimObj(cam), origin, dtSec);
            cam->lastMs = curMs;
            if (cam->soundObj != nullptr) {
                notifySound(cam);
                setFrameMs(getAnimTime(getAnimObj(cam)));
            }
            return 1;
        }
    } else {
        void* target = findObj(cam->targetGuid, getObjMask(), fileTag, 0x1876U);
        if (target == nullptr) {
            return 1;
        }
        cameraUpdate(cam, target);
        notifyCam(0U);
    }

    uint32_t waterFlag = 0U;
    void* waterMgr = getWaterMgr();
    if (waterMgr != nullptr) {
        uint32_t dummy = 0U;
        waterFlag = queryWater(waterMgr, &dummy);
    }
    const uint8_t submerged = (waterFlag != 0U) ? 1U : 0U;
    setWaterA(submerged);
    setWaterB(submerged);
    if ((cam->flags & 2U) == 0U || cam->cachedWater != waterFlag) {
        cam->cachedWater = waterFlag;
        cam->flags |= 2U;
    }
    return 1;
}
