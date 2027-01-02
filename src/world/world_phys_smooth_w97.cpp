// Wave 97: world PhysData defaults initialization and SmoothPhasing update.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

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
#include <cstring>

extern std::uint64_t g_w97aj_sp_vec_142f9d0f0;
extern std::uint64_t g_w97aj_sp_cnt_142f9d0f8;
extern std::uint64_t g_w97aj_sp_cvar_to_142f9d170;
extern std::uint64_t g_w97aj_sp_poss_vec_142f9d108;
extern std::uint64_t g_w97aj_sp_poss_cnt_142f9d110;
extern std::uint64_t g_w97aj_sp_poss_cap_142f9d118;
extern std::uint64_t g_w97aj_sp_cvar_pos_142f9d168;
extern std::uint64_t g_w97aj_sp_map_root_142baa388;
extern std::uint64_t* g_w97aj_sp_map_first_142baa390[];
extern std::uint64_t g_w97aj_sp_cvar_d0_142f9d148;
extern std::uint64_t g_w97aj_sp_cvar_d1_142f9d150;
extern std::uint64_t g_w97aj_sp_cvar_d2_142f9d158;
extern std::uint64_t g_w97aj_sp_pend_root_142baa360;
extern std::uint64_t* g_w97aj_sp_pend_left_142baa368[];
extern std::uint64_t* g_w97aj_sp_pend_right_142baa370;
extern std::uint64_t g_w97aj_sp_pend_cnt_142baa380;
extern std::uint8_t g_w97aj_ident_mat_1425e76e0[64];

namespace {

using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;
using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;

static constexpr const char* kPhysDataFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Physics\\PhysData.cpp";
static constexpr const char* kSmoothFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\SmoothPhasing.cpp";
static constexpr const char* kPossTag = ".?AUDisplayPossessionInfo@SmoothPhasing@@";
static constexpr const char* kGuidTag = ".?AVWOWGUID@@";
static constexpr const char* kRbTag = ".?AU?$rb_node@U?$pair@$$CBVWOWGUID@@VC3Vector@@@blz@@@blz@@";

inline u32 fnv1a_tail_aj(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

inline void write_f32_bits(void* base, std::size_t off, u32 bits) noexcept {
    std::memcpy(static_cast<u8*>(base) + off, &bits, sizeof(bits));
}

extern "C" void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
static inline void* Adapt_blz_alloc_tagged_14020a0e0(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4) { return blz_alloc_tagged_14020a0e0(static_cast<std::size_t>(_a0), static_cast<std::size_t>(_a1), _a2, _a3, _a4); }
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern void w92_memmove_1404ffe30(void* dst, const void* src, std::size_t n); // 0x1404FFE30
extern void* w97p_area_mgr_141304630(); // 0x141305230
extern std::uint8_t* w97x_find_actor_141304640(void* mgr, void* key); // 0x141305240
extern std::uint8_t* w90_taxi_lookup_141484770(const void* g, std::uint32_t mask, const char* file, std::int32_t line); // 0x141485370
extern void* w97x_actor_world_mat_141411d60(const void* actor, void* out); // 0x141412960

extern void w97aj_rm_pair1_1415eeb90(void* g0, void* g1); // 0x1415EF790
extern void w97aj_rm_pair2_1416c36a0(void* g0, void* g1); // 0x1416C42A0
extern void w97aj_area_refresh_141304340(void* mgr, void* actor, std::int32_t flag); // 0x141304F40
extern void w97aj_guid_release_141484fa0(void* guid, const char* file, std::int32_t line); // 0x141485BA0
extern void w97aj_actor_apply_141417be0(void* actor, void* xform); // 0x1414187E0
extern void w97ak_mat_rot_141596170(void* mat); // 0x141596D70
extern void w97aj_actor_emit_14140e710(void* actor, void* g, std::int32_t a, void* mat, std::int32_t b); // 0x14140F310
extern void w97aj_obj_retarget_1412edf80(void* obj, void* pos); // 0x1412EEB80
extern void w97aj_obj_sync_141404c70(void* obj); // 0x141405870
extern void w97aj_map_erase_14138f770(void* root, void* node); // 0x141390370
extern void w97aj_tree_clear_14138f710(void* root, void* node); // 0x141390310

static u64* rb_next_aj(u64* node) noexcept {
    if (node[2]) {
        node = reinterpret_cast<u64*>(node[2]);
        while (node[1]) node = reinterpret_cast<u64*>(node[1]);
        return node;
    }
    u64* p = reinterpret_cast<u64*>(node[0]);
    while (node == reinterpret_cast<u64*>(p[2])) {
        node = p;
        p = reinterpret_cast<u64*>(p[0]);
    }
    return (reinterpret_cast<u64*>(node[2]) != p) ? p : node;
}

} // namespace

// 0x1414AA9F0 (2862B) [IDA 0x1414A9DF0]
void* PhysDataInitDefaults(u8* out) {
    const u32 h = fnv1a_tail_aj(kPhysDataFile);
    *reinterpret_cast<i32*>(out) = 1;

    u8* box = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(60, 20, kPhysDataFile, h, 137));
    if (box) std::memset(box + 12, 0, 48);
    *w97_at<u8*>(out, 8) = box;
    write_f32_bits(box, 0, 1065353216u);
    write_f32_bits(box, 4, 0u);
    write_f32_bits(box, 8, 0u);
    write_f32_bits(box, 12, 0u);
    write_f32_bits(box, 16, 1065353216u);
    write_f32_bits(box, 20, 0u);
    write_f32_bits(box, 24, 0u);
    write_f32_bits(box, 28, 0u);
    write_f32_bits(box, 32, 1065353216u);
    write_f32_bits(box, 36, 0u);
    write_f32_bits(box, 40, 0u);
    write_f32_bits(box, 44, 0u);
    write_f32_bits(box, 48, 1008981770u);
    write_f32_bits(box, 52, 1008981770u);
    write_f32_bits(box, 56, 1008981770u);

