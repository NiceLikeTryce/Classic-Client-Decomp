#include "wow/ui.h"

#include <cstdint>

extern "C" {
void sub_141B67890(void* grid, void* tile); // 0x141B67890
void* sub_141B05FF0(void* grid);            // 0x141B05FF0
void sub_141B3CB30(void* tile);             // 0x141B3CB30
void sub_141B675D0(void* grid, void* tile); // 0x141B675D0
void sub_141B48EE0(void* grid, void* tile); // 0x141B48EE0
}

// ui 0x141B67B80 (703B): update active map grid tiles and allocate newly visible tiles in the 16-cell window.
namespace {

struct IntRect {
    std::int32_t min_x;
    std::int32_t min_y;
    std::int32_t max_x;
    std::int32_t max_y;
};

struct TileLink {
    TileLink* next;
    std::uintptr_t prev_encoded;
};

struct MapTileSlot {
    std::uint8_t flags;
    std::uint8_t pad01[7];
    void* tile_ptr;
    std::uint8_t pad10[0x30];
};
static_assert(sizeof(MapTileSlot) == 64, "MapTileSlot size mismatch");

struct MapTile {
    std::uint8_t pad00[0x18];
    void* owner;
    void* rect_table;
    std::uint8_t pad28[0x40 - 0x28];
    float world_x;
    float world_y;
    std::uint32_t pad48;
    std::int32_t tile_x;
    std::int32_t tile_y;
    std::int32_t layer;
    std::uint8_t pad58[0x4A0 - 0x58];
    std::int32_t cell_x;
    std::int32_t cell_y;
};

struct MapGrid {
    std::uint8_t pad000[0x18];
    std::uint8_t* rect_table;
    std::int32_t link_offset;
    std::uint32_t pad024;
    TileLink active_head;
    std::uint8_t pad038[0x398 - 0x38];
    std::int32_t min_y;
    std::int32_t min_x;
    std::int32_t max_y;
    std::int32_t max_x;
    std::int32_t stride_x;
    std::int32_t stride_y;
    std::uint8_t pad3B0[8];
    MapTileSlot* slots;
};

constexpr float kTileSize = 33.333332f;
constexpr float kWorldHalf = 17066.666f;

inline void unlink_tile(TileLink* node) {
    TileLink* next = node->next;
    if (next == nullptr) {
        return;
    }
    std::uintptr_t prev_raw = node->prev_encoded;
    TileLink** back = nullptr;
    if ((prev_raw & 1ULL) != 0 || prev_raw == 0) {
        back = reinterpret_cast<TileLink**>(prev_raw & ~1ULL);
    } else {
        auto* prev_base = reinterpret_cast<std::uint8_t*>(prev_raw);
        std::ptrdiff_t off = reinterpret_cast<std::uint8_t*>(node) - reinterpret_cast<std::uint8_t*>(next);
        back = reinterpret_cast<TileLink**>(prev_base + off);
    }
    *back = next;
    node->next->prev_encoded = node->prev_encoded;
    node->next = nullptr;
    node->prev_encoded = 0;
}

} // namespace

// 0x141B67B80 (703B) - ui_update_map_grid_tiles
extern "C" void ui_update_map_grid_tiles_141B67B80(void* grid_raw) {
    auto* grid = reinterpret_cast<MapGrid*>(grid_raw);
    auto* cur = reinterpret_cast<std::uint8_t*>(grid->active_head.next);
    while (cur != nullptr && (reinterpret_cast<std::uintptr_t>(cur) & 1ULL) == 0) {
        auto* next = *reinterpret_cast<std::uint8_t**>(cur + grid->link_offset + 8);
        auto* tile = reinterpret_cast<MapTile*>(cur);
        const auto* rect = reinterpret_cast<const IntRect*>(grid->rect_table + (static_cast<std::int64_t>(tile->layer) + 0x40) * 16);
        if (tile->tile_x >= rect->min_y && tile->tile_x <= rect->max_y &&
            tile->tile_y >= rect->min_x && tile->tile_y <= rect->max_x) {
            sub_141B67890(grid, tile);
        }
        cur = next;
    }

    const auto* window = reinterpret_cast<const IntRect*>(grid->rect_table + 0x400);
    for (std::int32_t y = window->min_x; y <= window->max_x; ++y) {
        const std::int32_t cell_y = y * 16;
        for (std::int32_t x = window->min_y; x <= window->max_y; ++x) {
            const std::int32_t cell_x = x * 16;
            if (grid->stride_x == 0 || grid->stride_y == 0) {
                continue;
            }
            if (x < grid->min_x || x > grid->max_x || y < grid->min_y || y > grid->max_y) {
                continue;
            }
            const std::int64_t idx = static_cast<std::int64_t>(y - grid->min_y) * grid->stride_x + (x - grid->min_x);
            MapTileSlot* slot = grid->slots + idx;
            if (slot == nullptr || (slot->flags & 4U) != 0 || (slot->flags & 1U) == 0 || slot->tile_ptr != nullptr) {
                continue;
            }

            auto* raw_tile = reinterpret_cast<std::uint8_t*>(sub_141B05FF0(grid));
            if (raw_tile == nullptr) {
                continue;
            }
            auto* link = reinterpret_cast<TileLink*>(raw_tile + grid->link_offset);
            unlink_tile(link);
            TileLink* head = grid->active_head.next;
            link->next = head;
            link->prev_encoded = head->prev_encoded;
            head->prev_encoded = reinterpret_cast<std::uintptr_t>(raw_tile);
            grid->active_head.next = link;

            auto* tile = reinterpret_cast<MapTile*>(raw_tile);
            tile->owner = grid;
            tile->rect_table = grid->rect_table;
            tile->tile_x = x;
            tile->tile_y = y;
            tile->cell_x = cell_x;
            tile->cell_y = cell_y;
            tile->world_x = kWorldHalf - static_cast<float>(cell_y) * kTileSize;
            tile->world_y = kWorldHalf - static_cast<float>(cell_x) * kTileSize;

            sub_141B3CB30(tile);
            sub_141B675D0(grid, tile);
            sub_141B48EE0(grid, tile);
            sub_141B67890(grid, tile);
        }
    }
}
