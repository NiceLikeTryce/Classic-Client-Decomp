#include "wow/world.h"
#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

template <typename T>
static inline T& w100n_at(void* base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(static_cast<std::uint8_t*>(base) + off);
}

template <typename T>
static inline T& w100n_at(std::uintptr_t base, std::uintptr_t off) {
    return *reinterpret_cast<T*>(base + off);
}

// 0x141133CF0 (677B) - M2ModelAnimateFlaggedBones
using FnM2GetBoneMask = std::uint64_t(__fastcall*)(std::uintptr_t, std::uint8_t);
using FnM2AnimateBone = std::uint64_t(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, std::uint32_t, void*);

std::uint64_t M2ModelAnimateFlaggedBones(std::uintptr_t model, void* transform_ctx) {
    auto** bone_ctx = w100n_at<std::uint16_t**>(model, 1536);
    std::uint16_t* bone_hdr = bone_ctx[0];
    std::uintptr_t bone_states = reinterpret_cast<std::uintptr_t>(bone_ctx[6]);

    auto get_mask = reinterpret_cast<FnM2GetBoneMask>(0x1411270E0ULL);
    auto animate_bone = reinterpret_cast<FnM2AnimateBone>(0x14112DB10ULL);

    std::uint64_t result = get_mask(w100n_at<std::uintptr_t>(model, 976), w100n_at<std::uint8_t>(model, 833));
    std::uint32_t stop_mask = static_cast<std::uint32_t>(result);

    auto read_bone_table = [bone_hdr]() -> std::uintptr_t {
        std::uint64_t lo = w100n_at<std::uint32_t>(bone_hdr, 4);
        std::uint64_t hi = w100n_at<std::uint16_t>(bone_hdr, 2);
        return static_cast<std::uintptr_t>(lo | (hi << 32));
    };

    if ((w100n_at<std::uint8_t>(w100n_at<std::uintptr_t>(model, 1128), 0) & 1u) == 0) {
        result = animate_bone(model, read_bone_table(), bone_states, 0u, transform_ctx);
    }

    std::uint32_t idx = 0;
    if (*bone_hdr != 0) {
        do {
            std::uintptr_t remap = w100n_at<std::uintptr_t>(w100n_at<std::uintptr_t>(model, 976), 912);
            std::uint32_t bone_id = remap ? w100n_at<std::uint32_t>(remap, 4ULL * idx) : idx;
            std::uintptr_t bone_entry = read_bone_table() + 88ULL * bone_id;
            std::uint32_t bone_flags = w100n_at<std::uint32_t>(bone_entry, 4);
            result = bone_flags;
            if ((bone_flags & stop_mask) != 0) {
                break;
            }
            std::uintptr_t state_entry = bone_states + 144ULL * bone_id;
            if (((w100n_at<std::uint32_t>(state_entry, 88) | bone_flags) & 0x2180000u) != 0) {
                std::uintptr_t bitmap = w100n_at<std::uintptr_t>(model, 1128);
                std::uint8_t bit = static_cast<std::uint8_t>(1u << (bone_id & 7u));
                if ((bit & w100n_at<std::uint8_t>(bitmap, bone_id >> 3)) == 0) {
                    animate_bone(model, bone_entry, state_entry, bone_id, transform_ctx);
                }
            }
            result = *bone_hdr;
            ++idx;
        } while (idx < static_cast<std::uint32_t>(result));
    }
    return result;
}

// 0x1412EAC10 (676B) - GrowableArrayU32CopyStrided
using FnGrowArrayU32 = std::uint64_t(__fastcall*)(std::uint32_t*, std::uint32_t, void*);

