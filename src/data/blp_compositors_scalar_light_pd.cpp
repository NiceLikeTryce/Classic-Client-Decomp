#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

static u32 Fnv1aCstrSlp(const char* s) noexcept {
    u32 h = 0x811C9DC5u;
    if (!s) return h;
    while (*s) {
        h = (h ^ static_cast<u8>(*s++)) * 16777619u;
    }
    return h;
}

struct BlpTexSliceStrideSlp {
    i32 baseOff;
    i32 rowPrefix;
    i32 rowAdvance;
    i32 reserved;
};
static_assert(sizeof(BlpTexSliceStrideSlp) == 16, "BlpTexSliceStrideSlp size");

struct BlpScaledRegionStateSlp {
    u8 minMip;
    u8 maxMip;
    u8 activeAreaIdx;
    u8 pad03[5];
    BlpTexOpArea32* areasPtr;
    u64 areaCount;
    std::int64_t capFlags;
    BlpTexOpArea32 inlineAreas[8];
};
static_assert(offsetof(BlpScaledRegionStateSlp, inlineAreas) == 32, "BlpScaledRegionStateSlp::inlineAreas");

extern "C" {
extern const char aAutexopareaTex[];

u32 sub_1406C2EA0(const void* tex);
void sub_1406C2A50(const void* tex, BlpTexSliceStrideSlp* outStride,
                   const BlpScaledRegionStateSlp* region, i32 slotIdx, u8 mip);
u8* blp_get_tex_data(void* tex, u8 mip);
void* sub_14020B0A0(i32 size, i32 tag, const char* file, u32 hash, i32 line, i32 flags);
void sub_14020B190(void* ptr, const char* tag, u64 line);
}

