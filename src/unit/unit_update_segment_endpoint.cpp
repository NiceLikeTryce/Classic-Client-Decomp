// 0x1414E1A10 (354B) - Unit_UpdateSegmentEndpoint  [real=0x1414E1A10]
#include "wow/unit.h"
#include <cstdint>

struct UnitSegVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(UnitSegVec3) == 0x0C, "UnitSegVec3 size");

struct UnitSegmentState {
    uint32_t mode;       // 0x00
    UnitSegVec3 origin;  // 0x04
    UnitSegVec3 target;  // 0x10
    UnitSegVec3 delta;   // 0x1C
};
static_assert(offsetof(UnitSegmentState, origin) == 0x04, "origin offset");
static_assert(offsetof(UnitSegmentState, target) == 0x10, "target offset");
static_assert(offsetof(UnitSegmentState, delta) == 0x1C, "delta offset");

// 0x1414E1A10 (354B) - Unit_UpdateSegmentEndpoint
extern "C" void Unit_UpdateSegmentEndpoint(
    UnitSegmentState* seg,
    uint32_t kind,
    const UnitSegVec3* value)
{
    if (kind == 7) {
        seg->origin = *value;
    } else if (kind == 8) {
        seg->target = *value;
    } else if (kind == 9) {
        seg->delta = *value;
        seg->target.x = seg->origin.x + value->x;
        seg->target.y = seg->origin.y + value->y;
        seg->target.z = seg->origin.z + value->z;
        return;
    } else if (kind == 10) {
        seg->delta = *value;
        seg->origin.x = seg->target.x - value->x;
        seg->origin.y = seg->target.y - value->y;
        seg->origin.z = seg->target.z - value->z;
        return;
    } else {
        return;
    }

    seg->delta.x = seg->target.x - seg->origin.x;
    seg->delta.y = seg->target.y - seg->origin.y;
    seg->delta.z = seg->target.z - seg->origin.z;

    float lenSq =
        seg->delta.x * seg->delta.x +
        seg->delta.y * seg->delta.y +
        seg->delta.z * seg->delta.z;
    if (lenSq < 0.004999999888241291f) {
        seg->delta.x = 0.0f;
        seg->delta.y = 0.0f;
        seg->delta.z = 1.0f;
    }
}
