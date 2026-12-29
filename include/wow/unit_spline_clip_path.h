#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct UnitSplineGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(UnitSplineGuid) == 16, "UnitSplineGuid size");

struct UnitSplineVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitSplineVec3) == 12, "UnitSplineVec3 size");

struct UnitSplineMat4 {
    float m[16];
};
static_assert(sizeof(UnitSplineMat4) == 64, "UnitSplineMat4 size");

// Reconstructed from cfgrt_1412d8d20 (REAL VA 0x1412D9920, 3190 bytes)
UnitSplineVec3* UnitSplineClipPathToPosition(
    const UnitSplineGuid* transportGuid,
    UnitSplineVec3* points,
    int32_t* pointCount,
    const UnitSplineVec3* worldPos,
    int32_t includeZ,
    int32_t* outStatusCode);

}  // namespace wow
