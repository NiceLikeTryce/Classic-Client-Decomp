// Wave 97: world MessageSerializer resize/reposition handlers and Missile_C update.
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

extern std::uint8_t g_w97p_empty_val_14329d178[16];
extern const __m128 g_w97p_id0_1425e76e0;
extern const __m128 g_w97p_id1_1425e76f0;
extern const __m128 g_w97p_id2_1425e7710;
extern const __m128 g_w97p_id3_1425e7720;
extern std::uint32_t g_w97w_dbg_flags_142baa260;
extern double* g_w97w_dbg_vals_142baa268;

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr const char* kMsgSerFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Build-Packages\\bnl_scene\\3.2.1\\source\\shared\\MessageSerializer.cpp";
static constexpr const char* kMissileFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Classic\\Source\\Object\\ObjectClient\\Missile_C.cpp";

struct W97wKey {
    u32 len;
    u16 type;
    u16 flags;
    u64 ptr_tagged;
};

struct W97wLogMsg {
    u64 f00;
    const char* msg;
    char* buf;
    u64 cap;
    u64 pos;
    i32 level;
    i32 pad2c;
    const char* cat;
};

struct W97wMat4 {
    __m128 row[4];
};

extern std::uint8_t* w97p_map_find_1402874f0(const void* map, const void* key); // 0x1402880F0
struct TactLogBuf;
extern "C" void w57b_LogBegin(TactLogBuf* buf, const char* file, i32 line); // 0x1403E0430
static inline void Adapt_w57b_LogBegin(void* _a0, const char* _a1, std::int32_t _a2) { w57b_LogBegin(reinterpret_cast<TactLogBuf*>(_a0), _a1, static_cast<i32>(_a2)); }
struct TactLogBuf;
extern "C" void w57b_LogEnd(TactLogBuf* buf); // 0x1403E0700
static inline void Adapt_w57b_LogEnd(void* _a0) { w57b_LogEnd(reinterpret_cast<TactLogBuf*>(_a0)); }
struct TactLogBuf;
extern "C" void w57b_LogFlush(TactLogBuf* buf); // 0x1403DEBD0
static inline void Adapt_w57b_LogFlush(void* _a0) { w57b_LogFlush(reinterpret_cast<TactLogBuf*>(_a0)); }

extern void* w93d_world_ctx_140213fe0(); // 0x140213FE0
extern void w96e_pos_calc_141a4e5b0(std::int32_t* guard, void* scene); // 0x141A4E5B0
extern void w97w_missile_pos_14137cf30(void* m, float* out); // 0x14137DB30
extern void w97w_missile_xform_14137a2b0(void* m, W97wMat4* out, const void* pos, const float* up); // 0x14137AEB0
extern void w97w_mdl_set_xform_141a57510(void* mdl, const void* mat); // 0x141A58110
extern float w97w_missile_ttl_141378260(void* m); // 0x141378E60
extern void w97w_fx_tick_141392c10(void* fx); // 0x141393810
extern void w97ak_missile_end_141377e50(void* m); // 0x141378A50
extern std::uint8_t w97l_mdl_ready2_141a569b0(void* mdl); // 0x141A575B0
extern void w97w_fx_attach_141391550(void* fx, std::int32_t slot, const char* file, std::int32_t line); // 0x141392150
extern u8 w96e_pos_obj_ok_141a574e0(void* obj); // 0x141A574E0
extern void w97w_fx_show_141392d10(void* fx, std::int32_t show); // 0x141393910
extern void w97w_fx_commit_141394430(void* fx); // 0x141395030
extern void w97w_mdl_set_rgb_141a56e50(void* mdl, const float* rgb); // 0x141A57A50
extern std::uint8_t w97o_sound_live_14152a080(std::uint32_t handle); // 0x14152AC80
extern float* w97p_mdl_head_141a56530(float* out, void* mdl); // 0x141A57130
extern void w97w_sound_set_pos_14152fdc0(std::uint32_t handle, const float* pos); // 0x1415309C0

static W97wKey make_wkey(const char* name, u32 len) noexcept {
    W97wKey k{ len, 0, 1029u, reinterpret_cast<u64>(name) & 0x0000FFFFFFFFFFFFull };
    return k;
}

