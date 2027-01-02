#include "wow/unit.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Aabb3f {
    Vec3f lo;
    Vec3f hi;
};

struct LightTreeNode {
    LightTreeNode* parent;
    LightTreeNode* left;
    LightTreeNode* right;
    std::uint8_t pad18[0x2C];
    float weight;
    std::uint8_t pad48[0x20];
    float max_dist;
    float fade_dist;
    float scale;
    Aabb3f bounds;
    Vec3f center;
    float radius_sq;
    std::uint8_t pad9C[0x04];
    std::uint8_t* light_obj;
    std::uint32_t visible;
    std::uint32_t padAC;
    float last_dist;
    std::uint8_t flags;
};

struct LightVisManager {
    std::uint8_t pad00[0x28];
    LightTreeNode sentinel;
    void* visible_list;
    std::uint64_t visible_count;
};

static_assert(offsetof(LightTreeNode, weight) == 0x44);
static_assert(offsetof(LightTreeNode, max_dist) == 0x68);
static_assert(offsetof(LightTreeNode, fade_dist) == 0x6C);
static_assert(offsetof(LightTreeNode, scale) == 0x70);
static_assert(offsetof(LightTreeNode, bounds) == 0x74);
static_assert(offsetof(LightTreeNode, center) == 0x8C);
static_assert(offsetof(LightTreeNode, radius_sq) == 0x98);
static_assert(offsetof(LightTreeNode, light_obj) == 0xA0);
static_assert(offsetof(LightTreeNode, visible) == 0xA8);
static_assert(offsetof(LightTreeNode, last_dist) == 0xB0);
static_assert(offsetof(LightTreeNode, flags) == 0xB4);

inline LightTreeNode* next_tree_node(LightTreeNode* node) {
    if (node->right != nullptr) {
        node = node->right;
        while (node->left != nullptr) {
            node = node->left;
        }
        return node;
    }
    LightTreeNode* parent = node->parent;
    while (node == parent->right) {
        node = parent;
        parent = parent->parent;
    }
    return (node->right != parent) ? parent : node;
}

} // namespace

extern "C" {

extern void sub_14113E8E0(void* obj, Aabb3f* out_lo, Aabb3f* out_hi); // 0x14113e8e0
extern Aabb3f* sub_1415A6950(Aabb3f* out_box, const Aabb3f* local_box, const void* xform); // 0x1415a6950
extern int32_t sub_14159CBF0(const void* frustum, const void* box); // 0x14159cbf0
extern Vec3f* sub_14116B4F0(void* obj, Vec3f* out_pos); // 0x14116b4f0
extern void sub_1414F86C0(void* list, void* node_entry); // 0x1414f86c0
extern void sub_1414F7CD0(LightVisManager* mgr); // 0x1414f7cd0
extern void sub_1414F1CF0(void* begin, void* end, std::ptrdiff_t count, bool flag); // 0x1414f1cf0

// 0x1414f7870 (1113B) - unit_update_light_tree_visibility
void unit_update_light_tree_visibility(LightVisManager* mgr, const Vec3f* cam_pos, void* frustum, bool test_frustum) {
    if (mgr == nullptr) {
        return;
    }
    mgr->visible_count = 0;

    LightTreeNode* node = mgr->sentinel.left;
    while (node != &mgr->sentinel) {
        if ((node->flags & 4U) != 0 && test_frustum) {
            Aabb3f local_box{};
            Aabb3f ext_box{};
            sub_14113E8E0(node->light_obj, &local_box, &ext_box);
            ext_box.hi.z *= node->scale;

            Aabb3f world_box{};
            sub_1415A6950(&world_box, &local_box, node->light_obj + 0x100);

            const float cx = (world_box.lo.x + world_box.hi.x) * 0.5f;
            const float cy = (world_box.lo.y + world_box.hi.y) * 0.5f;
            const float cz = (world_box.lo.z + world_box.hi.z) * 0.5f;
            const float hx = ((world_box.hi.x - world_box.lo.x) * 0.5f) * node->scale;
            const float hy = ((world_box.hi.y - world_box.lo.y) * 0.5f) * node->scale;
            const float hz = ((world_box.hi.z - world_box.lo.z) * 0.5f) * node->scale;
            world_box.lo = { cx - hx, cy - hy, cz - hz };
            world_box.hi = { cx + hx, cy + hy, cz + hz };

            const int hit = sub_14159CBF0(frustum, &world_box);
            node->visible = (hit != 0) ? 1U : 0U;
            if (hit != 0) {
                Vec3f obj_pos{};
                sub_14116B4F0(node->light_obj, &obj_pos);
                const float dx = cam_pos->x - obj_pos.x;
                const float dy = cam_pos->y - obj_pos.y;
                const float dz = cam_pos->z - obj_pos.z;
                const float dist = std::sqrt(dx * dx + dy * dy + dz * dz);
                node->last_dist = dist;

                if (dist > node->max_dist) {
                    node->weight = 0.0f;
                    node->visible = 0;
                } else if (dist > (node->max_dist - node->fade_dist)) {
                    node->weight *= 1.0f - ((dist - (node->max_dist - node->fade_dist)) / node->fade_dist);
                }

                node->bounds = world_box;
                node->center.x = (world_box.lo.x + world_box.hi.x) * 0.5f;
                node->center.y = (world_box.lo.y + world_box.hi.y) * 0.5f;
                node->center.z = (world_box.lo.z + world_box.hi.z) * 0.5f;
                const float sx = world_box.hi.x - world_box.lo.x;
                const float sy = world_box.hi.y - world_box.lo.y;
                const float sz = world_box.hi.z - world_box.lo.z;
                const float r = std::sqrt((sx * sx + sy * sy + sz * sz) * 0.25f);
                node->radius_sq = r * r;
                sub_1414F86C0(&mgr->visible_list, &node->pad18[0x10]);
            }
        }
        node = next_tree_node(node);
    }

    sub_1414F7CD0(mgr);
    auto* begin = static_cast<std::uint8_t*>(mgr->visible_list);
    auto* end = begin + mgr->visible_count * 0x90;
    sub_1414F1CF0(begin, end, static_cast<std::ptrdiff_t>(mgr->visible_count), test_frustum);
}

} // extern "C"
