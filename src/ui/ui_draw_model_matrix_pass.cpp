#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

namespace {

struct Mat4f {
    float m[4][4];
};

struct ModelDrawItem {
    const Mat4f* world;
    void* vertex_buf;
    std::uint8_t pad10[0x18];
    void* index_buf;
    std::uint8_t pad30[0x08];
    std::uint16_t vert_count;
};

struct ModelDrawRange {
    std::uint32_t start;
    std::uint32_t count;
    std::uint32_t stride;
    std::uint16_t first_idx;
    std::uint16_t last_idx;
};

static_assert(offsetof(ModelDrawItem, world) == 0x00);
static_assert(offsetof(ModelDrawItem, vertex_buf) == 0x08);
static_assert(offsetof(ModelDrawItem, index_buf) == 0x28);
static_assert(offsetof(ModelDrawItem, vert_count) == 0x38);

inline void mul_mat4x4(float* dst, const Mat4f& a, const Mat4f& b) {
    for (int col = 0; col < 4; ++col) {
        for (int row = 0; row < 4; ++row) {
            dst[col * 4 + row] =
                a.m[row][0] * b.m[0][col] +
                a.m[row][1] * b.m[1][col] +
                a.m[row][2] * b.m[2][col] +
                a.m[row][3] * b.m[3][col];
        }
    }
}

inline void mul_mat4x3(float* dst, const Mat4f& a, const Mat4f& b) {
    for (int col = 0; col < 3; ++col) {
        for (int row = 0; row < 4; ++row) {
            dst[col * 4 + row] =
                a.m[row][0] * b.m[0][col] +
                a.m[row][1] * b.m[1][col] +
                a.m[row][2] * b.m[2][col] +
                a.m[row][3] * b.m[3][col];
        }
    }
}

} // namespace

extern "C" {

extern void sub_141ACBEC0(void** dev, ModelDrawItem* item, ModelDrawRange* range); // 0x141acbec0
extern void sub_141ACBD80(void** dev, ModelDrawItem* item); // 0x141acbd80
extern void* sub_141ACB310(std::uint32_t a, std::uint32_t b, std::uint32_t c, std::uint32_t d, void* e, std::uint32_t f, std::uint32_t g); // 0x141acb310

// 0x141acc6f0 (990B) - ui_draw_model_matrix_pass
void ui_draw_model_matrix_pass(
    void** dev,
    ModelDrawItem* item,
    const Mat4f* view_mat,
    const Mat4f* proj_mat,
    void* state_a,
    std::uint32_t state_b,
    std::uint32_t state_c,
    std::uint32_t state_d)
{
    if (item->vert_count < 3 || item->world == nullptr || item->vertex_buf == nullptr || item->index_buf == nullptr) {
        return;
    }

    using MapCbFn = float* (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t);
    using UnmapCbFn = void (*)(void*, std::uint32_t, std::uint32_t);
    using SetStateFn = void (*)(void*, void*);
    using DrawFn = void (*)(void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint8_t);

    auto* vtbl = reinterpret_cast<void**>(*dev);
    float* cb = reinterpret_cast<MapCbFn>(vtbl[0x158 / 8])(dev, 0, 2, 0x80);
    mul_mat4x4(cb, *item->world, *proj_mat);
    mul_mat4x3(cb + 16, *item->world, *view_mat);
    reinterpret_cast<UnmapCbFn>(vtbl[0x160 / 8])(dev, 0, 2);

    ModelDrawRange range{};
    range.start = 0;
    range.count = item->vert_count;
    range.stride = 1;
    range.first_idx = 0;
    range.last_idx = static_cast<std::uint16_t>(item->vert_count - 1);

    sub_141ACBEC0(dev, item, &range);
    sub_141ACBD80(dev, item);
    void* state = sub_141ACB310(0, 0, state_d, 2, state_a, state_b, state_c);
    reinterpret_cast<SetStateFn>(vtbl[0x88 / 8])(dev, state);
    reinterpret_cast<DrawFn>(vtbl[0x140 / 8])(dev, range.count, range.stride, range.start, 0, 0, 0);
}

} // extern "C"
