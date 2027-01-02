#include "wow/ui.h"

#include <cstddef>
#include <cstdint>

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

struct Mat4f {
    float m[4][4];
};

struct LightTargetBounds {
    std::uint8_t pad00[0x2BC];
    Vec3f anchor;
};

struct SceneObjectMeta {
    std::uint8_t pad00[0x5A];
    std::uint16_t primary_idx;
};

struct SceneChildEntry {
    std::uint8_t pad00[0x10];
    std::uint8_t flags10;
    std::uint8_t pad11[0x0F];
    std::uint8_t* sub_table[8];
    std::uint8_t pad60[0x41];
    std::uint8_t sub_idx;
};

struct SceneObjectData {
    std::uint8_t pad00[0x48];
    std::uint32_t obj_id;
    std::uint8_t pad4C[0x0C];
    SceneObjectMeta* meta;
    std::uint8_t pad60[0x80];
    std::uint32_t group_id;
    std::uint8_t padE4[0x0C];
    Mat4f world_mat;
    Mat4f view_mat;
    std::uint8_t pad170[0x10];
    SceneChildEntry** children;
    std::uint8_t pad188[0x08];
    std::uint32_t child_count;
};

struct CullListBuilder {
    std::uint8_t pad00[0x18];
    LightTargetBounds* target;
    std::uint8_t pad20[0x1D4];
    Vec4f rect;
    std::uint8_t pad204[0x78];
    std::uint8_t flags27C;
    std::uint8_t pad27D[0x13];
    SceneObjectData* scene_obj;
    SceneObjectMeta* scene_meta;
    std::uint8_t pad2A0[0x14];
    Vec3f local_pos;
    std::uint8_t pad2C0[0x0C];
    Vec3f world_pos;
    Vec3f target_world_pos;
    std::uint8_t pad2E4[0x40];
    Mat4f saved_world;
    std::uint8_t pad364[0xEC];
    std::uint8_t sub_list[0x20];
    std::uint32_t count_a;
    std::uint8_t pad474[0x1C];
    std::uint32_t count_b;
};

static_assert(offsetof(CullListBuilder, target) == 0x18);
static_assert(offsetof(CullListBuilder, rect) == 0x1F4);
static_assert(offsetof(CullListBuilder, flags27C) == 0x27C);
static_assert(offsetof(CullListBuilder, scene_obj) == 0x290);
static_assert(offsetof(CullListBuilder, local_pos) == 0x2B4);
static_assert(offsetof(CullListBuilder, world_pos) == 0x2CC);
static_assert(offsetof(CullListBuilder, target_world_pos) == 0x2D8);
static_assert(offsetof(CullListBuilder, saved_world) == 0x324);
static_assert(offsetof(CullListBuilder, count_a) == 0x470);
static_assert(offsetof(CullListBuilder, count_b) == 0x490);

inline Vec3f mul_point(const Mat4f& m, const Vec3f& p) {
    Vec3f out;
    out.x = p.x * m.m[0][0] + p.y * m.m[1][0] + p.z * m.m[2][0] + m.m[3][0];
    out.y = p.x * m.m[0][1] + p.y * m.m[1][1] + p.z * m.m[2][1] + m.m[3][1];
    out.z = p.x * m.m[0][2] + p.y * m.m[1][2] + p.z * m.m[2][2] + m.m[3][2];
    return out;
}

} // namespace

extern "C" {

extern void sub_14159A530(void* out, const void* in);
extern void sub_141B66880(void* list, std::uint32_t mode); // 0x141b66880
extern bool sub_141A91800(SceneObjectData* obj); // 0x141a91800
extern bool sub_141A917F0(SceneObjectData* obj); // 0x141a917f0
extern void sub_141B797F0(CullListBuilder* b, void* entry, const Vec4f* rect, bool flag_a, bool flag_b, bool flag_c, bool flag_d, bool flag_e, bool flag_f, std::uint32_t group_id); // 0x141b797f0
extern std::uint32_t sub_141A8A430(SceneObjectMeta* meta, std::uint32_t idx); // 0x141a8a430
extern int sub_141B70730(CullListBuilder* b, void* key, std::uint32_t* out_gid); // 0x141b70730
extern int sub_141B70C30(CullListBuilder* b, void* key, std::uint32_t gid); // 0x141b70c30
extern void sub_141B7D5A0(CullListBuilder* b, std::uint32_t obj_id, std::uint32_t mask, const Vec4f* clip, std::uint32_t zero_a, std::uint32_t zero_b, bool flag_a, bool flag_b, bool flag_c, std::uint32_t gid); // 0x141b7d5a0

// 0x141b7e720 (1038B) - ui_build_light_cull_list
void ui_build_light_cull_list(CullListBuilder* builder, SceneObjectData* scene) {
    builder->flags27C &= 0xFAU;
    builder->scene_obj = scene;
    builder->scene_meta = scene->meta;

    const Vec3f p1 = mul_point(scene->view_mat, builder->local_pos);
    sub_14159A530(&builder->world_pos, &p1);
    const Vec3f p2 = mul_point(scene->view_mat, builder->target->anchor);
    sub_14159A530(&builder->target_world_pos, &p2);

    builder->saved_world = scene->world_mat;
    sub_141B66880(builder->sub_list, 0);
    builder->count_a = 0;
    builder->count_b = 0;
    builder->flags27C |= 2U;

    SceneObjectMeta* meta = scene->meta;
    const std::uint32_t group_id = scene->group_id;
    if (sub_141A91800(scene)) {
        sub_141B797F0(builder, scene->children[meta->primary_idx], &builder->rect, false, false, true, false, false, false, group_id);
        return;
    }
    if (sub_141A917F0(scene)) {
        sub_141B797F0(builder, scene->children[meta->primary_idx], &builder->rect, false, false, false, true, false, false, group_id);
        return;
    }

    const Vec4f ndc_rect{
        builder->rect.x * 2.0f - 1.0f,
        builder->rect.y * 2.0f - 1.0f,
        builder->rect.z * 2.0f - 1.0f,
        builder->rect.w * 2.0f - 1.0f,
    };

    for (std::uint32_t i = 0; i < scene->child_count; ++i) {
        const std::uint32_t flags = sub_141A8A430(meta, i);
        if ((flags & (1U << 26)) != 0 || (flags & 0x20010008U) == 0) {
            continue;
        }
        SceneChildEntry* child = scene->children[i];
        if ((child->flags10 & 0x40U) == 0) {
            continue;
        }
        const auto tag = *reinterpret_cast<const std::uint16_t*>(child->sub_table[child->sub_idx] + 0x22);
        if (tag == 0xFFU) {
            continue;
        }

        std::uint32_t resolved_gid = 0;
        auto* key = reinterpret_cast<std::uint8_t*>(child) + 0x4C;
        if (group_id != 0) {
            if (sub_141B70730(builder, key, &resolved_gid) == 0) continue;
            if (sub_141B70C30(builder, key, resolved_gid) == 0) continue;
        }

        if ((flags & (1U << 16)) != 0) {
            sub_141B797F0(builder, child, &builder->rect, true, false, false, false, false, false, resolved_gid);
        } else {
            const auto child_id = *reinterpret_cast<const std::uint32_t*>(key - 4);
            sub_141B7D5A0(builder, child_id, 0xFFFFU, &ndc_rect, 0, 0, true, ((flags >> 13) & 1U) != 0, false, resolved_gid);
        }
    }
}

} // extern "C"
