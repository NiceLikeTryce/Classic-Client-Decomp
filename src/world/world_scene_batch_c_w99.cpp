// Wave 99 Batch 5: Tier 2 WorldClient2 / MapChunk / Liquid / Terrain / Preload rebuilds.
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
inline T& w99e_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

} // namespace

extern "C" {

extern void* sub_141B30060(void* item, void* out_box);
extern u8 sub_141B4B8E0(const void* frustum, const void* box);
extern u8 sub_141B31150(void* item);
extern u8 sub_141B310A0(void* item);
extern double sub_141AC92F0();
extern float* sub_141AC92D0(void* out_v3);
extern void sub_141B35A10(void* item, const float* vec);
extern u64 VI_141B34490_run(void* item);
extern void sub_1414F8550(void* obj, void* gfx);
extern u64 sub_140215300_w16();
extern u8 sub_141AED0A0(void* view);
extern void sub_141AE9970(void* world, void* gfx, void* ctx);
extern void sub_141B14940(void* gfx, void* ctx, void* list);
extern void* sub_141AEBA00(void* view);
extern void sub_141A81CD0(void* gfx, void* ctx, void* arr, void* view, void* list);
extern void cfg24_14150c330(void* gfx, void* rt);
extern void sub_141504600(void* gfx, u32 clear_flag, u64 a3, void* rt);
extern void sub_141A810F0(void* gfx, void* ctx, void* scene, void* view, int flag);
extern void sub_141A80A30(void* gfx, void* ctx, void* scene, void* rt0, void* rt1, int flag);
extern void* sub_141A82340(void* gfx, void* ctx, void* shadow, void* view, void* obj);
extern float* sub_141AEBA40(void* view);
extern void sub_141AEAFB0(void* view);
extern void* sub_141AEAFC0(void* view, u64 flag);
extern u8 sub_141AED090(void* view);
extern u8 sub_141AED0D0(void* view, u64 flag);
extern void* sub_141B5D310(void* gfx, void* view, void* scene, int mode, void* rt);
extern u64 sub_140213490(const char* fmt, ...);
extern int sub_141B55A60(const void* area);
extern void* sub_141B07E90(u32 sz, u64 flag);
extern void sub_1404FFA10(void* dst, int val, std::size_t sz);
extern void* sub_141A7FE90(const void* tex_ids, const void* flags, u32 count, u32 chunk_id, u32 map_flags, u32 blend_mode);
extern u64 sub_141B0F1F0(void* dst, u32 x_off, u32 stride, u32 size, void* layers, void* shadow);
extern void sub_141B0E7D0(void* layers, void** shadow_io, u32 size, void* out_ptrs, void** out_sh, void* scratch);
extern u64 sub_141B0F7B0(void* dst, u32 size, void** layer_ptrs, void* shadow_ptr);
extern u64 sub_1402044D0(int code, int a2, int a3, const char* msg);
extern i32 sub_141C46460(void* clock_obj);
extern int CFrustum_TestAaBoxWithFlags(const void* frustum, const void* box, int* out_mask);
extern void sub_14252CE10(int pass, void* vb, void* ib, u32 idx_cnt, const void* xform, int flags, int a7);

extern u32 dword_1428322E8[];
extern u32 dword_142832308[];
extern u8 byte_1428322D4[];
extern u8 xmmword_143248BC0[16];
extern u8 xmmword_143248B80[16];
extern u8 xmmword_142D21010[16];

} // extern "C"

// 0x141B48200 (1195B) - WorldUpdateVisibleLightVolumes
u64 WorldUpdateVisibleLightVolumes(void* mgr, const void* frustum, u8 force_a, u8 force_b) {
    void** items = w99e_at<void**>(mgr, 24);
    u64 count = w99e_at<u64>(mgr, 32);
    u64 last = 0;
    for (u64 i = 0; i < count; ++i) {
        void* item = items[i];
        if (frustum) {
            u8 box[32];
            void* bp = sub_141B30060(item, box);
            if (!sub_141B4B8E0(frustum, bp)) continue;
        }
        if (!force_a && !force_b && !sub_141B31150(item)) continue;
        if (sub_141B310A0(item)) {
            float scale = static_cast<float>(sub_141AC92F0());
            float dir_buf[5];
            float* d = sub_141AC92D0(dir_buf);
            float scaled[3] = {scale * d[0], scale * d[1], scale * d[2]};
            sub_141B35A10(item, scaled);
            last = VI_141B34490_run(item);
        }
    }
    return last;
}

