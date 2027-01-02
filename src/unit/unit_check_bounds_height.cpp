#include "wow/unit.h"

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct AABox {
    Vec3 min;
    Vec3 max;
};

struct BoundsHeightUnit {
    void (**vtable)();
    uint8_t pad08[0x15D8];
    uint8_t queryTarget[0x10C]; // 0x15E0
    float halfExtent;           // 0x16EC
};

} // namespace

// 0x1411B1010
extern "C" bool sub_1411B1010(void* queryTarget, const AABox* box);

// 0x1412f9270 (219B) - unit_check_bounds_height
extern "C" int32_t sub_1412F9270(BoundsHeightUnit* unit, float upperPad, float lowerPad) {
    using GetPosFn = const Vec3* (*)(BoundsHeightUnit*, Vec3*);
    auto getPos = reinterpret_cast<GetPosFn>(unit->vtable[0x1C0 / 8]);
    Vec3 posBuf = {};
    const Vec3* pos = getPos(unit, &posBuf);

    float ext = unit->halfExtent;
    AABox box;
    box.min = {pos->x - ext, pos->y - ext, pos->z + lowerPad};
    box.max = {pos->x + ext, pos->y + ext, pos->z + upperPad};
    return sub_1411B1010(unit->queryTarget, &box) ? 0 : 1;
}
