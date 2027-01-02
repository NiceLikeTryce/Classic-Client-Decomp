#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>

namespace {
struct TexOpArea { std::int32_t width, height, left, top, right, bottom, pad0, pad1; };
struct TexOpBatch { std::uint8_t minMip, maxMip, areaIdx, pad[5]; const TexOpArea* areas; std::uint64_t areaCount; };
static inline std::uint32_t HashType(const char* s) { std::uint32_t h = 0x811C9DC5u; for (const char* p = s; *p; ++p) h = 16777619u * (h ^ static_cast<std::uint8_t>(*p)); return h; }
static inline __m128i LoadMask(std::uint64_t va) { return _mm_load_si128(reinterpret_cast<const __m128i*>(va)); }
template <typename PixelFn>
static std::uint64_t RunBlpOp3(const TexOpBatch* batch, std::uint64_t texA, std::uint64_t texB, std::uint64_t texDst, PixelFn fn) {
    using GetBppFn = std::uint32_t(__fastcall*)(std::uint64_t);
    using CalcSpanFn = void(__fastcall*)(std::uint64_t, std::int32_t*, const void*, std::int32_t, std::uint8_t);
    using GetDataFn = std::uint8_t*(__fastcall*)(std::uint64_t, std::uint8_t);
    using AllocFn = TexOpArea*(__fastcall*)(std::uint64_t, std::uint32_t, const char*, std::uint32_t, std::int32_t, std::int32_t);
    using FreeFn = std::uint64_t(__fastcall*)(void*, const char*, std::uint64_t);
    static constexpr const char* kAreaType = ".?AUTexOpArea@texture_composition@@";
    std::int32_t mipCount = static_cast<std::int32_t>(batch->maxMip) - static_cast<std::int32_t>(batch->minMip);
    std::uint64_t result = reinterpret_cast<GetBppFn>(0x1406C3AA0ULL)(texA);
    std::uint32_t stepBytes = 4u * static_cast<std::uint32_t>(result);
    for (std::int32_t m = 0; m <= mipCount; ++m) {
        TexOpArea localAreas[8]{}; TexOpArea* areas = localAreas; std::uint64_t cap = 0x8000000000000008ULL;
        if (batch->areaCount > 8ULL) { areas = reinterpret_cast<AllocFn>(0x14020BCA0ULL)(static_cast<std::uint32_t>(batch->areaCount * 32ULL), 11u, kAreaType, HashType(kAreaType), -6, 0); cap = batch->areaCount & 0x7FFFFFFFFFFFFFFFULL; }
        if (batch->areaCount > 0ULL) std::memcpy(areas, batch->areas, batch->areaCount * sizeof(TexOpArea));
        std::uint8_t mip = static_cast<std::uint8_t>(batch->minMip + m);
        for (std::uint64_t k = 0; k < batch->areaCount; ++k) {
            std::int32_t w = areas[k].width >> mip, h = areas[k].height >> mip;
            areas[k].width = (w > 1) ? w : 1; areas[k].height = (h > 1) ? h : 1;
            areas[k].left >>= mip; areas[k].top >>= mip; areas[k].right >>= mip; areas[k].bottom >>= mip; areas[k].pad0 >>= mip; areas[k].pad1 >>= mip;
        }
        struct LocalHdr { std::uint8_t minMip, maxMip, areaIdx, pad[5]; TexOpArea* ptr; std::uint64_t cnt, cap; } hdr{ batch->minMip, batch->maxMip, batch->areaIdx, {}, areas, batch->areaCount, cap };
        std::int32_t spanA[4]{}, spanB[4]{}, spanD[4]{};
        auto calcSpan = reinterpret_cast<CalcSpanFn>(0x1406C3650ULL); auto getData = reinterpret_cast<GetDataFn>(0x1406C3A60ULL);
        calcSpan(texA, spanA, &hdr, 0, mip); calcSpan(texB, spanB, &hdr, 1, mip); calcSpan(texDst, spanD, &hdr, 2, mip);
        std::uint8_t* pA = getData(texA, mip) + spanA[0]; std::uint8_t* pB = getData(texB, mip) + spanB[0]; std::uint8_t* pD = getData(texDst, mip) + spanD[0];
        std::uint32_t rows = static_cast<std::uint32_t>(areas[batch->areaIdx].height);
        for (std::uint32_t y = 0; y < rows; ++y) {
            std::uint32_t cols = static_cast<std::uint32_t>(areas[batch->areaIdx].width) >> 2;
            const std::uint8_t* sA = pA + spanA[1]; const std::uint8_t* sB = pB + spanB[1]; std::uint8_t* dst = pD + spanD[1];
            for (std::uint32_t x = 0; x < cols; ++x) {
                __m128i va = _mm_loadu_si128(reinterpret_cast<const __m128i*>(sA));
                __m128i vb = _mm_loadu_si128(reinterpret_cast<const __m128i*>(sB));
                __m128i vd = _mm_loadu_si128(reinterpret_cast<const __m128i*>(dst));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), fn(va, vb, vd));
                sA += stepBytes; sB += stepBytes; dst += stepBytes;
            }
            pA = const_cast<std::uint8_t*>(sA) + spanA[2]; pB = const_cast<std::uint8_t*>(sB) + spanB[2]; pD = dst + spanD[2];
        }
        result = 0x8000000000000000ULL;
        if (static_cast<std::int64_t>(cap) >= 0) result = reinterpret_cast<FreeFn>(0x14020BD90ULL)(areas, kAreaType, 0xFFFFFFFAULL);
    }
    return result;
}
} // namespace

