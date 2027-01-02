// Wave 99 Batch 23: GameCombat / UI Input / Frame Render / Lua GC / Texture Quad rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/game.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99ge_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

} // namespace

extern "C" {

extern float dword_142B8C258;
extern float dword_142B8C254;
extern u32 dword_142D1E728;
extern void sub_1408CB370(void* a1, void* a2, void* a3);

extern void sub_1408DCB20();
extern u64 sub_1408DD6A0(void* vec, u64 cap);
extern void* sub_1414C3D20(void* tex);
extern u64 sub_1408DA5D0(void* batcher, u32 vert_cnt, u64 limit);

extern float* sub_14093BDA0(void* out_vec, const float* in_vec, float sin_a, float cos_a, u64 pivot);

extern i32 sub_14097AB00(void* ctx);
extern i32 dword_142D1E13C;
extern i32 dword_142B92020;
extern void* qword_142CB24C0;
extern void* qword_142D1E130;
extern u64 xmmword_14276E4A0[2];
extern u64 xmmword_14276E4B0[2];
extern void sub_140A18E30(u64 count, const void* src, void* dst);
extern float dword_142D1E138;

extern void* qword_142D1DB00;
extern void* sub_1411F6DE0(u32 pool_id, i32* out_idx, u64 flags);
extern void sub_1404FFA10(void* dst, u64 val, u64 len);

} // extern "C"

