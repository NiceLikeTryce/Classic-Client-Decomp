#include "wow/core.h"
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

using u8 = std::uint8_t;
using u16 = std::uint16_t;
using u32 = std::uint32_t;
using u64 = std::uint64_t;
using i32 = std::int32_t;

static constexpr u32 kBigIntMaxLimbs = 0x73u; // 115
static constexpr u32 kBigIntMaxBytes = kBigIntMaxLimbs * sizeof(u32); // 0x1CC
static constexpr u32 kLargePow10Count = 0x26u; // 38
static constexpr u64 kBillion = 1000000000ULL; // 0x3B9ACA00

struct CoreBigInt {
    u32 count;
    u32 limbs[kBigIntMaxLimbs];
};

struct CorePow10Index {
    u16 startIndex;
    u8 zeroLimbs;
    u8 dataLimbs;
};

struct CoreDecimalValue {
    i32 exponent;
    u32 mantissaCount;
    u8 mantissa[0x300];
    u8 isNegative;
};

struct CoreFpResult {
    void* target;
    u8 isDouble;
};

extern "C" {
u64* core_crt_fp_zero_double(CoreFpResult* res); // 0x1405227E0
u32* core_crt_fp_zero_float(CoreFpResult* res); // 0x14052281C
i32 core_crt_fp_assemble_u64(u64 mantissa, i32 exponent, u8 isNeg, u8 isExact, CoreFpResult* res); // 0x140522888
i32 core_crt_fp_assemble_bi(const CoreBigInt* bi, u32 bitCount, u8 isNeg, u8 isExact, CoreFpResult* res); // 0x140522C28
u64 core_crt_bigint_div(CoreBigInt* num, const CoreBigInt* den); // 0x140524D60
void core_crt_memcpy_s(void* dst, std::size_t dstSize, const void* src, std::size_t srcSize); // 0x140526538
i32* core_crt_errno_ptr(); // 0x140536B54
void core_crt_invalid_param_handler(); // 0x14050EA74

extern const u32 g_crt_pow10_limbs[]; // 0x1426D6750
extern const CorePow10Index g_crt_pow10_index[]; // 0x1426D7060
extern const u32 g_crt_pow10_small[]; // 0x1426D70F8
}

static u32 bit_scan_length_u32(u32 v) {
    unsigned long idx = 0;
    if (_BitScanReverse(&idx, v)) {
        return idx + 1u;
    }
    return 0u;
}

static u32 bit_scan_length_u64(u64 v) {
    if (v > 0xFFFFFFFFULL) {
        return bit_scan_length_u32(static_cast<u32>(v >> 32)) + 32u;
    }
    return bit_scan_length_u32(static_cast<u32>(v));
}

static u32 bigint_bit_length(const CoreBigInt& bi) {
    if (bi.count == 0u) return 0u;
    u32 top = bi.count - 1u;
    return (top << 5) + bit_scan_length_u32(bi.limbs[top]);
}

static bool bigint_add_u32(CoreBigInt& bi, u32 value) {
    if (value == 0u) return true;
    u64 carry = value;
    for (u32 i = 0; i < bi.count; ++i) {
        u64 sum = static_cast<u64>(bi.limbs[i]) + carry;
        bi.limbs[i] = static_cast<u32>(sum);
        carry = sum >> 32;
    }
    if (carry != 0u) {
        if (bi.count >= kBigIntMaxLimbs) {
            bi.count = 0u;
            return false;
        }
        bi.limbs[bi.count++] = static_cast<u32>(carry);
    }
    return true;
}

static bool bigint_mul_u32(CoreBigInt& bi, u32 factor) {
    if (factor == 0u) {
        bi.count = 0u;
        return true;
    }
    if (factor == 1u || bi.count == 0u) {
        return true;
    }
    u64 carry = 0;
    for (u32 i = 0; i < bi.count; ++i) {
        u64 prod = static_cast<u64>(bi.limbs[i]) * factor + carry;
        bi.limbs[i] = static_cast<u32>(prod);
        carry = prod >> 32;
    }
    if (carry != 0u) {
        if (bi.count >= kBigIntMaxLimbs) {
            bi.count = 0u;
            return false;
        }
        bi.limbs[bi.count++] = static_cast<u32>(carry);
    }
    return true;
}

