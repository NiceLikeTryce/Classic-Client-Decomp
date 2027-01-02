// 0x1414CE710 (606B) - UnitEvalCatmullRom3D  [real=0x1414CF310]
#include "wow/unit.h"

extern "C" {
extern float g_splineHalf_1425E81E8; // 0x1425E81E8
extern float g_splineThree_1425EA2B8; // 0x1425EA2B8
extern float g_splineFive_1425EA2BC; // 0x1425EA2BC
extern float g_splineFour_1425EA2C0; // 0x1425EA2C0
}

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

static float EvalAxis(float p0, float p1, float p2, float p3, float t) {
    float half = g_splineHalf_1425E81E8;
    float c3 = g_splineThree_1425EA2B8;
    float c5 = g_splineFive_1425EA2BC;
    float c4 = g_splineFour_1425EA2C0;
    float a = (p1 * c3 - p0 - p2 * c3 + p3) * t * t * t;
    float b = (p0 + p0 - p1 * c5 + p2 * c4 - p3) * t * t;
    float c = (p2 - p0) * t + (p1 + p1);
    return (a + b + c) * half;
}

} // namespace

// 0x1414CE710 (606B) - UnitEvalCatmullRom3D
extern "C" Vec3* UnitEvalCatmullRom3D(
    Vec3* out,
    const Vec3* p0,
    const Vec3* p1,
    const Vec3* p2,
    const Vec3* p3,
    float t) {
    out->x = EvalAxis(p0->x, p1->x, p2->x, p3->x, t);
    out->y = EvalAxis(p0->y, p1->y, p2->y, p3->y, t);
    out->z = EvalAxis(p0->z, p1->z, p2->z, p3->z, t);
    return out;
}
