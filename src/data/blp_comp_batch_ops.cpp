#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <pmmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

__forceinline u32 w48a_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct BlpBatchArea32 {
    i32 width;
    i32 height;
    i32 srcAX;
    i32 srcAY;
    i32 srcBX;
    i32 srcBY;
    i32 dstX;
    i32 dstY;
};
static_assert(sizeof(BlpBatchArea32) == 32, "BlpBatchArea32 size");

struct BlpBatchOpDesc {
    u8 minMip;
    u8 maxMip;
    u8 areaIdx;
    u8 pad03[5];
    const BlpBatchArea32* areas;
    u64 count;
};
static_assert(offsetof(BlpBatchOpDesc, areas) == 8, "BlpBatchOpDesc::areas");
static_assert(offsetof(BlpBatchOpDesc, count) == 16, "BlpBatchOpDesc::count");

struct BlpBatchPitch {
    i32 baseOff;
    i32 rowOff;
    i32 rowStride;
    i32 pad;
};
static_assert(sizeof(BlpBatchPitch) == 16, "BlpBatchPitch size");

struct BlpBatchLocalDesc {
    u8 minMip;
    u8 maxMip;
    u8 areaIdx;
    u8 pad[5];
    BlpBatchArea32* areas;
    u64 count;
};
static_assert(offsetof(BlpBatchLocalDesc, areas) == 8, "BlpBatchLocalDesc::areas");

__forceinline u8 w48a_ScreenChan(i32 a, i32 b) {
    i32 v = 255 - (((255 - a) * (255 - b) + 127) >> 8);
    if (v < 0) return 0u;
    if (v > 255) return 255u;
    return static_cast<u8>(v);
}

__forceinline u8 w48a_OverlayChan(i32 dst, i32 src) {
    if (static_cast<u8>(src) >= 0x80u) {
        i32 v = 255 - (((255 - dst) * (255 - static_cast<u8>(src))) >> 7);
        if (v < 0) return 0u;
        if (v > 255) return 255u;
        return static_cast<u8>(v);
    }
    u32 v = (static_cast<u32>(dst) * static_cast<u8>(src)) >> 7;
    return (v > 0xFFu) ? 255u : static_cast<u8>(v);
}

__forceinline u8 w48a_LerpChan(u8 a, u8 b, u8 alpha) {
    u16 inv = static_cast<u8>(~alpha);
    return static_cast<u8>((static_cast<u16>(inv * a + 127u) >> 8) +
                           (static_cast<u16>(alpha * b + 127u) >> 8));
}

__forceinline u8 w48a_DesatLum(const u8* px) {
    i32 lum = static_cast<i32>(static_cast<float>(px[1]) * 0.72000003f)
            - static_cast<i32>(static_cast<float>(px[2]) * -0.20999999f)
            - static_cast<i32>(static_cast<float>(px[0]) * -0.07f);
    if (lum < 0) return 0u;
    if (lum > 255) return 255u;
    return static_cast<u8>(lum);
}

__forceinline void w48a_BlendOverPixel(u8* dst, const u8* src, const u8* under) {
    u8 sa = src[3];
    u8 ua = under[3];
    u8 outA = static_cast<u8>(sa + (static_cast<u16>(ua * static_cast<u8>(~sa) + 127u) >> 8));
    dst[3] = outA;
    if (outA == 0) {
        std::memset(dst, 0, 4);
        return;
    }
    u32 invA = 0x10000u / outA;
    u32 invSa = 255u - sa;
    dst[0] = static_cast<u8>((invA * ((static_cast<u32>(sa * src[0]) << 8) + ua * invSa * under[0])) >> 24);
    dst[1] = static_cast<u8>((invA * ((static_cast<u32>(sa * src[1]) << 8) + ua * invSa * under[1])) >> 24);
    dst[2] = static_cast<u8>((invA * ((static_cast<u32>(sa * src[2]) << 8) + ua * invSa * under[2])) >> 24);
    if (src[0] || src[1] || src[2]) dst[3] = 0;
}

} // namespace

