#include "wow/render.h"

#include <cstdint>
#include <cstdlib>

// 0x14232A950 (202B)
void Av1Adst_Butterfly4_14232A950(const std::int16_t* in, std::int16_t* out) {
    if ((in[0] | in[1] | in[2] | in[3]) == 0) {
        out[0] = 0;
        out[1] = 0;
        out[2] = 0;
        out[3] = 0;
        return;
    }

    const std::int32_t s0 = static_cast<std::int32_t>(in[0]);
    const std::int32_t s1 = static_cast<std::int32_t>(in[1]);
    const std::int32_t s2 = static_cast<std::int32_t>(in[2]);
    const std::int32_t s3 = static_cast<std::int32_t>(in[3]);

    const std::int32_t t0 = s0 * 0x14A3 + s2 * 0x3B6C + s3 * 0x26C9;
    const std::int32_t t1 = s0 * 0x26C9 - s2 * 0x14A3 - s3 * 0x3B6C;
    const std::int32_t t2 = (s0 - s2 + s3) * 0x3441;
    const std::int32_t t3 = s1 * 0x3441;

    out[0] = static_cast<std::int16_t>((t0 + t3 + 0x2000) >> 14);
    out[1] = static_cast<std::int16_t>((t1 + t3 + 0x2000) >> 14);
    out[2] = static_cast<std::int16_t>((t2 + 0x2000) >> 14);
    out[3] = static_cast<std::int16_t>((t0 + t1 - t3 + 0x2000) >> 14);
}

// 0x1422BA2C0 (213B)
std::int32_t Av1Transform_GetSignCtx_1422BA2C0(
    std::int32_t shift,
    std::int32_t cur,
    std::int32_t leftVal,
    std::int32_t aboveVal,
    const std::uint8_t* leftCtxPtr,
    const std::uint8_t* aboveCtxPtr,
    std::int32_t leftIdx,
    std::int32_t aboveIdx) {
    auto signedDiff = [](std::int32_t sh, std::int32_t a, std::int32_t b) -> std::int32_t {
        if (sh == 0) {
            return 0;
        }
        const std::int32_t d = a - b;
        const std::int32_t half = 1 << (sh - 1);
        return std::abs((d & (half - 1)) - (d & half));
    };

    const std::int32_t dl = signedDiff(shift, leftVal, cur);
    const std::int32_t da = signedDiff(shift, cur, aboveVal);

    const std::int32_t leftActive =
        (aboveCtxPtr[aboveIdx + 0x100] >= 2 || aboveCtxPtr[aboveIdx + 0x120] == 6) ? 1 : 0;
    const std::int32_t aboveActive =
        (leftCtxPtr[leftIdx + 0x100] >= 2 || leftCtxPtr[leftIdx + 0x120] == 6) ? 1 : 0;

    return leftActive + aboveActive + ((dl == da) ? 3 : 0);
}
