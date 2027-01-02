#include "wow/ui.h"

#include <cmath>
#include <cstdint>

extern "C" float sub_141AD9E80(void* ctx, const void* cam, float dist, float scale, float weight); // 0x141AD9E80

// ui 0x141ADA1E0 (576B): compute blended screen-space LOD score for a scene object relative to camera.
namespace {

constexpr float kDistEpsSq = 2.384185791015625e-07f;
constexpr float kMinDenom = 0.009999999776482582f;
constexpr float kOvershootScale = 0.33000001311302185f;

inline float compute_far_score(const float* obj, const float* cam, float adj_dist, float scale) {
    const float rem = adj_dist - obj[0x18 / 4];
    if (rem <= 0.0f) {
        return 0.0f;
    }
    float ratio = obj[0x20 / 4] / cam[0x04 / 4];
    float denom = obj[0x1C / 4] * cam[0x0C / 4] * scale;
    if (denom < kMinDenom) {
        denom = kMinDenom;
    }
    if (ratio > 1.0f) {
        ratio = (ratio - 1.0f) * kOvershootScale + 1.0f;
    }
    const float factor = (obj[0x2C / 4] > ratio) ? obj[0x2C / 4] : ratio;
    return rem / (factor * obj[0x0C / 4] * denom);
}

} // namespace

// 0x141ADA1E0 (576B) - ui_compute_lod_score
extern "C" std::int32_t ui_compute_lod_score_141ADA1E0(
    void* ctx,
    const float* obj,
    const float* cam,
    void* target,
    float scale) {
    float pos[3] = { 0.0f, 0.0f, 0.0f };
    auto** vtbl = *reinterpret_cast<void***>(target);
    reinterpret_cast<void(__fastcall*)(void*, float*, float*)>(vtbl[0x1D8 / 8])(target, pos, &scale);

    const float dx = pos[0] - obj[0];
    const float dy = pos[1] - obj[1];
    const float dz = pos[2] - obj[2];
    const float dist_sq = dx * dx + dy * dy + dz * dz;
    const float dist = (dist_sq > kDistEpsSq) ? std::sqrt(dist_sq) : 0.0f;
    const float adj_dist = dist - scale * cam[0x10 / 4];
    const float proj = (1.0f / scale) * cam[0x04 / 4];

    if (proj >= obj[0x4C / 4]) {
        return static_cast<std::int32_t>(compute_far_score(obj, cam, adj_dist, scale));
    }
    if (proj <= obj[0x48 / 4]) {
        return static_cast<std::int32_t>(sub_141AD9E80(ctx, cam, adj_dist, scale, 1.0f));
    }

    const float far_s = compute_far_score(obj, cam, adj_dist, scale);
    const float near_s = sub_141AD9E80(ctx, cam, adj_dist, scale, 1.0f);
    float t = (proj - obj[0x48 / 4]) * obj[0x50 / 4];
    if (t < 0.0f) {
        t = 0.0f;
    } else if (t > 1.0f) {
        t = 1.0f;
    }
    return static_cast<std::int32_t>(near_s + (far_s - near_s) * t);
}
