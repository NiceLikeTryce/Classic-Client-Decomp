// 0x141962C10 (1101B) - Camera_SetAngleOffset
// Reconstructed from orig/wow_world_module.exe (Camera.cpp)

#include "wow/ui.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

using FnGetTimeMs = uint32_t (*)();
using FnCameraTransition = void (*)(uint8_t* cam, uint32_t mode, uint32_t a, uint32_t b);
using FnCameraSetYawOffset = void (*)(uint8_t* cam, float delta, float blend, uint32_t nowMs);
using FnCameraSetPitchOffset = void (*)(uint8_t* cam, float pitch, float blend, uint32_t nowMs);
using FnGetObjFlags = uint8_t (*)();
using FnGetObjByGuid = uint8_t* (*)(const uint8_t* guid, int32_t flags, const char* file, int32_t line);
using FnCameraTrackTarget = float (*)(uint8_t* cam, uint8_t* target);
using FnNormalizeAngle = float (*)(float angle);
using FnCameraUpdateView = void (*)(uint8_t* cam, float yaw, float pitch, float roll);
using FnWrapDeltaAngle = float (*)(float target, float delta, float lo, float hi);

inline float AbsF(float v) {
    uint32_t u;
    std::memcpy(&u, &v, sizeof(u));
    u &= 0x7FFFFFFFu;
    float out;
    std::memcpy(&out, &u, sizeof(out));
    return out;
}

inline void GetCameraForward(uint8_t* cam, float* outDir) {
    using FnGetFwd = const float* (*)(void*, float*);
    auto fn = *reinterpret_cast<FnGetFwd*>(*reinterpret_cast<uintptr_t*>(cam) + 0x08);
    const float* d = fn(cam, outDir);
    outDir[0] = d[0];
    outDir[1] = d[1];
    outDir[2] = d[2];
}

} // namespace

