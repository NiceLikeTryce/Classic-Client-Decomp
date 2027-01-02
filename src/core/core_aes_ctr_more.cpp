#include "wow/core.h"

#include <cstddef>
#include <cstdint>
#include <tmmintrin.h>
#include <wmmintrin.h>

namespace wow {

// 0x142123C40 (401B)
void CoreCrypto_Aes192CtrDecryptBe(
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
        for (int r = 1; r < 12; ++r) {
            stream = _mm_aesenc_si128(stream, roundKeys[r]);
        }
        stream = _mm_aesenclast_si128(stream, roundKeys[12]);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), _mm_xor_si128(stream, block));
        data += 16;
    }

    _mm_storeu_si128(inOutCounter, _mm_shuffle_epi8(counter, bswapMask));
}

// 0x14211D9F0 (323B)
void CoreCrypto_Aes128CtrCryptLeCounter(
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
        for (int r = 1; r < 10; ++r) {
            stream = _mm_aesenc_si128(stream, roundKeys[r]);
        }
        stream = _mm_aesenclast_si128(stream, roundKeys[10]);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), _mm_xor_si128(stream, block));
        data += 16;
    }

    _mm_storeu_si128(inOutCounter, counter);
}

} // namespace wow
