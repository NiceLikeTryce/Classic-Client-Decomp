#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <pmmintrin.h>
#include <tmmintrin.h>

namespace wow {

namespace {

__forceinline u32 w49a_fnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s;;) {
        u32 c = static_cast<unsigned char>(*p++);
        if (!c) return h;
        h = (c ^ h) * 16777619u;
    }
}

struct BlpExtArea32 {
    i32 width;
    i32 height;
    i32 srcAX;
    i32 srcAY;
    i32 srcBX;
    i32 srcBY;
    i32 dstX;
    i32 dstY;
};
static_assert(sizeof(BlpExtArea32) == 32, "BlpExtArea32 size");

struct BlpExtOpDesc {
    u8 minMip;
    u8 maxMip;
    u8 areaIdx;
    u8 pad03[5];
    const BlpExtArea32* areas;
    u64 count;
};
static_assert(offsetof(BlpExtOpDesc, areas) == 8, "BlpExtOpDesc::areas");
static_assert(offsetof(BlpExtOpDesc, count) == 16, "BlpExtOpDesc::count");

struct BlpExtPitch {
    i32 baseOff;
    i32 rowOff;
    i32 rowStride;
    i32 pad;
};
static_assert(sizeof(BlpExtPitch) == 16, "BlpExtPitch size");

struct BlpExtLocalDesc {
    u8 minMip;
    u8 maxMip;
    u8 areaIdx;
    u8 pad[5];
    BlpExtArea32* areas;
    u64 count;
};
static_assert(offsetof(BlpExtLocalDesc, areas) == 8, "BlpExtLocalDesc::areas");

__forceinline void w49a_BlendOverPixel(u8* dst, const u8* src, const u8* under) {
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
u32 w49a_TexGetBpp(const void* tex);                                                       // 0x1406C3AA0
void w49a_TexCalcPitch(const void* tex, BlpExtPitch* out, const void* desc, i32 slot, u8 mip); // 0x1406C3650
u8* w49a_TexGetData(const void* tex, u8 mip);                                              // 0x1406C3A60
void* w49a_BlzAlloc(u64 size, u32 tag, const char* file, u32 hash, i32 line, u32 f);       // 0x14020BCA0
void w49a_BlzFree(void* ptr, const char* tag, u32 line);                                   // 0x14020BD90

extern const __m128i w49a_xmmAlphaMask; // 0x1426EC5A0
extern const __m128i w49a_xmmAlphaLo;   // 0x1426EC5B0
extern const __m128i w49a_xmmAlphaHi;   // 0x1426EC5C0
extern const __m128i w49a_xmm255;       // 0x1426EC5D0
extern const __m128i w49a_xmmRound128;  // 0x1426EC5E0
extern const __m128i w49a_xmmUnpackLo;  // 0x1426EC670
extern const __m128i w49a_xmmUnpackHi;  // 0x1426EC680
extern const __m128i w49a_xmmWordFF;    // 0x1426EC690
extern const __m128i w49a_xmmWord64;    // 0x1426EC6A0
extern const __m128i w49a_xmmOvl6B0;    // 0x1426EC6B0
extern const __m128i w49a_xmmOvl6C0;    // 0x1426EC6C0
extern const __m128i w49a_xmmOvl6D0;    // 0x1426EC6D0
extern const __m128i w49a_xmmOvl6E0;    // 0x1426EC6E0
extern const __m128i w49a_xmmOvlHalf;   // 0x1426EC6F0
extern const __m128i w49a_xmmOvlMask;   // 0x1426EC700
extern const __m128i w49a_xmmOvl710;    // 0x1426EC710
extern const __m128i w49a_xmmOvl720;    // 0x1426EC720
extern const __m128i w49a_xmmGray910;   // 0x1426EC910
extern const __m128i w49a_xmmGray920;   // 0x1426EC920
extern const __m128i w49a_xmmGray930;   // 0x1426EC930
extern const __m128i w49a_xmmGray940;   // 0x1426EC940
extern const __m128i w49a_xmmGray950;   // 0x1426EC950
} // extern "C"

