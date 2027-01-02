// Wave 99 Batch 6: Tier 2 WorldClient2 / Map / Terrain / Liquid / Weather rebuilds.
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
using i8 = std::int8_t;
using i16 = std::int16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

template <typename T>
inline T& w99f_at(void* base, std::ptrdiff_t off) noexcept {
    return *reinterpret_cast<T*>(static_cast<u8*>(base) + off);
}

} // namespace

extern "C" {

extern void* sub_141B6C5B0(void* map, u32 cx, u32 cy);
extern u64 sub_141B3E920(void* chunk);
extern void sub_1404FFA10(void* dst, int val, std::size_t sz);
extern u32 sub_141AB65A0(void* world, const float* pos, float half_span, float* out_z);
extern void* cfg2_141a8aee0(void* wmo, u64 a2, u32 grp_idx, u64 a4);
extern u32 sub_141B23100(void* grp);
extern void sub_141AAEB50(void* out_info, u32 id);
extern void sub_141B574C0(void* poly);
extern void sub_141B57500(void* poly, const float* vtx, const void* uv_data);
extern void sub_141B57530(void* poly);
extern void sub_141B575E0(void* poly, const void* plane, i32 side);
extern void sub_141B57940(void* poly);
extern void sub_141B579F0(void* poly, void* iter, void* ctx);
extern u8 sub_141B57B00(void* iter);
extern void sub_141B57A50(void* iter, float* out_pos, u64* out_uv);
extern void sub_141B57B10(void* iter);
extern void sub_14159A530(float* out_v3, const float* in_v4);
extern u8 sub_141A8AD30(void* wmo, const float* ray, int flags, void* ctx, void* scratch, void* inst);
extern double sub_1412F9CC0(void* rng);
extern float sub_141598B80();
extern float sub_141597BF0();
extern void sub_1415961F0(float* out_mat, u64 unused, const float* angles, u64 a4);
extern float sub_141A9B4A0(void* cache, void* world, const float* pos);
extern u8 sub_141A9B710(void* cache, void* world, const float* p0, const float* p1, float* out_hit);
extern void* sub_1414C1C10(u32 tex_id, u32 flags, void* params, int a4, int a5, u8 a6);
extern u32 sub_1414C3770(void* tex);
extern void COleDispParams_dtor_1414C5880(void* tex_slot);
extern void branch_dtor_1405b84a0(void* params);

extern u32 dword_143246B6C;
extern u32 dword_143247DD0;
extern u32 dword_143246B48;
extern float dword_142BC4A90;
extern void* off_1425E5A90;

} // extern "C"