namespace wow::game {

// 0x1408C4880 (837B) - SimpleTopDispatchMouseMove
u8 SimpleTopDispatchMouseMove(void* top, const u8* evt_in) {
    const u8 prev_mode = w99ge_at<u8>(top, 4008);
    w99ge_at<u8>(top, 4008) = 2;

    u8 evt[36];
    std::memcpy(evt, evt_in, 36);
    *reinterpret_cast<float*>(evt + 16) = *reinterpret_cast<const float*>(evt_in + 16) * dword_142B8C254;
    *reinterpret_cast<float*>(evt + 20) = *reinterpret_cast<const float*>(evt_in + 20) * dword_142B8C258;
    dword_142D1E728 = *reinterpret_cast<const u32*>(evt + 28);

    using HookFn = u8 (*)(void*, u64);
    auto hook = w99ge_at<HookFn>(top, 3712);
    void* capture = w99ge_at<void*>(top, 672);

    u8 result = 0;
    const u32 drag_state = w99ge_at<u32>(top, 432) - 1u;
    if (drag_state <= 1u) {
        if (void* drag = w99ge_at<void*>(top, 424)) {
            sub_1408CB370(static_cast<u8*>(drag) + 40, top, reinterpret_cast<void*>(hook));
        }
        w99ge_at<void*>(top, 424) = nullptr;
        w99ge_at<u32>(top, 432) = 0;
    } else if (hook != nullptr && capture == nullptr && hook(evt, 0ULL) != 0) {
        result = 0;
    } else if (capture != nullptr) {
        if (*reinterpret_cast<const u32*>(evt + 8) == 0) {
            w99ge_at<void*>(top, 672) = nullptr;
            w99ge_at<u32>(top, 680) = 0;
        }
        w99ge_at<u8>(top, 3770) = 1;
        using DispatchFn = void (*)(void*, void*, u64);
        void** vtbl = *reinterpret_cast<void***>(capture);
        reinterpret_cast<DispatchFn>(vtbl[184 / 8])(capture, evt, 0ULL);
        w99ge_at<u8>(top, 3770) = 0;
    } else {
        result = 1;
    }

    w99ge_at<u8>(top, 4008) = prev_mode;
    return result;
}

// 0x1408DC2F0 (808B) - SimpleBatchMergeDrawCalls
u64 SimpleBatchMergeDrawCalls(u64* batcher) {
    sub_1408DCB20();
    const u64 item_count = batcher[1];
    u64* draw_vec = batcher + 3;
    u64 result = sub_1408DD6A0(draw_vec, item_count);

    u32 total_verts = 0;
    u32 total_indices = 0;
    u8* prev_item = nullptr;
    for (u16 i = 0; i < item_count; ++i) {
        u8* item = reinterpret_cast<u8*>(batcher[0]) + 144ULL * i;
        bool merged = false;
        if (prev_item != nullptr &&
            item[16] == 0 && prev_item[16] == 0 &&
            w99ge_at<float>(prev_item, 80) == w99ge_at<float>(item, 80) &&
            w99ge_at<float>(prev_item, 84) == w99ge_at<float>(item, 84) &&
            w99ge_at<u32>(item, 88) == w99ge_at<u32>(prev_item, 88) &&
            item[92] == prev_item[92]) {
            const u32 tex_cnt = static_cast<u32>(item[92]) + 1u;
            bool same_tex = true;
            for (u32 t = 0; t < tex_cnt; ++t) {
                void* a = sub_1414C3D20(w99ge_at<void*>(item, 112 + 8LL * t));
                void* b = sub_1414C3D20(w99ge_at<void*>(prev_item, 112 + 8LL * t));
                if (a != b) {
                    same_tex = false;
                    break;
                }
            }
            merged = same_tex;
        }

        if (!merged) {
            struct DrawCall {
                u16 first_item;
                u16 pad;
                u32 item_cnt;
                u32 idx_cnt;
                u32 idx_start;
                u32 vert_cnt;
            };
            DrawCall dc{};
            dc.first_item = i;
            if (item[16] == 0) {
                dc.idx_start = total_indices;
            }
            const u64 cap = draw_vec[2] & 0x7FFFFFFFFFFFFFFFULL;
            if (draw_vec[1] == cap) {
                sub_1408DD6A0(draw_vec, cap + 1);
            }
            u8* dst = reinterpret_cast<u8*>(draw_vec[0]) + 20ULL * draw_vec[1];
            std::memcpy(dst, &dc, sizeof(dc));
            ++draw_vec[1];
            prev_item = item;
        }

        if (item[16] == 0) {
            u8* last = reinterpret_cast<u8*>(draw_vec[0]) + 20ULL * (draw_vec[1] - 1);
            const u16 ic = w99ge_at<u16>(item, 96);
            const u16 vc = w99ge_at<u16>(item, 98);
            ++w99ge_at<u32>(last, 4);
            w99ge_at<u32>(last, 8) += ic;
            w99ge_at<u32>(last, 16) += vc;
            total_indices += ic;
            total_verts += vc;
        }
        result = i + 1u;
    }

    if (item_count != 0 && (total_verts >= 0x10000u || total_indices >= 0x40000u)) {
        return sub_1408DA5D0(batcher, total_verts, 0x7FFFFFFFFFFFFFFFULL);
    }
    return result;
}

// 0x1408FB290 (795B) - SimpleTextureBuildQuadVertices
u32 SimpleTextureBuildQuadVertices(void* tex, const float* rect, float* out_verts) {
    const float scale = w99ge_at<float>(tex, 448);
    const float z_off = w99ge_at<float>(tex, 452);
    const float rot = w99ge_at<float>(tex, 880);
    const u8* extra = w99ge_at<const u8*>(tex, 536);

    const auto read_off = [extra](std::ptrdiff_t off, float& ox, float& oy, float& oz) {
        if (extra != nullptr) {
            ox = *reinterpret_cast<const float*>(extra + off);
            oy = *reinterpret_cast<const float*>(extra + off + 4);
            oz = *reinterpret_cast<const float*>(extra + off + 8);
        } else {
            ox = oy = oz = 0.0f;
        }
    };

    const float bx[4] = {rect[1], rect[1], rect[3], rect[3]};
    const float by[4] = {rect[2], rect[0], rect[2], rect[0]};
    const std::ptrdiff_t offs[4] = {528, 540, 552, 564};

    if (rot == 0.0f) {
        for (u32 i = 0; i < 4; ++i) {
            float ox, oy, oz;
            read_off(offs[i], ox, oy, oz);
            out_verts[3 * i + 0] = ox * scale + bx[i];
            out_verts[3 * i + 1] = oy * scale + by[i];
            out_verts[3 * i + 2] = oz * scale + z_off;
        }
        u32 last_bits = 0;
        std::memcpy(&last_bits, &out_verts[11], sizeof(last_bits));
        return last_bits;
    }

    const float sin_a = std::sin(rot);
    const float cos_a = std::cos(rot);
    float pivot_f[2] = {
        (rect[3] - rect[1]) * (w99ge_at<float>(tex, 884) - 0.5f) + (rect[1] + rect[3]) * 0.5f,
        (rect[2] - rect[0]) * (w99ge_at<float>(tex, 888) - 0.5f) + (rect[0] + rect[2]) * 0.5f,
    };
    u64 pivot_u64 = 0;
    std::memcpy(&pivot_u64, pivot_f, sizeof(pivot_u64));

    u32 last_bits = 0;
    for (u32 i = 0; i < 4; ++i) {
        float ox, oy, oz;
        read_off(offs[i], ox, oy, oz);
        float in_v[3] = {ox * scale + bx[i], oy * scale + by[i], oz * scale + z_off};
        float tmp[4] = {};
        float* res = sub_14093BDA0(tmp, in_v, sin_a, cos_a, pivot_u64);
        out_verts[3 * i + 0] = res[0];
        out_verts[3 * i + 1] = res[1];
        out_verts[3 * i + 2] = res[2];
        std::memcpy(&last_bits, &res[2], sizeof(last_bits));
    }
    return last_bits;
}

// 0x14059EB00 (777B) - LuaGcMarkObjectGray
u64 LuaGcMarkObjectGray(void* global_state, void* obj) {
    w99ge_at<u8>(obj, 17) &= 0xFCu;
    i32 kind = static_cast<i32>(w99ge_at<u8>(obj, 16)) - 4;
    for (;;) {
        switch (kind) {
            case 1:
                w99ge_at<void*>(obj, 56) = w99ge_at<void*>(global_state, 56);
                w99ge_at<void*>(global_state, 56) = obj;
                return reinterpret_cast<u64>(obj);
            case 2:
                w99ge_at<void*>(obj, 24) = w99ge_at<void*>(global_state, 56);
                w99ge_at<void*>(global_state, 56) = obj;
                return reinterpret_cast<u64>(obj);
            case 3: {
                void* mt = w99ge_at<void*>(obj, 24);
                w99ge_at<u8>(obj, 17) |= 4u;
                if (mt != nullptr && (w99ge_at<u8>(mt, 17) & 3u) != 0) {
                    LuaGcMarkObjectGray(global_state, mt);
                }
                obj = w99ge_at<void*>(obj, 32);
                const u8 marked = w99ge_at<u8>(obj, 17);
                if ((marked & 3u) != 0) {
                    w99ge_at<u8>(obj, 17) = static_cast<u8>(marked & 0xFCu);
                    kind = static_cast<i32>(w99ge_at<u8>(obj, 16)) - 4;
                    if (static_cast<u32>(kind) <= 6u) {
                        continue;
                    }
                }
                return marked;
            }
            case 4:
                w99ge_at<void*>(obj, 200) = w99ge_at<void*>(global_state, 56);
                w99ge_at<void*>(global_state, 56) = obj;
                return reinterpret_cast<u64>(obj);
            case 5:
                w99ge_at<void*>(obj, 112) = w99ge_at<void*>(global_state, 56);
                w99ge_at<void*>(global_state, 56) = obj;
                return reinterpret_cast<u64>(obj);
            case 6: {
                void* uv_val = w99ge_at<void*>(obj, 24);
                if (w99ge_at<i32>(uv_val, 8) >= 4) {
                    void* gc_val = w99ge_at<void*>(uv_val, 0);
                    if ((w99ge_at<u8>(gc_val, 17) & 3u) != 0) {
                        LuaGcMarkObjectGray(global_state, gc_val);
                        uv_val = w99ge_at<void*>(obj, 24);
                    }
                }
                if (uv_val == static_cast<u8*>(obj) + 32) {
                    w99ge_at<u8>(obj, 17) |= 4u;
                }
                return reinterpret_cast<u64>(static_cast<u8*>(obj) + 32);
            }
            default:
                return static_cast<u64>(kind);
        }
    }
}

// 0x1408B7AA0 (752B) - FullscreenFadeRenderQuad
u64 FullscreenFadeRenderQuad(void* tex, const u64* uv_pair, void* target) {
    dword_142D1E13C += sub_14097AB00(tex);
    const i32 period = 1000 / dword_142B92020;
    if (dword_142D1E13C < period) {
        return static_cast<u32>(period);
    }
    dword_142D1E13C = 0;

    void** vtbl = *reinterpret_cast<void***>(qword_142CB24C0);
    using VoidU64Fn = void (*)(void*, u64);
    using SetTexFn = void (*)(void*, u8, u64, void*);
    using MapBufFn = void* (*)(void*, u8, u64, u64);
    using UnmapBufFn = void (*)(void*, u8, u64);
    using DrawFn = u64 (*)(void*, u64, u64);

    reinterpret_cast<VoidU64Fn>(vtbl[56 / 8])(qword_142CB24C0, static_cast<u32>(1000 % dword_142B92020));
    reinterpret_cast<VoidU64Fn>(vtbl[144 / 8])(qword_142CB24C0, reinterpret_cast<u64>(target));

    float* vp = reinterpret_cast<float*>(qword_142CB24C0);
    if (vp[7] != 0.0f || vp[8] != 1.0f || vp[9] != 0.0f ||
        vp[10] != 1.0f || vp[11] != 0.000015258789f || vp[12] != 1.0f) {
        vp[7] = 0.0f;
        vp[8] = 1.0f;
        vp[9] = 0.0f;
        vp[10] = 1.0f;
        vp[11] = 0.000015258789f;
        vp[12] = 1.0f;
        w99ge_at<u8>(qword_142CB24C0, 24) = 1;
    }

    for (u64 stage = 0; stage < 4; ++stage) {
        reinterpret_cast<SetTexFn>(vtbl[48 / 8])(qword_142CB24C0, 2u, stage, tex);
    }
    reinterpret_cast<VoidU64Fn>(vtbl[136 / 8])(qword_142CB24C0, reinterpret_cast<u64>(qword_142D1E130));

    u8 quad_verts[112];
    std::memset(quad_verts, 0, sizeof(quad_verts));
    const u64 uv = *uv_pair;
    const u64 pos0 = 0x3F800000BF800000ULL;
    const u64 pos1 = xmmword_14276E4A0[1];
    const u64 pos2 = 0x3F8000003F800000ULL;
    const u64 pos3 = xmmword_14276E4B0[1];
    const u64 positions[4] = {pos0, pos1, pos2, pos3};
    for (u32 i = 0; i < 4; ++i) {
        std::memcpy(quad_verts + 28ULL * i, &positions[i], 8);
        std::memcpy(quad_verts + 28ULL * i + 8, &uv, 8);
        std::memcpy(quad_verts + 28ULL * i + 16, &uv, 8);
    }

    void* vb = reinterpret_cast<MapBufFn>(vtbl[344 / 8])(qword_142CB24C0, 0u, 1ULL, 80ULL);
    sub_140A18E30(4ULL, quad_verts, vb);
    reinterpret_cast<UnmapBufFn>(vtbl[352 / 8])(qword_142CB24C0, 0u, 1ULL);

    float* cb = static_cast<float*>(reinterpret_cast<MapBufFn>(vtbl[344 / 8])(qword_142CB24C0, 2u, 1ULL, 16ULL));
    cb[0] = cb[1] = cb[2] = cb[3] = dword_142D1E138;
    reinterpret_cast<UnmapBufFn>(vtbl[352 / 8])(qword_142CB24C0, 2u, 1ULL);

    return reinterpret_cast<DrawFn>(vtbl[312 / 8])(qword_142CB24C0, 3ULL, 1ULL);
}

// 0x1408A8A50 (714B) - SoundChannelPoolAllocAndInit
void* SoundChannelPoolAllocAndInit() {
    void* pool = qword_142D1DB00;
    i32 slot_idx = 0;
    void* obj = sub_1411F6DE0(w99ge_at<u32>(pool, 40), &slot_idx, 0ULL);
    if (obj != nullptr) {
        const u32 stride = w99ge_at<u32>(pool, 8);
        w99ge_at<i32>(obj, static_cast<std::ptrdiff_t>(stride) - 4) = slot_idx;
        ++w99ge_at<i64>(pool, 16);
        ++w99ge_at<i64>(pool, 24);
    }
    sub_1404FFA10(static_cast<u8*>(obj) + 1, 0ULL, 259ULL);
    w99ge_at<u8>(obj, 0) = 0;
    w99ge_at<u32>(obj, 260) = 0;
    w99ge_at<u64>(obj, 264) = 0;
    void* self_list = static_cast<u8*>(obj) + 272;
    w99ge_at<void*>(obj, 272) = self_list;
    w99ge_at<void*>(obj, 280) = self_list;
    std::memset(static_cast<u8*>(obj) + 288, 0, 24);
    w99ge_at<u32>(obj, 312) = 1;
    w99ge_at<u32>(obj, 316) = 256;
    w99ge_at<u64>(obj, 320) = 0x7FFFFFFFULL;
    w99ge_at<u64>(obj, 328) = 1;
    std::memset(static_cast<u8*>(obj) + 336, 0, 88);
    return obj;
}

} // namespace wow::game
