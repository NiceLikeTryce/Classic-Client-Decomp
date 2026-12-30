#include <intrin.h>
#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <tmmintrin.h>
#include <pmmintrin.h>

namespace wow {

namespace {

static u32 Fnv1aCstrBlp22(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStride16W22 {
    i32 baseOff;                   // +0x00
    i32 rowPrefix;                 // +0x04
    i32 rowAdvance;                // +0x08
    i32 reserved;                  // +0x0C
};
static_assert(sizeof(BlpTexSliceStride16W22) == 16, "BlpTexSliceStride16W22 size");

struct BlpScaledRegionStateW22 {
    u8 minMip;                     // +0x00
    u8 maxMip;                     // +0x01
    u8 activeAreaIdx;              // +0x02
    u8 pad03[5];                   // +0x03..+0x07
    BlpTexOpArea32* areasPtr;      // +0x08
    u64 areaCount;                 // +0x10
    std::int64_t capFlags;         // +0x18
    BlpTexOpArea32 inlineAreas[8]; // +0x20..+0x11F
};
static_assert(offsetof(BlpScaledRegionStateW22, inlineAreas) == 32, "BlpScaledRegionStateW22::inlineAreas");
static_assert(sizeof(BlpScaledRegionStateW22) == 288, "BlpScaledRegionStateW22 size");

struct BlpPixel4W22 {
    u8 c[4];
};
static_assert(sizeof(BlpPixel4W22) == 4, "BlpPixel4W22 size");

struct CompositeLayer312 {
    u8 head10[16];                 // +0x00..+0x0F
    u32 blendOp;                   // +0x10
    u32 field14;                   // +0x14
    BlpScaledRegionStateW22 region;// +0x18..+0x137
};
static_assert(sizeof(CompositeLayer312) == 312, "CompositeLayer312 size");

struct CompositeLayerNode16 {
    u16 srcSlot0;                  // +0x00
    u16 srcSlot1;                  // +0x02
    u32 pad04;                     // +0x04
    u32 packedOpAndSlot;           // +0x08 (low 3 bits = kind, bits 8..23 = tex slot)
    u8 pad0C[3];                   // +0x0C..+0x0E
    u8 dirtyFlag;                  // +0x0F
};
static_assert(sizeof(CompositeLayerNode16) == 16, "CompositeLayerNode16 size");

struct CompositeLayerDescRef {
    u8 pad00[4];                   // +0x00..+0x03
    u16 width;                     // +0x04
    u16 height;                    // +0x06
    u8 pad08[64];                  // +0x08..+0x47
    CompositeLayerNode16* nodes;   // +0x48
    u64 nodeCount;                 // +0x50
    u64 pad58;                     // +0x58
    CompositeLayer312* layers;     // +0x60
    u64 layerCount;                // +0x68
};
static_assert(offsetof(CompositeLayerDescRef, nodes) == 72, "nodes offset");
static_assert(offsetof(CompositeLayerDescRef, layers) == 96, "layers offset");

struct BlpTexPoolBlockW22 {
    u64 pad00;                     // +0x00
    u32 tagOffset;                 // +0x08
    u32 pad0C;                     // +0x0C
    volatile std::int64_t liveCnt; // +0x10
    volatile std::int64_t allocCnt;// +0x18
    u64 pad20;                     // +0x20
    u32 elemSize;                  // +0x28
};
static_assert(offsetof(BlpTexPoolBlockW22, elemSize) == 40, "elemSize offset");

struct CompositeQueueCtxW22 {
    u64 pad00[3];                  // +0x00..+0x17
    BlpTexPoolBlockW22* texPool;   // +0x18
    u16* freeSlotStack;            // +0x20
    u64 freeSlotCount;             // +0x28
    u64 pad30;                     // +0x30
    void** texSlots;               // +0x38
    u64 texSlotCount;              // +0x40
    u64 texSlotCapFlags;           // +0x48
    u8 slotMap[32];                // +0x50..+0x6F
};
static_assert(offsetof(CompositeQueueCtxW22, texSlots) == 56, "texSlots offset");
static_assert(offsetof(CompositeQueueCtxW22, texSlotCount) == 64, "texSlotCount offset");

struct CompositeSurface50Q {
    u64 words[50];                 // 400 bytes
};
static_assert(sizeof(CompositeSurface50Q) == 400, "CompositeSurface50Q size");

struct CompositeTexVtableW22 {
    void* slot0;                   // +0x00
    void (*beginCompose)(void*);   // +0x08
    void (*endCompose)(void*);     // +0x10
    void* slot3;                   // +0x18
    void (*finalizeSurface)(void*, void*, u8); // +0x20
    void* slot5;                   // +0x28
    bool (*execSingleStage)(void*);// +0x30
    void* slot7;                   // +0x38
    void* slot8;                   // +0x40
    void* slot9;                   // +0x48
    void* slot10;                  // +0x50
    void* slot11;                  // +0x58
    void (*logFallback)(void*, void*, void*, u64, u32); // +0x60
};
static_assert(offsetof(CompositeTexVtableW22, logFallback) == 96, "logFallback offset");

struct CompositeBackendVtableW22 {
    void* pad00[3];                // +0x00..+0x17
    void (*initSurface)(void*, void*, u8); // +0x18
    void (*releaseSurface)(void*, void*);  // +0x20
};

struct CompositeBackendObjW22 {
    const CompositeBackendVtableW22* vtbl;
};

struct CompositeTextureObjW22 {
    const CompositeTexVtableW22* vtbl; // +0x00
    CompositeBackendObjW22* backend;   // +0x08
    CompositeLayerDescRef* desc;       // +0x10
    void* opTexA;                      // +0x18
    void* opTexB;                      // +0x20
    void* opTexDst;                    // +0x28
    u32 opMode;                        // +0x30
    u32 pad34;                         // +0x34
    BlpScaledRegionStateW22 opRegion;  // +0x38..+0x157
    u16 targetWidth;                   // +0x158
    u16 targetHeight;                  // +0x15A
    u8 formatByte;                     // +0x15C
    u8 flagsByte;                      // +0x15D
    u8 pad15E[2];                      // +0x15E..+0x15F
    u64 singleAreaPack;                // +0x160
    CompositeSurface50Q surfaces[2];   // +0x168..+0x487
    u8 pad488[8];                      // +0x488..+0x48F
    u8 texLookupMap[64];               // +0x490..
};
static_assert(offsetof(CompositeTextureObjW22, opMode) == 48, "opMode offset");
static_assert(offsetof(CompositeTextureObjW22, opRegion) == 56, "opRegion offset");
static_assert(offsetof(CompositeTextureObjW22, targetWidth) == 344, "targetWidth offset");
static_assert(offsetof(CompositeTextureObjW22, surfaces) == 360, "surfaces offset");

struct BlpTexFlagsViewW22 {
    u8 pad00[360];                 // +0x00..+0x167
    u8 texFlags;                   // +0x168
};
static_assert(offsetof(BlpTexFlagsViewW22, texFlags) == 360, "texFlags offset");

struct TexMapEntryW22 {
    u64 pad00[3];                  // +0x00..+0x17
    void* texPtr;                  // +0x18
};

struct TexMapLookupResultW22 {
    TexMapEntryW22* entry;         // +0x00
    u64 pad08[2];                  // +0x08..+0x17
};

extern "C" {
extern const char aAutexopareaTex[];                                                           // 0x142BECC68
extern const char aAucompositelay[];                                                           // 0x142BED130

extern const __m128i xmmword_1426EC910;                                                        // 0x1426EC910
extern const __m128i xmmword_1426EC920;                                                        // 0x1426EC920
extern const __m128i xmmword_1426EC930;                                                        // 0x1426EC930
extern const __m128i xmmword_1426EC940;                                                        // 0x1426EC940
extern const __m128i xmmword_1426EC950;                                                        // 0x1426EC950

u32 sub_1406C2EA0(const void* tex);                                                            // 0x1406C2EA0
void sub_1406C2A50(const void* tex, BlpTexSliceStride16W22* outStride,
                   const BlpScaledRegionStateW22* region, i32 slotIdx, u8 mip);                // 0x1406C2A50
u8* blp_get_tex_data(void* tex, u8 mip);                                                       // 0x1406C2E60
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);       // 0x14020B0A0
void sub_14020B190(void* ptr, const char* tag, u64 line);                                      // 0x14020B190

bool sub_1406C9400();                                                                          // 0x1406C9400
void sub_1406B9C10(const void* region, void* texA, void* texB, void* texDst, i32 mode);        // 0x1406B9C10
void sub_14061C0A0(const void* region, void* texA, void* texB, void* texDst);                  // 0x14061C0A0
void sub_1406B8960(const void* region, void* texA, void* texB, void* texDst);                  // 0x1406B8960
void sub_1406B8050(const void* region, void* texA, void* texB, void* texDst);                  // 0x1406B8050
void sub_1406BDFA0(const void* region, void* texA, void* texB, void* texDst);                  // 0x1406BDFA0
void sub_1406B7610(const void* region, void* texA, void* texB, void* texDst);                  // 0x1406B7610
void sub_14061DA20(const void* region, void* texA, void* texB, void* texDst);                  // 0x14061DA20
void sub_14061F1B0(const void* region, void* texA, void* texB, void* texDst, i32 mode);        // 0x14061F1B0
void sub_1406B6EE0(const void* region, void* texB, void* texDst);                              // 0x1406B6EE0
void sub_14061C930(const void* region, void* texA, void* texB, void* texDst);                  // 0x14061C930
u32 sub_14046BA90(const void* tex);                                                            // 0x14046BA90
u8 sub_1406C2C00(const void* tex);                                                             // 0x1406C2C00

bool sub_1402E8F60(const void* tex);                                                           // 0x1402E8F60
u8 sub_1403AA080(const void* tex);                                                             // 0x1403AA080
u32 sub_1406C2D60(const void* tex, u64 mip);                                                   // 0x1406C2D60
u32 sub_1406C2EF0(const void* tex, u64 mip);                                                   // 0x1406C2EF0

void sub_140604250(void* dstAreaVec, const void* srcAreaVec);                                  // 0x140604250
void sub_1406C4640(void* arr, std::int64_t holeIdx, std::int64_t len, void* valPtr, u8 ascFlag); // 0x1406C4640
void sub_1406C5390(void* dstRegion, const void* srcRegion);                                    // 0x1406C5390

void sub_1406C5BF0();                                                                          // 0x1406C5BF0
void* sub_1406C4DB0(void* dstRegion, const void* srcRegion);                                   // 0x1406C4DB0
void sub_1406C3B80(void* beginPtr, void* endPtr, std::int64_t count, u64 cmpFlag);             // 0x1406C3B80
void sub_1406C34F0(void* surf);                                                                // 0x1406C34F0
void sub_1406C3100(void* surf, u16 w, u16 h);                                                  // 0x1406C3100
bool sub_1406040B0(const void* layer);                                                         // 0x1406040B0
TexMapLookupResultW22* sub_1406C9550(void* mapObj, TexMapLookupResultW22* outRes, const void* key); // 0x1406C9550
bool sub_1406C65D0(void* compTex, void* tex);                                                  // 0x1406C65D0
u32 sub_1406C2D80(const void* tex);                                                            // 0x1406C2D80
void sub_1406C8EC0(void* compTex, const void* region, u32 areaIdx);                            // 0x1406C8EC0
void sub_1406C37E0(void* surf, u64 reason);                                                    // 0x1406C37E0
bool sub_140603D00(const void* desc);                                                          // 0x140603D00
u8 sub_140603C90(const void* desc);                                                            // 0x140603C90

bool sub_1406C8D90(void* ctxObj, void* descObj, void* nodePtr);                                // 0x1406C8D90
void* sub_1411F6DE0(u32 size, i32* outTag, u64 flags);                                         // 0x1411F6DE0
void* cfg9_1406c35a0(void* rawMem);                                                            // 0x1406C29A0
void sv_res_sc_1406ca750(void* vecObj, u64 newCap);                                            // 0x1406C9B50
void sub_1406C4B30(void* mapObj, void* outIter, const void* nodePtr, const u16* slotPtr, void* tex); // 0x1406C4B30
void sub_1406C3110(void* texObj, const void* nodePtr);                                         // 0x1406C3110
void cfg3fp_1406c3c60(void* texObj, const void* nodePtr);                                      // 0x1406C3060
void* sub_1406C2E20(void* texObj);                                                             // 0x1406C2E20
void sub_1406C30C0(void* texObj, const void* nodePtr, void* tex0, void* tex1);                 // 0x1406C30C0
void sub_1406C3080(void* texObj, const void* nodePtr, void* tex0, void* tex1);                 // 0x1406C3080
bool sub_140603DC0(const void* descObj);                                                       // 0x140603DC0
void sub_1406C37F0(void* texObj, u8 flag);                                                     // 0x1406C37F0
void sub_1406C83A0(void* ctxObj, void* texObj);                                                // 0x1406C83A0
}

static void InitScaledRegionForMipW22(
    BlpScaledRegionStateW22& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrBlp22(aAutexopareaTex);
            state.areasPtr = static_cast<BlpTexOpArea32*>(
                sub_14020B0A0(static_cast<i32>(n * sizeof(BlpTexOpArea32)), 11, aAutexopareaTex, h, -6, 0));
            state.capFlags = static_cast<std::int64_t>(n & 0x7FFFFFFFFFFFFFFFULL);
        }
        std::memcpy(state.areasPtr, src->areas, static_cast<std::size_t>(n * sizeof(BlpTexOpArea32)));
        state.areaCount = n;
    }

