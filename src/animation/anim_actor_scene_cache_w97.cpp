// Wave 97: animation Actor world transform & yaw, ActorScene visibility filter, M2Cache init.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/animation.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

#ifndef WOW_W97_AT_DEFINED
#define WOW_W97_AT_DEFINED
template <typename T>
inline T* w97_at(void* b, std::size_t o) noexcept { return reinterpret_cast<T*>(static_cast<std::uint8_t*>(b) + o); }
template <typename T>
inline const T* w97_at(const void* b, std::size_t o) noexcept { return reinterpret_cast<const T*>(static_cast<const std::uint8_t*>(b) + o); }
template <typename T>
inline T* w97_at(std::uint64_t b, std::size_t o) noexcept { return reinterpret_cast<T*>(b + o); }
#endif
#include <cstdio>
#include <cstring>
#include <xmmintrin.h>

extern std::uint8_t g_w97v_zero_guid_142f42010[16];
extern void* g_w97v_log_file_142f41f90;
extern void* g_w97v_cvar_mt_142f41bd8;
extern void* g_w97v_cvar_skip_142f41be0;
extern void* g_w97v_cvar_hot_142f41be8;
extern std::uint8_t* g_w97v_cvar_lod_142f41bf0;
extern std::uint64_t g_w97v_cache_flags_142ba5ce8;
extern void* g_w97v_cache_inst_142f41bf8;
extern std::int32_t g_w97v_link_off_142ba5cd0;
extern void* g_w97v_list_head_142ba5cd8;
extern std::uint64_t g_w97v_list_tail_142ba5ce0;
extern std::uint8_t g_w97v_m2_inited_142f41c49;

namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kActorFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Actor.cpp";
static constexpr const char* kActorSceneFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\ActorScene.cpp";
static constexpr const char* kM2CacheFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Model2\\M2Cache.cpp";

inline u32 fnv1a_tail_v(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

inline u64 fmix64_v(u64 x) noexcept {
    x ^= x >> 33;
    x *= 0xFF51AFD7ED558CCDull;
    x ^= x >> 33;
    x *= 0xC4CEB9FE1A85EC53ull;
    x ^= x >> 33;
    return x;
}

struct W97vMat4 {
    __m128 row[4];
};
static_assert(sizeof(W97vMat4) == 64, "W97vMat4 size");

struct W97vGuid {
    u64 lo;
    u64 hi;
};

struct W97vVisNode {
    W97vVisNode* next;
    u32 key;
    i32 state;
};

static __m128 mul_row(const __m128& v, const W97vMat4& m) noexcept {
    __m128 x = _mm_shuffle_ps(v, v, 0x00);
    __m128 y = _mm_shuffle_ps(v, v, 0x55);
    __m128 z = _mm_shuffle_ps(v, v, 0xAA);
    __m128 w = _mm_shuffle_ps(v, v, 0xFF);
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(x, m.row[0]), _mm_mul_ps(y, m.row[1])),
        _mm_add_ps(_mm_mul_ps(z, m.row[2]), _mm_mul_ps(w, m.row[3])));
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern std::uint8_t* w90c_taxi_pick_141484700(const void* g, std::uint32_t flag, const char* file, std::int32_t line); // 0x141485300
extern bool aurora_fs_available_14020a9a0(); // 0x14020B5A0
extern const void* w97l_mat_inv_1415946c0(const void* in, void* out); // 0x1415952C0
extern double w97v_calc_yaw_1411926b0(const float* a, const float* b); // 0x1411932B0

extern std::uint8_t* w97v_vis_flag_1413a8ab0(void* map, std::uint32_t* key); // 0x1413A96B0
extern std::uint64_t* w92c_player_guid_141269370(); // 0x141269370
extern std::uint8_t* w97v_item_owner_1413bdf20(void* obj); // 0x1413BEB20

extern void w96e_cs_mkdir_1411ca7f0(const char* dir, std::int32_t a, std::int32_t b); // 0x1411CA7F0
extern void w96e_cs_log_open_14020e4d0(const char* path, std::uint32_t flags, void** out); // 0x14020E4D0
extern "C" void w96e_cs_log_write_14020f6a0(void* log, const char* fmt, ...); // 0x14020F6A0
extern void* w94c_cvar_reg_1406cde40(const char* name, const char* desc, std::int32_t flags, const char* def, void (*cb)(), std::int32_t a, std::int32_t b, void* c, std::int32_t d); // 0x1406CDE40
extern void w97v_mt_particles_cb_141115950(); // 0x141116550
extern void w97v_m2_sub_init_141114900(std::uint32_t a, std::uint32_t b); // 0x141115500
extern std::uint8_t* w97v_cache_ctor_141151bd0(void* mem, std::int32_t* link_off, std::int32_t tag); // 0x1411527D0
extern std::uint8_t w97v_has_d3d_1403e2db0(); // 0x1403E39B0
extern void w97v_cache_cfg_1411614c0(void* cache, std::int32_t a, std::int32_t b, std::int32_t c, std::uint8_t flag); // 0x1411620C0

