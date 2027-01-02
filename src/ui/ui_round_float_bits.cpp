#include "wow/ui.h"

// 0x142BC1804
extern uint8_t g_floatRoundMode_142BC1804[];
// 0x1432458BC
extern uint32_t g_floatNegOne_1432458BC;
// 0x1432458C0
extern uint32_t g_floatZero_1432458C0;

// 0x141A3E7B0
extern "C" void sub_141A3E7B0(uint32_t* dst, const void* src, const void* mode);

// 0x141a413f0 (191B) - ui_round_float_bits
extern "C" uint32_t* sub_141A413F0(uint32_t* outBits, const void* input, const void* extra) {
    (void)extra;
    uint32_t bits = 0;
    sub_141A3E7B0(&bits, input, g_floatRoundMode_142BC1804);

    int32_t exp = static_cast<int32_t>((bits >> 23) & 0xFFu);
    if (exp < 0x7F) {
        int32_t sign = static_cast<int32_t>(bits) >> 31;
        *outBits = ((bits + bits) & static_cast<uint32_t>(sign)) != 0
                       ? g_floatNegOne_1432458BC
                       : g_floatZero_1432458C0;
        return outBits;
    }
    if (exp < 0x96) {
        uint32_t shift = static_cast<uint32_t>(exp - 0x77);
        uint32_t mask = static_cast<uint32_t>(static_cast<int32_t>(0x80000000u) >> shift);
        int32_t sign = static_cast<int32_t>(bits) >> 31;
        if (((bits + bits) & static_cast<uint32_t>(~sign)) != 0) {
            *outBits = bits & mask;
            return outBits;
        }
        uint32_t mant = ((bits & 0x7FFFFFu) + (~mask)) & mask;
        uint32_t newExp = (static_cast<uint32_t>(exp) + (mant >> 23)) << 23;
        *outBits = (newExp | (mant & 0x7FFFFFu)) | 0x80000000u;
        return outBits;
    }
    *outBits = bits;
    return outBits;
}
