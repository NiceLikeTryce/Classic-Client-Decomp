#include "wow/core.h"
#include <cstdint>
#include <emmintrin.h>
#include <wmmintrin.h>

struct CoreAes256Key {
    __m128i roundKeys[15];
};

struct CoreAes192Key {
    __m128i roundKeys[13];
};

struct CoreAesCbcState {
    std::uint8_t prev[16];
    std::uint8_t curr[16];
};

// 0x142120580 (398B) - AES-256-CBC in-place decrypt using AES-NI
void CoreAes256_CbcDecrypt_142120580(std::uint8_t* data, std::uint64_t blocks, const CoreAes256Key* key, CoreAesCbcState* state) {
    __m128i prev = _mm_loadu_si128(reinterpret_cast<const __m128i*>(state->prev));
    __m128i curr = _mm_loadu_si128(reinterpret_cast<const __m128i*>(state->curr));
    for (std::uint64_t i = 0; i < blocks; ++i) {
        prev = curr;
        curr = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        __m128i b = _mm_xor_si128(curr, key->roundKeys[0]);
        for (int r = 1; r <= 13; ++r) {
            b = _mm_aesdec_si128(b, key->roundKeys[r]);
        }
        b = _mm_aesdeclast_si128(b, key->roundKeys[14]);
        b = _mm_xor_si128(b, prev);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), b);
        data += 16;
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(state->prev), prev);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(state->curr), curr);
}

// 0x1421212B0 (394B) - AES-256-CBC in-place encrypt using AES-NI
void CoreAes256_CbcEncrypt_1421212B0(const CoreAes256Key* key, std::uint8_t* data, std::uint64_t blocks, CoreAesCbcState* state) {
    __m128i iv = _mm_loadu_si128(reinterpret_cast<const __m128i*>(state->prev));
    __m128i savedHi = _mm_loadu_si128(reinterpret_cast<const __m128i*>(state->curr));
    for (std::uint64_t i = 0; i < blocks; ++i) {
        __m128i plain = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        iv = _mm_xor_si128(iv, plain);
        iv = _mm_xor_si128(iv, key->roundKeys[0]);
        for (int r = 1; r <= 13; ++r) {
            iv = _mm_aesenc_si128(iv, key->roundKeys[r]);
        }
        iv = _mm_aesenclast_si128(iv, key->roundKeys[14]);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), iv);
        data += 16;
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(state->prev), iv);
    _mm_storeu_si128(reinterpret_cast<__m128i*>(state->curr), savedHi);
}

// 0x1421237F0 (376B) - AES-192-CTR in-place stream XOR using AES-NI
void CoreAes192_CtrCrypt_1421237F0(const CoreAes192Key* key, std::uint8_t* data, std::uint64_t blocks, std::uint8_t* counter16) {
    __m128i ctr = _mm_loadu_si128(reinterpret_cast<const __m128i*>(counter16));
    const __m128i inc = _mm_cvtsi32_si128(1);
    for (std::uint64_t i = 0; i < blocks; ++i) {
        __m128i ks = _mm_xor_si128(key->roundKeys[0], ctr);
        ctr = _mm_add_epi64(ctr, inc);
        for (int r = 1; r <= 11; ++r) {
            ks = _mm_aesenc_si128(ks, key->roundKeys[r]);
        }
        ks = _mm_aesenclast_si128(ks, key->roundKeys[12]);
        __m128i block = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), _mm_xor_si128(block, ks));
        data += 16;
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(counter16), ctr);
}