static W97vVisNode* find_vis_node(u8* scene, u64 cap_off, u64 ptr_off, u32 key) noexcept {
    u64 buckets_raw = *reinterpret_cast<u64*>(scene + ptr_off);
    if (!buckets_raw) return nullptr;
    u64 cap = *reinterpret_cast<u64*>(scene + cap_off);
    auto** buckets = reinterpret_cast<W97vVisNode**>(buckets_raw);
    u64 idx = (cap - 1) & fmix64_v(static_cast<u64>(key));
    for (W97vVisNode* n = buckets[idx]; n; n = n->next) {
        if (n->key == key) return n;
    }
    return nullptr;
}

} // namespace

// 0x141412960 (862B) [IDA 0x141411D60]
W97vMat4* ActorGetWorldTransform(const u8* actor, W97vMat4* out) {
    W97vMat4 cur{};
    std::memcpy(&cur, actor + 112, sizeof(cur));
    if (const u8* rel = *w97_at<const u8* const>(actor, 312)) {
        W97vMat4 parent{};
        std::memcpy(&parent, rel + 156, sizeof(parent));
        for (i32 i = 0; i < 4; ++i) cur.row[i] = mul_row(cur.row[i], parent);
    }
    W97vGuid pguid{};
    std::memcpy(&pguid, actor + 96, sizeof(pguid));
    if (pguid.hi >> 58) {
        if (u8* obj = w90_taxi_lookup_141484770(&pguid, 1u, kActorFile, 1151)) {
            W97vMat4 tmp{};
            using GetXformFn = const W97vMat4*(__fastcall*)(u8*, W97vMat4*);
            const W97vMat4* x = (*reinterpret_cast<GetXformFn**>(obj))[90](obj, &tmp);
            for (i32 i = 0; i < 4; ++i) cur.row[i] = mul_row(cur.row[i], *x);
        }
    }
    *out = cur;
    return out;
}

// 0x1413B4E40 (833B) [IDA 0x1413B4240]
u8 ActorSceneIsObjectVisible(u8* scene, const W97vGuid* guid, u32 category) {
    W97vGuid cur = *guid;
    for (;;) {
        if (!*w97v_vis_flag_1413a8ab0(scene + 752, &category)) {
            u64* pg = w92c_player_guid_141269370();
            if (pg[0] == cur.lo && pg[1] == cur.hi) return 1;
            if (std::memcmp(g_w97v_zero_guid_142f42010, &cur, 16) == 0) return 1;
        }
        u32 type_id = static_cast<u32>(cur.hi >> 58);
        if (type_id == 2u) {
            return (static_cast<int8_t>(scene[84]) < 0) ? 1 : 0;
        }
        if (type_id == 8u || type_id == 9u || type_id == 10u) {
            u32 entry = static_cast<u32>((cur.hi >> 6) & 0x7FFFFFull);
            W97vVisNode* node = find_vis_node(scene, 688, 696, entry);
            if (node && node->state < 0) return 0;
            if ((*w97_at<u32>(scene, 84) & 0x8000u) == 0) {
                return (node && node->state > 0) ? 1 : 0;
            }
            u8* obj = w90_taxi_lookup_141484770(&cur, 8u, kActorSceneFile, 2731);
            if (!obj) return 1;
            u8* owner = w97v_item_owner_1413bdf20(obj);
            if (!owner) {
                auto* data = *w97_at<const W97vGuid* const>(obj, 392);
                const i32 slots[4] = { 3, 4, 5, 6 };
                for (i32 i = 0; i < 4; ++i) {
                    if (data[slots[i]].hi >> 58) {
                        return ActorSceneIsObjectVisible(scene, &data[slots[i]], category);
                    }
                }
                return 1;
            }
            cur = **w97_at<const W97vGuid* const>(owner, 16);
            continue;
        }
        u32 key = 0;
        if (type_id == 11u) {
            key = static_cast<u32>((cur.hi >> 6) & 0x7FFFFFull);
        } else if (type_id != 5u && type_id != 6u && type_id != 19u) {
            return 0;
        }
        W97vVisNode* node = find_vis_node(scene, 720, 728, key);
        if (node && node->state < 0) return 0;
        if ((*w97_at<u32>(scene, 84) & 0x8000u) != 0) {
            if (u8* obj = w90_taxi_lookup_141484770(&cur, 64u, kActorSceneFile, 2760)) {
                auto* owner = *w97_at<const W97vGuid* const>(obj, 384);
                if (owner->hi >> 58) {
                    return ActorSceneIsObjectVisible(scene, owner, category);
                }
            }
        } else if (!node || node->state <= 0) {
            return 0;
        }
        return 1;
    }
}

