#include "wow/data.h"

#include <emmintrin.h>
#include <tmmintrin.h>

// 0x14211D390 (264B)
void DataCipher_AesKeyStepSbox_14211D390(
    __m128i* statePtr,
    __m128i* roundKeyPtr,
    __m128i* rconPtr,
    const __m128i* nibbleMaskPtr,
    const __m128i* sboxMidPtr,
    const __m128i* sboxLoPtr,
    const __m128i* outLoPtr,
    const __m128i* outHiPtr) {
    const __m128i k5B = _mm_set1_epi8(0x5B);

    __m128i rc = _mm_loadu_si128(rconPtr);
    const __m128i rcRot = _mm_alignr_epi8(rc, rc, 15);
    _mm_storeu_si128(rconPtr, rcRot);

    __m128i rk = _mm_xor_si128(_mm_alignr_epi8(_mm_setzero_si128(), rc, 15), _mm_loadu_si128(roundKeyPtr));
    __m128i s = _mm_shuffle_epi32(_mm_loadu_si128(statePtr), 0xFF);
    s = _mm_alignr_epi8(s, s, 1);

    rk = _mm_xor_si128(rk, _mm_slli_si128(rk, 4));
    rk = _mm_xor_si128(rk, _mm_slli_si128(rk, 8));
    rk = _mm_xor_si128(rk, k5B);
    _mm_storeu_si128(roundKeyPtr, rk);

    const __m128i mask = _mm_loadu_si128(nibbleMaskPtr);
    const __m128i lo = _mm_and_si128(s, mask);
    const __m128i hi = _mm_srli_epi32(_mm_andnot_si128(mask, s), 4);
    const __m128i x = _mm_xor_si128(lo, hi);

    const __m128i tLo = _mm_shuffle_epi8(_mm_loadu_si128(sboxLoPtr), lo);
    const __m128i tMid = _mm_loadu_si128(sboxMidPtr);

    const __m128i idx1 = _mm_xor_si128(_mm_shuffle_epi8(tMid, _mm_xor_si128(_mm_shuffle_epi8(tMid, hi), tLo)), x);
    const __m128i idx2 = _mm_xor_si128(_mm_shuffle_epi8(tMid, _mm_xor_si128(_mm_shuffle_epi8(tMid, x), tLo)), hi);

    const __m128i out = _mm_xor_si128(
        _mm_shuffle_epi8(_mm_loadu_si128(outHiPtr), idx1),
        _mm_shuffle_epi8(_mm_loadu_si128(outLoPtr), idx2));
    const __m128i finalVal = _mm_xor_si128(out, rk);
    _mm_storeu_si128(statePtr, finalVal);
    _mm_storeu_si128(roundKeyPtr, finalVal);
}
