// 0x141A419E0 (390B) - UI_SoftSqrtF32  [real=0x141A425E0]
#include "wow/ui.h"
#include <cstdint>

// 0x141A419E0 (390B) - UI_SoftSqrtF32
extern "C" uint32_t* UI_SoftSqrtF32(uint32_t* outBits, const uint32_t* inBits) {
    uint32_t raw = *inBits;
    int32_t signMask = ~((static_cast<int32_t>(raw)) >> 31);
    if (((raw + raw) & static_cast<uint32_t>(signMask)) == 0) {
        *outBits = 0;
        return outBits;
    }

    int32_t exp = static_cast<int32_t>(static_cast<uint8_t>(raw >> 23)) - 127;
    uint32_t mant = raw & 0x7FFFFFu;
    uint32_t rem = ((mant | 0xFF800000u) << 8) | (mant >> 15);

    uint32_t acc = 0;
    uint32_t root = 0;
    for (int i = 0; i < 16; ++i) {
        acc = (acc << 2) | (rem >> 30);
        rem <<= 2;
        root <<= 1;
        if (root < acc) {
            acc += (0xFFFFFFFFu - root);
            root += 2;
        }
    }

    root >>= 1;
    int32_t expSign = (exp << 31) >> 31;
    int32_t halfExp = (exp + expSign) / 2;
    uint32_t sqrtMant = ((root * 0xB505u) + 0xA2ECu) >> 8;
    uint32_t a = sqrtMant | 0x3F800000u;
    uint32_t b = (static_cast<uint32_t>(halfExp) << 23) + 0x3F800000u | (static_cast<uint32_t>(expSign) & 0x3504F3u);

    uint32_t sign = b & 0x80000000u;
    uint32_t expA = a & 0x7F800000u;
    uint32_t expB = b & 0x7F800000u;
    uint32_t fracA = a & 0x7FFFFFu;
    uint32_t fracB = b & 0x7FFFFFu;

    uint32_t res = 0;
    if (fracA != 0 && fracB != 0) {
        uint32_t expSum = expA + expB;
        uint32_t mA = (fracA | 0xFF800000u) << 8;
        uint32_t mB = (fracB | 0xFF800000u) << 8;
        uint32_t prod = static_cast<uint32_t>((static_cast<uint64_t>(mA) * static_cast<uint64_t>(mB)) >> 32);
        uint32_t norm = prod >> 31;
        uint32_t mantOut = ((prod >> norm) >> 7) & 0x7FFFFFu;
        res = ((norm + 0x181u) << 23) + expSum | mantOut;
    } else if (expB != 0) {
        int32_t combined = static_cast<int32_t>(expB + 0xC0800000u + expA);
        res = (static_cast<uint32_t>(combined) | fracA | fracB | sign) &
              static_cast<uint32_t>(~((combined + static_cast<int32_t>(0xFF800000u)) >> 31));
    }

    *outBits = res;
    return outBits;
}