extern "C" {
u32 w48a_TexGetBpp(const void* tex);                                                        // 0x1406C3AA0
void w48a_TexCalcPitch(const void* tex, BlpBatchPitch* out, const void* desc, i32 slot, u8 mip); // 0x1406C3650
u8* w48a_TexGetData(const void* tex, u8 mip);                                               // 0x1406C3A60
void* w48a_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f);        // 0x14020BCA0
void w48a_BlzFree(void* ptr, const char* tag, u32 line);                                    // 0x14020BD90

extern u8 w48a_hasSsse3Flag;           // 0x142B8C655
extern const __m128i w48a_xmmGray910;  // 0x1426EC910
extern const __m128i w48a_xmmGray920;  // 0x1426EC920
extern const __m128i w48a_xmmGray930;  // 0x1426EC930
extern const __m128i w48a_xmmGray940;  // 0x1426EC940
extern const __m128i w48a_xmmGray950;  // 0x1426EC950
extern const __m128i w48a_xmmOver810;  // 0x1426EC810
extern const __m128i w48a_xmmOver820;  // 0x1426EC820
extern const __m128i w48a_xmmOver830;  // 0x1426EC830
extern const __m128i w48a_xmmOver840;  // 0x1426EC840
extern const __m128i w48a_xmmOver850;  // 0x1426EC850
extern const __m128i w48a_xmmOver860;  // 0x1426EC860
} // extern "C"

static BlpBatchArea32* w48a_CloneBlpAreas(const BlpBatchOpDesc* desc, BlpBatchArea32* inlineBuf, u8 mip, bool* outHeap) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    BlpBatchArea32* areas = inlineBuf;
    *outHeap = false;
    if (desc->count > 8) {
        areas = static_cast<BlpBatchArea32*>(
            w48a_BlzAlloc(desc->count * sizeof(BlpBatchArea32), 11u, kTag, w48a_fnv1a(kTag), -6, 0));
        *outHeap = true;
    }
    if (desc->count != 0) std::memcpy(areas, desc->areas, desc->count * sizeof(BlpBatchArea32));
    for (u64 k = 0; k < desc->count; ++k) {
        i32 w = areas[k].width >> mip;
        i32 h = areas[k].height >> mip;
        areas[k].width = (w > 1) ? w : 1;
        areas[k].height = (h > 1) ? h : 1;
        areas[k].srcAX >>= mip;
        areas[k].srcAY >>= mip;
        areas[k].srcBX >>= mip;
        areas[k].srcBY >>= mip;
        areas[k].dstX >>= mip;
        areas[k].dstY >>= mip;
    }
    return areas;
}

