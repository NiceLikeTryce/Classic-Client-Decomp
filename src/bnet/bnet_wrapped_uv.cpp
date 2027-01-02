#include "wow/bnet.h"

#include <cstdint>

namespace {
struct UvSpanInput {
    float x0;
    float y0;
    float x1;
    float y1;
};

struct UvSpanOutput {
    std::uint8_t pad00[0x38];
    float minU;
    float minV;
    float maxU;
    float maxV;
};

inline float ComputeWrappedCoord(std::uint32_t baseSize, std::int32_t tiles) {
    if (tiles == 0) {
        return 0.0f;
    }
    if (tiles < 0) {
        const std::uint32_t denom = static_cast<std::uint32_t>(-tiles);
        return 1.0f - static_cast<float>(baseSize % denom) / static_cast<float>(denom);
    }
    const std::uint32_t denom = static_cast<std::uint32_t>(tiles);
    return static_cast<float>(baseSize % denom) / static_cast<float>(denom);
}
} // namespace

extern "C" {
// 0x14097AA80
std::uint32_t sub_14097AA80(const UvSpanInput* input);
} // extern "C"

// 0x141B7F1C0 (653B)
void BnetTex_ComputeWrappedUv_141B7F1C0(const UvSpanInput* input, UvSpanOutput* outUv) {
    const std::uint32_t baseSize = sub_14097AA80(input);
    const std::int32_t tx0 = (input->x0 != 0.0f) ? static_cast<std::int32_t>(1000.0f / input->x0) : 0;
    const std::int32_t ty0 = (input->y0 != 0.0f) ? static_cast<std::int32_t>(1000.0f / input->y0) : 0;
    const std::int32_t tx1 = (input->x1 != 0.0f) ? static_cast<std::int32_t>(1000.0f / input->x1) : 0;
    const std::int32_t ty1 = (input->y1 != 0.0f) ? static_cast<std::int32_t>(1000.0f / input->y1) : 0;

    outUv->minU = ComputeWrappedCoord(baseSize, tx0);
    outUv->maxU = ComputeWrappedCoord(baseSize, ty0);
    outUv->minV = ComputeWrappedCoord(baseSize, tx1);
    outUv->maxV = ComputeWrappedCoord(baseSize, ty1);

    if (outUv->minU == 0.0f && outUv->maxU == 0.0f && outUv->minV == 0.0f && outUv->maxV == 0.0f) {
        outUv->minU = 3.402823466e+38f;
    }
}
