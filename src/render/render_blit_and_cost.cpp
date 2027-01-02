#include "wow/render.h"

#include <cstddef>
#include <cstdint>

namespace wow {
namespace {

struct Vec3Basis {
    float x;
    float y;
    float z;
};

struct BasisTransform {
    std::uint8_t pad0[0x1C];
    Vec3Basis forward;
    Vec3Basis right;
    Vec3Basis up;
};
static_assert(offsetof(BasisTransform, forward) == 0x1C, "forward offset");
static_assert(offsetof(BasisTransform, right) == 0x28, "right offset");
static_assert(offsetof(BasisTransform, up) == 0x34, "up offset");

struct TimerTickSub {
    std::uint16_t count;
    std::uint16_t tableHigh;
    std::uint32_t tableLow;
};

struct TimerTickConfig {
    std::uint8_t pad0[0x08];
    const TimerTickSub* sub;
};

struct TimerTickRoot {
    std::uint8_t pad0[0x1A8];
    const TimerTickConfig* config;
};

struct TimerTickState {
    std::uint8_t pad0[0x28];
    std::uint8_t flags;
    std::uint8_t pad1[0x0F];
    const TimerTickRoot* root;
    std::uint8_t pad2[0x10];
    std::uint32_t mode;
    std::uint8_t pad3[0x0C];
    std::uint32_t lastTick;
    std::uint32_t deltaTick;
    std::uint32_t* outCounts;
    std::uint32_t startTick;
    float timeScale;
};
static_assert(offsetof(TimerTickState, flags) == 0x28, "flags offset");
static_assert(offsetof(TimerTickState, root) == 0x38, "root offset");
static_assert(offsetof(TimerTickState, mode) == 0x50, "mode offset");
static_assert(offsetof(TimerTickState, lastTick) == 0x60, "lastTick offset");
static_assert(offsetof(TimerTickState, outCounts) == 0x68, "outCounts offset");
static_assert(offsetof(TimerTickState, timeScale) == 0x74, "timeScale offset");

struct CodecNodeFlags {
    std::uint8_t pad0[0xE0];
    std::uint8_t skip;
    std::uint8_t pad1[0x1F];
    std::uint8_t hasSecond;
    std::uint8_t pad2[0x1F];
    std::int8_t tagA;
    std::uint8_t pad3[0x1F];
    std::int8_t tagB;
};
static_assert(offsetof(CodecNodeFlags, hasSecond) == 0x100, "hasSecond offset");
static_assert(offsetof(CodecNodeFlags, tagA) == 0x120, "tagA offset");
static_assert(offsetof(CodecNodeFlags, tagB) == 0x140, "tagB offset");

static inline float AbsF(float v) {
    return (v < 0.0f) ? -v : v;
}

static inline float SqrtApprox(float v) {
    float x = v;
    if (x <= 0.0f) {
        return 0.0f;
    }
    std::uint32_t bits = 0u;
    bits = *reinterpret_cast<const std::uint32_t*>(&x);
    bits = (bits >> 1u) + 0x1FC00000u;
    float g = *reinterpret_cast<const float*>(&bits);
    for (int i = 0; i < 4; ++i) {
        g = 0.5f * (g + x / g);
    }
    return g;
}

} // namespace

// 0x140A15870 (193B)
void RenderBlit_NearestScale32(
    const std::uint8_t* src,
    std::uint32_t srcW,
    std::uint32_t srcH,
    std::uint32_t srcPitch,
    std::uint8_t* dst,
    std::uint32_t dstW,
    std::uint32_t dstH,
    std::uint32_t dstPitch) {
    const std::uint32_t stepX = (srcW << 16u) / dstW;
    const std::uint32_t stepY = (srcH << 16u) / dstH;
    std::uint32_t srcY = 0u;

    for (std::uint32_t y = 0; y < dstH; ++y) {
        const auto* srcRow = reinterpret_cast<const std::uint32_t*>(src + (srcY >> 16u) * srcPitch);
        auto* dstRow = reinterpret_cast<std::uint32_t*>(dst + y * dstPitch);
        std::uint32_t srcX = 0u;
        for (std::uint32_t x = 0; x < dstW; ++x) {
            dstRow[x] = srcRow[srcX >> 16u];
            srcX += stepX;
        }
        srcY += stepY;
    }
}

// 0x141955940 (242B)
void RenderBasis_FromForward(BasisTransform* basis, const Vec3Basis* fwd) {
    constexpr float kEps = 2.38418579e-7f;
    const float fx = fwd->x;
    const float fy = fwd->y;
    const float fz = fwd->z;
    const float xyLenSq = fx * fx + fy * fy;

    float rx = 1.0f;
    float ry = 0.0f;
    if (AbsF(xyLenSq) >= kEps) {
        const float invLen = 1.0f / SqrtApprox(fy * fy + fx * fx);
        rx = -fy * invLen;
        ry = fx * invLen;
    }

    basis->forward = Vec3Basis{fx, fy, fz};
    basis->right = Vec3Basis{rx, ry, 0.0f};
    basis->up = Vec3Basis{-ry * fz, rx * fz, ry * fx - rx * fy};
}

// 0x141188E40 (194B)
void RenderAnim_UpdateFrameTicks(TimerTickState* state, std::uint32_t mode, std::uint32_t nowTick) {
    const TimerTickSub* sub = state->root->config->sub;
    state->deltaTick = 0u;
    if (state->lastTick != 0u && nowTick != 0u) {
        const std::uint32_t delta = nowTick - state->lastTick;
        state->lastTick = nowTick;
        state->deltaTick = delta;
        if ((state->flags & 0x20u) != 0u) {
            state->startTick += delta;
        }
    }

    const std::uint64_t ptrVal =
        (static_cast<std::uint64_t>(sub->tableHigh) << 32u) | static_cast<std::uint64_t>(sub->tableLow);
    const auto* divisors = reinterpret_cast<const std::uint32_t*>(ptrVal);

    for (std::uint32_t i = 0u; i < sub->count; ++i) {
        const std::uint32_t div = divisors[i];
        if (div == 0u) {
            state->outCounts[i] = 0u;
        } else {
            const float elapsed = static_cast<float>(nowTick - state->startTick);
            state->outCounts[i] = static_cast<std::uint32_t>(elapsed * state->timeScale) / div;
        }
    }
    state->mode = mode;
}

// 0x1422F3FB0 (200B)
std::int32_t RenderCodec_EstimateBlockCost(
    const std::uint8_t* metrics,
    std::int32_t isLarge,
    std::int32_t* outBase,
    const std::uint8_t* costTable,
    std::uint32_t modeA,
    std::uint32_t modeB,
    std::size_t stride) {
    std::uint32_t base = static_cast<std::uint32_t>(metrics[1]) + metrics[stride];
    std::uint32_t total = 0u;
    std::int32_t bias = 0;

    if (isLarge == 0) {
        base += metrics[stride + 1u];
        *outBase = static_cast<std::int32_t>(base);
        total = base + metrics[2] + metrics[stride * 2u];
        const std::uint32_t idxA = (modeA < 4u) ? modeA : 4u;
        const std::uint32_t idxB = (modeB < 4u) ? modeB : 4u;
        bias = static_cast<std::int32_t>(costTable[idxA * 5u + idxB]);
    } else {
        base += metrics[2];
        *outBase = static_cast<std::int32_t>(base);
        total = base + metrics[3] + metrics[4];
        bias = (modeB <= 1u) ? static_cast<std::int32_t>(modeB * 5u) : 10;
        bias += 0x1A;
    }

    if (total > 0x200u) {
        return bias + 4;
    }
    return bias + static_cast<std::int32_t>((total + 0x40u) >> 7u);
}

// 0x1422AD880 (211B)
std::int32_t RenderCodec_ComparePairTags(
    const std::uint8_t* baseA,
    const std::uint8_t* baseB,
    std::int32_t offB,
    std::int32_t offA,
    std::int32_t enableA,
    std::int32_t enableB) {
    std::int32_t counts[2] = {0, 0};

    if (enableA != 0) {
        const auto* nodeA = reinterpret_cast<const CodecNodeFlags*>(baseA + offA);
        if (nodeA->skip == 0u) {
            if (nodeA->tagA == 0 || nodeA->tagA == 1) {
                counts[nodeA->tagA]++;
            }
            if (nodeA->hasSecond != 0u && (nodeA->tagB == 0 || nodeA->tagB == 1)) {
                counts[nodeA->tagB]++;
            }
        }
    }

    if (enableB != 0) {
        const auto* nodeB = reinterpret_cast<const CodecNodeFlags*>(baseB + offB);
        if (nodeB->skip == 0u) {
            if (nodeB->tagA == 0 || nodeB->tagA == 1) {
                counts[nodeB->tagA]++;
            }
            if (nodeB->hasSecond != 0u && (nodeB->tagB == 0 || nodeB->tagB == 1)) {
                counts[nodeB->tagB]++;
            }
        }
    }

    if (counts[0] == counts[1]) {
        return 1;
    }
    return (counts[0] < counts[1]) ? 0 : 2;
}

} // namespace wow
