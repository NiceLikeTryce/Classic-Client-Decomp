// Wave 99 Batch 4: Tier 2 WorldClient2 / Map / Terrain / WMO / Sorting rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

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
inline T& w99d_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

struct W99dRenderKey88 {
    u64 k[4];
    u8 payload[56];
};
static_assert(sizeof(W99dRenderKey88) == 88, "W99dRenderKey88 must be 88 bytes");

inline bool w99d_key88_less(const W99dRenderKey88& a, const W99dRenderKey88& b) noexcept {
    for (int i = 0; i < 4; ++i) {
        if (a.k[i] != b.k[i]) return a.k[i] < b.k[i];
    }
    return false;
}

inline bool w99d_key88_eq(const W99dRenderKey88& a, const W99dRenderKey88& b) noexcept {
    return a.k[0] == b.k[0] && a.k[1] == b.k[1] && a.k[2] == b.k[2] && a.k[3] == b.k[3];
}

inline bool w99d_node_less(const void* a, const void* b) noexcept {
    u8 la = *reinterpret_cast<const u8*>(static_cast<const u8*>(a) + 219);
    u8 lb = *reinterpret_cast<const u8*>(static_cast<const u8*>(b) + 219);
    if (la != lb) return la < lb;
    return *reinterpret_cast<const u64*>(a) < *reinterpret_cast<const u64*>(b);
}

inline bool w99d_node_eq(const void* a, const void* b) noexcept {
    u8 la = *reinterpret_cast<const u8*>(static_cast<const u8*>(a) + 219);
    u8 lb = *reinterpret_cast<const u8*>(static_cast<const u8*>(b) + 219);
    return la == lb && *reinterpret_cast<const u64*>(a) == *reinterpret_cast<const u64*>(b);
}

struct W99dVec3 {
    float x, y, z;
};

inline bool w99d_vec3_less(const W99dVec3& a, const W99dVec3& b) noexcept {
    if (std::fabs(a.x - b.x) >= 1.1920929e-7f) return a.x < b.x;
    return a.y < b.y;
}

static constexpr const char* kWorldFrameFile =
    "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\WoW\\Source\\WorldFrame\\WorldFrame.cpp";

} // namespace

extern "C" {

extern W99dRenderKey88* sub_141B60780(W99dRenderKey88* a, W99dRenderKey88* b, W99dRenderKey88* c, u8 mode);
extern void sub_141B60CB0(W99dRenderKey88* first, W99dRenderKey88* last, u8 mode);
extern void sub_141B60F60(W99dRenderKey88* first, W99dRenderKey88* last, u8 mode);
extern void sub_141B40180(void* tile, u64 mask);
extern void sub_141B45170(void* tile);
extern void sub_141B3FAF0(void* tile);
extern u64 cfgmm_141b3df80(void* map, void* tile, u64 stage);
extern u64 sub_141A4E380();
extern u32 sub_1408AC720(int a1, int a2, int a3, int a4, int a5);
extern void sub_1408A9D80(void* req, u32 prio);
extern void* sub_141A6E8E0();
extern u64 sub_140215300_w16();
extern void sub_141B45B60(void* tile);
extern u8 sub_1414C4200(void* tex);
extern u64 sub_1414C3D20(void* tex);
extern void cfgrt_1414c5a70(void* tex, u32 prio);
extern void* cfg2_141a8aee0(void* wmo, u64 a2, u32 grp_idx, u64 a4);
extern u8 sub_141B216D0(void* grp, const float* ray, float* t_a, int* idx_a, float* t_b, int* idx_b);
extern u8 sub_141A8E110(void* wmo, u32 grp_idx, const float* ray, float* t_out, u32* hit_grp, int* hit_flag);
extern void cfg2_141159510(void* phys);
extern u32 sub_141AB4050(void* world, const float* p0, const float* p1, float* t_io);
extern void sub_14115FE60(void* phys, const float* p0, const float* p1, float* t_io, u64 a5, int a6);
extern void sub_14115FE50(void* phys);
extern void sub_1414FB710(void* ctx, void* cbuf);
extern void ext_wrap_141b25bb0(void* grp, void* gfx);
extern u8 sub_141B24070(void* grp);
extern void sub_141504300(void* gfx, void* prog, u32 a3, u32 a4, u8 blend, int a6, int a7,
                          int no_tex, int fade, int a10, int a11);
extern void* sub_1414C3AC0(void* tex);
extern void* sub_1414C3D80();
extern void* sub_141484770(const void* guid, u64 mask, const char* file, u64 line);
extern void* sub_141268AF0();
extern u32 sub_1412B78A0(void* unit, u32 flags);
extern u8 od_unit_can_interact_1412385F8(void* player, void* unit);
extern u8 sub_1401FEC20(void* unit);
extern u8 sub_1412D6900(void* unit);
extern u8 sub_1412D6920(void* unit);
extern void sub_14118E340(void* mv, float* out_pos, void* src);
extern u8 cfgrt_141297ab0(void* obj_base);
extern u8 sub_1412B8000(void* player, void* unit);
extern void** sub_141ADCFD0(void** a, void** b, void** c, u8 mode);
extern void sub_141ADE030(void** first, void** last, u8 mode);

extern float dword_142BC4A80;
extern float xmmword_1425E76E0[4];
extern float xmmword_1425E76F0[4];
extern float xmmword_1425E7710[4];
extern void* qword_143248C20;
extern u32 dword_143248C1C;
extern u32 dword_143248C28;
extern u8 xmmword_142BABE58[16];
extern u32 dword_1427BD3C0[];

} // extern "C"

