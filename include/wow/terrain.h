#pragma once

#include "wow/types.h"

namespace wow {

static constexpr f32 kChunkSizeYds = 33.333332f;
static constexpr f32 kUnitSizeYds = 4.1666665f;
static constexpr u32 kChunksPerTileAxis = 16;
static constexpr u32 kVerticesPerChunkRow = 9;

i32 world_coord_to_tile_index(f32 coord_yds);

} // namespace wow
