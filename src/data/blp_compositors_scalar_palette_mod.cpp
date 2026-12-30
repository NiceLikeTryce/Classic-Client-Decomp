#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static u32 Fnv1aCstrSpm(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStrideSpm {
    i32 baseOff;
    i32 rowPrefix;
    i32 rowAdvance;
    i32 reserved;
};
static_assert(sizeof(BlpTexSliceStrideSpm) == 16, "BlpTexSliceStrideSpm size");

struct BlpScaledRegionStateSpm {
    u8 minMip;
    u8 maxMip;
    u8 activeAreaIdx;
    u8 pad03[5];
    BlpTexOpArea32* areasPtr;
    u64 areaCount;
    std::int64_t capFlags;
    BlpTexOpArea32 inlineAreas[8];
};
static_assert(offsetof(BlpScaledRegionStateSpm, inlineAreas) == 32, "BlpScaledRegionStateSpm::inlineAreas");

extern "C" {
extern const char aAutexopareaTex[];

u32 sub_1406C2EA0(const void* tex);
void sub_1406C2A50(const void* tex, BlpTexSliceStrideSpm* outStride,
                   const BlpScaledRegionStateSpm* region, i32 slotIdx, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, u64 line);
}

static void InitScaledRegionSpm(
    BlpScaledRegionStateSpm& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrSpm(aAutexopareaTex);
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

static void FreeScaledRegionSpm(BlpScaledRegionStateSpm& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

template <typename KernelFn>
static void RunScalar3TexSpm(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateSpm state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionSpm(state, region, mip);
        BlpTexSliceStrideSpm stA{}, stB{}, stD{};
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
            u32 w = static_cast<u32>(state.areasPtr[state.activeAreaIdx].width);
            for (u32 x = 0; x < w; ++x) {
                kernel(rowA, rowB, rowD);
                rowA += stepBytes;
                rowB += stepBytes;
                rowD += stepBytes;
            }
            pA = rowA + stA.rowAdvance;
            pB = rowB + stB.rowAdvance;
            pD = rowD + stD.rowAdvance;
        }
        FreeScaledRegionSpm(state);
    }
}

static u8 ScreenChanSpm(u8 a, u8 b) noexcept {
    i32 v = 255 - (((255 - static_cast<i32>(a)) * (255 - static_cast<i32>(b)) + 127) >> 8);
    if (v < 0) return 0u;
    if (v > 255) return 255u;
    return static_cast<u8>(v);
}

static u8 OverlayChanSpm(u8 dstC, u8 srcC) noexcept {
    i32 v;
    if (dstC >= 0x80u) {
        v = 255 - (((255 - static_cast<i32>(srcC)) * (255 - static_cast<i32>(dstC))) >> 7);
    } else {
        v = static_cast<i32>((static_cast<u32>(srcC) * dstC) >> 7);
    }
    if (v < 0) return 0u;
    if (v > 255) return 255u;
    return static_cast<u8>(v);
}

static u32 ClampU8(u32 v) noexcept {
    return (v > 0xFFu) ? 0xFFu : v;
}

} // namespace