static bool has_wfield(const u32* msg, const char* name, u32 len, u64 end) noexcept {
    W97wKey k = make_wkey(name, len);
    return reinterpret_cast<u64>(w97p_map_find_1402874f0(msg, &k)) != end;
}

static const u8* get_wfield(const u32* msg, const char* name, u32 len) noexcept {
    W97wKey k = make_wkey(name, len);
    u64 end = (*w97_at<const u64>(msg, 2) & 0x0000FFFFFFFFFFFFull) + 32ull * msg[0];
    u8* found = w97p_map_find_1402874f0(msg, &k);
    if (reinterpret_cast<u64>(found) == end) {
        std::memset(g_w97p_empty_val_14329d178, 0, sizeof(g_w97p_empty_val_14329d178));
        return g_w97p_empty_val_14329d178;
    }
    return found + 16;
}

} // namespace

// 0x142280B00 (837B) [IDA 0x14227FF00]
void MessageSerializerOnResizeBufferTextureCompleted(u8* self, const u32* msg) {
    u64 end = (*w97_at<const u64>(msg, 2) & 0x0000FFFFFFFFFFFFull) + 32ull * msg[0];
    if (!has_wfield(msg, "id", 2, end) || !has_wfield(msg, "reqId", 5, end) || !has_wfield(msg, "success", 7, end)) {
        char buf[560]{};
        W97wLogMsg log{ 0, "Received resize BufferTexture completed request with missing fields.", buf, 512, 0, 4, 0, "BNL_Scene" };
        Adapt_w57b_LogBegin(&log, kMsgSerFile, 485);
        Adapt_w57b_LogEnd(&log);
        Adapt_w57b_LogFlush(&log);
        return;
    }

    W97wKey k_ok = make_wkey("success", 7);
    u8* ok_entry = w97p_map_find_1402874f0(msg, &k_ok);
    bool success = false;
    if (reinterpret_cast<u64>(ok_entry) == end) {
        std::memset(g_w97p_empty_val_14329d178, 0, sizeof(g_w97p_empty_val_14329d178));
    } else {
        success = (*w97_at<const u16>(ok_entry, 30) == 10u);
    }
    i32 req_id = *reinterpret_cast<const i32*>(get_wfield(msg, "reqId", 5));
    i32 id = *reinterpret_cast<const i32*>(get_wfield(msg, "id", 2));

    u64 raw = reinterpret_cast<u64>(self + 128);
    u64 cb = (*reinterpret_cast<u8*>(raw) & 1u) ? (*reinterpret_cast<u64*>(raw) & ~1ull) : raw;
    using CbFn = void(__fastcall*)(u64, i32*, i32*, bool*);
    (*reinterpret_cast<CbFn**>(cb))[1](cb, &id, &req_id, &success);
}

