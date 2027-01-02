// 0x1414E20D0 (399B) - Unit_EvalCubicBezierDeriv4  [real=0x1414E20D0]
#include "wow/unit.h"
#include <cstdint>

struct UnitVec4f {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(UnitVec4f) == 0x10, "UnitVec4f size");

// 0x1414E20D0 (399B) - Unit_EvalCubicBezierDeriv4
extern "C" UnitVec4f* Unit_EvalCubicBezierDeriv4(
    UnitVec4f* out,
    float t,
    const UnitVec4f* p0,
    const UnitVec4f* p1,
    const UnitVec4f* p2,
    const UnitVec4f* p3)
{
    float u = 1.0f - t;
    float c0 = 3.0f * u * u;
    float c1 = 6.0f * u * t;
    float c2 = 3.0f * t * t;

    out->x = c0 * (p1->x - p0->x) + c1 * (p2->x - p1->x) + c2 * (p3->x - p2->x);
    out->y = c0 * (p1->y - p0->y) + c1 * (p2->y - p1->y) + c2 * (p3->y - p2->y);
    out->z = c0 * (p1->z - p0->z) + c1 * (p2->z - p1->z) + c2 * (p3->z - p2->z);
    out->w = c0 * (p1->w - p0->w) + c1 * (p2->w - p1->w) + c2 * (p3->w - p2->w);
    return out;
}