std::uint64_t GrowableArrayU32CopyStrided(std::uint32_t* arr, std::uint32_t count, std::int32_t stride, const std::uint32_t* src) {
    std::uint64_t result = *arr;
    std::ptrdiff_t step = static_cast<std::ptrdiff_t>(stride);
    const auto* cursor = reinterpret_cast<const std::uint8_t*>(src);

    if (count > static_cast<std::uint32_t>(result)) {
        auto grow = reinterpret_cast<FnGrowArrayU32>(0x140237D40ULL);
        result = grow(arr, count - static_cast<std::uint32_t>(result), nullptr);
        auto* dst = *reinterpret_cast<std::uint32_t**>(arr + 2);
        std::uint32_t i = 0;
        for (; i < *arr; ++i) {
            result = *reinterpret_cast<const std::uint32_t*>(cursor);
            cursor += step;
            dst[i] = static_cast<std::uint32_t>(result);
        }
        while (i < count) {
            result = *reinterpret_cast<const std::uint32_t*>(cursor);
            cursor += step;
            dst[i] = static_cast<std::uint32_t>(result);
            ++i;
        }
        *arr = count;
        return result;
    }

    if (count == 0) {
        *arr = 0;
        return result;
    }

    auto* dst = *reinterpret_cast<std::uint32_t**>(arr + 2);
    for (std::uint32_t i = 0; i < count; ++i) {
        result = *reinterpret_cast<const std::uint32_t*>(cursor);
        cursor += step;
        dst[i] = static_cast<std::uint32_t>(result);
    }
    *arr = count;
    return result;
}

// 0x141AB8400 (674B) - WorldSceneWalkAabbChunkGrid
using FnMapWalkChunkRect = std::uint64_t(__fastcall*)(std::uintptr_t, const float*, const std::int32_t*, const std::int32_t*, std::uintptr_t, std::uintptr_t);

std::uint64_t WorldSceneWalkAabbChunkGrid(std::uintptr_t scene, const float* aabb, std::uintptr_t callback, std::uintptr_t user_ctx) {
    auto walk_rect = reinterpret_cast<FnMapWalkChunkRect>(0x141B55D70ULL);

    std::int32_t fine_rect[4] = {};
    std::int32_t chunk_rect[4] = {};

    fine_rect[0] = static_cast<std::int32_t>((17066.666f - aabb[3]) * 0.23999999f);
    fine_rect[1] = static_cast<std::int32_t>((17066.666f - aabb[4]) * 0.23999999f);
    fine_rect[2] = static_cast<std::int32_t>((17066.666f - aabb[0]) * 0.23999999f);
    fine_rect[3] = static_cast<std::int32_t>((17066.666f - aabb[1]) * 0.23999999f);

    std::int32_t min_cx = fine_rect[0] >> 3;
    std::int32_t min_tx = min_cx >> 4;
    std::int32_t max_cx = fine_rect[2] >> 3;
    std::int32_t max_tx = fine_rect[2] >> 7;

    std::int32_t min_cy = fine_rect[1] >> 3;
    std::int32_t min_ty = fine_rect[1] >> 7;
    std::int32_t max_cy = fine_rect[3] >> 3;
    std::int32_t max_ty = fine_rect[3] >> 7;

    std::uint64_t result = static_cast<std::uint32_t>(max_tx);
    for (std::int32_t tx = min_tx; tx <= max_tx; ++tx) {
        std::int32_t base_cx = 16 * tx;
        chunk_rect[0] = (base_cx > min_cx) ? base_cx : min_cx;
        chunk_rect[2] = (base_cx + 15 < max_cx) ? (base_cx + 15) : max_cx;
        result = static_cast<std::uint32_t>(chunk_rect[2]);

        for (std::int32_t ty = min_ty; ty <= max_ty; ++ty) {
            std::uintptr_t map_area = 0;
            if ((w100n_at<std::uint8_t>(scene, 36) & 0x20u) != 0) {
                map_area = w100n_at<std::uintptr_t>(scene, 40);
            } else {
                std::int32_t grid_w = w100n_at<std::int32_t>(scene, 256);
                if (grid_w != 0 && w100n_at<std::int32_t>(scene, 260) != 0) {
                    std::int32_t orig_y = w100n_at<std::int32_t>(scene, 244);
                    std::int32_t orig_x = w100n_at<std::int32_t>(scene, 240);
                    if (ty >= orig_y && ty <= w100n_at<std::int32_t>(scene, 252) &&
                        tx >= orig_x && tx <= w100n_at<std::int32_t>(scene, 248)) {
                        std::uintptr_t grid = w100n_at<std::uintptr_t>(scene, 272);
                        std::int64_t cell_off = 2LL * ((ty - orig_y) + static_cast<std::int64_t>(grid_w) * (tx - orig_x));
                        const auto* cell = reinterpret_cast<const std::uint8_t*>(grid + cell_off);
                        result = grid;
                        if (cell != nullptr && (cell[0] & 1u) != 0) {
                            std::uint8_t slot = cell[1];
                            result = slot;
                            map_area = w100n_at<std::uintptr_t>(scene, 40ULL + 8ULL * slot);
                        }
                    }
                }
            }

            if (map_area != 0) {
                std::int32_t base_cy = 16 * ty;
                chunk_rect[1] = (base_cy > min_cy) ? base_cy : min_cy;
                chunk_rect[3] = (base_cy + 15 < max_cy) ? (base_cy + 15) : max_cy;
                result = walk_rect(map_area, aabb, chunk_rect, fine_rect, callback, user_ctx);
            }
        }
    }
    return result;
}