static bool bigint_mul_assign(CoreBigInt& dst, const CoreBigInt& rhs, bool safeCopy) {
    auto copy_limbs = [safeCopy](CoreBigInt& to, const CoreBigInt& from) {
        to.count = from.count;
        std::size_t bytes = static_cast<std::size_t>(from.count) * sizeof(u32);
        if (safeCopy) {
            core_crt_memcpy_s(to.limbs, kBigIntMaxBytes, from.limbs, bytes);
        } else if (bytes != 0u) {
            if (bytes <= kBigIntMaxBytes) {
                std::memcpy(to.limbs, from.limbs, bytes);
            } else {
                std::memset(to.limbs, 0, kBigIntMaxBytes);
                *core_crt_errno_ptr() = 0x22;
                core_crt_invalid_param_handler();
            }
        }
    };

    if (rhs.count <= 1u) {
        return bigint_mul_u32(dst, rhs.count ? rhs.limbs[0] : 0u);
    }
    if (dst.count <= 1u) {
        u32 scalar = dst.count ? dst.limbs[0] : 0u;
        copy_limbs(dst, rhs);
        return bigint_mul_u32(dst, scalar);
    }

    const CoreBigInt* outer = &dst;
    const CoreBigInt* inner = &rhs;
    if (rhs.count < dst.count) {
        outer = &rhs;
        inner = &dst;
    }

    CoreBigInt product{};
    product.count = 0u;

    for (u32 i = 0; i < outer->count; ++i) {
        u32 a = outer->limbs[i];
        if (a == 0u) {
            if (i == product.count) {
                product.limbs[product.count++] = 0u;
            }
            continue;
        }
        u32 k = i;
        u64 carry = 0u;
        for (u32 j = 0; j < inner->count && k < kBigIntMaxLimbs; ++j, ++k) {
            if (k == product.count) {
                product.limbs[product.count++] = 0u;
            }
            u64 sum = static_cast<u64>(inner->limbs[j]) * a + product.limbs[k] + carry;
            product.limbs[k] = static_cast<u32>(sum);
            carry = sum >> 32;
        }
        while (carry != 0u && k < kBigIntMaxLimbs) {
            if (k == product.count) {
                product.limbs[product.count++] = 0u;
            }
            u64 sum = static_cast<u64>(product.limbs[k]) + carry;
            product.limbs[k] = static_cast<u32>(sum);
            carry = sum >> 32;
            ++k;
        }
        if (k == kBigIntMaxLimbs) {
            CoreBigInt zero{};
            copy_limbs(dst, zero);
            return false;
        }
    }
    copy_limbs(dst, product);
    return true;
}

static bool bigint_mul_pow10(CoreBigInt& bi, u32 power, bool safeCopy) {
    u32 largeCount = power / 9u;
    u32 rem = power % 9u;
    while (largeCount != 0u) {
        u32 chunk = (largeCount > kLargePow10Count) ? kLargePow10Count : largeCount;
        const CorePow10Index& idx = g_crt_pow10_index[chunk - 1u];
        CoreBigInt factor{};
        factor.count = static_cast<u32>(idx.zeroLimbs) + idx.dataLimbs;
        std::memset(factor.limbs, 0, static_cast<std::size_t>(idx.zeroLimbs) * sizeof(u32));
        std::memcpy(factor.limbs + idx.zeroLimbs,
                    g_crt_pow10_limbs + idx.startIndex,
                    static_cast<std::size_t>(idx.dataLimbs) * sizeof(u32));
        if (!bigint_mul_assign(bi, factor, safeCopy)) {
            bi.count = 0u;
            return false;
        }
        largeCount -= chunk;
    }
    if (rem != 0u) {
        if (!bigint_mul_u32(bi, g_crt_pow10_small[rem - 1u])) {
            bi.count = 0u;
            return false;
        }
    }
    return true;
}

