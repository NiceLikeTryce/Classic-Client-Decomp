#include "wow/ui.h"

#include <cstdint>

namespace {

struct GridRectI32 {
    int32_t minY;
    int32_t minX;
    int32_t maxY;
    int32_t maxX;
};

struct GridCell64 {
    uint8_t flags;
    uint8_t pad01[0x3F];
};
static_assert(sizeof(GridCell64) == 0x40, "GridCell64 size");

struct SpatialGridTable {
    uint8_t pad00[0x398];
    int32_t originY;
    int32_t originX;
    int32_t limitY;
    int32_t limitX;
    int32_t width;
    int32_t height;
    uint8_t pad3B0[0x08];
    const GridCell64* cells;
};

} // namespace

// 0x141B55AA0 (215B) - ui_rect_has_active_grid_cell
extern "C" bool ui_rect_has_active_grid_cell(const SpatialGridTable* grid, const GridRectI32* rect) {
    for (int32_t y = rect->minY; y <= rect->maxY; ++y) {
        for (int32_t x = rect->minX; x <= rect->maxX; ++x) {
            if (grid->width == 0 || grid->height == 0) {
                continue;
            }
            if (x < grid->originX || x > grid->limitX ||
                y < grid->originY || y > grid->limitY) {
                continue;
            }
            int64_t idx = static_cast<int64_t>((y - grid->originY) * grid->width)
                + static_cast<int64_t>(x - grid->originX);
            const GridCell64* cell = grid->cells + idx;
            if ((cell->flags & 4u) == 0u && (cell->flags & 1u) != 0u) {
                return true;
            }
        }
    }
    return false;
}
