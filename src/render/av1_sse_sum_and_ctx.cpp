#include "wow/render.h"

#include <cstdint>

namespace {

struct Av1PredCtx {
    std::uint8_t pad00[0x120];
    std::int8_t leftMode[32];    // 0x120
    std::int8_t aboveMode[32];   // 0x140
    std::uint8_t pad160[0x320 - 0x160];
};

} // namespace

// 0x14233BC90 (220B)
void Av1SseSum_16x16_14233BC90(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::int32_t* outSse,
    std::int32_t* outSum) {
    std::int32_t sse = 0;
    std::int32_t sum = 0;
    for (std::int32_t y = 0; y < 16; ++y) {
        const std::uint8_t* sRow = src + static_cast<std::int64_t>(y) * srcStride;
        const std::uint8_t* rRow = ref + static_cast<std::int64_t>(y) * refStride;
        for (std::int32_t x = 0; x < 16; ++x) {
            const std::int32_t diff = static_cast<std::int32_t>(sRow[x]) - static_cast<std::int32_t>(rRow[x]);
            sum += diff;
            sse += diff * diff;
        }
    }
    *outSse = sse;
    *outSum = sum;
}

// 0x1422BA060 (217B)
std::int32_t Av1Coeff_GetNeighborCtx_1422BA060(
    std::int32_t row,
    std::int32_t col,
    std::int32_t baseCtx,
    std::int32_t planeIdx,
    std::int32_t targetMode,
    std::int32_t leftOffset,
    const std::uint8_t* ctxBasePtr) {
    const auto* modeCtx = ctxBasePtr;
    std::int32_t leftVal = 3;
    std::int32_t aboveVal = 3;

    const std::int32_t rowBase = (planeIdx + 11) << 5;
    if (static_cast<std::int8_t>(modeCtx[leftOffset + row + 0x120]) == targetMode ||
        static_cast<std::int8_t>(modeCtx[leftOffset + row + 0x140]) == targetMode) {
        leftVal = modeCtx[rowBase + row];
    }

    if (static_cast<std::int8_t>(modeCtx[col + 0x120 + leftOffset]) == targetMode ||
        static_cast<std::int8_t>(modeCtx[col + 0x140 + leftOffset]) == targetMode) {
        aboveVal = modeCtx[rowBase + col];
    }

    const std::int32_t ctx = baseCtx * 4;
    if (leftVal == aboveVal) {
        return ctx + leftVal;
    }
    if (leftVal == 3) {
        return ctx + aboveVal;
    }
    if (aboveVal == 3) {
        return ctx + leftVal;
    }
    return ctx + 3;
}
