#include "wow/world.h"
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

struct W94dMapArtLoadCtx;

struct WorldBigObj {
    void* meta;
    u8 pad08[0x18];
    void* node_main;
};

struct WorldPlane {
    float nx;
    float ny;
    float nz;
    float d;
};

struct WorldBox6 {
    float min[3];
    float max[3];
};

struct WorldCullPlaneNode {
    u8 pad00[0x30];
    u8* draw_ctx;
    u8 pad38[0x20];
    u8 flags;
    u8 pad59[3];
    WorldPlane plane;
    u8 pad6C[0x0C];
    u8 frustum[8];
};

struct WorldMat4 {
    u8 bytes[64];
};

struct WorldXformOwner {
    u8 pad00[0xE4];
    float pos[3];
    WorldMat4 mat;
    WorldMat4 inv_mat;
};

struct WorldSubList {
    u8 pad00[0x5C0];
    u8** items;
    std::size_t count;
};

struct WorldLazyChildOwner {
    u8 pad00[0x40];
    void* child;
};

struct WorldBucket24 {
    u8 pad00[0x28];
    u8* entries[24];
};

struct WorldSlot5 {
    u8 pad00[0x58];
    u8* items[5];
};

struct WorldPvList {
    u8 pad00[0x50];
    void** items;
    std::size_t count;
};

struct WorldFlagPair {
    u8 pad00[0x0C];
    u8 mode;
    u8 pad0D[0x23];
    u32 flags;
};

struct WorldChildGrid {
    u8 pad00[0x10];
    u8 flags;
    u8 pad11[0x5F];
    u8** children;
};

struct WorldCallbackOwner {
    u8 pad00[0x18];
    void* user;
    void (*fn)(void* user, void* data, const void* info);
};

extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void anim_hit_buf_dtor_1403e5700(void* buf); // 0x1403E5700
extern void w94d_ma_ctx_dtor_1405b84a0(W94dMapArtLoadCtx* ctx); // 0x1405B84A0
extern void* w94d_ma_load_tex_1414c2810(u32 fid, i32 flags, void* ctx, i32 a4, i32 a5, i32 a6); // 0x1414C2810
extern void w94d_ma_rel_tex_1414c6480(void* slot); // 0x1414C6480
extern const void* w97l_mat_inv_1415946c0(const void* in, void* out); // 0x1415952C0
extern void w97ak_pv_setup_141b32e80(void* pv, std::int32_t z); // 0x141B33A80
extern void world_big_post1_141b651f0(WorldBigObj* obj); // 0x141B651F0
extern void world_big_post2_141b654c0(WorldBigObj* obj); // 0x141B654C0
extern void world_big_apply_141b65ef0(WorldBigObj* obj, void* arg); // 0x141B65EF0
extern void world_big_finish_141b66140(WorldBigObj* obj); // 0x141B66140
extern void* world_big_query_141b714f0(void* sub); // 0x141B714F0

extern void world_xform_finalize_141a92840(WorldXformOwner* owner); // 0x141A92840
extern i32 world_frustum_box_14159d7f0(const void* frustum, const WorldBox6* box); // 0x14159D7F0
extern i32 world_frustum_sphere_14159db50(const void* frustum, const float* sphere); // 0x14159DB50
extern i32 world_sub_get_id_141b30f10(void* sub); // 0x141B30F10
extern void world_sub_set_flag_141b32d20(void* sub, u8 flag); // 0x141B32D20
extern void* world_lazy_child_init_141b01040(void* mem, WorldLazyChildOwner* owner); // 0x141B01040
extern bool world_bucket_op_a_141b474b0(void* sub, u32 id, u8 flag); // 0x141B474B0
extern bool world_bucket_op_b_141b47500(void* sub, u32 id, float val); // 0x141B47500
extern void world_slot5_notify_1408aa980(void* sub, u32 id); // 0x1408AA980
extern void world_env_item_set_141aaf0d0(u64 node, u8 flag); // 0x141AAF0D0
extern void world_env_reset_tail_141af5ac0(u32 zero); // 0x141AF5AC0
extern bool world_grid_hit_141b253e0(u8* child, void* a, u16 b, void* c, void* d, void* e); // 0x141B253E0
extern i32 world_cull_submit_1414b4330(u8* draw_ctx, void* a, void* b, u8* param, u32 mode, u32 zero); // 0x1414B4330
extern const void* world_cb_get_info_14036dbc0(void* data); // 0x14036DBC0
extern void world_big_post3_141b65b40(WorldBigObj* obj); // 0x141B65B40

