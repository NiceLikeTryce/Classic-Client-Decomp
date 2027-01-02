// Wave 97: world WorldScene render pass dispatch.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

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
#include <cstring>
#include <xmmintrin.h>

extern float* g_w97aa_vp_state_142cb24c0;
extern const __m128 g_w97aa_clip_def_142830010;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i8 = std::int8_t;
using i32 = std::int32_t;

static constexpr const char* kWorldSceneFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldClient2\\WorldScene.cpp";

inline u32 fnv1a_tail_aa(const char* s) noexcept {
    u32 h = 2166136261u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = 16777619u * (h ^ *p);
    }
    return h;
}

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(std::int32_t _a0, std::int32_t _a1, const char* _a2, std::uint32_t _a3, std::int32_t _a4, std::int32_t _a5) { return w57a_AllocTagged(static_cast<u64>(_a0), static_cast<u32>(_a1), _a2, static_cast<u32>(_a3), static_cast<i32>(_a4), static_cast<u64>(_a5)); }
extern i32 w91c_now_ms_14097aa80(); // 0x14097B680
extern void w97aa_pre_141a68c30(void* ws); // 0x141A69830
extern void w97aa_vp_sz_142510c70(void* dst, const float* sz); // 0x142511870
extern void w97aa_frame_ts_142510dd0(std::uint32_t* ts); // 0x1425119D0
extern std::uint32_t w97aa_is_water_141ab83e0(void* pass); // 0x141AB8FE0
extern void w97aa_pass_prep_141b00100(void* pass); // 0x141B00D00
extern std::uint32_t d3d_feature_mode_142511a10(); // 0x142512610
extern std::uint32_t w97aa_refl_en_1425131b0(std::uint8_t flag); // 0x142513DB0
extern std::uint8_t w97aa_refl_ok_141aed1c0(void* view); // 0x141AEDDC0
extern std::uint32_t w97aa_refr_en_142513190(); // 0x142513D90
extern std::uint8_t w97aa_refr_ok_141aed1e0(void* view); // 0x141AEDDE0
extern void* w97aa_view_ctor_141aea1f0(void* mem, void* ws, void* main_view, std::uint32_t flags); // 0x141AEADF0
extern void* w97aa_rend_ctor_141adf2e0(void* mem); // 0x141ADFEE0
extern std::int32_t w97aa_rt_id_1425119f0(); // 0x1425125F0
extern float w97aa_view_dist_141aeba90(void* view); // 0x141AEC690
extern void w97aa_sub_render_141a6b2a0(void* ws, void* desc); // 0x141A6BEA0
extern void w97aa_post_prep_141a6d6b0(void* ws); // 0x141A6E2B0
extern void w97aa_fog_init_141506d30(std::uint64_t a, std::uint64_t b, void* out); // 0x141507930
extern std::uint8_t w97aa_light_flag_1414f76d0(); // 0x1414F82D0
extern float* w97aa_light_a_141a98660(void* l); // 0x141A99260
extern double w97aa_light_b_141a98650(void* l); // 0x141A99250
extern float* w97aa_light_c_141a98680(void* l); // 0x141A99280
extern void w97aa_cull_141a53840(void* c, void* ws, void* p0, void* p1, void* fog, void* l0, void* l1, float f); // 0x141A54440
extern void w97aa_rend_setup_141ae9b70(void* rend, void* ws, void* view, void* req); // 0x141AEA770
extern void w97aa_rend_exec_141ae0650(void* rend); // 0x141AE1250
extern void w97aa_ctx_finish_141157f60(void* ctx, std::int32_t a, std::int32_t b); // 0x141158B60
extern void w97aa_view_finish_142513250(void* view); // 0x142513E50
extern void w97aa_target_dtor_1414ecf00(void* t); // 0x1414EDB00
extern void w97aa_unlock_1408bbe40(); // 0x1408BCA40

static void init_target_buf(u8 t[160]) noexcept {
    std::memset(t, 0, 160);
    *w97_at<u32>(t, 12) = 1;
    *w97_at<u32>(t, 24) = 1;
    *w97_at<u32>(t, 44) = 1;
    *w97_at<u64>(t, 56) = 1;
    *w97_at<u32>(t, 76) = 1;
    *w97_at<i32>(t, 84) = -1;
    static_cast<i8*>(static_cast<void*>(t))[88] = -1;
}

} // namespace