    for (u64 k = 0; k < state.areaCount; ++k) {
        BlpTexOpArea32& a = state.areasPtr[k];
        i32 w = a.width >> mip;
        i32 h = a.height >> mip;
        a.width = (w > 1) ? w : 1;
        a.height = (h > 1) ? h : 1;
        a.src0X >>= mip;
        a.src0Y >>= mip;
        a.src1X >>= mip;
        a.src1Y >>= mip;
        a.dstX >>= mip;
        a.dstY >>= mip;
    }
}

static void FreeScaledRegionW22(BlpScaledRegionStateW22& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

static inline u8 ClampU8W22(i32 v) noexcept {
    if (v < 0) return 0;
    if (v > 255) return 255;
    return static_cast<u8>(v);
}

static inline u8 LerpAlphaW22(u8 dst, u8 blended, u8 alpha) noexcept {
    u32 inv = static_cast<u8>(~alpha);
    return static_cast<u8>(((inv * dst + 127u) >> 8) + ((static_cast<u32>(alpha) * blended + 127u) >> 8));
}

static inline BlpPixel4W22 LoadPxW22(const u8* p) noexcept {
    BlpPixel4W22 out{};
    std::memcpy(&out, p, sizeof(out));
    return out;
}

static inline void StorePxW22(u8* p, BlpPixel4W22 px) noexcept {
    std::memcpy(p, &px, sizeof(px));
}

static BlpPixel4W22 ScalarDesaturateW22(BlpPixel4W22 src) noexcept {
    i32 luma = static_cast<i32>(static_cast<float>(src.c[1]) * 0.72000003f)
             - static_cast<i32>(static_cast<float>(src.c[2]) * -0.20999999f)
             - static_cast<i32>(static_cast<float>(src.c[0]) * -0.07f);
    u8 g = ClampU8W22(luma);
    return BlpPixel4W22{{g, g, g, src.c[3]}};
}

static BlpPixel4W22 ScalarPremulOverW22(BlpPixel4W22 dst, BlpPixel4W22 src) noexcept {
    BlpPixel4W22 out{};
    for (int i = 0; i < 3; ++i) {
        out.c[i] = LerpAlphaW22(dst.c[i], src.c[i], src.c[3]);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W22 ScalarAlphaBlendMaskW22(BlpPixel4W22 dst, BlpPixel4W22 src) noexcept {
    BlpPixel4W22 out{};
    u32 inv = static_cast<u8>(~src.c[3]);
    for (int i = 0; i < 3; ++i) {
        out.c[i] = static_cast<u8>((inv * dst.c[i] + 127u) >> 8);
    }
    out.c[3] = 255;
    return out;
}

static BlpPixel4W22 ScalarPaletteLutLocalW22(BlpPixel4W22 dst, BlpPixel4W22 s1) noexcept {
    BlpPixel4W22 pal[256]{};
    pal[0] = s1;
    BlpPixel4W22 entry = pal[dst.c[0]];
    return BlpPixel4W22{{entry.c[0], entry.c[1], entry.c[2], dst.c[3]}};
}

static __m128i StageDesaturateSimdW22(__m128i src) noexcept {
    __m128i hi = _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC920), xmmword_1426EC930);
    __m128i lo = _mm_mulhi_epu16(_mm_shuffle_epi8(src, xmmword_1426EC910), xmmword_1426EC930);
    __m128i luma = _mm_shuffle_epi8(_mm_hadd_epi16(_mm_hadd_epi16(lo, hi), hi), xmmword_1426EC950);
    return _mm_or_si128(luma, _mm_and_si128(src, xmmword_1426EC940));
}

static u32 BlendPorterDuffZeroAlphaPxW22(const u8* pxDst, const u8* pxSrc) noexcept {
    u32 aS = pxSrc[3];
    u32 aD = pxDst[3];
    u32 invS = static_cast<u8>(~static_cast<u8>(aS));
    u32 outA = (aS + ((aD * invS + 127u) >> 8)) & 0xFFu;
    if (outA == 0) {
        return 0u;
    }
    u32 recip = 0x10000u / outA;
    u32 inv255 = 255u - aS;
    u32 r = (recip * (((aS * pxSrc[0]) << 8) + inv255 * aD * pxDst[0])) >> 24;
    u32 g = (recip * (((aS * pxSrc[1]) << 8) + inv255 * aD * pxDst[1])) >> 24;
    u32 b = (recip * (((aS * pxSrc[2]) << 8) + inv255 * aD * pxDst[2])) >> 24;
    if (pxSrc[0] || pxSrc[1] || pxSrc[2]) {
        outA = 0;
    }
    return (r & 0xFFu) | ((g & 0xFFu) << 8) | ((b & 0xFFu) << 16) | ((outA & 0xFFu) << 24);
}

static __m128i StagePorterDuffZeroAlphaQuadW22(const u8* dstQuad, const u8* srcQuad) noexcept {
    alignas(16) u32 out4[4];
    for (u32 k = 0; k < 4; ++k) {
        out4[k] = BlendPorterDuffZeroAlphaPxW22(dstQuad + 4 * k, srcQuad + 4 * k);
    }
    return _mm_load_si128(reinterpret_cast<const __m128i*>(out4));
}

template <typename KernelFn>
static void RunBlpSimd3TexW22(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = 4u * sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateW22 state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionForMipW22(state, region, mip);

        BlpTexSliceStride16W22 stA{}, stB{}, stD{};
        sub_1406C2A50(texA, &stA, &state, 0, mip);
        sub_1406C2A50(texB, &stB, &state, 1, mip);
        sub_1406C2A50(texDst, &stD, &state, 2, mip);

        u8* pA = blp_get_tex_data(texA, mip) + stA.baseOff;
        u8* pB = blp_get_tex_data(texB, mip) + stB.baseOff;
        u8* pD = blp_get_tex_data(texDst, mip) + stD.baseOff;

        u32 rows = static_cast<u32>(state.areasPtr[state.activeAreaIdx].height);
        for (u32 y = 0; y < rows; ++y) {
            u8* rowA = pA + stA.rowPrefix;
            u8* rowB = pB + stB.rowPrefix;
            u8* rowD = pD + stD.rowPrefix;
            u32 quads = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width) >> 2;
            for (u32 x = 0; x < quads; ++x) {
                kernel(rowA, rowB, rowD);
                rowA += stepBytes;
                rowB += stepBytes;
                rowD += stepBytes;
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionW22(state);
    }
}

template <typename PixelFn>
static void RunBlpScalar3TexW22(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, PixelFn&& pixelFn) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateW22 state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionForMipW22(state, region, mip);

        BlpTexSliceStride16W22 stA{}, stB{}, stD{};
        sub_1406C2A50(texA, &stA, &state, 0, mip);
        sub_1406C2A50(texB, &stB, &state, 1, mip);
        sub_1406C2A50(texDst, &stD, &state, 2, mip);

        u8* pA = blp_get_tex_data(texA, mip) + stA.baseOff;
        u8* pB = blp_get_tex_data(texB, mip) + stB.baseOff;
        u8* pD = blp_get_tex_data(texDst, mip) + stD.baseOff;

        u32 rows = static_cast<u32>(state.areasPtr[state.activeAreaIdx].height);
        for (u32 y = 0; y < rows; ++y) {
            u8* rowA = pA + stA.rowPrefix;
            u8* rowB = pB + stB.rowPrefix;
            u8* rowD = pD + stD.rowPrefix;
            u32 cols = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width);
            for (u32 x = 0; x < cols; ++x) {
                pixelFn(rowA, rowB, rowD);
                rowA += stepBytes;
                rowB += stepBytes;
                rowD += stepBytes;
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionW22(state);
    }
}

