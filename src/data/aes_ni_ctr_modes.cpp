#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <tmmintrin.h>
#include <wmmintrin.h>

namespace {

inline __m128i ByteSwapMask16() {
    return _mm_set_epi8(0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15);
}

template <int kRounds>
inline __m128i AesEncCtrBlock(__m128i state, const __m128i* rk) {
    state = _mm_xor_si128(state, rk[0]);
    for (int i = 1; i < kRounds; ++i) {
        state = _mm_aesenc_si128(state, rk[i]);
    }
    return _mm_aesenclast_si128(state, rk[kRounds]);
}

template <int kRounds>
inline void AesLoadCtrKeys(const std::uint8_t* keyBytes, __m128i (&rk)[kRounds + 1]) {
    for (int i = 0; i <= kRounds; ++i) {
        rk[i] = _mm_loadu_si128(reinterpret_cast<const __m128i*>(keyBytes + i * 16));
    }
}

enum class CtrWidth { Bits32, Bits64, Bits128 };

template <int kRounds, CtrWidth kWidth, bool kBigEndianBlock, bool kSwapIo>
void AesCtrCryptBlocks(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ctrPtr) {
    __m128i rk[kRounds + 1];
    AesLoadCtrKeys<kRounds>(keyBytes, rk);
    const __m128i bswap = ByteSwapMask16();
    const __m128i one = _mm_cvtsi32_si128(1);
    const __m128i zero = _mm_setzero_si128();

    __m128i ctr = _mm_loadu_si128(reinterpret_cast<const __m128i*>(ctrPtr));
    if (kSwapIo) {
        ctr = _mm_shuffle_epi8(ctr, bswap);
    }

    for (std::size_t i = 0; i < blocks; ++i, data += 16) {
        const __m128i in = _mm_loadu_si128(reinterpret_cast<const __m128i*>(data));
        const __m128i blkIn = kBigEndianBlock ? _mm_shuffle_epi8(ctr, bswap) : ctr;

        if (kWidth == CtrWidth::Bits32) {
            ctr = _mm_add_epi32(ctr, one);
        } else if (kWidth == CtrWidth::Bits64) {
            ctr = _mm_add_epi64(ctr, one);
        } else {
            ctr = _mm_add_epi64(ctr, one);
            const __m128i carry = _mm_slli_si128(_mm_cmpeq_epi64(ctr, zero), 8);
            ctr = _mm_sub_epi64(ctr, carry);
        }

        const __m128i ks = AesEncCtrBlock<kRounds>(blkIn, rk);
        _mm_storeu_si128(reinterpret_cast<__m128i*>(data), _mm_xor_si128(in, ks));
    }

    if (kSwapIo) {
        ctr = _mm_shuffle_epi8(ctr, bswap);
    }
    _mm_storeu_si128(reinterpret_cast<__m128i*>(ctrPtr), ctr);
}

} // namespace

// --- CTR (data, blocks, keys, ctr) ---
// 0x14211D4D0 (336B)
void Aes128Ctr_Le32_14211D4D0(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<10, CtrWidth::Bits32, false, false>(data, blocks, keyBytes, ctrPtr); }
// 0x14211D620 (336B)
void Aes128Ctr_Le64_14211D620(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<10, CtrWidth::Bits64, false, false>(data, blocks, keyBytes, ctrPtr); }
// 0x14211D770 (362B)
void Aes128Ctr_Le128_14211D770(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<10, CtrWidth::Bits128, false, false>(data, blocks, keyBytes, ctrPtr); }
// 0x14211DB40 (323B)
void Aes128Ctr_Be64_14211DB40(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<10, CtrWidth::Bits64, true, false>(data, blocks, keyBytes, ctrPtr); }
// 0x14211DC90 (366B)
void Aes128Ctr_Be128_14211DC90(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<10, CtrWidth::Bits128, true, false>(data, blocks, keyBytes, ctrPtr); }
// 0x14211E340 (376B)
void Aes192Ctr_Le32_14211E340(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<12, CtrWidth::Bits32, false, false>(data, blocks, keyBytes, ctrPtr); }
// 0x14211E920 (374B)
void Aes192Ctr_Be32_14211E920(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<12, CtrWidth::Bits32, true, false>(data, blocks, keyBytes, ctrPtr); }
// 0x14211EAA0 (374B)
void Aes192Ctr_Be64_14211EAA0(std::uint8_t* data, std::size_t blocks, const std::uint8_t* keyBytes, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<12, CtrWidth::Bits64, true, false>(data, blocks, keyBytes, ctrPtr); }

// --- CTR (keys, data, blocks, ctr) ---
// 0x142122CE0 (336B)
void Aes128Ctr_Le32_KeyFirst_142122CE0(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<10, CtrWidth::Bits32, false, false>(data, blocks, keyBytes, ctrPtr); }
// 0x142122E30 (336B)
void Aes128Ctr_Le64_KeyFirst_142122E30(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<10, CtrWidth::Bits64, false, false>(data, blocks, keyBytes, ctrPtr); }
// 0x142122F80 (362B)
void Aes128Ctr_Le128_KeyFirst_142122F80(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<10, CtrWidth::Bits128, false, false>(data, blocks, keyBytes, ctrPtr); }
// 0x142123970 (400B)
void Aes192Ctr_Le128_KeyFirst_142123970(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<12, CtrWidth::Bits128, false, false>(data, blocks, keyBytes, ctrPtr); }
// 0x142123DE0 (401B)
void Aes192Ctr_Be64Io_KeyFirst_142123DE0(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<12, CtrWidth::Bits64, true, true>(data, blocks, keyBytes, ctrPtr); }
// 0x142122450 (446B)
void Aes256Ctr_Le128_KeyFirst_142122450(const std::uint8_t* keyBytes, std::uint8_t* data, std::size_t blocks, std::uint8_t* ctrPtr) { AesCtrCryptBlocks<14, CtrWidth::Bits128, false, false>(data, blocks, keyBytes, ctrPtr); }