    *w97_at<i32>(out, 16) = 4;
    u8* verts = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(112, 20, kPhysDataFile, h, 146));
    if (verts) std::memset(verts, 0, 112);
    *w97_at<u8*>(out, 24) = verts;
    const u32 v_init[4][4] = {
        { 1002762121u, 1026334780u, static_cast<u32>(-1114771110), 1022739087u },
        { 1018218634u, 1029852627u, static_cast<u32>(-1113348133), 1022739087u },
        { 1002987607u, static_cast<u32>(-1122494266), static_cast<u32>(-1114772318), 1022739087u },
        { 1018059184u, static_cast<u32>(-1122585266), static_cast<u32>(-1113336322), 1022739087u },
    };
    for (i32 i = 0; i < 4; ++i) {
        std::memset(verts + i * 28, 0, 12);
        std::memcpy(verts + i * 28 + 12, v_init[i], 16);
    }

    *w97_at<i32>(out, 64) = 5;
    u8* parts = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(160, 20, kPhysDataFile, h, 162));
    if (parts) {
        for (i32 i = 0; i < 5; ++i) {
            u8* p = parts + i * 32;
            *reinterpret_cast<u64*>(p) = 1ull;
            write_f32_bits(p, 8, 0u);
            write_f32_bits(p, 12, 1065353216u);
            write_f32_bits(p, 16, 1120403456u);
            write_f32_bits(p, 20, 0u);
            write_f32_bits(p, 24, 1065353216u);
            *w97_at<u16>(p, 28) = 0;
        }
    }
    *w97_at<u8*>(out, 72) = parts;
    for (i32 i = 0; i < 5; ++i) {
        u8* p = parts + i * 32;
        *reinterpret_cast<u16*>(p) = (i == 0) ? 0 : 1;
        *w97_at<u16>(p, 2) = (i == 0) ? 0 : static_cast<u16>(i - 1);
        write_f32_bits(p, 4, 0u);
        write_f32_bits(p, 8, 1053609165u);
        write_f32_bits(p, 12, 0u);
        write_f32_bits(p, 16, (i == 0) ? 0u : 1148846080u);
    }

    *w97_at<i32>(out, 80) = 5;
    u8* joints = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(240, 20, kPhysDataFile, h, 196));
    if (joints) {
        for (i32 i = 0; i < 5; ++i) {
            u8* j = joints + i * 48;
            *reinterpret_cast<i32*>(j) = -65535;
            *w97_at<u64>(j, 4) = 0;
            *w97_at<u64>(j, 12) = 0;
            *w97_at<i32>(j, 20) = 1;
            write_f32_bits(j, 24, 1065353216u);
            *w97_at<u64>(j, 32) = 0;
            *w97_at<u64>(j, 40) = 1063675494ull;
        }
    }
    *w97_at<u8*>(out, 88) = joints;
    for (i32 i = 0; i < 5; ++i) {
        u8* j = joints + i * 48;
        *reinterpret_cast<u16*>(j) = (i == 0) ? 0 : 1;
        *w97_at<i16>(j, 2) = (i == 0) ? -1 : (i == 2 ? 3 : (i == 3 ? 2 : static_cast<i16>(i)));
        std::memset(j + 4, 0, 12);
        *w97_at<i32>(j, 16) = (i == 0) ? 0 : i;
        *w97_at<i32>(j, 20) = 1;
    }

    *w97_at<i32>(out, 152) = 4;
    u8* springs = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(464, 20, kPhysDataFile, h, 230));
    if (springs) {
        for (i32 i = 0; i < 4; ++i) std::memset(springs + i * 116, 0, 116);
    }
    *w97_at<u8*>(out, 160) = springs;
    const u32 s_pos[4][3] = {
        { 1019261238u, 1033855671u, static_cast<u32>(-1114237728) },
        { 1002762121u, 1026334780u, static_cast<u32>(-1114771110) },
        { 1019261238u, static_cast<u32>(-1112651141), static_cast<u32>(-1113371890) },
        { 1002987607u, static_cast<u32>(-1122494266), static_cast<u32>(-1114772318) },
    };
    const u32 s_lim[4][2] = {
        { 1097859072u, 1056964608u },
        { 1092616192u, 1066192077u },
        { 1097859072u, 1056964608u },
        { 1092616192u, 1066192077u },
    };
    for (i32 i = 0; i < 4; ++i) {
        u8* s = springs + i * 116;
        write_f32_bits(s, 0, 1065353216u);
        write_f32_bits(s, 16, 1065353216u);
        write_f32_bits(s, 32, 1065353216u);
        std::memcpy(s + 36, s_pos[i], 12);
        write_f32_bits(s, 48, 1065353216u);
        write_f32_bits(s, 64, 1065353216u);
        write_f32_bits(s, 80, 1065353216u);
        std::memcpy(s + 96, s_lim[i], 8);
    }

    *w97_at<i32>(out, 216) = 4;
    u8* links = static_cast<u8*>(Adapt_blz_alloc_tagged_14020a0e0(64, 20, kPhysDataFile, h, 277));
    *w97_at<u8*>(out, 224) = links;
    const u32 l_init[4][4] = {
        { 0u, 1u, 0u, 0x00000002u },
        { 1u, 2u, 0u, 0x00010002u },
        { 0u, 3u, 0u, 0x00020002u },
        { 3u, 4u, 0u, 0x00030002u },
    };
    std::memcpy(links, l_init, sizeof(l_init));
    return links;
}

