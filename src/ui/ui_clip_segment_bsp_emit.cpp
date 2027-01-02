#include "wow/ui.h"

#include <cstdint>

extern "C" void sub_141B1F710(void* ctx, const void* node); // 0x141B1F710

// ui 0x141B1FDE0 (774B): recursively clip a 3D segment against a BSP tree and dispatch matching leaf nodes.
namespace {

struct BspNode16 {
    std::uint16_t flags;
    std::uint16_t back_child;
    std::uint16_t front_child;
    std::uint16_t pad06;
    std::uint32_t pad08;
    float split_dist;
};
static_assert(sizeof(BspNode16) == 16, "BspNode16 size mismatch");

struct BspTreeData {
    std::uint8_t pad00[0x08];
    const BspNode16* nodes;
};

struct BspClipContext {
    const BspTreeData* tree;
};

struct Vec3Pair {
    float p0[3];
    float p1[3];
};
static_assert(sizeof(Vec3Pair) == 24, "Vec3Pair size mismatch");

constexpr float kNegEps = -0.01f;
constexpr float kPosEps = 0.01f;
constexpr std::uint16_t kInvalidNode = 0xFFFFU;

inline void clip_bsp_emit(BspClipContext* ctx, std::uint32_t node_index, const Vec3Pair* seg, const Vec3Pair* box) {
    const BspNode16* node = ctx->tree->nodes + node_index;
    if (node == nullptr) {
        return;
    }

    const std::uint16_t flags = node->flags;
    if ((flags & 4U) != 0) {
        sub_141B1F710(ctx, node);
        return;
    }

    const std::uint32_t axis = flags & 3U;
    const float seg0 = seg->p0[axis];
    const float box0 = box->p0[axis];
    if (seg0 - box0 < kNegEps && seg->p1[axis] - box0 < kNegEps) {
        return;
    }

    const float box1 = box->p1[axis];
    if (seg0 - box1 > kPosEps && seg->p1[axis] - box1 > kPosEps) {
        return;
    }

    Vec3Pair front_box = *box;
    Vec3Pair back_box = *box;
    const float split = node->split_dist;
    front_box.p0[axis] = split;
    back_box.p1[axis] = split;

    const float d0 = seg0 - split;
    const float d1 = seg->p1[axis] - split;
    if (d0 >= kNegEps && d0 <= kPosEps && d1 >= kNegEps && d1 <= kPosEps) {
        if (node->front_child != kInvalidNode) {
            clip_bsp_emit(ctx, node->front_child, seg, &front_box);
        }
        if (node->back_child != kInvalidNode) {
            clip_bsp_emit(ctx, node->back_child, seg, &back_box);
        }
        return;
    }

    if (d0 > kPosEps && d1 > kPosEps) {
        if (node->front_child != kInvalidNode) {
            clip_bsp_emit(ctx, node->front_child, seg, &front_box);
        }
        return;
    }

    if (d0 < kNegEps && d1 < kNegEps) {
        if (node->back_child != kInvalidNode) {
            clip_bsp_emit(ctx, node->back_child, seg, &back_box);
        }
        return;
    }

    const float t = d0 / (d0 - d1);
    const float mid_x = seg->p0[0] + (seg->p1[0] - seg->p0[0]) * t;
    const float mid_y = seg->p0[1] + (seg->p1[1] - seg->p0[1]) * t;
    const float mid_z = seg->p0[2] + (seg->p1[2] - seg->p0[2]) * t;

    Vec3Pair first_seg{};
    Vec3Pair second_seg{};
    first_seg.p0[0] = seg->p0[0];
    first_seg.p0[1] = seg->p0[1];
    first_seg.p0[2] = seg->p0[2];
    first_seg.p1[0] = mid_x;
    first_seg.p1[1] = mid_y;
    first_seg.p1[2] = mid_z;

    second_seg.p0[0] = mid_x;
    second_seg.p0[1] = mid_y;
    second_seg.p0[2] = mid_z;
    second_seg.p1[0] = seg->p1[0];
    second_seg.p1[1] = seg->p1[1];
    second_seg.p1[2] = seg->p1[2];

    if (d0 > 0.0f) {
        if (node->front_child != kInvalidNode) {
            clip_bsp_emit(ctx, node->front_child, &first_seg, &front_box);
        }
        if (node->back_child != kInvalidNode) {
            clip_bsp_emit(ctx, node->back_child, &second_seg, &back_box);
        }
    } else {
        if (node->back_child != kInvalidNode) {
            clip_bsp_emit(ctx, node->back_child, &first_seg, &back_box);
        }
        if (node->front_child != kInvalidNode) {
            clip_bsp_emit(ctx, node->front_child, &second_seg, &front_box);
        }
    }
}

} // namespace

// 0x141B1FDE0 (774B) - ui_clip_segment_bsp_emit
extern "C" void ui_clip_segment_bsp_emit_141B1FDE0(void* ctx, std::uint32_t node_index, const void* seg, const void* box) {
    clip_bsp_emit(
        reinterpret_cast<BspClipContext*>(ctx),
        node_index,
        reinterpret_cast<const Vec3Pair*>(seg),
        reinterpret_cast<const Vec3Pair*>(box));
}
