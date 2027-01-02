#include "wow/core.h"
#include <cstdint>

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct VidHistStats {
    u32 binA;
    u32 binB;
    u32 binC;
    u32 binD;
};

struct VidHistBlendCtx {
    u8 pad00[0x1168];
    u8* dstBase;
    u8* srcBase;
    u32 srcSlot;
    u8 pad117C[0x330];
    VidHistStats stats[3][4][2][6][4];
    u8 pad38AC[0x0];
};

static u8 blend_ratio_u8(u32 num, u32 den) {
    if (den == 0u) return 0x80u;
    u32 q = ((static_cast<std::uint64_t>(num) << 8) + (den >> 1)) / den;
    u8 hi = static_cast<u8>((static_cast<i32>(0xFFu - q)) >> 23);
    u8 z = (q == 0u) ? 1u : 0u;
    return static_cast<u8>(hi | z | static_cast<u8>(q));
}

static u8 blend_sample(u8 srcVal, u32 targetProb, u32 count, u32 maxCount, u32 weight) {
    u32 capped = (count < maxCount) ? count : maxCount;
    u32 alpha = (capped * weight) / maxCount;
    return static_cast<u8>((static_cast<i32>(srcVal * (0x100u - alpha) + targetProb * alpha) + 0x80) >> 8);
}

// 0x1423133F0 (703B) - Adapt frame probability histogram triples toward observed block counts
void core_video_hist_blend(VidHistBlendCtx* ctx, u8 plane, u32 maxCount, u32 weight) {
    u8* dst = ctx->dstBase + static_cast<std::size_t>(plane) * 0x1B0 + 0xAE;
    const u8* src = ctx->srcBase + static_cast<std::size_t>(ctx->srcSlot) * 0x7FC +
                    static_cast<std::size_t>(plane) * 0x1B0 + 0xAE;
    const u32* counts = reinterpret_cast<const u32*>(
        reinterpret_cast<const u8*>(ctx) + 0x38AC + static_cast<std::size_t>(plane) * 0x240);
    const u8* statBytes = reinterpret_cast<const u8*>(ctx) + 0x14B4 + static_cast<std::size_t>(plane) * 0x900;

    for (u32 g0 = 0; g0 < 2; ++g0) {
        for (u32 g1 = 0; g1 < 2; ++g1) {
            for (u32 row = 0; row < 6; ++row) {
                u32 cols = (row == 0) ? 3u : 6u;
                for (u32 col = 0; col < cols; ++col) {
                    const u32* s = reinterpret_cast<const u32*>(statBytes + col * 0x10);
                    u32 c0 = counts[col];
                    u32 v0 = s[0];
                    u32 v1 = s[1];
                    u32 v2 = s[2];
                    u32 v3 = s[3];
                    u32 sum12 = v1 + v2;
                    u32 sumAll = v0 + sum12;

                    u8 p0 = blend_ratio_u8(v3, c0);
                    dst[col * 3 + 0] = blend_sample(src[col * 3 + 0], p0, c0, maxCount, weight);
                    u8 p1 = blend_ratio_u8(v0, sumAll);
                    dst[col * 3 + 1] = blend_sample(src[col * 3 + 1], p1, sumAll, maxCount, weight);
                    u8 p2 = blend_ratio_u8(v1, sum12);
                    dst[col * 3 + 2] = blend_sample(src[col * 3 + 2], p2, sum12, maxCount, weight);
                }
                counts += 6;
                dst += 0x12;
                src += 0x12;
                statBytes += 0x60;
            }
        }
    }
}