// 0x141B44950 (1053B) - WorldInitTerrainChunkHoleTable
u64 WorldInitTerrainChunkHoleTable(void* chunk) {
    void* map = w99f_at<void*>(chunk, 24);
    u32 cy = w99f_at<u32>(chunk, 80);
    u32 cx = w99f_at<u32>(chunk, 76);
    w99f_at<void*>(chunk, 592) = nullptr;
    w99f_at<void*>(chunk, 600) = nullptr;
    w99f_at<void*>(chunk, 576) = nullptr;
    w99f_at<void*>(chunk, 584) = nullptr;

    if (!w99f_at<u32>(map, 1056)) {
        w99f_at<u64>(chunk, 608) = 0;
        sub_1404FFA10(static_cast<u8*>(chunk) + 616, 0, 256);
        return 0;
    }

    u32 off = w99f_at<const u32*>(map, 1064)[cx + (cy << 6)];
    if (!off) {
        w99f_at<u64>(chunk, 608) = 0;
        sub_1404FFA10(static_cast<u8*>(chunk) + 616, 0, 256);
        return 0;
    }

    u8* base = w99f_at<u8*>(map, 1048) + off;
    u8* cur = base + 8;
    w99f_at<void*>(chunk, 576) = cur;
    u32 sz = *reinterpret_cast<u32*>(base + 4);
    for (;;) {
        u32* hdr = reinterpret_cast<u32*>(cur + sz);
        cur = cur + sz + 8;
        if (hdr[0] == 0x4D43474Fu) break;
        if (hdr[0] == 0x4D434E45u) w99f_at<void*>(chunk, 600) = cur;
        sz = hdr[1];
    }
    w99f_at<void*>(chunk, 592) = cur;
    w99f_at<void*>(chunk, 584) = sub_141B6C5B0(map, cx, cy);

    if ((w99f_at<u32>(w99f_at<void*>(chunk, 24), 92) & 0x100u) != 0) {
        return sub_141B3E920(chunk);
    }

    const u16* holes = w99f_at<const u16*>(chunk, 592);
    if (!holes) {
        w99f_at<u32>(chunk, 608) = 3072;
        u16 offset = 0;
        for (int r = 0; r < 8; ++r) {
            for (int c = 0; c < 8; ++c) {
                int idx = r * 8 + c;
                w99f_at<u16>(chunk, 616 + 2 * idx) = offset;
                w99f_at<u16>(chunk, 744 + 2 * idx) = 48;
                offset = static_cast<u16>(offset + 48);
            }
        }
        return 3072;
    }

    u16 cur_off = 0;
    for (int r = 0; r < 8; ++r) {
        u16 row0 = holes[r * 2];
        u16 row1 = holes[r * 2 + 1];
        for (int c = 0; c < 8; ++c) {
            int idx = r * 8 + c;
            u16 start_off = cur_off;
            w99f_at<u16>(chunk, 616 + 2 * idx) = start_off;
            u16 b0 = static_cast<u16>(1u << (c * 2));
            u16 b1 = static_cast<u16>(1u << (c * 2 + 1));
            if ((row0 & b0) == 0) cur_off = static_cast<u16>(cur_off + 12);
            if ((row0 & b1) == 0) cur_off = static_cast<u16>(cur_off + 12);
            if ((row1 & b0) == 0) cur_off = static_cast<u16>(cur_off + 12);
            if ((row1 & b1) == 0) cur_off = static_cast<u16>(cur_off + 12);
            w99f_at<u16>(chunk, 744 + 2 * idx) = static_cast<u16>(cur_off - start_off);
        }
    }
    w99f_at<u64>(chunk, 608) = cur_off;
    return cur_off;
}

// 0x141A9BED0 (1052B) - WorldSampleWeatherHeightCache
float WorldSampleWeatherHeightCache(void* cache, void* mgr, const float* pos) {
    float rx = pos[0] - static_cast<float>(w99f_at<i32>(cache, 4096)) * 33.333332f;
    float ry = pos[1] - static_cast<float>(w99f_at<i32>(cache, 4100)) * 33.333332f;
    if (rx < 0.0f || ry < 0.0f) return 3.4028234e38f;
    int gx = static_cast<int>(rx * 0.95999998f);
    int gy = static_cast<int>(ry * 0.95999998f);
    if (gx < 0 || gy < 0 || gx >= 32 || gy >= 32) return 3.4028234e38f;

    float* cell = &w99f_at<float>(cache, 4 * (gx + 32 * gy));
    if (*cell != 3.4028234e38f) return *cell;
    if (++dword_143246B6C >= 20u) return 3.4028234e38f;

    void* world = w99f_at<void*>(mgr, 16 + 8 * static_cast<std::ptrdiff_t>(w99f_at<u32>(mgr, 32)));
    if (world) {
        float hit_z = 0.0f;
        if (sub_141AB65A0(world, pos, 200.0f, &hit_z)) {
            *cell = hit_z;
            return hit_z;
        }
        return pos[2] - 200.0f;
    }
    *cell = pos[2] - 200.0f;
    return *cell;
}

