#include "wow/render.h"

#include <cstdint>

extern "C" {

// 0x1401672E0
std::int32_t Av1Sad_SubBlock_1401672E0(
    const std::uint8_t* src,
    std::int64_t srcStride,
    std::int32_t x,
    std::int32_t y,
    const std::uint8_t* ref,
    std::int64_t refStride,
    const std::uint8_t* dst,
    std::uint64_t dstStride,
    std::int32_t width,
    std::int32_t* outSse,
    std::uint64_t zeroA,
    std::uint64_t zeroB);

// 0x1401652E0
std::int32_t Av1Sad_SubBlock_1401652E0(
    const std::uint8_t* src,
    std::int64_t srcStride,
    std::int32_t x,
    std::int32_t y,
    const std::uint8_t* ref,
    std::int64_t refStride,
    const std::uint8_t* dst,
    std::uint64_t dstStride,
    std::int32_t width,
    std::int32_t* outSse,
    std::uint64_t zeroA,
    std::uint64_t zeroB);

} // extern "C"

namespace {

template <
    std::int32_t (*SubBlockFn)(
        const std::uint8_t*, std::int64_t, std::int32_t, std::int32_t,
        const std::uint8_t*, std::int64_t, const std::uint8_t*, std::uint64_t,
        std::int32_t, std::int32_t*, std::uint64_t, std::uint64_t),
    std::int32_t kWidth,
    std::int32_t kHeight,
    std::int32_t kShift>
std::int32_t Av1Var_SplitPair(
    const std::uint8_t* src,
    std::int32_t srcStride,
    std::int32_t x,
    std::int32_t y,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse,
    const std::uint8_t* dst) {
    std::int32_t sseA = 0;
    std::int32_t sseB = 0;
    const std::int32_t sumA = SubBlockFn(
        src, static_cast<std::int64_t>(srcStride), x, y,
        ref, static_cast<std::int64_t>(refStride), dst, static_cast<std::uint64_t>(kHeight),
        kWidth, &sseA, 0u, 0u);
    const std::int32_t sumB = SubBlockFn(
        src + 0x10, static_cast<std::int64_t>(srcStride), x, y,
        ref + 0x10, static_cast<std::int64_t>(refStride), dst + 0x10, static_cast<std::uint64_t>(kHeight),
        kWidth, &sseB, 0u, 0u);

    const std::int32_t totalSse = sseA + sseB;
    *outSse = totalSse;
    const std::int64_t totalSum = static_cast<std::int64_t>(sumA + sumB);
    return totalSse - static_cast<std::int32_t>((totalSum * totalSum) >> kShift);
}

} // namespace

// 0x14233C550 (272B)
std::int32_t Av1Var_16x32_Split_14233C550(
    const std::uint8_t* src, std::int32_t srcStride, std::int32_t x, std::int32_t y,
    const std::uint8_t* ref, std::int32_t refStride, std::int32_t* outSse, const std::uint8_t* dst) {
    return Av1Var_SplitPair<Av1Sad_SubBlock_1401672E0, 16, 32, 9>(src, srcStride, x, y, ref, refStride, outSse, dst);
}

// 0x14233C660 (272B)
std::int32_t Av1Var_32x32_Split_14233C660(
    const std::uint8_t* src, std::int32_t srcStride, std::int32_t x, std::int32_t y,
    const std::uint8_t* ref, std::int32_t refStride, std::int32_t* outSse, const std::uint8_t* dst) {
    return Av1Var_SplitPair<Av1Sad_SubBlock_1401652E0, 32, 32, 10>(src, srcStride, x, y, ref, refStride, outSse, dst);
}

// 0x14233C770 (272B)
std::int32_t Av1Var_32x32_Split_14233C770(
    const std::uint8_t* src, std::int32_t srcStride, std::int32_t x, std::int32_t y,
    const std::uint8_t* ref, std::int32_t refStride, std::int32_t* outSse, const std::uint8_t* dst) {
    return Av1Var_SplitPair<Av1Sad_SubBlock_1401672E0, 32, 32, 10>(src, srcStride, x, y, ref, refStride, outSse, dst);
}

// 0x14233C880 (272B)
std::int32_t Av1Var_64x32_Split_14233C880(
    const std::uint8_t* src, std::int32_t srcStride, std::int32_t x, std::int32_t y,
    const std::uint8_t* ref, std::int32_t refStride, std::int32_t* outSse, const std::uint8_t* dst) {
    return Av1Var_SplitPair<Av1Sad_SubBlock_1401652E0, 64, 32, 11>(src, srcStride, x, y, ref, refStride, outSse, dst);
}

// 0x14233C990 (272B)
std::int32_t Av1Var_64x32_Split_14233C990(
    const std::uint8_t* src, std::int32_t srcStride, std::int32_t x, std::int32_t y,
    const std::uint8_t* ref, std::int32_t refStride, std::int32_t* outSse, const std::uint8_t* dst) {
    return Av1Var_SplitPair<Av1Sad_SubBlock_1401672E0, 64, 32, 11>(src, srcStride, x, y, ref, refStride, outSse, dst);
}
