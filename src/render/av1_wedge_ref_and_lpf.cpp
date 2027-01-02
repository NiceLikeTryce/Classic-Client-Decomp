#include "wow/render.h"

#include <cstdint>

extern "C" {

// 0x142B8B100
extern std::int32_t g_av1CpuFlags;

} // extern "C"

namespace {

inline std::uint8_t ClampU8(std::int32_t v) {
    if (v < 0) return 0u;
    if (v > 255) return 255u;
    return static_cast<std::uint8_t>(v);
}

inline std::int8_t ClampI8(std::int32_t v) {
    if (v < -128) return -128;
    if (v > 127) return 127;
    return static_cast<std::int8_t>(v);
}

inline std::int32_t AbsDiffU8(std::uint8_t a, std::uint8_t b) {
    const std::int32_t d = static_cast<std::int32_t>(a) - static_cast<std::int32_t>(b);
    return (d < 0) ? -d : d;
}

inline void ApplyVp9Lpf4Column(
    std::uint8_t* p1,
    std::uint8_t* p0,
    std::uint8_t* q0,
    std::uint8_t* q1,
    std::int32_t p3Val,
    std::int32_t p2Val,
    std::int32_t q2Val,
    std::int32_t q3Val,
    std::int32_t blim,
    std::int32_t lim,
    std::int32_t thresh) {
    const std::int32_t sp1 = static_cast<std::int32_t>(*p1) - 128;
    const std::int32_t sp0 = static_cast<std::int32_t>(*p0) - 128;
    const std::int32_t sq0 = static_cast<std::int32_t>(*q0) - 128;
    const std::int32_t sq1 = static_cast<std::int32_t>(*q1) - 128;

    const std::int32_t p1q1 = AbsDiffU8(*p1, *q1);
    const std::int32_t p0q0 = AbsDiffU8(*p0, *q0);
    const std::int32_t p1p0 = AbsDiffU8(*p1, *p0);
    const std::int32_t q1q0 = AbsDiffU8(*q1, *q0);
    const std::int32_t p2p1 = AbsDiffU8(static_cast<std::uint8_t>(p2Val), *p1);
    const std::int32_t p3p2 = AbsDiffU8(static_cast<std::uint8_t>(p3Val), static_cast<std::uint8_t>(p2Val));
    const std::int32_t q2q1 = AbsDiffU8(static_cast<std::uint8_t>(q2Val), *q1);
    const std::int32_t q3q2 = AbsDiffU8(static_cast<std::uint8_t>(q3Val), static_cast<std::uint8_t>(q2Val));

    const std::int32_t mask0 = (p0q0 * 2 + (p1q1 >> 1)) <= blim;
    const std::int32_t maxInner = (p1p0 > q1q0) ? p1p0 : q1q0;
    const std::int32_t maxOuter = (p2p1 > p3p2) ? p2p1 : p3p2;
    const std::int32_t maxQOuter = (q2q1 > q3q2) ? q2q1 : q3q2;
    const std::int32_t maxAll = (maxInner > maxOuter) ? maxInner : maxOuter;
    if (!mask0 || ((maxAll > maxQOuter ? maxAll : maxQOuter) > lim)) {
        return;
    }

    const bool highEdge = (p1p0 > thresh) || (q1q0 > thresh);
    std::int32_t filter = ClampI8(sq0 - sp0) * 3;
    if (highEdge) {
        filter = ClampI8(filter + ClampI8(sp1 - sq1));
    }
    const std::int32_t f1 = ClampI8(filter + 4) >> 3;
    const std::int32_t f2 = ClampI8(filter + 3) >> 3;

    *q0 = static_cast<std::uint8_t>(ClampI8(sq0 - f1) + 128);
    *p0 = static_cast<std::uint8_t>(ClampI8(sp0 + f2) + 128);
    if (!highEdge) {
        const std::int32_t adj = (f1 + 1) >> 1;
        *q1 = static_cast<std::uint8_t>(ClampI8(sq1 - adj) + 128);
        *p1 = static_cast<std::uint8_t>(ClampI8(sp1 + adj) + 128);
    }
}

struct Av1ModeInfo {
    std::uint8_t pad00[0xE0];
    std::uint8_t isIntra;   // 0xE0
    std::uint8_t padE1[0x1F];
    std::uint8_t isCompound;// 0x100
    std::uint8_t pad101[0x1F];
    std::uint8_t refFrame0; // 0x120
    std::uint8_t pad121[0x1F];
    std::uint8_t refFrame1; // 0x140
};

} // namespace