// 0x141B266E0 (1170B) - WorldTraceGridCellsDda
void WorldTraceGridCellsDda(void* grid, const float* p0, const float* p1, u32* out_count, u16* out_cells) {
    float x0 = p0[0];
    float x1 = p1[0];
    float y0 = p0[1];
    int ix = static_cast<int>(x0);
    int iy = static_cast<int>(y0);
    int step_x = (x1 < x0) ? -1 : 1;
    float frac_x = (x1 < x0) ? (static_cast<float>(ix + 1) - x0) : (x0 - static_cast<float>(ix));
    int prev_y = iy;
    float slope = (p1[1] - y0) / std::fabs(x1 - x0);
    int end_x = static_cast<int>(x1) + step_x;
    float base_y = y0 - slope * frac_x;
    float acc_y = 0.0f;

    if (ix == end_x) return;
    while (ix != end_x) {
        if (iy != prev_y) {
            out_cells[(*out_count)++] = static_cast<u16>(ix);
            out_cells[(*out_count)++] = static_cast<u16>(prev_y);
        }
        out_cells[(*out_count)++] = static_cast<u16>(ix);
        out_cells[(*out_count)++] = static_cast<u16>(iy);
        acc_y += slope;
        ix += step_x;
        prev_y = iy;
        iy = static_cast<int>(acc_y + base_y);
    }
    if (iy != prev_y && iy >= 0 && iy < w99e_at<i32>(grid, 868)) {
        out_cells[(*out_count)++] = static_cast<u16>(ix - step_x);
        out_cells[(*out_count)++] = static_cast<u16>(iy);
    }
}

// 0x141AE8F10 (1136B) - WorldRenderShadowAndReflectionPasses
void* WorldRenderShadowAndReflectionPasses(void* world, void* gfx, void* ctx) {
    void* view = w99e_at<void*>(world, 72);
    u32 vflags = w99e_at<u32>(view, 0);
    void* res = view;

    if ((vflags & 0x20000u) != 0) {
        void* scene = w99e_at<void*>(world, 64);
        sub_1414F8550(w99e_at<void*>(scene, 5216), gfx);
        if ((sub_140215300_w16() & 0x20uLL) != 0 && sub_141AED0A0(view)) {
            sub_141AE9970(world, gfx, ctx);
            sub_141B14940(gfx, ctx, static_cast<u8*>(world) + 3416);
            void* shadow = sub_141AEBA00(view);
            sub_141A81CD0(gfx, ctx, static_cast<u8*>(shadow) + 160, view, static_cast<u8*>(world) + 3416);
        }
        u32 clear_flag = 1;
        if ((w99e_at<u32>(view, 0) & 0x800u) != 0) {
            clear_flag = 0;
            cfg24_14150c330(gfx, w99e_at<void*>(world, 2888));
        }
        sub_141504600(gfx, clear_flag, 0, w99e_at<void*>(world, 2880));
        sub_141A810F0(gfx, ctx, scene, view, 1);
        sub_141A80A30(gfx, ctx, scene, w99e_at<void*>(world, 2880), w99e_at<void*>(world, 2888), 1);
        void* shadow = sub_141AEBA00(view);
        res = sub_141A82340(gfx, ctx, shadow, view, w99e_at<void*>(world, 104));
    }

    if ((vflags & 0x200000u) != 0) {
        void* rt = w99e_at<void*>(world, 2888);
        float* vp = sub_141AEBA40(view);
        if (vp[3] <= vp[1] || vp[2] <= vp[0]) {
            sub_141AEAFB0(view);
            return sub_141AEAFC0(view, 1);
        }
        if ((w99e_at<u32>(view, 0) & 0x800u) != 0) {
            cfg24_14150c330(gfx, rt);
        }
        if (sub_141AED090(view) || sub_141AED0D0(view, 1)) {
            u32 cur_flags = w99e_at<u32>(view, 0);
            int mode = ((cur_flags & 4u) != 0) ? 2 : static_cast<int>((cur_flags >> 1) & 1u);
            return sub_141B5D310(gfx, view, w99e_at<void*>(world, 64), mode, rt);
        }
    }
    return res;
}

