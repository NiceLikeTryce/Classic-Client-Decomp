// 0x1413c9e80 (270B) - unit_transform_offset_to_world  [real=0x1413c9e80]
// Matches 0x1413c9e80: resolves owner object by GUID and transforms a local offset into world space (or falls back to defaultPos).

#include "wow/unit.h"

#include <cstdint>

namespace {

struct UnitVec3 {
    float x;
    float y;
    float z;
};

struct UnitMat4 {
    float m[16];
};

struct UnitOffsetOwner {
    void** vtbl;
    uint8_t pad08[0x18];
    uint8_t typeId;
};
static_assert(offsetof(UnitOffsetOwner, typeId) == 0x20, "typeId offset");

} // namespace

extern "C" void* sub_141484770(const void* guid, uint32_t typeMask, const char* file, uint32_t line);
extern "C" const UnitVec3* sub_1412B6980(UnitOffsetOwner* owner, UnitVec3* outPos);
extern "C" void sub_14159A530(void* outVec, const void* inVec);

extern "C" const uint32_t g_unit_type_flags[];

extern "C" UnitVec3* unit_transform_offset_to_world(
    const uint8_t* objBase,
    UnitVec3* outWorldPos,
    const UnitVec3* localOffset,
    const UnitVec3* defaultPos) {
    auto* owner = static_cast<UnitOffsetOwner*>(
        sub_141484770(objBase + 0x58, 1u, "D:\\BuildServer\\WoW\\1\\Source\\Unit\\UnitTransform.cpp", 0x47Du));
    if (owner == nullptr) {
        *outWorldPos = *defaultPos;
        return outWorldPos;
    }

    if (((g_unit_type_flags[owner->typeId] >> 3) & 1u) != 0) {
        UnitVec3 basePosBuf{};
        const UnitVec3* basePos = sub_1412B6980(owner, &basePosBuf);
        outWorldPos->x = localOffset->x + basePos->x;
        outWorldPos->y = localOffset->y + basePos->y;
        outWorldPos->z = localOffset->z + basePos->z;
        return outWorldPos;
    }

    UnitMat4 matBuf{};
    using GetMatFn = const UnitMat4* (*)(UnitOffsetOwner*, UnitMat4*);
    const UnitMat4* mat = reinterpret_cast<GetMatFn>(owner->vtbl[0x5A])(owner, &matBuf);

    float tx = localOffset->x * mat->m[0] + localOffset->y * mat->m[4] + localOffset->z * mat->m[8] + mat->m[12];
    float ty = localOffset->x * mat->m[1] + localOffset->y * mat->m[5] + localOffset->z * mat->m[9] + mat->m[13];
    float tz = localOffset->x * mat->m[2] + localOffset->y * mat->m[6] + localOffset->z * mat->m[10] + mat->m[14];
    float tw = localOffset->x * mat->m[3] + localOffset->y * mat->m[7] + localOffset->z * mat->m[11] + mat->m[15];
    float vec4[4] = {tx, ty, tz, tw};
    sub_14159A530(outWorldPos, vec4);
    return outWorldPos;
}
