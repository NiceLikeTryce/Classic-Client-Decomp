#include "wow/game.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101gf_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

static inline float clampSignedMag(float angle, float maxMag) {
    float mag = std::fabs(angle);
    if (mag > maxMag) {
        mag = maxMag;
    }
    return (angle < 0.0f) ? -mag : mag;
}

using Db2U8Fn = uint8_t (__fastcall*)(uintptr_t rec);
using Db2U32Fn = int32_t (__fastcall*)(uintptr_t rec);
using Db2FltFn = float (__fastcall*)(uintptr_t rec);
using ComputeLookAnglesFn = void (__fastcall*)(uintptr_t ctrl, int32_t flag, uintptr_t unit, float* headYaw, float* headPitch, float* torsoYaw, float* torsoPitch);
using WrapAngleFn = float (__fastcall*)(float angle);
using GetUnitModelFn = uintptr_t (__fastcall*)(uintptr_t unit);
using GetUnitVehicleFn = uintptr_t (__fastcall*)(uintptr_t unit);
using ModelHasAnimFn = uint8_t (__fastcall*)(uintptr_t model);
using ModelGetAnimStateFn = uint8_t (__fastcall*)(uintptr_t model, uint32_t slot, void* outState);
using GetAnimDataFn = uintptr_t (__fastcall*)(uint32_t animId);
using GetAnimFlagsFn = uint32_t (__fastcall*)(uintptr_t animRec, uint64_t arg);
using SetBoneOverrideFlagFn = void (__fastcall*)(uintptr_t model, uint64_t boneGroup, uint64_t val, uint64_t mask);
using StepAngleFn = void (__fastcall*)(uintptr_t statePtr, const float* targetAngle, float speed, float dt, int32_t flag);
using BuildEulerMat3Fn = void (__fastcall*)(void* mat3, float yaw, float pitch);
using SetBoneOverrideMatFn = void (__fastcall*)(uintptr_t model, uint64_t boneGroup, const void* mat4);

} // namespace