// 0x141ABBB10 (1134B) - WorldLogPreloadUnloadedAreaInfo
u64 WorldLogPreloadUnloadedAreaInfo(void* mgr, void* map, const u32* area) {
    static constexpr const char* kTypes[5] = {"Base", "Obj0", "Obj1", "Tex ", "Lod "};
    auto log_files = [&]() -> u64 {
        u64 res = 0;
        void* const* files = reinterpret_cast<void* const*>(area + 22);
        for (u32 i = 0; i < 5; ++i) {
            void* fd = files[i];
            if (!fd) continue;
            void* async_req = w99e_at<void*>(fd, 56);
            u8 failed = w99e_at<u8>(fd, 2168) & 1u;
            int loaded = (!failed && async_req == nullptr) ? 1 : 0;
            u32 type_idx = (w99e_at<u16>(fd, 40) >> 12) & 0xFu;
            res = sub_140213490(
                "                                 : adtFileData[%d] : Type(%s) FileDataId(%d) Async(%d) Loaded(%d) Failed(%d)",
                i, kTypes[type_idx], w99e_at<u32>(fd, 52), async_req != nullptr ? 1 : 0, loaded, failed);
        }
        return res;
    };

    u32 flags = area[2];
    if ((flags & 2u) != 0) {
        sub_140213490(
            "PreloadHelperGetUnloadedAreaInfo : Map (%04d) Current (%d) Area (%02d, %02d) Lod Band (%d) ",
            w99e_at<i32>(map, 124), (w99e_at<u8>(map, 132) >> 2) & 1, area[19], area[20], area[21]);
        const i32* rect = reinterpret_cast<const i32*>(static_cast<u8*>(mgr) + 16 * (area[21] + 64uLL));
        int ax = static_cast<i32>(area[19]);
        int ay = static_cast<i32>(area[20]);
        int enclosed = (ax >= rect[1] && ax <= rect[3] && ay >= rect[0] && ay <= rect[2]) ? 1 : 0;
        int failed = (area[4] >> 17) & 1;
        int loading = sub_141B55A60(area) != 0 ? 1 : 0;
        sub_140213490(
            "                                 : Enclosed (%d) Rect TLBR(%d, %d, %d, %d) Loading (%d) Failed (%d)",
            enclosed, rect[0], rect[1], rect[2], rect[3], loading, failed);
        return log_files();
    }
    if ((flags & 0x800u) != 0) {
        sub_140213490(
            "PreloadHelperGetUnloadedAreaInfo : Map (%04d) Current (%d) AreaLod (%02d,%02d) Lod Band (%d)",
            w99e_at<i32>(map, 124), (w99e_at<u8>(map, 132) >> 2) & 1, area[19], area[20], area[21]);
        int failed = (area[4] >> 17) & 1;
        int loading = sub_141B55A60(area) != 0 ? 1 : 0;
        sub_140213490(
            "                                 : HasGPUBuffers (%d) Loading (%d) Failed (%d)",
            (area[50] >> 1) & 1, loading, failed);
        return log_files();
    }
    return flags;
}

// 0x141B4A100 (1133B) - WorldParseAdtLodChunksAndAlloc
void WorldParseAdtLodChunksAndAlloc(void* lod) {
    i32 rem = w99e_at<i32>(lod, 1056);
    u8* ptr = w99e_at<u8*>(lod, 1048);
    while (rem > 0) {
        u32 tag = *reinterpret_cast<u32*>(ptr);
        u32 len = *reinterpret_cast<u32*>(ptr + 4);
        void* body = ptr + 8;
        i32 next_rem = rem - 8;
        switch (tag) {
            case 0x4D434E43u:
            case 0x4D464844u: next_rem = 0; break;
            case 0x4D434E46u: w99e_at<void*>(lod, 1064) = body; break;
            case 0x4D4C4442u: w99e_at<void*>(lod, 1096) = body; break;
            case 0x4D4C4444u:
                w99e_at<void*>(lod, 1072) = body;
                w99e_at<u32>(lod, 1112) = len / 36u;
                break;
            case 0x4D4C4446u: w99e_at<void*>(lod, 1104) = body; break;
            case 0x4D4C444Cu: w99e_at<void*>(lod, 1088) = body; break;
            case 0x4D4C4458u: w99e_at<void*>(lod, 1080) = body; break;
            case 0x4D4C4D42u: w99e_at<void*>(lod, 1136) = body; break;
            case 0x4D4C4D44u:
                w99e_at<void*>(lod, 1120) = body;
                w99e_at<u32>(lod, 1160) = len / 40u;
                break;
            case 0x4D4C4D58u: w99e_at<void*>(lod, 1128) = body; break;
            case 0x4D535343u: w99e_at<void*>(lod, 1200) = body; break;
            case 0x4D535346u: w99e_at<void*>(lod, 1216) = body; break;
            case 0x4D53534Eu:
                w99e_at<void*>(lod, 1192) = body;
                w99e_at<u32>(lod, 1224) = len >> 5;
                break;
            case 0x4D53534Fu: w99e_at<void*>(lod, 1208) = body; break;
            case 0x4D574452u: w99e_at<void*>(lod, 1144) = body; break;
            case 0x4D574453u: w99e_at<void*>(lod, 1152) = body; break;
            default: break;
        }
        ptr = static_cast<u8*>(body) + len;
        rem = next_rem - static_cast<i32>(len);
    }

    u32 dd_cnt = w99e_at<u32>(lod, 1112);
    if (dd_cnt) {
        u32 sz = dd_cnt * 8u;
        void* p = sub_141B07E90(sz, 1);
        w99e_at<void*>(lod, 1176) = p;
        sub_1404FFA10(p, 0, sz);
    }
    u32 wmo_cnt = w99e_at<u32>(lod, 1160);
    if (wmo_cnt) {
        u32 sz = wmo_cnt * 8u;
        void* p = sub_141B07E90(sz, 1);
        w99e_at<void*>(lod, 1184) = p;
        sub_1404FFA10(p, 0, sz);
    }
}