// 0x1406B7AE0 (1827B)
void BlpCompGrayscaleDispatch(const u8* rawDesc, void* texSrc, void* texDst) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpBatchOpDesc*>(rawDesc);
    if (w48a_hasSsse3Flag) {
        u32 stride = 4u * w48a_TexGetBpp(texSrc);
        for (u8 mip = desc->minMip; mip <= desc->maxMip; ++mip) {
            BlpBatchArea32 inlineBuf[8]{};
            bool heap = false;
            BlpBatchArea32* areas = w48a_CloneBlpAreas(desc, inlineBuf, mip, &heap);
            BlpBatchLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

            BlpBatchPitch pS{}, pD{};
            w48a_TexCalcPitch(texSrc, &pS, &ldesc, 0, mip);
            w48a_TexCalcPitch(texDst, &pD, &ldesc, 2, mip);

            u8* rowS = w48a_TexGetData(texSrc, mip) + pS.baseOff;
            w48a_TexGetData(texSrc, mip);
            u8* rowD = w48a_TexGetData(texDst, mip) + pD.baseOff;
            u32 blocks = static_cast<u32>(areas[desc->areaIdx].width) >> 2;
            for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
                u8* s = rowS + pS.rowOff;
                u8* d = rowD + pD.rowOff;
                for (u32 bx = 0; bx < blocks; ++bx) {
                    __m128i px = _mm_loadu_si128(reinterpret_cast<const __m128i*>(s));
                    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(px, w48a_xmmGray920), w48a_xmmGray930);
                    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(px, w48a_xmmGray910), w48a_xmmGray930);
                    __m128i lum = _mm_hadd_epi16(_mm_hadd_epi16(lo, hi), hi);
                    __m128i out = _mm_or_si128(_mm_shuffle_epi8(lum, w48a_xmmGray950),
                                               _mm_and_si128(px, w48a_xmmGray940));
                    _mm_storeu_si128(reinterpret_cast<__m128i*>(d), out);
                    s += stride;
                    d += stride;
                }
                rowS = s + pS.rowStride;
                rowD = d + pD.rowStride;
            }
            if (heap) w48a_BlzFree(areas, kTag, 0xFFFFFFFAu);
        }
        return;
    }

    u32 bpp = w48a_TexGetBpp(texSrc);
    for (u8 mip = desc->minMip; mip <= desc->maxMip; ++mip) {
        BlpBatchArea32 inlineBuf[8]{};
        bool heap = false;
        BlpBatchArea32* areas = w48a_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpBatchLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpBatchPitch pS{}, pD{};
        w48a_TexCalcPitch(texSrc, &pS, &ldesc, 0, mip);
        w48a_TexCalcPitch(texDst, &pD, &ldesc, 2, mip);

        u8* rowS = w48a_TexGetData(texSrc, mip) + pS.baseOff;
        w48a_TexGetData(texSrc, 0);
        u8* rowD = w48a_TexGetData(texDst, mip) + pD.baseOff;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* s = rowS + pS.rowOff;
            u8* d = rowD + pD.rowOff;
            for (i32 x = 0; x < areas[desc->areaIdx].width; ++x) {
                u8 c = w48a_DesatLum(s);
                d[0] = c;
                d[1] = c;
                d[2] = c;
                d[3] = s[3];
                s += bpp;
                d += bpp;
            }
            rowS = s + pS.rowStride;
            rowD = d + pD.rowStride;
        }
        if (heap) w48a_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
}

// 0x1406AA8D0 (1561B)
void BlpCompScalarOverlayThenOverlay(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpBatchOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 bpp = w48a_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpBatchArea32 inlineBuf[8]{};
        bool heap = false;
        BlpBatchArea32* areas = w48a_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpBatchLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpBatchPitch pA{}, pB{}, pO{};
        w48a_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w48a_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w48a_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w48a_TexGetData(texA, mip) + pA.baseOff;
        u8* rowB = w48a_TexGetData(texB, mip) + pB.baseOff;
        u8* rowO = w48a_TexGetData(texOut, mip) + pO.baseOff;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* sB = rowB + pB.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (i32 x = 0; x < areas[desc->areaIdx].width; ++x) {
                u8 alpha = sB[3];
                u8 mr = w48a_LerpChan(sA[0], w48a_OverlayChan(sB[0], sA[0]), alpha);
                u8 mg = w48a_LerpChan(sA[1], w48a_OverlayChan(sB[1], sA[1]), alpha);
                u8 mb = w48a_LerpChan(sA[2], w48a_OverlayChan(sB[2], sA[2]), alpha);
                dst[0] = static_cast<u8>((static_cast<u16>(255u * w48a_OverlayChan(dst[0], mr) + 127u)) >> 8);
                dst[1] = static_cast<u8>((static_cast<u16>(255u * w48a_OverlayChan(dst[1], mg) + 127u)) >> 8);
                dst[2] = static_cast<u8>((static_cast<u16>(255u * w48a_OverlayChan(dst[2], mb) + 127u)) >> 8);
                dst[3] = 0xFFu;
                sA += bpp;
                sB += bpp;
                dst += bpp;
            }
            rowA = sA + pA.rowStride;
            rowB = sB + pB.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heap) w48a_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
}