static void CopyRegionAreasW22(BlpScaledRegionStateW22& dst, const BlpScaledRegionStateW22& src) noexcept {
    dst.minMip = src.minMip;
    dst.maxMip = src.maxMip;
    dst.activeAreaIdx = src.activeAreaIdx;
    dst.areasPtr = dst.inlineAreas;
    dst.areaCount = 0;
    dst.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);
    if (src.areaCount > 0) {
        if (src.areaCount > 8) {
            u32 h = Fnv1aCstrBlp22(aAutexopareaTex);
            dst.areasPtr = static_cast<BlpTexOpArea32*>(
                sub_14020B0A0(static_cast<i32>(src.areaCount * sizeof(BlpTexOpArea32)), 11, aAutexopareaTex, h, -6, 0));
            dst.capFlags = static_cast<std::int64_t>(src.areaCount & 0x7FFFFFFFFFFFFFFFULL);
        }
        std::memcpy(dst.areasPtr, src.areasPtr, static_cast<std::size_t>(src.areaCount * sizeof(BlpTexOpArea32)));
        dst.areaCount = src.areaCount;
    }
}

} // namespace

// 0x14064A220 (1297B) - SIMD BLP composite: Luma desaturate stage 1 followed by Porter-Duff zero-RGB-alpha stage 2
void BlpCompDesaturateThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW22(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        __m128i a = _mm_loadu_si128(reinterpret_cast<const __m128i*>(pA));
        alignas(16) u8 s1Buf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(s1Buf), StageDesaturateSimdW22(a));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePorterDuffZeroAlphaQuadW22(pD, s1Buf));
    });
}