// 0x141383540 (832B) [IDA 0x141382940]
void MissileUpdateVisuals(u8* m) {
    i32 guard = 0;
    w96e_pos_calc_141a4e5b0(&guard, w93d_world_ctx_140213fe0());
    float up[3]{};
    w97w_missile_pos_14137cf30(m, up);

    if (u8* fx = *w97_at<u8*>(m, 64)) {
        W97wMat4 mat{ { g_w97p_id0_1425e76e0, g_w97p_id1_1425e76f0, g_w97p_id2_1425e7710, g_w97p_id3_1425e7720 } };
        w97w_missile_xform_14137a2b0(m, &mat, m + 140, up);
        w97w_mdl_set_xform_141a57510(*w97_at<void*>(fx, 24), &mat);

        if (u8* trail = *w97_at<u8*>(m, 216)) {
            u32 idx = *w97_at<u32>(trail, 48);
            float* dst = reinterpret_cast<float*>(trail + idx * 12);
            dst[0] = mat.row[3].m128_f32[0];
            dst[1] = mat.row[3].m128_f32[1];
            dst[2] = mat.row[3].m128_f32[2];
            *w97_at<u32>(trail, 48) = (idx + 1u) & 3u;
        }

        float ttl = w97w_missile_ttl_141378260(m);
        w97w_fx_tick_141392c10(*w97_at<void*>(m, 64));
        if (*w97_at<u32>(m, 524) && ttl <= 0.0f) {
            w97ak_missile_end_141377e50(m);
            return;
        }

        if (*w97_at<i32>(m, 652) != -1) {
            u32 df = g_w97w_dbg_flags_142baa260;
            if ((df & 0x700000u) != 0) {
                float r = (df & 0x100000u) ? static_cast<float>(g_w97w_dbg_vals_142baa268[20]) : 1.0f;
                float g = (df & 0x200000u) ? static_cast<float>(g_w97w_dbg_vals_142baa268[21]) : 1.0f;
                float b = (df & 0x400000u) ? static_cast<float>(g_w97w_dbg_vals_142baa268[22]) : 1.0f;
                float rgb[3]{
                    std::fmax(0.0f, std::fmin(r, 1.0f)),
                    std::fmax(0.0f, std::fmin(g, 1.0f)),
                    std::fmax(0.0f, std::fmin(b, 1.0f))
                };
                w97w_mdl_set_rgb_141a56e50(*reinterpret_cast<void**>(*w97_at<u8*>(m, 64) + 24), rgb);
            }
            if ((g_w97w_dbg_flags_142baa260 & 0x800000u) != 0) {
                *w97_at<float>(m, 420) = static_cast<float>(g_w97w_dbg_vals_142baa268[23]);
            }
        }

        u8* fx2 = *w97_at<u8*>(m, 64);
        if (!*w97_at<void*>(fx2, 32) && w97l_mdl_ready2_141a569b0(*w97_at<void*>(fx2, 24))) {
            w97w_fx_attach_141391550(fx2, 6, kMissileFile, 2245);
        }
        fx2 = *w97_at<u8*>(m, 64);
        if (w96e_pos_obj_ok_141a574e0(*w97_at<void*>(fx2, 24)) &&
            (*w97_at<u32>(m, 224) & 0x90000u) == 0x10000u) {
            w97w_fx_show_141392d10(fx2, 1);
            *w97_at<u32>(m, 224) |= 0x80000u;
        }
        w97w_fx_commit_141394430(*w97_at<void*>(m, 64));
    }

    u32 snd = *w97_at<u32>(m, 252);
    if (w97o_sound_live_14152a080(snd)) {
        float pos[3]{};
        if (u8* fx = *w97_at<u8*>(m, 64)) {
            w97p_mdl_head_141a56530(pos, *w97_at<void*>(fx, 24));
        } else {
            std::memcpy(pos, m + 140, 12);
        }
        w97w_sound_set_pos_14152fdc0(snd, pos);
    }
}

// 0x1422807C0 (823B) [IDA 0x14227FBC0]
void MessageSerializerOnRepositionTexture(u8* self, const u32* msg) {
    u64 end = (*w97_at<const u64>(msg, 2) & 0x0000FFFFFFFFFFFFull) + 32ull * msg[0];
    if (!has_wfield(msg, "id", 2, end) || !has_wfield(msg, "x_pos", 5, end) || !has_wfield(msg, "y_pos", 5, end)) {
        char buf[560]{};
        W97wLogMsg log{ 0, "Received reposition texture request with missing fields.", buf, 512, 0, 4, 0, "BNL_Scene" };
        Adapt_w57b_LogBegin(&log, kMsgSerFile, 712);
        Adapt_w57b_LogEnd(&log);
        Adapt_w57b_LogFlush(&log);
        return;
    }

    i32 xy[2];
    xy[0] = *reinterpret_cast<const i32*>(get_wfield(msg, "x_pos", 5));
    xy[1] = *reinterpret_cast<const i32*>(get_wfield(msg, "y_pos", 5));
    i32 id = *reinterpret_cast<const i32*>(get_wfield(msg, "id", 2));

    u64 raw = reinterpret_cast<u64>(self + 848);
    u64 cb = (*reinterpret_cast<u8*>(raw) & 1u) ? (*reinterpret_cast<u64*>(raw) & ~1ull) : raw;
    using CbFn = void(__fastcall*)(u64, i32*, i32*);
    (*reinterpret_cast<CbFn**>(cb))[1](cb, &id, xy);
}
