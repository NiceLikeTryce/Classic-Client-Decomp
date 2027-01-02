#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

extern void guard_check_icall_nop_1401fe520(); // 0x1401FF120
extern void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern const char* TypeInfo_GetName_1402DB5C0(void* info); // 0x1402DB5C0
extern void w93b_lua_ensure_14058f490(void* L, i32 extra); // 0x14058F490
extern void Lua_Error_14058F7F0(void* L); // 0x14058F7F0
extern std::int32_t Lua_GetTop_14058FE00(void* L); // 0x14058FE00
extern void Lua_PushFString_1405906B0(void* L, const char* fmt, ...); // 0x1405906B0
extern std::int32_t lua_type_140590ad0(void* L, std::int32_t idx); // 0x1405916D0
struct SpellEventDescriptor;
extern void spell_vis_ev_bind_1405c2700(SpellEventDescriptor* desc, void* key, i32 flag); // 0x1405C2700
extern void* w96e_cvar_find_1406cdb60(const char* name); // 0x1406CDB60
extern void* LuaObj_GetExpectedType_1413B5860(void); // 0x1413B5860
extern const char* LuaArg_GetU32TypeName_141437F50(const std::uint32_t* val); // 0x141437F50
extern void* LuaArg_GetObjType_14143EF90(const void* val); // 0x14143EF90
extern void w97ak_vec_store_14159a530(float* out, const __m128* in); // 0x14159B130
extern void w97k_reg_shutdown_1425115e0(void* fn); // 0x1425121E0

extern void** world_lua_to_userdata_140591690(void* L, i32 idx); // 0x140591690
extern void* world_lua_resolve_obj_141437ee0(void* raw); // 0x141437EE0
extern i32 world_lua_get_u32_141438b90(void* L, i32 idx, u32* out); // 0x141438B90
extern i32 world_lua_get_obj_1413a2280(void* L, i32 idx, void** out); // 0x1413A2280
extern i32 world_lua_get_bool_141438df0(void* L, i32 idx, u8* out); // 0x141438DF0
extern const char* world_lua_bool_name_141437fb0(const u8* val); // 0x141437FB0
extern void world_stream_read_1405b97b0(void* stream, void* dst, u32 len); // 0x1405B97B0
extern void world_cvar_set_cb_1406cb0b0(void* cvar, void* cb); // 0x1406CB0B0
extern i32 world_map_is_restricted_1408a9a50(); // 0x1408A9A50
extern void world_asset_table_rehash_141a5ca80(void* tbl, u64 new_cap); // 0x141A5CA80
extern void world_wmo_gfx_init_a_141a5ee00(); // 0x141A5EE00
extern void world_wmo_gfx_init_b_141a6f900(); // 0x141A6F900
extern void world_wmo_clip_query_141abb370(void* ctx, float lim_a, float lim_b, void* out); // 0x141ABB370
extern void world_wmo_clip_apply_141aba1e0(void* ctx, void* box, u32 flag); // 0x141ABA1E0
extern void world_wmo_clip_commit_141abb780(void* ctx, void* box); // 0x141ABB780
extern void world_wmo_cfg_init_141abc490(void* cfg); // 0x141ABC490
extern void world_wmo_sub_init_a_141ad4230(); // 0x141AD4230
extern void world_wmo_sub_init_b_141ad7050(); // 0x141AD7050
extern void world_wmo_sub_init_c_141ad9aa0(); // 0x141AD9AA0
extern void world_wmo_sub_init_d_141498610(); // 0x141498610
extern void world_wmo_sub_init_e_14149fdf0(); // 0x14149FDF0
extern void world_wmo_sub_init_f_1414cf7d0(); // 0x1414CF7D0
extern void world_wmo_sub_init_g_1414e7a10(); // 0x1414E7A10
extern void world_wmo_sub_init_h_1414ff550(); // 0x1414FF550
extern void world_wmo_sub_init_i_141500290(); // 0x141500290
extern void world_wmo_sub_init_j_141506260(); // 0x141506260
extern void world_wmo_sub_init_k_1415079b0(); // 0x1415079B0
extern void world_wmo_reg_cb_142512230(void* fn); // 0x142512230
extern void world_wmo_sub_init_l_14252f3f0(); // 0x14252F3F0
extern void world_wmo_sub_init_m_14252fb30(); // 0x14252FB30

