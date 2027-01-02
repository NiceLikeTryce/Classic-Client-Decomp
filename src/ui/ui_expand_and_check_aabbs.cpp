#include "wow/ui.h"

#include <cstdint>

// ui 0x141B8A4C0 (600B): expand each AABB to include a cube of half-extent r around its center, then check pairwise overlap.
namespace {

struct Aabb {
    float min_x;
    float min_y;
    float min_z;
    float max_x;
    float max_y;
    float max_z;
};
static_assert(sizeof(Aabb) == 24, "Aabb size mismatch");

struct AabbVec {
    Aabb* data;
    std::uint64_t count;
};

} // namespace

// 0x141B8A4C0 (600B) - ui_expand_and_check_aabbs
extern "C" bool ui_expand_and_check_aabbs_141B8A4C0(float half_extent, const void* vec_raw) {
    const auto* vec = reinterpret_cast<const AabbVec*>(vec_raw);
    const std::uint64_t n = vec->count;
    Aabb* boxes = vec->data;

    for (std::uint64_t i = 0; i < n; ++i) {
        Aabb& b = boxes[i];
        const float cx = (b.min_x + b.max_x) * 0.5f;
        const float cy = (b.min_y + b.max_y) * 0.5f;
        const float cz = (b.min_z + b.max_z) * 0.5f;

        const float px = cx + half_extent;
        const float py = cy + half_extent;
        const float pz = cz + half_extent;
        if (px < b.min_x) b.min_x = px;
        if (py < b.min_y) b.min_y = py;
        if (pz < b.min_z) b.min_z = pz;
        if (px > b.max_x) b.max_x = px;
        if (py > b.max_y) b.max_y = py;
        if (pz > b.max_z) b.max_z = pz;

        const float nx = cx - half_extent;
        const float ny = cy - half_extent;
        const float nz = cz - half_extent;
        if (nx < b.min_x) b.min_x = nx;
        if (ny < b.min_y) b.min_y = ny;
        if (nz < b.min_z) b.min_z = nz;
        if (nx > b.max_x) b.max_x = nx;
        if (ny > b.max_y) b.max_y = ny;
        if (nz > b.max_z) b.max_z = nz;
    }

    for (std::uint64_t i = 0; i < n; ++i) {
        const Aabb& a = boxes[i];
        for (std::uint64_t j = i + 1; j < n; ++j) {
            const Aabb& b = boxes[j];
            const bool disjoint =
                a.min_x > b.max_x ||
                b.min_x > a.max_x ||
                b.max_y < a.min_y ||
                b.min_y > a.max_y ||
                b.max_z < a.min_z ||
                b.min_z > a.max_z;
            if (!disjoint) {
                return false;
            }
        }
    }
    return true;
}
