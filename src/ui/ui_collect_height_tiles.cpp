#include "wow/ui.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>

namespace {

struct HeightBoundsRect {
    std::int32_t min_y;
    std::int32_t min_x;
    std::int32_t max_y;
    std::int32_t max_x;
};

struct HeightTileObj {
    std::uint8_t pad00[0x08];
    std::uint32_t flags;
    std::uint8_t pad0C[0x20];
    float min_z;
    std::uint8_t pad30[0x08];
    float max_z;
};

struct HeightTileSlot {
    std::uint8_t pad00[0xA0];
    HeightTileObj* obj;
};

struct HeightTileQuad {
    std::uint8_t pad00[0x78];
    HeightTileSlot* slots[4];
};

struct HeightTileBlock {
    std::uint8_t pad00[0x598];
    HeightTileQuad* quads[64];
};

struct HeightGridCell {
    std::uint8_t pad00[0x01];
    std::uint8_t flags;
    std::uint8_t pad02[0x06];
    HeightTileBlock* block;
    std::uint8_t pad10[0x30];
};

struct HeightTileGrid {
    std::uint8_t pad00[0x398];
    std::int32_t min_y;
    std::int32_t min_x;
    std::int32_t max_y;
    std::int32_t max_x;
    std::int32_t width;
    std::int32_t height;
    std::uint8_t pad3B0[0x08];
    HeightGridCell* cells;
};

struct HeightCollector {
    std::uint8_t pad00[0x18];
    void* frustum;
    void* map_mgr;
    std::uint8_t pad28[0x288];
    std::uint32_t count;
    std::uint32_t pad2B4;
    HeightTileObj** items;
    std::uint32_t capacity;
    std::uint32_t pad2C4;
    std::uint32_t grow_step;
    std::uint8_t pad2CC[0x84];
    float min_z;
    float max_z;
    std::uint8_t pad358[0xA0];
    std::uint32_t enabled;
};

static_assert(sizeof(HeightGridCell) == 0x40);
static_assert(offsetof(HeightTileObj, min_z) == 0x2C);
static_assert(offsetof(HeightTileObj, max_z) == 0x38);
static_assert(offsetof(HeightCollector, count) == 0x2B0);
static_assert(offsetof(HeightCollector, items) == 0x2B8);
static_assert(offsetof(HeightCollector, capacity) == 0x2C0);
static_assert(offsetof(HeightCollector, grow_step) == 0x2C8);
static_assert(offsetof(HeightCollector, min_z) == 0x350);
static_assert(offsetof(HeightCollector, enabled) == 0x3F8);

inline void ensure_capacity(HeightCollector* col, std::uint32_t needed, void* (*alloc_fn)(size_t, uint32_t, const char*, uint32_t, uint32_t, uint32_t), void (*free_fn)(void*, const char*, int32_t, uint32_t), const char* tag) {
    if (needed <= col->capacity) {
        return;
    }
    std::uint32_t step = col->grow_step;
    if (step == 0) {
        if (needed >= 0x20U) {
            col->grow_step = 0x20U;
            step = 0x20U;
        } else {
            const std::uint32_t old_cnt = col->count;
            const std::uint32_t mask = old_cnt & needed;
            if (mask != 0 && (old_cnt & (mask - 1U)) == 0) {
                step = (mask < 1U) ? 1U : mask;
            } else {
                step = needed;
            }
        }
    }
    const std::uint32_t rem = needed % step;
    if (rem != 0) {
        needed += step - rem;
    }
    HeightTileObj** old_items = col->items;
    col->items = nullptr;
    col->capacity = needed;
    if (needed != 0) {
        col->items = static_cast<HeightTileObj**>(alloc_fn(static_cast<size_t>(needed * sizeof(HeightTileObj*)), 8, nullptr, 0u, -7, 0));
    }
    if (old_items != nullptr) {
        const std::uint32_t copy_n = std::min(needed, col->count);
        for (std::uint32_t i = 0; i < copy_n; ++i) {
            col->items[i] = old_items[i];
        }
        free_fn(old_items, tag, -2, 0);
    }
}

} // namespace

extern "C" {

extern void sub_141AECD60(void* frustum, void* out_box, std::uint32_t zero_flag); // 0x141aecd60
extern void sub_141AECEC0(void* frustum, const void* box, HeightBoundsRect* out_rect); // 0x141aecec0
extern HeightTileGrid* sub_141A4DC60(void* mgr, std::int32_t gx, std::int32_t gy); // 0x141a4dc60
extern void sub_141B0EB80(HeightTileObj* obj); // 0x141b0eb80
extern void* sub_14020B0A0(size_t size, uint32_t align, const char* file, uint32_t hash, uint32_t line, uint32_t flags); // 0x14020b0a0
extern void sub_14020B190(void* ptr, const char* file, int32_t line, uint32_t flags); // 0x14020b190
extern const char g_tag_height_tiles_142c3ef70[]; // 0x142c3ef70

// 0x141b75ab0 (937B) - ui_collect_height_tiles
void ui_collect_height_tiles(HeightCollector* col) {
    if (col->enabled == 0) {
        return;
    }

    std::uint8_t box[0x1C]{};
    HeightBoundsRect rect{};
    sub_141AECD60(col->frustum, box, 0);
    sub_141AECEC0(col->frustum, box, &rect);

    float min_z = 3.4028234663852886e+38f;
    float max_z = -3.4028234663852886e+38f;

    for (std::int32_t y = rect.min_y; y <= rect.max_y; y += 2) {
        const std::int32_t gy = y >> 4;
        for (std::int32_t x = rect.min_x; x <= rect.max_x; x += 2) {
            const std::int32_t gx = x >> 4;
            HeightTileGrid* grid = sub_141A4DC60(col->map_mgr, gx, gy);
            if (grid == nullptr || grid->width == 0 || grid->height == 0) {
                continue;
            }
            if (gx < grid->min_x || gx > grid->max_x || gy < grid->min_y || gy > grid->max_y) {
                continue;
            }
            const std::int64_t idx = static_cast<std::int64_t>((gy - grid->min_y) * grid->width) + static_cast<std::int64_t>(gx - grid->min_x);
            const HeightGridCell& cell = grid->cells[idx];
            if ((cell.flags & 2U) == 0 || cell.block == nullptr) {
                continue;
            }
            HeightTileQuad* quad = cell.block->quads[((y & 0x0E) * 4) + ((x & 0x0F) >> 1)];
            if (quad == nullptr) {
                continue;
            }
            HeightTileSlot* slot = quad->slots[(x & 1) + ((y & 1) * 2)];
            if (slot == nullptr || slot->obj == nullptr || (slot->obj->flags & 0x200U) == 0) {
                continue;
            }
            HeightTileObj* obj = slot->obj;
            sub_141B0EB80(obj);
            min_z = std::min(min_z, obj->min_z);
            max_z = std::max(max_z, obj->max_z);
            ensure_capacity(col, col->count + 1, sub_14020B0A0, sub_14020B190, g_tag_height_tiles_142c3ef70);
            col->items[col->count++] = obj;
        }
    }

    col->min_z = min_z - 1.0f;
    col->max_z = max_z + 1.0f;
}

} // extern "C"
