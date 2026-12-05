#include "wow/world.h"

namespace wow {

Vec3 adt_to_world_pos(f32 adt_x, f32 adt_y, f32 adt_z) {
    return Vec3{
        kMapHalfSize - adt_z,
        kMapHalfSize - adt_x,
        adt_y,
    };
}

} // namespace wow
