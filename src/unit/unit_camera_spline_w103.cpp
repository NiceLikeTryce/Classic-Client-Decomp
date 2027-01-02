#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace wow {

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

using EvalCurveFn = float (*)(uint32_t curveId, float t);
using SplinePosFn = void (*)(void* spline, float t, Vec3* outPos, int32_t flag);
using SplineTanFn = void (*)(void* spline, float t, Vec3* outTan, int32_t flag);
using GetBlendFn = float (*)(uint8_t* unit, uint32_t key);
using WrapAngleFn = float (*)(float a);

const auto fn_evalCurve = reinterpret_cast<EvalCurveFn>(0x14085B5C0ULL);
const auto fn_splinePos = reinterpret_cast<SplinePosFn>(0x141592C30ULL);
const auto fn_splineTan = reinterpret_cast<SplineTanFn>(0x141593E60ULL);
const auto fn_getBlend = reinterpret_cast<GetBlendFn>(0x141322EB0ULL);
const auto fn_wrapAngle = reinterpret_cast<WrapAngleFn>(0x141599750ULL);

static const float* const g_eps = reinterpret_cast<const float*>(0x1425E7980ULL);

} // namespace

// 0x141434360 (873B) - UnitCamera_EvalSplineAndYaw
void UnitCamera_EvalSplineAndYaw(uint8_t* state, const float* params, Vec3* outPos, float* outYaw) {
    uint8_t* unit = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitCameraSpline_StateLayout*>(state)->off_0x8_void);
    uint8_t* info = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitCameraSpline_UnitLayout*>(unit)->off_0x180_void);
    if (reinterpret_cast<const UnitCameraSpline_InfoLayout*>(info)->off_0x4C_uint32_t == 0) {
        *outPos = *reinterpret_cast<const Vec3*>(unit + 0x1B0);
        uint32_t yawCurve = reinterpret_cast<const UnitCameraSpline_UnitLayout*>(unit)->off_0x888_uint32_t;
        float yaw = yawCurve ? fn_evalCurve(yawCurve, params[2]) : 0.0f;
        *outYaw = yaw;
        if ((unit[0x89C] & 4u) == 0) {
            *outYaw = fn_wrapAngle(yaw + reinterpret_cast<const UnitCameraSpline_UnitLayout*>(unit)->off_0x2F8_float);
        }
        return;
    }
    uint8_t* spline = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitCameraSpline_StateLayout*>(state)->off_0x20_void);
    if (reinterpret_cast<const UnitCameraSpline_SplineLayout*>(spline)->off_0x148_int32_t == -1 &&
        reinterpret_cast<const UnitCameraSpline_SplineLayout*>(spline)->off_0x10_uint32_t < 4u) {
        *outPos = *reinterpret_cast<const Vec3*>(unit + 0x1B0);
        uint32_t yawCurve = reinterpret_cast<const UnitCameraSpline_UnitLayout*>(unit)->off_0x888_uint32_t;
        float yaw = yawCurve ? fn_evalCurve(yawCurve, params[2]) : 0.0f;
        *outYaw = yaw;
        if ((unit[0x89C] & 4u) == 0) {
            *outYaw = fn_wrapAngle(yaw + reinterpret_cast<const UnitCameraSpline_UnitLayout*>(unit)->off_0x2F8_float);
        }
        return;
    }

    Vec3 tan{};
    float t = params[1];
    uint32_t tCurve = reinterpret_cast<const UnitCameraSpline_UnitLayout*>(unit)->off_0x88C_uint32_t;
    if (tCurve) {
        t = fn_evalCurve(tCurve, t);
    }
    fn_splinePos(spline, t, outPos, 1);
    fn_splineTan(spline, t, &tan, 1);
    float w = fn_getBlend(unit, *reinterpret_cast<const uint32_t*>(params));
    if (w < 1.0f) {
        unit = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitCameraSpline_StateLayout*>(state)->off_0x8_void);
        const Vec3& prevTan = *reinterpret_cast<const Vec3*>(unit + 0x828);
        const Vec3& prevPos = *reinterpret_cast<const Vec3*>(unit + 0x834);
        float lenSq = prevTan.x * prevTan.x + prevTan.y * prevTan.y + prevTan.z * prevTan.z;
        if (std::fabs(lenSq) >= *g_eps) {
            float inv = 1.0f - w;
            outPos->x = (prevPos.x + prevTan.x * w) * inv + outPos->x * w;
            outPos->y = (prevPos.y + prevTan.y * w) * inv + outPos->y * w;
            outPos->z = (prevPos.z + prevTan.z * w) * inv + outPos->z * w;
            tan.x = prevTan.x * inv + tan.x * w;
            tan.y = prevTan.y * inv + tan.y * w;
            tan.z = prevTan.z * inv + tan.z * w;
        }
    }
    Vec3 dir{};
    float lenSq = tan.x * tan.x + tan.y * tan.y + tan.z * tan.z;
    if (lenSq > *g_eps) {
        float inv = 1.0f / std::sqrt(lenSq);
        dir.x = tan.x * inv;
        dir.y = tan.y * inv;
        dir.z = tan.z * inv;
    }
    unit = reinterpret_cast<uint8_t*>(reinterpret_cast<UnitCameraSpline_StateLayout*>(state)->off_0x8_void);
    uint32_t yawCurve = reinterpret_cast<const UnitCameraSpline_UnitLayout*>(unit)->off_0x888_uint32_t;
    float yaw = yawCurve ? fn_evalCurve(yawCurve, params[2]) : 0.0f;
    *outYaw = yaw;
    if ((unit[0x89C] & 4u) == 0) {
        *outYaw = fn_wrapAngle(yaw + std::atan2(dir.y, dir.x));
    }
}

} // namespace wow