extern void* g_world_global_tex_143247600; // 0x143247600
extern const char g_world_tex_path_1425e6690[]; // 0x1425E6690
extern const char g_world_lazy_tag_142830b80[]; // 0x142830B80
extern u64 g_world_env_head_142bc5410; // 0x142BC5410
extern i32 g_world_env_link_off_142bc5400; // 0x142BC5400
extern u8 g_world_env_buf_a_143249270[8]; // 0x143249270
extern u8 g_world_env_buf_b_143249278[8]; // 0x143249278
extern u8 g_world_env_tex_a_143249260[8]; // 0x143249260
extern u8 g_world_env_tex_b_143249268[8]; // 0x143249268

// 0x141A91BA0 (real 0x141A927A0, 146B)
void world_xform_set_mat_141A91BA0(WorldXformOwner* owner, const float* mat) {
    std::memcpy(owner->pos, mat + 12, sizeof(owner->pos));
    std::memcpy(&owner->mat, mat, sizeof(owner->mat));
    WorldMat4 tmp{};
    const void* inv = w97l_mat_inv_1415946c0(mat, &tmp);
    std::memcpy(&owner->inv_mat, inv, sizeof(owner->inv_mat));
    world_xform_finalize_141a92840(owner);
}

// 0x141B70160 (real 0x141B70D60, 141B)
i32 world_cull_test_box_141B70160(const WorldCullPlaneNode* node, const WorldBox6* box) {
    if ((node->flags & 2u) != 0u) {
        const float* px = node->plane.nx < 0.0f ? box->min : box->max;
        const float* py = node->plane.ny < 0.0f ? box->min : box->max;
        const float* pz = node->plane.nz < 0.0f ? box->min : box->max;
        float d = px[0] * node->plane.nx + py[1] * node->plane.ny + pz[2] * node->plane.nz + node->plane.d;
        if (d < -0.0001f) {
            return 1;
        }
    }
    return world_frustum_box_14159d7f0(node->frustum, box) == 0 ? 1 : 0;
}

// 0x141B46FE0 (real 0x141B47BE0, 129B)
bool world_sub_find_setup_141B46FE0(WorldSubList* list, i32 id, float a, float b, u8 flag) {
    (void)flag;
    for (std::size_t i = 0; i < list->count; ++i) {
        if (world_sub_get_id_141b30f10(list->items[i]) == id) {
            w97ak_pv_setup_141b32e80(list->items[i], static_cast<i32>(a));
            (void)b;
            return true;
        }
    }
    return false;
}

// 0x141B700E0 (real 0x141B70CE0, 125B)
i32 world_cull_test_sphere_141B700E0(const WorldCullPlaneNode* node, const float* center, float radius) {
    if ((node->flags & 2u) != 0u) {
        float d = center[0] * node->plane.nx + center[1] * node->plane.ny + center[2] * node->plane.nz + node->plane.d;
        if (d < -radius) {
            return 1;
        }
    }
    float sphere[4] = { center[0], center[1], center[2], radius };
    return world_frustum_sphere_14159db50(node->frustum, sphere) == 0 ? 1 : 0;
}

// 0x141A76FB0 (real 0x141A77BB0, 110B)
void world_load_default_tex_141A76FB0() {
    struct LocalCtx {
        const char* path;
        void* head;
        void* tail;
        u32 flag;
    } ctx{};
    ctx.path = g_world_tex_path_1425e6690;
    ctx.head = &ctx.head;
    ctx.tail = &ctx.head;
    g_world_global_tex_143247600 = w94d_ma_load_tex_1414c2810(0x33AD75u, 0x82001, &ctx, 1, 1, 0);
    w94d_ma_ctx_dtor_1405b84a0(reinterpret_cast<W94dMapArtLoadCtx*>(&ctx));
}

// 0x141B46F70 (real 0x141B47B70, 109B)
bool world_sub_find_set_flag_141B46F70(WorldSubList* list, i32 id, u8 flag) {
    for (std::size_t i = 0; i < list->count; ++i) {
        if (world_sub_get_id_141b30f10(list->items[i]) == id) {
            world_sub_set_flag_141b32d20(list->items[i], flag);
            return true;
        }
    }
    return false;
}

// 0x141A670E0 (real 0x141A67CE0, 107B)
void world_lazy_child_ensure_141A670E0(WorldLazyChildOwner* owner) {
    if (owner->child != nullptr) {
        return;
    }
    u32 hash = 0x811C9DC5u;
    for (const char* p = g_world_lazy_tag_142830b80; *p != '\0'; ++p) {
        hash = (hash ^ static_cast<u8>(*p)) * 0x1000193u;
    }
    void* mem = w57a_AllocTagged(0x20u, 0x27u, g_world_lazy_tag_142830b80, hash, 0x53B, 0u);
    owner->child = world_lazy_child_init_141b01040(mem, owner);
}

