// 0x141A411E0 (367B) - UI_SoftPowIntF32  [real=0x141A41DE0]
#include "wow/ui.h"
#include <cstdint>

namespace {

static uint32_t SoftMulF32(uint32_t a, uint32_t b) {
    uint32_t sign = (a ^ b) & 0x80000000u;
    uint32_t expA = a & 0x7F800000u;
    uint32_t expB = b & 0x7F800000u;
    uint32_t fracA = a & 0x7FFFFFu;
    uint32_t fracB = b & 0x7FFFFFu;

    if (fracA != 0 && fracB != 0) {
        uint32_t expSum = expA + expB;
        uint32_t mA = (fracA | 0xFF800000u) << 8;
        uint32_t mB = (fracB | 0xFF800000u) << 8;
        uint32_t prod = static_cast<uint32_t>((static_cast<uint64_t>(mA) * static_cast<uint64_t>(mB)) >> 32);
        uint32_t norm = prod >> 31;
        uint32_t mant = ((prod >> norm) >> 7) & 0x7FFFFFu;
        int32_t guard = ~((static_cast<int32_t>(expSum - 0x40000000u)) >> 31);
        return ((((norm + 0x181u) << 23) + expSum) | mant | sign) & static_cast<uint32_t>(guard);
    }

    if (expA == 0 || expB == 0) {
        return 0;
    }
    int32_t combined = static_cast<int32_t>(expB + (expA + 0xC0800000u));
    int32_t guard = ~((combined + static_cast<int32_t>(0xFF800000u)) >> 31);
    return (static_cast<uint32_t>(combined) | fracA | fracB | sign) & static_cast<uint32_t>(guard);
}

static uint32_t SoftSqrF32(uint32_t v) {
    uint32_t exp = v & 0x7F800000u;
    uint32_t frac = v & 0x7FFFFFu;
    if (frac != 0) {
        uint32_t exp2 = exp + exp;
        uint32_t m = (frac | 0xFF800000u) << 8;
        uint32_t prod = static_cast<uint32_t>((static_cast<uint64_t>(m) * static_cast<uint64_t>(m)) >> 32);
        uint32_t norm = prod >> 31;
        uint32_t mant = ((prod >> norm) >> 7) & 0x7FFFFFu;
        int32_t guard = ~((static_cast<int32_t>(exp2 - 0x40000000u)) >> 31);
        return ((((norm + 0x181u) << 23) + exp2) | mant) & static_cast<uint32_t>(guard);
    }
    if (exp == 0) {
        return 0;
    }
    uint32_t exp2 = exp + exp;
    int32_t guard = ~((static_cast<int32_t>(exp2 - 0x40000000u)) >> 31);
    return (exp2 + 0xC0800000u) & static_cast<uint32_t>(guard);
}

} // namespace

// 0x141A411E0 (367B) - UI_SoftPowIntF32
extern "C" uint32_t* UI_SoftPowIntF32(uint32_t* outBits, const uint32_t* basePtr, int32_t exp) {
    uint32_t base = *basePtr;
    uint32_t acc = 0x3F800000u;
    *outBits = acc;

    while (exp != 0) {
        if ((exp & 1) != 0) {
            acc = SoftMulF32(acc, base);
            *outBits = acc;
        }
        base = SoftSqrF32(base);
        exp >>= 1;
    }
    return outBits;
}