// 0x141B0E2D0 (1120B) - WorldBuildChunkLayerBlendState
void WorldBuildChunkLayerBlendState(void* group) {
    void* node = w99e_at<void*>(group, 192);
    void** chunks = reinterpret_cast<void**>(static_cast<u8*>(group) + 88);
    while (node) {
        u8 mask = w99e_at<u8>(node, 1);
        u32 tex_ids[4] = {0, 0, 0, 0};
        u32 tex_flags[4] = {0, 0, 0, 0};
        void* last_chunk = nullptr;
        for (int i = 0; i < 4; ++i) {
            if ((mask & (1u << i)) == 0) continue;
            last_chunk = chunks[i];
            u16 lcnt = w99e_at<u16>(last_chunk, 180);
            const u32* layers = reinterpret_cast<const u32*>(static_cast<u8*>(last_chunk) + 200);
            u8 out_cnt = w99e_at<u8>(node, 2);
            for (u16 l = 0; l < lcnt; ++l) {
                u32 tid = layers[l * 4];
                bool exists = false;
                for (u8 k = 0; k < out_cnt; ++k) {
                    if (tex_ids[k] == tid) {
                        exists = true;
                        break;
                    }
                }
                if (!exists) {
                    tex_ids[out_cnt] = tid;
                    tex_flags[out_cnt] = layers[l * 4 + 1] & 0xFFFFFCFFu;
                    ++out_cnt;
                    w99e_at<u8>(node, 2) = out_cnt;
                }
            }
            if ((w99e_at<u32>(group, 8) & 1u) == 0) break;
        }
        u32 map_flags = w99e_at<u32>(w99e_at<void*>(chunks[0], 32), 128);
        w99e_at<void*>(node, 8) = sub_141A7FE90(tex_ids, tex_flags, w99e_at<u8>(node, 2),
                                                w99e_at<u32>(last_chunk, 416), map_flags,
                                                w99e_at<u32>(group, 8) & 1u);
        node = w99e_at<void*>(node, 24);
    }
}

// 0x141AC65E0 (1106B) - WorldEmitLiquidQuadVertices
void WorldEmitLiquidQuadVertices(void* liq, u8 fmt, void* out_vb) {
    const u32* hdr = w99e_at<const u32*>(liq, 16);
    float x0 = *reinterpret_cast<const float*>(hdr + 16);
    float y0 = *reinterpret_cast<const float*>(hdr + 17);
    float gx = static_cast<float>(16u * (hdr[19] + 1u));
    float gy = static_cast<float>(16u * (hdr[20] + 1u));
    float x1 = 17066.666f - gy * 33.333332f;
    float y1 = 17066.666f - gx * 33.333332f;
    float u0 = x0 * 0.059999999f;
    float v0 = y0 * 0.059999999f;
    float u1 = 1023.9999f - gy * 1.9999999f;
    float v1 = 1023.9999f - gx * 1.9999999f;

    const float px[4] = {x0, x1, x0, x1};
    const float py[4] = {y0, y0, y1, y1};
    const float pu[4] = {u0, u1, u0, u1};
    const float pv[4] = {v0, v0, v1, v1};
    const float du[4] = {0.0f, 0.0f, 1.0f, 1.0f};
    const float dv[4] = {0.0f, 1.0f, 0.0f, 1.0f};

    u8* dst = static_cast<u8*>(out_vb);
    if (fmt == 17u || fmt == 12u || fmt == 18u || fmt == 13u) {
        bool has_color = (fmt == 12u || fmt == 13u);
        bool has_uv2 = (fmt == 18u || fmt == 13u);
        for (int i = 0; i < 4; ++i) {
            *reinterpret_cast<float*>(dst) = px[i]; dst += 4;
            *reinterpret_cast<float*>(dst) = py[i]; dst += 4;
            *reinterpret_cast<u32*>(dst) = 0; dst += 4;
            if (has_color) {
                *reinterpret_cast<u32*>(dst) = 0xFFFFFFFFu; dst += 4;
            }
            *reinterpret_cast<float*>(dst) = pu[i]; dst += 4;
            *reinterpret_cast<float*>(dst) = pv[i]; dst += 4;
            if (has_uv2) {
                *reinterpret_cast<float*>(dst) = du[i]; dst += 4;
                *reinterpret_cast<float*>(dst) = dv[i]; dst += 4;
            }
        }
    }
}

