// Wave 99 Batch 17: Tier 2 World2 / Weather / DetailDoodad / WMO Portal / Liquid / Wind rebuilds.
// All addresses annotated with REAL_VA = IDA_VA + 0xC00.

#include "wow/world.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99q_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

static const char kW99qDetailLocTag[] = ".?AUDetailDoodadLocRange@CMapObjDetailDoodadBatch@@";

} // namespace

extern "C" {

extern i32 w99q_prng_next(void* rng);

extern void w99q_detail_batch_reserve_a(u64* vec, u32 count, void* owner);
extern void w99q_smem_free_tagged(void* ptr, const char* tag, i64 line);
extern u32 w99q_detail_batch_populate_ranges(void* batch, u32 base_idx, u32 tile_id, u32 sub_idx, void* areas, float density);
extern void w99q_detail_batch_reserve_b(u64* vec, u32 count, void* owner);
extern void w99q_memmove(void* dst, const void* src, u64 n);
extern void w99q_detail_batch_fill_locs(void* batch, u32 seed, u32 tile_id, void* areas);

extern void w99q_rng_seed(i32* state, u32 seed);
extern void w99q_detail_range_resize(u64* vec, u64 count);
extern const u32 g_w99q_rng_lut[];

extern void w99q_vec4_to_vec3(void* out_v3, const void* in_v4);

extern u32 w99q_liquid_begin_pass(void* ctx, void* batch_list, void* view);
extern void* g_w99q_liquid_shader_mgr;
extern void w99q_liquid_bind_chunk_a(void* chunk, void* gx_ctx);
extern void w99q_liquid_bind_chunk_b(void* chunk, void* gx_ctx);
extern u8 w99q_liquid_get_depth_flag();
extern void* w99q_liquid_get_pipeline(
    void* mgr, u32 a2, u32 a3, u64 a4, u32 a5, u32 a6, u8 a7, i32 a8, u32 a9, u64 a10);
extern void w99q_liquid_bind_batch(void* batch, void* gx_ctx);
extern u8 g_w99q_liquid_draw_flag;

extern i32 w99q_get_frame_ms();
extern float w99q_get_frame_dt();
extern i32 g_w99q_wind_last_ms;
extern void* g_w99q_wind_list_a;
extern void* g_w99q_wind_list_b;
extern u8 w99q_wind_source_update(void* node);
extern void w99q_smem_free(void* ptr, u64 sz);
extern const float* w99q_get_camera_pos();
extern float g_w99q_wind_dir[3];
extern float g_w99q_wind_strength;
extern float g_w99q_wind_vel_mag;
extern float g_w99q_wind_vel[4];

extern void w99q_wmo_liquid_bind_vb(void* gx_ctx, void* geom, void* draw_args);
extern void w99q_wmo_liquid_bind_tex(void* gx_ctx, void* geom);
extern void* w99q_wmo_liquid_get_pipe(i32 a1, i32 a2, i32 a3, u8 a4, i64 a5, i32 a6, i32 a7);

// 0x141AFA6D0 (922B) - WeatherRandomizeWindVector
u32 WeatherRandomizeWindVector(void* weather) {
    i32 r0 = w99q_prng_next(static_cast<u8*>(weather) + 64072);
    u32 bits0 = (r0 >= 0) ? ((static_cast<u32>(r0) & 0x7FFFFFu) | 0x3F800000u) : 0x40000000u;
    i32 r1 = w99q_prng_next(static_cast<u8*>(weather) + 64072);
    float angle0 = 0.0f;
    std::memcpy(&angle0, &bits0, sizeof(angle0));
    u32 bits1 = (static_cast<u32>(r1) & 0x7FFFFFu) | 0x3F800000u;
    float angle1 = 0.0f;
    std::memcpy(&angle1, &bits1, sizeof(angle1));

    float s0 = std::sin(angle0);
    float c0 = std::cos(angle0);
    float s1 = std::sin(angle1);
    float c1 = std::cos(angle1);

    float dx = c1 * c0;
    float dy = s1 * c0;
    float dz = std::fabs(s0 * 0.25f);
    float inv_len = 1.0f / std::sqrt(dx * dx + dy * dy + dz * dz);
    w99q_at<float>(weather, 64048) = dx * inv_len;
    w99q_at<float>(weather, 64052) = dy * inv_len;
    w99q_at<float>(weather, 64056) = dz * inv_len;
    w99q_at<u32>(weather, 64064) = 0;

    i32 r2 = w99q_prng_next(static_cast<u8*>(weather) + 64072);
    u32 bits2 = (static_cast<u32>(r2) & 0x7FFFFFu) | 0x3F800000u;
    float f2 = 0.0f;
    std::memcpy(&f2, &bits2, sizeof(f2));
    w99q_at<float>(weather, 64060) = f2 * 0.0125f;

    i32 r3 = w99q_prng_next(static_cast<u8*>(weather) + 64072);
    u32 bits3 = (static_cast<u32>(r3) & 0x7FFFFFu) | 0x3F800000u;
    float f3 = 0.0f;
    std::memcpy(&f3, &bits3, sizeof(f3));
    w99q_at<float>(weather, 64068) = f3 * 0.0049999999f;
    return bits3;
}

// 0x141B8D020 (912B) - DetailDoodadBatchBuildAll
void DetailDoodadBatchBuildAll(
    void* owner, u32 tile_id, const u8* group_defs, u32 group_count, u64* area_lists, u64* batch_vec, u64* inst_vec) {
    if (group_count == 0) {
        return;
    }

    u64 cur_batches = batch_vec[1];
    if (group_count > cur_batches) {
        w99q_detail_batch_reserve_a(batch_vec, group_count, owner);
        u8* base = reinterpret_cast<u8*>(batch_vec[0]);
        std::memset(base + 32ULL * cur_batches, 0, static_cast<std::size_t>(32ULL * (group_count - cur_batches)));
        batch_vec[1] = group_count;
    } else if (group_count < cur_batches) {
        u64* elem = reinterpret_cast<u64*>(batch_vec[0] + 32ULL * group_count);
        for (u64 i = group_count; i < cur_batches; ++i, elem += 4) {
            if (static_cast<i64>(elem[2]) >= 0) {
                w99q_smem_free_tagged(reinterpret_cast<void*>(elem[0]), kW99qDetailLocTag, 4294967290LL);
                elem[0] = 0;
            }
        }
        batch_vec[1] = group_count;
    }

    u32 total_insts = 0;
    for (u32 i = 0; i < group_count; ++i) {
        u8* batch = reinterpret_cast<u8*>(batch_vec[0]) + 32ULL * i;
        w99q_at<u64*>(batch, 24) = inst_vec;
        total_insts = w99q_detail_batch_populate_ranges(
            batch, total_insts, tile_id, i, reinterpret_cast<u8*>(area_lists[0]) + 24ULL * i, w99q_at<float>(owner, 12));
    }

    u64 cur_insts = inst_vec[1];
    if (total_insts > cur_insts) {
        w99q_detail_batch_reserve_b(inst_vec, total_insts, owner);
        u8* base = reinterpret_cast<u8*>(inst_vec[0]);
        std::memset(base + 12ULL * cur_insts, 0, static_cast<std::size_t>(12ULL * (total_insts - cur_insts)));
        inst_vec[1] = total_insts;
    } else if (total_insts < cur_insts) {
        u8* from = reinterpret_cast<u8*>(inst_vec[0]) + 12ULL * total_insts;
        u8* end = reinterpret_cast<u8*>(inst_vec[0]) + 12ULL * cur_insts;
        w99q_memmove(from, end, 0);
        inst_vec[1] = total_insts;
    }

    for (u32 i = 0; i < group_count; ++i) {
        u32 seed = w99q_at<u32>(const_cast<u8*>(group_defs), 24ULL * i + 12);
        w99q_detail_batch_fill_locs(
            reinterpret_cast<u8*>(batch_vec[0]) + 32ULL * i,
            seed,
            tile_id,
            reinterpret_cast<u8*>(area_lists[0]) + 24ULL * i);
    }
}

// 0x141B8CC20 (912B) - DetailDoodadBatchPopulateRanges
u32 DetailDoodadBatchPopulateRanges(u64* batch, u32 base_idx, u32 tile_id, u32 sub_idx, u64* area_vec, float density) {
    i32 rng[2] = {0, 0};
    w99q_rng_seed(rng, 0);
    w99q_rng_seed(rng, sub_idx | (tile_id << 16));
    w99q_detail_range_resize(batch, area_vec[1]);

    u64 count = area_vec[1];
    const float* areas = reinterpret_cast<const float*>(area_vec[0]);
    const u8* lut_bytes = reinterpret_cast<const u8*>(g_w99q_rng_lut);
    for (u64 i = 0; i < count; ++i) {
        u32 st = static_cast<u32>(rng[1]);
        u32 b3 = (st >> 24) & 0xFFu;
        u32 b2 = (st >> 16) & 0xFFu;
        u32 b1 = (st >> 8) & 0xFFu;
        u32 b0 = st & 0xFFu;

        b3 = (b3 >= 4u) ? (b3 - 4u) : (b3 + 184u);
        b2 = (b2 >= 12u) ? (b2 - 12u) : (b2 + 200u);
        b1 = (b1 >= 24u) ? (b1 - 24u) : (b1 + 212u);
        b0 = (b0 >= 28u) ? (b0 - 28u) : (b0 + 216u);
        rng[1] = static_cast<i32>(b0 | (b1 << 8) | (b2 << 16) | (b3 << 24));

        auto read_u32 = [&](u32 off) -> u32 {
            u32 v = 0;
            std::memcpy(&v, lut_bytes + off, sizeof(v));
            return v;
        };
        u32 mix = _rotl(read_u32(b3), 1) ^ _rotl(read_u32(b1), 3) ^ _rotl(read_u32(b2), 2) ^ read_u32(b0);
        rng[0] = static_cast<i32>(static_cast<u32>(rng[0]) + mix);

        double expected = static_cast<double>(areas[i] * 5.5296001f * (density * density));
        i32 whole = static_cast<i32>(expected);
        i32 n = ((expected - static_cast<double>(whole)) * 4294967295.0 <= static_cast<double>(rng[0])) ? whole : (whole + 1);

        u32* range = reinterpret_cast<u32*>(batch[0]) + 3 * i;
        range[0] = base_idx;
        range[1] = static_cast<u32>(n);
        base_idx += static_cast<u32>(n);
    }
    return base_idx;
}

// 0x141A89890 (901B) - WmoPortalComputeWorldCentroid
void WmoPortalComputeWorldCentroid(void* wmo, const u16* portal, const float* mat4x4, float* out_pos) {
    out_pos[0] = 0.0f;
    out_pos[1] = 0.0f;
    out_pos[2] = 0.0f;
    const float* verts = reinterpret_cast<const float*>(w99q_at<u8*>(wmo, 544) + 12ULL * portal[0]);
    u16 count = portal[1];
    for (u16 i = 0; i < count; ++i) {
        out_pos[0] += verts[3 * i + 0];
        out_pos[1] += verts[3 * i + 1];
        out_pos[2] += verts[3 * i + 2];
    }
    float inv = 1.0f / static_cast<float>(count);
    float cx = out_pos[0] * inv;
    float cy = out_pos[1] * inv;
    float cz = out_pos[2] * inv;

    float v4[4] = {
        cx * mat4x4[0] + cy * mat4x4[4] + cz * mat4x4[8] + mat4x4[12],
        cx * mat4x4[1] + cy * mat4x4[5] + cz * mat4x4[9] + mat4x4[13],
        cx * mat4x4[2] + cy * mat4x4[6] + cz * mat4x4[10] + mat4x4[14],
        cx * mat4x4[3] + cy * mat4x4[7] + cz * mat4x4[11] + mat4x4[15],
    };
    float tmp3[3] = {};
    w99q_vec4_to_vec3(tmp3, v4);
    out_pos[0] = tmp3[0];
    out_pos[1] = tmp3[1];
    out_pos[2] = tmp3[2];
}

// 0x141B5ED00 (895B) - TerrainRenderLiquidBatches
void TerrainRenderLiquidBatches(u64* pass, u32* batch_list, void* view) {
    if ((w99q_liquid_begin_pass(pass, batch_list, view) & 0x102u) != 0x102u) {
        return;
    }
    using MapCbFn = float* (*)(void*, u32, i64, i64);
    using UnmapCbFn = void (*)(void*, u32, i64);
    using SetPipeFn = void (*)(void*, void*);
    using DrawIndexedFn = void (*)(void*, u32, u32, u32, u32, u32, u8);

    u32 count = batch_list[0];
    u32** batches = w99q_at<u32**>(batch_list, 8);
    void* prev_chunk = nullptr;

    for (u32 i = 0; i < count; ++i) {
        u32* batch = batches[i];
        void* tile = w99q_at<void*>(batch, 0);
        u8* map_area = w99q_at<u8*>(tile, 24);
        u8* grid = map_area + 920;
        i32 grid_w = w99q_at<i32>(map_area, 936);
        void* cur_chunk = nullptr;

        if (grid_w != 0 && w99q_at<i32>(map_area, 940) != 0) {
            i32 min_x = w99q_at<i32>(map_area, 924);
            i32 tx = w99q_at<i32>(tile, 76);
            if (tx >= min_x && tx <= w99q_at<i32>(map_area, 932)) {
                i32 ty = w99q_at<i32>(tile, 80);
                i32 min_y = w99q_at<i32>(grid, 0);
                if (ty >= min_y && ty <= w99q_at<i32>(grid, 8)) {
                    u8* cell = w99q_at<u8*>(grid, 32) + ((static_cast<i64>(tx - min_x) + static_cast<i64>(grid_w) * (ty - min_y)) << 6);
                    if (cell != nullptr && (cell[2] & 2u) != 0) {
                        cur_chunk = w99q_at<void*>(cell, 16);
                    }
                }
            }
        }

        void* gx = reinterpret_cast<void*>(pass[0]);
        void** vtbl = w99q_at<void**>(gx, 0);
        if (cur_chunk != prev_chunk) {
            u32 p6 = w99q_at<u32>(pass, 24);
            u32 p4 = w99q_at<u32>(pass, 16);
            u8 c_flag = w99q_at<u8>(cur_chunk, 207);
            float* cb = reinterpret_cast<MapCbFn>(vtbl[344 / 8])(gx, 0, 1, 16);
            cb[0] = w99q_at<float>(cur_chunk, 64);
            cb[1] = w99q_at<float>(cur_chunk, 68);
            reinterpret_cast<UnmapCbFn>(vtbl[352 / 8])(gx, 0, 1);

            w99q_liquid_bind_chunk_a(cur_chunk, gx);
            w99q_liquid_bind_chunk_b(cur_chunk, gx);
            prev_chunk = cur_chunk;

            u8 depth_flag = w99q_liquid_get_depth_flag();
            void* pipe = w99q_liquid_get_pipeline(
                g_w99q_liquid_shader_mgr,
                (p4 != 0 ? 1u : 0u) + 2u + 4u * c_flag,
                2u * (p6 + 2u * c_flag) + 1u,
                pass[4],
                w99q_at<u32>(pass, 40),
                w99q_at<u32>(pass, 44),
                depth_flag,
                3,
                w99q_at<u32>(pass, 12),
                0);
            reinterpret_cast<SetPipeFn>(vtbl[136 / 8])(gx, pipe);
        }

        w99q_liquid_bind_batch(batch, gx);
        reinterpret_cast<DrawIndexedFn>(vtbl[320 / 8])(
            gx, batch[41], batch[42], batch[40], 0, 0, g_w99q_liquid_draw_flag);
    }
}

// 0x141ACA620 (895B) - WorldWindUpdateGlobalField
void WorldWindUpdateGlobalField() {
    i32 now_ms = w99q_get_frame_ms();
    float dt = w99q_get_frame_dt();
    if (dt <= 0.0f) {
        return;
    }

    auto clamp200 = [](float v) -> float {
        if (v < -200.0f) return -200.0f;
        if (v > 200.0f) return 200.0f;
        return v;
    };

    auto prune_list = [](void* head) {
        u64 cur = reinterpret_cast<u64>(head);
        while (cur != 0 && (cur & 1u) == 0) {
            u64 next = w99q_at<u64>(reinterpret_cast<void*>(cur), 8);
            if (!w99q_wind_source_update(reinterpret_cast<void*>(cur))) {
                w99q_at<u64>(reinterpret_cast<void*>(cur), 0) = 0;
                w99q_at<u64>(reinterpret_cast<void*>(cur), 8) = 0;
                w99q_smem_free(reinterpret_cast<void*>(cur), 136);
            }
            cur = next;
        }
    };

    if (static_cast<u32>(now_ms - g_w99q_wind_last_ms) >= 150u) {
        g_w99q_wind_last_ms = now_ms;
        prune_list(g_w99q_wind_list_a);
        prune_list(g_w99q_wind_list_b);

        const float* cam = w99q_get_camera_pos();
        float sx = 0.0f;
        float sy = 0.0f;
        float sz = 0.0f;
        u64 cur = reinterpret_cast<u64>(g_w99q_wind_list_a);
        while (cur != 0 && (cur & 1u) == 0) {
            void* node = reinterpret_cast<void*>(cur);
            u64 next = w99q_at<u64>(node, 8);
            bool in_range = true;
            if ((w99q_at<u8>(node, 100) & 4u) != 0) {
                float dx = cam[0] - w99q_at<float>(node, 104);
                float dy = cam[1] - w99q_at<float>(node, 108);
                float dz = cam[2] - w99q_at<float>(node, 112);
                float r = w99q_at<float>(node, 116);
                in_range = (dx * dx + dy * dy + dz * dz) <= (r * r);
            }
            if (in_range) {
                sx += w99q_at<float>(node, 68);
                sy += w99q_at<float>(node, 72);
                sz += w99q_at<float>(node, 76);
            }
            cur = next;
        }
        g_w99q_wind_dir[0] = sx;
        g_w99q_wind_dir[1] = sy;
        g_w99q_wind_dir[2] = sz;

        float len_sq = sx * sx + sy * sy + sz * sz;
        float len = std::sqrt(len_sq);
        g_w99q_wind_strength = len;
        if (len > 0.001f) {
            if (len_sq > 0.00000023841858f) {
                float inv = 1.0f / len;
                g_w99q_wind_dir[0] = sx * inv;
                g_w99q_wind_dir[1] = sy * inv;
                g_w99q_wind_dir[2] = sz * inv;
            }
        } else {
            g_w99q_wind_dir[2] = 1.0f;
            if (len <= 0.0f && g_w99q_wind_vel_mag <= 0.0f) {
                return;
            }
        }
    } else if (g_w99q_wind_strength <= 0.0f && g_w99q_wind_vel_mag <= 0.0f) {
        return;
    }

    float vx = clamp200(g_w99q_wind_vel[0] + ((g_w99q_wind_dir[0] * g_w99q_wind_strength) - (g_w99q_wind_vel[0] * 0.55000001f)) * dt);
    float vy = clamp200(g_w99q_wind_vel[1] + ((g_w99q_wind_dir[1] * g_w99q_wind_strength) - (g_w99q_wind_vel[1] * 0.55000001f)) * dt);
    g_w99q_wind_vel[0] = vx;
    g_w99q_wind_vel[1] = vy;
    g_w99q_wind_vel_mag = std::sqrt(vx * vx + vy * vy);
    if (g_w99q_wind_vel_mag < 0.001f) {
        g_w99q_wind_vel_mag = 0.0f;
    }
}

// 0x141ACD410 (888B) - WmoLiquidDrawGeometryPass
void WmoLiquidDrawGeometryPass(
    void* gx, float** geom, const float* view_mat, const float* proj_mat, i64 a5, i32 a6, i32 a7, i32 a8) {
    u16 idx_count = w99q_at<u16>(geom, 56);
    if (idx_count < 3u || geom[0] == nullptr || geom[1] == nullptr || geom[5] == nullptr) {
        return;
    }

    using MapCbFn = float* (*)(void*, u32, i64, i64);
    using UnmapCbFn = void (*)(void*, u32, i64);
    using SetPipeFn = void (*)(void*, void*);
    using DrawIndexedFn = void (*)(void*, u32, u32, u32, u32, u32, u8);

    void** vtbl = w99q_at<void**>(gx, 0);
    float* cb = reinterpret_cast<MapCbFn>(vtbl[344 / 8])(gx, 0, 2, 128);
    const float* m = geom[0];

    auto mul_transpose = [](const float* a, const float* b, float* out, int rows) {
        for (int r = 0; r < rows; ++r) {
            for (int c = 0; c < 4; ++c) {
                float sum = 0.0f;
                for (int k = 0; k < 4; ++k) {
                    sum += a[4 * c + k] * b[4 * k + r];
                }
                out[4 * r + c] = sum;
            }
        }
    };
    mul_transpose(m, proj_mat, cb, 4);
    mul_transpose(m, view_mat, cb + 16, 3);
    reinterpret_cast<UnmapCbFn>(vtbl[352 / 8])(gx, 0, 2);

    struct DrawArgs {
        u32 base_idx;
        u32 count;
        u32 prim_type;
        u16 min_v;
        u16 max_v;
    } args{0, idx_count, 1, 0, static_cast<u16>(idx_count - 1)};
    w99q_wmo_liquid_bind_vb(gx, geom, &args);
    w99q_wmo_liquid_bind_tex(gx, geom);
    void* pipe = w99q_wmo_liquid_get_pipe(0, 0, a8, 2, a5, a6, a7);
    reinterpret_cast<SetPipeFn>(vtbl[136 / 8])(gx, pipe);
    reinterpret_cast<DrawIndexedFn>(vtbl[320 / 8])(gx, args.count, args.prim_type, args.base_idx, 0, 0, 0);
}

} // extern "C"
