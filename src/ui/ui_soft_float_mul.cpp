// 0x141A3E590 (226B) - UI_SoftFloatMul  [real=0x141A3E590]
#include "wow/ui.h"
#include <cstdint>

uint32_t* UI_SoftFloatMul(uint32_t* outBits, const uint32_t* aPtr, const uint32_t* bPtr) {
    uint32_t a = *aPtr;
    uint32_t b = *bPtr;
    uint32_t sign = (a ^ b) & 0x80000000u;
    uint32_t expA = a & 0x7F800000u;
    uint32_t expB = b & 0x7F800000u;
    uint32_t mantA = a & 0x007FFFFFu;
    uint32_t mantB = b & 0x007FFFFFu;

    if (mantA != 0 && mantB != 0) {
        uint32_t expSum = expA + expB;
        uint64_t mA = static_cast<uint64_t>((mantA | 0xFF800000u) << 8);
        uint64_t mB = static_cast<uint64_t>((mantB | 0xFF800000u) << 8);
        uint32_t prod = static_cast<uint32_t>((mA * mB) >> 32);
        int32_t validMask = ~((static_cast<int32_t>(expSum - 0x40000000u)) >> 31);
        uint32_t normShift = prod >> 31;
        uint32_t mant = ((prod >> normShift) >> 7) & 0x007FFFFFu;
        uint32_t exp = expSum + ((normShift + 0x181u) << 23);
        *outBits = (sign | exp | mant) & static_cast<uint32_t>(validMask);
        return outBits;
    }

    if (expA != 0 && expB != 0) {
        uint32_t exp = expA + (expB + 0xC0800000u);
        int32_t validMask = ~((static_cast<int32_t>(exp + 0xFF800000u)) >> 31);
        *outBits = (sign | exp | mantA | mantB) & static_cast<uint32_t>(validMask);
        return outBits;
    }

    *outBits = 0u;
    return outBits;
}