// 0x14065F7D0 (1217B) - SIMD BLP composite: Copy0 source B followed by Porter-Duff zero-RGB-alpha stage 2
void BlpCompCopy0ThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpSimd3TexW22(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        alignas(16) u8 s1Buf[16];
        _mm_store_si128(reinterpret_cast<__m128i*>(s1Buf), _mm_loadu_si128(reinterpret_cast<const __m128i*>(pB)));
        _mm_storeu_si128(reinterpret_cast<__m128i*>(pD), StagePorterDuffZeroAlphaQuadW22(pD, s1Buf));
    });
}

// 0x140697DC0 (1060B) - Scalar BLP composite: single-stage Luma desaturate of source A into destination
void BlpCompScalarDesaturate(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW22(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        StorePxW22(pD, ScalarDesaturateW22(LoadPxW22(pA)));
    });
}

// 0x140674590 (1038B) - Scalar BLP composite: in-place Luma desaturate of destination texture
void BlpCompScalarDesaturateDstInPlace(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW22(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        (void)pB;
        StorePxW22(pD, ScalarDesaturateW22(LoadPxW22(pD)));
    });
}

// 0x1406A6450 (1023B) - Scalar BLP composite: Copy0 source B followed by PremulOver stage 2
void BlpCompScalarCopy0ThenPremulOver(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW22(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        StorePxW22(pD, ScalarPremulOverW22(LoadPxW22(pD), LoadPxW22(pB)));
    });
}

