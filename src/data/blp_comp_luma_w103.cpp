#include "wow/data.h"

#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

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

// 0x140624290 (507B) - BlpComposeDesaturateSSSE3
void __fastcall BlpComposeDesaturateSSSE3(const uint8_t* op, int64_t texA, int64_t texB, int64_t texDst) {
    int32_t mips = static_cast<int32_t>(op[1]) - static_cast<int32_t>(op[0]);
    uint32_t step = 4u * fn_getStride(texA);

    for (int32_t m = 0; m <= mips; ++m) {
        TexOpCtx ctx{};
        uint8_t mip = static_cast<uint8_t>(op[0] + m);
        scaleAreas(ctx, op, mip);

        uint32_t rA[4]{}, rB[4]{}, rD[4]{};
        fn_calcRect(texA, rA, &ctx, 0, mip);
        fn_calcRect(texB, rB, &ctx, 1, mip);
        fn_calcRect(texDst, rD, &ctx, 2, mip);

        fn_getTexData(texA, mip);
        fn_getTexData(texB, mip);
        uint8_t* pD = fn_getTexData(texDst, mip) + rD[0];
        uint32_t height = *reinterpret_cast<const uint32_t*>(ctx.areas + 32ULL * ctx.idx + 4);

        const __m128i kLo = loadC(0x1426ED510ULL);
        const __m128i kHi = loadC(0x1426ED520ULL);
        const __m128i kW = loadC(0x1426ED530ULL);
        const __m128i kKeepA = loadC(0x1426ED540ULL);
        const __m128i kBroadcast = loadC(0x1426ED550ULL);

        for (uint32_t y = 0; y < height; ++y) {
            uint32_t w4 = *reinterpret_cast<const uint32_t*>(ctx.areas + 32ULL * ctx.idx) >> 2;
            uint8_t* sD = pD + rD[1];

            for (uint32_t x = 0; x < w4; ++x) {
                __m128i v = _mm_loadu_si128(reinterpret_cast<const __m128i*>(sD));
                __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(v, kHi), kW);
                __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(v, kLo), kW);
                __m128i luma = _mm_hadd_epi16(_mm_hadd_epi16(lo, hi), hi);
                _mm_storeu_si128(reinterpret_cast<__m128i*>(sD),
                    _mm_or_si128(_mm_shuffle_epi8(luma, kBroadcast), _mm_and_si128(v, kKeepA)));
                sD += step;
            }
            pD = sD + rD[2];
        }
        if (static_cast<int64_t>(ctx.capFlags) >= 0) fn_free(ctx.areas, kAreaTag, -6);
    }
}

} // namespace wow