using FnTerrainBindStream = void(__fastcall*)(std::uintptr_t, std::uintptr_t);
using FnTerrainGetPso = std::uintptr_t(__fastcall*)(std::uintptr_t, std::int32_t, std::int32_t, std::uint64_t, std::uint32_t, std::uint32_t, std::uint8_t, std::int32_t, std::uint32_t, std::uintptr_t);
using FnDeviceMapUniform = void*(__fastcall*)(std::uintptr_t, std::uint64_t, std::uint64_t, std::uint64_t);
using FnDeviceUnmapUniform = void(__fastcall*)(std::uintptr_t, std::uint64_t, std::uint64_t);
using FnDeviceSetPso = void(__fastcall*)(std::uintptr_t, std::uintptr_t);
using FnDeviceDrawIndexed = std::uint64_t(__fastcall*)(std::uintptr_t, std::uint32_t, std::uint64_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);

// 0x141B5F1B0 (671B) - TerrainDrawIndexedBatchList
std::uint64_t TerrainDrawIndexedBatchList(std::uint64_t* render_ctx, const std::uint32_t* batch_list) {
    auto bind_v0 = reinterpret_cast<FnTerrainBindStream>(0x141B45480ULL);
    auto bind_v1 = reinterpret_cast<FnTerrainBindStream>(0x141B454F0ULL);
    auto bind_ib = reinterpret_cast<FnTerrainBindStream>(0x141B45520ULL);
    auto get_pso = reinterpret_cast<FnTerrainGetPso>(0x1414FBD00ULL);

    std::uint32_t has_flag = w100n_at<std::uint32_t>(render_ctx, 16);
    std::uint32_t shadow_pass = w100n_at<std::uint32_t>(render_ctx, 20);
    std::int32_t pass_mode = 0;
    std::int32_t variant = 0;
    std::uintptr_t shader_table = 0;

    if (shadow_pass != 0) {
        variant = 1;
        pass_mode = (has_flag != 0 ? 1 : 0) + 2;
        shader_table = *reinterpret_cast<const std::uintptr_t*>(0x143254070ULL);
    } else {
        pass_mode = (has_flag != 0 ? 1 : 0) + 4;
        variant = 2 * w100n_at<std::int32_t>(render_ctx, 24) + 5;
        shader_table = *reinterpret_cast<const std::uintptr_t*>(0x143254078ULL);
    }

    auto* entry = *reinterpret_cast<const std::uint64_t* const*>(batch_list + 2);
    std::uint64_t result = batch_list[0];
    const auto* end = entry + 3 * result;
    std::uintptr_t last_chunk = 0;
    std::uint8_t last_layer_mode = 41;
    float uniform_buf[4] = {};

    for (; entry != end; entry += 3) {
        std::uintptr_t chunk = static_cast<std::uintptr_t>(entry[0]);
        std::uint32_t chunk_flags = w100n_at<std::uint32_t>(chunk, 200);
        result = chunk_flags >> 1;
        if ((chunk_flags & 2u) != 0 && (shadow_pass == 0 || (entry[2] & 1ULL) == 0)) {
            std::uintptr_t dev = static_cast<std::uintptr_t>(render_ctx[0]);
            if (chunk != last_chunk) {
                uniform_buf[0] = w100n_at<float>(chunk, 64);
                uniform_buf[1] = w100n_at<float>(chunk, 68);
                std::uintptr_t vtbl = w100n_at<std::uintptr_t>(dev, 0);
                void* mapped = w100n_at<FnDeviceMapUniform>(vtbl, 344)(dev, 0, 1, 16);
                std::memcpy(mapped, uniform_buf, 16);
                w100n_at<FnDeviceUnmapUniform>(vtbl, 352)(dev, 0, 1);

                bind_v0(chunk, dev);
                if (shadow_pass == 0) {
                    bind_v1(chunk, dev);
                }
                bind_ib(chunk, dev);

                std::uint8_t layer_mode = w100n_at<std::uint8_t>(chunk, 208);
                if (last_layer_mode != layer_mode) {
                    last_layer_mode = layer_mode;
                    std::uint32_t blend_mode = (shadow_pass == 0) ? w100n_at<std::uint32_t>(render_ctx, 12) : 0u;
                    std::uintptr_t pso = get_pso(
                        shader_table,
                        pass_mode,
                        variant,
                        render_ctx[4],
                        w100n_at<std::uint32_t>(render_ctx, 40),
                        w100n_at<std::uint32_t>(render_ctx, 44),
                        layer_mode,
                        3,
                        blend_mode,
                        0);
                    w100n_at<FnDeviceSetPso>(vtbl, 136)(dev, pso);
                }
                last_chunk = chunk;
            }
            std::uintptr_t vtbl = w100n_at<std::uintptr_t>(dev, 0);
            std::uint32_t topology = *reinterpret_cast<const std::uint8_t*>(0x142BACA5DULL);
            const auto* entry_u32 = reinterpret_cast<const std::uint32_t*>(entry);
            result = w100n_at<FnDeviceDrawIndexed>(vtbl, 320)(dev, entry_u32[3], 1, entry_u32[2], 0, 0, topology);
        }
    }
    return result;
}