// 0x1406A7090 (965B) - Scalar BLP composite: Copy0 source B followed by local palette gather stage 2
void BlpCompScalarCopy0ThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW22(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        StorePxW22(pD, ScalarPaletteLutLocalW22(LoadPxW22(pD), LoadPxW22(pB)));
    });
}

// 0x1406957B0 (955B) - Scalar BLP composite: Luma desaturate stage 1 followed by inverse-alpha mask stage 2
void BlpCompScalarDesaturateThenAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunBlpScalar3TexW22(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pB;
        BlpPixel4W22 s1 = ScalarDesaturateW22(LoadPxW22(pA));
        StorePxW22(pD, ScalarAlphaBlendMaskW22(LoadPxW22(pD), s1));
    });
}

// 0x1406C7780 (1433B) - Copy, sort, and render CompositeTexture layers into destination ping-pong surfaces
void* CompositeTextureComposeLayers(void* compTex) {
    auto* self = static_cast<CompositeTextureObjW22*>(compTex);
    sub_1406C5BF0();
    self->vtbl->beginCompose(self);

    u64 count = self->desc->layerCount;
    u32 hash = Fnv1aCstrBlp22(aAucompositelay);
    auto* tempLayers = static_cast<CompositeLayer312*>(
        sub_14020B0A0(static_cast<i32>(count * sizeof(CompositeLayer312)), 11, aAucompositelay, hash, -6, 0));
    for (u64 i = 0; i < count; ++i) {
        std::memcpy(tempLayers[i].head10, self->desc->layers[i].head10, 16);
        tempLayers[i].blendOp = self->desc->layers[i].blendOp;
        tempLayers[i].field14 = self->desc->layers[i].field14;
        sub_1406C4DB0(&tempLayers[i].region, &self->desc->layers[i].region);
    }

    sub_1406C3B80(tempLayers, tempLayers + count, static_cast<std::int64_t>(count), 0);

    for (int s = 0; s < 2; ++s) {
        sub_1406C34F0(&self->surfaces[s]);
        sub_1406C3100(&self->surfaces[s], self->desc->width, self->desc->height);
        self->backend->vtbl->initSurface(self->backend, &self->surfaces[s], self->formatByte);
    }

    for (u64 i = 0; i < count; ++i) {
        CompositeLayer312& layer = tempLayers[i];
        if (!sub_1406040B0(&layer)) {
            continue;
        }
        TexMapLookupResultW22 res0{};
        sub_1406C9550(self->texLookupMap, &res0, &layer);
        void* layerTex = nullptr;
        if (res0.entry) {
            TexMapLookupResultW22 res1{};
            sub_1406C9550(self->texLookupMap, &res1, &layer);
            layerTex = res1.entry->texPtr;
        }

        if (layer.region.areaCount == 1) {
            self->flagsByte |= 1u;
            std::memcpy(&self->singleAreaPack, layer.region.areasPtr, sizeof(self->singleAreaPack));
        } else {
            self->flagsByte &= static_cast<u8>(~1u);
            self->singleAreaPack = 0;
        }

        bool fallbackOnly = false;
        if (!(layerTex && sub_1406C65D0(self, layerTex))) {
            fallbackOnly = true;
        }
        if (layerTex && sub_1406C2D80(layerTex) != 13u) {
            u32 areaCount = static_cast<u32>(layer.region.areaCount);
            for (u32 ai = 0; ai < areaCount; ++ai) {
                sub_1406C8EC0(self, &layer.region, ai);
                const BlpTexOpArea32& active = self->opRegion.areasPtr[self->opRegion.activeAreaIdx];
                if (active.width > 0 && active.height > 0) {
                    const BlpTexOpArea32& srcArea = layer.region.areasPtr[layer.region.activeAreaIdx];
                    if (self->targetWidth < static_cast<u32>(srcArea.width + srcArea.dstX)
                        || self->targetHeight < static_cast<u32>(srcArea.height + srcArea.dstY)) {
                        sub_1406C37E0(&self->surfaces[0], 4);
                        BlpScaledRegionStateW22 copyReg{};
                        CopyRegionAreasW22(copyReg, layer.region);
                        self->vtbl->logFallback(self, &self->surfaces[0], &copyReg, 4, 0);
                        fallbackOnly = true;
                    } else {
                        self->opMode = fallbackOnly ? 1u : layer.blendOp;
                        self->opTexA = &self->surfaces[0];
                        self->opTexB = layerTex;
                        self->opTexDst = &self->surfaces[0];
                        if (!self->vtbl->execSingleStage(self)) {
                            fallbackOnly = true;
                            sub_1406C37E0(&self->surfaces[0], 5);
                            BlpScaledRegionStateW22 copyReg{};
                            void* regPtr = sub_1406C4DB0(&copyReg, &layer.region);
                            self->vtbl->logFallback(self, &self->surfaces[0], regPtr, 5, 0);
                        }
                    }
                }
            }
        }
    }

    self->backend->vtbl->releaseSurface(self->backend, &self->surfaces[1]);
    if (sub_140603D00(self->desc)) {
        u8 flag = sub_140603C90(self->desc);
        self->vtbl->finalizeSurface(self, &self->surfaces[0], flag);
    }
    self->vtbl->endCompose(self);

    for (u64 i = 0; i < count; ++i) {
        if (tempLayers[i].region.capFlags >= 0) {
            sub_14020B190(tempLayers[i].region.areasPtr, aAutexopareaTex, 4294967290ULL);
            tempLayers[i].region.areasPtr = nullptr;
        }
    }
    sub_14020B190(tempLayers, aAucompositelay, 4294967290ULL);
    return &self->surfaces[0];
}

