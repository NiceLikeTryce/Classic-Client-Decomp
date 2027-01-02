#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct FloatVecInline {
    union {
        float inlineData[2];
        float* heapData;
    };
    u8 pad08[0x60];
    i32 inlineFlag; // +0x68 (-1 => heap)
};

struct WeightedPathCtx {
    u8 pad0[0x08];
    float totalWeight; // +0x08
    u8 pad0c[0x04];
    u32 rawCount; // +0x10
    u8 pad14[0x134];
    i32 inlineCount; // +0x148 (-1 => use rawCount)
    u8 pad14c[0x04];
    FloatVecInline weights; // +0x150
};

struct Vec3f {
    float x;
    float y;
    float z;
};

extern "C" {
void core_path_eval_segment(WeightedPathCtx* ctx, i32 segIdx, float localT, Vec3f* outPos); // 0x14158fb00
extern const float g_pathOne; // 0x1425e4858
extern const float g_pathEps; // 0x1426a9b60
}

static inline const float* getWeightsPtr(const FloatVecInline* vec) {
    return (vec->inlineFlag == -1) ? vec->heapData : vec->inlineData;
}

} // namespace

// 0x141591480 (536B)
extern "C" void core_weighted_dir_sample(WeightedPathCtx* ctx, float t, Vec3f* outDir) {
    if (t < 0.0f) {
        t = 0.0f;
    } else if (t > g_pathOne) {
        t = g_pathOne;
    }

    const u32 pointCount = (ctx->inlineCount == -1) ? ctx->rawCount : static_cast<u32>(ctx->inlineCount);
    const float totalW = ctx->totalWeight;
    const u32 clamped = (pointCount > 3u) ? (pointCount - 3u) : 0u;
    i32 segIdx = 0;
    float localT = 0.0f;
    float segW = 0.0f;

    if (clamped <= 1u) {
        if (totalW <= g_pathEps) {
            core_path_eval_segment(ctx, 0, 0.0f, outDir);
            return;
        }
        segW = getWeightsPtr(&ctx->weights)[0] / totalW;
    } else {
        const u32 segCount = clamped - 1u;
        const float target = t * totalW;
        float accum = 0.0f;
        u32 i = 0;

        if (segCount >= 4u) {
            for (; i + 3u < segCount; i += 4u) {
                const float* w = getWeightsPtr(&ctx->weights);
                float next = accum + w[i];
                if (target < next) {
                    segIdx = static_cast<i32>(i);
                    goto found;
                }
                accum = next;
                next += getWeightsPtr(&ctx->weights)[i + 1u];
                if (target < next) {
                    segIdx = static_cast<i32>(i + 1u);
                    goto found;
                }
                accum = next;
                next += getWeightsPtr(&ctx->weights)[i + 2u];
                if (target < next) {
                    segIdx = static_cast<i32>(i + 2u);
                    goto found;
                }
                accum = next;
                next += getWeightsPtr(&ctx->weights)[i + 3u];
                if (target < next) {
                    segIdx = static_cast<i32>(i + 3u);
                    goto found;
                }
                accum = next;
            }
        }
        for (; i < segCount; ++i) {
            const float next = accum + getWeightsPtr(&ctx->weights)[i];
            if (target < next) {
                break;
            }
            accum = next;
        }
        segIdx = static_cast<i32>(i);
    found:
        segW = getWeightsPtr(&ctx->weights)[segIdx];
        localT = (target - accum) / segW;
        if (totalW <= g_pathEps) {
            core_path_eval_segment(ctx, segIdx, localT, outDir);
            return;
        }
        segW /= totalW;
    }

    core_path_eval_segment(ctx, segIdx, localT, outDir);
    if (segW > g_pathEps) {
        const float inv = g_pathOne / segW;
        outDir->x *= inv;
        outDir->y *= inv;
        outDir->z *= inv;
    }
}

} // namespace core
} // namespace wow
