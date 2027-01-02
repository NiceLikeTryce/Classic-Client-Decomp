// 0x141A41DE0 (367B) - SoftFloatPowU32
#include "wow/ui.h"
#include <cstdint>

namespace {

static uint32_t softFloatMulBits(uint32_t a, uint32_t b) {
    uint32_t sign = (a ^ b) & 0x80000000u;
    uint32_t expA = a & 0x7F800000u;
    uint32_t expB = b & 0x7F800000u;
    uint32_t mantA = a & 0x007FFFFFu;
    uint32_t mantB = b & 0x007FFFFFu;
    if (mantA != 0 && mantB != 0) {
        uint32_t expSum = expA + expB;
        uint32_t fa = (mantA | 0xFF800000u) << 8;
        uint32_t fb = (mantB | 0xFF800000u) << 8;
        uint32_t prod = static_cast<uint32_t>((static_cast<uint64_t>(fa) * static_cast<uint64_t>(fb)) >> 32);
        uint32_t norm = prod >> 31;
        uint32_t mant = (prod >> (norm + 7)) & 0x007FFFFFu;
        uint32_t res = ((norm + 0x181u) << 23) + expSum;
        res |= mant | sign;
        int32_t valid = ~((static_cast<int32_t>(expSum - 0x40000000u)) >> 31);
        return res & static_cast<uint32_t>(valid);
    }
    if (expA == 0 || expB == 0) {
        return 0;
    }
    uint32_t expRes = expA + expB + 0xC0800000u;
    int32_t valid = ~((static_cast<int32_t>(expRes + 0xFF800000u)) >> 31);
    return (expRes | mantA | mantB | sign) & static_cast<uint32_t>(valid);
}

static uint32_t softFloatSqrBits(uint32_t x) {
    uint32_t exp = x & 0x7F800000u;
    uint32_t mant = x & 0x007FFFFFu;
    if (mant != 0) {
        uint32_t exp2 = exp + exp;
        uint32_t fx = (mant | 0xFF800000u) << 8;
        uint32_t prod = static_cast<uint32_t>((static_cast<uint64_t>(fx) * static_cast<uint64_t>(fx)) >> 32);
        uint32_t norm = prod >> 31;
        uint32_t m = (prod >> (norm + 7)) & 0x007FFFFFu;
        uint32_t res = ((norm + 0x181u) << 23) + exp2 + m;
        int32_t valid = ~((static_cast<int32_t>(exp2 - 0x40000000u)) >> 31);
        return res & static_cast<uint32_t>(valid);
    }
    if (exp == 0) {
        return 0;
    }
    uint32_t exp2 = exp + exp;
    int32_t valid = ~((static_cast<int32_t>(exp2 - 0x40000000u)) >> 31);
    return (exp2 + 0xC0800000u) & static_cast<uint32_t>(valid);
}

} // namespace

// 0x141A41DE0 (367B) - SoftFloatPowU32
extern "C" uint32_t* SoftFloatPowU32(uint32_t* outBits, const uint32_t* baseBits, int32_t exp) {
    uint32_t cur = *baseBits;
    *outBits = 0x3F800000u;
    while (exp != 0) {
        if (exp & 1) {
            *outBits = softFloatMulBits(*outBits, cur);
        }
        cur = softFloatSqrBits(cur);
        exp >>= 1;
    }
    return outBits;
}
