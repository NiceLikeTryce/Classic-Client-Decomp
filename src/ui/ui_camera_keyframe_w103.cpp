#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

using WrapAngleFn = float (*)(float);
using SinCosFn = uint64_t (*)(float);

const auto fn_wrapAngle = reinterpret_cast<WrapAngleFn>(0x141599710ULL);

static const float* const g_minDirLen = reinterpret_cast<const float*>(0x142BC1030ULL);
static const float* const g_eps = reinterpret_cast<const float*>(0x1426AA760ULL);

struct CameraKeyframe {
    float pos[3];
    float dir[3];
    float target[3];
    float fov;
    float roll;
    float extra;
};
static_assert(sizeof(CameraKeyframe) == 0x30, "CameraKeyframe size");

} // namespace

// 0x1419E4F90 (171B) - CameraInterpFov
float CameraInterpFov(float fovA, float fovB, float t, uint32_t flags) {
    float inv = 1.0f - t;
    if (flags & 2u) {
        return inv * fovA + fovB * t;
    }
    return 2.0f * std::atan(inv * std::tan(fovA * 0.5f) + t * std::tan(fovB * 0.5f));
}

// 0x1419E4C90 (763B) - CameraKeyframeSphericalLerp
void CameraKeyframeSphericalLerp(CameraKeyframe* out, const CameraKeyframe* a, const CameraKeyframe* b, float t, uint32_t flags) {
    float inv = 1.0f - t;
    out->target[0] = inv * a->target[0] + t * b->target[0];
    out->target[1] = inv * a->target[1] + t * b->target[1];
    out->target[2] = inv * a->target[2] + t * b->target[2];
    out->roll = inv * a->roll + t * b->roll;
    out->extra = inv * a->extra + t * b->extra;
    out->fov = CameraInterpFov(a->fov, b->fov, t, flags);

    float lenA = std::sqrt(a->dir[0] * a->dir[0] + a->dir[1] * a->dir[1] + a->dir[2] * a->dir[2]);
    float yawA = 0.0f, pitchA = 0.0f;
    if (lenA > *g_minDirLen) {
        yawA = fn_wrapAngle(std::atan2(a->dir[1], a->dir[0]));
        pitchA = std::asin(a->dir[2] / lenA);
    }
    float lenB = std::sqrt(b->dir[0] * b->dir[0] + b->dir[1] * b->dir[1] + b->dir[2] * b->dir[2]);
    float yawB = 0.0f, pitchB = 0.0f;
    if (lenB > *g_minDirLen) {
        yawB = fn_wrapAngle(std::atan2(b->dir[1], b->dir[0]));
        pitchB = std::asin(b->dir[2] / lenB);
    }

    float yaw = yawA + fn_wrapAngle(yawB - yawA) * t;
    float pitch = fn_wrapAngle(pitchA * inv + pitchB * t);
    float len = lenA * inv + lenB * t;
    float cp = std::cos(pitch);
    float dx = std::cos(yaw) * cp * len;
    float dy = std::sin(yaw) * cp * len;
    float dz = std::sin(pitch) * len;

    if (flags & 4u) {
        out->pos[0] = out->pos[0] + out->dir[0] - dx;
        out->pos[1] = out->pos[1] + out->dir[1] - dy;
        out->pos[2] = out->pos[2] + out->dir[2] - dz;
    } else {
        out->pos[0] = inv * a->pos[0] + t * b->pos[0];
        out->pos[1] = inv * a->pos[1] + t * b->pos[1];
        out->pos[2] = inv * a->pos[2] + t * b->pos[2];
    }
    out->dir[0] = dx;
    out->dir[1] = dy;
    out->dir[2] = dz;
}

// 0x1419E5040 (308B) - CameraKeyframeLinearLerp
void CameraKeyframeLinearLerp(CameraKeyframe* out, const CameraKeyframe* a, const CameraKeyframe* b, float t, uint32_t flags) {
    float inv = 1.0f - t;
    for (int i = 0; i < 3; ++i) {
        out->pos[i] = inv * a->pos[i] + t * b->pos[i];
        out->dir[i] = inv * a->dir[i] + t * b->dir[i];
        out->target[i] = inv * a->target[i] + t * b->target[i];
    }
    out->roll = inv * a->roll + t * b->roll;
    out->extra = inv * a->extra + t * b->extra;
    out->fov = CameraInterpFov(a->fov, b->fov, t, flags);
}

// 0x1419E5180 (205B) - CameraSanitizeKeyframe
uint8_t CameraSanitizeKeyframe(CameraKeyframe* kf) {
    if (kf->fov < 0.1f) kf->fov = 0.1f;
    else if (kf->fov > 3.04159265f) kf->fov = 3.04159265f;
    float eps = *g_eps;
    if (std::fabs(kf->dir[0]) < eps && std::fabs(kf->dir[1]) < eps && std::fabs(kf->dir[2]) < eps) {
        kf->dir[0] = 0.001f;
        kf->dir[1] = 0.001f;
        kf->dir[2] = 0.0f;
        return 0;
    }
    if (std::fabs(kf->dir[0]) < eps) kf->dir[0] = 0.0f;
    if (std::fabs(kf->dir[1]) < eps) kf->dir[1] = 0.0f;
    if (std::fabs(kf->dir[2]) < eps) kf->dir[2] = 0.0f;
    return 1;
}

} // namespace wow
