#include "wow/render.h"

#include <cstdint>

namespace {

template <std::int32_t Height, std::int32_t Shift>
inline std::int32_t Av1Var16xH(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse) {
    std::int32_t sum = 0;
    std::int32_t sse = 0;
    for (std::int32_t y = 0; y < Height; ++y) {
        const std::uint8_t* sRow = src + static_cast<std::int64_t>(y) * srcStride;
        const std::uint8_t* rRow = ref + static_cast<std::int64_t>(y) * refStride;
        for (std::int32_t x = 0; x < 16; ++x) {
            const std::int32_t diff = static_cast<std::int32_t>(sRow[x]) - static_cast<std::int32_t>(rRow[x]);
            sum += diff;
            sse += diff * diff;
        }
    }
    *outSse = sse;
    const std::int64_t s64 = static_cast<std::int64_t>(sum);
    return sse - static_cast<std::int32_t>((s64 * s64) >> Shift);
}

} // namespace

// 0x142340E00 (251B)
std::int32_t Av1Var_16x16_142340E00(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse) {
    return Av1Var16xH<16, 8>(src, srcStride, ref, refStride, outSse);
}

// 0x142340F00 (251B)
std::int32_t Av1Var_16x32_142340F00(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse) {
    return Av1Var16xH<32, 9>(src, srcStride, ref, refStride, outSse);
}

// 0x142341000 (251B)
std::int32_t Av1Var_16x8_142341000(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse) {
    return Av1Var16xH<8, 7>(src, srcStride, ref, refStride, outSse);
}