struct WorldVec3 {
    float x;
    float y;
    float z;
};

struct WorldPlane4 {
    float nx;
    float ny;
    float nz;
    float d;
};

struct WorldMat4 {
    float rows[4][4];
};

struct WorldAssetNode {
    WorldAssetNode* next;
    u64 key;
    i32 flags;
    i32 version;
    u8 guid[16];
};

struct WorldAssetTable {
    u64 capacity;
    WorldAssetNode** buckets;
    u64 count;
    float max_load;
};

struct WorldFrustumSrc {
    u8 pad0[0xF0];
    float fov_denom;
    u8 padf4[0xAC];
    float offset_z;
    u8 pada4[0x20];
    WorldVec3 corners[4];
};

struct WorldLuaBindingInfo {
    u8 pad0[0x08];
    const char* func_name;
    const void* class_desc;
};

struct WorldClipBox {
    u32 header;
    u8 pad4[0x80];
    i32 flag;
    u8 pad88[0x78];
    i32 min_vals[7];
    i32 max_vals[7];
};

struct WorldClipCvar {
    u8 pad0[0x5C];
    i32 int_val;
};

extern WorldAssetTable g_world_asset_tbl_142bc2538;
extern const char g_world_asset_tag_142c3c880[];
extern WorldClipCvar* g_world_clip_cvar_a_1432472e0;
extern WorldClipCvar* g_world_clip_cvar_b_1432472e8;
extern u32 g_world_gfx_flags_143247470;
extern u32 g_world_gfx_mask_143247474;
extern float g_world_gfx_dist_sq_14324745c;
extern float g_world_gfx_base_dist_142bc5448;
extern i32 g_world_gfx_mode_143247478;
extern u64 g_world_gfx_slots_143247480[6];
extern i32 g_world_gfx_quality_1431c24a0;
extern i32 g_world_gfx_raid_quality_1431c24a4;
extern void* g_world_gfx_init_cb_141a4f7d0;
extern void* g_world_gfx_shutdown_cb_141a4f7f0;
extern void* g_world_gfx_apply_cb_141a4f13c;
extern void* g_world_gfx_raid_cb_141a52330;
extern void* g_world_gfx_post_cb_141a4f4f9;

static WorldVec3 xform_point(const WorldMat4* m, const WorldVec3& p) noexcept {
    __m128 vx = _mm_set1_ps(p.x);
    __m128 vy = _mm_set1_ps(p.y);
    __m128 vz = _mm_set1_ps(p.z);
    __m128 r0 = _mm_loadu_ps(m->rows[0]);
    __m128 r1 = _mm_loadu_ps(m->rows[1]);
    __m128 r2 = _mm_loadu_ps(m->rows[2]);
    __m128 r3 = _mm_loadu_ps(m->rows[3]);
    __m128 sum = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(vy, r1), _mm_mul_ps(vx, r0)),
        _mm_add_ps(_mm_mul_ps(vz, r2), r3));
    float out[4]{};
    w97ak_vec_store_14159a530(out, &sum);
    return {out[0], out[1], out[2]};
}

