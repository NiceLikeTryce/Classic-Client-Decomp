#include "wow/unit.h"

#include <cstdint>

namespace wow {

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

using EvalCurveFn = float (*)(uint32_t curveId, float t);
using EvalNoiseFn = float (*)(uint8_t* obj, const void* pos);
using EvalVecFn = const Vec3* (*)(uint8_t* obj, Vec3* out, float t);

const auto fn_evalCurve = reinterpret_cast<EvalCurveFn>(0x14085B5C0ULL);
const auto fn_evalNoise = reinterpret_cast<EvalNoiseFn>(0x1413230A0ULL);
const auto fn_evalVec = reinterpret_cast<EvalVecFn>(0x141322A80ULL);

inline float EvalRange(const uint8_t* obj, float t, size_t offMin, size_t offMax) {
    const uint32_t curve = *reinterpret_cast<const uint32_t*>(obj + 0x884);
    const float u = curve ? fn_evalCurve(curve, t) : t;
    const float a = *reinterpret_cast<const float*>(obj + offMin);
    const float b = *reinterpret_cast<const float*>(obj + offMax);
    return a + (b - a) * u;
}

} // namespace

// 0x141322680 (64B) - UnitRibbon_EvalHeight
float UnitRibbon_EvalHeight(const uint8_t* obj, float t) {
    return EvalRange(obj, t, 0x864, 0x868);
}

// 0x1413226C0 (64B) - UnitRibbon_EvalWidth
float UnitRibbon_EvalWidth(const uint8_t* obj, float t) {
    return EvalRange(obj, t, 0x85C, 0x860);
}

// 0x141322700 (64B) - UnitRibbon_EvalDepth
float UnitRibbon_EvalDepth(const uint8_t* obj, float t) {
    return EvalRange(obj, t, 0x86C, 0x870);
}

// 0x141322740 (621B) - UnitRibbon_ComputeExtents
void UnitRibbon_ComputeExtents(uint8_t* obj, const uint8_t* sample, float base, Vec3* outScaled, Vec3* outRaw, uint8_t multiply) {
    const float n = fn_evalNoise(obj, sample + 0x0C);
    const float t = *reinterpret_cast<const float*>(sample + 8);
    const uint32_t mode = *reinterpret_cast<const uint32_t*>(obj + 0x898);

    if (mode == 0) {
        const float v = EvalRange(obj, t, 0x85C, 0x860) * n;
        outRaw->x = v;
        outRaw->y = v;
        outRaw->z = v;
        if (multiply) {
            const float s = base + base;
            outScaled->x = s * outRaw->x;
            outScaled->y = s * outRaw->y;
            outScaled->z = s * outRaw->z;
        } else {
            outScaled->x = base + outRaw->x + base + outRaw->x;
            outScaled->y = base + outRaw->y + base + outRaw->y;
            outScaled->z = base + outRaw->z + base + outRaw->z;
        }
        return;
    }

    if (mode == 1) {
        Vec3 tmp{};
        const Vec3* v = fn_evalVec(obj, &tmp, t);
        outRaw->x = v->x * n;
        outRaw->y = v->y * n;
        outRaw->z = v->z * n;
        if (multiply) {
            outScaled->x = (outRaw->x + outRaw->x) * base;
            outScaled->y = (outRaw->y + outRaw->y) * base;
            outScaled->z = (outRaw->z + outRaw->z) * base;
        } else {
            outScaled->x = outRaw->x + outRaw->x + base;
            outScaled->y = outRaw->y + outRaw->y + base;
            outScaled->z = outRaw->z + outRaw->z + base;
        }
        return;
    }

    const float vx = EvalRange(obj, t, 0x85C, 0x860) * n;
    outRaw->x = vx;
    const float xy = multiply ? ((vx + vx) * base) : (vx + vx + base);
    const float vz = EvalRange(obj, t, 0x864, 0x868) * n;
    outScaled->x = xy;
    outScaled->y = xy;
    outScaled->z = vz;
}

} // namespace wow
