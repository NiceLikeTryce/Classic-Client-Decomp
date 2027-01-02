#include "wow/ui.h"

namespace {

struct WorldBoundsRect {
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
};

struct TileGridBuffer {
    uint8_t pad00[0x33];
    uint8_t initialized;  // 0x33
    uint8_t pad34[0x8C];
    uint8_t gridData[0x18]; // 0xC0
    int32_t width;        // 0xD8
    int32_t height;       // 0xDC
    int32_t originX;      // 0xE0
    int32_t originY;      // 0xE4
};

} // namespace

// 0x141B3BC30
extern "C" void sub_141B3BC30(void* gridData, int32_t byteSize);
// 0x141B3A680
extern "C" void sub_141B3A680(void* gridData, int32_t byteSize, const uint16_t* fillValue);

// 0x141b39d50 (222B) - ui_resize_tile_grid_buffer
extern "C" void sub_141B39D50(TileGridBuffer* grid, const WorldBoundsRect* bounds) {
    constexpr float kWorldHalf = 17066.666f;
    constexpr float kInvTile = 0.001875f;

    int32_t minTileX = static_cast<int32_t>((kWorldHalf - bounds->maxY) * kInvTile);
    int32_t minTileY = static_cast<int32_t>((kWorldHalf - bounds->maxX) * kInvTile);
    int32_t maxTileX = static_cast<int32_t>((kWorldHalf - bounds->minY) * -kInvTile);
    int32_t maxTileY = static_cast<int32_t>((kWorldHalf - bounds->minX) * -kInvTile);

    grid->originX = minTileX;
    grid->originY = minTileY;
    grid->width = 1 - maxTileX - minTileX;
    grid->height = 1 - maxTileY - minTileY;

    int32_t byteSize = (grid->width * grid->height) << 4;
    sub_141B3BC30(grid->gridData, byteSize);

    uint16_t zeroFill = 0;
    sub_141B3A680(grid->gridData, (grid->width * grid->height) << 4, &zeroFill);
    grid->initialized = 1;
}