// 0x141A86F40 (1024B) - WorldHasActiveWmoInteriorGroup
u64 WorldHasActiveWmoInteriorGroup(void* list_hdr, u32* out_flag) {
    u64 head = w99f_at<u64>(list_hdr, 48);
    u64 cur = ((head & 1uLL) == 0 && head) ? head : 0;
    i32 loff = w99f_at<i32>(list_hdr, 32);
    while (cur && (cur & 1uLL) == 0) {
        void* node = reinterpret_cast<void*>(cur);
        u64 nxt = w99f_at<u64>(node, static_cast<std::ptrdiff_t>(loff) + 8);
        void* grp = w99f_at<void*>(node, 8);
        if ((w99f_at<u8>(grp, 8) & 0x20u) != 0) {
            void* wmo = w99f_at<void*>(w99f_at<void*>(grp, 24), 88);
            if (cfg2_141a8aee0(wmo, 0, w99f_at<u32>(grp, 72), 0)) {
                *out_flag = 0;
                return 1;
            }
        }
        cur = nxt;
    }
    return 0;
}

// 0x141B3F680 (1022B) - WorldComputeTerrainLowResHoleTable
void WorldComputeTerrainLowResHoleTable(void* chunk) {
    const u16* holes = w99f_at<const u16*>(chunk, 592);
    if (!holes) {
        w99f_at<u32>(chunk, 608) = 768;
        u16 off = 0;
        for (int r = 0; r < 8; ++r) {
            for (int c = 0; c < 8; ++c) {
                int idx = r * 8 + c;
                w99f_at<u16>(chunk, 616 + 2 * idx) = off;
                w99f_at<u16>(chunk, 744 + 2 * idx) = 12;
                off = static_cast<u16>(off + 12);
            }
        }
        w99f_at<u32>(chunk, 612) = 192;
        return;
    }

    u8 quad_mask[8]{};
    u16 cur_off = 0;
    for (int r = 0; r < 8; ++r) {
        u16 row0 = holes[r * 2];
        u16 row1 = holes[r * 2 + 1];
        for (int c = 0; c < 8; ++c) {
            int idx = r * 8 + c;
            u16 start_off = cur_off;
            w99f_at<u16>(chunk, 616 + 2 * idx) = start_off;
            u16 pair = static_cast<u16>(3u << (c * 2));
            if ((row0 & pair) == pair && (row1 & pair) == pair) {
                quad_mask[r] |= static_cast<u8>(1u << c);
            } else {
                cur_off = static_cast<u16>(cur_off + 12);
            }
            w99f_at<u16>(chunk, 744 + 2 * idx) = static_cast<u16>(cur_off - start_off);
        }
    }

    w99f_at<u32>(chunk, 608) = cur_off;
    u32 skirt = 0;
    for (int i = 0; i < 8; ++i) {
        u8 bit = static_cast<u8>(1u << i);
        if ((quad_mask[0] & bit) == 0) skirt += 6;
        if ((quad_mask[7] & bit) == 0) skirt += 6;
        if ((quad_mask[i] & 1u) == 0) skirt += 6;
        if ((quad_mask[i] & 0x80u) == 0) skirt += 6;
    }
    w99f_at<u32>(chunk, 612) = skirt;
}