// 0x141AB2650 (real 0x141AB3250, 100B)
bool world_bucket_any_a_141AB2650(WorldBucket24* b, u32 id, u8 flag) {
    for (int i = 0; i < 24; ++i) {
        if (b->entries[i] != nullptr && world_bucket_op_a_141b474b0(b->entries[i] + 0x568, id, flag)) {
            return true;
        }
    }
    return false;
}

// 0x141AB26C0 (real 0x141AB32C0, 99B)
bool world_bucket_any_b_141AB26C0(WorldBucket24* b, u32 id, float val) {
    for (int i = 0; i < 24; ++i) {
        if (b->entries[i] != nullptr && world_bucket_op_b_141b47500(b->entries[i] + 0x568, id, val)) {
            return true;
        }
    }
    return false;
}

// 0x141B3D480 (real 0x141B3E080, 95B)
void world_slot5_notify_all_141B3D480(WorldSlot5* s, u32 id) {
    for (int i = 4; i >= 0; --i) {
        u8* entry = s->items[i];
        if (entry == nullptr) {
            continue;
        }
        u8* sub = *reinterpret_cast<u8**>(entry + 0x38);
        if (sub != nullptr) {
            world_slot5_notify_1408aa980(sub, id);
        }
    }
}

// 0x141A9F700 (real 0x141AA0300, 95B)
void world_pv_setup_all_141A9F700(WorldPvList* list, float a, float b) {
    (void)b;
    for (std::size_t i = 0; i < list->count; ++i) {
        w97ak_pv_setup_141b32e80(list->items[i], static_cast<i32>(a));
    }
}

// 0x141A67F00 (real 0x141A68B00, 95B)
void world_env_notify_all_141A67F00(u8 flag) {
    u64 cur = g_world_env_head_142bc5410;
    if ((cur & 1u) != 0u || cur == 0u) {
        return;
    }
    while ((cur & 1u) == 0u && cur != 0u) {
        u64 next = *reinterpret_cast<const u64*>(cur + g_world_env_link_off_142bc5400 + 8);
        world_env_item_set_141aaf0d0(cur, flag);
        cur = next;
    }
}

// 0x141AF5150 (real 0x141AF5D50, 93B)
void world_env_compare_reset_141AF5150(const WorldFlagPair* a, const WorldFlagPair* b) {
    if (a->mode != b->mode || (((a->flags ^ b->flags) >> 20) & 1u) != 0u) {
        anim_hit_buf_dtor_1403e5700(g_world_env_buf_a_143249270);
        anim_hit_buf_dtor_1403e5700(g_world_env_buf_b_143249278);
        w94d_ma_rel_tex_1414c6480(g_world_env_tex_a_143249260);
        w94d_ma_rel_tex_1414c6480(g_world_env_tex_b_143249268);
        world_env_reset_tail_141af5ac0(0u);
    }
}

// 0x141A8C1B0 (real 0x141A8CDB0, 93B)
bool world_grid_hit_child_141A8C1B0(WorldChildGrid* grid, u32 idx, void* a, u16 b, void* c, void* d, void* e) {
    if ((grid->flags & 0x40u) == 0u) {
        return false;
    }
    u8* child = grid->children[idx];
    if (child == nullptr || (child[0x10] & 0x40u) == 0u || (child[0x28] & 0x48u) != 0u) {
        return false;
    }
    return world_grid_hit_141b253e0(child, a, b, c, d, e);
}

// 0x141B70C60 (real 0x141B71860, 79B)
i32 world_cull_submit_flag_141B70C60(WorldCullPlaneNode* node, void* a, void* b, i32 alt) {
    if ((node->flags & 4u) == 0u) {
        return 1;
    }
    u8* ctx = node->draw_ctx;
    u8* param = *reinterpret_cast<u8**>(ctx + 0x458);
    *reinterpret_cast<u32*>(ctx + 0x450) += 1u;
    if (*reinterpret_cast<u32*>(param + 0x8C) == 0u) {
        return 1;
    }
    return world_cull_submit_1414b4330(ctx, a, b, param + 0x1C, alt != 0 ? 6u : 2u, 0u);
}

// 0x141B64EF0 (real 0x141B65AF0, 66B)
void world_big_post_all_141B64EF0(WorldBigObj* obj) {
    void* arg = world_big_query_141b714f0(&obj->node_main);
    world_big_apply_141b65ef0(obj, arg);
    world_big_post1_141b651f0(obj);
    world_big_post2_141b654c0(obj);
    world_big_post3_141b65b40(obj);
    world_big_finish_141b66140(obj);
}

// 0x141A46EB0 (real 0x141A47AB0, 62B)
void world_callback_invoke_141A46EB0(WorldCallbackOwner* owner, void* data) {
    u8 fallback[0x20]{};
    const void* info = world_cb_get_info_14036dbc0(data);
    owner->fn(owner->user, data, info != nullptr ? info : fallback);
}