// 0x1411151C0 (829B) [IDA 0x1411145C0]
void M2CacheInitialize(u32 flags, u32 pool_arg, u32 log_flags) {
    w96e_cs_mkdir_1411ca7f0("Logs", 0, 0);
    w96e_cs_log_open_14020e4d0("Logs\\Model.log", log_flags, &g_w97v_log_file_142f41f90);
    w96e_cs_log_write_14020f6a0(g_w97v_log_file_142f41f90, "M2Initialize()");

    g_w97v_cvar_mt_142f41bd8 = w94c_cvar_reg_1406cde40(
        "mtParticles", "multithread building of particle vertices", 1088, "1",
        w97v_mt_particles_cb_141115950, 1, 0, nullptr, 0);
    g_w97v_cvar_skip_142f41be0 = w94c_cvar_reg_1406cde40(
        "animFrameSkipLOD", "animations will skip frames at distance", 1, "0",
        nullptr, 1, 0, nullptr, 0);
    g_w97v_cvar_hot_142f41be8 = w94c_cvar_reg_1406cde40(
        "hotReloadModels",
        "Allow an active model to be reloaded when a new version is detected in the bin folder.  If this is disabled, the model data will only be refreshed after all game objects using the model are deleted",
        1, "1", nullptr, 1, 0, nullptr, 0);
    g_w97v_cvar_lod_142f41bf0 = static_cast<u8*>(w94c_cvar_reg_1406cde40(
        "forceLODCheck",
        "If enabled, we will skip checking DBC for LOD count and every m2 will scan the folder for skin profiles",
        1, "0", nullptr, 1, 0, nullptr, 0));

    w97v_m2_sub_init_141114900(flags, pool_arg);
    if (static_cast<u32>(g_w97v_cache_flags_142ba5ce8)) {
        if (*w97_at<u32>(g_w97v_cvar_lod_142f41bf0, 92)) {
            g_w97v_cache_flags_142ba5ce8 |= (0x1000ull << 32);
        } else {
            g_w97v_cache_flags_142ba5ce8 &= ~(0x1000ull << 32);
        }
    }

    if (!g_w97v_cache_inst_142f41bf8) {
        void* mem = Adapt_w57a_AllocTagged(56072, 18, kM2CacheFile, fnv1a_tail_v(kM2CacheFile), 1438, 0);
        u8* inst = w97v_cache_ctor_141151bd0(mem, &g_w97v_link_off_142ba5cd0, 9);
        u8 flag = (w97v_has_d3d_1403e2db0() && (g_w97v_cache_flags_142ba5ce8 & 0x80000000000ull) == 0) ? 1 : 0;
        w97v_cache_cfg_1411614c0(inst, 9, 0, 0, flag);

        u64* link = inst ? reinterpret_cast<u64*>(inst + g_w97v_link_off_142ba5cd0)
                         : reinterpret_cast<u64*>(&g_w97v_list_head_142ba5cd8);
        if (link[0]) {
            u64 next = link[0];
            u64 prev = link[1];
            u64* slot = ((prev & 1ull) || !prev)
                ? reinterpret_cast<u64*>(prev & ~1ull)
                : reinterpret_cast<u64*>(prev + static_cast<i32>(reinterpret_cast<std::uintptr_t>(link)) - *w97_at<i32>(next, 8));
            *slot = next;
            *w97_at<u64>(next, 8) = prev;
        }
        link[0] = reinterpret_cast<u64>(&g_w97v_list_head_142ba5cd8);
        link[1] = g_w97v_list_tail_142ba5ce0;
        u64* tail_slot = nullptr;
        if ((g_w97v_list_tail_142ba5ce0 & 1ull) || !g_w97v_list_tail_142ba5ce0) {
            tail_slot = reinterpret_cast<u64*>(g_w97v_list_tail_142ba5ce0 & ~1ull);
        } else {
            i32 off = (g_w97v_link_off_142ba5cd0 < 0)
                ? (static_cast<i32>(reinterpret_cast<std::uintptr_t>(&g_w97v_list_head_142ba5cd8)) -
                   *reinterpret_cast<i32*>(static_cast<u8*>(g_w97v_list_head_142ba5cd8) + 8))
                : g_w97v_link_off_142ba5cd0;
            tail_slot = reinterpret_cast<u64*>(g_w97v_list_tail_142ba5ce0 + off);
        }
        *tail_slot = reinterpret_cast<u64>(link);
        g_w97v_list_tail_142ba5ce0 = reinterpret_cast<u64>(inst);
        g_w97v_cache_inst_142f41bf8 = inst;
    }

    char msg[256];
    std::snprintf(msg, sizeof(msg), "M2_USE_LOD: %d", static_cast<i32>(flags & 0x200u));
    w96e_cs_log_write_14020f6a0(g_w97v_log_file_142f41f90, msg);
    g_w97v_m2_inited_142f41c49 = 1;
}