// 0x141AC61E0 (1021B) - WorldTriangulateWmoLiquidMesh
u32 WorldTriangulateWmoLiquidMesh(void* wmo, void* grp, void* out_vb, float z_bias, void* out_meta,
                                  u16** out_idx_io, u16 base_vtx,
                                  void (*emit_fn)(void*, float*, void*, u64, void*, u32, void*, u8),
                                  void* clip_ctx, u8 flag) {
    u8 liq_info[16];
    sub_141AAEB50(liq_info, sub_141B23100(grp));
    const u8* portals = w99f_at<const u8*>(wmo, 560) + 8uLL * w99f_at<u32>(grp, 436);
    const u8* tile_flags = w99f_at<const u8*>(grp, 792);
    int tiles_x = w99f_at<i32>(grp, 864);
    int tiles_y = w99f_at<i32>(grp, 868);
    int verts_x = w99f_at<i32>(grp, 856);
    u32 emitted = 0;
    u32 z_bits = 0;
    std::memcpy(&z_bits, &z_bias, sizeof(z_bits));

    static constexpr int kOffX[4] = {0, 0, 1, 1};
    static constexpr int kOffY[4] = {0, 1, 1, 0};

    u8 poly[2248];
    u8 iter[32];
    for (int ty = 0; ty < tiles_y; ++ty) {
        for (int tx = 0; tx < tiles_x; ++tx, ++tile_flags) {
            i8 tf = static_cast<i8>(*tile_flags);
            if ((tf & 0xF) == 0xF || tf >= 0) continue;

            int vidx[4] = {
                ty * verts_x + tx,
                (ty + 1) * verts_x + tx,
                (ty + 1) * verts_x + tx + 1,
                ty * verts_x + tx + 1,
            };
            sub_141B574C0(poly);
            float quad[4][3]{};
            const u8* vdata = w99f_at<const u8*>(grp, 784);
            for (int k = 0; k < 4; ++k) {
                const u8* vp = vdata + 8uLL * static_cast<u32>(vidx[k]);
                quad[k][0] = static_cast<float>(tx + kOffX[k]) * 4.1666665f + w99f_at<float>(grp, 872);
                quad[k][1] = static_cast<float>(ty + kOffY[k]) * 4.1666665f + w99f_at<float>(grp, 876);
                quad[k][2] = *reinterpret_cast<const float*>(vp + 4);
                sub_141B57500(poly, quad[k], vp);
            }
            sub_141B57530(poly);

            u32 pcnt = w99f_at<u32>(grp, 440);
            const u8* planes = w99f_at<const u8*>(wmo, 552);
            for (u32 pi = 0; pi < pcnt; ++pi) {
                u16 nb_grp = *reinterpret_cast<const u16*>(portals + 8uLL * pi + 2);
                void* nb = cfg2_141a8aee0(wmo, 0, nb_grp, 0);
                if (!nb) continue;
                float nbx = w99f_at<float>(nb, 872);
                float nby = w99f_at<float>(nb, 876);
                if (quad[2][0] > nbx && quad[2][1] > nby &&
                    quad[0][0] < static_cast<float>(w99f_at<i32>(nb, 864)) * 4.1666665f + nbx &&
                    quad[0][1] < static_cast<float>(w99f_at<i32>(nb, 868)) * 4.1666665f + nby) {
                    u16 plane_idx = *reinterpret_cast<const u16*>(portals + 8uLL * pi);
                    i16 side = *reinterpret_cast<const i16*>(portals + 8uLL * pi + 4);
                    sub_141B575E0(poly, planes + 4 * (5uLL * plane_idx + 1), side);
                }
            }
            sub_141B57940(poly);
            dword_143247DD0 = 0;
            sub_141B579F0(poly, iter, clip_ctx);

            bool started = false;
            while (!sub_141B57B00(iter)) {
                float p[3] = {0.0f, 0.0f, 0.0f};
                u64 uv = 0;
                sub_141B57A50(iter, p, &uv);
                if (!started) {
                    started = true;
                    *(*out_idx_io)++ = base_vtx;
                }
                emit_fn(grp, p, liq_info, uv, out_vb, z_bits, out_meta, flag);
                ++emitted;
                *(*out_idx_io)++ = base_vtx++;
                sub_141B57B10(iter);
            }
            if (started) {
                *(*out_idx_io)++ = static_cast<u16>(base_vtx - 1);
            }
        }
    }
    return emitted;
}