// 0x1404E81F0 (417B) - UTF-16 unsigned 64-bit integer parser with overflow flag
std::uint64_t CoreParse_Utf16U64_1404E81F0(const std::uint16_t* s, const std::uint16_t** endPtr, int base, bool* outOverflow) {
    const std::uint16_t* p = s;
    std::uint16_t ch = *p++;
    while (ch == ' ' || (ch >= 9u && ch <= 13u)) {
        ch = *p++;
    }
    std::uint16_t sign = ch;
    if (ch == '+' || ch == '-') {
        ch = *p++;
    }
    if (base == 0) {
        if (ch == '0') {
            if (*p == 'x' || *p == 'X') {
                base = 16;
                ch = p[1];
                p += 2;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if (base == 16 && ch == '0' && (*p == 'x' || *p == 'X')) {
        ch = p[1];
        p += 2;
    }
    const std::uint64_t ubase = static_cast<std::uint64_t>(static_cast<std::uint32_t>(base));
    const std::uint64_t cutoff = ~std::uint64_t{0} / ubase;
    const std::uint64_t cutlim = ~std::uint64_t{0} % ubase;
    std::uint64_t acc = 0u;
    bool overflow = false;
    for (;;) {
        std::uint32_t digit;
        if (ch >= '0' && ch <= '9') digit = ch - '0';
        else if (ch >= 'a' && ch <= 'z') digit = ch - 'a' + 10u;
        else if (ch >= 'A' && ch <= 'Z') digit = ch - 'A' + 10u;
        else break;
        if (digit >= static_cast<std::uint32_t>(base)) break;
        if (acc > cutoff || (acc == cutoff && digit > cutlim)) {
            overflow = true;
        } else {
            acc = acc * ubase + digit;
        }
        ch = *p++;
    }
    if (endPtr != nullptr) {
        *endPtr = p - 1;
    }
    if (overflow) acc = ~std::uint64_t{0};
    if (outOverflow != nullptr) *outOverflow = overflow;
    if (sign == '-' && !overflow) acc = 0u - acc;
    return acc;
}

// 0x1404E6F50 (375B) - ASCII unsigned 16-bit integer parser with overflow flag
std::uint16_t CoreParse_AsciiU16_1404E6F50(const char* s, const char** endPtr, int base, bool* outOverflow) {
    const char* p = s;
    unsigned char ch = static_cast<unsigned char>(*p++);
    while (ch == ' ' || (ch >= 9u && ch <= 13u)) {
        ch = static_cast<unsigned char>(*p++);
    }
    unsigned char sign = ch;
    if (ch == '+' || ch == '-') {
        ch = static_cast<unsigned char>(*p++);
    }
    if (base == 0) {
        if (ch == '0') {
            if (*p == 'x' || *p == 'X') {
                base = 16;
                ch = static_cast<unsigned char>(p[1]);
                p += 2;
            } else {
                base = 8;
            }
        } else {
            base = 10;
        }
    } else if (base == 16 && ch == '0' && (*p == 'x' || *p == 'X')) {
        ch = static_cast<unsigned char>(p[1]);
        p += 2;
    }
    const std::uint32_t ubase = static_cast<std::uint32_t>(base);
    const std::uint32_t cutoff = 0xFFFFu / ubase;
    const std::uint32_t cutlim = 0xFFFFu % ubase;
    std::uint16_t acc = 0u;
    bool overflow = false;
    for (;;) {
        std::uint32_t digit;
        if (ch >= '0' && ch <= '9') digit = ch - '0';
        else if (ch >= 'a' && ch <= 'z') digit = ch - 'a' + 10u;
        else if (ch >= 'A' && ch <= 'Z') digit = ch - 'A' + 10u;
        else break;
        if (digit >= ubase) break;
        if (acc > cutoff || (acc == cutoff && digit > cutlim)) {
            overflow = true;
        } else {
            acc = static_cast<std::uint16_t>(acc * ubase + digit);
        }
        ch = static_cast<unsigned char>(*p++);
    }
    if (endPtr != nullptr) *endPtr = p - 1;
    if (overflow) acc = 0xFFFFu;
    if (outOverflow != nullptr) *outOverflow = overflow;
    if (sign == '-' && !overflow) acc = static_cast<std::uint16_t>(0u - acc);
    return acc;
}