// 0x1406C8A30 (859B) - Allocate texture slots and enqueue layer compositing ops for masked nodes
bool CompositeTextureQueueLayerOps(void* ctxObj, void* descObj, u64 layerMask) {
    auto* ctx = static_cast<CompositeQueueCtxW22*>(ctxObj);
    auto* desc = static_cast<CompositeLayerDescRef*>(descObj);

    for (u64 idx = 0; idx < desc->nodeCount; ++idx) {
        if (((layerMask >> (idx & 63u)) & 1ULL) == 0) {
            continue;
        }
        CompositeLayerNode16& node = desc->nodes[idx];
        u32 kind = node.packedOpAndSlot & 7u;
        if (kind == 6u || !node.dirtyFlag) {
            continue;
        }
        if (!sub_1406C8D90(ctx, desc, &node)) {
            return false;
        }
        void* texObj = nullptr;
        u8 needAlloc = static_cast<u8>((node.packedOpAndSlot >> 24) & 0xFFu);
        if (needAlloc) {
            u16 slotIdx = 0;
            void* newTex = nullptr;
            if (ctx->freeSlotCount > 0) {
                --ctx->freeSlotCount;
                slotIdx = ctx->freeSlotStack[ctx->freeSlotCount];
            } else {
                BlpTexPoolBlockW22* pool = ctx->texPool;
                slotIdx = static_cast<u16>(ctx->texSlotCount);
                i32 tag = 0;
                void* mem = sub_1411F6DE0(pool->elemSize, &tag, 0);
                if (mem) {
                    u8* tagPtr = static_cast<u8*>(mem) + pool->tagOffset - 4;
                    std::memcpy(tagPtr, &tag, sizeof(tag));
                    _InterlockedExchangeAdd64(&pool->liveCnt, 1);
                    _InterlockedExchangeAdd64(&pool->allocCnt, 1);
                }
                newTex = cfg9_1406c35a0(mem);
                u64 cap = ctx->texSlotCapFlags & 0x7FFFFFFFFFFFFFFFULL;
                if (ctx->texSlotCount == cap) {
                    sv_res_sc_1406ca750(&ctx->texSlots, cap + 1);
                }
                ctx->texSlots[ctx->texSlotCount++] = newTex;
            }
            char iterBuf[96];
            sub_1406C4B30(ctx->slotMap, iterBuf, &node, &slotIdx, newTex);
            node.packedOpAndSlot = (static_cast<u32>(slotIdx) << 8) | (node.packedOpAndSlot & 0xFF0000FFu);
            texObj = ctx->texSlots[slotIdx];
            node.packedOpAndSlot &= 0x00FFFFFFu;
            switch (node.packedOpAndSlot & 7u) {
                case 1:
                    sub_1406C3110(texObj, &node);
                    break;
                case 2:
                    cfg3fp_1406c3c60(texObj, &node);
                    break;
                case 3: {
                    void* t1 = sub_1406C2E20(ctx->texSlots[node.srcSlot1]);
                    void* t0 = sub_1406C2E20(ctx->texSlots[node.srcSlot0]);
                    sub_1406C30C0(texObj, &node, t0, t1);
                    break;
                }
                case 4: {
                    void* t1 = sub_1406C2E20(ctx->texSlots[node.srcSlot1]);
                    void* t0 = sub_1406C2E20(ctx->texSlots[node.srcSlot0]);
                    sub_1406C3080(texObj, &node, t0, t1);
                    break;
                }
                default:
                    break;
            }
        } else {
            u16 slotIdx = static_cast<u16>(node.packedOpAndSlot >> 8);
            texObj = ctx->texSlots[slotIdx];
        }
        if (!texObj) {
            return false;
        }
        sub_1406C37F0(texObj, sub_140603DC0(desc) ? 1u : 0u);
    }

    for (u64 i = 0; i < desc->layerCount; ++i) {
        CompositeLayer312& layer = desc->layers[i];
        u32 maskBit = 0;
        std::memcpy(&maskBit, layer.head10 + 12, sizeof(maskBit));
        if (sub_1406040B0(&layer) && (((layerMask >> (maskBit & 63u)) & 1ULL) != 0)) {
            if (!sub_1406C8D90(ctx, desc, &layer) || layer.head10[11] != 0) {
                return false;
            }
            u32 packed = 0;
            std::memcpy(&packed, layer.head10 + 8, sizeof(packed));
            u16 slotIdx = static_cast<u16>(packed >> 8);
            layer.head10[11] = 0;
            sub_1406C83A0(ctx, ctx->texSlots[slotIdx]);
        }
    }
    return true;
}

