#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using GetTypeMaskFn = int8_t (*)();
using LookupObjFn = uint8_t* (*)(const void*, int32_t, const char*, int32_t);
using GetMinZoomFn = float (*)(uint8_t*);

const auto fn_getTypeMask = reinterpret_cast<GetTypeMaskFn>(0x14020B5A0ULL);
const auto fn_lookupObj = reinterpret_cast<LookupObjFn>(0x141485300ULL);
const auto fn_getMinZoom = reinterpret_cast<GetMinZoomFn>(0x141296850ULL);

static const uint8_t* const * const g_cvarMaxZoom = reinterpret_cast<const uint8_t* const*>(0x1431FB020ULL);
static const uint8_t* const * const g_cvarZoomSpd = reinterpret_cast<const uint8_t* const*>(0x1431F9CD0ULL);
static const uint8_t* const * const g_cvarYawSpd = reinterpret_cast<const uint8_t* const*>(0x1431F9D10ULL);
static const uint8_t* const * const g_cvarPitchSpd = reinterpret_cast<const uint8_t* const*>(0x1431F9CF0ULL);
static const float* const g_pitchMax = reinterpret_cast<const float*>(0x142BC02E4ULL);
static const float* const g_pitchMin = reinterpret_cast<const float*>(0x142BC02E8ULL);
static const float* const g_eps = reinterpret_cast<const float*>(0x1426AA760ULL);
static const char* const kCameraSrc =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\UIUtil\\Camera.cpp";

constexpr float kTwoPi = 6.28318548f;
constexpr float kPi = 3.14159274f;
constexpr float kDegPerMs = 1.74532925e-5f;

static inline float clampAndWrap(float cur, float ref, float lo, float hi) {
    if (cur < lo) cur = lo;
    else if (cur > hi) cur = hi;
    while (ref - cur < -kPi) cur -= kTwoPi;
    while (ref - cur > kPi) cur += kTwoPi;
    return cur;
}

} // namespace

// 0x1419654D0 (1223B) - CameraApplyInputDeltas
void CameraApplyInputDeltas(uint8_t* cam, int32_t nowMs) {
    uint32_t flags = reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0xAC_uint32_t;
    float minDist = (flags & 8u) ? reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x30C_float : 0.0f;
    float maxDist = 50.0f;
    if (flags & 0x10u) {
        maxDist = reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x310_float;
    } else if (!reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x308_uint32_t) {
        maxDist = *reinterpret_cast<const float*>(*g_cvarMaxZoom + 0x58) * 15.0f;
        if (maxDist < 0.0f) maxDist = 0.0f;
        else if (maxDist > 50.0f) maxDist = 50.0f;
    }

    uint8_t* target = fn_lookupObj(cam + 0x98, fn_getTypeMask(), kCameraSrc, 0x1780);
    float nearClip = target ? fn_getMinZoom(target) : 1.5f;
    if (nearClip > 1.5f) nearClip = 1.5f;
    reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0xA8_uint32_t |= 0x40u;

    for (int i = 0; i < 6; ++i) {
        uint32_t mask = reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x1B0_uint32_t;
        uint32_t bit = 1u << (i * 2);
        if (!(mask & bit)) continue;

        uint8_t* ch = cam + 0x1FC + i * 4;
        int32_t endMs = *reinterpret_cast<const int32_t*>(ch - 0x18);
        if (endMs && nowMs >= endMs) {
            *reinterpret_cast<int32_t*>(ch - 0x30) = endMs;
            mask |= (bit << 1);
            reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x1B0_uint32_t = mask;
        }
        int32_t prevMs = *reinterpret_cast<const int32_t*>(ch - 0x48);
        int32_t dtMs = 0;
        if (mask & (bit << 1)) {
            int32_t diff = *reinterpret_cast<const int32_t*>(ch - 0x30) - prevMs;
            dtMs = (diff >= 0) ? diff : 0;
            mask &= ~(3u << (i * 2));
            reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x1B0_uint32_t = mask;
            if (!(mask & bit)) reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0xAC_uint32_t &= ~0x40u;
        } else {
            if (nowMs < prevMs) continue;
            dtMs = nowMs - prevMs;
            *reinterpret_cast<int32_t*>(ch - 0x48) = nowMs;
        }

        float rate = *reinterpret_cast<const float*>(ch);
        switch (i) {
        case 0:
            if (reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0xCC_uint32_t != 8) {
                float d = *reinterpret_cast<const float*>(*g_cvarZoomSpd + 0x58) * rate * (dtMs * 0.001f);
                float* dist = reinterpret_cast<float*>(cam + 0x23C);
                *dist -= d;
                if (d > 0.0f && minDist < nearClip && *dist < nearClip) *dist = 0.0f;
                else if (*dist < minDist) *dist = minDist;
            }
            break;
        case 1:
            if (reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0xCC_uint32_t != 8) {
                float d = *reinterpret_cast<const float*>(*g_cvarZoomSpd + 0x58) * rate * (dtMs * 0.001f);
                float* dist = reinterpret_cast<float*>(cam + 0x23C);
                *dist += d;
                if (*dist > maxDist) *dist = maxDist;
                else if (d > 0.0f && *dist < nearClip) *dist = nearClip + *g_eps;
            }
            break;
        case 2: {
            float yaw = reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x2C4_float + *reinterpret_cast<const float*>(*g_cvarYawSpd + 0x58) * rate * (dtMs * kDegPerMs);
            while (yaw > kTwoPi) yaw -= kTwoPi;
            reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x2C4_float = yaw;
            if (!(reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0xA8_uint32_t & 0x1000000u)) reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x13C_float = yaw;
            break;
        }
        case 3: {
            float yaw = reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x2C4_float - *reinterpret_cast<const float*>(*g_cvarYawSpd + 0x58) * rate * (dtMs * kDegPerMs);
            while (yaw < 0.0f) yaw += kTwoPi;
            reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x2C4_float = yaw;
            if (!(reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0xA8_uint32_t & 0x1000000u)) reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x13C_float = yaw;
            break;
        }
        case 4: {
            float p = reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x294_float + *reinterpret_cast<const float*>(*g_cvarPitchSpd + 0x58) * rate * (dtMs * kDegPerMs);
            if (p > *g_pitchMax) p = *g_pitchMax;
            reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x294_float = p;
            if (!(reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0xA8_uint32_t & 0x2000000u)) reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x140_float = p;
            break;
        }
        case 5: {
            float p = reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x294_float - *reinterpret_cast<const float*>(*g_cvarPitchSpd + 0x58) * rate * (dtMs * kDegPerMs);
            if (p < *g_pitchMin) p = *g_pitchMin;
            reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x294_float = p;
            if (!(reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0xA8_uint32_t & 0x2000000u)) reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x140_float = p;
            break;
        }
        default: break;
        }
    }
}

// 0x1419659B0 (347B) - CameraAddPitchClamped
void CameraAddPitchClamped(uint8_t* cam, float delta) {
    float p = reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x294_float + delta;
    if (p < *g_pitchMin) p = *g_pitchMin;
    else if (p > *g_pitchMax) p = *g_pitchMax;
    reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x294_float = p;

    reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x298_float = clampAndWrap(reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x298_float + delta, p, *g_pitchMin, *g_pitchMax);
    reinterpret_cast<UiCameraInput_CamLayout*>(cam)->off_0x140_float = clampAndWrap(reinterpret_cast<const UiCameraInput_CamLayout*>(cam)->off_0x140_float + delta, p, *g_pitchMin, *g_pitchMax);
}

} // namespace wow
