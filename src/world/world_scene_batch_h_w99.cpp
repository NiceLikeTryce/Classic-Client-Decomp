// Wave 99 Batch 21: World2 / WMO Portal / Terrain Detail / Shadow Frustum / Particulate rebuilds.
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
using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99wh_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

struct Vec4f {
    float x, y, z, w;
};

inline Vec4f w99wh_mul_add(const Vec4f& col0, float sx, const Vec4f& col1, float sy,
                           const Vec4f& col2, float sz, const Vec4f& col3) noexcept {
    return {
        col0.x * sx + col1.x * sy + col2.x * sz + col3.x,
        col0.y * sx + col1.y * sy + col2.y * sz + col3.y,
        col0.z * sx + col1.z * sy + col2.z * sz + col3.z,
        col0.w * sx + col1.w * sy + col2.w * sz + col3.w,
    };
}

inline u32 w99wh_soft_fmul(u32 a, u32 b) noexcept {
    const u32 sign = (a ^ b) & 0x80000000u;
    const u32 ea = a & 0x7F800000u;
    const u32 eb = b & 0x7F800000u;
    const u32 ma = a & 0x007FFFFFu;
    const u32 mb = b & 0x007FFFFFu;
    if (ma != 0 && mb != 0) {
        const u64 prod = (static_cast<u64>((ma | 0xFF800000u) << 8) *
                          static_cast<u64>((mb | 0xFF800000u) << 8)) >> 32;
        const u32 hi = static_cast<u32>(prod);
        const u32 exp_sum = ea + eb;
        const i32 underflow = static_cast<i32>(exp_sum - 0x40000000u) >> 31;
        const u32 norm_exp = exp_sum + (((hi >> 31) + 385u) << 23);
        const u32 norm_man = (hi >> ((prod & 0x80000000ULL) != 0 ? 1 : 0) >> 7) & 0x007FFFFFu;
        return static_cast<u32>(~underflow) & (sign | norm_exp | norm_man);
    }
    if (ea != 0 && eb != 0) {
        const u32 exp_sub = ea + eb - 0x3F800000u;
        const i32 underflow = static_cast<i32>(exp_sub - 0x00800000u) >> 31;
        return static_cast<u32>(~underflow) & (sign | ma | mb | exp_sub);
    }
    return 0u;
}

static const char kW99whOpaque128Tag[] = ".?AV?$TSGrowableArray@VOpaqueData128@@$07@@";
static const char kW99whByteArrTag[] = ".?AV?$TSGrowableArray@E$07@@";
static const char kW99whParticulateTag[] = ".?AUSParticulateBounds@@";

} // namespace

extern "C" {

extern void* qword_142CB24C0;
extern float dword_142BCB660[];
extern float dword_142BCB664[];
extern float dword_142BCB668[];
extern float dword_142BCB600[];
extern float dword_142BCB604[];
extern float dword_142BCB608[];
extern u32 dword_142829B60[];
extern u32 dword_1432458C4;
extern u32 dword_142BC1788;
extern u32 dword_142BC178C;
extern u32 unk_142BC1790;
extern u32 dword_142BC1784;
extern u32 dword_142BC1780;
extern u32 unk_142BC177C;
extern u32 unk_142BC1860;
extern u32 dword_142BC1868;
extern u64 xmmword_1425E7710[2];

extern void sub_141B820D0(void* ctx, void* poly, float* plane, float* offset);
extern void sub_141B6F500(void* frustum, void* poly);
extern void sub_141B7A7B0(void* ctx, void* poly, u32* bounds);
extern void sub_141B66640(void* vec, u64 count, void* retaddr);
extern u64 sub_141B6DB60(void* state, u32* bounds);
extern void sub_141B79F70(void* ctx, float* plane, u32* bounds);
extern u64 sub_141B6DAD0(void* state, u32* bounds);

extern u8 db2_get_u8_141a79c50(void* rec);
extern double db2_get_flt_141a7a1b0(void* rec);

extern void sub_141B956F0(void* state, void* v0, void* v1, void* v2);
extern void sub_14159A530(void* dst, const void* src);
extern void sub_141B938C0(void* in_verts, u32 in_cnt, void* out_verts, u32* out_cnt,
                          const float* plane, float eps, i32 flag);
extern u8 sub_141B91E10(void* target, void* poly_buf);
extern void sub_141B970A0(void* cam, void* viewport, void* vert, void* out_xy, void* tmp);
extern u8 sub_141B92DE0(void* target, void* cam, const void* rect, void* poly_buf);
extern void sub_141B96640(void* target, void* cam, void* poly_buf, i32 a4, i32 a5);

extern void* sub_141A3E7B0(u32* out, const u32* a, const u32* b);
extern u32* sub_141A3E6D0(u32* out, const u32* a, const u32* b);

extern void* sub_141B63B10(void* map_obj);
extern void* sub_1403EB060(void* device, u8 kind, u64 stride);
extern void sub_1403E95A0(void* device, void* vb, u8 fmt);

extern float sub_14097AA90();
extern float sub_14097AB10();
extern void sub_141B5ED00(void* mgr, void* counts, void* lists, void* scene, void* mat_a, void* mat_b);
extern u64 sub_1402560A0(void* list_node);

extern void* sub_14020B0A0(std::uint64_t size, std::int32_t flags0, const char* typeName, std::uint32_t tag, std::int32_t line, std::int32_t flags); // 0x14020B0A0
extern void sub_14020B190(void* ptr, const char* typeName, std::int32_t line, std::int32_t flags); // 0x14020B190

extern void sub_141B89540(void* bounds_vec);
extern void sub_141B8B330(u32 idx, u32 root_idx, void* tree, i32 flag, void* items, void* bounds_vec);

extern void* sub_141A79CD0();
extern void sub_141B1B860(void* begin, void* end, i64 count, i64 depth);
extern u64 sub_141A79BC0(void* obj);

extern void* sub_141A4DC60(void* map, u32 tile_y, u32 tile_x);
extern u64 sub_141B29790(void* tile, float* pos, void* out_info, u32 flags);

} // extern "C"

