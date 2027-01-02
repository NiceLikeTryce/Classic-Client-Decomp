#include "wow/ui.h"

#include <algorithm>
#include <cstddef>
#include <cstdint>

namespace {

struct LiquidCell {
    std::uint8_t depth;
    std::uint8_t pad01[0x03];
    float height;
};

struct LiquidVertex {
    float x;
    float y;
    float z;
    float u;
    float v;
    float color;
    float visibility;
};

struct LiquidGridChunk {
    std::uint8_t pad00[0x310];
    LiquidCell* cells;
    std::uint8_t pad318[0x40];
    std::int32_t width;
    std::int32_t height;
    std::uint8_t pad360[0x08];
    float origin_x;
    float origin_y;
};

static_assert(sizeof(LiquidCell) == 0x08);
static_assert(sizeof(LiquidVertex) == 0x1C);
static_assert(offsetof(LiquidGridChunk, cells) == 0x310);
static_assert(offsetof(LiquidGridChunk, width) == 0x358);
static_assert(offsetof(LiquidGridChunk, height) == 0x35C);
static_assert(offsetof(LiquidGridChunk, origin_x) == 0x368);
static_assert(offsetof(LiquidGridChunk, origin_y) == 0x36C);

inline float eval_visibility(const float c[4], std::uint8_t raw_depth) {
    const float d = static_cast<float>(raw_depth);
    const float t1 = d * 0.003921568859368563f;
    const float t2 = (d * d) * 1.5378702300949953e-05f;
    const float val = c[0] + (c[1] * t1) + (c[2] * t2) + (c[3] * t2 * t1);
    return std::min(val, 1.0f);
}

} // namespace

extern "C" {

extern std::uint32_t sub_141B23100(void* grp); // 0x141b23100
extern void sub_141AAEB50(void* out_info, std::uint32_t id); // 0x141aaeb50

// 0x141ac2db0 (1375B) - ui_emit_liquid_grid_verts
std::int32_t ui_emit_liquid_grid_verts(LiquidGridChunk* chunk, void* unused_arg, float color_val, LiquidVertex** out_verts, bool world_uv) {
    (void)unused_arg;
    float coeff[4]{};
    const std::uint32_t mat_id = sub_141B23100(chunk);
    sub_141AAEB50(coeff, mat_id);

    const std::int32_t rows = chunk->height;
    const std::int32_t cols = chunk->width;
    const LiquidCell* cell = chunk->cells;
    float y = chunk->origin_y;

    for (std::int32_t r = 0; r < rows; ++r) {
        float x = chunk->origin_x;
        for (std::int32_t c = 0; c < cols; ++c) {
            LiquidVertex* v = *out_verts;
            v->x = x;
            v->y = y;
            v->z = cell->height;
            if (world_uv) {
                v->u = x * 0.06000000238418579f;
                v->v = y * 0.06000000238418579f;
            } else {
                v->u = static_cast<float>(c);
                v->v = static_cast<float>(r);
            }
            v->color = color_val;
            v->visibility = eval_visibility(coeff, cell->depth);
            *out_verts = v + 1;
            ++cell;
            x += 4.166666507720947f;
        }
        y += 4.166666507720947f;
    }
    return rows * cols;
}

} // extern "C"
