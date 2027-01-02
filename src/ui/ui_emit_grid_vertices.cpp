#include "wow/ui.h"

#include <cstdint>

// ui 0x141AC3590 (705B): emit a width x height grid of 24-byte colored vertices with scaled or index UVs.
namespace {

struct GridVertex24 {
    float x;
    float y;
    float z;
    std::uint32_t color;
    float u;
    float v;
};
static_assert(sizeof(GridVertex24) == 24, "GridVertex24 size mismatch");

struct GridCell8 {
    float pad00;
    float height;
};
static_assert(sizeof(GridCell8) == 8, "GridCell8 size mismatch");

struct GridState {
    std::uint8_t pad000[0x310];
    const GridCell8* cells;
    std::uint8_t pad318[0x358 - 0x318];
    std::int32_t width;
    std::int32_t height;
    std::uint8_t pad360[0x368 - 0x360];
    float origin_x;
    float origin_y;
};

constexpr float kUvScale = 0.060000002f;
constexpr float kCellStep = 4.1666665f;

} // namespace

// 0x141AC3590 (705B) - ui_emit_grid_vertices
extern "C" std::int32_t ui_emit_grid_vertices_141AC3590(
    const void* state_raw,
    const std::uint32_t* color_ptr,
    void* /*unused*/,
    GridVertex24** out_ptr,
    std::uint8_t world_uv) {
    const auto* state = reinterpret_cast<const GridState*>(state_raw);
    const std::int32_t w = state->width;
    const std::int32_t h = state->height;
    const GridCell8* cell = state->cells;
    float y = state->origin_y;

    for (std::int32_t row = 0; row < h; ++row) {
        float x = state->origin_x;
        for (std::int32_t col = 0; col < w; ++col) {
            GridVertex24* v = *out_ptr;
            v->x = x;
            v->y = y;
            v->z = cell->height;
            v->color = *color_ptr;
            if (world_uv != 0) {
                v->u = x * kUvScale;
                v->v = y * kUvScale;
            } else {
                v->u = static_cast<float>(col);
                v->v = static_cast<float>(row);
            }
            *out_ptr = v + 1;
            ++cell;
            x += kCellStep;
        }
        y += kCellStep;
    }

    return h * w;
}
