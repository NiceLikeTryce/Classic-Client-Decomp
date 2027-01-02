#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

template <typename T>
static inline T& w101j_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x141B83E80 (2100B) - WmoCullVisibleDoodadSets
void WmoCullVisibleDoodadSets(std::uintptr_t cull_ctx, std::uintptr_t /*a2*/, std::uintptr_t /*a3*/) {
    float max_dist = *reinterpret_cast<const float*>(0x142BC59D0ULL);
    if (max_dist * max_dist <= 64.0f) {
        return;
    }

    std::uintptr_t cfg = w101j_at<std::uintptr_t>(cull_ctx, 16);
    const float* cam = w101j_at<const float*>(cull_ctx, 32);
    float lod_near = w101j_at<float>(cfg, 5300);
    float lod_scale = w101j_at<float>(cfg, 5296);
    float k_lod = (lod_scale * lod_scale) * 0.0001f;

    auto resolve_owner = [&](std::uintptr_t world, std::uint16_t gx, std::uint16_t gy, std::uintptr_t& out_cell) -> std::uintptr_t {
        if ((w101j_at<std::uint8_t>(world, 36) & 0x20u) != 0) {
            return w101j_at<std::uintptr_t>(world, 40);
        }
        std::int32_t w = w101j_at<std::int32_t>(world, 256);
        std::int32_t h = w101j_at<std::int32_t>(world, 260);
        if (w == 0 || h == 0) {
            return 0;
        }
        std::int32_t min_x = w101j_at<std::int32_t>(world, 244);
        std::int32_t min_y = w101j_at<std::int32_t>(world, 240);
        if (static_cast<std::int32_t>(gx) < min_x || static_cast<std::int32_t>(gx) > w101j_at<std::int32_t>(world, 252) ||
            static_cast<std::int32_t>(gy) < min_y || static_cast<std::int32_t>(gy) > w101j_at<std::int32_t>(world, 248)) {
            return 0;
        }
        std::uintptr_t cell = w101j_at<std::uintptr_t>(world, 272) +
                              2ULL * ((static_cast<std::int32_t>(gx) - min_x) + static_cast<std::int64_t>(w) * (static_cast<std::int32_t>(gy) - min_y));
        out_cell = cell;
        if (cell != 0 && (w101j_at<std::uint8_t>(cell, 0) & 1u) != 0) {
            return w101j_at<std::uintptr_t>(world, 40 + 8ULL * w101j_at<std::uint8_t>(cell, 1));
        }
        return 0;
    };

    auto test_sphere_and_add = [&](std::uintptr_t item, std::uintptr_t wmo, std::uintptr_t pos_addr, float radius,
                                   std::uintptr_t add_fn) {
        float px = w101j_at<float>(pos_addr, 0);
        float py = w101j_at<float>(pos_addr, 4);
        float pz = w101j_at<float>(pos_addr, 8);
        float dx = cam[290] - px, dy = cam[291] - py, dz = cam[292] - pz;
        float dist = std::sqrt((dy * dy + dx * dx) + dz * dz);
        if (dist - radius > max_dist) {
            return;
        }
        float adj = dist - lod_near;
        if (adj <= 0.0f) adj = 0.0f;
        float thresh = (radius * radius) * 9.0f;
        if ((adj * k_lod) * adj > thresh) {
            return;
        }
        float dx2 = cam[293] - px, dy2 = cam[294] - py, dz2 = cam[295] - pz;
        float dist2 = std::sqrt((dy2 * dy2 + dx2 * dx2) + dz2 * dz2);
        std::uint8_t faded = 1;
        if (dist2 - radius <= max_dist) {
            float adj2 = dist2 - lod_near;
            if (adj2 <= 0.0f) adj2 = 0.0f;
            faded = ((adj2 * k_lod) * adj2 > thresh) ? 1 : 0;
        }
        reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uint8_t)>(add_fn)(
            w101j_at<std::uintptr_t>(cull_ctx, 32), item, wmo, faded);
    };

    auto is_culled_aabb = reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x141B70CE0ULL);
    auto is_culled_obb = reinterpret_cast<std::uint32_t(__fastcall*)(std::uintptr_t, std::int32_t, std::int32_t, void*, std::uintptr_t)>(0x141B71100ULL);
    auto build_obb = reinterpret_cast<void(__fastcall*)(void*, std::uintptr_t, std::uintptr_t)>(0x1415A1480ULL);

    for (std::uint32_t slot = 0; slot < 24u; ++slot) {
        std::uintptr_t wmo = w101j_at<std::uintptr_t>(w101j_at<std::uintptr_t>(cull_ctx, 32), 40 + 8ULL * slot);
        if (wmo == 0) {
            continue;
        }
        std::uint32_t cnt = w101j_at<std::uint32_t>(wmo, 1304);
        if (cnt != 0) {
            std::uintptr_t list1 = w101j_at<std::uintptr_t>(wmo, 1288);
            if (list1 != 0) {
                for (std::uint32_t i = 0; i < cnt; ++i) {
                    std::uintptr_t it = list1 + 56ULL * i;
                    std::uintptr_t world = w101j_at<std::uintptr_t>(cull_ctx, 32);
                    std::uintptr_t cell = 0;
                    if (resolve_owner(world, w101j_at<std::uint16_t>(it, 44), w101j_at<std::uint16_t>(it, 46), cell) == wmo &&
                        is_culled_aabb(cull_ctx, it + 8) == 0) {
                        test_sphere_and_add(it, wmo, it + 8, w101j_at<float>(it, 24), 0x141B72270ULL);
                    }
                }
            }
            std::uintptr_t list2 = w101j_at<std::uintptr_t>(wmo, 1296);
            if (list2 != 0) {
                for (std::uint32_t i = 0; i < cnt; ++i) {
                    std::uintptr_t it = list2 + 52ULL * i;
                    std::uintptr_t world = w101j_at<std::uintptr_t>(cull_ctx, 32);
                    std::uintptr_t cell = 0;
                    if (resolve_owner(world, w101j_at<std::uint16_t>(it, 44), w101j_at<std::uint16_t>(it, 46), cell) == wmo &&
                        is_culled_aabb(cull_ctx, it + 8) == 0) {
                        test_sphere_and_add(it, wmo, it + 8, w101j_at<float>(it, 24), 0x141B720E0ULL);
                    }
                }
            }
        }

        std::uint32_t cnt3 = w101j_at<std::uint32_t>(wmo, 1320);
        std::uintptr_t list3 = w101j_at<std::uintptr_t>(wmo, 1312);
        if (cnt3 != 0 && list3 != 0) {
            for (std::uint32_t i = 0; i < cnt3; ++i) {
                std::uintptr_t it = list3 + 64ULL * i;
                std::uintptr_t world = w101j_at<std::uintptr_t>(cull_ctx, 32);
                std::uintptr_t cell = 0;
                if (resolve_owner(world, w101j_at<std::uint16_t>(it, 56), w101j_at<std::uint16_t>(it, 58), cell) == wmo) {
                    float obb[9]{};
                    std::memcpy(obb, reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
                    std::memcpy(obb + 4, reinterpret_cast<const void*>(0x1425E82E0ULL), 16);
                    obb[8] = 1.0f;
                    build_obb(obb, world, cell);
                    if (is_culled_obb(cull_ctx, 0, 0, obb, it + 8) == 0) {
                        test_sphere_and_add(it, wmo, it + 8, w101j_at<float>(it, 24), 0x141B72420ULL);
                    }
                }
            }
        }
    }
}

