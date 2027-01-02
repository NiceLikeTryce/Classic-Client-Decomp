#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <tmmintrin.h>
#include <wmmintrin.h>

namespace wow {

// 0x142122780 (435B)
void CoreCrypto_Aes256CtrDecryptBe(
    const __m128i* roundKeys,
    std::uint8_t* data,
    std::size_t blockCount,
    __m128i* inOutCounter) {
    const __m128i bswapMask = _mm_set_epi8(0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15);
    __m128i counter = _mm_shuffle_epi8(_mm_loadu_si128(inOutCounter), bswapMask);
    const __m128i one = _mm_cvtsi32_si128(1);

    for (std::size_t i = 0; i < blockCount; ++i) {
        const __m128i block = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        __m128i stream = _mm_shuffle_epi8(counter, bswapMask);
        counter = _mm_add_epi32(counter, one);

        stream = _mm_xor_si128(stream, roundKeys[0]);
        for (int r = 1; r < 14; ++r) {
            stream = _mm_aesenc_si128(stream, roundKeys[r]);
        }
        stream = _mm_aesenclast_si128(stream, roundKeys[14]);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), _mm_xor_si128(stream, block));
        data += 16;
    }

    _mm_storeu_si128(inOutCounter, _mm_shuffle_epi8(counter, bswapMask));
}

// 0x14211FAA0 (420B)
void CoreCrypto_Aes256CtrCryptLeCounter(
    std::uint8_t* data,
    std::size_t blockCount,
    const __m128i* roundKeys,
    __m128i* inOutCounter) {
    const __m128i bswapMask = _mm_set_epi8(0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15);
    __m128i counter = _mm_loadu_si128(inOutCounter);
    const __m128i one = _mm_cvtsi32_si128(1);

    for (std::size_t i = 0; i < blockCount; ++i) {
        const __m128i block = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        __m128i stream = _mm_shuffle_epi8(counter, bswapMask);
        counter = _mm_add_epi32(counter, one);

        stream = _mm_xor_si128(stream, roundKeys[0]);
        for (int r = 1; r < 14; ++r) {
            stream = _mm_aesenc_si128(stream, roundKeys[r]);
        }
        stream = _mm_aesenclast_si128(stream, roundKeys[14]);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), _mm_xor_si128(stream, block));
        data += 16;
    }

    _mm_storeu_si128(inOutCounter, counter);
}

// 0x14211EC20 (416B)
void CoreCrypto_Aes192CtrCrypt128(
    std::uint8_t* data,
    std::size_t blockCount,
    const __m128i* roundKeys,
    __m128i* inOutCounter) {
    const __m128i bswapMask = _mm_set_epi8(0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15);
    __m128i counter = _mm_loadu_si128(inOutCounter);
    const __m128i one = _mm_cvtsi32_si128(1);
    const __m128i zero = _mm_setzero_si128();

    for (std::size_t i = 0; i < blockCount; ++i) {
        const __m128i block = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        __m128i stream = _mm_shuffle_epi8(counter, bswapMask);
        counter = _mm_add_epi64(counter, one);
        const __m128i carry = _mm_slli_si128(_mm_cmpeq_epi64(counter, zero), 8);
        counter = _mm_sub_epi64(counter, carry);

        stream = _mm_xor_si128(stream, roundKeys[0]);
        for (int r = 1; r < 12; ++r) {
            stream = _mm_aesenc_si128(stream, roundKeys[r]);
        }
        stream = _mm_aesenclast_si128(stream, roundKeys[12]);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), _mm_xor_si128(stream, block));
        data += 16;
    }

    _mm_storeu_si128(inOutCounter, counter);
}

} // namespace wow
