#include "wow/bnet.h"

#include <cstdint>

extern "C" {

// 0x142882F30
extern const std::int32_t g_bnetFilterScaleLut[];

} // extern "C"

namespace {

inline float Clamp01(float v) {
    if (v < 0.0f) return 0.0f;
    if (v > 1.0f) return 1.0f;
    return v;
}

inline float ClampSym(float v, float limit) {
    if (v < -limit) return -limit;
    if (v > limit) return limit;
    return v;
}

inline std::uint32_t BitScanRev32(std::uint32_t v) {
    for (int b = 31; b >= 0; --b) {
        if ((v & (1u << b)) != 0u) {
            return static_cast<std::uint32_t>(b);
        }
    }
    return 0u;
}

} // namespace

// 0x141D7ECC0 (421B)
std::uint32_t BnetFilter_BuildCoefficients_141D7ECC0(
    std::uint32_t order,
    std::uint32_t count,
    std::uint32_t* outCoeffs) {
    outCoeffs[0] = 0u;
    outCoeffs[1] = 1u;
    const std::uint32_t total = count + 2u;

    if (order > 6u && count <= 0xFFu) {
        std::uint32_t step = order * 2u - 1u;
        const std::uint32_t baseStep = step;
        std::uint32_t acc = 1u;
        outCoeffs[2] = step;

        for (std::uint32_t i = 3u; i < total; ) {
            const std::uint32_t idx = i - 1u;
            const std::uint32_t shift = BitScanRev32((idx - 1u) ^ idx);
            const std::uint32_t pow2 = 1u << shift;
            const std::uint32_t mask = pow2 - 1u;
            const std::int32_t lut = g_bnetFilterScaleLut[static_cast<std::int32_t>(idx - 1u) >> (shift + 1u)];
            std::int32_t num =
                static_cast<std::int32_t>((step & mask) * baseStep - (acc & mask) + pow2);
            std::int32_t q = (num >> shift) + static_cast<std::int32_t>((step >> shift) * baseStep - (acc >> shift)) - 1;
            acc = static_cast<std::uint32_t>(static_cast<std::int32_t>(acc) + q * lut);
            outCoeffs[i++] = acc;

            if (i < total) {
                const std::int32_t lut2 = g_bnetFilterScaleLut[(i - 1u) >> 1];
                const std::int32_t diff = static_cast<std::int32_t>(baseStep * acc - step);
                step = static_cast<std::uint32_t>(static_cast<std::int32_t>(step) + diff * lut2);
                outCoeffs[i++] = step;
            }
        }
    } else {
        for (std::uint32_t i = 2u; i < total; ++i) {
            outCoeffs[i] = (i * 2u - 1u);
        }
        if (order > 2u) {
            for (std::uint32_t pass = 0u; pass < order - 2u; ++pass) {
                std::uint32_t prev = 1u;
                for (std::uint32_t j = 1u; j < count + 1u; ++j) {
                    const std::uint32_t sum = outCoeffs[j + 1u] + outCoeffs[j] + prev;
                    outCoeffs[j] = prev;
                    prev = sum;
                }
                outCoeffs[count + 1u] = prev;
            }
        }
    }
    return outCoeffs[count + 1u] + outCoeffs[count];
}

// 0x141B35AF0 (408B)
float* BnetBox_ClampInsetScale_141B35AF0(
    float outVec[3],
    float inVec[3],
    const float halfExtents[3],
    float marginA,
    float marginB,
    std::uint8_t applyInset) {
    float limit[3] = { 1.0f, 1.0f, 1.0f };
    if (applyInset != 0u) {
        const float margin = (marginA > marginB) ? marginA : marginB;
        for (int i = 0; i < 3; ++i) {
            limit[i] = (halfExtents[i] - margin) / halfExtents[i];
        }
    }

    for (int i = 0; i < 3; ++i) {
        const float clampedLim = Clamp01(limit[i]);
        inVec[i] = ClampSym(inVec[i], clampedLim);
        outVec[i] = inVec[i];
    }
    return outVec;
}
