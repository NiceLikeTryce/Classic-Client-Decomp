// 0x141A3E7B0 (300B) - UI_SoftFloatAdd  [real=0x141A3E7B0]
#include "wow/ui.h"
#include <cstdint>

// 0x141A3E7B0 (300B) - UI_SoftFloatAdd
extern "C" uint32_t* UI_SoftFloatAdd(uint32_t* out, const uint32_t* aPtr, const uint32_t* bPtr) {
    uint32_t aBits = *aPtr;
    uint32_t bBits = *bPtr;

    uint32_t expA = aBits & 0x7F800000u;
    if (expA == 0) {
        *out = bBits;
        return out;
    }
    uint32_t expB = bBits & 0x7F800000u;
    if (expB == 0) {
        *out = aBits;
        return out;
    }

    int32_t mantA = static_cast<int32_t>(((aBits & 0x007FFFFFu) | 0x00800000u) << 1);
    int32_t signMaskA = static_cast<int32_t>(aBits) >> 31;
    mantA = (mantA ^ signMaskA) - signMaskA;

    int32_t mantB = static_cast<int32_t>(((bBits & 0x007FFFFFu) | 0x00800000u) << 1);
    int32_t signMaskB = static_cast<int32_t>(bBits) >> 31;
    mantB = (mantB ^ signMaskB) - signMaskB;

    int32_t expDiff = static_cast<int32_t>(expB - expA);
    if (expDiff > 0) {
        if (expDiff >= 0x0B800000) {
            *out = bBits;
            return out;
        }
        expA = expB;
        mantA >>= (static_cast<uint32_t>(expDiff) >> 23);
    } else {
        if (expDiff <= -0x0B800000) {
            *out = aBits;
            return out;
        }
        mantB >>= (static_cast<uint32_t>(expA - expB) >> 23);
    }

    int32_t sum = mantA + mantB;
    if (sum == 0) {
        *out = 0;
        return out;
    }

    uint32_t outSign = static_cast<uint32_t>(sum) & 0x80000000u;
    int32_t absSum = (sum < 0) ? -sum : sum;
    uint32_t probe = static_cast<uint32_t>(absSum);
    int32_t lz = 0;
    while (lz < 32 && (probe & 0x80000000u) == 0) {
        probe <<= 1;
        ++lz;
    }

    int32_t shift = 8 - lz;
    uint32_t mag = static_cast<uint32_t>(absSum);
    if (shift >= 0) {
        mag >>= shift;
    } else {
        mag <<= (-shift);
    }

    uint32_t outExp = (expA - 0x00800000u) + (static_cast<uint32_t>(shift) << 23);
    *out = outSign | outExp | (mag & 0x007FFFFFu);
    return out;
}