// 0x1406B5F50 (1510B)
void BlpCompScalarScreenThenOverlay(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpBatchOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 bpp = w48a_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpBatchArea32 inlineBuf[8]{};
        bool heap = false;
        BlpBatchArea32* areas = w48a_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpBatchLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpBatchPitch pA{}, pB{}, pO{};
        w48a_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w48a_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w48a_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w48a_TexGetData(texA, mip) + pA.baseOff;
        u8* rowB = w48a_TexGetData(texB, mip) + pB.baseOff;
        u8* rowO = w48a_TexGetData(texOut, mip) + pO.baseOff;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* sB = rowB + pB.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (i32 x = 0; x < areas[desc->areaIdx].width; ++x) {
                u8 alpha = sB[3];
                u8 mr = w48a_LerpChan(sA[0], w48a_ScreenChan(sA[0], sB[0]), alpha);
                u8 mg = w48a_LerpChan(sA[1], w48a_ScreenChan(sA[1], sB[1]), alpha);
                u8 mb = w48a_LerpChan(sA[2], w48a_ScreenChan(sA[2], sB[2]), alpha);
                dst[0] = static_cast<u8>((static_cast<u16>(255u * w48a_OverlayChan(dst[0], mr) + 127u)) >> 8);
                dst[1] = static_cast<u8>((static_cast<u16>(255u * w48a_OverlayChan(dst[1], mg) + 127u)) >> 8);
                dst[2] = static_cast<u8>((static_cast<u16>(255u * w48a_OverlayChan(dst[2], mb) + 127u)) >> 8);
                dst[3] = 0xFFu;
                sA += bpp;
                sB += bpp;
                dst += bpp;
            }
            rowA = sA + pA.rowStride;
            rowB = sB + pB.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heap) w48a_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
}

// 0x14063C3B0 (1402B)
void BlpCompOverAlphaSimdBlend(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpBatchOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 stride = 4u * w48a_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpBatchArea32 inlineBuf[8]{};
        bool heap = false;
        BlpBatchArea32* areas = w48a_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpBatchLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpBatchPitch pA{}, pB{}, pO{};
        w48a_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w48a_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w48a_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w48a_TexGetData(texA, mip) + pA.baseOff;
        u8* rowB = w48a_TexGetData(texB, mip) + pB.baseOff;
        u8* rowO = w48a_TexGetData(texOut, mip) + pO.baseOff;
        u32 blocks = static_cast<u32>(areas[desc->areaIdx].width) >> 2;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* sB = rowB + pB.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (u32 bx = 0; bx < blocks; ++bx) {
                u8 midBuf[16];
                for (u32 i = 0; i < 4; ++i) w48a_BlendOverPixel(midBuf + i * 4, sB + i * 4, sA + i * 4);
                __m128i mid = _mm_and_si128(_mm_loadu_si128(reinterpret_cast<const __m128i*>(midBuf)),
                                            w48a_xmmOver860);
                __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(dst));
                __m128i aHi = _mm_shuffle_epi8(mid, w48a_xmmOver830);
                __m128i aLo = _mm_shuffle_epi8(mid, w48a_xmmOver840);
                __m128i lo = _mm_adds_epi16(
                    _mm_mulhi_epu16(_mm_xor_si128(aLo, w48a_xmmOver850), _mm_shuffle_epi8(d, w48a_xmmOver810)),
                    _mm_mulhi_epu16(_mm_shuffle_epi8(mid, w48a_xmmOver810), aLo));
                __m128i hi = _mm_adds_epi16(
                    _mm_mulhi_epu16(_mm_xor_si128(aHi, w48a_xmmOver850), _mm_shuffle_epi8(d, w48a_xmmOver820)),
                    _mm_mulhi_epu16(_mm_shuffle_epi8(mid, w48a_xmmOver820), aHi));
                _mm_storeu_si128(reinterpret_cast<__m128i*>(dst), _mm_packus_epi16(lo, hi));
                sA += stride;
                sB += stride;
                dst += stride;
            }
            rowA = sA + pA.rowStride;
            rowB = sB + pB.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heap) w48a_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
}

