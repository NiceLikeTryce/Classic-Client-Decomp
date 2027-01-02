#include "wow/core.h"

#include <cstdint>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using i32 = std::int32_t;
using i64 = std::int64_t;

using RdoBlockPassFn = i32 (*)(const u8* src, i64 srcStride, i32 xFlags, i32 yFlags,
                               const void* pred, i64 predStride, const void* ref,
                               std::uint32_t blockSize, i32* outSse, i64 zeroA, i64 zeroB);

extern "C" {
i32 core_vid_block_rdo_pass_a(const u8* src, i64 srcStride, i32 xFlags, i32 yFlags,
                              const void* pred, i64 predStride, const void* ref,
                              std::uint32_t blockSize, i32* outSse, i64 zeroA, i64 zeroB); // 0x1401652e0
i32 core_vid_block_rdo_pass_b(const u8* src, i64 srcStride, i32 xFlags, i32 yFlags,
                              const void* pred, i64 predStride, const void* ref,
                              std::uint32_t blockSize, i32* outSse, i64 zeroA, i64 zeroB); // 0x1401672e0
}

static i32 evalFourQuadrants(RdoBlockPassFn passFn, const u8* src, i32 srcStride,
                             i32 xFlags, i32 yFlags, const u8* pred, i32 predStride,
                             i32* outTotalSse, const u8* ref) {
    i32 totalSse = 0;
    i32 partSse = 0;
    i32 sumDiff = 0;
    const i64 srcS = srcStride;
    const i64 predS = predStride;

    for (i32 q = 0; q < 4; ++q) {
        const i32 off = q * 0x10;
        sumDiff += passFn(src + off, srcS, xFlags, yFlags, pred + off, predS,
                          ref + off, 0x20u, &partSse, 0, 0);
        totalSse += partSse;
    }

    *outTotalSse = totalSse;
    const i64 sq = static_cast<i64>(sumDiff) * static_cast<i64>(sumDiff);
    return totalSse - static_cast<i32>(sq >> 11);
}

} // namespace

// 0x14233CCA0 (471B)
extern "C" i32 core_video_rdo_quad_pass_a(const u8* src, i32 srcStride, i32 xFlags, i32 yFlags,
                                          const u8* pred, i32 predStride, i32* outTotalSse,
                                          const u8* ref) {
    return evalFourQuadrants(core_vid_block_rdo_pass_a, src, srcStride, xFlags, yFlags,
                             pred, predStride, outTotalSse, ref);
}

// 0x14233CE80 (471B)
extern "C" i32 core_video_rdo_quad_pass_b(const u8* src, i32 srcStride, i32 xFlags, i32 yFlags,
                                          const u8* pred, i32 predStride, i32* outTotalSse,
                                          const u8* ref) {
    return evalFourQuadrants(core_vid_block_rdo_pass_b, src, srcStride, xFlags, yFlags,
                             pred, predStride, outTotalSse, ref);
}

} // namespace core
} // namespace wow