// 0x140648890 (529B) - BlpCompMod1xSrcAlphaThenOverlay
std::uint64_t __fastcall BlpCompMod1xSrcAlphaThenOverlay(const TexOpBatch* batch, std::uint64_t texA, std::uint64_t texB, std::uint64_t texDst) {
    return RunBlpOp3(batch, texA, texB, texDst, [](__m128i va, __m128i vb, __m128i vd) {
        __m128i c255 = LoadMask(0x1426ED310ULL);
        __m128i half = LoadMask(0x1426ED2F0ULL);
        __m128i dLo = _mm_shuffle_epi8(vd, LoadMask(0x1426ED2C0ULL));
        __m128i dHi = _mm_shuffle_epi8(vd, LoadMask(0x1426ED2B0ULL));
        __m128i gtLo = _mm_cmpgt_epi16(half, dLo);
        __m128i gtHi = _mm_cmpgt_epi16(half, dHi);
        __m128i m = _mm_or_si128(
            _mm_packus_epi16(
                _mm_mulhi_epu16(_mm_shuffle_epi8(vb, LoadMask(0x1426ED4F0ULL)), _mm_shuffle_epi8(va, LoadMask(0x1426ED4D0ULL))),
                _mm_mulhi_epu16(_mm_shuffle_epi8(vb, LoadMask(0x1426ED500ULL)), _mm_shuffle_epi8(va, LoadMask(0x1426ED4E0ULL)))),
            _mm_slli_epi32(_mm_and_si128(vb, LoadMask(0x1426ED4C0ULL)), 24));
        __m128i sLo = _mm_shuffle_epi8(m, LoadMask(0x1426ED2E0ULL));
        __m128i sHi = _mm_shuffle_epi8(m, LoadMask(0x1426ED2D0ULL));
        __m128i aLo = _mm_shuffle_epi8(m, LoadMask(0x1426ED1B0ULL));
        __m128i aHi = _mm_shuffle_epi8(m, LoadMask(0x1426ED1C0ULL));
        __m128i xF = LoadMask(0x1426ED320ULL);
        __m128i xM = LoadMask(0x1426ED300ULL);
        __m128i bias = LoadMask(0x1426ED1E0ULL);
        __m128i inv = LoadMask(0x1426ED1D0ULL);
        __m128i ovLo = _mm_or_si128(
            _mm_and_si128(_mm_xor_si128(_mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sLo, xF), _mm_xor_si128(dLo, c255)), 1), c255), c255), _mm_xor_si128(gtLo, xM)),
            _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sLo, dLo), 1), gtLo));
        __m128i ovHi = _mm_or_si128(
            _mm_and_si128(_mm_xor_si128(_mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sHi, xF), _mm_xor_si128(dHi, c255)), 1), c255), c255), _mm_xor_si128(gtHi, xM)),
            _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sHi, dHi), 1), gtHi));
        __m128i outLo = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(ovHi, aLo), bias), 8), _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, inv), dHi), bias), 8));
        __m128i outHi = _mm_add_epi16(_mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, inv), dLo), bias), 8), _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(aHi, ovLo), bias), 8));
        return _mm_or_si128(_mm_packus_epi16(outLo, outHi), LoadMask(0x1426ED1A0ULL));
    });
}