// 0x1406C6D20 (793B) - Validate surface dimensions and blit full BLP texture onto destination
bool CompositeTextureBlitFullSurface(void* ctxObj, void* srcTex, void* dstTex) {
    (void)ctxObj;
    if (!sub_1402E8F60(srcTex) || !sub_1402E8F60(dstTex)) {
        return false;
    }
    BlpScaledRegionStateW22 reg{};
    reg.minMip = sub_1403AA080(srcTex);
    reg.maxMip = sub_1403AA080(srcTex);
    reg.activeAreaIdx = 0;
    reg.areasPtr = reg.inlineAreas;
    reg.areaCount = 1;
    reg.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    BlpTexOpArea32 area{};
    area.width = static_cast<i32>(sub_1406C2EF0(srcTex, 0));
    area.height = static_cast<i32>(sub_1406C2D60(srcTex, 0));
    reg.inlineAreas[0] = area;

    const BlpTexOpArea32& a = reg.areasPtr[reg.activeAreaIdx];
    bool ok = false;
    if (sub_1406C2EF0(srcTex, 0) >= static_cast<u32>(a.width + a.src1X)
        && sub_1406C2D60(srcTex, 0) >= static_cast<u32>(a.height + a.src1Y)
        && sub_1406C2EF0(dstTex, 0) >= static_cast<u32>(a.width + a.src0X)
        && sub_1406C2D60(dstTex, 0) >= static_cast<u32>(a.height + a.src0Y)) {
        sub_1406B9C10(&reg, dstTex, srcTex, dstTex, 0);
        ok = true;
    }
    FreeScaledRegionW22(reg);
    return ok;
}

