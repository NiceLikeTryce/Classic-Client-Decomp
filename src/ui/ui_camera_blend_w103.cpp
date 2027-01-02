#include "wow/ui.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

struct CameraState {
    float pos[3];
    float dir[3];
    float roll;
    float fov;
    float nearZ;
    float farZ;
};
static_assert(sizeof(CameraState) == 0x28, "CameraState size");

struct CameraOffset {
    float dist;
    float yaw;
    float pitch;
    float pos[3];
    float dir[3];
    float roll;
    float fov;
    float nearZ;
    float farZ;
};

using ComputeOffsetFn = void (*)(CameraOffset* out, const CameraState* src);
using ExtractAnglesFn = void (*)(const CameraState* src, float* outDist, float* outYaw, float* outPitch);
using SinCosFn = uint64_t (*)(float angle);

const auto fn_computeOffset = reinterpret_cast<ComputeOffsetFn>(0x141A39D50ULL);
const auto fn_extractAngles = reinterpret_cast<ExtractAnglesFn>(0x1419E4580ULL);
const auto fn_sincos = reinterpret_cast<SinCosFn>(0x142345900ULL);

} // namespace

// 0x141A39E40 (731B) - CameraBlend_Apply
CameraState* CameraBlend_Apply(const CameraState* base, CameraState* out, const CameraState* ref,
                               float t, uint32_t flags) {
    *out = *ref;
    CameraOffset off{};
    fn_computeOffset(&off, base);
    if (flags & 1u) {
        out->pos[0] += off.pos[0];
        out->pos[1] += off.pos[1];
        out->pos[2] += off.pos[2];
        out->dir[0] += off.dir[0];
        out->dir[1] += off.dir[1];
        out->dir[2] += off.dir[2];
    } else {
        float dist = 0.0f;
        float yaw = 0.0f;
        float pitch = 0.0f;
        fn_extractAngles(ref, &dist, &yaw, &pitch);
        float totalDist = off.dist + dist;
        float totalPitch = off.pitch + pitch;
        float totalYaw = off.yaw + yaw;
        uint64_t sp = fn_sincos(totalPitch);
        float sinP = *reinterpret_cast<const float*>(&sp);
        float cosP = *(reinterpret_cast<const float*>(&sp) + 1);
        float horiz = cosP * totalDist;
        uint64_t sy = fn_sincos(totalYaw);
        float sinY = *reinterpret_cast<const float*>(&sy);
        float cosY = *(reinterpret_cast<const float*>(&sy) + 1);
        float ox = cosY * horiz;
        float oy = sinY * horiz;
        float oz = sinP * totalDist;
        if (flags & 4u) {
            out->pos[0] = (out->pos[0] + out->dir[0] + off.pos[0] + off.dir[0]) - ox;
            out->pos[1] = (out->pos[1] + out->dir[1] + off.pos[1] + off.dir[1]) - oy;
            out->pos[2] = (out->pos[2] + out->dir[2] + off.pos[2] + off.dir[2]) - oz;
        } else {
            out->pos[0] += off.pos[0];
            out->pos[1] += off.pos[1];
            out->pos[2] += off.pos[2];
            out->dir[0] = ox;
            out->dir[1] = oy;
            out->dir[2] = oz;
        }
    }
    float fov = out->fov;
    if (flags & 2u) {
        fov += off.fov;
    } else {
        float targetFov = fov + base->fov;
        fov = 2.0f * std::atan(std::tan(targetFov * 0.5f) * t + std::tan(fov * 0.5f) * (1.0f - t));
    }
    out->roll += off.roll;
    out->fov = fov;
    out->nearZ += off.nearZ;
    out->farZ += off.farZ;
    return out;
}

} // namespace wow