static bool bigint_shift_left(CoreBigInt& bi, u32 bits) {
    if (bits == 0u || bi.count == 0u) return true;
    u32 limbShift = bits >> 5;
    u32 bitShift = bits & 31u;
    u32 invShift = 32u - bitShift;
    u32 highMask = ~((1u << invShift) - 1u);
    u32 lowMask = (1u << invShift) - 1u;
    u32 topBits = bit_scan_length_u32(bi.limbs[bi.count - 1u]);
    if (limbShift + bi.count > kBigIntMaxLimbs) {
        bi.count = 0u;
        return false;
    }
    u32 extraLimb = (bitShift > (32u - topBits)) ? 1u : 0u;
    u32 newCount = bi.count + limbShift + extraLimb;
    if (newCount > kBigIntMaxLimbs) {
        bi.count = 0u;
        return false;
    }
    for (u32 dst = newCount; dst > limbShift; --dst) {
        u32 idx = dst - 1u;
        u32 srcIdx = idx - limbShift;
        u32 hi = (srcIdx < bi.count) ? bi.limbs[srcIdx] : 0u;
        u32 lo = (srcIdx > 0u && (srcIdx - 1u) < bi.count) ? bi.limbs[srcIdx - 1u] : 0u;
        bi.limbs[idx] = ((lo & highMask) >> invShift) | ((hi & lowMask) << bitShift);
    }
    for (u32 i = 0; i < limbShift; ++i) {
        bi.limbs[i] = 0u;
    }
    bi.count = newCount;
    return true;
}

static bool bigint_le(const CoreBigInt& lhs, const CoreBigInt& rhs) {
    if (lhs.count > rhs.count) return false;
    if (lhs.count < rhs.count) return true;
    for (u32 i = lhs.count; i > 0u; --i) {
        u32 idx = i - 1u;
        if (lhs.limbs[idx] != rhs.limbs[idx]) {
            return lhs.limbs[idx] <= rhs.limbs[idx];
        }
    }
    return false;
}

static i32 write_fp_overflow(const CoreDecimalValue* val, CoreFpResult* res) {
    if (res->isDouble) {
        u64* out = static_cast<u64*>(res->target);
        u64 sign = val->isNegative ? 0x8000000000000000ULL : 0ULL;
        u64 inf = (sign + 0x7FF0000000000000ULL) & 0xFFF0000000000000ULL;
        *out = inf | (*out & 0x7FF0000000000000ULL);
    } else {
        u32* out = static_cast<u32*>(res->target);
        u32 sign = val->isNegative ? 0x80000000u : 0u;
        *out = ((sign + 0x7F800000u) | (*out & 0x7F800000u)) & 0xFF800000u;
    }
    return 3;
}

static i32 write_fp_underflow(const CoreDecimalValue* val, CoreFpResult* res) {
    if (res->isDouble) {
        u64* out = core_crt_fp_zero_double(res);
        *out = val->isNegative ? 0x8000000000000000ULL : 0ULL;
    } else {
        u32* out = core_crt_fp_zero_float(res);
        *out = val->isNegative ? 0x80000000u : 0u;
    }
    return 2;
}