void Camera_SetAngleOffset(uint8_t* cam, int32_t angleDeg) {
    const auto getTimeMs = reinterpret_cast<FnGetTimeMs>(0x14097B680);
    const auto setTransition = reinterpret_cast<FnCameraTransition>(0x141963290);
    const auto setYawOffset = reinterpret_cast<FnCameraSetYawOffset>(0x141961070);
    const auto setPitchOffset = reinterpret_cast<FnCameraSetPitchOffset>(0x141961980);

    if (angleDeg == 0) {
        if ((reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0xA8_uint32_t & 8u) == 0) {
            return;
        }
        float curPitch = reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x2B4_float;
        uint32_t now = getTimeMs();
        setYawOffset(cam, 0.0f, 0.5f, now);

        uint32_t flags = reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0xA8_uint32_t;
        flags = (flags & ~0x8008u) | (1u << 20);
        reinterpret_cast<UiCameraOffset_CamLayout*>(cam)->off_0xA8_uint32_t = flags;
        setTransition(cam, reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x394_uint32_t, 2, 2);

        float savedYaw = reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x39C_float;
        if (AbsF(savedYaw - reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x23C_float) >= 0.001f) {
            reinterpret_cast<UiCameraOffset_CamLayout*>(cam)->off_0x23C_float = savedYaw;
        }
        float pitchDelta = reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x3A0_float;
        if (AbsF(pitchDelta) >= *reinterpret_cast<const float*>(0x1425E7980)) {
            setPitchOffset(cam, curPitch - pitchDelta, 0.5f, now);
            reinterpret_cast<UiCameraOffset_CamLayout*>(cam)->off_0x3A0_float = 0.0f;
        }
        return;
    }

    uint32_t now = getTimeMs();
    setTransition(cam, 0, 2, 1);

    uint32_t flags = reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0xA8_uint32_t;
    flags = (flags & ~(1u << 20)) | 0x8008u;
    reinterpret_cast<UiCameraOffset_CamLayout*>(cam)->off_0xA8_uint32_t = flags;

    constexpr float kDegToRad = 0.017453292f;
    float targetYaw = static_cast<float>(angleDeg) * kDegToRad - reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x40_float;
    setYawOffset(cam, targetYaw, 0.5f, now);

    if (AbsF(reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x23C_float) >= 0.001f) {
        reinterpret_cast<UiCameraOffset_CamLayout*>(cam)->off_0x23C_float = 0.0f;
    }
    if (AbsF(reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x2A4_float) < *reinterpret_cast<const float*>(0x1425E7980)) {
        return;
    }

    int32_t objFlags = static_cast<int8_t>(reinterpret_cast<FnGetObjFlags>(0x14020B5A0)());
    const char* file =
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";
    uint8_t* target = reinterpret_cast<FnGetObjByGuid>(0x141485300)(cam + 0x98, objFlags, file, 0xA8D);
    if (!target) {
        return;
    }

    uint8_t savedView[0x24];
    std::memcpy(savedView, cam + 0x1C, sizeof(savedView));

    float fwd[3];
    GetCameraForward(cam, fwd);
    float lookX = fwd[0] * 100.0f + reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x10_float;
    float lookY = fwd[1] * 100.0f + reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x14_float;
    float lookZ = fwd[2] * 100.0f + reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x18_float;

    float yaw = reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x13C_float;
    float pitch = reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x140_float;
    float roll = reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x144_float;

    float trackOff = reinterpret_cast<FnCameraTrackTarget>(0x141959FC0)(cam, target);
    reinterpret_cast<UiCameraOffset_CamLayout*>(cam)->off_0x230_float = trackOff;
    if (reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0xC4_int32_t <= 0) {
        yaw += trackOff + reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x148_float;
    }
    if (reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0xC8_int32_t <= 0) {
        pitch += reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x14C_float;
    }

    float normYaw = reinterpret_cast<FnNormalizeAngle>(0x141599750)(yaw);
    float minPitch = *reinterpret_cast<const float*>(0x142BC02E8);
    float maxPitch = *reinterpret_cast<const float*>(0x142BC02E4);
    if (pitch < minPitch) {
        pitch = minPitch;
    } else if (pitch >= maxPitch) {
        pitch = maxPitch;
    }
    reinterpret_cast<FnCameraUpdateView>(0x141956640)(cam, normYaw, pitch, roll);

    float dist = reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x240_float;
    float newFwd[3];
    GetCameraForward(cam, newFwd);
    std::memcpy(cam + 0x1C, savedView, sizeof(savedView));

    float camX = newFwd[0] * dist + reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x10_float;
    float camY = newFwd[1] * dist + reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x14_float;
    float camZ = newFwd[2] * dist + reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x18_float;
    float dx = lookX - camX;
    float dy = lookY - camY;
    float dz = lookZ - camZ;
    float lenSq = dx * dx + dy * dy + dz * dz;
    if (lenSq > *reinterpret_cast<const float*>(0x1425E7980)) {
        dz /= std::sqrt(lenSq);
    }

    float curPitch = reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x2B4_float;
    float basePitch = curPitch + reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x140_float;
    reinterpret_cast<UiCameraOffset_CamLayout*>(cam)->off_0x2A4_float = curPitch;
    if (reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0xC8_int32_t <= 0) {
        basePitch += reinterpret_cast<const UiCameraOffset_CamLayout*>(cam)->off_0x14C_float;
    }

    float desired = -std::atan2(dz, std::sqrt(1.0f - dz * dz)) - basePitch;
    float wrapped = reinterpret_cast<FnWrapDeltaAngle>(0x14195C960)(
        0.0f, desired, -3.1415927f, 3.1415927f);
    setPitchOffset(cam, curPitch + wrapped, 0.5f, now);
    reinterpret_cast<UiCameraOffset_CamLayout*>(cam)->off_0x3A0_float = wrapped;
}

} // namespace wow