// 0x141A71FA0 (real 0x141A72BA0, 512B)
WorldPlane4* world_edge_plane_2d_141A71FA0(
    WorldPlane4* out, const WorldVec3* verts, const WorldMat4* xform,
    u32 idx_a, u32 idx_b, float dist_override, u8 use_origin) {
    WorldVec3 a = verts[idx_a];
    WorldVec3 b = verts[idx_b];
    if (xform != nullptr) {
        a = xform_point(xform, a);
        b = xform_point(xform, b);
    }
    float nx = -(a.x - b.x);
    float ny = a.y - b.y;
    float len_sq = nx * nx + ny * ny;
    if (len_sq <= 2.38418579e-7f) {
        out->nx = 0.0f;
        out->ny = 0.0f;
        out->nz = 0.0f;
        out->d = 0.0f;
        return out;
    }
    float inv_len = 1.0f / std::sqrt(len_sq);
    ny *= inv_len;
    nx *= inv_len;
    float dot = b.x * ny + b.y * nx;
    out->nx = ny;
    out->ny = nx;
    out->nz = 0.0f;
    out->d = (use_origin != 0u) ? (-dot) : (dist_override - dot);
    return out;
}

// 0x141A59C90 (real 0x141A5A890, 469B)
bool world_asset_stream_insert_141A59C90(void* stream) {
    u64 key = 0u;
    u8 guid[16]{};
    world_stream_read_1405b97b0(stream, &key, 8u);
    world_stream_read_1405b97b0(stream, guid, 16u);

    if (g_world_asset_tbl_142bc2538.buckets == nullptr) {
        world_asset_table_rehash_141a5ca80(&g_world_asset_tbl_142bc2538, g_world_asset_tbl_142bc2538.capacity);
    }
    u64 idx = key & (g_world_asset_tbl_142bc2538.capacity - 1u);
    WorldAssetNode** slot = &g_world_asset_tbl_142bc2538.buckets[idx];
    WorldAssetNode* node = *slot;
    while (node != nullptr && node->key != key) {
        node = node->next;
    }
    if (node == nullptr) {
        node = static_cast<WorldAssetNode*>(
            w57a_AllocTagged(sizeof(WorldAssetNode), 11u, g_world_asset_tag_142c3c880, 0u, -6, 0u));
        if (node != nullptr) {
            node->next = *slot;
            node->key = key;
            node->flags = 0;
            node->version = 0;
            std::memset(node->guid, 0, sizeof(node->guid));
        }
        *slot = node;
        g_world_asset_tbl_142bc2538.count += 1u;
        float load = static_cast<float>(g_world_asset_tbl_142bc2538.count) /
                     static_cast<float>(g_world_asset_tbl_142bc2538.capacity);
        if (load > g_world_asset_tbl_142bc2538.max_load) {
            world_asset_table_rehash_141a5ca80(&g_world_asset_tbl_142bc2538, g_world_asset_tbl_142bc2538.capacity * 2u);
        }
    }
    node->flags = -1;
    node->version = 2;
    std::memcpy(node->guid, guid, sizeof(node->guid));
    return true;
}

// 0x141A71430 (real 0x141A72030, 452B)
void world_build_stereo_corners_141A71430(const WorldFrustumSrc* src, WorldVec3 out[8]) {
    float shift = src->offset_z / src->fov_denom;
    for (int i = 0; i < 4; ++i) {
        out[i].x = src->corners[i].x;
        out[i].y = src->corners[i].y;
        out[i].z = -shift;
        out[i + 4].x = src->corners[i].x;
        out[i + 4].y = src->corners[i].y;
        out[i + 4].z = shift;
    }
}