static BlpExtArea32* w49a_CloneBlpAreas(const BlpExtOpDesc* desc, BlpExtArea32* inlineBuf, u8 mip, bool* outHeap) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    BlpExtArea32* areas = inlineBuf;
    *outHeap = false;
    if (desc->count > 8) {
        areas = static_cast<BlpExtArea32*>(
            w49a_BlzAlloc(desc->count * sizeof(BlpExtArea32), 11u, kTag, w49a_fnv1a(kTag), -6, 0));
        *outHeap = true;
    }
    if (desc->count != 0) std::memcpy(areas, desc->areas, desc->count * sizeof(BlpExtArea32));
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

// 0x14063F080 (1736B)
void BlpCompOverThenOverlaySimd(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpExtOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 stride = 4u * w49a_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpExtArea32 inlineBuf[8]{};
        bool heap = false;
        BlpExtArea32* areas = w49a_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpExtLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpExtPitch pA{}, pB{}, pO{};
        w49a_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w49a_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w49a_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w49a_TexGetData(texA, mip) + pA.baseOff;
        u8* rowB = w49a_TexGetData(texB, mip) + pB.baseOff;
        u8* rowO = w49a_TexGetData(texOut, mip) + pO.baseOff;
        u32 blocks = static_cast<u32>(areas[desc->areaIdx].width) >> 2;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* sB = rowB + pB.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (u32 bx = 0; bx < blocks; ++bx) {
                u8 midBuf[16];
                for (u32 i = 0; i < 4; ++i) w49a_BlendOverPixel(midBuf + i * 4, sB + i * 4, sA + i * 4);
                __m128i inv = _mm_load_si128(&w49a_xmmOvl710);
                __m128i src = _mm_loadu_si128(reinterpret_cast<const __m128i*>(midBuf));
                __m128i half = _mm_load_si128(&w49a_xmmOvlHalf);
                __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(dst));
                __m128i round = _mm_load_si128(&w49a_xmmRound128);

                __m128i sLo = _mm_shuffle_epi8(src, w49a_xmmOvl6D0);
                __m128i sHi = _mm_shuffle_epi8(src, w49a_xmmOvl6E0);
                __m128i aLo = _mm_shuffle_epi8(src, w49a_xmmAlphaLo);
                __m128i aHi = _mm_shuffle_epi8(src, w49a_xmmAlphaHi);
                __m128i dLo = _mm_shuffle_epi8(d, w49a_xmmOvl6B0);
                __m128i dHi = _mm_shuffle_epi8(d, w49a_xmmOvl6C0);

                __m128i gtLo = _mm_cmpgt_epi16(half, dLo);
                __m128i gtHi = _mm_cmpgt_epi16(half, dHi);

                __m128i ovLo = _mm_or_si128(
                    _mm_and_si128(
                        _mm_xor_si128(
                            _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sLo, w49a_xmmOvl720),
                                                                         _mm_xor_si128(dLo, inv)), 1), inv),
                            inv),
                        _mm_xor_si128(gtLo, w49a_xmmOvlMask)),
                    _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sLo, dLo), 1), gtLo));

                __m128i ovHi = _mm_or_si128(
                    _mm_and_si128(
                        _mm_xor_si128(
                            _mm_min_epi16(_mm_slli_epi16(_mm_mulhi_epu16(_mm_xor_si128(sHi, w49a_xmmOvl720),
                                                                         _mm_xor_si128(dHi, inv)), 1), inv),
                            inv),
                        _mm_xor_si128(gtHi, w49a_xmmOvlMask)),
                    _mm_and_si128(_mm_slli_epi16(_mm_mulhi_epu16(sHi, dHi), 1), gtHi));

                __m128i outLo = _mm_add_epi16(
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(ovLo, aLo), round), 8),
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, w49a_xmm255), dLo), round), 8));
                __m128i outHi = _mm_add_epi16(
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, w49a_xmm255), dHi), round), 8),
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(aHi, ovHi), round), 8));

                _mm_storeu_si128(reinterpret_cast<__m128i*>(dst),
                                 _mm_or_si128(_mm_packus_epi16(outLo, outHi), w49a_xmmAlphaMask));
                sA += stride;
                sB += stride;
                dst += stride;
            }
            rowA = sA + pA.rowStride;
            rowB = sB + pB.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heap) w49a_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
}

