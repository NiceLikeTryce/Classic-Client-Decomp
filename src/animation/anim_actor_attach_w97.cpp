// Wave 97 File 12: animation Actor::AttachRelativeTransform.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/animation.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kActorFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Actor.cpp";

struct W97lMat4 {
    __m128 row[4];
};

static __m128 mul_vec_mat(const __m128& v, const __m128 r0, const __m128 r1, const __m128 r2, const __m128 r3) noexcept {
    __m128 x = _mm_shuffle_ps(v, v, 0x00);
    __m128 y = _mm_shuffle_ps(v, v, 0x55);
    __m128 z = _mm_shuffle_ps(v, v, 0xAA);
    __m128 w = _mm_shuffle_ps(v, v, 0xFF);
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(x, r0), _mm_mul_ps(y, r1)),
                      _mm_add_ps(_mm_mul_ps(z, r2), _mm_mul_ps(w, r3)));
}

static void mul_mat4(W97lMat4* out, const W97lMat4& a, const W97lMat4& b) noexcept {
    for (i32 i = 0; i < 4; ++i) {
        out->row[i] = mul_vec_mat(a.row[i], b.row[0], b.row[1], b.row[2], b.row[3]);
    }
}

extern void w97l_actor_dirty_141595ae0(); // 0x1415966E0
extern void w96e_pool_free_142363720(void* pool, void* ptr, u64 a, u64 b); // 0x142363720
extern void* w96e_pool_alloc_142363620(void* pool, std::int32_t a, const char* tag, std::int32_t line, std::int32_t count); // 0x142363620
extern u8 w91c_unit_kind_1413e9d90(); // 0x1413EA990
extern std::uint8_t* w90c_taxi_pick_141484700(const void* guid, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485300
extern void* w90c_ref_make_141295540(void* obj); // 0x141296140
extern u8 w96e_pos_obj_ok_141a574e0(void* obj); // 0x141A574E0
extern std::uint8_t w97l_mdl_ready2_141a569b0(void* mdl); // 0x141A575B0
extern void w97l_actor_get_rel_141410090(void* actor, W97lMat4* out, void* rel, std::uint32_t b17, std::uint8_t b18, std::uint8_t b16, void* extra); // 0x141410C90
extern void w97l_actor_bone_xform_14140f980(void* actor, std::int32_t bone, std::int32_t a, W97lMat4* mat, void* out_a, void* out_b, void* out_c); // 0x141410580
extern const void* w97l_mat_inv_1415946c0(const void* in, void* out); // 0x1415952C0
extern void w97l_actor_norm_rel_14140dfd0(void* mat); // 0x14140EBD0
extern void w97l_actor_refresh_14141a110(void* actor); // 0x14141AD10

} // namespace

extern u8 g_w97l_rel_pool_142fa5f70[];
extern const char g_w97l_rel_tag_142c2abb8[];

// 0x141417F70 (1912B) [IDA 0x141417370]
i32 ActorSetRelativeTransform(u8* actor, const void* rel_desc) {
    u8* old_rel = *reinterpret_cast<u8**>(actor + 312);
    if (old_rel) {
        if (std::memcmp(old_rel, rel_desc, 0x58u) == 0) return 0;
        W97lMat4 parent{};
        std::memcpy(&parent, old_rel + 156, sizeof(parent));
        W97lMat4 cur{};
        std::memcpy(&cur, actor + 112, sizeof(cur));
        W97lMat4 combined{};
        mul_mat4(&combined, cur, parent);
        std::memcpy(actor + 112, &combined, sizeof(combined));
        w97l_actor_dirty_141595ae0();
        w96e_pool_free_142363720(g_w97l_rel_pool_142fa5f70, *reinterpret_cast<void**>(actor + 312), 0, 0);
        *reinterpret_cast<void**>(actor + 312) = nullptr;
    }

    u8* target = w90c_taxi_pick_141484700(rel_desc, w91c_unit_kind_1413e9d90(), kActorFile, 3272);
    if (!target) return 0;

    u8* rel = static_cast<u8*>(w96e_pool_alloc_142363620(g_w97l_rel_pool_142fa5f70, 0, g_w97l_rel_tag_142c2abb8, -2, 1));
    std::memset(rel, 0, 228);
    *reinterpret_cast<u32*>(rel + 16) = 0xFFFFu;
    const float id[16] = {1,0,0,0, 0,1,0,0, 0,0,1,0, 0,0,0,1};
    std::memcpy(rel + 20, id, sizeof(id));
    std::memcpy(rel + 92, id, sizeof(id));
    std::memcpy(rel + 156, id, sizeof(id));
    *reinterpret_cast<u8**>(actor + 312) = rel;
    std::memcpy(rel, rel_desc, 0x58u);
    rel[88] = 1;

    u8* t2 = w90c_taxi_pick_141484700(rel, w91c_unit_kind_1413e9d90(), kActorFile, 3162);
    if (!t2) return 0;
    void* mdl = w90c_ref_make_141295540(t2);
    if (!mdl || !w96e_pos_obj_ok_141a574e0(mdl) || !w97l_mdl_ready2_141a569b0(mdl)) return 0;

    rel[88] = 0;
    void* extra = rel[19] ? (rel + 20) : nullptr;
    W97lMat4 rel_mat{};
    w97l_actor_get_rel_141410090(actor, &rel_mat, rel, rel[17], rel[18], rel[16], extra);

    if (rel[19]) {
        W97lMat4 actor_mat{};
        std::memcpy(&actor_mat, actor + 112, sizeof(actor_mat));
        u8* attach = *reinterpret_cast<u8**>(actor + 304);
        if (attach) {
            i32 bone = *reinterpret_cast<i32*>(attach + 36);
            if (bone != 0) {
                u8 t0[16]{}; u8 t1 = 0, t2b = 0;
                w97l_actor_bone_xform_14140f980(actor, bone - 1, 0, &actor_mat, t0, &t1, &t2b);
            }
        }
        W97lMat4 inv_tmp{};
        const W97lMat4* inv_actor = static_cast<const W97lMat4*>(w97l_mat_inv_1415946c0(&actor_mat, &inv_tmp));
        W97lMat4 prod{};
        mul_mat4(&prod, rel_mat, *inv_actor);
        const W97lMat4* inv_prod = static_cast<const W97lMat4*>(w97l_mat_inv_1415946c0(&prod, &inv_tmp));
        W97lMat4 final_mat{};
        mul_mat4(&final_mat, *inv_prod, rel_mat);
        rel_mat = final_mat;
    }

    u8* dst_rel = *reinterpret_cast<u8**>(actor + 312);
    std::memcpy(dst_rel + 92, &rel_mat, sizeof(rel_mat));
    w97l_actor_norm_rel_14140dfd0(dst_rel + 92);
    float blend = std::fmax(*reinterpret_cast<float*>(rel + 84), 0.0f);
    *reinterpret_cast<float*>(dst_rel + 220) = blend;
    *reinterpret_cast<float*>(dst_rel + 224) = blend;
    w97l_actor_refresh_14141a110(actor);
    return 1;
}