// 0x141B60E80 (1583B) - WorldIntroSort88ByteRenderKeys
void WorldIntroSort88ByteRenderKeys(W99dRenderKey88* first, W99dRenderKey88* last, i64 depth_limit, u8 mode) {
    while ((last - first) >= 33 && depth_limit > 0) {
        std::ptrdiff_t n = last - first;
        std::ptrdiff_t step = n / 8;
        W99dRenderKey88* mid = first + n / 2;
        W99dRenderKey88* m1 = sub_141B60780(first, first + step, first + 2 * step, mode);
        W99dRenderKey88* m2 = sub_141B60780(mid - step, mid, mid + step, mode);
        W99dRenderKey88* m3 = sub_141B60780(last - 1 - 2 * step, last - 1 - step, last - 1, mode);
        W99dRenderKey88* piv_it = sub_141B60780(m1, m2, m3, mode);

        W99dRenderKey88 piv = *piv_it;
        *piv_it = *(last - 1);
        *(last - 1) = piv;

        W99dRenderKey88* eq_lo = first;
        W99dRenderKey88* eq_hi = last - 1;
        W99dRenderKey88* lo = first;
        W99dRenderKey88* hi = last - 1;

        for (;;) {
            while (w99d_key88_less(*lo, *(last - 1))) ++lo;
            do {
                --hi;
            } while (w99d_key88_less(*(last - 1), *hi) && hi != first);
            if (lo >= hi) break;

            W99dRenderKey88 tmp = *lo;
            *lo = *hi;
            *hi = tmp;

            if (w99d_key88_eq(*lo, *(last - 1))) {
                W99dRenderKey88 s = *eq_lo;
                *eq_lo++ = *lo;
                *lo = s;
            }
            if (w99d_key88_eq(*hi, *(last - 1))) {
                --eq_hi;
                W99dRenderKey88 s = *eq_hi;
                *eq_hi = *hi;
                *hi = s;
            }
            ++lo;
        }

        W99dRenderKey88 tmp_end = *lo;
        *lo = *(last - 1);
        *(last - 1) = tmp_end;

        W99dRenderKey88* left_end = lo - 1;
        for (W99dRenderKey88* p = first; p < eq_lo; ++p, --left_end) {
            W99dRenderKey88 s = *p;
            *p = *left_end;
            *left_end = s;
        }
        W99dRenderKey88* right_beg = lo + 1;
        for (W99dRenderKey88* p = last - 2; p > eq_hi; --p, ++right_beg) {
            W99dRenderKey88 s = *right_beg;
            *right_beg = *p;
            *p = s;
        }

        depth_limit >>= 1;
        WorldIntroSort88ByteRenderKeys(first, left_end + 1, depth_limit, mode);
        first = right_beg;
    }

    if ((last - first) >= 33) {
        sub_141B60CB0(first, last, mode);
        sub_141B60F60(first, last, mode);
        return;
    }

    for (W99dRenderKey88* it = first + 1; it < last; ++it) {
        W99dRenderKey88 val = *it;
        W99dRenderKey88* hole = it;
        while (hole != first && w99d_key88_less(val, *(hole - 1))) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
}

// 0x141B45CC0 (1483B) - WorldLoadAdtMapObjChunksAndTextures
u64 WorldLoadAdtMapObjChunksAndTextures(void* tile) {
    u32 flags = w99d_at<u32>(tile, 16);
    if ((flags & 0x20000u) != 0) return flags;

    if ((flags & 0x40u) == 0) {
        bool ready = false;
        bool failed = false;
        void* obj_file = w99d_at<void*>(tile, 104);
        if (w99d_at<u8>(tile, 207) >= 2u) {
            if (!obj_file) {
                ready = true;
            } else {
                failed = (w99d_at<u8>(obj_file, 2168) & 1u) != 0;
                ready = !failed && (w99d_at<void*>(obj_file, 56) == nullptr);
            }
        } else {
            void* tex_file = w99d_at<void*>(tile, 120);
            u8 tf = w99d_at<u8>(tex_file, 2168);
            u8 of = w99d_at<u8>(obj_file, 2168);
            bool tr = ((tf & 1u) == 0) && (w99d_at<void*>(tex_file, 56) == nullptr);
            bool or_ = ((of & 1u) == 0) && (w99d_at<void*>(obj_file, 56) == nullptr);
            ready = tr && or_;
            failed = ((tf | of) & 1u) != 0;
        }

        if (!ready) {
            if (failed) {
                u64 res = cfgmm_141b3df80(w99d_at<void*>(tile, 24), tile, 2);
                w99d_at<u32>(tile, 16) |= 0x20000u;
                return res;
            }
            if ((sub_141A4E380() & 1uLL) != 0) {
                u32 prio = sub_1408AC720(1, 1, 1, 0, 0);
                void** files = reinterpret_cast<void**>(static_cast<u8*>(tile) + 88);
                for (int i = 0; i < 5; ++i) {
                    if (files[i]) {
                        void* req = w99d_at<void*>(files[i], 56);
                        if (req) sub_1408A9D80(req, prio);
                    }
                }
            }
            return 0;
        }

        if (w99d_at<void*>(tile, 120)) {
            sub_141B40180(tile, 4);
            obj_file = w99d_at<void*>(tile, 104);
        }
        if (obj_file) {
            u32 rem = w99d_at<u32>(obj_file, 72);
            u8* ptr = w99d_at<u8*>(obj_file, 64);
            while (rem) {
                u32 tag = *reinterpret_cast<u32*>(ptr);
                u32 len = *reinterpret_cast<u32*>(ptr + 4);
                void* body = ptr + 8;
                switch (tag) {
                    case 0x4D574453u: w99d_at<void*>(tile, 496) = body; break;
                    case 0x4D4D4458u: w99d_at<void*>(tile, 392) = body; break;
                    case 0x4D4D4944u: w99d_at<void*>(tile, 400) = body; break;
                    case 0x4D574452u: w99d_at<void*>(tile, 488) = body; break;
                    case 0x4D574944u: w99d_at<void*>(tile, 416) = body; break;
                    case 0x4D574D4Fu: w99d_at<void*>(tile, 408) = body; break;
                    case 0x4D4C4D58u: w99d_at<void*>(tile, 472) = body; break;
                    case 0x4D4C4442u: w99d_at<void*>(tile, 448) = body; break;
                    case 0x4D4C4444u:
                        w99d_at<void*>(tile, 424) = body;
                        w99d_at<u32>(tile, 456) = len / 36u;
                        break;
                    case 0x4D4C444Cu: w99d_at<void*>(tile, 440) = body; break;
                    case 0x4D4C4458u: w99d_at<void*>(tile, 432) = body; break;
                    case 0x4D4C4644u: w99d_at<void*>(tile, 512) = body; break;
                    case 0x4D4C4D42u: w99d_at<void*>(tile, 480) = body; break;
                    case 0x4D4C4D44u:
                        w99d_at<void*>(tile, 464) = body;
                        w99d_at<u32>(tile, 504) = len / 40u;
                        break;
                    default: break;
                }
                ptr = static_cast<u8*>(body) + len;
                rem = rem - 8u - len;
            }
        }
        sub_141B45170(tile);
        sub_141B3FAF0(tile);
        u64 res = cfgmm_141b3df80(w99d_at<void*>(tile, 24), tile, 2);
        w99d_at<u32>(tile, 16) |= 0x40u;
        return res;
    }

    if ((w99d_at<u8>(tile, 200) & 2u) == 0) {
        void* bud = sub_141A6E8E0();
        if (w99d_at<u32>(bud, 12) < 4u && (sub_140215300_w16() & 0x100uLL) != 0) {
            sub_141B45B60(tile);
            ++w99d_at<u32>(bud, 12);
        }
    }

    if ((w99d_at<u32>(tile, 16) & 0x100000u) == 0) {
        void** texs = reinterpret_cast<void**>(static_cast<u8*>(tile) + 216);
        bool all_loaded = true;
        bool all_valid = true;
        for (int i = 0; i < 2; ++i) {
            if (texs[i] && !sub_1414C4200(texs[i])) {
                all_loaded = false;
                if (!sub_1414C3D20(texs[i])) all_valid = false;
            }
        }
        if (all_valid) w99d_at<u32>(tile, 16) |= 0x80000u;
        if (all_loaded) {
            w99d_at<u32>(tile, 16) |= 0x100000u;
        } else if ((sub_141A4E380() & 1uLL) != 0) {
            u32 prio = sub_1408AC720(1, 1, 1, 0, 0);
            for (int i = 0; i < 2; ++i) {
                if (texs[i] && !sub_1414C4200(texs[i])) {
                    cfgrt_1414c5a70(texs[i], prio);
                }
            }
        }
    }
    return 0;
}

// 0x141ABD0B0 (1453B) - WorldTraceWmoGroupRayAndLiquid
void WorldTraceWmoGroupRayAndLiquid(void* ctx, void* wmo_inst, u32 grp_idx, const float* p0,
                                    const float* p1, void* hit_a, void* hit_b) {
    void* wmo = w99d_at<void*>(wmo_inst, 88);
    void* grp = cfg2_141a8aee0(wmo, 0, grp_idx, 0);
    if (!grp) return;

    bool is_exterior = (w99d_at<u32>(grp, 40) & 8u) == 0;
    float ray[6] = {p0[0], p0[1], p0[2], p1[0], p1[1], p1[2]};
    int idx_a = -1;
    int idx_b = -1;
    if (sub_141B216D0(grp, ray, &w99d_at<float>(hit_a, 16), &idx_a, &w99d_at<float>(hit_b, 16), &idx_b)) {
        void** grps = w99d_at<void**>(wmo_inst, 384);
        if (idx_a != -1) {
            w99d_at<void*>(hit_a, 0) = wmo_inst;
            w99d_at<void*>(hit_a, 8) = grps[grp_idx];
            w99d_at<i32>(hit_a, 20) = idx_a;
            w99d_at<i32>(hit_a, 24) = is_exterior ? 1 : 0;
        }
        if (idx_b != -1) {
            w99d_at<void*>(hit_b, 0) = wmo_inst;
            w99d_at<void*>(hit_b, 8) = grps[grp_idx];
            w99d_at<i32>(hit_b, 20) = idx_b;
            w99d_at<i32>(hit_b, 24) = is_exterior ? 1 : 0;
        }
    }

    if (is_exterior || (w99d_at<u8>(ctx, 37) & 0x20u) != 0) {
        float t_liq = 1.05f;
        u32 hit_grp_idx = 0;
        int hit_flag = 0;
        if (sub_141A8E110(wmo, grp_idx, ray, &t_liq, &hit_grp_idx, &hit_flag)) {
            if ((t_liq - w99d_at<float>(hit_a, 16)) < 1.0e-4f) {
                void* hg = w99d_at<void**>(wmo_inst, 384)[hit_grp_idx];
                w99d_at<void*>(hit_a, 0) = wmo_inst;
                w99d_at<void*>(hit_a, 8) = hg;
                w99d_at<float>(hit_a, 16) = t_liq;
                w99d_at<i32>(hit_a, 20) = -1;
                void* ginfo = cfg2_141a8aee0(wmo, 0, w99d_at<u32>(hg, 72), 0);
                w99d_at<i32>(hit_a, 24) = (w99d_at<u32>(ginfo, 40) & 8u) == 0 ? 1 : 0;
            }
        }
    }
}

// 0x141AB72E0 (1436B) - WorldRaycastTerrainHeightAtPos
u64 WorldRaycastTerrainHeightAtPos(void* world, const float* pos, float half_span, float* out_z) {
    if (half_span < 0.01f) return 0;
    float p0[3] = {pos[0], pos[1], pos[2] + half_span};
    float p1[3] = {pos[0], pos[1], pos[2] - half_span};
    void* phys = w99d_at<void*>(w99d_at<void*>(world, 16), 80);
    cfg2_141159510(phys);
    float t = 1.0f;
    if (!sub_141AB4050(world, p0, p1, &t)) {
        sub_14115FE50(phys);
        return 0;
    }
    sub_14115FE60(phys, p0, p1, &t, 0, 0);
    if (t > 1.0f) {
        *out_z = p1[2];
    } else if (t >= 0.0f) {
        *out_z = p0[2] - (p0[2] - p1[2]) * t;
    } else {
        *out_z = p0[2];
    }
    return 1;
}

// 0x141A8B1E0 (1381B) - WorldSubdivideAreaBoxIntoGridCells
void WorldSubdivideAreaBoxIntoGridCells(const float* clip_box, const float* area_box,
                                        int area_id, void* out_vec, u32 max_cells) {
    float wx = (area_box[3] - area_box[0]) * 0.0078125f;
    float wy = (area_box[4] - area_box[1]) * 0.0078125f;
    float mid_z = (area_box[5] + area_box[2]) * 0.5f;

    auto pow2_clamp = [](float v) -> u32 {
        float lg = std::ceil(std::log10(v * 256.0f) * 3.321928f);
        u32 p = 1u << static_cast<int>(lg);
        if (p > 256u) p = 256u;
        else if (p < 32u) p = 32u;
        return p;
    };

    u32 cell_y_sz = pow2_clamp(wy);
    u32 cell_x_sz = pow2_clamp(wx);
    int nx = static_cast<int>(std::ceil(wx));
    int ny = static_cast<int>(std::ceil(wy));
    float step_y = static_cast<float>(cell_y_sz) * 0.5f;
    float step_x = static_cast<float>(cell_x_sz) * 0.5f;
    float pad = dword_142BC4A80;

    for (int iy = 0; iy < ny; ++iy) {
        for (int ix = 0; ix < nx; ++ix) {
            float x0 = static_cast<float>(ix) * step_x + area_box[0];
            float x1 = x0 + step_x;
            float y0 = static_cast<float>(iy) * step_y + area_box[1];
            float y1 = y0 + step_y;
            if (ix == 0) x0 -= pad;
            if (iy == 0) y0 -= pad;
            if (ix == nx - 1) x1 += pad;
            if (iy == ny - 1) y1 += pad;

            if (x1 >= clip_box[0] && y1 >= clip_box[1] && x0 <= clip_box[3] && y0 <= clip_box[4]) {
                u32 cnt = w99d_at<u32>(out_vec, 0);
                if (cnt < max_cells) {
                    u8* base = w99d_at<u8*>(out_vec, 8) + static_cast<std::size_t>(cnt) * 36;
                    w99d_at<u32>(out_vec, 0) = cnt + 1;
                    w99d_at<i32>(base, 0) = area_id;
                    w99d_at<i32>(base, 4) = ix;
                    w99d_at<i32>(base, 8) = iy;
                    w99d_at<float>(base, 12) = x0;
                    w99d_at<float>(base, 16) = y0;
                    w99d_at<float>(base, 20) = mid_z;
                    w99d_at<float>(base, 24) = x1;
                    w99d_at<float>(base, 28) = y1;
                    w99d_at<float>(base, 32) = mid_z;
                }
            }
        }
    }
}

// 0x141B14DC0 (1309B) - WorldDrawWmoShadowDepthPass
u64 WorldDrawWmoShadowDepthPass(void* gfx, void* ctx, const u8* items, u32 count,
                                const float* view_mat, const float* proj_mat) {
    float cur_alpha = 2.0f;
    const float* prev_xform = nullptr;
    void* prev_grp = nullptr;
    int prev_notex = -1;
    int prev_fade = -1;
    u8 prev_blend = 41;

    using MapCbFn = void*(__fastcall*)(void*, u64, u64, u64);
    using UnmapCbFn = void(__fastcall*)(void*, u64, u64);
    using SetTexFn = void(__fastcall*)(void*, u64, u64, void*);
    using DrawFn = void(__fastcall*)(void*, u32, u64, u32, u32, u32, u8);
    void** vt = *reinterpret_cast<void***>(gfx);

    for (u32 i = 0; i < count; ++i) {
        const u8* it = items + static_cast<std::size_t>(i) * 24;
        void* grp = *reinterpret_cast<void* const*>(it);
        const float* xform = *reinterpret_cast<const float* const*>(it + 8);
        float alpha = *reinterpret_cast<const float*>(it + 16);
        void* root = w99d_at<void*>(grp, 24);

        if (xform != prev_xform) {
            void* cb = reinterpret_cast<MapCbFn>(vt[43])(gfx, 0, 1, 208);
            sub_1414FB710(ctx, cb);
            std::memcpy(static_cast<u8*>(cb) + 112, xmmword_1425E76E0, 16);
            std::memcpy(static_cast<u8*>(cb) + 128, xmmword_1425E76F0, 16);
            std::memcpy(static_cast<u8*>(cb) + 144, xmmword_1425E7710, 16);

            float mv[16];
            for (int r = 0; r < 4; ++r) {
                for (int c = 0; c < 4; ++c) {
                    mv[r * 4 + c] = xform[r * 4 + 0] * view_mat[0 * 4 + c] +
                                    xform[r * 4 + 1] * view_mat[1 * 4 + c] +
                                    xform[r * 4 + 2] * view_mat[2 * 4 + c] +
                                    xform[r * 4 + 3] * view_mat[3 * 4 + c];
                }
            }
            float mvp[16];
            for (int r = 0; r < 4; ++r) {
                for (int c = 0; c < 4; ++c) {
                    mvp[c * 4 + r] = mv[r * 4 + 0] * proj_mat[0 * 4 + c] +
                                     mv[r * 4 + 1] * proj_mat[1 * 4 + c] +
                                     mv[r * 4 + 2] * proj_mat[2 * 4 + c] +
                                     mv[r * 4 + 3] * proj_mat[3 * 4 + c];
                }
            }
            std::memcpy(static_cast<u8*>(cb) + 160, mvp, 64);
            reinterpret_cast<UnmapCbFn>(vt[44])(gfx, 0, 1);
            prev_xform = xform;
        }

        if (grp != prev_grp) {
            ext_wrap_141b25bb0(grp, gfx);
            prev_grp = grp;
        }

        if (std::fabs(alpha - cur_alpha) >= 0.001f) {
            cur_alpha = alpha;
            float* cb2 = reinterpret_cast<float*>(reinterpret_cast<MapCbFn>(vt[43])(gfx, 2, 1, 16));
            cb2[0] = alpha;
            cb2[1] = 0.0f;
            cb2[2] = 0.0f;
            cb2[3] = 0.0f;
            reinterpret_cast<UnmapCbFn>(vt[44])(gfx, 2, 1);
        }

        u32 batch_cnt = w99d_at<u32>(grp, 420);
        u8* batch = w99d_at<u8*>(grp, 152) + 22;
        for (u32 b = 0; b < batch_cnt; ++b, batch += 24) {
            int notex = (*batch & 0x80u) != 0 ? 0x80 : 0;
            u8 blend = sub_141B24070(grp);
            int fade = (alpha < 0.99f) ? 1 : 0;
            if (prev_notex != notex || prev_fade != fade || prev_blend != blend) {
                sub_141504300(gfx, qword_143248C20, dword_143248C1C, dword_143248C28,
                              blend, 3, 0, notex != 0 ? 1 : 0, fade, 0, 0);
                prev_notex = notex;
                prev_fade = fade;
                prev_blend = blend;
            }
            if (!notex) {
                u16 mat_id = ((*batch & 2u) != 0) ? *reinterpret_cast<u16*>(batch - 12) : static_cast<u16>(batch[1]);
                u32 mat_cnt = w99d_at<u32>(root, 848);
                u32 idx = (mat_id < mat_cnt) ? mat_id : 0u;
                void* tex = nullptr;
                if (idx < mat_cnt) {
                    u8* mat = w99d_at<u8*>(root, 704) + static_cast<std::size_t>(idx) * 56;
                    tex = sub_1414C3AC0(w99d_at<void*>(mat, 8));
                } else {
                    tex = sub_1414C3D80();
                }
                reinterpret_cast<SetTexFn>(vt[6])(gfx, 2, 0, tex);
            }
            u16 prim_cnt = *reinterpret_cast<u16*>(batch - 6);
            u32 start_idx = *reinterpret_cast<u32*>(batch - 10);
            reinterpret_cast<DrawFn>(vt[40])(gfx, prim_cnt, 1, start_idx, 0, 0, xmmword_142BABE58[5]);
        }
    }
    return 1;
}

// 0x141A99670 (1300B) - WorldResetMapWeatherLerpState
u64 WorldResetMapWeatherLerpState(void* weather) {
    w99d_at<u64>(weather, 28692) = 0;
    w99d_at<u64>(weather, 28700) = 0;
    w99d_at<u64>(weather, 28708) = 0;
    w99d_at<u32>(weather, 28716) = 0;
    return 0;
}

// 0x141BA1B30 (1295B) - WorldFrameGetCursorInteractionType
u32 WorldFrameGetCursorInteractionType(const void* guid, u32 interact_flags) {
    void* obj = sub_141484770(guid, 1, kWorldFrameFile, 755);
    void* player = sub_141268AF0();
    if (!player || !obj) return 4;

    using U32VFn = u32(__fastcall*)(void*);
    using PosVFn = float*(__fastcall*)(void*, void*);
    void** vt = *reinterpret_cast<void***>(obj);
    bool is_alt = reinterpret_cast<U32VFn>(vt[70])(obj) != 0;

    bool high_prio = false;
    bool interactable = false;
    void* unit = nullptr;
    if ((dword_1427BD3C0[w99d_at<u8>(obj, 32)] & 8u) != 0) {
        if (sub_1412B78A0(obj, interact_flags) && od_unit_can_interact_1412385F8(player, obj)) {
            return 1;
        }
        unit = obj;
        if (sub_1401FEC20(obj)) {
            high_prio = true;
            interactable = true;
        } else {
            void* desc = w99d_at<void*>(obj, 392);
            if ((w99d_at<u32>(desc, 476) & 0x34FFFFF3u) != 0 ||
                (w99d_at<u32>(desc, 480) & 0x8873u) != 0 ||
                sub_1412D6900(obj) ||
                (sub_1412D6920(obj) && w99d_at<u32>(obj, 320))) {
                interactable = true;
            }
        }
    }

    u8 tmp_pos[60];
    float* opos = reinterpret_cast<PosVFn>(vt[56])(obj, tmp_pos);
    float ppos[3];
    void* pmv = w99d_at<void*>(player, 408);
    sub_14118E340(pmv, ppos, static_cast<u8*>(pmv) + 32);

    float dx = ppos[0] - opos[0];
    float dy = ppos[1] - opos[1];
    float dz = ppos[2] - opos[2];
    if (dx * dx + dy * dy + dz * dz <= 100.0f) {
        if ((dword_1427BD3C0[w99d_at<u8>(obj, 32)] & 0x40u) != 0) {
            if ((w99d_at<u8>(w99d_at<void*>(obj, 16), 20) & 0x24u) != 0) high_prio = true;
            if (high_prio) interactable = true;
            void* go = w99d_at<void*>(obj, 384);
            if (w99d_at<u8>(go, 65) == 19u || (w99d_at<u32>(go, 36) & 0x2000000u) != 0) {
                interactable = true;
            }
        }
        if (high_prio && !is_alt) return 0;
        if ((interactable ||
             (reinterpret_cast<U32VFn>(vt[69])(obj) && w99d_at<u32>(obj, 320) > 1u) ||
             cfgrt_141297ab0(w99d_at<void*>(obj, 8))) &&
            (!unit || sub_1412B8000(player, unit))) {
            return is_alt ? 3u : 2u;
        }
    }
    return 4;
}

// 0x141ADD180 (1231B) - WorldIntroSortSceneNodesByLayerAndPtr
i64 WorldIntroSortSceneNodesByLayerAndPtr(void** first, void** last, i64 depth_limit, u8 mode) {
    while ((last - first) > 32 && depth_limit > 0) {
        std::ptrdiff_t n = last - first;
        std::ptrdiff_t step = n / 8;
        void** mid = first + n / 2;
        void** m1 = sub_141ADCFD0(first, first + step, first + 2 * step, mode);
        void** m2 = sub_141ADCFD0(mid - step, mid, mid + step, mode);
        void** m3 = sub_141ADCFD0(last - 1 - 2 * step, last - 1 - step, last - 1, mode);
        void** piv_it = sub_141ADCFD0(m1, m2, m3, mode);

        void* piv = *piv_it;
        *piv_it = *(last - 1);
        *(last - 1) = piv;

        void** eq_lo = first;
        void** eq_hi = last - 1;
        void** lo = first;
        void** hi = last - 1;

        for (;;) {
            while (w99d_node_less(*lo, *(last - 1))) ++lo;
            do {
                --hi;
            } while (w99d_node_less(*(last - 1), *hi) && hi != first);
            if (lo >= hi) break;

            void* tmp = *lo;
            *lo = *hi;
            *hi = tmp;

            if (w99d_node_eq(*lo, *(last - 1))) {
                void* s = *eq_lo;
                *eq_lo++ = *lo;
                *lo = s;
            }
            if (w99d_node_eq(*hi, *(last - 1))) {
                --eq_hi;
                void* s = *eq_hi;
                *eq_hi = *hi;
                *hi = s;
            }
            ++lo;
        }

        void* tmp_end = *lo;
        *lo = *(last - 1);
        *(last - 1) = tmp_end;

        void** left_end = lo - 1;
        for (void** p = first; p < eq_lo; ++p, --left_end) {
            void* s = *p;
            *p = *left_end;
            *left_end = s;
        }
        void** right_beg = lo + 1;
        for (void** p = last - 2; p > eq_hi; --p, ++right_beg) {
            void* s = *right_beg;
            *right_beg = *p;
            *p = s;
        }

        depth_limit >>= 1;
        WorldIntroSortSceneNodesByLayerAndPtr(first, left_end + 1, depth_limit, mode);
        first = right_beg;
    }

    if ((last - first) > 32) {
        sub_141ADE030(first, last, mode);
        return (last - first) * 8;
    }

    for (void** it = first + 1; it < last; ++it) {
        void* val = *it;
        void** hole = it;
        while (hole != first && w99d_node_less(val, *(hole - 1))) {
            *hole = *(hole - 1);
            --hole;
        }
        *hole = val;
    }
    return (last - first) * 8;
}

// 0x141B89F50 (1225B) - WorldMakeHeapVec3ByXy
void WorldMakeHeapVec3ByXy(W99dVec3* first, W99dVec3* last) {
    i64 n = last - first;
    if (n < 2) return;
    for (i64 top = (n >> 1) - 1; top >= 0; --top) {
        W99dVec3 val = first[top];
        i64 hole = top;
        i64 child = 2 * hole + 2;
        while (child < n) {
            if (w99d_vec3_less(first[child], first[child - 1])) --child;
            first[hole] = first[child];
            hole = child;
            child = 2 * hole + 2;
        }
        if (child == n) {
            first[hole] = first[n - 1];
            hole = n - 1;
        }
        while (hole > top) {
            i64 parent = (hole - 1) >> 1;
            if (!w99d_vec3_less(first[parent], val)) break;
            first[hole] = first[parent];
            hole = parent;
        }
        first[hole] = val;
    }
}

// 0x141B41560 (1199B) - WorldBuildTerrainLodGridIndices
u16* WorldBuildTerrainLodGridIndices(void* chunk) {
    void* rb = w99d_at<void*>(chunk, 288);
    u16* out = w99d_at<u16*>(rb, 112);
    w99d_at<u32>(rb, 100) = 0;
    const u16* hole_mask = w99d_at<const u16*>(chunk, 592);

    u16 base_v = 0;
    for (int row = 0; row < 16; ++row) {
        for (int col = 0; col < 16; ++col) {
            if (!hole_mask || (hole_mask[row] & static_cast<u16>(1u << col)) == 0) {
                u16 v0 = static_cast<u16>(base_v + col);
                u16 v1 = static_cast<u16>(v0 + 1);
                u16 v2 = static_cast<u16>(v0 + 17);
                u16 v3 = static_cast<u16>(v0 + 18);
                out[0] = v0;
                out[1] = v2;
                out[2] = v1;
                out[3] = v1;
                out[4] = v2;
                out[5] = v3;
                out += 6;
                w99d_at<u32>(rb, 100) += 6;
            }
        }
        base_v = static_cast<u16>(base_v + 17);
    }
    return out;
}
