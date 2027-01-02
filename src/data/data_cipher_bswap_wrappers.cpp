#include "wow/data.h"
#include <cstdint>
#include <tmmintrin.h>

extern __m128i g_bswap128Mask_142909C10; // 0x142909C10

extern void DataCipher_CoreBswap_142115B20(void* b, void* c, void* a, __m128i* blk); // 0x142115B20
extern void DataCipher_CoreBswap_142115E10(void* b, void* c, void* a, __m128i* blk); // 0x142115E10
extern void DataCipher_CoreBswap_142116100(void* b, void* c, void* a, __m128i* blk); // 0x142116100
extern void DataCipher_CoreBswap_1421177D0(void* b, void* c, void* a, __m128i* blk); // 0x1421177D0
extern void DataCipher_CoreBswap_142117AC0(void* b, void* c, void* a, __m128i* blk); // 0x142117AC0
extern void DataCipher_CoreBswap_142117DB0(void* b, void* c, void* a, __m128i* blk); // 0x142117DB0

// 0x14211ABE0 (79B)
void DataCipher_WrapBswap128_14211ABE0(void* a, void* b, void* c, __m128i* ioBlock) {
    __m128i local = _mm_shuffle_epi8(_mm_loadu_si128(ioBlock), g_bswap128Mask_142909C10);
    DataCipher_CoreBswap_142115B20(b, c, a, &local);
    _mm_storeu_si128(ioBlock, _mm_shuffle_epi8(local, g_bswap128Mask_142909C10));
}

// 0x14211AC30 (79B)
void DataCipher_WrapBswap128_14211AC30(void* a, void* b, void* c, __m128i* ioBlock) {
    __m128i local = _mm_shuffle_epi8(_mm_loadu_si128(ioBlock), g_bswap128Mask_142909C10);
    DataCipher_CoreBswap_142115E10(b, c, a, &local);
    _mm_storeu_si128(ioBlock, _mm_shuffle_epi8(local, g_bswap128Mask_142909C10));
}

// 0x14211AC80 (79B)
void DataCipher_WrapBswap128_14211AC80(void* a, void* b, void* c, __m128i* ioBlock) {
    __m128i local = _mm_shuffle_epi8(_mm_loadu_si128(ioBlock), g_bswap128Mask_142909C10);
    DataCipher_CoreBswap_142116100(b, c, a, &local);
    _mm_storeu_si128(ioBlock, _mm_shuffle_epi8(local, g_bswap128Mask_142909C10));
}

// 0x14211ADD0 (79B)
void DataCipher_WrapBswap128_14211ADD0(void* a, void* b, void* c, __m128i* ioBlock) {
    __m128i local = _mm_shuffle_epi8(_mm_loadu_si128(ioBlock), g_bswap128Mask_142909C10);
    DataCipher_CoreBswap_1421177D0(b, c, a, &local);
    _mm_storeu_si128(ioBlock, _mm_shuffle_epi8(local, g_bswap128Mask_142909C10));
}

// 0x14211AE20 (79B)
void DataCipher_WrapBswap128_14211AE20(void* a, void* b, void* c, __m128i* ioBlock) {
    __m128i local = _mm_shuffle_epi8(_mm_loadu_si128(ioBlock), g_bswap128Mask_142909C10);
    DataCipher_CoreBswap_142117AC0(b, c, a, &local);
    _mm_storeu_si128(ioBlock, _mm_shuffle_epi8(local, g_bswap128Mask_142909C10));
}

// 0x14211AE70 (79B)
void DataCipher_WrapBswap128_14211AE70(void* a, void* b, void* c, __m128i* ioBlock) {
    __m128i local = _mm_shuffle_epi8(_mm_loadu_si128(ioBlock), g_bswap128Mask_142909C10);
    DataCipher_CoreBswap_142117DB0(b, c, a, &local);
    _mm_storeu_si128(ioBlock, _mm_shuffle_epi8(local, g_bswap128Mask_142909C10));
}
