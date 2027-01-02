#include "wow/core.h"

#include <cstdint>
#include <limits>

namespace {

template <typename CharT>
inline std::uint32_t DecodeDigit(CharT ch) {
    if (ch >= static_cast<CharT>('0') && ch <= static_cast<CharT>('9')) {
        return static_cast<std::uint32_t>(ch - static_cast<CharT>('0'));
    }
    if (ch >= static_cast<CharT>('a') && ch <= static_cast<CharT>('z')) {
        return static_cast<std::uint32_t>(ch - static_cast<CharT>('a') + 10);
    }
    if (ch >= static_cast<CharT>('A') && ch <= static_cast<CharT>('Z')) {
        return static_cast<std::uint32_t>(ch - static_cast<CharT>('A') + 10);
    }
    return 0xFFFFFFFFu;
}

template <typename CharT>
inline CharT SkipWsAndSign(const CharT*& p, std::int32_t& base) {
    while (*p == static_cast<CharT>(' ') ||
           (*p >= static_cast<CharT>(9) && *p <= static_cast<CharT>(13))) {
        ++p;
    }
    const CharT sign = *p;
    if (sign == static_cast<CharT>('+') || sign == static_cast<CharT>('-')) {
        ++p;
    }
    if (base == 0) {
        if (*p == static_cast<CharT>('0')) {
            if (p[1] == static_cast<CharT>('x') || p[1] == static_cast<CharT>('X')) {
                base = 16;
                p += 2;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if (base == 16 && p[0] == static_cast<CharT>('0') &&
               (p[1] == static_cast<CharT>('x') || p[1] == static_cast<CharT>('X'))) {
        p += 2;
    }
    return sign;
}

template <typename CharT, typename UIntT>
UIntT ParseUnsigned(const CharT* text, const CharT** outEnd, std::int32_t base, bool* outOverflow) {
    const CharT* p = text;
    const CharT sign = SkipWsAndSign(p, base);

    const UIntT maxVal = std::numeric_limits<UIntT>::max();
    const UIntT ubase = static_cast<UIntT>(base);
    const UIntT cutoff = maxVal / ubase;
    const UIntT cutlim = maxVal % ubase;

    UIntT acc = 0;
    bool overflow = false;
    for (;;) {
        const std::uint32_t d = DecodeDigit(*p);
        if (d >= static_cast<std::uint32_t>(base)) break;
        if (acc > cutoff || (acc == cutoff && static_cast<UIntT>(d) > cutlim)) {
            overflow = true;
        } else {
            acc = static_cast<UIntT>(acc * ubase + static_cast<UIntT>(d));
        }
        ++p;
    }

    if (outEnd != nullptr) *outEnd = p;
    if (overflow) acc = maxVal;
    if (outOverflow != nullptr) *outOverflow = overflow;
    if (sign == static_cast<CharT>('-') && !overflow) {
        acc = static_cast<UIntT>(0 - acc);
    }
    return acc;
}

template <typename CharT, typename IntT>
IntT ParseSigned(const CharT* text, const CharT** outEnd, std::int32_t base, bool* outOverflow) {
    const CharT* p = text;
    const CharT sign = SkipWsAndSign(p, base);

    const std::uint32_t ubase = static_cast<std::uint32_t>(base);
    IntT acc = 0;
    bool overflow = false;
    for (;;) {
        const std::uint32_t d = DecodeDigit(*p);
        if (d >= ubase) break;
        const IntT prev = acc;
        acc = static_cast<IntT>(acc * static_cast<IntT>(base) + static_cast<IntT>(d));
        if (acc < prev) {
            overflow = true;
        }
        ++p;
    }

    if (outEnd != nullptr) *outEnd = p;
    if (overflow) {
        const IntT clampVal =
            (sign == static_cast<CharT>('-')) ? std::numeric_limits<IntT>::min() : std::numeric_limits<IntT>::max();
        if (acc == clampVal) {
            overflow = false;
        }
        acc = clampVal;
    }
    if (outOverflow != nullptr) *outOverflow = overflow;
    if (sign == static_cast<CharT>('-') && !overflow) {
        acc = static_cast<IntT>(0 - acc);
    }
    return acc;
}

} // namespace

// 0x1404E7940 (383B)
std::uint32_t CoreStr_ToU32W_1404E7940(const wchar_t* text, const wchar_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseUnsigned<wchar_t, std::uint32_t>(text, outEnd, base, outOverflow);
}

// 0x1404E6640 (370B)
std::uint8_t CoreStr_ToU8A_1404E6640(const char* text, const char** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseUnsigned<char, std::uint8_t>(text, outEnd, base, outOverflow);
}

// 0x1404E6AD0 (368B)
std::int16_t CoreStr_ToI16A_1404E6AD0(const char* text, const char** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseSigned<char, std::int16_t>(text, outEnd, base, outOverflow);
}

// 0x1404E7270 (364B)
std::uint16_t CoreStr_ToU16U32_1404E7270(const char32_t* text, const char32_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseUnsigned<char32_t, std::uint16_t>(text, outEnd, base, outOverflow);
}

// 0x1404E83A0 (363B)
std::uint64_t CoreStr_ToU64U32_1404E83A0(const char32_t* text, const char32_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseUnsigned<char32_t, std::uint64_t>(text, outEnd, base, outOverflow);
}

// 0x1404E7C10 (360B)
std::int64_t CoreStr_ToI64A_1404E7C10(const char* text, const char** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseSigned<char, std::int64_t>(text, outEnd, base, outOverflow);
}

// 0x1404E6960 (355B)
std::uint8_t CoreStr_ToU8U32_1404E6960(const char32_t* text, const char32_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseUnsigned<char32_t, std::uint8_t>(text, outEnd, base, outOverflow);
}

// 0x1404E61F0 (351B)
std::int8_t CoreStr_ToI8A_1404E61F0(const char* text, const char** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseSigned<char, std::int8_t>(text, outEnd, base, outOverflow);
}

// 0x1404E77E0 (347B)
std::uint32_t CoreStr_ToU32A_1404E77E0(const char* text, const char** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseUnsigned<char, std::uint32_t>(text, outEnd, base, outOverflow);
}

// 0x1404E7F10 (345B)
std::int64_t CoreStr_ToI64U32_1404E7F10(const char32_t* text, const char32_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseSigned<char32_t, std::int64_t>(text, outEnd, base, outOverflow);
}

// 0x1404E64E0 (338B)
std::int8_t CoreStr_ToI8U32_1404E64E0(const char32_t* text, const char32_t** outEnd, std::int32_t base, bool* outOverflow) {
    return ParseSigned<char32_t, std::int8_t>(text, outEnd, base, outOverflow);
}