// 0x14140F460 (815B) [IDA 0x14140E860]
i32 ActorComputeTargetYaw(const u8* actor, const u8* target, float* out_yaw) {
    float dir[3]{};
    if (target) {
        if (*w97_at<const u64>(target, 32) >> 58) {
            u8 flag = aurora_fs_available_14020a9a0();
            u8* obj = w90c_taxi_pick_141484700(target + 24, flag, kActorFile, 3591);
            if (!obj) return 0;
            float pos[3]{};
            void* mover = *w97_at<void*>(obj, 48);
            using PosFn = void(__fastcall*)(void*, float*);
            (*reinterpret_cast<PosFn**>(mover))[1](mover, pos);
            float wp[3]{
                pos[0] + *w97_at<const float>(target, 8),
                pos[1] + *w97_at<const float>(target, 12),
                pos[2] + *w97_at<const float>(target, 16)
            };
            W97vGuid pguid{};
            std::memcpy(&pguid, actor + 96, sizeof(pguid));
            if (pguid.hi >> 58) {
                u8* parent = w90_taxi_lookup_141484770(&pguid, 1u, kActorFile, 3601);
                if (!parent) return 0;
                W97vMat4 pm{}, inv{};
                using GetXformFn = const W97vMat4*(__fastcall*)(u8*, W97vMat4*);
                const W97vMat4* px = (*reinterpret_cast<GetXformFn**>(parent))[90](parent, &pm);
                const W97vMat4* ip = static_cast<const W97vMat4*>(w97l_mat_inv_1415946c0(px, &inv));
                __m128 v = _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(wp[0]), ip->row[0]), _mm_mul_ps(_mm_set1_ps(wp[1]), ip->row[1])),
                    _mm_add_ps(_mm_mul_ps(_mm_set1_ps(wp[2]), ip->row[2]), ip->row[3]));
                wp[0] = v.m128_f32[0]; wp[1] = v.m128_f32[1]; wp[2] = v.m128_f32[2];
            }
            dir[0] = wp[0] - *w97_at<const float>(actor, 160);
            dir[1] = wp[1] - *w97_at<const float>(actor, 164);
            dir[2] = wp[2] - *w97_at<const float>(actor, 168);
        } else if (*w97_at<const u32>(target, 4)) {
            dir[0] = *w97_at<const float>(target, 8) - *w97_at<const float>(actor, 160);
            dir[1] = *w97_at<const float>(target, 12) - *w97_at<const float>(actor, 164);
            dir[2] = *w97_at<const float>(target, 16) - *w97_at<const float>(actor, 168);
        } else {
            dir[0] = *w97_at<const float>(target, 8);
            dir[1] = *w97_at<const float>(target, 12);
            dir[2] = *w97_at<const float>(target, 16);
        }
    } else {
        const u8* move = *w97_at<const u8* const>(actor, 304);
        if (!move) return 0;
        i32 mode = *w97_at<const i32>(move, 16);
        if (mode == 3) {
            dir[0] = *w97_at<const float>(move, 88);
            dir[1] = *w97_at<const float>(move, 92);
            dir[2] = *w97_at<const float>(move, 96);
        } else if ((mode == 1 || mode == 2) && (move[20] & 0x40u) != 0) {
            *out_yaw = *w97_at<const float>(move, 72);
            return 1;
        } else if (mode == 4 && (*w97_at<const u32>(move, 20) & 0x180u) == 0x180u) {
            dir[0] = *w97_at<const float>(move, 76) - *w97_at<const float>(actor, 160);
            dir[1] = *w97_at<const float>(move, 80) - *w97_at<const float>(actor, 164);
            dir[2] = *w97_at<const float>(move, 84) - *w97_at<const float>(actor, 168);
        } else {
            return 0;
        }
    }

    float xy = std::sqrt(dir[0] * dir[0] + dir[1] * dir[1]);
    if (xy >= 0.000099999997f && (std::fabs(dir[2]) <= 0.000099999997f || std::fabs(xy / dir[2]) >= 0.000099999997f)) {
        const float origin[3]{ 0.0f, 0.0f, 0.0f };
        const float flat[3]{ dir[0], dir[1], 0.0f };
        *out_yaw = static_cast<float>(w97v_calc_yaw_1411926b0(origin, flat));
        return 1;
    }
    return 0;
}
