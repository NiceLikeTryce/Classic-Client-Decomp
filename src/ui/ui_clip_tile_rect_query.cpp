#include "wow/ui.h"

#include <cstdint>

extern "C" {
void* sub_141AB3F80(void* world, std::int32_t tx, std::int32_t ty);                                   // 0x141AB3F80
std::int32_t sub_141B36080(void* world, std::int32_t tx, std::int32_t ty);                            // 0x141B36080
void sub_141A4C8D0(const float* box, void* out_res, void* ctx, std::uint32_t flag);                   // 0x141A4C8D0
bool sub_141B373C0(void* world, void* chunk, const std::int32_t* sub_rect, void* query);              // 0x141B373C0
}

// ui 0x141B37CC0 (632B): test a terrain tile rect against an AABB query and clip against loaded sub-chunks.
namespace {

struct IntRect {
    std::int32_t min_x;
    std::int32_t min_y;
    std::int32_t max_x;
    std::int32_t max_y;
};

struct AabbQuery {
    const float* bounds;
    std::uint64_t pad08;
    void* ctx;
    std::uint32_t flags;
};

constexpr float kTileSize = 33.333332f;
constexpr float kWorldHalf = 17066.666f;
constexpr float kWorldMaxAdj = 17033.332f;
constexpr float kHalfTile = 16.666666f;

} // namespace

// 0x141B37CC0 (632B) - ui_clip_tile_rect_query
extern "C" bool ui_clip_tile_rect_query_141B37CC0(
    void* world,
    const void* query_raw,
    const void* rect_raw,
    const void* clip_raw) {
    const auto* query = reinterpret_cast<const AabbQuery*>(query_raw);
    const auto* rect = reinterpret_cast<const IntRect*>(rect_raw);
    const auto* clip = reinterpret_cast<const IntRect*>(clip_raw);

    const std::int32_t tx = rect->min_x >> 4;
    const std::int32_t ty = rect->min_y >> 4;
    auto* tile = reinterpret_cast<std::uint8_t*>(sub_141AB3F80(world, ty, tx));
    if (tile == nullptr) {
        if (sub_141B36080(world, ty, tx) == 0) {
            return true;
        }
        if ((query->flags & (1U << 27)) == 0) {
            return false;
        }
        const float* b = query->bounds;
        const float box[6] = {
            kWorldMaxAdj - static_cast<float>(rect->max_x) * kTileSize,
            kWorldMaxAdj - static_cast<float>(rect->max_y) * kTileSize,
            b[2] - kHalfTile,
            kWorldHalf - static_cast<float>(rect->min_x) * kTileSize,
            kWorldHalf - static_cast<float>(rect->min_y) * kTileSize,
            b[5] + kHalfTile
        };
        if (box[0] >= b[3] || box[1] >= b[4] || box[2] >= b[5] ||
            box[3] <= b[0] || box[4] <= b[1] || box[5] <= b[2]) {
            return true;
        }
        std::uint8_t dummy[16]{};
        sub_141A4C8D0(box, dummy, query->ctx, 1U);
        return true;
    }

    for (std::int32_t cx = rect->min_x; cx <= rect->max_x; ++cx) {
        const std::int32_t base_x = cx * 8;
        const std::int32_t x0 = ((base_x > clip->min_x) ? base_x : clip->min_x) - base_x;
        const std::int32_t x1 = ((base_x + 7 < clip->max_x) ? (base_x + 7) : clip->max_x) - base_x;

        for (std::int32_t cy = rect->min_y; cy <= rect->max_y; ++cy) {
            const std::size_t qidx = static_cast<std::size_t>(((cx & 0x0E) << 2) + ((cy & 0x0F) >> 1));
            auto* quad = *reinterpret_cast<std::uint8_t**>(tile + 0x598 + qidx * 8U);
            if (quad == nullptr) {
                return false;
            }
            const std::size_t cidx = static_cast<std::size_t>((cy & 1) + ((cx & 1) << 1));
            void* chunk = *reinterpret_cast<void**>(quad + 0x78 + cidx * 8U);
            if (chunk == nullptr) {
                return false;
            }
            const std::int32_t base_y = cy * 8;
            const std::int32_t sub_rect[4] = {
                x0,
                ((base_y > clip->min_y) ? base_y : clip->min_y) - base_y,
                x1,
                ((base_y + 7 < clip->max_y) ? (base_y + 7) : clip->max_y) - base_y
            };
            if (!sub_141B373C0(world, chunk, sub_rect, const_cast<AabbQuery*>(query))) {
                return false;
            }
        }
    }
    return true;
}
