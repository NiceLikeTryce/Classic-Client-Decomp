// Game/World module: Terrain map chunk rectangle walker.
// 2 identical 0x16D (365B) copies (0x141B54F30, 0x141B55D70 = 730B) verified in IDA Pro.
#include "wow/types.h"
#include "wow/stub.h"
#include <cstddef>
#include <cstdint>

namespace wow {

struct TileRect {
    i32 x0;
    i32 y0;
    i32 x1;
    i32 y1;
};

extern "C" {
    void* map_get_tile(void* world, u32 tile_y, u32 tile_x) noexcept;
    void  map_visit_chunk(void* world, void* chunk, i32 pass, const TileRect* local_rect, void* ctx1, void* ctx2) noexcept;
}

extern "C" __declspec(noinline) void map_walk_chunk_rect_141B54F30(
    void* world,
    i32 pass,
    const TileRect* outer_rect,
    const TileRect* clip_rect,
    void* ctx1,
    void* ctx2) noexcept
{
    void* tile = map_get_tile(world, static_cast<u32>(outer_rect->y0 >> 4), static_cast<u32>(outer_rect->x0 >> 4));
    if (!tile) return;

    TileRect local{};
    for (i32 cx = outer_rect->x0; cx <= outer_rect->x1; ++cx) {
        i32 base_x = cx * 8;
        i32 min_x = (base_x > clip_rect->x0) ? base_x : clip_rect->x0;
        i32 max_x = (base_x + 7 < clip_rect->x1) ? (base_x + 7) : clip_rect->x1;
        local.x0 = min_x - base_x;
        local.x1 = max_x - base_x;

        for (i32 cy = outer_rect->y0; cy <= outer_rect->y1; ++cy) {
            u8* tile_bytes = static_cast<u8*>(tile);
            size_t group_idx = static_cast<size_t>(4 * (cx & 0xE) + ((cy & 0xF) >> 1));
            u8* group = *reinterpret_cast<u8**>(tile_bytes + 1432 + group_idx * 8);
            if (!group) continue;
            size_t sub_idx = static_cast<size_t>((cy & 1) + 2 * (cx & 1));
            void* chunk = *reinterpret_cast<void**>(group + 120 + sub_idx * 8);
            if (!chunk) continue;
            i32 base_y = cy * 8;
            i32 min_y = (base_y > clip_rect->y0) ? base_y : clip_rect->y0;
            i32 max_y = (base_y + 7 < clip_rect->y1) ? (base_y + 7) : clip_rect->y1;
            local.y0 = min_y - base_y;
            local.y1 = max_y - base_y;
            map_visit_chunk(world, chunk, pass, &local, ctx1, ctx2);
        }
    }
}

} // namespace wow