// 0x1413A4200 (real 0x1413A4E00, 435B)
i32 world_lua_dispatch_obj_u32_obj_bool_1413A4200(
    void* L, const WorldLuaBindingInfo* info, void (*target_fn)(void*, u32, void*, u8)) {
    if (Lua_GetTop_14058FE00(L) != 4) {
        w93b_lua_ensure_14058f490(L, 1);
        const char* cls = *reinterpret_cast<const char* const*>(
            static_cast<const u8*>(info->class_desc) + 8u);
        Lua_PushFString_1405906B0(L, "SYNTAX ERROR - %s:%s : Expected 4 parameters", cls, info->func_name);
        Lua_Error_14058F7F0(L);
        return 0;
    }

    void* obj = nullptr;
    if (Lua_GetTop_14058FE00(L) >= 1) {
        std::int32_t ty = lua_type_140590ad0(L, 1);
        if (ty != 0) {
            if (ty != 7) goto bad_p1;
            void** ud = world_lua_to_userdata_140591690(L, 1);
            obj = world_lua_resolve_obj_141437ee0(*ud);
            if (obj == nullptr) goto bad_p1;
        }
        u32 p2 = 0u;
        if (world_lua_get_u32_141438b90(L, 2, &p2) == 0) {
            w93b_lua_ensure_14058f490(L, 1);
            const char* cls = *reinterpret_cast<const char* const*>(
                static_cast<const u8*>(info->class_desc) + 8u);
            Lua_PushFString_1405906B0(
                L, "SYNTAX ERROR - %s:%s : Expected parameter 2 to be of type %s",
                cls, info->func_name, LuaArg_GetU32TypeName_141437F50(&p2));
            Lua_Error_14058F7F0(L);
            return 0;
        }
        void* p3 = nullptr;
        if (world_lua_get_obj_1413a2280(L, 3, &p3) == 0) {
            w93b_lua_ensure_14058f490(L, 1);
            const char* cls = *reinterpret_cast<const char* const*>(
                static_cast<const u8*>(info->class_desc) + 8u);
            Lua_PushFString_1405906B0(
                L, "SYNTAX ERROR - %s:%s : Expected parameter 3 to be of type %s",
                cls, info->func_name, TypeInfo_GetName_1402DB5C0(LuaArg_GetObjType_14143EF90(p3)));
            Lua_Error_14058F7F0(L);
            return 0;
        }
        u8 p4 = 0u;
        if (world_lua_get_bool_141438df0(L, 4, &p4) == 0) {
            w93b_lua_ensure_14058f490(L, 1);
            const char* cls = *reinterpret_cast<const char* const*>(
                static_cast<const u8*>(info->class_desc) + 8u);
            Lua_PushFString_1405906B0(
                L, "SYNTAX ERROR - %s:%s : Expected parameter 4 to be of type %s",
                cls, info->func_name, world_lua_bool_name_141437fb0(&p4));
            Lua_Error_14058F7F0(L);
            return 0;
        }
        target_fn(obj, p2, p3, p4);
        return 0;
    }

bad_p1:
    w93b_lua_ensure_14058f490(L, 1);
    const char* cls = *reinterpret_cast<const char* const*>(
        static_cast<const u8*>(info->class_desc) + 8u);
    Lua_PushFString_1405906B0(
        L, "SYNTAX ERROR - %s:%s : Expected parameter 1 to be of type %s",
        cls, info->func_name, TypeInfo_GetName_1402DB5C0(LuaObj_GetExpectedType_1413B5860()));
    Lua_Error_14058F7F0(L);
    return 0;
}