// 0x140522E28 (7759B) - Convert base-10 decimal mantissa and exponent to IEEE float/double using base-2^32 BigInt arithmetic
i32 core_crt_decimal_to_float(const CoreDecimalValue* val, CoreFpResult* res) {
    u32 precisionBits = res->isDouble ? 0x36u : 0x19u; // 54 for double, 25 for float
    i32 exp = (val->exponent < 0) ? 0 : val->exponent;
    u32 intDigits = (static_cast<u32>(exp) >= val->mantissaCount) ? val->mantissaCount : static_cast<u32>(exp);
    u32 trailingZeroPow10 = static_cast<u32>(exp) - intDigits;

    const u8* intBegin = val->mantissa;
    const u8* intEnd = val->mantissa + intDigits;
    const u8* fracEnd = val->mantissa + val->mantissaCount;
    u32 fracDigits = static_cast<u32>(fracEnd - intEnd);

    CoreBigInt integerPart{};
    u32 acc = 0u;
    u32 accDigits = 0u;
    for (const u8* p = intBegin; p != intEnd; ++p) {
        if (accDigits == 9u) {
            bigint_mul_u32(integerPart, static_cast<u32>(kBillion));
            bigint_add_u32(integerPart, acc);
            acc = 0u;
            accDigits = 0u;
        }
        acc = acc * 10u + *p;
        ++accDigits;
    }
    if (accDigits != 0u) {
        if (!bigint_mul_pow10(integerPart, accDigits, false)) {
            integerPart.count = 0u;
        }
        bigint_add_u32(integerPart, acc);
    }

    if (trailingZeroPow10 != 0u) {
        if (!bigint_mul_pow10(integerPart, trailingZeroPow10, true)) {
            return write_fp_overflow(val, res);
        }
    }

    u32 intBits = bigint_bit_length(integerPart);
    if (intBits >= precisionBits) {
        return core_crt_fp_assemble_bi(&integerPart, intBits, val->isNegative, fracDigits != 0u, res);
    }
    if (fracDigits == 0u) {
        return core_crt_fp_assemble_bi(&integerPart, intBits, val->isNegative, 0u, res);
    }

    CoreBigInt numerator{};
    acc = 0u;
    accDigits = 0u;
    for (const u8* p = intEnd; p != fracEnd; ++p) {
        if (accDigits == 9u) {
            if (!bigint_mul_u32(numerator, static_cast<u32>(kBillion))) {
                numerator.count = 0u;
            }
            bigint_add_u32(numerator, acc);
            acc = 0u;
            accDigits = 0u;
        }
        acc = acc * 10u + *p;
        ++accDigits;
    }
    if (accDigits != 0u) {
        if (!bigint_mul_pow10(numerator, accDigits, true)) {
            numerator.count = 0u;
        }
        bigint_add_u32(numerator, acc);
    }

    CoreBigInt denominator{};
    denominator.count = 1u;
    denominator.limbs[0] = 1u;
    u32 denomPow10 = (val->exponent < 0) ? (fracDigits - static_cast<u32>(val->exponent)) : fracDigits;
    if (!bigint_mul_pow10(denominator, denomPow10, true)) {
        return write_fp_underflow(val, res);
    }

    u32 numBits = bigint_bit_length(numerator);
    u32 denBits = bigint_bit_length(denominator);
    u32 shift = (numBits < denBits) ? (denBits - numBits) : 0u;
    if (shift != 0u) {
        bigint_shift_left(numerator, shift);
    }

    u32 remBits = precisionBits - intBits;
    if (intBits != 0u && shift > remBits) {
        return core_crt_fp_assemble_bi(&integerPart, intBits, val->isNegative, 1u, res);
    }
    if (intBits != 0u) {
        remBits -= shift;
    }
    if (bigint_le(numerator, denominator)) {
        ++shift;
    }
    bigint_shift_left(numerator, remBits);

    u64 fracMantissa = core_crt_bigint_div(&numerator, &denominator);
    u8 isExact = (numerator.count == 0u) ? 1u : 0u;
    u32 fracLen = bit_scan_length_u64(fracMantissa);
    if (fracLen > precisionBits) {
        u32 drop = fracLen - precisionBits;
        u64 mask = (1ULL << drop) - 1ULL;
        isExact = (isExact && ((fracMantissa & mask) == 0ULL)) ? 1u : 0u;
        fracMantissa >>= drop;
    }

    u64 intLow = (integerPart.count > 0u) ? integerPart.limbs[0] : 0u;
    u64 intHigh = (integerPart.count > 1u) ? integerPart.limbs[1] : 0u;
    u64 combined = fracMantissa + (((intHigh << 32) + intLow) << precisionBits);
    i32 finalExp = (intBits != 0u) ? (static_cast<i32>(intBits) - 2) : ~static_cast<i32>(shift);
    return core_crt_fp_assemble_u64(combined, finalExp, val->isNegative, isExact, res);
}