using FnWeatherRngFloat = float(__fastcall*)(void*);
using FnWeatherGetMatrix = void(__fastcall*)(float*);
using FnWeatherGetGroundZ = float(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t);
using FnWeatherRaycast = void(__fastcall*)(std::uintptr_t, std::uintptr_t, std::uintptr_t, const float*, float*);

// 0x141A9A580 (671B) - WeatherRainSpawnDropTrajectory
void WeatherRainSpawnDropTrajectory(const float* emitter, const float* cam_pos, std::uintptr_t drop, float now_time) {
    auto rng_next = reinterpret_cast<FnWeatherRngFloat>(0x1412FA8C0ULL);
    auto get_matrix = reinterpret_cast<FnWeatherGetMatrix>(0x141597080ULL);
    auto get_ground_z = reinterpret_cast<FnWeatherGetGroundZ>(0x141A9C0A0ULL);
    auto raycast_drop = reinterpret_cast<FnWeatherRaycast>(0x141A9C310ULL);
    auto* rng_state = reinterpret_cast<void*>(0x143247748ULL);

    float min_x = emitter[3];
    float min_y = emitter[4];
    float min_z = emitter[5];
    float max_x = emitter[6];
    float max_y = emitter[7];
    float max_z = emitter[8];

    float rz = rng_next(rng_state) - 0.5f;
    float ry = (max_y - min_y) * (rng_next(rng_state) - 0.5f);
    float rx = (rng_next(rng_state) * 0.15000001f + 0.85000002f) * (max_x - min_x);
    w100n_at<float>(drop, 0) = rx;
    w100n_at<float>(drop, 4) = ry;
    w100n_at<float>(drop, 8) = (max_z - min_z) * rz;

    float angle = rng_next(rng_state);
    float speed = (rng_next(rng_state) - 0.5f) * 0.66666669f + 18.666666f;
    float vx = std::sinf(angle) * speed;
    float vy = std::cosf(angle) * speed;
    float vz = (rng_next(rng_state) - 0.5f) * 0.16666667f + 0.83333331f;
    w100n_at<float>(drop, 12) = vx;
    w100n_at<float>(drop, 16) = vy;
    w100n_at<float>(drop, 20) = vz;

    float mat[12] = {};
    get_matrix(mat);

    float tvx = vx * mat[0] + vy * mat[1] + vz * mat[2] + mat[3];
    float tvy = vx * mat[4] + vy * mat[5] + vz * mat[6] + mat[7];
    float tvz = vx * mat[8] + vy * mat[9] + vz * mat[10] + mat[11];
    w100n_at<float>(drop, 12) = tvx;
    w100n_at<float>(drop, 16) = tvy;
    w100n_at<float>(drop, 20) = tvz;

    float px = w100n_at<float>(drop, 0);
    float py = w100n_at<float>(drop, 4);
    float pz = w100n_at<float>(drop, 8);
    float tpx = px * mat[0] + py * mat[1] + pz * mat[2] + mat[3];
    float tpy = px * mat[4] + py * mat[5] + pz * mat[6] + mat[7];
    float tpz = px * mat[8] + py * mat[9] + pz * mat[10] + mat[11];

    std::uintptr_t weather_sys = *reinterpret_cast<const std::uintptr_t*>(emitter);
    float wind_scale = *reinterpret_cast<const float*>(0x142BC569CULL);
    float wind_x = w100n_at<float>(weather_sys, 4880);
    float wind_y = w100n_at<float>(weather_sys, 4884);
    float wind_z = w100n_at<float>(weather_sys, 4888);

    float wx = tpx + wind_x * wind_scale + cam_pos[0];
    float wy = tpy + wind_y * wind_scale + cam_pos[1];
    float wz = tpz + wind_z * wind_scale + cam_pos[2];
    w100n_at<float>(drop, 0) = wx;
    w100n_at<float>(drop, 4) = wy;
    w100n_at<float>(drop, 8) = wz;

    std::uintptr_t map_ctx = w100n_at<std::uintptr_t>(weather_sys, 4424);
    float max_dt = (rng_next(rng_state) - 0.5f) * 0.30000001f + 3.2f;
    float ground_z = get_ground_z(w100n_at<std::uintptr_t>(weather_sys, 4584), map_ctx, drop);

    if (wz > ground_z) {
        float end_pos[3] = {
            wx + max_dt * tvx,
            wy + max_dt * tvy,
            wz + max_dt * tvz
        };
        float hit_pos[3] = {0.0f, 0.0f, 0.0f};
        raycast_drop(w100n_at<std::uintptr_t>(weather_sys, 4584), map_ctx, drop, end_pos, hit_pos);

        float dx = w100n_at<float>(drop, 0) - hit_pos[0];
        float dy = w100n_at<float>(drop, 4) - hit_pos[1];
        float dz = w100n_at<float>(drop, 8) - hit_pos[2];
        float dist = std::sqrtf(dx * dx + dy * dy + dz * dz);
        float vel_len = std::sqrtf(tvx * tvx + tvy * tvy + tvz * tvz);

        w100n_at<float>(drop, 24) = now_time;
        w100n_at<float>(drop, 28) = (dist / vel_len) + now_time;
    } else {
        w100n_at<std::uint32_t>(drop, 24) = 0;
        w100n_at<std::uint32_t>(drop, 28) = 0;
    }
}

} // namespace wow