static void InitScaledRegionSlp(
    BlpScaledRegionStateSlp& state, const BlpTexOpRegionHeader* src, u8 mip) noexcept {
    state.minMip = src->minMip;
    state.maxMip = src->maxMip;
    state.activeAreaIdx = src->activeAreaIdx;
    state.areasPtr = state.inlineAreas;
    state.areaCount = 0;
    state.capFlags = static_cast<std::int64_t>(0x8000000000000008ULL);

    u64 n = src->areaCount;
    if (n > 0) {
        if (n > 8) {
            u32 h = Fnv1aCstrSlp(aAutexopareaTex);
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

static void FreeScaledRegionSlp(BlpScaledRegionStateSlp& state) noexcept {
    if (state.capFlags >= 0) {
        sub_14020B190(state.areasPtr, aAutexopareaTex, 4294967290ULL);
    }
}

template <typename KernelFn>
static void RunScalar3TexSlp(
    const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst, KernelFn&& kernel) noexcept {
    i32 mipCount = static_cast<i32>(region->maxMip) - static_cast<i32>(region->minMip);
    u32 stepBytes = sub_1406C2EA0(texA);
    for (i32 m = 0; m <= mipCount; ++m) {
        BlpScaledRegionStateSlp state{};
        u8 mip = static_cast<u8>(region->minMip + m);
        InitScaledRegionSlp(state, region, mip);
        BlpTexSliceStrideSlp stA{}, stB{}, stD{};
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
        FreeScaledRegionSlp(state);
    }
}

static u8 OverlayChanSlp(u8 dstC, u8 srcC) noexcept {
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

static u32 PorterDuffPxSlp(const u8* pxA, const u8* pxB, bool zeroIfRgb) noexcept {
    u32 aB = pxB[3];
    u32 aA = pxA[3];
    u32 invB = static_cast<u8>(~static_cast<u8>(aB));
    u32 outA = (aB + ((aA * invB + 127u) >> 8)) & 0xFFu;
    if (outA == 0) return 0u;
    u32 recip = 0x10000u / outA;
    u32 inv255 = 255u - aB;
    u32 r = (recip * (((aB * pxB[0]) << 8) + inv255 * aA * pxA[0])) >> 24;
    u32 g = (recip * (((aB * pxB[1]) << 8) + inv255 * aA * pxA[1])) >> 24;
    u32 b = (recip * (((aB * pxB[2]) << 8) + inv255 * aA * pxA[2])) >> 24;
    if (zeroIfRgb && (pxB[0] || pxB[1] || pxB[2])) outA = 0;
    return (r & 0xFFu) | ((g & 0xFFu) << 8) | ((b & 0xFFu) << 16) | ((outA & 0xFFu) << 24);
}

static u32 ClampU8(u32 v) noexcept {
    return (v > 0xFFu) ? 0xFFu : v;
}

} // namespace

// 0x14068C3B8 (955B) - Scalar composite: Porter-Duff zero-RGB stage 1 followed by Overlay stage 2
void BlpCompScalarPorterDuffZeroRgbThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 s1Packed = PorterDuffPxSlp(pA, pB, true);
        u8 s1[4];
        std::memcpy(s1, &s1Packed, 4);
        u32 alp = s1[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u8 ov = OverlayChanSlp(pD[c], s1[c]);
            out[c] = static_cast<u8>(((pD[c] * invA + 127u) >> 8) + ((alp * ov + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x14069371A (948B) - Scalar composite: Mod1X src-alpha stage 1 followed by Hard-Light stage 2
void BlpCompScalarMod1xSrcAlphaThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[0];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u8 s1 = static_cast<u8>(ClampU8((alp * pA[c] + 127u) >> 8));
            u8 hl = OverlayChanSlp(s1, pD[c]);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * hl + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406AE7E3 (933B) - Scalar composite: Overlay blend
void BlpCompScalarOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u8 ov = OverlayChanSlp(pA[c], pB[c]);
            out[c] = static_cast<u8>(((pA[c] * invA + 127u) >> 8) + ((alp * ov + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x14068F648 (927B) - Scalar composite: Mod1X keeping alpha stage 1 followed by Hard-Light stage 2
void BlpCompScalarMod1xKeepAlphaThenHardLight(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 k = pB[0];
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u8 s1 = static_cast<u8>(ClampU8((k * pA[c] + 127u) >> 8));
            u8 hl = OverlayChanSlp(s1, pD[c]);
            out[c] = static_cast<u8>(((invA * pD[c] + 127u) >> 8) + ((alp * hl + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x14067C153 (912B) - Scalar composite: double Porter-Duff Over preserving alpha
void BlpCompScalarPorterDuffPreserveDouble(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 s1Packed = PorterDuffPxSlp(pA, pB, false);
        u8 s1[4];
        std::memcpy(s1, &s1Packed, 4);
        u32 outPacked = PorterDuffPxSlp(pD, s1, false);
        std::memcpy(pD, &outPacked, 4);
    });
}

// 0x1406B1DA3 (870B) - Scalar composite: AlphaTest stage 1 followed by Overlay stage 2
void BlpCompScalarAlphaTestThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        const u8* src = (pB[3] > 0x80u) ? pB : pA;
        u32 alp = src[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u8 ov = OverlayChanSlp(src[c], pD[c]);
            out[c] = static_cast<u8>(((pD[c] * invA + 127u) >> 8) + ((alp * ov + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x14069A77F (745B) - Scalar composite: Hard-Light stage 1 followed by AddAB stage 2
void BlpCompScalarHardLightThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u8 hl = OverlayChanSlp(pB[c], pA[c]);
            u32 s1 = static_cast<u8>(((pA[c] * invA + 127u) >> 8) + ((alp * hl + 127u) >> 8));
            u32 sum = ClampU8(static_cast<u32>(pD[c]) + s1);
            out[c] = static_cast<u8>((255u * sum + 127u) >> 8);
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406AF95B (741B) - Scalar composite: AlphaTest stage 1 followed by AddAB stage 2
void BlpCompScalarAlphaTestThenAddAb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        const u8* src = (pB[3] > 0x80u) ? pB : pA;
        u32 alp = src[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 sum = ClampU8(static_cast<u32>(pD[c]) + src[c]);
            out[c] = static_cast<u8>(((pD[c] * invA + 127u) >> 8) + ((alp * sum + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x1406AF9AE (658B) - Scalar composite: AlphaTest stage 1 followed by AddAB stage 2 (variant)
void BlpCompScalarAlphaTestThenAddAbAlt(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        const u8* src = (pB[3] > 0x80u) ? pB : pA;
        u32 alp = src[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u32 sum = ClampU8(static_cast<u32>(pD[c]) + src[c]);
            out[c] = static_cast<u8>(((pD[c] * invA + 127u) >> 8) + ((alp * sum + 127u) >> 8));
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x14069CC80 (592B) - Scalar composite: Hard-Light stage 1 followed by Mod2X stage 2
void BlpCompScalarHardLightThenMod2x(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u8 hl = OverlayChanSlp(pB[c], pA[c]);
            u32 s1 = static_cast<u8>(((pA[c] * invA + 127u) >> 8) + ((alp * hl + 127u) >> 8));
            u32 m = ClampU8((static_cast<u32>(pD[c]) * s1 + 128u) >> 7);
            out[c] = static_cast<u8>((255u * m + 127u) >> 8);
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x14069BC20 (572B) - Scalar composite: Overlay stage 1 followed by Porter-Duff zero-RGB-alpha stage 2
void BlpCompScalarOverlayThenPorterDuffZeroRgb(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 s1[3];
        for (u32 c = 0; c < 3; ++c) {
            u8 ov = OverlayChanSlp(pB[c], pA[c]);
            s1[c] = static_cast<u8>(((pA[c] * invA + 127u) >> 8) + ((alp * ov + 127u) >> 8));
        }
        u8 out[4];
        out[0] = static_cast<u8>((16776960u * s1[0]) >> 24);
        out[1] = static_cast<u8>((16776960u * s1[1]) >> 24);
        out[2] = static_cast<u8>((16776960u * s1[2]) >> 24);
        out[3] = (s1[0] || s1[1] || s1[2]) ? 0x00u : 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

// 0x140679C50 (555B) - Scalar composite: AddAB stage 1 followed by Overlay stage 2
void BlpCompScalarAddAbThenOverlay(const BlpTexOpRegionHeader* region, void* texA, void* texB, void* texDst) {
    RunScalar3TexSlp(region, texA, texB, texDst, [](u8* pA, u8* pB, u8* pD) noexcept {
        u32 alp = pB[3];
        u32 invA = static_cast<u8>(~static_cast<u8>(alp));
        u8 out[4];
        for (u32 c = 0; c < 3; ++c) {
            u8 s1 = static_cast<u8>(((invA * pA[c] + 127u) >> 8) + ((alp * pB[c] + 127u) >> 8));
            u8 ov = OverlayChanSlp(pD[c], s1);
            out[c] = static_cast<u8>((255u * ov + 127u) >> 8);
        }
        out[3] = 0xFFu;
        std::memcpy(pD, out, 4);
    });
}

} // namespace wow
