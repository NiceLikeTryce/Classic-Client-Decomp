// Real 1-to-1 C++ rebuild of 0x142123373 (909B, data):
// AES-128-NI CTR mode block transformation with big-endian 128-bit counter.
#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <tmmintrin.h>
#include <wmmintrin.h>

namespace wow {

struct Aes128RoundKeys {
    __m128i keys[11]; // +0x00..+0xAF
};
static_assert(sizeof(Aes128RoundKeys) == 0xB0, "Aes128RoundKeys size");

// 0x142907620
extern "C" const __m128i g_aes_ctr_bswap_mask;

// 0x142123373 (909B) - Aes128Ctr_TransformBlocks
void __fastcall Aes128Ctr_TransformBlocks(
    const Aes128RoundKeys* rk,
    __m128i* data,
    std::size_t blockCount,
    __m128i* counter) noexcept {
    const __m128i bswap = g_aes_ctr_bswap_mask;
    __m128i ctr = _mm_shuffle_epi8(_mm_loadu_si128(counter), bswap);
    const __m128i one = _mm_cvtsi32_si128(1);

    for (std::size_t i = 0; i < blockCount; ++i) {
        const __m128i in = _mm_loadu_si128(&data[i]);
        __m128i ks = _mm_shuffle_epi8(ctr, bswap);
        ctr = _mm_add_epi64(ctr, one);

        ks = _mm_xor_si128(ks, rk->keys[0]);
        ks = _mm_aesenc_si128(ks, rk->keys[1]);
        ks = _mm_aesenc_si128(ks, rk->keys[2]);
        ks = _mm_aesenc_si128(ks, rk->keys[3]);
        ks = _mm_aesenc_si128(ks, rk->keys[4]);
        ks = _mm_aesenc_si128(ks, rk->keys[5]);
        ks = _mm_aesenc_si128(ks, rk->keys[6]);
        ks = _mm_aesenc_si128(ks, rk->keys[7]);
        ks = _mm_aesenc_si128(ks, rk->keys[8]);
        ks = _mm_aesenc_si128(ks, rk->keys[9]);
        ks = _mm_aesenclast_si128(ks, rk->keys[10]);

        _mm_storeu_si128(&data[i], _mm_xor_si128(ks, in));
    }
    _mm_storeu_si128(counter, _mm_shuffle_epi8(ctr, bswap));
}

} // namespace wow