// 0x14064C180 (1311B)
void BlpCompGrayscaleThenMod2xSimd(const u8* rawDesc, void* texA, void* texB, void* texOut) {
    constexpr char kTag[] = ".?AUTexOpArea@texture_composition@@";
    auto* desc = reinterpret_cast<const BlpExtOpDesc*>(rawDesc);
    i32 mipRange = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->minMip);
    u32 stride = 4u * w49a_TexGetBpp(texA);

    for (i32 m = 0; m <= mipRange; ++m) {
        u8 mip = static_cast<u8>(desc->minMip + m);
        BlpExtArea32 inlineBuf[8]{};
        bool heap = false;
        BlpExtArea32* areas = w49a_CloneBlpAreas(desc, inlineBuf, mip, &heap);
        BlpExtLocalDesc ldesc{desc->minMip, desc->maxMip, desc->areaIdx, {}, areas, desc->count};

        BlpExtPitch pA{}, pB{}, pO{};
        w49a_TexCalcPitch(texA, &pA, &ldesc, 0, mip);
        w49a_TexCalcPitch(texB, &pB, &ldesc, 1, mip);
        w49a_TexCalcPitch(texOut, &pO, &ldesc, 2, mip);

        u8* rowA = w49a_TexGetData(texA, mip) + pA.baseOff;
        w49a_TexGetData(texB, mip);
        u8* rowO = w49a_TexGetData(texOut, mip) + pO.baseOff;
        u32 blocks = static_cast<u32>(areas[desc->areaIdx].width) >> 2;
        for (i32 y = 0; y < areas[desc->areaIdx].height; ++y) {
            u8* sA = rowA + pA.rowOff;
            u8* dst = rowO + pO.rowOff;
            for (u32 bx = 0; bx < blocks; ++bx) {
                __m128i round = _mm_load_si128(&w49a_xmmRound128);
                __m128i px = _mm_loadu_si128(reinterpret_cast<const __m128i*>(sA));
                __m128i d = _mm_loadu_si128(reinterpret_cast<const __m128i*>(dst));
                __m128i gHi = _mm_mulhi_epu16(_mm_shuffle_epi8(px, w49a_xmmGray920), w49a_xmmGray930);
                __m128i gLo = _mm_mulhi_epu16(_mm_shuffle_epi8(px, w49a_xmmGray910), w49a_xmmGray930);
                __m128i gray = _mm_or_si128(
                    _mm_shuffle_epi8(_mm_hadd_epi16(_mm_hadd_epi16(gLo, gHi), gHi), w49a_xmmGray950),
                    _mm_and_si128(px, w49a_xmmGray940));

                __m128i dLo = _mm_shuffle_epi8(d, w49a_xmmUnpackLo);
                __m128i dHi = _mm_shuffle_epi8(d, w49a_xmmUnpackHi);
                __m128i aLo = _mm_shuffle_epi8(gray, w49a_xmmAlphaLo);
                __m128i aHi = _mm_shuffle_epi8(gray, w49a_xmmAlphaHi);

                __m128i mLo = _mm_min_epi16(
                    _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(gray, w49a_xmmUnpackLo), dLo),
                                                 w49a_xmmWord64), 7),
                    w49a_xmmWordFF);
                __m128i mHi = _mm_min_epi16(
                    _mm_srli_epi16(_mm_add_epi16(_mm_mullo_epi16(_mm_shuffle_epi8(gray, w49a_xmmUnpackHi), dHi),
                                                 w49a_xmmWord64), 7),
                    w49a_xmmWordFF);

                __m128i outLo = _mm_add_epi16(
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mLo, aLo), round), 8),
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aLo, w49a_xmm255), dLo), round), 8));
                __m128i outHi = _mm_add_epi16(
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(mHi, aHi), round), 8),
                    _mm_srli_epi16(_mm_adds_epu16(_mm_mullo_epi16(_mm_xor_si128(aHi, w49a_xmm255), dHi), round), 8));

                _mm_storeu_si128(reinterpret_cast<__m128i*>(dst),
                                 _mm_or_si128(_mm_packus_epi16(outLo, outHi), w49a_xmmAlphaMask));
                sA += stride;
                dst += stride;
            }
            rowA = sA + pA.rowStride;
            rowO = dst + pO.rowStride;
        }
        if (heap) w49a_BlzFree(areas, kTag, 0xFFFFFFFAu);
    }
}

} // namespace wow
