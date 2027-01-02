#include "wow/data.h"

#include <cstdint>
#include <emmintrin.h>
#include <tmmintrin.h>

extern "C" {
// 0x142907618
extern std::uint32_t g_vpaesTableBias_142907618;
// 0x142909920
extern const std::uint8_t g_vpaesKeyConsts_142909920[];
// 0x142909930
extern const std::uint8_t g_vpaesInputShuffle_142909930[];
// 0x1429099B0
extern const __m128i g_vpaesMixShuffle_1429099B0;
// 0x142909A30
extern const std::uint8_t g_vpaesOutputShuffle_142909A30[];
// 0x142909A70
extern const __m128i g_vpaesRconInit_142909A70;
// 0x142909A80
extern const __m128i g_vpaesBias5B_142909A80;
// 0x142909A90
extern const std::uint8_t g_vpaesFinalShuffle_142909A90[];
} // extern "C"

namespace {
inline __m128i VpaesSboxStep(__m128i state, __m128i mask0F, __m128i invLo, __m128i invHi, __m128i affineLo, __m128i affineHi) {
    const __m128i lo = _mm_and_si128(state, mask0F);
    const __m128i hi = _mm_srli_epi32(_mm_andnot_si128(mask0F, state), 4);
    const __m128i sum = _mm_xor_si128(hi, lo);
    const __m128i invT = _mm_shuffle_epi8(invHi, lo);
    const __m128i gfLo = _mm_xor_si128(_mm_shuffle_epi8(invLo, hi), invT);
    const __m128i gfSum = _mm_xor_si128(_mm_shuffle_epi8(invLo, sum), invT);
    const __m128i x0 = _mm_xor_si128(_mm_shuffle_epi8(invLo, gfLo), sum);
    const __m128i x1 = _mm_xor_si128(_mm_shuffle_epi8(invLo, gfSum), hi);
    return _mm_xor_si128(_mm_shuffle_epi8(affineHi, x1), _mm_shuffle_epi8(affineLo, x0));
}
} // namespace

// 0x14211C690 (796B)
void DataCrypto_Vpaes128KeySchedule_14211C690(std::uint32_t initialRot, const std::uint8_t* userKey, __m128i* roundKeys) {
    const std::uint32_t bias = g_vpaesTableBias_142907618;
    const __m128i* constBase = reinterpret_cast<const __m128i*>(g_vpaesKeyConsts_142909920 + bias);
    const __m128i mask0F = _mm_loadu_si128(constBase);
    const __m128i invLo = _mm_loadu_si128(constBase - 2);
    const __m128i invHi = _mm_loadu_si128(constBase - 1);
    const __m128i affineLo = _mm_loadu_si128(constBase + 3);
    const __m128i affineHi = _mm_loadu_si128(constBase + 4);

    const std::uint8_t* inShufPtr = g_vpaesInputShuffle_142909930 + bias;
    const __m128i inShufLo = _mm_loadu_si128(reinterpret_cast<const __m128i*>(inShufPtr));
    const __m128i inShufHi = _mm_loadu_si128(reinterpret_cast<const __m128i*>(inShufPtr + 0x10));
    const std::uint8_t* outShufPtr = g_vpaesOutputShuffle_142909A30 + bias;
    const __m128i bias5B = _mm_load_si128(&g_vpaesBias5B_142909A80);
    const __m128i mixShuf = _mm_load_si128(&g_vpaesMixShuffle_1429099B0);
    __m128i rcon = _mm_load_si128(&g_vpaesRconInit_142909A70);
    const __m128i zero = _mm_setzero_si128();

    const __m128i rawKey = _mm_loadu_si128(reinterpret_cast<const __m128i*>(userKey));
    const __m128i keyLo = _mm_and_si128(rawKey, mask0F);
    const __m128i keyHi = _mm_srli_epi32(_mm_andnot_si128(mask0F, rawKey), 4);
    const __m128i cur0 = _mm_xor_si128(_mm_shuffle_epi8(inShufLo, keyLo), _mm_shuffle_epi8(inShufHi, keyHi));
    _mm_storeu_si128(&roundKeys[0], cur0);

    __m128i t0 = _mm_xor_si128(cur0, _mm_alignr_epi8(zero, rcon, 15));
    t0 = _mm_xor_si128(t0, _mm_slli_si128(t0, 4));
    t0 = _mm_xor_si128(t0, _mm_slli_si128(t0, 8));
    rcon = _mm_alignr_epi8(rcon, rcon, 15);
    __m128i rot = _mm_alignr_epi8(_mm_shuffle_epi32(cur0, 0xFF), _mm_shuffle_epi32(cur0, 0xFF), 1);
    __m128i state = _mm_xor_si128(_mm_xor_si128(t0, bias5B), VpaesSboxStep(rot, mask0F, invLo, invHi, affineLo, affineHi));

    std::uint32_t rotIdx = initialRot;
    for (int round = 1; round <= 9; ++round) {
        __m128i m = _mm_shuffle_epi8(_mm_xor_si128(state, bias5B), mixShuf);
        __m128i m1 = _mm_shuffle_epi8(m, mixShuf);
        __m128i m2 = _mm_shuffle_epi8(m1, mixShuf);
        const __m128i outShuf = _mm_loadu_si128(reinterpret_cast<const __m128i*>(outShufPtr + rotIdx));
        rotIdx = (rotIdx - 0x10u) & 0x30u;
        _mm_storeu_si128(&roundKeys[round], _mm_shuffle_epi8(_mm_xor_si128(m, _mm_xor_si128(m1, m2)), outShuf));

        t0 = _mm_xor_si128(state, _mm_alignr_epi8(zero, rcon, 15));
        t0 = _mm_xor_si128(t0, _mm_slli_si128(t0, 4));
        t0 = _mm_xor_si128(t0, _mm_slli_si128(t0, 8));
        rcon = _mm_alignr_epi8(rcon, rcon, 15);
        rot = _mm_alignr_epi8(_mm_shuffle_epi32(state, 0xFF), _mm_shuffle_epi32(state, 0xFF), 1);
        state = _mm_xor_si128(_mm_xor_si128(t0, bias5B), VpaesSboxStep(rot, mask0F, invLo, invHi, affineLo, affineHi));
    }

    const __m128i lastShuf = _mm_loadu_si128(reinterpret_cast<const __m128i*>(outShufPtr + rotIdx));
    const __m128i last = _mm_xor_si128(_mm_shuffle_epi8(state, lastShuf), bias5B);
    const std::uint8_t* finPtr = g_vpaesFinalShuffle_142909A90 + bias;
    const __m128i finLo = _mm_loadu_si128(reinterpret_cast<const __m128i*>(finPtr));
    const __m128i finHi = _mm_loadu_si128(reinterpret_cast<const __m128i*>(finPtr + 0x10));
    const __m128i lLo = _mm_and_si128(last, mask0F);
    const __m128i lHi = _mm_srli_epi32(_mm_andnot_si128(mask0F, last), 4);
    _mm_storeu_si128(&roundKeys[10], _mm_xor_si128(_mm_shuffle_epi8(finHi, lHi), _mm_shuffle_epi8(finLo, lLo)));
}