// 0x141AB5830 (1018B) - WorldIntersectWmoListComputePlane
u8 WorldIntersectWmoListComputePlane(void* mgr, const float* ray_world, int flags,
                                     float* out_plane, void* hit_ctx) {
    u64 head = w99f_at<u64>(mgr, 504);
    if ((head & 1uLL) != 0 || !head) return 0;

    i32 loff = w99f_at<i32>(mgr, 488);
    u8 hit_any = 0;
    u8 scratch[24576 + 16384];
    u64 cur = head;

    auto xform_pt = [](const float* m, const float* p, float* out3) {
        float v4[4];
        for (int k = 0; k < 4; ++k) {
            v4[k] = p[0] * m[k] + p[1] * m[4 + k] + p[2] * m[8 + k] + m[12 + k];
        }
        sub_14159A530(out3, v4);
    };

    while (cur && (cur & 1uLL) == 0) {
        void* inst = reinterpret_cast<void*>(cur);
        u64 nxt = w99f_at<u64>(inst, static_cast<std::ptrdiff_t>(loff) + 8);
        if (w99f_at<std::int8_t>(inst, 16) >= 0) {
            void* wmo = w99f_at<void*>(inst, 88);
            if (wmo) {
                const float* inv_m = reinterpret_cast<const float*>(static_cast<u8*>(inst) + 304);
                float local_ray[6];
                xform_pt(inv_m, ray_world, local_ray);
                xform_pt(inv_m, ray_world + 3, local_ray + 3);
                if (sub_141A8AD30(wmo, local_ray, flags, hit_ctx, scratch, inst)) {
                    hit_any = 1;
                    struct TriHit {
                        const float* mat;
                        const float* verts;
                        u64 pad0[2];
                        const u16* indices;
                    };
                    const TriHit* th = reinterpret_cast<const TriHit*>(scratch + 24576);
                    float v0[3], v1[3], v2[3];
                    xform_pt(th->mat, th->verts + 3 * th->indices[0], v0);
                    xform_pt(th->mat, th->verts + 3 * th->indices[1], v1);
                    xform_pt(th->mat, th->verts + 3 * th->indices[2], v2);
                    float e1x = v1[0] - v0[0], e1y = v1[1] - v0[1], e1z = v1[2] - v0[2];
                    float e2x = v2[0] - v0[0], e2y = v2[1] - v0[1], e2z = v2[2] - v0[2];
                    float nx = e1y * e2z - e1z * e2y;
                    float ny = e1z * e2x - e1x * e2z;
                    float nz = e1x * e2y - e1y * e2x;
                    float n2 = nx * nx + ny * ny + nz * nz;
                    if (n2 > 2.3841858e-7f) {
                        float inv = 1.0f / std::sqrt(n2);
                        nx *= inv;
                        ny *= inv;
                        nz *= inv;
                    }
                    out_plane[0] = nx;
                    out_plane[1] = ny;
                    out_plane[2] = nz;
                    out_plane[3] = -(v0[0] * nx + v0[1] * ny + v0[2] * nz);
                }
            }
        }
        cur = nxt;
    }
    return hit_any;
}

