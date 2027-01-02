// 0x1414E1820 (435B) - Unit_SampleBoxFacePoints  [real=0x1414E1820]
#include "wow/unit.h"
#include <cstdint>

struct UnitCornerVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitCornerVec3) == 0x0C, "UnitCornerVec3 size");

extern "C" {
extern void sub_140A17130(void* box, const void* xform); // 0x140A17130
}

namespace {

static UnitCornerVec3 BilerpQuad(
    const UnitCornerVec3& a0,
    const UnitCornerVec3& a1,
    const UnitCornerVec3& b0,
    const UnitCornerVec3& b1,
    float u,
    float v)
{
    float ax = a0.x + (a1.x - a0.x) * v;
    float ay = a0.y + (a1.y - a0.y) * v;
    float az = a0.z + (a1.z - a0.z) * v;

    float bx = b0.x + (b1.x - b0.x) * v;
    float by = b0.y + (b1.y - b0.y) * v;
    float bz = b0.z + (b1.z - b0.z) * v;

    return {
        ax + (bx - ax) * u,
        ay + (by - ay) * u,
        az + (bz - az) * u,
    };
}

} // namespace

// 0x1414E1820 (435B) - Unit_SampleBoxFacePoints
extern "C" void Unit_SampleBoxFacePoints(
    const void* box,
    const void* xform,
    float u,
    float v,
    UnitCornerVec3* outFront,
    UnitCornerVec3* outBack)
{
    UnitCornerVec3 corners[8]{};
    using GetBoxCornersFn = void (*)(const void*, const void*, UnitCornerVec3*);
    reinterpret_cast<GetBoxCornersFn>(&sub_140A17130)(box, xform, corners);

    *outFront = BilerpQuad(corners[0], corners[1], corners[3], corners[2], u, v);
    *outBack  = BilerpQuad(corners[4], corners[5], corners[7], corners[6], u, v);
}