// 0x1406AF09A (1001B) - Scalar composite: Copy texture 1 followed by AddAB onto destination
void BlpCompScalarCopy1ThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    (void)texA;
    RunScalar3TexSpm(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 s = ClampU8(static_cast<u32>(pD[c]) + pB[c]);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * s + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x140691AA3 (996B) - Scalar composite: Mod1X src-alpha blended over destination
void BlpCompScalarMod1xSrcAlphaBlend(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSpm(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[0];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 m = ClampU8((alp * pA[c] + 127u) >> 8);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * m + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406B4F56 (993B) - Scalar composite: Screen stage 1 followed by local palette lookup
void BlpCompScalarScreenThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSpm(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 pal[4];
        for (u32 c = 0; c < 3; ++c) {
            u8 sc = ScreenChanSpm(pA[c], pB[c]);
            pal[c] = static_cast<u8>(((invA * pA[c] + 127u) >> 8) + ((alp * sc + 127u) >> 8));
        }
        pal[3] = 0xFFu;
        u32 idx = pD[0];
        u8 out[4];
        out[0] = pal[4 * idx + 0];
        out[1] = pal[4 * idx + 1];
        out[2] = pal[4 * idx + 2];
        out[3] = pD[3];
        std::memcpy(pD, out, 4);
    });
}

// 0x140694098 (950B) - Scalar composite: Mod1X src-alpha stage 1 followed by Mod1X onto destination
void BlpCompScalarMod1xSrcAlphaThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSpm(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[0];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 s1 = ClampU8((alp * pA[c] + 127u) >> 8);
            u32 m = ClampU8((static_cast<u32>(pD[c]) * s1 + 128u) >> 8);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * m + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406870CE (932B) - Scalar composite: Palette LUT stage 1 followed by Mod1X onto destination
void BlpCompScalarPaletteLutThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunScalar3TexSpm(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        u32 idx = pA[0];
        u32 alp = pA[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 m = ClampU8((static_cast<u32>(pD[c]) * pPal[4 * idx + c] + 128u) >> 8);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * m + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406A7D63 (912B) - Scalar composite: Copy texture 1 as local palette lookup on destination index
void BlpCompScalarCopy0ThenPaletteLut(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    (void)texA;
    RunScalar3TexSpm(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        u8 pal[4];
        std::memcpy(pal, pB, 4);
        u32 idx = pD[0];
        u8 out[4];
        out[0] = pal[4 * idx + 0];
        out[1] = pal[4 * idx + 1];
        out[2] = pal[4 * idx + 2];
        out[3] = pD[3];
        std::memcpy(pD, out, 4);
    });
}

// 0x1406A946F (881B) - Scalar composite: Copy texture 1 followed by Mod2X onto destination
void BlpCompScalarCopy1ThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    (void)texA;
    RunScalar3TexSpm(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 m = ClampU8((static_cast<u32>(pD[c]) * pB[c] + 128u) >> 7);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * m + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406A6D0E (874B) - Scalar composite: Copy texture 1 followed by AddAB onto destination (variant)
void BlpCompScalarCopy1ThenAddAbAlt(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    (void)texA;
    RunScalar3TexSpm(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 s = ClampU8(static_cast<u32>(pD[c]) + pB[c]);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * s + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406848DE (874B) - Scalar composite: Palette LUT stage 1 followed by AddAB onto destination
void BlpCompScalarPaletteLutThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunScalar3TexSpm(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        u32 idx = pA[0];
        u32 alp = pA[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 s = ClampU8(static_cast<u32>(pD[c]) + pPal[4 * idx + c]);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * s + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406916CE (873B) - Scalar composite: Mod1X src-alpha stage 1 followed by AddAB onto destination
void BlpCompScalarMod1xSrcAlphaThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSpm(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[0];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 s1 = ClampU8((alp * pA[c] + 127u) >> 8);
            u32 sum = ClampU8(static_cast<u32>(pD[c]) + s1);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * sum + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406867E3 (845B) - Scalar composite: Palette LUT stage 1 followed by Overlay onto destination
void BlpCompScalarPaletteLutThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texPal, void* texDst) {
    RunScalar3TexSpm(region, texA, texPal, texDst, [](u8* pA, u8* pPal, u8* pD) noexcept {
        u32 idx = pA[0];
        u32 alp = pA[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u8 ov = OverlayChanSpm(pD[c], pPal[4 * idx + c]);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * ov + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406B217F (785B) - Scalar composite: AlphaTest stage 1 followed by Mod2X onto destination
void BlpCompScalarAlphaTestThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSpm(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        const u8* src = (pB[3] > 0x80u) ? pB : pA;
        u32 alp = src[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 m = ClampU8((static_cast<u32>(pD[c]) * src[c] + 128u) >> 7);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * m + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406A9A80 (561B) - Scalar composite: Copy texture 1 followed by Mod1X onto destination
void BlpCompScalarCopy1ThenMod1x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    (void)texA;
    RunScalar3TexSpm(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        (void)pA;
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 m = ClampU8((static_cast<u32>(pD[c]) * pB[c] + 128u) >> 8);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * m + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

} // namespace wow
