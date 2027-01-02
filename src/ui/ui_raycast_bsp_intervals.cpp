#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" {
void sub_141B200F0(void* ray_ctx, std::uint32_t node_idx, const float* seg, void* out_unused); // 0x141B200F0

std::uint32_t g_bsp_visit_count_14284D260;  // 0x14284D260
std::uint16_t g_bsp_visit_stack_142849260[]; // 0x142849260
std::uint32_t g_bsp_flag_a_14284D25C;       // 0x14284D25C
std::uint32_t g_bsp_flag_b_14284D264;       // 0x14284D264
}

// ui 0x141B216D0 (567B): raycast two distance intervals through a BSP tree and clear visit marks.
namespace {

struct RayHit {
    std::int32_t hit_a;
    std::int32_t hit_b;
    std::uint32_t mask;
};

struct BspQuery {
    void* node_base;
    void* hit_ptr;
    void* extra;
    std::uint8_t* flags_arr;
    void* verts;
    void* indices;
    float origin[3];
    float dir[3];
    float seg[6];
    float max_a;
    float max_b;
    float dist_a;
    float dist_b;
    RayHit hit;
};

} // namespace

// 0x141B216D0 (567B) - ui_raycast_bsp_intervals
extern "C" bool ui_raycast_bsp_intervals_141B216D0(
    std::uint8_t* obj,
    const float* seg,
    float* out_t_a,
    std::int32_t* out_idx_a,
    float* out_t_b,
    std::int32_t* out_idx_b) {
    if (*reinterpret_cast<const std::uint32_t*>(obj + 0x218) == 0) {
        return false;
    }

    const float dx = seg[3] - seg[0];
    const float dy = seg[4] - seg[1];
    const float dz = seg[5] - seg[2];
    const float len = std::sqrt(dx * dx + dy * dy + dz * dz);
    const float inv_len = 1.0f / len;

    BspQuery q{};
    q.node_base = obj + 0x200;
    q.hit_ptr = &q.hit;
    q.extra = nullptr;
    q.flags_arr = *reinterpret_cast<std::uint8_t**>(obj + 0x2A0);
    q.verts = *reinterpret_cast<void**>(obj + 0x2B8);
    q.indices = *reinterpret_cast<void**>(obj + 0x2A8);
    q.origin[0] = seg[0];
    q.origin[1] = seg[1];
    q.origin[2] = seg[2];
    q.dir[0] = dx * inv_len;
    q.dir[1] = dy * inv_len;
    q.dir[2] = dz * inv_len;
    for (int i = 0; i < 6; ++i) {
        q.seg[i] = seg[i];
    }
    q.max_a = *out_t_a;
    q.max_b = *out_t_b;
    q.dist_a = len * (*out_t_a);
    q.dist_b = len * (*out_t_b);
    q.hit.hit_a = -1;
    q.hit.hit_b = -1;
    q.hit.mask = 0x82U;

    sub_141B200F0(&q, 0U, seg, nullptr);

    *out_idx_a = -1;
    *out_idx_b = -1;
    bool hit_any = false;
    if (q.hit.hit_a != -1 || q.hit.hit_b != -1) {
        if (q.hit.hit_b != -1) {
            const float t_b = q.dist_b * inv_len;
            *out_t_b = (t_b < q.max_b) ? t_b : q.max_b;
            *out_idx_b = q.hit.hit_b;
        }
        if (q.hit.hit_a != -1) {
            const float t_a = q.dist_a * inv_len;
            *out_t_a = (t_a < q.max_a) ? t_a : q.max_a;
            *out_idx_a = q.hit.hit_a;
        }
        hit_any = true;
    }

    while (g_bsp_visit_count_14284D260 != 0) {
        const std::uint32_t idx = --g_bsp_visit_count_14284D260;
        const std::uint16_t slot = g_bsp_visit_stack_142849260[idx];
        q.flags_arr[slot * 2U] &= 0x7FU;
    }
    g_bsp_flag_a_14284D25C = 0;
    g_bsp_flag_b_14284D264 = 0;
    return hit_any;
}