// 0x1411485F0 (2100B) - M2ModelSampleAnimationEvents
std::uint32_t M2ModelSampleAnimationEvents(
    std::uintptr_t model, std::uintptr_t anim_state, std::uintptr_t seq_arr, std::uintptr_t bone_arr,
    std::uint32_t bone_filter, std::uint32_t seq_idx, std::int32_t base_time, std::int32_t /*a8*/,
    std::int32_t prev_time, std::uint32_t best_time, std::int32_t cur_time, std::uintptr_t out_events) {
    if (w101j_at<std::uintptr_t>(model, 1392) == 0 ||
        ((w101j_at<std::uint32_t>(model, 940) & 0x2000u) != 0 && base_time != 0)) {
        return best_time;
    }

    auto read_m2_ptr = [](std::uintptr_t base, std::uintptr_t off) -> std::uintptr_t {
        return static_cast<std::uintptr_t>(w101j_at<std::uint32_t>(base, off + 4)) |
               (static_cast<std::uintptr_t>(w101j_at<std::uint16_t>(base, off + 2)) << 32);
    };

    std::uintptr_t shared = w101j_at<std::uintptr_t>(model, 976);
    std::uintptr_t hdr = w101j_at<std::uintptr_t>(shared, 472);
    bool use_ext_events = false;
    if (w101j_at<std::uintptr_t>(shared, 1040) != 0) {
        std::uintptr_t seq_base = read_m2_ptr(seq_arr, 0);
        use_ext_events = (w101j_at<std::uint32_t>(seq_base, (static_cast<std::uint64_t>(seq_idx) << 6) + 12) & 0x1000u) == 0;
    }

    std::uint16_t ev_cnt = w101j_at<std::uint16_t>(hdr, 256);
    if (ev_cnt == 0) {
        return best_time;
    }

    std::uint8_t touched_bones = 0;
    std::uintptr_t bone_base = read_m2_ptr(bone_arr, 0);
    std::uintptr_t ev_base = read_m2_ptr(hdr, 256);
    for (std::uint32_t i = 0; i < ev_cnt; ++i) {
        std::uintptr_t ev = ev_base + 36ULL * i;
        std::uintptr_t track = ev + 24;
        std::uint32_t track_idx = 0;
        if (use_ext_events) {
            std::uintptr_t ext_hdr = w101j_at<std::uintptr_t>(w101j_at<std::uintptr_t>(model, 976), 1040);
            track = read_m2_ptr(ext_hdr, 0) + 12ULL * i;
        }

        std::uint16_t n_seqs = w101j_at<std::uint16_t>(track, 4);
        if (n_seqs == 0) continue;
        if (w101j_at<std::uint16_t>(track, 2) == 0xFFFFu) {
            track_idx = seq_idx;
        }
        if (track_idx >= n_seqs) continue;

        std::uintptr_t ts_arr = read_m2_ptr(track, 4);
        std::uint16_t n_keys = w101j_at<std::uint16_t>(ts_arr, 8ULL * track_idx);
        if (n_keys == 0) continue;

        std::uint16_t bone_id = w101j_at<std::uint16_t>(ev, 8);
        std::uint16_t parent = w101j_at<std::uint16_t>(bone_base, 88ULL * bone_id + 8);
        bool bone_ok = (parent == 0xFFFFu);
        if (!bone_ok) {
            bool match_filter = (bone_filter == 0 || parent == bone_filter);
            if (!match_filter) {
                while (parent != 0xFFFFu) {
                    parent = w101j_at<std::uint16_t>(bone_base, 88ULL * parent + 8);
                    if (parent == bone_filter) {
                        match_filter = (parent != 0xFFFFu);
                        break;
                    }
                }
            }
            if (match_filter) {
                std::uintptr_t skel_inst = w101j_at<std::uintptr_t>(model, 1536);
                std::uintptr_t bstate = w101j_at<std::uintptr_t>(w101j_at<std::uintptr_t>(skel_inst, 48), 144ULL * bone_id + 64);
                bone_ok = (bstate == 0 || w101j_at<std::uint16_t>(bstate, 8) == seq_idx);
            }
        }
        if (!bone_ok) continue;

        std::uintptr_t keys_ptr = read_m2_ptr(ts_arr, 8ULL * track_idx);
        for (std::uint32_t k = 0; k < n_keys; ++k) {
            std::uintptr_t tinfo = w101j_at<std::uintptr_t>(anim_state, 64);
            std::int32_t raw_t = w101j_at<std::int32_t>(keys_ptr, 4ULL * k);
            std::int32_t scaled_t = (w101j_at<std::uint32_t>(tinfo, 20) == 0x3F800000u)
                                        ? (raw_t + w101j_at<std::int32_t>(tinfo, 12) - w101j_at<std::int32_t>(tinfo, 28))
                                        : (w101j_at<std::int32_t>(tinfo, 12) +
                                           static_cast<std::int32_t>(static_cast<float>(raw_t - w101j_at<std::int32_t>(tinfo, 28)) * w101j_at<float>(tinfo, 24)));
            if (scaled_t < 0) scaled_t = 0;
            std::uint32_t ev_t = static_cast<std::uint32_t>(base_time + scaled_t);
            if (static_cast<std::int32_t>(ev_t - prev_time) > 0 && static_cast<std::int32_t>(ev_t - best_time) <= 0) {
                if (ev_t != best_time) {
                    w101j_at<std::uint64_t>(out_events, 8) = 0;
                    best_time = ev_t;
                }
                touched_bones |= reinterpret_cast<std::uint8_t(__fastcall*)(std::uintptr_t, std::uint16_t)>(0x14112D780ULL)(model, bone_id);
                std::uintptr_t bone_mats = w101j_at<std::uintptr_t>(w101j_at<std::uintptr_t>(model, 1536), 80);
                const float* bm = reinterpret_cast<const float*>(bone_mats + (static_cast<std::uint64_t>(bone_id) << 6));
                const float* local_p = reinterpret_cast<const float*>(ev + 12);

                auto xform_mat4 = [](const __m128 m[4], const float b[16], const float p[3]) -> __m128 {
                    auto mul_row = [&](int r) {
                        return _mm_add_ps(
                            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(b[4 * r + 0]), m[0]), _mm_mul_ps(_mm_set1_ps(b[4 * r + 1]), m[1])),
                            _mm_add_ps(_mm_mul_ps(_mm_set1_ps(b[4 * r + 2]), m[2]), _mm_mul_ps(_mm_set1_ps(b[4 * r + 3]), m[3])));
                    };
                    __m128 rx = mul_row(0), ry = mul_row(1), rz = mul_row(2), rw = mul_row(3);
                    return _mm_add_ps(
                        _mm_add_ps(_mm_mul_ps(rx, _mm_set1_ps(p[0])), _mm_mul_ps(ry, _mm_set1_ps(p[1]))),
                        _mm_add_ps(_mm_mul_ps(rz, _mm_set1_ps(p[2])), rw));
                };

                __m128 world_p;
                if (w101j_at<std::uintptr_t>(model, 16) == 0 || (w101j_at<std::uint32_t>(model, 8) & 0x4000u) != 0) {
                    const auto* wm = reinterpret_cast<const __m128*>(model + 256);
                    world_p = xform_mat4(wm, bm, local_p);
                } else {
                    const auto* wm = reinterpret_cast<const __m128*>(model + 128);
                    __m128 p0 = xform_mat4(wm, bm, local_p);
                    std::uintptr_t scene = w101j_at<std::uintptr_t>(model, 24);
                    const auto* sm = reinterpret_cast<const __m128*>(scene + 54424);
                    world_p = _mm_add_ps(
                        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p0, p0, 0), sm[0]), _mm_mul_ps(_mm_shuffle_ps(p0, p0, 85), sm[1])),
                        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p0, p0, 170), sm[2]), _mm_mul_ps(_mm_shuffle_ps(p0, p0, 255), sm[3])));
                }

                std::int32_t bone_key = w101j_at<std::int32_t>(bone_base, 88ULL * bone_filter);
                if (bone_key == -1) {
                    std::uint16_t par = w101j_at<std::uint16_t>(bone_base, 88ULL * bone_filter + 8);
                    if (par != 0xFFFFu) {
                        bone_key = w101j_at<std::int32_t>(bone_base, 88ULL * par);
                    }
                }
                if (w101j_at<std::uint64_t>(out_events, 8) < 1024ULL) {
                    struct EvRecord {
                        std::int32_t kind;
                        std::uint32_t pad0;
                        std::uintptr_t mdl;
                        std::int32_t bone_key;
                        std::uint32_t anim_id;
                        std::uintptr_t cb_ctx;
                        std::uint32_t ev_tag;
                        std::uint32_t ev_data;
                        float pos[3];
                        std::uint32_t pad1;
                        std::int32_t time_rem;
                        std::uint32_t pad2;
                        std::uint64_t guid[2];
                    } rec{};
                    rec.kind = 1;
                    rec.mdl = model;
                    rec.bone_key = bone_key;
                    rec.anim_id = w101j_at<std::uint16_t>(read_m2_ptr(seq_arr, 0), static_cast<std::uint64_t>(seq_idx) << 6);
                    rec.cb_ctx = w101j_at<std::uintptr_t>(model, 1392);
                    rec.ev_tag = w101j_at<std::uint32_t>(ev, 0);
                    rec.ev_data = w101j_at<std::uint32_t>(ev, 4);
                    rec.pos[0] = world_p.m128_f32[0];
                    rec.pos[1] = world_p.m128_f32[1];
                    rec.pos[2] = world_p.m128_f32[2];
                    rec.time_rem = cur_time - static_cast<std::int32_t>(ev_t);
                    rec.guid[0] = w101j_at<std::uint64_t>(model, 1400);
                    rec.guid[1] = w101j_at<std::uint64_t>(model, 1408);
                    reinterpret_cast<void(__fastcall*)(std::uintptr_t, const EvRecord*)>(0x141150AC0ULL)(out_events, &rec);
                }
            }
        }
    }

    if (touched_bones != 0) {
        std::memset(w101j_at<void*>(model, 1128), 0, w101j_at<std::uint8_t>(model, 959));
    }
    return best_time;
}