// 0x1406B2490 (1203B)
void BlpCompAlphaPickMultiplyBlend(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpBatchOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 bpp = w48a_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpBatchArea32 inlineBuf[8]{};
        bool heap = false;
        BlpBatchArea32* areas = w48a_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpBatchLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpBatchPitch pA{}, pB{}, pO{};
        w48a_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w48a_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w48a_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w48a_TexGetData(texA, mip) + pA.baseOff;
        u8* rowB = w48a_TexGetData(texB, mip) + pB.baseOff;
        u8* rowO = w48a_TexGetData(texOut, mip) + pO.baseOff;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* sB = rowB + pB.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (i32 x = 0; x < areas[desc->areaIdx].width; ++x) {
                const u8* pick = (sB[3] > 0x80u) ? sB : sA;
                u8 alpha = pick[3];
                u32 mr = (static_cast<u32>(dst[0]) * pick[0] + 128u) >> 8;
                u32 mg = (static_cast<u32>(dst[1]) * pick[1] + 128u) >> 8;
                u32 mb = (static_cast<u32>(dst[2]) * pick[2] + 128u) >> 8;
                u8 cr = (mr > 0xFFu) ? 255u : static_cast<u8>(mr);
                u8 cg = (mg > 0xFFu) ? 255u : static_cast<u8>(mg);
                u8 cb = (mb > 0xFFu) ? 255u : static_cast<u8>(mb);
                dst[0] = w48a_LerpChan(dst[0], cr, alpha);
                dst[1] = w48a_LerpChan(dst[1], cg, alpha);
                dst[2] = w48a_LerpChan(dst[2], cb, alpha);
                dst[3] = 0xFFu;
                sA += bpp;
                sB += bpp;
                dst += bpp;
            }
            rowA = sA + pA.rowStride;
            rowB = sB + pB.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heap) w48a_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
}

// 0x14067AA90 (1081B)
void BlpCompScalarAlphaLerp(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpBatchOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 bpp = w48a_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpBatchArea32 inlineBuf[8]{};
        bool heap = false;
        BlpBatchArea32* areas = w48a_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpBatchLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpBatchPitch pA{}, pB{}, pO{};
        w48a_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w48a_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w48a_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w48a_TexGetData(texA, mip) + pA.baseOff;
        u8* rowB = w48a_TexGetData(texB, mip) + pB.baseOff;
        u8* rowO = w48a_TexGetData(texOut, mip) + pO.baseOff;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* sB = rowB + pB.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (i32 x = 0; x < areas[desc->areaIdx].width; ++x) {
                u8 alpha = sB[3];
                dst[0] = w48a_LerpChan(sA[0], sB[0], alpha);
                dst[1] = w48a_LerpChan(sA[1], sB[1], alpha);
                dst[2] = w48a_LerpChan(sA[2], sB[2], alpha);
                dst[3] = 0xFFu;
                sA += bpp;
                sB += bpp;
                dst += bpp;
            }
            rowA = sA + pA.rowStride;
            rowB = sB + pB.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heap) w48a_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
}

// 0x140675190 (1038B)
void BlpCompScalarDesaturateDstInPlace(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpBatchOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 bpp = w48a_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpBatchArea32 inlineBuf[8]{};
        bool heap = false;
        BlpBatchArea32* areas = w48a_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpBatchLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpBatchPitch pA{}, pB{}, pO{};
        w48a_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w48a_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w48a_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        w48a_TexGetData(texA, mip);
        w48a_TexGetData(texB, mip);
        u8* rowO = w48a_TexGetData(texOut, mip) + pO.baseOff;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* dst = rowO + pO.rowOff;
            for (i32 x = 0; x < areas[desc->areaIdx].width; ++x) {
                u8 c = w48a_DesatLum(dst);
                dst[0] = c;
                dst[1] = c;
                dst[2] = c;
                dst += bpp;
            }
            rowO = dst + pO.rowStride;
        }
        if (heap) w48a_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
}

} // namespace wow
