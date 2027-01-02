// 0x14114e4b0 (255B) - combat_build_ortho_basis  [real=0x14114e4b0]
// Matches 0x14114e4b0: constructs an orthonormal 3-vector basis using cross products and normalizing the side axis.

#include "wow/combat.h"

#include <cstdint>

namespace {

struct CombatVec3 {
    float x;
    float y;
    float z;
    float pad;
};
static_assert(sizeof(CombatVec3) == 0x10, "CombatVec3 size");

struct CombatOrthoBasis {
    CombatVec3 up;
    CombatVec3 side;
    CombatVec3 forward;
};
static_assert(offsetof(CombatOrthoBasis, side) == 0x10, "side offset");
static_assert(offsetof(CombatOrthoBasis, forward) == 0x20, "forward offset");

} // namespace

extern "C" void sub_14114A0B0(CombatVec3* vec);

extern "C" void combat_build_ortho_basis(const CombatVec3* forward, CombatOrthoBasis* basis) {
    float fx = forward->x;
    float fy = forward->y;
    float fz = forward->z;

    float ux = basis->up.x;
    float uy = basis->up.y;
    float uz = basis->up.z;

    basis->side.x = uz * fy - uy * fz;
    basis->side.y = ux * fz - uz * fx;
    basis->side.z = uy * fx - ux * fy;
    sub_14114A0B0(&basis->side);

    float sx = basis->side.x;
    float sy = basis->side.y;
    float sz = basis->side.z;

    basis->up.x = fz * sy - fy * sz;
    basis->up.y = fx * sz - fz * sx;
    basis->up.z = fy * sx - fx * sy;

    basis->forward.x = fx;
    basis->forward.y = fy;
    basis->forward.z = fz;
}