// 0x141AB81A0 (real 0x141AB8DA0, 409B)
bool world_wmo_try_apply_clip_141AB81A0(u8* ctx, u8 allow_single_step) {
    float max_a = 176.0f;
    float max_b = 66.666664f;
    if (g_world_clip_cvar_a_1432472e0 != nullptr && g_world_clip_cvar_b_1432472e8 != nullptr) {
        max_a = static_cast<float>(g_world_clip_cvar_a_1432472e0->int_val);
        max_b = static_cast<float>(g_world_clip_cvar_b_1432472e8->int_val);
    }
    if (max_a < 32.0f) max_a = 32.0f;
    if (max_b < 16.0f) max_b = 16.0f;

    float limit_src = *reinterpret_cast<float*>(ctx + ((*reinterpret_cast<float*>(ctx + 0x3F8u) <= 0.0f) ? 0x3F4u : 0x3F8u));
    float lim_a = (max_a < limit_src) ? max_a : limit_src;
    float lim_b = (max_b < limit_src) ? max_b : limit_src;

    WorldClipBox box{};
    world_wmo_clip_query_141abb370(ctx, lim_a, lim_b, &box);
    if (box.flag == 0) {
        return true;
    }

    world_wmo_clip_apply_141aba1e0(ctx, &box, 1u);
    for (int i = 0; i < 7; ++i) {
        if (box.min_vals[i] > box.max_vals[i]) {
            return false;
        }
    }
    if (world_map_is_restricted_1408a9a50() != 0) {
        return true;
    }
    world_wmo_clip_apply_141aba1e0(ctx, &box, 0u);
    for (int i = 0; i < 7; ++i) {
        if (box.min_vals[i] > box.max_vals[i]) {
            if (allow_single_step == 0u) {
                return false;
            }
            if (i == 0 && (box.min_vals[0] - box.max_vals[0]) == 1) {
                world_wmo_clip_commit_141abb780(ctx, &box);
            }
            return true;
        }
    }
    return true;
}

// 0x141A4E900 (real 0x141A4F500, 407B)
void world_wmo_graphics_init_141A4E900(void* cfg) {
    world_wmo_gfx_init_a_141a5ee00();
    world_wmo_cfg_init_141abc490(&cfg);
    g_world_gfx_flags_143247470 |= 0x33FFFFu;
    g_world_gfx_dist_sq_14324745c = g_world_gfx_base_dist_142bc5448 * g_world_gfx_base_dist_142bc5448;
    std::memset(g_world_gfx_slots_143247480, 0, sizeof(g_world_gfx_slots_143247480));
    g_world_gfx_mask_143247474 = 0x33FFFFu;
    g_world_gfx_mode_143247478 = 4;

    world_wmo_reg_cb_142512230(g_world_gfx_init_cb_141a4f7d0);
    w97k_reg_shutdown_1425115e0(g_world_gfx_shutdown_cb_141a4f7f0);
    world_wmo_sub_init_b_141ad7050();
    world_wmo_sub_init_d_141498610();
    world_wmo_sub_init_g_1414e7a10();
    guard_check_icall_nop_1401fe520();
    world_wmo_sub_init_e_14149fdf0();
    world_wmo_sub_init_f_1414cf7d0();
    world_wmo_sub_init_a_141ad4230();

    SpellEventDescriptor* desc_ptr = nullptr;
    spell_vis_ev_bind_1405c2700(desc_ptr, g_world_gfx_post_cb_141a4f4f9, 0);

    guard_check_icall_nop_1401fe520();
    world_wmo_sub_init_k_1415079b0();
    world_wmo_sub_init_h_1414ff550();
    world_wmo_sub_init_j_141506260();
    world_wmo_sub_init_l_14252f3f0();
    world_wmo_sub_init_i_141500290();
    world_wmo_sub_init_m_14252fb30();
    world_wmo_sub_init_c_141ad9aa0();
    world_wmo_gfx_init_b_141a6f900();

    auto* cvar_gfx = static_cast<WorldClipCvar*>(w96e_cvar_find_1406cdb60("graphicsQuality"));
    if (cvar_gfx != nullptr) {
        world_cvar_set_cb_1406cb0b0(cvar_gfx, g_world_gfx_apply_cb_141a4f13c);
        g_world_gfx_quality_1431c24a0 = cvar_gfx->int_val;
    }
    auto* cvar_raid = static_cast<WorldClipCvar*>(w96e_cvar_find_1406cdb60("RAIDgraphicsQuality"));
    if (cvar_raid != nullptr) {
        world_cvar_set_cb_1406cb0b0(cvar_raid, g_world_gfx_raid_cb_141a52330);
        g_world_gfx_raid_quality_1431c24a4 = cvar_raid->int_val;
    }
}