// 0x141A6B94C (819B) [IDA 0x141A6AD4C]
void WorldSceneRender(u8* ws, u64* req) {
    _InterlockedExchange(w97_at<volatile long>(ws, 5292), 1);

    float* vp = g_w97aa_vp_state_142cb24c0;
    float x0 = std::fmax(vp[7], 0.0f);
    float x1 = std::fmin(vp[8], 1.0f);
    float y0 = std::fmax(vp[9], 0.0f);
    float y1 = std::fmin(vp[10], 1.0f);
    if (vp[7] != x0 || vp[8] != x1 || vp[9] != y0 || vp[10] != y1 || vp[11] != 0.000015258789f || vp[12] != 1.0f) {
        vp[7] = x0; vp[8] = x1; vp[9] = y0; vp[10] = y1;
        vp[11] = 0.000015258789f; vp[12] = 1.0f;
        reinterpret_cast<u8*>(vp)[24] = 1;
    }

    void* ctx = *w97_at<void*>(ws, 80);
    u8* view = *w97_at<u8*>(ws, 96);
    bool is_hi = (*w97_at<u32>(view, 1152) != 0);

    w97aa_pre_141a68c30(ws);
    const float vp_sz[2]{ 128.0f, 128.0f };
    w97aa_vp_sz_142510c70(ws + 1048, vp_sz);
    u32 now = w91c_now_ms_14097aa80();
    w97aa_frame_ts_142510dd0(&now);

    *reinterpret_cast<u32*>(view) &= ~0x80u;
    u32 slot = *w97_at<u32>(ws, 32);
    u8* pass = *reinterpret_cast<u8**>(ws + 16 + 8ull * slot);
    if (pass) {
        if (*w97_at<u32>(pass, 24) == 530u) {
            *reinterpret_cast<u32*>(view) |= 0x80u;
            std::memcpy(view + 1136, &g_w97aa_clip_def_142830010, 16);
        } else if (w97aa_is_water_141ab83e0(pass)) {
            float d = *w97_at<float>(ws, 1788);
            if (d > 1.0f) {
                float nx = *w97_at<float>(view, 656);
                float ny = *w97_at<float>(view, 660);
                float nz = *w97_at<float>(view, 664);
                float px = *w97_at<float>(view, 688);
                float py = *w97_at<float>(view, 692);
                float pz = *w97_at<float>(view, 696);
                float l2 = nx * nx + ny * ny + nz * nz;
                if (l2 > 0.00000023841858f) {
                    float inv = 1.0f / std::sqrt(l2);
                    nx *= inv; ny *= inv; nz *= inv;
                }
                *reinterpret_cast<u32*>(view) |= 0x80u;
                float plane[4]{
                    -nx, -ny, -nz,
                    -(((ny * d + py) * -ny) + ((nx * d + px) * -nx) + ((nz * d + pz) * -nz))
                };
                std::memcpy(view + 1136, plane, 16);
            }
        }
        w97aa_pass_prep_141b00100(pass);
    }

    u8 tgt_a[160], tgt_b[160];
    init_target_buf(tgt_a);
    init_target_buf(tgt_b);

    if (d3d_feature_mode_142511a10() && req[0]) {
        u8 rt_tmp[2416];
        u8 sub_desc[112]{};
        *w97_at<i32>(sub_desc, 48) = 6;
        std::memcpy(sub_desc + 52, reinterpret_cast<const u8*>(req) + 52, 24);
        if (w97aa_refl_en_1425131b0(ws[944]) && w97aa_refl_ok_141aed1c0(view)) {
            if (!*w97_at<void*>(ws, 104)) {
                void* vm = Adapt_w57a_AllocTagged(1160, 39, kWorldSceneFile, fnv1a_tail_aa(kWorldSceneFile), 2777, 0);
                *w97_at<void*>(ws, 104) = w97aa_view_ctor_141aea1f0(vm, ws, view, 1048706u);
                void* rm = Adapt_w57a_AllocTagged(3832, 39, kWorldSceneFile, fnv1a_tail_aa(kWorldSceneFile), 2778, 0);
                *w97_at<void*>(ws, 128) = w97aa_rend_ctor_141adf2e0(rm);
                *reinterpret_cast<i32*>(*w97_at<u8*>(ws, 104) + 4) = *w97_at<i32>(view, 4) + 1;
            }
            *reinterpret_cast<void**>(sub_desc) = tgt_a;
            *w97_at<i32>(sub_desc, 80) = w97aa_rt_id_1425119f0();
            *w97_at<float>(sub_desc, 84) = w97aa_view_dist_141aeba90(view);
            sub_desc[106] = reinterpret_cast<const u8*>(req)[114];
            *w97_at<i32>(sub_desc, 76) = 1;
            std::memcpy(rt_tmp, *reinterpret_cast<void**>(*w97_at<u8*>(ws, 120) + 1288), sizeof(rt_tmp));
            std::memcpy(*reinterpret_cast<void**>(*w97_at<u8*>(ws, 128) + 1288), rt_tmp, sizeof(rt_tmp));
            w97aa_sub_render_141a6b2a0(ws, sub_desc);
        }
        if (w97aa_refr_en_142513190() && w97aa_refr_ok_141aed1e0(view)) {
            if (!*w97_at<void*>(ws, 112)) {
                void* vm = Adapt_w57a_AllocTagged(1160, 39, kWorldSceneFile, fnv1a_tail_aa(kWorldSceneFile), 2803, 0);
                *w97_at<void*>(ws, 112) = w97aa_view_ctor_141aea1f0(vm, ws, view, 1048706u);
                void* rm = Adapt_w57a_AllocTagged(3832, 39, kWorldSceneFile, fnv1a_tail_aa(kWorldSceneFile), 2804, 0);
                *w97_at<void*>(ws, 136) = w97aa_rend_ctor_141adf2e0(rm);
                *reinterpret_cast<i32*>(*w97_at<u8*>(ws, 112) + 4) = *w97_at<i32>(view, 4) + 2;
            }
            *reinterpret_cast<void**>(sub_desc) = tgt_b;
            *w97_at<u64>(sub_desc, 80) = 0;
            *w97_at<i32>(sub_desc, 76) = 2;
            std::memcpy(rt_tmp, *reinterpret_cast<void**>(*w97_at<u8*>(ws, 120) + 1288), sizeof(rt_tmp));
            std::memcpy(*reinterpret_cast<void**>(*w97_at<u8*>(ws, 136) + 1288), rt_tmp, sizeof(rt_tmp));
            w97aa_sub_render_141a6b2a0(ws, sub_desc);
        }
    }

    w97aa_post_prep_141a6d6b0(ws);
    u8 fog[16]{};
    u64 src_obj = req[1] ? req[1] : req[0];
    if (src_obj) {
        u16 has_ext = *w97_at<u16>(src_obj, 148);
        w97aa_fog_init_141506d30(*w97_at<u64>(src_obj, 108), has_ext ? (src_obj + 128) : 0, fog);
    }
    float lf = w97aa_light_flag_1414f76d0() ? 0.0f : 1.0f;
    void* light = *w97_at<void*>(ws, 56);
    float* la = w97aa_light_a_141a98660(light);
    float l1[4]{ la[0], la[1], la[2], 1.0f };
    float lb = static_cast<float>(w97aa_light_b_141a98650(light));
    float* lc = w97aa_light_c_141a98680(light);
    float l0[4]{ lc[0], lc[1], lc[2], lb };
    w97aa_cull_141a53840(ws + 3120, ws, view + 688, view + 800, fog, l0, l1, lf);

    if (req[0]) {
        req[11] = reinterpret_cast<u64>(ctx);
        req[4] = reinterpret_cast<u64>(tgt_a);
        reinterpret_cast<u8*>(req)[112] = is_hi ? 1 : 0;
        req[5] = reinterpret_cast<u64>(tgt_b);
        reinterpret_cast<u8*>(req)[113] = (*w97_at<i32>(view, 1152) >= 3) ? 1 : 0;
        u8* rend = *w97_at<u8*>(ws, 120);
        w97aa_rend_setup_141ae9b70(rend, ws, view, req);
        w97aa_rend_exec_141ae0650(rend);
        reinterpret_cast<u8*>(req)[115] = rend[1307];
    } else {
        if (ctx) w97aa_ctx_finish_141157f60(ctx, is_hi ? 1 : 0, (*w97_at<i32>(view, 1152) >= 3) ? 1 : 0);
        w97aa_view_finish_142513250(view);
    }

    w97aa_target_dtor_1414ecf00(tgt_a);
    w97aa_target_dtor_1414ecf00(tgt_b);
    if (_InterlockedExchangeAdd(w97_at<volatile long>(ws, 5292), -1) == 1) {
        if (u8* c = *w97_at<u8*>(ws, 80)) *w97_at<u64>(c, 55992) = 0;
        w97aa_unlock_1408bbe40();
    }
}
