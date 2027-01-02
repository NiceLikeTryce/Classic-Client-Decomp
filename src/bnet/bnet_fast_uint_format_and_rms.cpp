#include "wow/bnet.h"

#include <cmath>
#include <cstdint>

namespace {

using i32 = int32_t;
using u8 = uint8_t;
using u32 = uint32_t;
using u64 = uint64_t;

extern "C" {
extern const char g_bnet_digit_pairs[200];
double bnet_atan2(double y, double x);
}

static inline char* bnet_emit_pair(char* dst, u32 idx) {
    dst[0] = g_bnet_digit_pairs[idx];
    dst[1] = g_bnet_digit_pairs[idx + 1];
    return dst + 2;
}

static inline char* bnet_fmt_low16(u64 val, char* dst) {
    u64 hi = val / 100000000ull;
    u32 lo = static_cast<u32>(val - hi * 100000000ull);
    u32 a = static_cast<u32>(hi) / 10000u;
    u32 b = static_cast<u32>(hi) - a * 10000u;
    u32 a1 = (a / 100u) * 2u;
    u32 a2 = (a % 100u) * 2u;
    u32 b1 = (b / 100u) * 2u;
    u32 b2 = (b % 100u) * 2u;

    u32 c = lo / 10000u;
    u32 d = lo - c * 10000u;
    u32 c1 = (c / 100u) * 2u;
    u32 c2 = (c % 100u) * 2u;
    u32 d1 = (d / 100u) * 2u;
    u32 d2 = (d % 100u) * 2u;

    if (val >= 1000000000000000ull) {
        dst = bnet_emit_pair(dst, a1);
        dst = bnet_emit_pair(dst, a2);
        dst = bnet_emit_pair(dst, b1);
    } else if (val >= 100000000000000ull) {
        *dst++ = g_bnet_digit_pairs[a1 + 1];
        dst = bnet_emit_pair(dst, a2);
        dst = bnet_emit_pair(dst, b1);
    } else if (val >= 10000000000000ull) {
        dst = bnet_emit_pair(dst, a2);
        dst = bnet_emit_pair(dst, b1);
    } else if (val >= 1000000000000ull) {
        *dst++ = g_bnet_digit_pairs[a2 + 1];
        dst = bnet_emit_pair(dst, b1);
    } else if (val >= 100000000000ull) {
        dst = bnet_emit_pair(dst, b1);
    } else if (val >= 10000000000ull) {
        *dst++ = g_bnet_digit_pairs[b1 + 1];
    }

    if (val >= 1000000000ull) {
        *dst++ = g_bnet_digit_pairs[b2];
    }
    *dst++ = g_bnet_digit_pairs[b2 + 1];
    dst = bnet_emit_pair(dst, c1);
    dst = bnet_emit_pair(dst, c2);
    dst = bnet_emit_pair(dst, d1);
    dst = bnet_emit_pair(dst, d2);
    return dst;
}

} // namespace

extern "C" {

// 0x141C0221F (real 0x141C02E1F, 516B)
char* bnet_fmt_u64_high(u64 val, char* dst) {
    constexpr u64 k1e16 = 10000000000000000ull;
    u32 top = static_cast<u32>(val / k1e16);
    u64 rem = val % k1e16;
    if (top < 10u) {
        *dst++ = static_cast<char>('0' + top);
    } else if (top < 100u) {
        dst = bnet_emit_pair(dst, top * 2u);
    } else if (top < 1000u) {
        u32 q = top / 100u;
        u32 r = (top - q * 100u) * 2u;
        *dst++ = static_cast<char>('0' + q);
        dst = bnet_emit_pair(dst, r);
    } else {
        u32 q = top / 100u;
        u32 r = (top - q * 100u) * 2u;
        dst = bnet_emit_pair(dst, q * 2u);
        dst = bnet_emit_pair(dst, r);
    }
    return bnet_fmt_low16(rem, dst);
}

// 0x141C01F46 (real 0x141C02B46, 729B)
char* bnet_fmt_u64_fast(u64 val, char* dst) {
    constexpr u64 k1e16 = 10000000000000000ull;
    if (val >= k1e16) {
        return bnet_fmt_u64_high(val, dst);
    }
    return bnet_fmt_low16(val, dst);
}

// 0x141D79940 (real 0x141D7A540, 663B)
i32 bnet_estimate_stereo_phase(const float* chA, const float* chB, u32 midSide, i32 count) {
    float sumDiff = 0.0f;
    float sumSum = 0.0f;
    if (midSide != 0) {
        for (i32 i = 0; i < count; ++i) {
            float s = chA[i] + chB[i];
            float d = chA[i] - chB[i];
            sumSum += s * s;
            sumDiff += d * d;
        }
    } else {
        for (i32 i = 0; i < count; ++i) {
            sumSum += chA[i] * chA[i];
            sumDiff += chB[i] * chB[i];
        }
    }
    double ang = bnet_atan2(std::sqrt(sumDiff), std::sqrt(sumSum));
    double scaled = ang * (180.0 / 3.14159265358979323846) + 0.5;
    return static_cast<i32>(std::floor(scaled));
}

} // extern "C"
