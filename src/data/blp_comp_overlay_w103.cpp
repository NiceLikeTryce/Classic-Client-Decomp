#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

using GetStrideFn = uint32_t (*)(int64_t);
using CalcRectFn = void (*)(int64_t, uint32_t*, void*, int32_t, uint8_t);
using GetTexDataFn = uint8_t* (*)(int64_t, uint8_t);
using AllocFn = uint8_t* (*)(int32_t, int32_t, const char*, uint32_t, int32_t, int32_t);
using FreeFn = void (*)(uint8_t*, const char*, int64_t);

const auto fn_getStride = reinterpret_cast<GetStrideFn>(0x1406C3AA0ULL);
const auto fn_calcRect = reinterpret_cast<CalcRectFn>(0x1406C3650ULL);
const auto fn_getTexData = reinterpret_cast<GetTexDataFn>(0x1406C3A60ULL);
const auto fn_alloc = reinterpret_cast<AllocFn>(0x14020BCA0ULL);
const auto fn_free = reinterpret_cast<FreeFn>(0x14020BD90ULL);

static const char* const kAreaTag = ".?AUTexOpArea@texture_composition@@";

static uint32_t fnv1a(const char* s) {
    uint32_t h = 2166136261u;
    while (*s) { h = 16777619u * (h ^ static_cast<uint8_t>(*s++)); }
    return h;
}

static inline __m128i loadC(uint64_t va) {
    return *reinterpret_cast<const __m128i*>(va);
}

struct TexOpCtx {
    uint8_t minMip, maxMip, idx, pad[5];
    uint8_t* areas;
    uint64_t count, capFlags;
    uint8_t inlineBuf[256];
};

static void scaleAreas(TexOpCtx& dst, const uint8_t* src, uint8_t mip) {
    dst.minMip = src[0]; dst.maxMip = src[1]; dst.idx = src[2];
    const auto* srcAreas = *reinterpret_cast<const uint8_t* const*>(src + 8);
    uint64_t count = *reinterpret_cast<const uint64_t*>(src + 16);
    dst.areas = dst.inlineBuf;
    dst.count = 0;
    dst.capFlags = 0x8000000000000008ULL;
    if (count) {
        if (count > 8) {
            dst.areas = fn_alloc(static_cast<int32_t>(32 * count), 11, kAreaTag, fnv1a(kAreaTag), -6, 0);
            dst.capFlags = count & 0x7FFFFFFFFFFFFFFFULL;
        }
        std::memcpy(dst.areas, srcAreas, count * 32);
        dst.count = count;
    }
    for (uint64_t k = 0; k < dst.count; ++k) {
        auto* a = reinterpret_cast<int32_t*>(dst.areas + k * 32);
        int32_t w = a[0] >> mip;
        int32_t h = a[1] >> mip;
        a[0] = w > 1 ? w : 1;
        a[1] = h > 1 ? h : 1;
        for (int j = 2; j < 8; ++j) a[j] >>= mip;
    }
}

} // namespace

