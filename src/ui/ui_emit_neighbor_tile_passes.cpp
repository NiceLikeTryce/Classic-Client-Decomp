#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct GridCoord {
    std::int32_t x;
    std::int32_t y;
};

struct TileBatch {
    std::uint8_t pad00[0x10];
    float radius;
    std::uint8_t pad14[0x2C];
    std::int32_t min_y;
    std::int32_t min_x;
    std::int32_t max_y;
    std::int32_t max_x;
    GridCoord base_coords[5];
};

struct TileCell {
    std::uint8_t flags;
    std::uint8_t pad01[0x3F];
};

struct TileGrid {
    std::uint8_t pad00[0x398];
    std::int32_t min_y;
    std::int32_t min_x;
    std::int32_t max_y;
    std::int32_t max_x;
    std::int32_t width;
    std::int32_t height;
    std::uint8_t pad3B0[0x08];
    TileCell* cells;
};

struct TileWorkState {
    TileGrid* grid;
    std::int32_t level;
    std::int32_t shift;
    std::int32_t sample_x;
    std::int32_t sample_y;
    std::int32_t cell_x;
    std::int32_t cell_y;
};

static_assert(sizeof(TileCell) == 0x40);
static_assert(offsetof(TileBatch, radius) == 0x10);
static_assert(offsetof(TileBatch, min_y) == 0x40);
static_assert(offsetof(TileBatch, min_x) == 0x44);
static_assert(offsetof(TileBatch, max_y) == 0x48);
static_assert(offsetof(TileBatch, max_x) == 0x4C);
static_assert(offsetof(TileBatch, base_coords) == 0x50);
static_assert(offsetof(TileGrid, min_y) == 0x398);
static_assert(offsetof(TileGrid, width) == 0x3A8);
static_assert(offsetof(TileGrid, height) == 0x3AC);
static_assert(offsetof(TileGrid, cells) == 0x3B8);

} // namespace

extern "C" {

extern std::int32_t sub_141B4EDD0(std::int32_t level);
extern std::int32_t sub_141B4EE30(float radius, std::int32_t level);
extern void sub_141B572F0(void* ctx, TileBatch* batch, void* target, TileWorkState* state, std::uint32_t flags);

// 0x141b56db0 (476B) - ui_emit_neighbor_tile_passes
void ui_emit_neighbor_tile_passes(void* ctx, TileBatch* batch, void* target, TileGrid* grid) {
    TileWorkState state{};
    state.grid = grid;

    for (std::int32_t level = 0; level <= 4; ++level) {
        state.level = level;
        const std::int32_t shift = sub_141B4EDD0(level);
        state.shift = shift;
        const std::int32_t range = sub_141B4EE30(batch->radius, level);
        const GridCoord base = batch->base_coords[level];

        for (std::int32_t dy = -range; dy <= range; ++dy) {
            for (std::int32_t dx = -range; dx <= range; ++dx) {
                const std::int32_t sx = base.x + dx;
                const std::int32_t sy = base.y + dy;
                const std::int32_t cx = sx >> shift;
                const std::int32_t cy = sy >> shift;
                state.sample_x = sx;
                state.sample_y = sy;
                state.cell_x = cx;
                state.cell_y = cy;

                if (grid->width == 0 || grid->height == 0) {
                    continue;
                }
                if (cx < grid->min_x || cx > grid->max_x || cy < grid->min_y || cy > grid->max_y) {
                    continue;
                }
                const std::int64_t index =
                    static_cast<std::int64_t>((cy - grid->min_y) * grid->width) +
                    static_cast<std::int64_t>(cx - grid->min_x);
                const TileCell* cell = grid->cells + index;
                if (cell == nullptr || (cell->flags & 4U) != 0 || (cell->flags & 1U) == 0) {
                    continue;
                }
                if (cx < batch->min_x || cx > batch->max_x || cy < batch->min_y || cy > batch->max_y) {
                    continue;
                }

                sub_141B572F0(ctx, batch, target, &state, 0x10U);
                sub_141B572F0(ctx, batch, target, &state, 0x20U);
            }
        }
    }
}

} // extern "C"