// 0x14142F030 (2011B) - UnitUpdateHeadTorsoLookAt
uint8_t __fastcall UnitUpdateHeadTorsoLookAt(
    uintptr_t ctrl,
    uint8_t updateHead,
    uint8_t updateTorso,
    uintptr_t unit,
    const void* targetInfo
) {
    uintptr_t db2Rec = w101gf_at<uintptr_t>(ctrl + 72);
    if (!db2Rec || (!updateTorso && !updateHead)) {
        return 0;
    }

    std::memcpy(reinterpret_cast<void*>(ctrl + 56), targetInfo, 16);

    constexpr float kDegToRad = 0.017453292f;
    float headMaxYaw = static_cast<float>(reinterpret_cast<Db2U8Fn>(0x14142DA20ULL)(db2Rec)) * kDegToRad;
    float headMinPitch = static_cast<float>(reinterpret_cast<Db2U32Fn>(0x14142F0D0ULL)(db2Rec)) * kDegToRad;
    float headMaxPitch = static_cast<float>(reinterpret_cast<Db2U32Fn>(0x14142F2C0ULL)(db2Rec)) * kDegToRad;
    float torsoMaxYaw = static_cast<float>(reinterpret_cast<Db2U8Fn>(0x14142DFF0ULL)(db2Rec)) * kDegToRad;
    float torsoMaxPitch = static_cast<float>(reinterpret_cast<Db2U8Fn>(0x14142E1E0ULL)(db2Rec)) * kDegToRad;

    uintptr_t* moveObj = w101gf_at<uintptr_t*>(unit + 512);
    using GetFloatVFn = float (__fastcall*)(uintptr_t*);
    using GetBoolVFn = uint8_t (__fastcall*)(uintptr_t*);
    using QueryAnglesVFn = uint8_t (__fastcall*)(uintptr_t*, float*, float*);
    using QueryTorsoVFn = void (__fastcall*)(uintptr_t*, float*, float*);
    using GetFacingVFn = float (__fastcall*)(uintptr_t*);

    float headYaw = reinterpret_cast<GetFloatVFn>(w101gf_at<uintptr_t>(*moveObj + 376))(moveObj);
    float headPitch = 0.0f;
    float torsoYaw = headYaw;
    float torsoPitch = 0.0f;

    uint8_t useMoveLook = reinterpret_cast<GetBoolVFn>(w101gf_at<uintptr_t>(*moveObj + 400))(moveObj);
    if (useMoveLook) {
        if ((w101gf_at<uint32_t>(ctrl) & 4u) != 0) {
            if (reinterpret_cast<QueryAnglesVFn>(w101gf_at<uintptr_t>(*moveObj + 408))(moveObj, &headYaw, &headPitch)) {
                headMaxYaw = static_cast<float>(reinterpret_cast<Db2U8Fn>(0x14142DC10ULL)(w101gf_at<uintptr_t>(ctrl + 72))) * kDegToRad;
                torsoYaw = headYaw;
                torsoPitch = 0.0f;
            }
            if ((w101gf_at<uint32_t>(ctrl) & 4u) != 0) {
                reinterpret_cast<QueryTorsoVFn>(w101gf_at<uintptr_t>(*moveObj + 416))(moveObj, &torsoYaw, &torsoPitch);
            }
        }
    } else {
        reinterpret_cast<ComputeLookAnglesFn>(0x14142F810ULL)(ctrl, 0, unit, &headYaw, &headPitch, &torsoYaw, &torsoPitch);
    }

    float dt = reinterpret_cast<GetFloatVFn>(w101gf_at<uintptr_t>(*moveObj + 384))(moveObj);
    auto wrapAngle = reinterpret_cast<WrapAngleFn>(0x141599710ULL);

    float wrappedHeadYaw = wrapAngle(headYaw);
    float wrappedHeadPitch = wrapAngle(headPitch);

    uint8_t anyActive = 0;
    uintptr_t model = reinterpret_cast<GetUnitModelFn>(0x141296140ULL)(unit);

    auto setBoneFlag = reinterpret_cast<SetBoneOverrideFlagFn>(0x141A57970ULL);
    auto stepAngle = reinterpret_cast<StepAngleFn>(0x141597EC0ULL);
    auto buildEuler = reinterpret_cast<BuildEulerMat3Fn>(0x1415A1480ULL);
    auto setBoneMat = reinterpret_cast<SetBoneOverrideMatFn>(0x141A57990ULL);

    if (updateHead) {
        uintptr_t vehicle = reinterpret_cast<GetUnitVehicleFn>(0x1413E94C0ULL)(unit);
        bool blockedByAnim = false;
        if (!vehicle) {
            uint8_t animState[112];
            std::memset(animState, 0, sizeof(animState));
            *reinterpret_cast<float*>(animState + 44) = 1.0f;
            std::memcpy(animState + 64, reinterpret_cast<const void*>(0x1425E82E0ULL), 32);
            *reinterpret_cast<float*>(animState + 104) = 1.0f;

            if (reinterpret_cast<ModelHasAnimFn>(0x141A574E0ULL)(model) &&
                reinterpret_cast<ModelGetAnimStateFn>(0x141A56940ULL)(model, 0xFFFFFFFFu, animState)) {
                uint32_t animId = *reinterpret_cast<uint32_t*>(animState);
                uintptr_t animRec = reinterpret_cast<GetAnimDataFn>(0x141425BE0ULL)(animId);
                if (animRec && (reinterpret_cast<GetAnimFlagsFn>(0x141185E60ULL)(animRec, 0) & 0x100u) != 0) {
                    blockedByAnim = true;
                }
            }
        }

        if (vehicle || blockedByAnim) {
            setBoneFlag(model, 4, 0, 128);
        } else {
            float clampedYaw = clampSignedMag(wrappedHeadYaw, headMaxYaw);
            float headSpeed = reinterpret_cast<Db2FltFn>(0x14142F8A0ULL)(w101gf_at<uintptr_t>(ctrl + 72));
            stepAngle(ctrl + 4, &clampedYaw, headSpeed, dt, 0);
            float curYaw = w101gf_at<float>(ctrl + 4);

            float pitchLimit = (wrappedHeadPitch >= 0.0f) ? headMaxPitch : headMinPitch;
            float clampedPitch = (wrappedHeadPitch == 0.0f) ? wrappedHeadPitch : clampSignedMag(wrappedHeadPitch, pitchLimit);
            headSpeed = reinterpret_cast<Db2FltFn>(0x14142F8A0ULL)(w101gf_at<uintptr_t>(ctrl + 72));
            stepAngle(ctrl + 12, &clampedPitch, headSpeed, dt, 0);

            if (std::fabs(curYaw) >= 0.0000099999997f || std::fabs(w101gf_at<float>(ctrl + 12)) >= 0.0000099999997f) {
                anyActive = 1;
            }

            float mat3[9];
            std::memcpy(mat3, reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
            std::memcpy(mat3 + 4, reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
            mat3[8] = 1.0f;

            uintptr_t* mobj = w101gf_at<uintptr_t*>(unit + 512);
            (void)reinterpret_cast<GetFacingVFn>(w101gf_at<uintptr_t>(*mobj + 392))(mobj);
            buildEuler(mat3, w101gf_at<float>(ctrl + 4), w101gf_at<float>(ctrl + 12));
            setBoneFlag(model, 4, 128, 128);

            float mat4[16];
            std::memset(mat4, 0, sizeof(mat4));
            mat4[0] = mat3[0]; mat4[1] = mat3[1]; mat4[2] = mat3[2];
            mat4[4] = mat3[3]; mat4[5] = mat3[4]; mat4[6] = mat3[5];
            mat4[8] = mat3[6]; mat4[9] = mat3[7]; mat4[10] = mat3[8];
            mat4[15] = 1.0f;
            setBoneMat(model, 4, mat4);
        }
    }

    if (updateTorso) {
        float clampedTorsoYaw = clampSignedMag(wrapAngle(torsoYaw), torsoMaxYaw);
        float torsoSpeed = reinterpret_cast<Db2FltFn>(0x14142F6A0ULL)(w101gf_at<uintptr_t>(ctrl + 72));
        stepAngle(ctrl + 20, &clampedTorsoYaw, torsoSpeed, dt, 0);
        float curTorsoYaw = w101gf_at<float>(ctrl + 20);

        float clampedTorsoPitch = clampSignedMag(wrapAngle(torsoPitch), torsoMaxPitch);
        torsoSpeed = reinterpret_cast<Db2FltFn>(0x14142F6A0ULL)(w101gf_at<uintptr_t>(ctrl + 72));
        stepAngle(ctrl + 28, &clampedTorsoPitch, torsoSpeed, dt, 0);

        if (!anyActive && (std::fabs(curTorsoYaw) >= 0.0000099999997f || std::fabs(w101gf_at<float>(ctrl + 28)) >= 0.0000099999997f)) {
            anyActive = 1;
        }

        float mat3[9];
        std::memcpy(mat3, reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
        std::memcpy(mat3 + 4, reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
        mat3[8] = 1.0f;

        uintptr_t* mobj = w101gf_at<uintptr_t*>(unit + 512);
        (void)reinterpret_cast<GetFacingVFn>(w101gf_at<uintptr_t>(*mobj + 392))(mobj);
        buildEuler(mat3, w101gf_at<float>(ctrl + 20), w101gf_at<float>(ctrl + 28));
        setBoneFlag(model, 6, 128, 128);

        float mat4[16];
        std::memset(mat4, 0, sizeof(mat4));
        mat4[0] = mat3[0]; mat4[1] = mat3[1]; mat4[2] = mat3[2];
        mat4[4] = mat3[3]; mat4[5] = mat3[4]; mat4[6] = mat3[5];
        mat4[8] = mat3[6]; mat4[9] = mat3[7]; mat4[10] = mat3[8];
        mat4[15] = 1.0f;
        setBoneMat(model, 6, mat4);
    }

    if (!anyActive) {
        setBoneFlag(model, 4, 0, 128);
        setBoneFlag(model, 6, 0, 128);
    }
    return 1;
}

} // namespace wow