// 0x140624A90 (607B) - BlpComposeSoftOverlaySSSE3
void __fastcall BlpComposeSoftOverlaySSSE3(const uint8_t* op, int64_t texA, int64_t texB, int64_t texDst) {
    int32_t mips = static_cast<int32_t>(op[1]) - static_cast<int32_t>(op[0]);
    uint32_t step = 4u * fn_getStride(texA);

    for (int32_t m = 0; m <= mips; ++m) {
        TexOpCtx ctx{};
        scaleAreas(ctx, op, static_cast<uint8_t>(op[0] + m));
        uint8_t mip = static_cast<uint8_t>(op[0] + m);

        uint32_t rA[4]{}, rB[4]{}, rD[4]{};
        fn_calcRect(texA, rA, &ctx, 0, mip);
        fn_calcRect(texB, rB, &ctx, 1, mip);
        fn_calcRect(texDst, rD, &ctx, 2, mip);

        uint8_t* pA = fn_getTexData(texA, mip) + rA[0];
        uint8_t* pB = fn_getTexData(texB, mip) + rB[0];
        uint8_t* pD = fn_getTexData(texDst, mip) + rD[0];
        uint32_t height = *reinterpret_cast<const uint32_t*>(ctx.areas + 32ULL * ctx.idx + 4);

        const __m128i kBias = loadC(0x1426ED1E0ULL);
        const __m128i kMask255 = loadC(0x1426ED1D0ULL);
        const __m128i kAlphaLo = loadC(0x1426ED1B0ULL);
        const __m128i kAlphaHi = loadC(0x1426ED1C0ULL);
        const __m128i kLo = loadC(0x1426ED210ULL);
        const __m128i kHi = loadC(0x1426ED220ULL);
        const __m128i kAlphaOr = loadC(0x1426ED1A0ULL);
        const __m128i kShufC = loadC(0x1426ED3C0ULL);
        const __m128i kShufB = loadC(0x1426ED3B0ULL);
        const __m128i kShufA = loadC(0x1426ED3A0ULL);
        const __m128i kShuf9 = loadC(0x1426ED390ULL);
        const __m128i kHalf = loadC(0x1426ED3D0ULL);
        const __m128i kFull = loadC(0x1426ED3E0ULL);
        const __m128i kOne = loadC(0x1426ED3F0ULL);
        const __m128i kInv = loadC(0x1426ED400ULL);

        for (uint32_t y = 0; y < height; ++y) {
            uint32_t w4 = *reinterpret_cast<const uint32_t*>(ctx.areas + 32ULL * ctx.idx) >> 2;
            const uint8_t* sA = pA + rA[1];
            const uint8_t* sB = pB + rB[1];
            uint8_t* sD = pD + rD[1];

            for (uint32_t x = 0; x < w4; ++x) {
                __m128i vb = _mm_loadu_si128(reinterpret_cast<const __m128i*>(sB));
                __m128i va = _mm_loadu_si128(reinterpret_cast<const __m128i*>(sA));
                __m128i vd = _mm_loadu_si128(reinterpret_cast<const __m128i*>(sD));
                __m128i aLo = _mm_shuffle_epi8(vb, kAlphaLo);
                __m128i aHi = _mm_shuffle_epi8(vb, kAlphaHi);
                __m128i bLo = _mm_shuffle_epi8(va, kLo);
                __m128i bHi = _mm_shuffle_epi8(va, kHi);
                __m128i dLo = _mm_shuffle_epi8(vd, kShufB);
                __m128i dHi = _mm_shuffle_epi8(vd, kShufC);

                __m128i blended = _mm_or_si128(
                    _mm_packus_epi16(
                        _mm_add_epi16(
                            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_adds_epu8(_mm_shuffle_epi8(vb, kLo), bLo), aLo), kBias), 8),
                            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, kMask255), bLo), kBias), 8)),
                        _mm_add_epi16(
                            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_adds_epu8(_mm_shuffle_epi8(vb, kHi), bHi), aHi), kBias), 8),
                            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, kMask255), bHi), kBias), 8))),
                    kAlphaOr);

                __m128i mHi = _mm_shuffle_epi8(blended, kShufA);
                __m128i mLo = _mm_shuffle_epi8(blended, kShuf9);
                __m128i maLo = _mm_shuffle_epi8(blended, kAlphaLo);
                __m128i maHi = _mm_shuffle_epi8(blended, kAlphaHi);
                __m128i cmpLo = _mm_cmpgt_epi16(kHalf, mLo);
                __m128i cmpHi = _mm_cmpgt_epi16(kHalf, mHi);

                __m128i scrLo = _mm_xor_si128(_mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(dLo, kInv), _mm_xor_si128(mLo, kOne)), 1), kOne), kOne);
                __m128i scrHi = _mm_xor_si128(_mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(dHi, kInv), _mm_xor_si128(mHi, kOne)), 1), kOne), kOne);
                __m128i ovLo = _mm_or_si128(_mm_and_si128(scrLo, _mm_xor_si128(cmpLo, kFull)), _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(dLo, mLo), 1), cmpLo));
                __m128i ovHi = _mm_or_si128(_mm_and_si128(scrHi, _mm_xor_si128(cmpHi, kFull)), _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(dHi, mHi), 1), cmpHi));

                __m128i out = _mm_or_si128(
                    _mm_packus_epi16(
                        _mm_add_epi16(
                            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(ovLo, maLo), kBias), 8),
                            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(maLo, kMask255), _mm_srli_epi16(dLo, 8)), kBias), 8)),
                        _mm_add_epi16(
                            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(maHi, kMask255), _mm_srli_epi16(dHi, 8)), kBias), 8),
                            _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(maHi, ovHi), kBias), 8))),
                    kAlphaOr);
                _mm_storeu_si128(reinterpret_cast<__m128i*>(sD), out);
                sA += step; sB += step; sD += step;
            }
            pA = const_cast<uint8_t*>(sA) + rA[2];
            pB = const_cast<uint8_t*>(sB) + rB[2];
            pD = sD + rD[2];
        }
        if (static_cast<int64_t>(ctx.capFlags) >= 0) fn_free(ctx.areas, kAreaTag, -6);
    }
}

} // namespace wow
