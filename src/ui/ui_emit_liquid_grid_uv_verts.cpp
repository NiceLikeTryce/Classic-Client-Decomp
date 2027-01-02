#include "wow/ui.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>

namespace {

struct LiquidUvCell {
    std::int16_t u_raw;
    std::int16_t v_raw;
    float height;
};

struct LiquidUvVertex {
    float x;
    float y;
    float z;
    std::uint32_t color;
    float u;
    float v;
    float w;
    float visibility;
};

struct LiquidUvChunk {
    std::uint8_t pad00[0x310];
    LiquidUvCell* cells;
    std::uint8_t pad318[0x40];
    std::int32_t width;
    std::int32_t height;
    std::uint8_t pad360[0x08];
    float origin_x;
    float origin_y;
};

static_assert(sizeof(LiquidUvCell) == 0x08);
static_assert(sizeof(LiquidUvVertex) == 0x20);
static_assert(offsetof(LiquidUvChunk, cells) == 0x310);
static_assert(offsetof(LiquidUvChunk, width) == 0x358);
static_assert(offsetof(LiquidUvChunk, height) == 0x35C);
static_assert(offsetof(LiquidUvChunk, origin_x) == 0x368);
static_assert(offsetof(LiquidUvChunk, origin_y) == 0x36C);

inline float eval_visibility(const float c[4], std::uint8_t raw_byte) {
    const float d = static_cast<float>(raw_byte);
    const float t1 = d * 0.003921568859368563f;
    const float t2 = (d * d) * 1.5378702300949953e-05f;
    const float val = c[0] + (c[1] * t1) + (c[2] * t2) + (c[3] * t2 * t1);
    return std::min(val, 1.0f);
}

} // namespace

extern "C" {

extern std::uint32_t sub_141B23100(void* grp); // 0x141b23100
extern void sub_141AAEB50(void* out_info, std::uint32_t id); // 0x141aaeb50

// 0x141ac3860 (1281B) - ui_emit_liquid_grid_uv_verts
std::int32_t ui_emit_liquid_grid_uv_verts(LiquidUvChunk* chunk, const std::uint32_t* color_ptr, float w_val, LiquidUvVertex** out_verts) {
    float coeff[4]{};
    const std::uint32_t mat_id = sub_141B23100(chunk);
    sub_141AAEB50(coeff, mat_id);

    const std::int32_t rows = chunk->height;
    const std::int32_t cols = chunk->width;
    const LiquidUvCell* cell = chunk->cells;
    float y = chunk->origin_y;

    for (std::int32_t r = 0; r < rows; ++r) {
        float x = chunk->origin_x;
        for (std::int32_t c = 0; c < cols; ++c) {
            LiquidUvVertex* v = *out_verts;
            v->x = x;
            v->y = y;
            v->z = cell->height;
            v->color = *color_ptr;
            v->u = static_cast<float>(cell->u_raw) * 0.00390625f;
            v->v = static_cast<float>(cell->v_raw) * 0.00390625f;
            v->w = w_val;
            v->visibility = eval_visibility(coeff, static_cast<std::uint8_t>(cell->u_raw & 0xFF));
            *out_verts = v + 1;
            ++cell;
            x += 4.166666507720947f;
        }
        y += 4.166666507720947f;
    }
    return rows * cols;
}

} // extern "C"
