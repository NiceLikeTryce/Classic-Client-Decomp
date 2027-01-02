#include "wow/core.h"

#include <cstdint>
#include <limits>

namespace {

template <typename CharT>
inline std::uint32_t DecodeDigitLoop(CharT ch) {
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

template <typename CharT, typename IntT>
IntT ParseSignedDigitLoop(
    CharT ch,
    const CharT* p,
    const CharT** outEnd,
    std::int32_t base,
    bool isNeg,
    bool* outOverflow) {
    IntT acc = 0;
    const std::uint32_t ubase = static_cast<std::uint32_t>(base);

    for (;;) {
        const std::uint32_t d = DecodeDigitLoop(ch);
        if (d >= ubase) {
            break;
        }
        const IntT prev = acc;
        acc = static_cast<IntT>(acc * static_cast<IntT>(base) + static_cast<IntT>(d));
        if (acc < prev) {
            *outOverflow = true;
        }
        ch = *p++;
    }

    if (outEnd != nullptr) {
        *outEnd = p - 1;
    }

    if (*outOverflow) {
        const IntT clampVal = isNeg ? std::numeric_limits<IntT>::min() : std::numeric_limits<IntT>::max();
        if (acc == clampVal) {
            *outOverflow = false;
            return acc;
        }
        return clampVal;
    }
    return acc;
}

} // namespace

// 0x1404E8AF0 (180B)
std::int64_t CoreStr_ParseI64DigitsA_1404E8AF0(
    char first, const char* rest, const char** outEnd, std::int32_t base, bool isNeg, bool* outOverflow) {
    return ParseSignedDigitLoop<char, std::int64_t>(first, rest, outEnd, base, isNeg, outOverflow);
}

// 0x1404E87C0 (177B)
std::int16_t CoreStr_ParseI16DigitsW_1404E87C0(
    wchar_t first, const wchar_t* rest, const wchar_t** outEnd, std::int32_t base, bool isNeg, bool* outOverflow) {
    return ParseSignedDigitLoop<wchar_t, std::int16_t>(first, rest, outEnd, base, isNeg, outOverflow);
}

// 0x1404E85C0 (173B)
std::int8_t CoreStr_ParseI8DigitsW_1404E85C0(
    wchar_t first, const wchar_t* rest, const wchar_t** outEnd, std::int32_t base, bool isNeg, bool* outOverflow) {
    return ParseSignedDigitLoop<wchar_t, std::int8_t>(first, rest, outEnd, base, isNeg, outOverflow);
}

// 0x1402AB640 (158B)
const char* CoreStr_ParseHexU64_1402AB640(const char* p, const char* end, std::uint64_t* outVal) {
    std::uint64_t val = 0;
    if (end - p > 2 && p[0] == '0' && (p[1] == 'x' || p[1] == 'X')) {
        p += 2;
    }

    int digits = 16;
    while (digits > 0 && p < end) {
        --digits;
        const char ch = *p++;
        std::int32_t d = -1;
        if (ch >= '0' && ch <= '9') d = ch - '0';
        else if (ch >= 'a' && ch <= 'f') d = ch - 'a' + 10;
        else if (ch >= 'A' && ch <= 'F') d = ch - 'A' + 10;
        else {
            --p;
            break;
        }
        val = (val << 4) | static_cast<std::uint64_t>(static_cast<std::int64_t>(d));
    }

    *outVal = val;
    return p;
}

// 0x1404E8880 (157B)
std::int16_t CoreStr_ParseI16DigitsU32_1404E8880(
    char32_t first, const char32_t* rest, const char32_t** outEnd, std::int32_t base, bool isNeg, bool* outOverflow) {
    return ParseSignedDigitLoop<char32_t, std::int16_t>(first, rest, outEnd, base, isNeg, outOverflow);
}

// 0x1404E8670 (153B)
std::int8_t CoreStr_ParseI8DigitsU32_1404E8670(
    char32_t first, const char32_t* rest, const char32_t** outEnd, std::int32_t base, bool isNeg, bool* outOverflow) {
    return ParseSignedDigitLoop<char32_t, std::int8_t>(first, rest, outEnd, base, isNeg, outOverflow);
}