// 0x1406C47D0 (775B) - Heap-sort array of 312-byte CompositeLayer entries
void CompositeLayerHeapSort(void* beginPtr, void* endPtr, u8 ascFlag) {
    auto* arr = static_cast<CompositeLayer312*>(beginPtr);
    auto* end = static_cast<CompositeLayer312*>(endPtr);
    std::int64_t count = static_cast<std::int64_t>(end - arr);
    if (count < 2) {
        return;
    }

    for (std::int64_t hole = (count >> 1) - 1; hole >= 0; --hole) {
        CompositeLayer312 pivot{};
        std::memcpy(pivot.head10, arr[hole].head10, 16);
        pivot.blendOp = arr[hole].blendOp;
        pivot.field14 = arr[hole].field14;
        pivot.region.minMip = arr[hole].region.minMip;
        pivot.region.maxMip = arr[hole].region.maxMip;
        pivot.region.activeAreaIdx = arr[hole].region.activeAreaIdx;
        pivot.region.areasPtr = pivot.region.inlineAreas;
        pivot.region.areaCount = 0;
        pivot.region.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);
        sub_140604250(&pivot.region.areasPtr, &arr[hole].region.areasPtr);
        sub_1406C4640(arr, hole, count, &pivot, ascFlag);
        FreeScaledRegionW22(pivot.region);
    }

    for (std::int64_t cur = count - 1; cur > 0; --cur) {
        CompositeLayer312 tmp{};
        std::memcpy(tmp.head10, arr[cur].head10, 16);
        tmp.blendOp = arr[cur].blendOp;
        tmp.field14 = arr[cur].field14;
        tmp.region.minMip = arr[cur].region.minMip;
        tmp.region.maxMip = arr[cur].region.maxMip;
        tmp.region.activeAreaIdx = arr[cur].region.activeAreaIdx;
        tmp.region.areasPtr = tmp.region.inlineAreas;
        tmp.region.areaCount = 0;
        tmp.region.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);
        sub_140604250(&tmp.region.areasPtr, &arr[cur].region.areasPtr);

        std::memcpy(arr[cur].head10, arr[0].head10, 16);
        arr[cur].blendOp = arr[0].blendOp;
        arr[cur].field14 = arr[0].field14;
        sub_1406C5390(&arr[cur].region, &arr[0].region);
        sub_1406C4640(arr, 0, cur, &tmp, ascFlag);
        FreeScaledRegionW22(tmp.region);
    }
}

// 0x1406C6880 (596B) - Dispatch single-stage BLP texture compositing operation by blend mode enum
bool CompositeTextureDispatchSingleStageOp(void* compTex) {
    if (!sub_1406C9400()) {
        return false;
    }
    auto* self = static_cast<CompositeTextureObjW22*>(compTex);
    void* texA = self->opTexA;
    void* texB = self->opTexB;
    void* texDst = self->opTexDst;
    const auto* regHdr = reinterpret_cast<const BlpTexOpRegionHeader*>(&self->opRegion);

    switch (self->opMode) {
        case 1:
            sub_1406B9C10(regHdr, texA, texB, texDst, 0);
            return true;
        case 2:
            sub_1406B9C10(regHdr, texA, texB, texDst, 1);
            return true;
        case 3:
            sub_14061C0A0(regHdr, texA, texB, texDst);
            return true;
        case 4:
            sub_1406B8960(regHdr, texA, texB, texDst);
            return true;
        case 5:
            sub_1406B8050(regHdr, texA, texB, texDst);
            return true;
        case 6:
            BlpCompOverlayDualPath(regHdr, texA, texB, texDst);
            return true;
        case 7:
            sub_1406BDFA0(regHdr, texA, texB, texDst);
            return true;
        case 8:
            sub_1406B7610(regHdr, texA, texB, texDst);
            return true;
        case 9:
            sub_14061C930(regHdr, texA, texB, texDst);
            return true;
        case 10:
            sub_14061DA20(regHdr, texA, texB, texDst);
            return true;
        case 11:
            sub_14061F1B0(regHdr, texA, texB, texDst, 0);
            return true;
        case 12:
            sub_14061F1B0(regHdr, texA, texB, texDst, 1);
            return true;
        case 13:
            sub_1406B6EE0(regHdr, texB, texDst);
            return true;
        case 14:
            BlpCompPaletteLutPreserveAlpha(regHdr, texA, texB, texDst);
            return true;
        case 15:
            if (sub_14046BA90(texB) == 1u && sub_1406C2C00(texB) == 1u) {
                sub_1406B9C10(regHdr, texA, texB, texDst, 1);
            } else {
                sub_14061C930(regHdr, texA, texB, texDst);
            }
            return true;
        case 16:
            BlpCompPorterDuffOverPreserveAlpha(regHdr, texA, texB, texDst);
            return true;
        case 17: {
            auto* dstFlags = static_cast<BlpTexFlagsViewW22*>(texDst);
            dstFlags->texFlags |= 0x40u;
            BlpCompPorterDuffOverZeroRgbAlpha(regHdr, texA, texB, texDst);
            return true;
        }
        default:
            return false;
    }
}

} // namespace wow
