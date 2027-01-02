#include "wow/ui.h"
#include <cstdint>

namespace wow {

// 0x141A425E0 (390B) - SoftFloat_Sqrt
uint32_t* SoftFloat_Sqrt_w295(uint32_t* out, const uint32_t* in) {
    uint32_t bits = *in;
    int32_t signMask = ~(static_cast<int32_t>(bits) >> 31);
    if (((bits + bits) & static_cast<uint32_t>(signMask)) == 0) {
        *out = 0;
        return out;
    }

    int32_t exp = static_cast<int32_t>((bits >> 23) & 0xFFu) - 0x7F;
    uint32_t mant = bits & 0x7FFFFFu;
    uint32_t rad = ((mant | 0xFF800000u) << 8) | (mant >> 15);

    uint32_t rem = 0;
    uint32_t root = 0;
    for (int i = 0; i < 16; ++i) {
        uint32_t top2 = rad >> 30;
        rad <<= 2;
        rem = (rem << 2) | top2;
        root <<= 1;
        if (root < rem) {
            rem -= (root + 1u);
            root += 2u;
        }
    }
    root >>= 1;

    int32_t odd = (exp << 31) >> 31;
    uint32_t halfExp = static_cast<uint32_t>((odd + exp) / 2);
    uint32_t a = ((root * 0xB505u + 0xA2ECu) >> 8) | 0x3F800000u;
    uint32_t b = (halfExp << 23) + 0x3F800000u | (static_cast<uint32_t>(odd) & 0x3504F3u);

    uint32_t signB = b & 0x80000000u;
    uint32_t expA  = a & 0x7F800000u;
    uint32_t expB  = b & 0x7F800000u;
    uint32_t manA  = a & 0x007FFFFFu;
    uint32_t manB  = b & 0x007FFFFFu;

    uint32_t res = 0;
    if (manB != 0 && manA != 0) {
        uint32_t expSum = expA + expB;
        uint64_t mA = (manA | 0xFF800000u) << 8;
        uint64_t mB = (manB | 0xFF800000u) << 8;
        uint32_t prod = static_cast<uint32_t>((mA * mB) >> 32);
        uint32_t norm = prod >> 31;
        uint32_t frac = ((prod >> norm) >> 7) & 0x7FFFFFu;
        res = (((norm + 0x181u) << 23) + expSum) | frac;
    } else if (expB != 0) {
        uint32_t e = expB + 0xC0800000u + expA;
        res = (e | manA | manB | signB) & ~static_cast<uint32_t>(static_cast<int32_t>(e + 0xFF800000u) >> 31);
    }

    *out = res;
    return out;
}

} // namespace wow
