#include "wow/ui.h"

#include <cstdint>

extern "C" void sub_14159A530(void* dst, const void* src); // 0x14159A530

// ui 0x141B970A0 (584B): transform a 3D point into an 8x8 heightfield cell and pick the matching triangle index.
namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

struct GridPatch {
    std::uint8_t pad000[0x88];
    float origin_x;
    float max_y;
    float origin_z;
    std::int32_t y_up_mode;
    float cell_size;
    std::uint8_t pad09C[0xE50 - 0x9C];
    const Vec3f* verts;
    std::uint8_t padE58[0xE84 - 0xE58];
    std::int32_t stride;
};

inline std::int32_t clamp_cell(std::int32_t v) {
    if (v >= 7) return 7;
    if (v < 0) return 0;
    return v;
}

} // namespace

// 0x141B970A0 (584B) - ui_pick_grid_triangle
extern "C" void ui_pick_grid_triangle_141B970A0(
    const void* patch_raw,
    const float* mat,
    const float* pt,
    std::int32_t* out_cell,
    std::int32_t* out_tri) {
    const auto* patch = reinterpret_cast<const GridPatch*>(patch_raw);
    const Vec4f h = {
        pt[0] * mat[0] + pt[1] * mat[4] + pt[2] * mat[8] + mat[12],
        pt[0] * mat[1] + pt[1] * mat[5] + pt[2] * mat[9] + mat[13],
        pt[0] * mat[2] + pt[1] * mat[6] + pt[2] * mat[10] + mat[14],
        pt[0] * mat[3] + pt[1] * mat[7] + pt[2] * mat[11] + mat[15]
    };
    Vec3f local{};
    sub_14159A530(&local, &h);

    std::int32_t cx = 0;
    std::int32_t cy = 0;
    if (patch->y_up_mode == 0) {
        cx = static_cast<std::int32_t>((local.x - patch->origin_x) / patch->cell_size);
        cy = static_cast<std::int32_t>((local.z - patch->origin_z) / patch->cell_size);
    } else {
        cx = static_cast<std::int32_t>((patch->max_y - local.y) / patch->cell_size);
        cy = static_cast<std::int32_t>((patch->origin_x - local.x) / patch->cell_size);
    }
    cx = clamp_cell(cx);
    cy = clamp_cell(cy);
    out_cell[0] = cx;
    out_cell[1] = cy;

    const std::int32_t idx = cy * patch->stride + cx;
    const Vec3f* v0 = patch->verts + idx;
    const Vec3f* v_diag = patch->verts + (idx + patch->stride + 1);
    *out_tri = 0;

    if (patch->y_up_mode == 0) {
        const float cross0 = (v_diag->x - v0->x) * (v_diag->z - local.z) - (v_diag->z - v0->z) * (v_diag->x - local.x);
        if (cross0 >= 0.0f) {
            *out_tri = 1;
            const Vec3f* va = v_diag - 1;
            const Vec3f* vb = v0 + 1;
            const float cross1 = (va->x - vb->x) * (va->z - local.z) - (va->z - vb->z) * (va->x - local.x);
            if (cross1 >= 0.0f) {
                *out_tri = 3;
            }
        }
    } else {
        const float cross0 = (v_diag->x - v0->x) * (v_diag->y - local.y) - (v_diag->y - v0->y) * (v_diag->x - local.x);
        if (cross0 <= 0.0f) {
            *out_tri = 1;
            const Vec3f* va = v_diag - 1;
            const Vec3f* vb = v0 + 1;
            const float cross1 = (va->x - vb->x) * (va->y - local.y) - (va->y - vb->y) * (va->x - local.x);
            if (cross1 <= 0.0f) {
                *out_tri = 3;
            }
        }
    }
}
