#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <immintrin.h>
#include <wmmintrin.h>

extern "C" {

// 0x14203E650
void UiFmt_FormatDouble_14203E650(char* dst, std::size_t cap, const char* fmt, double val);
// 0x1405298A0
double blz_strtod_1405298A0(const char* s);

} // extern "C"

namespace {

inline bool IsPrintfConvChar(unsigned char c) {
    if (c >= 'A' && c <= 'Z') {
        return ((1u << (c - 'A')) & 0x00000900u) == 0u; // skip 'I', 'L'
    }
    if (c >= 'a' && c <= 'z') {
        return ((1u << (c - 'a')) & 0x02480A80u) == 0u; // skip 'h','j','l','t','w','z'
    }
    return false;
}

inline bool IsSkipFormatFlag(unsigned char c) {
    if (c < '$' || c > '_') {
        return false;
    }
    constexpr std::uint64_t kMask = 0x0800000000000009ULL; // '$', '\'', '_'
    return ((kMask >> (c - '$')) & 1u) != 0u;
}

} // namespace

// 0x142122940 (435B)
void Aes256Ctr_EncryptBlocks_AesNi(
    const __m128i roundKeys[15],
    std::uint8_t* data,
    std::size_t blockCount,
    __m128i* counterIo) {
    const __m128i bswapMask = _mm_set_epi8(
        0, 1, 2, 3, 4, 5, 6, 7,
        8, 9, 10, 11, 12, 13, 14, 15);
    const __m128i one = _mm_set_epi64x(0, 1);

    __m128i ctr = _mm_shuffle_epi8(_mm_loadu_si128(counterIo), bswapMask);
    for (std::size_t i = 0u; i < blockCount; ++i) {
        __m128i block = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        __m128i ks = _mm_shuffle_epi8(ctr, bswapMask);
        ctr = _mm_add_epi64(ctr, one);

        ks = _mm_xor_si128(ks, roundKeys[0]);
        for (int r = 1; r <= 13; ++r) {
            ks = _mm_aesenc_si128(ks, roundKeys[r]);
        }
        ks = _mm_aesenclast_si128(ks, roundKeys[14]);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), _mm_xor_si128(ks, block));
        data += 16;
    }

    _mm_storeu_si128(counterIo, _mm_shuffle_epi8(ctr, bswapMask));
}

// 0x142005980 (433B)
double UiFmt_ParseFormattedNumber(const char* fmt, std::int32_t dataType, double inputVal) {
    const char* p = fmt;
    while (*p != '\0') {
        if (*p == '%') {
            if (p[1] != '%') {
                break;
            }
            ++p;
        }
        ++p;
    }

    if (*p != '%' || p[1] == '%') {
        return inputVal;
    }

    const char* start = p;
    while (*p != '\0') {
        if (IsPrintfConvChar(static_cast<unsigned char>(*p))) {
            ++p;
            break;
        }
        ++p;
    }

    char cleanFmt[32]{};
    std::size_t len = 0u;
    for (const char* q = start; q < p && len + 1u < sizeof(cleanFmt); ++q) {
        if (!IsSkipFormatFlag(static_cast<unsigned char>(*q))) {
            cleanFmt[len++] = *q;
        }
    }
    cleanFmt[len] = '\0';

    char formatted[64]{};
    UiFmt_FormatDouble_14203E650(formatted, sizeof(formatted), cleanFmt, inputVal);

    const char* s = formatted;
    while (*s == ' ') {
        ++s;
    }

    if (dataType == 8 || dataType == 9) {
        return blz_strtod_1405298A0(s);
    }

    bool neg = (*s == '-');
    if (neg) {
        ++s;
    }
    if (*s == '+') {
        ++s;
    }
    double val = 0.0;
    while (*s >= '0' && *s <= '9') {
        val = val * 10.0 + static_cast<double>(*s - '0');
        ++s;
    }
    return neg ? -val : val;
}
