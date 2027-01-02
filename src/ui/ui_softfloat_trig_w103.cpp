#include "wow/ui.h"

#include <cstdint>

namespace wow {

namespace {

using SoftMulFn = uint32_t* (*)(uint32_t* out, const uint32_t* a, const uint32_t* b);
using SoftDivFn = uint32_t* (*)(uint32_t* out, const uint32_t* a, const uint32_t* b);
using SoftSqrtFn = uint32_t* (*)(uint32_t* out, const uint32_t* a);

const auto fn_softMul = reinterpret_cast<SoftMulFn>(0x141A3F3B0ULL);
const auto fn_softDiv = reinterpret_cast<SoftDivFn>(0x141A3F2D0ULL);
const auto fn_softSqrt = reinterpret_cast<SoftSqrtFn>(0x141A40940ULL);

static const uint32_t* const g_acosTbl = reinterpret_cast<const uint32_t*>(0x14282C780ULL);
static const uint32_t* const g_sqrtTbl = reinterpret_cast<const uint32_t*>(0x14282D790ULL);
static const uint32_t* const g_pi = reinterpret_cast<const uint32_t*>(0x142BC2450ULL);
static const uint32_t* const g_halfPi = reinterpret_cast<const uint32_t*>(0x142BC2468ULL);
static const uint32_t* const g_piConst = reinterpret_cast<const uint32_t*>(0x142BC246CULL);

inline uint32_t PackFixed(int32_t val, uint32_t signMask, uint32_t expBiasAdjust) {
    if (val == 0) {
        return 0;
    }
    uint32_t mag = static_cast<uint32_t>(val < 0 ? -val : val);
    int32_t shift = 0;
    int32_t t = static_cast<int32_t>(mag);
    while (shift < 32) {
        if (t < 0) {
            break;
        }
        t <<= 1;
        if (t < 0) {
            ++shift;
            break;
        }
        t <<= 1;
        shift += 2;
    }
    int32_t adj = shift - 8;
    uint32_t mant = (adj >= 0) ? (mag << adj) : (static_cast<uint32_t>(static_cast<int32_t>(mag) >> (-adj)));
    uint32_t res = ((0x9Eu - static_cast<uint32_t>(shift)) << 23) | (mant & 0x007FFFFFu) | signMask;
    if ((res & 0x7F800000u) != 0) {
        res -= expBiasAdjust;
    }
    return res;
}

} // namespace

// 0x141A405B0 (752B) - SoftFloat_Acos
uint32_t* SoftFloat_Acos(uint32_t* out, const uint32_t* xPtr) {
    uint32_t ax = *xPtr & 0x7FFFFFFFu;
    *out = ax;
    uint32_t r = 0;
    if (ax <= 0x3F7E8000u) {
        int32_t fx = static_cast<int32_t>(*xPtr + 0x0F000000u);
        *out = static_cast<uint32_t>(fx);
        uint32_t exp = (static_cast<uint32_t>(fx) >> 23) & 0xFFu;
        int32_t q = 0;
        if (exp >= 0x7Fu) {
            uint32_t mant = (static_cast<uint32_t>(fx) & 0x007FFFFFu) | 0x00800000u;
            int32_t sh = 0x96 - static_cast<int32_t>(exp);
            mant = (sh >= 0) ? (mant >> sh) : (mant << (-sh));
            int32_t sign = fx >> 31;
            q = static_cast<int32_t>((static_cast<uint32_t>(sign) ^ mant) - static_cast<uint32_t>(sign));
            uint32_t u = static_cast<uint32_t>(q + 0x3FFFFFFF);
            if (u > 0x7FFFFFFEu) {
                int32_t clamped = ((~static_cast<int32_t>(u) >> 31) & 0x7FFFFFFE) - 0x3FFFFFFF;
                q = -clamped;
            }
        }
        uint32_t idx = static_cast<uint32_t>((q >> 20) & 0x3FF);
        uint32_t frac = static_cast<uint32_t>(q << 12);
        uint64_t t = (static_cast<uint64_t>(frac) >> 20) | frac;
        int32_t base = 0;
        int32_t diff = 0;
        if (q >= 0) {
            base = static_cast<int32_t>(g_acosTbl[idx]);
            diff = base - static_cast<int32_t>(g_acosTbl[idx + 1]);
        } else {
            uint32_t p0 = g_acosTbl[0x3FFu - idx];
            uint32_t p1 = g_acosTbl[0x400u - idx];
            diff = static_cast<int32_t>(p0 - p1);
            base = static_cast<int32_t>(0x6487ED51u - p1);
        }
        int32_t val = base - static_cast<int32_t>((static_cast<uint64_t>(static_cast<int64_t>(diff)) * t) >> 32) - 0x3243F6A8;
        r = PackFixed(val, static_cast<uint32_t>(val) & 0x80000000u, 0x0E800000u);
        *out = r;
        return out;
    }

    uint32_t clamped = (ax > 0x3F800000u) ? 0x3F800000u : ax;
    uint32_t rem = 0x3F800000u - clamped;
    int32_t sh = 0;
    int32_t t = static_cast<int32_t>(rem);
    while (sh < 32) {
        if (t < 0) {
            break;
        }
        t <<= 1;
        if (t < 0) {
            ++sh;
            break;
        }
        t <<= 1;
        sh += 2;
    }
    uint32_t frac = (sh < 32) ? ((~rem) << sh) : 0u;
    uint32_t idx = static_cast<uint32_t>((sh * 8 - 0x78) | (frac >> 28));
    uint32_t base = g_sqrtTbl[idx];
    uint32_t diff = base - g_sqrtTbl[idx + 1];
    uint32_t val = base - static_cast<uint32_t>((static_cast<uint64_t>(static_cast<int64_t>(static_cast<int32_t>(diff))) * (frac << 4)) >> 32);
    r = PackFixed(static_cast<int32_t>(val), val & 0x80000000u, 0x11000000u);
    *out = r;

    uint32_t tmp = 0;
    if (static_cast<int32_t>(*xPtr) < 0) {
        fn_softMul(&tmp, g_pi, out);
    } else {
        uint32_t neg = r ^ 0x80000000u;
        fn_softMul(&tmp, g_halfPi, &neg);
    }
    *out = tmp;
    return out;
}

// 0x141A408A0 (159B) - SoftFloat_Atan2
uint32_t* SoftFloat_Atan2(uint32_t* out, const uint32_t* yPtr, const uint32_t* xPtr) {
    if ((*xPtr & 0x7F800000u) == 0) {
        *out = *g_halfPi;
    } else {
        uint32_t ratio = 0;
        fn_softDiv(&ratio, xPtr, yPtr);
        uint32_t absRatio = ratio & 0x7FFFFFFFu;
        uint32_t tmp = 0;
        *out = *fn_softSqrt(&tmp, &absRatio);
    }
    if (static_cast<int32_t>(*xPtr) < 0 && (*xPtr << 1) != 0) {
        uint32_t neg = *out ^ 0x80000000u;
        uint32_t tmp = 0;
        fn_softMul(&tmp, g_piConst, &neg);
        *out = tmp;
    }
    if (static_cast<int32_t>(*yPtr) < 0 && (*yPtr << 1) != 0) {
        *out ^= 0x80000000u;
    }
    return out;
}

} // namespace wow
