#include "wow/terrain.h"
#include "wow/world.h"

namespace wow {

i32 world_coord_to_tile_index(f32 coord_yds) {
    f32 offset = (kMapHalfSize - coord_yds) / kAdtTileSize;
    return static_cast<i32>(offset);
}

} // namespace wow