// 0x14138F8E0 (2119B) [IDA 0x14138ECE0]
void SmoothPhasingUpdate(i32 now_ms) {
    u32 max_to = *w97_at<u32>(g_w97aj_sp_cvar_to_142f9d170, 92);
    if (max_to > 5000u) max_to = 5000u;

    std::size_t idx = 0;
    while (idx < g_w97aj_sp_cnt_142f9d0f8) {
        u8* e = reinterpret_cast<u8*>(g_w97aj_sp_vec_142f9d0f0 + idx * 56);
        if (e[48] || !e[49] || (now_ms - static_cast<i32>(max_to) - *w97_at<i32>(e, 52)) >= 0) {
            w97aj_rm_pair1_1415eeb90(e, e + 16);
            w97aj_rm_pair2_1416c36a0(e, e + 16);
            if ((*w97_at<u64>(e, 8) >> 58) == 20ull) {
                void* mgr = w97p_area_mgr_141304630();
                if (u8* actor = w97x_find_actor_141304640(mgr, e)) {
                    *w97_at<u32>(actor, 200) &= ~0x80u;
                    w97aj_area_refresh_141304340(w97p_area_mgr_141304630(), actor, 0);
                }
            } else if (e[48]) {
                u8 rec[32];
                *reinterpret_cast<i32*>(rec) = now_ms;
                *w97_at<i32>(rec, 4) = *w97_at<i32>(e, 40);
                std::memcpy(rec + 8, e + 32, 8);
                std::memcpy(rec + 16, e, 16);
                u64 cap = g_w97aj_sp_poss_cap_142f9d118 & 0x7FFFFFFFFFFFFFFFull;
                if (g_w97aj_sp_poss_cnt_142f9d110 == cap && cap + 1 >= cap) {
                    u64 grow = ((g_w97aj_sp_poss_cap_142f9d118 >> 1) & 0x3FFFFFFFFFFFFFFFull);
                    if (grow < 1) grow = 1;
                    u64 new_cap = cap + grow;
                    u8* nbuf = static_cast<u8*>(Adapt_w57a_AllocTagged(static_cast<i32>(new_cap * 32), 11, kPossTag, fnv1a_tail_aj(kPossTag), -6, 0));
                    if (g_w97aj_sp_poss_cnt_142f9d110) {
                        std::memcpy(nbuf, reinterpret_cast<void*>(g_w97aj_sp_poss_vec_142f9d108), static_cast<std::size_t>(g_w97aj_sp_poss_cnt_142f9d110 * 32));
                    }
                    if (static_cast<i64>(g_w97aj_sp_poss_cap_142f9d118) >= 0) {
                        w57a_SMemFree(reinterpret_cast<void*>(g_w97aj_sp_poss_vec_142f9d108), kPossTag, -6);
                    }
                    g_w97aj_sp_poss_vec_142f9d108 = reinterpret_cast<u64>(nbuf);
                    g_w97aj_sp_poss_cap_142f9d118 = new_cap;
                }
                std::memcpy(reinterpret_cast<u8*>(g_w97aj_sp_poss_vec_142f9d108) + g_w97aj_sp_poss_cnt_142f9d110 * 32, rec, 32);
                ++g_w97aj_sp_poss_cnt_142f9d110;
            } else {
                w97aj_guid_release_141484fa0(e, kSmoothFile, 251);
            }

            void* mgr = w97p_area_mgr_141304630();
            if (u8* actor = w97x_find_actor_141304640(mgr, e + 16)) {
                u8 xform[64];
                w97x_actor_world_mat_141411d60(actor, xform);
                std::memcpy(xform + 48, e + 32, 12);
                w97aj_actor_apply_141417be0(actor, xform);
                u8 mat[64];
                std::memcpy(mat, g_w97aj_ident_mat_1425e76e0, 64);
                w97ak_mat_rot_141596170(mat);
                u8 zero_g[16]{};
                w97aj_actor_emit_14140e710(actor, zero_g, 0, mat, 0);
            } else if (u8* obj = w90_taxi_lookup_141484770(e + 16, 8, kSmoothFile, 265)) {
                u8* sub = *w97_at<u8*>(obj, 392);
                *w97_at<u32>(obj, 332) |= 0x400000u;
                if (!sub[431]) w97aj_obj_retarget_1412edf80(obj, e + 32);
                w97aj_obj_sync_141404c70(obj);
            }

            std::size_t rem = g_w97aj_sp_cnt_142f9d0f8 - idx - 1;
            if (rem) w92_memmove_1404ffe30(e, e + 56, rem * 56);
            --g_w97aj_sp_cnt_142f9d0f8;
        } else {
            ++idx;
        }
    }

    u32 max_pos = *w97_at<u32>(g_w97aj_sp_cvar_pos_142f9d168, 92);
    if (max_pos > 30000u) max_pos = 30000u;
    std::size_t pi = 0;
    while (pi < g_w97aj_sp_poss_cnt_142f9d110) {
        u8* p = reinterpret_cast<u8*>(g_w97aj_sp_poss_vec_142f9d108 + pi * 32);
        if (now_ms - *reinterpret_cast<i32*>(p) - static_cast<i32>(max_pos) < 0) {
            ++pi;
        } else {
            std::size_t last = g_w97aj_sp_poss_cnt_142f9d110 - 1;
            if (pi != last) {
                u8 tmp[32];
                u8* q = reinterpret_cast<u8*>(g_w97aj_sp_poss_vec_142f9d108 + last * 32);
                std::memcpy(tmp, p, 32);
                std::memcpy(p, q, 32);
                std::memcpy(q, tmp, 32);
            }
            --g_w97aj_sp_poss_cnt_142f9d110;
        }
    }

    u32 d0 = *w97_at<u32>(g_w97aj_sp_cvar_d0_142f9d148, 92);
    u32 d1 = *w97_at<u32>(g_w97aj_sp_cvar_d1_142f9d150, 92);
    u32 d2 = *w97_at<u32>(g_w97aj_sp_cvar_d2_142f9d158, 92);
    u8* exp_buf = nullptr;
    u64 exp_cnt = 0;
    u64 exp_cap = 0;

    u64* it = g_w97aj_sp_map_first_142baa390[0];
    while (it != &g_w97aj_sp_map_root_142baa388) {
        u8* arr = reinterpret_cast<u8*>(it[5]);
        u64 cnt = it[6];
        u64 k = 0;
        while (k < cnt) {
            u8* item = arr + k * 80;
            i32 kind = *w97_at<i32>(item, 72);
            u32 lim = (kind == 2) ? d1 : ((kind == 3) ? d2 : d0);
            if (static_cast<u32>(now_ms - *w97_at<i32>(item, 32)) <= lim) {
                ++k;
            } else {
                u64 cap = exp_cap & 0x7FFFFFFFFFFFFFFFull;
                if (exp_cnt == cap && cap + 1 >= cap) {
                    u64 grow = (exp_cap >> 1) & 0x3FFFFFFFFFFFFFFFull;
                    if (grow < 1) grow = 1;
                    u64 ncap = cap + grow;
                    u8* nbuf = static_cast<u8*>(Adapt_w57a_AllocTagged(static_cast<i32>(ncap * 16), 11, kGuidTag, fnv1a_tail_aj(kGuidTag), -6, 0));
                    if (exp_cnt) std::memcpy(nbuf, exp_buf, static_cast<std::size_t>(exp_cnt * 16));
                    if (exp_buf) w57a_SMemFree(exp_buf, kGuidTag, -6);
                    exp_buf = nbuf;
                    exp_cap = ncap;
                }
                std::memcpy(exp_buf + exp_cnt * 16, item, 16);
                ++exp_cnt;
                u64 last = cnt - 1;
                if (k != last) {
                    u8 tmp[80];
                    u8* endp = arr + last * 80;
                    std::memcpy(tmp, item, 80);
                    std::memcpy(item, endp, 80);
                    std::memcpy(endp, tmp, 80);
                }
                cnt = --it[6];
            }
        }
        u64* cur = it;
        it = rb_next_aj(it);
        if (!cur[6]) w97aj_map_erase_14138f770(&g_w97aj_sp_map_root_142baa388, cur);
    }

    for (u64 i = 0; i < exp_cnt; ++i) {
        u8* g = exp_buf + i * 16;
        if ((*w97_at<u64>(g, 8) >> 58) == 20ull) {
            void* mgr = w97p_area_mgr_141304630();
            if (u8* actor = w97x_find_actor_141304640(mgr, g)) {
                *w97_at<u32>(actor, 200) &= ~0x80u;
                w97aj_area_refresh_141304340(w97p_area_mgr_141304630(), actor, 0);
            }
        } else {
            w97aj_guid_release_141484fa0(g, kSmoothFile, 393);
        }
    }
    if (exp_buf) w57a_SMemFree(exp_buf, kGuidTag, -6);

    u64* pnode = reinterpret_cast<u64*>(g_w97aj_sp_pend_root_142baa360);
    while (pnode) {
        w97aj_tree_clear_14138f710(&g_w97aj_sp_pend_root_142baa360, reinterpret_cast<void*>(pnode[1]));
        u64* next = reinterpret_cast<u64*>(pnode[2]);
        w57a_SMemFree(pnode, kRbTag, -6);
        pnode = next;
    }
    g_w97aj_sp_pend_root_142baa360 = 0;
    g_w97aj_sp_pend_left_142baa368[0] = &g_w97aj_sp_pend_root_142baa360;
    g_w97aj_sp_pend_right_142baa370 = &g_w97aj_sp_pend_root_142baa360;
    g_w97aj_sp_pend_cnt_142baa380 = 0;
}