// 0x141A87630 (2097B) - WmoGroupUpdateAmbientLighting
std::uintptr_t WmoGroupUpdateAmbientLighting(std::uintptr_t grp, std::uintptr_t light_out) {
    std::uintptr_t scene = w101j_at<std::uintptr_t>(w101j_at<std::uintptr_t>(grp, 24), 16);
    std::uintptr_t sky = w101j_at<std::uintptr_t>(scene, 40);
    auto get_sky_lit = reinterpret_cast<const std::uint32_t*(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x14238B2E0ULL);

    std::uint32_t gflags = w101j_at<std::uint32_t>(grp, 16);
    if ((gflags & 2u) != 0) {
        if ((w101j_at<std::uint8_t>(grp, 64) & 3u) != 0 || (w101j_at<std::uint32_t>(grp, 60) & 0x4000000u) != 0) {
            reinterpret_cast<void(__fastcall*)()>(0x141A88210ULL)();
            gflags = w101j_at<std::uint32_t>(grp, 16);
        }
    }
    if ((gflags & 2u) == 0) {
        const std::uint32_t* sl = get_sky_lit(sky, scene + 160);
        w101j_at<std::uint32_t>(grp, 260) = sl[4];
        w101j_at<std::uint32_t>(grp, 264) = sl[6];
        w101j_at<std::uint32_t>(grp, 268) = sl[5];
        w101j_at<std::uint32_t>(grp, 272) = sl[3];
    }

    std::uint32_t now = reinterpret_cast<std::uint32_t(__fastcall*)()>(0x14097B680ULL)();
    std::uint32_t dt_ms = now - w101j_at<std::uint32_t>(grp, 256);
    std::uint32_t fl60 = w101j_at<std::uint32_t>(grp, 60);
    float intensity = w101j_at<float>(grp, 276);
    if ((fl60 & 0x4000000u) != 0 || dt_ms > 500u) {
        w101j_at<std::uint32_t>(grp, 132) = w101j_at<std::uint32_t>(grp, 260);
        w101j_at<std::uint32_t>(grp, 136) = w101j_at<std::uint32_t>(grp, 264);
        w101j_at<std::uint32_t>(grp, 140) = w101j_at<std::uint32_t>(grp, 268);
        w101j_at<std::uint32_t>(grp, 144) = w101j_at<std::uint32_t>(grp, 272);
        w101j_at<float>(grp, 280) = intensity;
        w101j_at<std::uint32_t>(grp, 60) = fl60 & ~0x4000000u;
    } else {
        auto lerp_col = reinterpret_cast<void(__fastcall*)(std::uintptr_t, std::uintptr_t)>(0x141A85B20ULL);
        lerp_col(grp + 260, grp + 132);
        lerp_col(grp + 264, grp + 136);
        lerp_col(grp + 268, grp + 140);
        lerp_col(grp + 272, grp + 144);
        intensity = w101j_at<float>(grp, 280);
        float diff = intensity - w101j_at<float>(grp, 276);
        if (diff != 0.0f) {
            float step = reinterpret_cast<float(__fastcall*)()>(0x14097B710ULL)() * 0.5f;
            float tgt = w101j_at<float>(grp, 276);
            if (diff >= 0.0f) {
                intensity -= step;
                if (intensity < tgt) intensity = tgt;
            } else {
                intensity += step;
                if (intensity > tgt) intensity = tgt;
            }
            w101j_at<float>(grp, 280) = intensity;
        }
    }

    auto unpack_rgb = [](const std::uint8_t* bgra, float out[3], float mul) {
        out[0] = static_cast<float>(bgra[2]) * 0.0039215689f * mul;
        out[1] = static_cast<float>(bgra[1]) * 0.0039215689f * mul;
        out[2] = static_cast<float>(bgra[0]) * 0.0039215689f * mul;
    };

    float amb[3]{}, gnd[3]{}, sky_c[3]{}, dir_col[3]{}, dir_vec[3]{};
    const auto* c_amb = reinterpret_cast<const std::uint8_t*>(grp + 132);
    const auto* c_gnd = reinterpret_cast<const std::uint8_t*>(grp + 136);
    const auto* c_sky = reinterpret_cast<const std::uint8_t*>(grp + 140);
    const auto* c_dir = reinterpret_cast<const std::uint8_t*>(grp + 144);

    unpack_rgb(c_amb, amb, 1.0f);
    unpack_rgb(c_gnd, gnd, 1.0f);
    unpack_rgb(c_sky, sky_c, 1.0f);
    unpack_rgb(c_dir, dir_col, w101j_at<float>(grp, 280));

    if ((w101j_at<std::uint8_t>(grp, 16) & 2u) == 0) {
        const float* sl = reinterpret_cast<const float*>(get_sky_lit(sky, scene + 160));
        dir_vec[0] = sl[0]; dir_vec[1] = sl[1]; dir_vec[2] = sl[2];
        w101j_at<std::uint32_t>(light_out, 280) = 0;
        w101j_at<std::uint16_t>(light_out, 24) &= ~8u;
    } else {
        std::memcpy(dir_vec, reinterpret_cast<const void*>(0x142BC54D8ULL), 12);
        if (w101j_at<std::uint8_t>(grp, 296) != 0) {
            const float* sl = reinterpret_cast<const float*>(get_sky_lit(sky, scene + 160));
            float w = static_cast<float>(w101j_at<std::uint8_t>(grp, 147)) * 0.0039215689f;
            float nx = dir_vec[0] + (sl[0] - dir_vec[0]) * w;
            float ny = dir_vec[1] + (sl[1] - dir_vec[1]) * w;
            float nz = dir_vec[2] + (sl[2] - dir_vec[2]) * w;
            float inv = 1.0f / std::sqrt((nx * nx + ny * ny) + nz * nz);
            dir_vec[0] = nx * inv;
            dir_vec[1] = ny * inv;
            dir_vec[2] = nz * inv;
            w101j_at<float>(light_out, 280) = 1.0f - static_cast<float>(w101j_at<std::uint8_t>(grp, 275)) * 0.0039215689f;
        } else {
            w101j_at<float>(light_out, 280) = 1.0f;
        }
        w101j_at<std::uint16_t>(light_out, 24) |= 8u;
    }

    if ((w101j_at<std::uint8_t>(grp, 60) & 0x20u) != 0) {
        auto boost_scale = reinterpret_cast<float(__fastcall*)()>(0x141A4EEE0ULL);
        auto max_axis = reinterpret_cast<std::uint32_t(__fastcall*)(const float*)>(0x14159B2C0ULL);
        auto apply_boost = [&](float c[3]) {
            float b = boost_scale();
            c[0] *= b; c[1] *= b; c[2] *= b;
            float m = c[max_axis(c)];
            if (m > 1.0f) {
                float inv = 1.0f / m;
                for (int k = 0; k < 3; ++k) {
                    c[k] *= inv;
                    if (c[k] >= 1.0f) c[k] = 1.0f;
                }
            }
        };
        apply_boost(amb);
        apply_boost(gnd);
        apply_boost(sky_c);
    }

    reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*, const float*, const float*)>(0x141150EA0ULL)(
        light_out, amb, gnd, sky_c);
    reinterpret_cast<void(__fastcall*)(std::uintptr_t, const float*, const float*)>(0x141150F30ULL)(
        light_out, dir_col, dir_vec);

    std::uint8_t indoor = w101j_at<std::uint8_t>(scene, 944);
    bool is_in = (indoor != 0 || (w101j_at<std::uint8_t>(w101j_at<std::uintptr_t>(grp, 24), 37) & 1u) != 0);
    if ((w101j_at<std::uint8_t>(grp, 16) & 4u) != 0) {
        w101j_at<std::uint32_t>(light_out, 260) = is_in ? 3u : 0u;
    } else {
        w101j_at<std::uint32_t>(light_out, 260) = is_in ? 4u : 1u;
    }
    return indoor;
}

}  // namespace wow
