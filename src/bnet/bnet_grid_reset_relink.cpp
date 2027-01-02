#include "wow/bnet.h"

#include <cstdint>

namespace {
struct GridCell {
    std::uint8_t flags0;
    std::uint8_t flags1;
    std::uint8_t pad02[0x06];
    void* occupants[7];
};

struct SpatialGrid {
    std::int32_t minY;
    std::int32_t minX;
    std::int32_t maxY;
    std::int32_t maxX;
    std::int32_t width;
    std::int32_t height;
    std::uint8_t pad18[0x08];
    GridCell* cells;
};

struct GridWorld {
    std::uint8_t pad00[0x398];
    SpatialGrid grid;
};

struct GridEntity {
    std::uint8_t pad00[0x0C];
    std::uint16_t refCount;
    std::uint8_t pad0E[0x0A];
    GridWorld* world;
    std::uint8_t pad20[0x2C];
    std::int32_t cellX;
    std::int32_t cellY;
    std::uint32_t slotIndex;
    std::uint8_t pad58[0x80];
    std::uint8_t stateBlock[0x168];
};

inline GridCell* LookupCell(const SpatialGrid* grid, std::int32_t x, std::int32_t y) {
    if (grid->width == 0 || grid->height == 0) {
        return nullptr;
    }
    if (x < grid->minX || x > grid->maxX || y < grid->minY || y > grid->maxY) {
        return nullptr;
    }
    const std::int64_t idx = static_cast<std::int64_t>(y - grid->minY) * grid->width + (x - grid->minX);
    return grid->cells + idx;
}
} // namespace

extern "C" {
// 0x141B44180
void sub_141B44180(GridEntity* entity);
// 0x141B43700
void sub_141B43700(GridEntity* entity, bool a, bool b, bool c);
} // extern "C"

// 0x141B445F0 (559B)
void BnetGrid_ResetAndRelinkEntity_141B445F0(GridEntity* entity) {
    if (GridCell* oldCell = LookupCell(&entity->world->grid, entity->cellX, entity->cellY)) {
        oldCell->occupants[entity->slotIndex] = nullptr;
        reinterpret_cast<std::uint8_t*>(oldCell)[entity->slotIndex + 1] &= 0xFDu;
    }
    entity->refCount -= 1u;
    sub_141B44180(entity);
    for (std::size_t i = 0; i < sizeof(entity->stateBlock); ++i) {
        entity->stateBlock[i] = 0u;
    }
    if (GridCell* newCell = LookupCell(&entity->world->grid, entity->cellX, entity->cellY)) {
        newCell->occupants[entity->slotIndex] = entity;
    }
    entity->refCount += 1u;
    sub_141B43700(entity, true, true, true);
}