namespace wow::world {

// 0x141B7B690 (872B) - WmoPortalFrustumClipPush
u64 WmoPortalFrustumClipPush(void* ctx, float* plane, void* portal_ref, void* portal, i32 recurse) {
    u16 flags = w99wh_at<u16>(portal, 4);
    if ((flags & 0x40u) != 0) {
        return flags;
    }
    w99wh_at<u16>(portal, 4) = static_cast<u16>(flags | 0x40u);

    const bool positive = w99wh_at<i16>(portal_ref, 4) > 0;
    float offset[3] = {
        plane[1] * 0.01f,
        plane[2] * 0.01f,
        plane[3] * 0.01f,
    };
    if (positive) {
        offset[0] = -offset[0];
        offset[1] = -offset[1];
        offset[2] = -offset[2];
    }

    u8 poly[540];
    u32 active_idx = 0;
    std::memset(poly, 0, sizeof(poly));
    sub_141B820D0(ctx, poly, plane, offset);
    sub_141B6F500(static_cast<u8*>(w99wh_at<void*>(ctx, 24)) + 452, poly);

    const u32 vert_count = *reinterpret_cast<u32*>(poly + 4 * active_idx + 528);
    if (vert_count <= 2u) {
        return active_idx;
    }

    u32 bounds[15];
    std::memset(bounds, 0, sizeof(bounds));
    bounds[0] = 0x7F7FFFFFu;
    bounds[1] = 0x7F7FFFFFu;
    bounds[2] = 0xFF7FFFFFu;
    bounds[3] = 0xFF7FFFFFu;
    bounds[11] = 0x7F7FFFFFu;
    bounds[12] = 0xFF7FFFFFu;

    sub_141B7A7B0(ctx, poly, bounds);
    sub_141B66640(static_cast<u8*>(ctx) + 1608, 1ULL, nullptr);

    u32 count = w99wh_at<u32>(ctx, 1608);
    u8* dst = w99wh_at<u8*>(ctx, 1616) + 60ULL * count;
    std::memcpy(dst, bounds, 60);
    w99wh_at<u32>(ctx, 1608) = count + 1u;
    w99wh_at<u8>(ctx, 464) |= 0x20u;

    u64 result = sub_141B6DB60(static_cast<u8*>(ctx) + 464, bounds);
    if (recurse != 0) {
        sub_141B79F70(ctx, plane, bounds);
        return sub_141B6DAD0(static_cast<u8*>(ctx) + 464, bounds);
    }
    return result;
}

// 0x141A7B1E0 (863B) - TerrainDetailDoodadBuildVertexBuffer
u64 TerrainDetailDoodadBuildVertexBuffer(void* doodad, void* vb) {
    float** chunk_ptrs = w99wh_at<float**>(doodad, 40);
    float* detail_data = chunk_ptrs[9];
    const u8 sub_x = w99wh_at<u8>(doodad, 18);
    const u8 sub_y = w99wh_at<u8>(doodad, 19);
    float* sub_base = detail_data + 68 * sub_x;

    void* db_rec = w99wh_at<void*>(w99wh_at<void*>(doodad, 48), 96);
    const u8 u8_flags = db2_get_u8_141a79c50(db_rec);
    const bool use_default_color = (u8_flags & 2u) != 0;
    const bool use_terrain_normal = (u8_flags & 1u) != 0;
    float alpha_scale = static_cast<float>(db2_get_flt_141a7a1b0(db_rec));
    if (alpha_scale < 0.0f) {
        alpha_scale = 0.0f;
    } else if (alpha_scale > 1.0f) {
        alpha_scale = 1.0f;
    }

    float* chunk_hdr = chunk_ptrs[0];
    const u32 default_color = 0xFF7F7F7Fu;
    const u32 packed_range = *reinterpret_cast<const u32*>(detail_data + 4 * sub_x + 1424 + sub_y);
    const u32 base_idx = packed_range & 0xFFFFu;
    const u32 count = packed_range >> 16;
    w99wh_at<u32>(doodad, 96) = 0;

    using LockFn = u8* (*)(void*, void*);
    using UnlockFn = u64 (*)(void*, void*, u64);
    void** dev_vtbl = *reinterpret_cast<void***>(qword_142CB24C0);
    u8* mapped = reinterpret_cast<LockFn>(dev_vtbl[368 / 8])(qword_142CB24C0, vb);

    for (u32 i = 0; i < count; ++i) {
        u8* inst_arr = *reinterpret_cast<u8**>(reinterpret_cast<u64*>(detail_data) + 721);
        u8* inst = inst_arr + 20ULL * (i + base_idx);
        const u8 cell_slot = inst[0];
        const i8 cell_packed = reinterpret_cast<const i8*>(sub_base)[cell_slot + 4620];
        const i32 cell_x = cell_packed & 0xF;
        const i32 cell_y = cell_packed >> 4;

        const float u = (*reinterpret_cast<const float*>(inst + 4) + 1.0f) * 0.5f;
        const float v = (*reinterpret_cast<const float*>(inst + 8) + 1.0f) * 0.5f;
        const u32 cell_linear = static_cast<u32>(cell_x + 8 * cell_y);

        i32 tri = ((v - u) < 0.0f) ? 3 : 2;
        if ((-v - (u - 1.0f)) >= 0.0f) {
            tri = ((v - u) < 0.0f) ? 1 : 0;
        }
        const float* plane = detail_data + 4 * (32 * cell_y + 4 * cell_x + tri);
        const u32 color = use_default_color
            ? default_color
            : *reinterpret_cast<const u32*>(detail_data + cell_linear + 1024);
        const float ground_scale = detail_data[cell_linear + 1088];

        const float du = u * -4.1666665f;
        const float dv = v * -4.1666665f;
        const float pos_x = dv + (chunk_hdr[30] - static_cast<float>(cell_y) * 4.1666665f);
        const float pos_y = du + (chunk_hdr[31] - static_cast<float>(cell_x) * 4.1666665f);
        const float pos_z = chunk_hdr[32] - ((plane[0] * dv + plane[1] * du + plane[3]) / plane[2]);

        u8 nx = static_cast<u8>(static_cast<i32>((plane[0] + 1.0f) * 127.5f));
        u8 ny = static_cast<u8>(static_cast<i32>((plane[1] + 1.0f) * 127.5f));
        u8 nz = static_cast<u8>(static_cast<i32>((plane[2] + 1.0f) * 127.5f));
        const float rot = *reinterpret_cast<const float*>(inst + 12);
        const float scale = *reinterpret_cast<const float*>(inst + 16);

        u8* dst = mapped + 32ULL * i;
        dst[0] = nx;
        dst[1] = ny;
        dst[2] = nz;
        dst[3] = static_cast<u8>(static_cast<i32>(alpha_scale * 255.0f));
        *reinterpret_cast<u32*>(dst + 4) = color;
        *reinterpret_cast<float*>(dst + 8) = ground_scale;
        *reinterpret_cast<float*>(dst + 12) = pos_x;
        *reinterpret_cast<float*>(dst + 16) = pos_y;
        *reinterpret_cast<float*>(dst + 20) = pos_z;
        if (!use_terrain_normal) {
            nx = 127u;
            ny = 127u;
            nz = 255u;
        }
        dst[24] = nx;
        dst[25] = ny;
        dst[26] = nz;
        dst[27] = static_cast<u8>(static_cast<i32>(scale * 127.50001f));
        dst[28] = static_cast<u8>(static_cast<i32>(rot * 12.75f + 127.5f));
        dst[29] = static_cast<u8>(static_cast<i32>(scale * 255.00002f));
        *reinterpret_cast<u16*>(dst + 30) = 0u;
        ++w99wh_at<u32>(doodad, 96);
    }

    return reinterpret_cast<UnlockFn>(dev_vtbl[376 / 8])(qword_142CB24C0, vb, 0ULL);
}

// 0x141AFEDB0 (862B) - MapIsRegionChunksLoaded
u8 MapIsRegionChunksLoaded(void* map_mgr, const float* aabb) {
    const i32 min_cx = static_cast<i32>((17066.666f - aabb[3]) * 0.03f);
    const i32 max_cx = static_cast<i32>((17066.666f - aabb[0]) * 0.03f);
    const i32 min_cy = static_cast<i32>((17066.666f - aabb[4]) * 0.03f);
    const i32 max_cy = static_cast<i32>((17066.666f - aabb[1]) * 0.03f);

    for (i32 cx = min_cx; cx <= max_cx; ++cx) {
        const i32 tile_x = cx >> 4;
        for (i32 cy = min_cy; cy <= max_cy; ++cy) {
            const i32 tile_y = cy >> 4;
            void* area = nullptr;
            if ((w99wh_at<u8>(map_mgr, 36) & 0x20u) != 0) {
                area = w99wh_at<void*>(map_mgr, 40);
            } else {
                const i32 stride = w99wh_at<i32>(map_mgr, 256);
                if (stride == 0 || w99wh_at<i32>(map_mgr, 260) == 0) {
                    return 0;
                }
                const i32 y0 = w99wh_at<i32>(map_mgr, 244);
                const i32 x0 = w99wh_at<i32>(map_mgr, 240);
                if (tile_y < y0 || tile_y > w99wh_at<i32>(map_mgr, 252) ||
                    tile_x < x0 || tile_x > w99wh_at<i32>(map_mgr, 248)) {
                    return 0;
                }
                u8* grid = w99wh_at<u8*>(map_mgr, 272);
                u8* entry = grid + 2LL * ((tile_y - y0) + static_cast<i64>(stride) * (tile_x - x0));
                if (!entry || (entry[0] & 1u) == 0) {
                    return 0;
                }
                area = w99wh_at<void*>(map_mgr, 40 + 8LL * entry[1]);
            }
            if (!area) {
                return 0;
            }

            const i32 a_stride = w99wh_at<i32>(area, 936);
            if (a_stride == 0 || w99wh_at<i32>(area, 940) == 0) {
                return 0;
            }
            const i32 ay0 = w99wh_at<i32>(area, 924);
            const i32 ax0 = w99wh_at<i32>(area, 920);
            if (tile_y < ay0 || tile_y > w99wh_at<i32>(area, 932) ||
                tile_x < ax0 || tile_x > w99wh_at<i32>(area, 928)) {
                return 0;
            }
            u8* tile_slot = w99wh_at<u8*>(area, 952) +
                (((tile_y - ay0) + static_cast<i64>(a_stride) * (tile_x - ax0)) << 6);
            if (!tile_slot) {
                return 0;
            }
            void* tile_obj = w99wh_at<void*>(tile_slot, 8);
            if (!tile_obj || (tile_slot[1] & 2u) == 0) {
                return 0;
            }
            const i32 quad_idx = ((cy & 0xF) >> 1) + 4 * (cx & 0xE);
            void* quad = w99wh_at<void*>(tile_obj, 1432 + 8LL * quad_idx);
            if (!quad) {
                return 0;
            }
            const i32 sub_idx = (cy & 1) + 2 * (cx & 1);
            if (!w99wh_at<void*>(quad, 120 + 8LL * sub_idx)) {
                return 0;
            }
        }
    }
    return 1;
}

// 0x141B942C0 (856B) - ShadowLightmapClipAndRasterizeTriangle
u8 ShadowLightmapClipAndRasterizeTriangle(u8 flags, void* target, const Vec4f* cam, const u8* tri_verts) {
    struct ClipPoly {
        u32 counts[2];
        u8 verts[2][32][64];
    };
    ClipPoly poly;
    std::memset(&poly, 0, sizeof(poly));
    poly.counts[0] = 3;

    for (u32 i = 0; i < 3; ++i) {
        const u8* src = tri_verts + i * 64;
        u8* dst = poly.verts[0][i];
        std::memcpy(dst, src, 32);
        *reinterpret_cast<u64*>(dst + 32) = 0xFF7F7F7FULL;
        std::memcpy(dst + 40, src + 40, 24);
    }

    u64 state_hdr[3];
    state_hdr[0] = xmmword_1425E7710[0];
    state_hdr[1] = xmmword_1425E7710[1];
    state_hdr[2] = 0;
    sub_141B956F0(state_hdr, poly.verts[0][0], poly.verts[0][1], poly.verts[0][2]);

    float planes[4][4];
    const u32 face_idx = *reinterpret_cast<const u32*>(&cam[9].y);
    for (u32 i = 0; i < 4; ++i) {
        const float scale = cam[9].z;
        const u32 p_off = 12 * face_idx + 3 * i;
        const float px = scale * dword_142BCB660[p_off] + cam[8].z;
        const float py = scale * dword_142BCB664[p_off] + cam[8].w;
        const float pz = scale * dword_142BCB668[p_off] + cam[9].x;
        const Vec4f world_p = w99wh_mul_add(cam[0], px, cam[1], py, cam[2], pz, cam[3]);
        float p3[4] = {0.0f, 0.0f, 0.0f, 0.0f};
        sub_14159A530(p3, &world_p);

        const u32 n_off = 3 * (i + 4 * face_idx);
        const float nx0 = dword_142BCB600[n_off];
        const float ny0 = dword_142BCB604[n_off];
        const float nz0 = dword_142BCB608[n_off];
        const float nx = nx0 * cam[6].y + ny0 * cam[7].x + nz0 * cam[7].w;
        const float ny = nx0 * cam[6].z + ny0 * cam[7].y + nz0 * cam[8].x;
        const float nz = nx0 * cam[6].w + ny0 * cam[7].z + nz0 * cam[8].y;
        const float inv_len = 1.0f / std::sqrt(nx * nx + ny * ny + nz * nz);
        planes[i][0] = nx * inv_len;
        planes[i][1] = ny * inv_len;
        planes[i][2] = nz * inv_len;
        planes[i][3] = -(planes[i][0] * p3[0] + planes[i][1] * p3[1] + planes[i][2] * p3[2]);
    }

    u8 cur = 0;
    u8 nxt = 1;
    for (u32 i = 0; i < 4; ++i) {
        sub_141B938C0(poly.verts[cur], poly.counts[cur], poly.verts[nxt], &poly.counts[nxt],
                      planes[i], cam[10].w, 1);
        cur = static_cast<u8>((cur - 1) & 1u);
        nxt = static_cast<u8>((nxt - 1) & 1u);
        if (poly.counts[cur] < 3u) {
            return nxt;
        }
    }

    if ((flags & 1u) != 0) {
        i32 min_x = 10000, min_y = 10000;
        i32 max_x = -10000, max_y = -10000;
        i32 xy[2] = {0, 0};
        float tmp[4] = {};
        for (u32 i = 0; i < poly.counts[cur]; ++i) {
            sub_141B970A0(const_cast<Vec4f*>(cam), static_cast<u8*>(target) + 24,
                          poly.verts[cur][i], xy, tmp);
            if (xy[0] < min_x) min_x = xy[0];
            if (xy[1] < min_y) min_y = xy[1];
            if (xy[0] > max_x) max_x = xy[0];
            if (xy[1] > max_y) max_y = xy[1];
        }
        const i32 rect[4] = {min_y, min_x, max_y, max_x};
        const u8 occluded = sub_141B92DE0(target, const_cast<Vec4f*>(cam), rect, &poly);
        if (occluded != 0) {
            return occluded;
        }
        sub_141B96640(target, const_cast<Vec4f*>(cam), &poly, 0, 0);
    }
    return sub_141B91E10(target, &poly);
}

// 0x141A409F0 (854B) - SoftFloatAtan
u32* SoftFloatAtan(u32* out, const u32* in_bits) {
    const u32 orig = *in_bits;
    u32 x = orig & 0x7FFFFFFFu;
    bool inverted = false;
    bool reduced = false;

    float xf = 0.0f;
    float one_f = 0.0f;
    std::memcpy(&xf, &x, sizeof(xf));
    std::memcpy(&one_f, &dword_1432458C4, sizeof(one_f));

    if (xf > one_f) {
        inverted = true;
        const u32 mant = x & 0x007FFFFFu;
        const u32 idx = mant >> 13;
        const u64 frac = (static_cast<u64>(mant) << 19) |
            (((static_cast<u64>(mant) << 19) | ((static_cast<u64>(mant) << 19) >> 13)) >> 13);
        const u32 diff = dword_142829B60[idx] - dword_142829B60[idx + 1];
        const u32 recip = dword_142829B60[idx] - static_cast<u32>((frac * diff) >> 32)
            - (orig & 0x7F800000u) + 0x7E800000u;
        x = recip & static_cast<u32>(~(static_cast<i32>(recip - 0x00800000u) >> 31));
        std::memcpy(&xf, &x, sizeof(xf));
    }

    float thresh_f = 0.0f;
    std::memcpy(&thresh_f, &dword_142BC1788, sizeof(thresh_f));
    u32 tmp_a = 0;
    u32 tmp_b = 0;
    if (xf > thresh_f) {
        reduced = true;
        tmp_a = w99wh_soft_fmul(x, dword_142BC178C);
        sub_141A3E7B0(&tmp_b, &dword_1432458C4, &tmp_a);
        sub_141A3E7B0(&tmp_a, &x, &unk_142BC1790);
        x = *sub_141A3E6D0(&x, &tmp_a, &tmp_b);
    }

    const u32 x2 = w99wh_soft_fmul(x, x);
    u32 t1 = w99wh_soft_fmul(x2, dword_142BC1784);
    sub_141A3E7B0(&tmp_a, &dword_1432458C4, &t1);

    u32 t2 = w99wh_soft_fmul(x2, dword_142BC1780);
    sub_141A3E7B0(&tmp_b, &unk_142BC177C, &t2);

    u32 num = w99wh_soft_fmul(x, tmp_b);
    sub_141A3E6D0(out, &num, &tmp_a);

    if (reduced) {
        u32 res = 0;
        sub_141A3E7B0(&res, out, &unk_142BC1860);
        *out = res;
    }
    if (inverted) {
        const u32 neg_out = *out ^ 0x80000000u;
        u32 res = 0;
        sub_141A3E7B0(&res, &dword_142BC1868, &neg_out);
        *out = res;
    }
    if ((static_cast<i32>(orig) >> 31) != 0 && (orig << 1) != 0) {
        *out ^= 0x80000000u;
    }
    return out;
}

// 0x141B14A30 (848B) - WmoPortalBuildDebugGeometryBuffers
u64 WmoPortalBuildDebugGeometryBuffers(void** device, void* scene) {
    void* portal_list = sub_141B63B10(w99wh_at<void*>(w99wh_at<void*>(scene, 8), 200));
    const u32 portal_count = w99wh_at<u32>(portal_list, 96);
    u8* entries = w99wh_at<u8*>(portal_list, 104);

    u32 total_verts = 0;
    u32 total_indices = 0;
    for (u32 i = 0; i < portal_count; ++i) {
        void* wmo_inst = *reinterpret_cast<void**>(entries + i * 16);
        const u32 portal_idx = *reinterpret_cast<const u32*>(entries + i * 16 + 8);
        void* wmo_data = w99wh_at<void*>(wmo_inst, 88);
        u8* portal_rec = w99wh_at<u8*>(wmo_data, 552) + 20ULL * portal_idx;
        const u32 vcnt = *reinterpret_cast<const u16*>(portal_rec + 2);
        total_verts += vcnt;
        total_indices += vcnt + 2u * (vcnt - 3u);
    }
    (void)total_verts;
    (void)total_indices;

    using LockFn = u8* (*)(void*, void*);
    using UnlockFn = void (*)(void*, void*, u64);
    using BindIbFn = u64 (*)(void*, void*, u8);
    void** dev_vtbl = *reinterpret_cast<void***>(device);

    void* vb = sub_1403EB060(device, 0, 56ULL);
    u8* vb_ptr = reinterpret_cast<LockFn>(dev_vtbl[368 / 8])(device, vb);
    void* ib = sub_1403EB060(device, 1, 2ULL);
    u16* ib_ptr = reinterpret_cast<u16*>(reinterpret_cast<LockFn>(dev_vtbl[368 / 8])(device, ib));

    u16 base_vert = 0;
    for (u32 i = 0; i < portal_count; ++i) {
        const Vec4f* xform = *reinterpret_cast<const Vec4f**>(entries + i * 16);
        const u32 portal_idx = *reinterpret_cast<const u32*>(entries + i * 16 + 8);
        void* wmo_data = w99wh_at<void*>(const_cast<Vec4f*>(xform), 88);
        u8* portal_rec = w99wh_at<u8*>(wmo_data, 552) + 20ULL * portal_idx;
        const u16 start_v = *reinterpret_cast<const u16*>(portal_rec);
        const u16 vcnt = *reinterpret_cast<const u16*>(portal_rec + 2);
        const float* src_verts = w99wh_at<const float*>(wmo_data, 544) + 3ULL * start_v;

        for (u16 v = 0; v < vcnt; ++v) {
            const Vec4f pos = w99wh_mul_add(
                xform[15], src_verts[3 * v + 0],
                xform[16], src_verts[3 * v + 1],
                xform[17], src_verts[3 * v + 2],
                xform[18]);
            float out_pos[3] = {};
            sub_14159A530(out_pos, &pos);
            std::memcpy(vb_ptr, out_pos, 12);
            std::memcpy(vb_ptr + 12, portal_rec + 4, 12);
            *reinterpret_cast<u32*>(vb_ptr + 24) = 0xFF000000u;
            *reinterpret_cast<u32*>(vb_ptr + 28) = 0xFF000000u;
            std::memset(vb_ptr + 32, 0, 24);
            vb_ptr += 56;
        }
        for (i32 t = 0; t < static_cast<i32>(vcnt) - 2; ++t) {
            ib_ptr[0] = base_vert;
            ib_ptr[1] = static_cast<u16>(base_vert + t + 1);
            ib_ptr[2] = static_cast<u16>(base_vert + t + 2);
            ib_ptr += 3;
        }
        base_vert = static_cast<u16>(base_vert + vcnt);
    }

    reinterpret_cast<UnlockFn>(dev_vtbl[376 / 8])(device, vb, 0ULL);
    sub_1403E95A0(device, vb, 25u);
    reinterpret_cast<UnlockFn>(dev_vtbl[376 / 8])(device, ib, 0ULL);
    return reinterpret_cast<BindIbFn>(dev_vtbl[304 / 8])(device, ib, 1u);
}

// 0x141AEA1F0 (829B) - WeatherEmitterListUpdate
u64 WeatherEmitterListUpdate(void* scene) {
    void* mgr = w99wh_at<void*>(scene, 64);
    void* list_hdr = w99wh_at<void*>(mgr, 1040);
    if (!list_hdr) {
        return 0;
    }
    u64 first = w99wh_at<u64>(list_hdr, 48);
    if (first == 0 || (first & 1ULL) != 0) {
        return reinterpret_cast<u64>(list_hdr);
    }

    struct EmitterBucket {
        i32 link_off;
        i32 pad;
        u64 head;
        u64 tail;
    };
    EmitterBucket buckets[2];
    u32 counts[2] = {0, 0};
    for (u32 i = 0; i < 2; ++i) {
        buckets[i].link_off = 96;
        buckets[i].pad = 0;
        buckets[i].head = reinterpret_cast<u64>(&buckets[i].head);
        buckets[i].tail = reinterpret_cast<u64>(&buckets[i].head) | 1ULL;
    }

    u64 node = first;
    while (node != 0 && (node & 1ULL) == 0) {
        const i32 next_off = w99wh_at<i32>(list_hdr, 32);
        const u64 next_node = w99wh_at<u64>(reinterpret_cast<void*>(node), next_off + 8);

        if (sub_14097AA90() < w99wh_at<float>(reinterpret_cast<void*>(node), 40)) {
            float dt = sub_14097AB10() * w99wh_at<float>(reinterpret_cast<void*>(node), 20)
                + w99wh_at<float>(reinterpret_cast<void*>(node), 16);
            w99wh_at<float>(reinterpret_cast<void*>(node), 16) = dt;
            (void)sub_14097AB10();

            const float rate = w99wh_at<float>(reinterpret_cast<void*>(node), 32);
            float intensity = w99wh_at<float>(reinterpret_cast<void*>(node), 24);
            if (rate != 0.0f) {
                const float max_val = w99wh_at<float>(reinterpret_cast<void*>(node), 28);
                intensity += rate * dt;
                w99wh_at<float>(reinterpret_cast<void*>(node), 24) = intensity;
                if (intensity > max_val) {
                    w99wh_at<float>(reinterpret_cast<void*>(node), 24) = max_val;
                    w99wh_at<u32>(reinterpret_cast<void*>(node), 32) = 0;
                    dt -= (intensity - max_val) / rate;
                    intensity = max_val + dt * w99wh_at<float>(reinterpret_cast<void*>(node), 36);
                    w99wh_at<float>(reinterpret_cast<void*>(node), 24) = intensity;
                }
            } else {
                intensity += dt * w99wh_at<float>(reinterpret_cast<void*>(node), 36);
                w99wh_at<float>(reinterpret_cast<void*>(node), 24) = intensity;
            }

            if (intensity > 0.0f) {
                const i32 bidx = w99wh_at<i32>(reinterpret_cast<void*>(node), 44);
                counts[bidx] += w99wh_at<u32>(reinterpret_cast<void*>(node), 48);
                u64* link = reinterpret_cast<u64*>(node + static_cast<u32>(buckets[bidx].link_off));
                if (link[0] != 0) {
                    u64 prev = link[1];
                    u64* prev_next = (prev == 0 || (prev & 1ULL) != 0)
                        ? reinterpret_cast<u64*>(prev & ~1ULL)
                        : reinterpret_cast<u64*>(prev + static_cast<i64>(reinterpret_cast<u64>(link) - w99wh_at<u32>(reinterpret_cast<void*>(link[0]), 8)));
                    *prev_next = link[0];
                    w99wh_at<u64>(reinterpret_cast<void*>(link[0]), 8) = link[1];
                    link[0] = 0;
                    link[1] = 0;
                }
                const u64 old_head = buckets[bidx].head;
                link[0] = old_head;
                link[1] = w99wh_at<u64>(reinterpret_cast<void*>(old_head), 8);
                w99wh_at<u64>(reinterpret_cast<void*>(old_head), 8) = node;
                buckets[bidx].head = reinterpret_cast<u64>(link);
                node = next_node;
                continue;
            }
        }

        u64* link = reinterpret_cast<u64*>(node + 80);
        if (link[0] != 0) {
            const u64 prev = link[1];
            u64* prev_next = (prev == 0 || (prev & 1ULL) != 0)
                ? reinterpret_cast<u64*>(prev & ~1ULL)
                : reinterpret_cast<u64*>(prev + static_cast<i64>(reinterpret_cast<u64>(link) - w99wh_at<u32>(reinterpret_cast<void*>(link[0]), 8)));
            *prev_next = link[0];
            w99wh_at<u64>(reinterpret_cast<void*>(link[0]), 8) = link[1];
            link[0] = 0;
            link[1] = 0;
        }
        node = next_node;
    }

    if (counts[0] != 0 || counts[1] != 0) {
        u8* render_ctx = w99wh_at<u8*>(scene, 72);
        sub_141B5ED00(mgr, counts, buckets, scene, render_ctx + 864, render_ctx + 928);
    }

    u64 result = 0;
    for (i32 i = 1; i >= 0; --i) {
        result = sub_1402560A0(&buckets[i]);
    }
    return result;
}

// 0x141A8E550 (818B) - GrowableOpaque128AndByteFill
void GrowableOpaque128AndByteFill(void* container, u32 start_idx, const u8* fill_val, u8 fill_byte) {
    const u32 target_count = w99wh_at<u32>(container, 8);
    if (target_count <= start_idx) {
        return;
    }

    if (target_count > w99wh_at<u32>(container, 40) && target_count > w99wh_at<u32>(container, 56)) {
        u32 gran = w99wh_at<u32>(container, 64);
        if (gran == 0) {
            if (target_count >= 16u) {
                gran = 16u;
                w99wh_at<u32>(container, 64) = 16u;
            } else {
                gran = target_count;
                for (u32 b = target_count & (target_count - 1u); b != 0; b &= b - 1u) {
                    gran = b;
                }
                if (gran == 0) gran = 1u;
            }
        }
        u32 new_cap = target_count;
        if (target_count % gran != 0) {
            new_cap = target_count + gran - (target_count % gran);
        }
        u8* old_buf = w99wh_at<u8*>(container, 48);
        w99wh_at<u8*>(container, 48) = nullptr;
        w99wh_at<u32>(container, 56) = new_cap;
        if (new_cap != 0) {
            w99wh_at<void*>(container, 48) = sub_14020B0A0(16u * new_cap, 8, nullptr, 0, -7, 0);
        }
        if (old_buf != nullptr) {
            const u32 copy_cnt = (new_cap < w99wh_at<u32>(container, 40)) ? new_cap : w99wh_at<u32>(container, 40);
            if (copy_cnt != 0) {
                std::memcpy(w99wh_at<void*>(container, 48), old_buf, 16ULL * copy_cnt);
            }
            sub_14020B190(old_buf, kW99whOpaque128Tag, -2, 0);
        }
    }
    w99wh_at<u32>(container, 40) = target_count;

    if (target_count > w99wh_at<u32>(container, 72) && target_count > w99wh_at<u32>(container, 88)) {
        u32 gran = w99wh_at<u32>(container, 96);
        if (gran == 0) {
            if (target_count >= 256u) {
                gran = 256u;
                w99wh_at<u32>(container, 96) = 256u;
            } else {
                gran = target_count;
                for (u32 b = target_count & (target_count - 1u); b != 0; b &= b - 1u) {
                    gran = b;
                }
                if (gran == 0) gran = 1u;
            }
        }
        u32 new_cap = target_count;
        if (target_count % gran != 0) {
            new_cap = target_count + gran - (target_count % gran);
        }
        u8* old_buf = w99wh_at<u8*>(container, 80);
        w99wh_at<u8*>(container, 80) = nullptr;
        w99wh_at<u32>(container, 88) = new_cap;
        if (new_cap != 0) {
            w99wh_at<void*>(container, 80) = sub_14020B0A0(new_cap, 8, nullptr, 0, -7, 0);
        }
        if (old_buf != nullptr) {
            const u32 copy_cnt = (new_cap < w99wh_at<u32>(container, 72)) ? new_cap : w99wh_at<u32>(container, 72);
            if (copy_cnt != 0) {
                std::memcpy(w99wh_at<void*>(container, 80), old_buf, copy_cnt);
            }
            sub_14020B190(old_buf, kW99whByteArrTag, -2, 0);
        }
    }
    w99wh_at<u32>(container, 72) = target_count;

    u8* data128 = w99wh_at<u8*>(container, 48);
    u8* flags8 = w99wh_at<u8*>(container, 80);
    for (u32 i = start_idx; i < target_count; ++i) {
        std::memcpy(data128 + 16ULL * i, fill_val, 16);
        flags8[i] = fill_byte;
    }
}

// 0x141B8BCD0 (813B) - ParticulateBoundsInsertAndTraverse
u32 ParticulateBoundsInsertAndTraverse(void* tree, i32 flag, u8** item_slice, const u8* root_bounds, u64* out_vec) {
    const u8* it = item_slice[0];
    const u8* end = it + 24ULL * reinterpret_cast<u64>(item_slice[1]);

    while (it != end) {
        const u64 cap_bits = out_vec[2];
        const u64 cap = cap_bits & 0x7FFFFFFFFFFFFFFFULL;
        if (out_vec[1] == cap && cap + 1 >= cap) {
            u64 grow = 1;
            const u64 half = (cap_bits >> 1) & 0x3FFFFFFFFFFFFFFFULL;
            if (cap + half >= cap + 1) {
                grow = half;
            }
            const u64 new_cap = cap + grow;
            out_vec[2] = cap_bits ^ ((cap_bits ^ new_cap) & 0x7FFFFFFFFFFFFFFFULL);

            u32 hash = 0x811C9DC5u;
            for (const char* p = kW99whParticulateTag; *p != '\0'; ++p) {
                hash = 16777619u * (hash ^ static_cast<u8>(*p));
            }
            u8* new_buf = static_cast<u8*>(sub_14020B0A0(static_cast<u32>(new_cap << 6), 11, kW99whParticulateTag, static_cast<i32>(hash), -6, 0));
            u8* old_buf = reinterpret_cast<u8*>(out_vec[0]);
            if (out_vec[1] != 0) {
                std::memcpy(new_buf, old_buf, out_vec[1] << 6);
            }
            if (static_cast<i64>(out_vec[2]) >= 0) {
                sub_14020B190(old_buf, kW99whParticulateTag, -6, 0);
            }
            out_vec[0] = reinterpret_cast<u64>(new_buf);
            out_vec[2] &= 0x7FFFFFFFFFFFFFFFULL;
        }

        const u64 idx = out_vec[1];
        u8* elem = reinterpret_cast<u8*>(out_vec[0]) + (idx << 6);
        std::memset(elem, 0, 64);
        elem[60] = 1;
        out_vec[1] = idx + 1;
        std::memcpy(elem + 4, it, 24);
        it += 24;
    }

    const u32 root_idx = static_cast<u32>(out_vec[1]);
    sub_141B89540(out_vec);
    u8* root_elem = reinterpret_cast<u8*>(out_vec[0]) + ((out_vec[1] - 1) << 6);
    std::memcpy(root_elem + 4, root_bounds, 24);

    const u64 child_count = w99wh_at<u64>(tree, 8);
    for (u32 i = 0; i < child_count; ++i) {
        sub_141B8B330(i, root_idx, tree, flag, item_slice, out_vec);
    }
    return root_idx;
}

// 0x141B1E160 (804B) - MapChunkSortAndBuildSpatialIndex
u64 MapChunkSortAndBuildSpatialIndex(void* chunk) {
    void* spatial = sub_141A79CD0();
    w99wh_at<void*>(chunk, 1024) = spatial;
    u8* items = w99wh_at<u8*>(chunk, 968);
    const u64 count = w99wh_at<u64>(chunk, 976);
    sub_141B1B860(items, items + 12ULL * count, static_cast<i64>(count), 0);

    w99wh_at<u32>(spatial, 64) = static_cast<u32>(count);
    w99wh_at<void*>(spatial, 56) = items;
    float radius = w99wh_at<float>(chunk, 1016);
    if (radius == 0.0f) {
        radius = w99wh_at<float>(w99wh_at<void*>(w99wh_at<void*>(chunk, 24), 744), 12);
    }
    w99wh_at<float>(spatial, 68) = radius;
    return sub_141A79BC0(spatial);
}

// 0x141AB6FC0 (786B) - MapQueryTileAtWorldPos
u64 MapQueryTileAtWorldPos(void* map_mgr, float* world_pos, void* out_info, u32 flags) {
    const u32 tile_y = static_cast<u32>(static_cast<i32>((17066.666f - world_pos[1]) * 0.001875f));
    const u32 tile_x = static_cast<u32>(static_cast<i32>((17066.666f - world_pos[0]) * 0.001875f));
    void* tile = sub_141A4DC60(map_mgr, tile_y, tile_x);
    if (!tile) {
        return 0;
    }
    if ((w99wh_at<u8>(tile, 132) & 0x10u) != 0) {
        tile = w99wh_at<void*>(map_mgr, 40);
    }
    return sub_141B29790(tile, world_pos, out_info, flags);
}

} // namespace wow::world