// 0x142332930 (642B)
void Vp9Lpf_Horizontal4_142332930(
    std::uint8_t* dst,
    std::int32_t pitch,
    const std::uint8_t* blimPtr,
    const std::uint8_t* limitPtr,
    const std::uint8_t* threshPtr) {
    const std::int32_t p = pitch;
    for (std::int32_t x = 0; x < 8; ++x) {
        std::uint8_t* col = dst + x;
        ApplyVp9Lpf4Column(
            col - p * 2,
            col - p,
            col,
            col + p,
            col[-p * 4],
            col[-p * 3],
            col[p * 2],
            col[p * 3],
            blimPtr[0],
            limitPtr[0],
            threshPtr[0]);
    }
}

// 0x1422E1750 (634B)
void Av1Blend_WedgeMask_1422E1750(
    std::uint8_t* dst,
    std::int64_t dstStride,
    const std::int16_t* pred0,
    const std::int16_t* pred1,
    std::int32_t width,
    std::int32_t height,
    const std::uint8_t* mask) {
    (void)g_av1CpuFlags;
    for (std::int32_t r = 0; r < height; ++r) {
        for (std::int32_t c = 0; c < width; ++c) {
            const std::int32_t m = static_cast<std::int32_t>(mask[c]);
            const std::int32_t blended = m * static_cast<std::int32_t>(pred0[c])
                + (64 - m) * static_cast<std::int32_t>(pred1[c]) + 512;
            dst[c] = ClampU8(blended >> 10);
        }
        pred0 += width;
        pred1 += width;
        mask += width;
        dst += dstStride;
    }
}

// 0x1422B9CF0 (632B)
std::int32_t Av1Ctx_GetSingleRefP1_1422B9CF0(
    const std::uint8_t* aboveBase,
    const std::uint8_t* leftBase,
    std::int32_t leftOff,
    std::int32_t aboveOff,
    std::int32_t availAbove,
    std::int32_t availLeft) {
    if (!availAbove) {
        if (!availLeft) {
            return 2;
        }
        const auto* l = reinterpret_cast<const Av1ModeInfo*>(leftBase + leftOff);
        if (l->isIntra != 0u || l->isCompound == 0u) {
            return 2;
        }
        return ((l->refFrame1 >= 4u) ^ (l->refFrame0 < 4u)) ? 4 : 0;
    }
    if (!availLeft) {
        const auto* a = reinterpret_cast<const Av1ModeInfo*>(aboveBase + aboveOff);
        if (a->isIntra != 0u || a->isCompound == 0u) {
            return 2;
        }
        return ((a->refFrame1 >= 4u) ^ (a->refFrame0 < 4u)) ? 4 : 0;
    }

    const auto* a = reinterpret_cast<const Av1ModeInfo*>(aboveBase + aboveOff);
    const auto* l = reinterpret_cast<const Av1ModeInfo*>(leftBase + leftOff);
    if (a->isIntra != 0u && l->isIntra != 0u) {
        return 2;
    }
    if (a->isIntra != 0u || l->isIntra != 0u) {
        const auto* inter = (a->isIntra != 0u) ? l : a;
        if (inter->isCompound == 0u) {
            return 2;
        }
        return ((inter->refFrame1 >= 4u) ^ (inter->refFrame0 < 4u)) ? 3 : 1;
    }

    if (a->isCompound == 0u && l->isCompound == 0u) {
        return ((l->refFrame0 < 4u) ^ (a->refFrame0 >= 4u)) ? 3 : 1;
    }
    if (a->isCompound != 0u && l->isCompound != 0u) {
        const bool aSame = (a->refFrame0 < 4u) == (a->refFrame1 >= 4u);
        const bool lSame = (l->refFrame0 < 4u) == (l->refFrame1 >= 4u);
        if (aSame != lSame) {
            return 2;
        }
        if (aSame) {
            return ((l->refFrame0 != 4u) ^ (a->refFrame0 == 4u)) ? 4 : 3;
        }
        return 0;
    }

    const auto* comp = (a->isCompound != 0u) ? a : l;
    if ((comp->refFrame1 < 4u) == (comp->refFrame0 < 4u)) {
        return 1;
    }
    return ((l->refFrame0 < 4u) ^ (a->refFrame0 >= 4u)) ? 4 : 3;
}
