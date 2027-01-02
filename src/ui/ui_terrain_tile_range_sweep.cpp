#include "wow/ui.h"
#include <cstdint>

extern "C" {
void sub_141AAED80(void* world, void* outBox, const void* posA, const void* posB);
void sub_141AAE920(const void* box, void* outPixelBounds, void* outTileBounds);
bool sub_141B4B8E0(const void* world, const int32_t* tileCoord);
void sub_141B75410(void* ctx, const void* tileData, int32_t tileX, int32_t tileY, const int32_t* clipRect);
}

namespace {

struct IntRect {
    int32_t minX;
    int32_t minY;
    int32_t maxX;
    int32_t maxY;
};

struct TileBounds {
    int32_t minY;
    int32_t minX;
    int32_t maxY;
    int32_t maxX;
};

struct TileCellEntry {
    uint8_t flags;
    uint8_t slotIndex;
};

struct TileWorldData {
    uint8_t pad00[0x24];
    uint8_t flags24;
    uint8_t pad25[0x03];
    void* tileSlots[25];
    int32_t gridMinY;
    int32_t gridMinX;
    int32_t gridMaxY;
    int32_t gridMaxX;
    uint32_t gridWidth;
    uint32_t gridHeight;
    uint8_t pad108[0x08];
    TileCellEntry* cells;
};

struct TileViewState {
    uint8_t pad00[0x290];
    uint8_t posA[0x20];
    uint8_t posB[0x20];
};

struct TileSweepCtx {
    uint8_t pad00[0x18];
    TileViewState* viewState;
    TileWorldData* world;
};

} // namespace

// 0x141b756f0 (495B) - terrain_tile_range_sweep
void terrain_tile_range_sweep(TileSweepCtx* ctx) {
    uint8_t worldBox[0x20] = {};
    sub_141AAED80(ctx->world, worldBox, &ctx->viewState->posB, &ctx->viewState->posA);

    IntRect pixelBounds = {};
    TileBounds tileBounds = {};
    sub_141AAE920(worldBox, &pixelBounds, &tileBounds);

    IntRect clipRect = {};
    for (int32_t ty = tileBounds.minY; ty <= tileBounds.maxY; ++ty) {
        const int32_t baseY = ty << 4;
        clipRect.minX = baseY > pixelBounds.minX ? baseY : pixelBounds.minX;
        const int32_t endY = baseY + 15;
        clipRect.maxX = endY < pixelBounds.maxX ? endY : pixelBounds.maxX;

        for (int32_t tx = tileBounds.minX; tx <= tileBounds.maxX; ++tx) {
            const int32_t coord[2] = { tx, ty };
            if (!sub_141B4B8E0(ctx->world, coord)) {
                continue;
            }
            TileWorldData* world = ctx->world;
            void* tileData = nullptr;
            if ((world->flags24 & 0x20u) != 0) {
                tileData = world->tileSlots[0];
            } else {
                if (world->gridWidth == 0 || world->gridHeight == 0) {
                    continue;
                }
                if (tx < world->gridMinX || tx > world->gridMaxX ||
                    ty < world->gridMinY || ty > world->gridMaxY) {
                    continue;
                }
                const int64_t idx =
                    static_cast<int64_t>((ty - world->gridMinY) * static_cast<int32_t>(world->gridWidth)) +
                    static_cast<int64_t>(tx - world->gridMinX);
                const TileCellEntry* cell = &world->cells[idx];
                if (cell == nullptr || (cell->flags & 1u) == 0) {
                    continue;
                }
                tileData = world->tileSlots[cell->slotIndex];
                if (tileData == nullptr) {
                    continue;
                }
            }

            const int32_t baseX = tx << 4;
            clipRect.minY = baseX > pixelBounds.minY ? baseX : pixelBounds.minY;
            const int32_t endX = baseX + 15;
            clipRect.maxY = endX < pixelBounds.maxY ? endX : pixelBounds.maxY;
            sub_141B75410(ctx, tileData, tx, ty, reinterpret_cast<const int32_t*>(&clipRect));
        }
    }
}
