#include "wow/unit.h"

#include <cstddef>
#include <cstdint>

namespace {

struct Mat4f {
    float m[4][4];
};

struct PassParam {
    std::uint8_t pad00[0x1C];
    float alpha;
};

struct TexHolder {
    std::uint8_t pad00[0x50];
    void* texture;
};

static_assert(offsetof(PassParam, alpha) == 0x1C);
static_assert(offsetof(TexHolder, texture) == 0x50);

inline Mat4f mul_mat4(const Mat4f& a, const Mat4f& b) {
    Mat4f out{};
    for (int r = 0; r < 4; ++r) {
        for (int c = 0; c < 4; ++c) {
            out.m[r][c] =
                a.m[r][0] * b.m[0][c] +
                a.m[r][1] * b.m[1][c] +
                a.m[r][2] * b.m[2][c] +
                a.m[r][3] * b.m[3][c];
        }
    }
    return out;
}

} // namespace

extern "C" {

extern void* g_unit_pass_state_14316b728; // 0x14316b728
extern TexHolder* g_unit_pass_tex_14316b738; // 0x14316b738

// 0x1414f7dc0 (1022B) - unit_draw_matrix_cb_pass
void unit_draw_matrix_cb_pass(
    const PassParam* param,
    void** device,
    const Mat4f* local_mat,
    const Mat4f* view_mat,
    const Mat4f* proj_mat,
    bool flag,
    void (*draw_fn)(void*, void*, std::uint8_t, std::uint8_t),
    void* draw_ctx)
{
    using SetStateFn = void (*)(void*, void*);
    using MapCbFn = void* (*)(void*, std::uint8_t, std::uint32_t, std::uint32_t);
    using UnmapCbFn = void (*)(void*, std::uint8_t, std::uint32_t);
    using SetTexFn = void (*)(void*, std::uint8_t, std::uint32_t, void*, std::uint8_t);

    auto* vtbl = reinterpret_cast<void**>(*device);
    reinterpret_cast<SetStateFn>(vtbl[0x88 / 8])(device, g_unit_pass_state_14316b728);
    if (g_unit_pass_tex_14316b738 == nullptr) {
        return;
    }

    const Mat4f world_view = mul_mat4(*local_mat, *view_mat);
    const Mat4f world_view_proj = mul_mat4(world_view, *proj_mat);

    auto* cb_mats = static_cast<Mat4f*>(reinterpret_cast<MapCbFn>(vtbl[0x158 / 8])(device, 0, 1, 0x80));
    cb_mats[0] = world_view;
    cb_mats[1] = world_view_proj;
    reinterpret_cast<UnmapCbFn>(vtbl[0x160 / 8])(device, 0, 1);

    float alpha_vec[4] = { param->alpha, 0.0f, 0.0f, 0.0f };
    auto* cb_alpha = static_cast<float*>(reinterpret_cast<MapCbFn>(vtbl[0x158 / 8])(device, 2, 1, 0x10));
    for (int i = 0; i < 4; ++i) {
        cb_alpha[i] = alpha_vec[i];
    }
    reinterpret_cast<UnmapCbFn>(vtbl[0x160 / 8])(device, 2, 1);

    reinterpret_cast<SetTexFn>(vtbl[0x10 / 8])(device, 2, 1, g_unit_pass_tex_14316b738->texture, 0);
    const std::uint8_t f = flag ? 1 : 0;
    draw_fn(device, draw_ctx, static_cast<std::uint8_t>(f ^ 1U), f);
}

} // extern "C"