// 0x141B0FB90 (1099B) - WorldUnpackChunkAlphaShadowBits
u64 WorldUnpackChunkAlphaShadowBits(void* dst_base, u32 x_off, u32 row_stride, u32 dim,
                                    u64* layers, int base_layer, u8* shadow_bits, u8 fmt, int is_rgba8) {
    if (is_rgba8) {
        if (fmt == 3u) {
            return sub_141B0F1F0(dst_base, x_off, row_stride, dim, layers, shadow_bits);
        }
        void* sh_cursor = shadow_bits;
        u32* dst_row = static_cast<u32*>(dst_base) + x_off;
        u8 scratch[256];
        for (u32 y = 0; y < dim; ++y) {
            u8* lptrs[4] = {};
            void* sh_row = nullptr;
            sub_141B0E7D0(layers, &sh_cursor, dim, lptrs, &sh_row, scratch);
            const u8* sh_bytes = static_cast<const u8*>(sh_row);
            for (u32 x = 0; x < dim; ++x) {
                u32 bit_mask = dword_1428322E8[x & 7u];
                u32 bit_sh = dword_142832308[x & 7u];
                u32 ch[4] = {0, lptrs[1][x], lptrs[2][x], lptrs[3][x]};
                if (base_layer) {
                    ch[base_layer] = 255u - lptrs[0][x] - ch[1] - ch[2] - ch[3];
                }
                u8 sh_val = byte_1428322D4[(bit_mask & sh_bytes[x >> 3]) >> bit_sh];
                dst_row[x] = (ch[3] & 0xFFu) | ((ch[2] & 0xFFu) << 8) | ((ch[1] & 0xFFu) << 16) |
                             (static_cast<u32>(sh_val) << 24);
            }
            dst_row += row_stride;
        }
        return dim;
    }

    if (fmt != 3u) {
        return sub_1402044D0(-2062548858, 0, 0, "CMapChunk::UnpackAlphaShadowBits(): Bad genformat.");
    }

    u8* dst = static_cast<u8*>(dst_base) + 2uLL * x_off;
    u8* sh_ptr = shadow_bits;
    void* lptrs[4] = {};
    void* sh_cur = nullptr;
    for (u32 y = 0; y + 1 < dim; ++y) {
        if (sh_ptr) {
            sh_cur = sh_ptr;
            sh_ptr += dim >> 3;
        } else {
            sh_cur = xmmword_143248BC0;
        }
        for (int k = 0; k < 4; ++k) {
            u64 lp = layers[2 * k + 1];
            if (lp) {
                lptrs[k] = reinterpret_cast<void*>(lp);
                layers[2 * k + 1] = lp + (dim >> 1);
            } else {
                lptrs[k] = xmmword_143248B80;
            }
        }
        sub_141B0F7B0(dst, dim, lptrs, sh_cur);
        dst += 2uLL * row_stride;
    }
    return sub_141B0F7B0(dst, dim, lptrs, sh_cur);
}

// 0x141BA2800 (1084B) - WorldComputeNormalizedDayTime
float WorldComputeNormalizedDayTime(void* sky) {
    int minutes = (sub_141C46460(xmmword_142D21010) + 720) % 1440;
    return static_cast<float>(minutes) * w99e_at<float>(sky, 968) * 6.9444446e-4f;
}

// 0x141AFC940 (1082B) - WorldCullAndSubmitChunkOcclusion
void WorldCullAndSubmitChunkOcclusion(void* /*ctx*/, void* chunk, int pass_id, const void* frustum) {
    void* rb = w99e_at<void*>(chunk, 288);
    if (!rb) return;
    int mask = 0;
    if (CFrustum_TestAaBoxWithFlags(frustum, static_cast<u8*>(rb) + 12, &mask)) {
        int clip_flags = (~mask) & 0x3F;
        sub_14252CE10(pass_id, w99e_at<void*>(rb, 120), w99e_at<void*>(rb, 112),
                      w99e_at<u32>(rb, 100), static_cast<u8*>(rb) + 36, clip_flags ? 2 : 0, 0);
    }
}