// 0x141A99B90 (1017B) - WorldSpawnRainParticleWithCollision
u8 WorldSpawnRainParticleWithCollision(float* emitter, const float* eye_pos, float* out_part, float now_sec) {
    float r0 = static_cast<float>(sub_1412F9CC0(&dword_143246B48)) - 0.5f;
    float r1 = static_cast<float>(sub_1412F9CC0(&dword_143246B48)) - 0.5f;
    float angle = static_cast<float>(sub_1412F9CC0(&dword_143246B48));
    float r3 = static_cast<float>(sub_1412F9CC0(&dword_143246B48)) - 0.5f;
    float wind = emitter[11];
    float hspeed = (r3 + r3) * wind + wind * 9.49f + 0.01f;
    float vx = std::sin(angle) * hspeed;
    float vy = std::cos(angle) * hspeed;
    float r4 = static_cast<float>(sub_1412F9CC0(&dword_143246B48));
    float vz = (-28.0f - wind * 4.0f) - (r4 * 2.0f * wind);
    out_part[3] = vx;
    out_part[4] = vy;
    out_part[5] = vz;

    float half_t = ((emitter[8] - emitter[5]) * -0.5f) / vz;
    float lx = (emitter[6] - emitter[3]) * r1 - half_t * vx;
    float ly = (emitter[7] - emitter[4]) * r0 - half_t * vy;
    float lz = -(half_t * vz);

    float rot_angles[4] = {sub_141597BF0(), sub_141598B80(), 0.0f, 0.0f};
    float rot_mat[16];
    sub_1415961F0(rot_mat, 0, rot_angles, 0);
    float rx = lx * rot_mat[0] + ly * rot_mat[1] + lz * rot_mat[2] + rot_mat[3];
    float ry = lx * rot_mat[4] + ly * rot_mat[5] + lz * rot_mat[6] + rot_mat[7];
    float rz = lx * rot_mat[8] + ly * rot_mat[9] + lz * rot_mat[10] + rot_mat[11];

    void* owner = *reinterpret_cast<void**>(emitter);
    float ox = rx + w99f_at<float>(owner, 4880) * dword_142BC4A90 + eye_pos[0];
    float oy = ry + w99f_at<float>(owner, 4884) * dword_142BC4A90 + eye_pos[1];
    float oz = rz + eye_pos[2];
    out_part[0] = ox;
    out_part[1] = oy;
    out_part[2] = oz;

    void* world = w99f_at<void*>(owner, 4424);
    void* hcache = w99f_at<void*>(owner, 4584);
    if (sub_141A9B4A0(hcache, world, out_part) >= oz) return 0;

    int skip_trace = w99f_at<i32>(owner, 4920);
    float mult = skip_trace ? 1.0f : 2.0f;
    float end_p[3] = {
        ox + half_t * vx * (1.0f + mult),
        oy + half_t * vy * (1.0f + mult),
        oz + half_t * vz * (1.0f + mult),
    };
    float hit_p[3] = {end_p[0], end_p[1], end_p[2]};
    if (!skip_trace && !sub_141A9B710(hcache, world, out_part, end_p, hit_p)) {
        return 0;
    }

    float inv_spd = 1.0f / std::sqrt(vx * vx + vy * vy + vz * vz);
    float dx = ox - hit_p[0];
    float dy = oy - hit_p[1];
    float dz = oz - hit_p[2];
    float t_fall = std::sqrt(dx * dx + dy * dy + dz * dz) * inv_spd;
    out_part[0] = hit_p[0] - vx * t_fall;
    out_part[1] = hit_p[1] - vy * t_fall;
    out_part[2] = hit_p[2] - vz * t_fall;
    out_part[6] = now_sec;
    out_part[7] = now_sec + t_fall;
    return 1;
}

// 0x141B35260 (1011B) - WorldRefreshTerrainBlendTextures
void WorldRefreshTerrainBlendTextures(void* tile) {
    w99f_at<u8>(tile, 4560) = 0;
    u32 count = w99f_at<u32>(tile, 4276);
    void** diff_slots = w99f_at<void**>(tile, 4656);
    void** spec_slots = w99f_at<void**>(tile, 4720);

    for (u32 i = 0; i < count; ++i) {
        struct Params {
            void* vtbl;
            void* head;
            void* tail;
            u64 f3;
            u32 f4;
        } params{off_1425E5A90, nullptr, nullptr, 0, 0};
        params.head = &params.head;
        params.tail = &params.head;

        u8* layer = static_cast<u8*>(tile) + 844uLL * i;
        u32 diff_id = w99f_at<u32>(layer, 876);
        if (diff_id) {
            if (!diff_slots[i] || sub_1414C3770(diff_slots[i]) != diff_id) {
                if (diff_slots[i]) COleDispParams_dtor_1414C5880(&diff_slots[i]);
                diff_slots[i] = sub_1414C1C10(diff_id, 532484, &params, 0, 1, 0);
            }
        }
        u32 spec_id = w99f_at<u32>(layer, 688);
        if (spec_id) {
            if (!spec_slots[i] || sub_1414C3770(spec_slots[i]) != spec_id) {
                if (spec_slots[i]) COleDispParams_dtor_1414C5880(&spec_slots[i]);
                spec_slots[i] = sub_1414C1C10(spec_id, 532484, &params, 0, 1, 0);
            }
        }
        branch_dtor_1405b84a0(&params);
        count = w99f_at<u32>(tile, 4276);
    }

    for (u32 i = count; i < 5u; ++i) {
        if (diff_slots[i]) COleDispParams_dtor_1414C5880(&diff_slots[i]);
        if (spec_slots[i]) COleDispParams_dtor_1414C5880(&spec_slots[i]);
    }
}
