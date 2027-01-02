// Clean Tier 1 data reconstruction: mipmap-level overlay blend and premultiplied alpha-over compositing.

#include "wow/data.h"

#include <algorithm>
#include <cstdint>
#include <cstring>

using namespace wow;

struct TextureMipRect {
    u32 width;
    u32 height;
    u32 pad08[6];
};
static_assert(sizeof(TextureMipRect) == 0x20, "TextureMipRect");

struct TextureMipSpec {
    u8 startMip;
    u8 endMip;
    u8 targetIndex;
    u8 pad03[5];
    const TextureMipRect* rects;
    u64 count;
    u64 capFlags;
};
static_assert(offsetof(TextureMipSpec, rects) == 0x08, "rects");
static_assert(offsetof(TextureMipSpec, count) == 0x10, "count");

struct TextureSurfaceLock {
    u8* basePtr;
    i32 rowPitchExtra;
    i32 slicePitchExtra;
    u32 reserved0C;
};

struct TextureSurfaceDesc {
    u8 startMip;
    u8 endMip;
    u8 targetIndex;
    u8 pad03[5];
    TextureMipRect* rects;
    u64 count;
    u64 capFlags;
    TextureMipRect inlineRects[8];
};

extern char g_textureMipPoolTag;                                // 0x142BED868

extern "C" u32 QueryTexturePixelStride(const void* texture);    // 0x1406C3AA0
extern "C" void ComputeTextureMipLock(const void* texture, TextureSurfaceLock* outLock, const TextureSurfaceDesc* desc, u32 plane, u8 mip); // 0x1406C3650
extern "C" u8* GetTextureMipData(const void* texture, u8 mip);  // 0x1406C3A60
extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
static inline void* Adapt_w57a_AllocTagged(u64 _a0, u32 _a1, const char* _a2, i32 _a3, u32 _a4) { return w57a_AllocTagged(_a0, _a1, _a2, 0u, _a3, static_cast<u64>(_a4)); }
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
static inline void Adapt_w57a_SMemFree(void* _a0, const char* _a1, i32 _a2, u32 _a3) { w57a_SMemFree(_a0, _a1, _a2); }

static inline u32 TextureMipFnv1a(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const u8* p = reinterpret_cast<const u8*>(s); *p != 0; ++p) {
        h = (h ^ *p) * 0x01000193u;
    }
    return h;
}

static inline void InitScaledMipDesc(TextureSurfaceDesc& desc, const TextureMipSpec* spec, u8 mip) {
    constexpr u64 kInlineFlag = 0x8000000000000000ull;
    constexpr u64 kCapMask = 0x7FFFFFFFFFFFFFFFull;

    desc.startMip = spec->startMip;
    desc.endMip = spec->endMip;
    desc.targetIndex = spec->targetIndex;
    desc.rects = desc.inlineRects;
    desc.count = 0;
    desc.capFlags = kInlineFlag | 8u;

    if (spec->count != 0) {
        if (spec->count > 8u) {
            desc.rects = static_cast<TextureMipRect*>(
                Adapt_w57a_AllocTagged(spec->count * sizeof(TextureMipRect), 0xBu, &g_textureMipPoolTag, -6, TextureMipFnv1a(&g_textureMipPoolTag)));
            desc.capFlags = spec->count & kCapMask;
        }
        std::memcpy(desc.rects, spec->rects, spec->count * sizeof(TextureMipRect));
        desc.count = spec->count;
    }

    for (u64 i = 0; i < desc.count; ++i) {
        TextureMipRect& r = desc.rects[i];
        r.width = std::max(1u, static_cast<u32>(static_cast<i32>(r.width) >> mip));
        r.height = std::max(1u, static_cast<u32>(static_cast<i32>(r.height) >> mip));
        for (int k = 0; k < 6; ++k) {
            r.pad08[k] = static_cast<u32>(static_cast<i32>(r.pad08[k]) >> mip);
        }
    }
}

static inline void ReleaseScaledMipDesc(TextureSurfaceDesc& desc) {
    constexpr u64 kInlineFlag = 0x8000000000000000ull;
    if ((desc.capFlags & kInlineFlag) == 0) {
        Adapt_w57a_SMemFree(desc.rects, &g_textureMipPoolTag, -6, 0);
    }
}

static inline u8 OverlayBlendChannel(u8 src, u8 dst) {
    if (dst < 128) {
        return static_cast<u8>(((static_cast<u32>(src) * static_cast<u32>(dst)) >> 8) << 1);
    }
    const u32 inv = ((static_cast<u32>(255 - src) * static_cast<u32>(255 - dst)) >> 8) << 1;
    return static_cast<u8>(255u - std::min(inv, 255u));
}

// 0x140661F40 (1391B)
void BlendTextureMipOverlay(const TextureMipSpec* spec, const void* baseTex, const void* srcTex, void* dstTex) {
    const i32 mipSpan = static_cast<i32>(spec->endMip) - static_cast<i32>(spec->startMip);
    const u32 pixelStride = QueryTexturePixelStride(baseTex) * 4u;
    if (mipSpan < 0) {
        return;
    }

    for (i32 step = 0; step <= mipSpan; ++step) {
        const u8 mip = static_cast<u8>(spec->startMip + step);
        TextureSurfaceDesc desc = {};
        InitScaledMipDesc(desc, spec, mip);

        TextureSurfaceLock lockBase = {};
        TextureSurfaceLock lockSrc = {};
        TextureSurfaceLock lockDst = {};
        ComputeTextureMipLock(baseTex, &lockBase, &desc, 0u, mip);
        ComputeTextureMipLock(srcTex, &lockSrc, &desc, 1u, mip);
        ComputeTextureMipLock(dstTex, &lockDst, &desc, 2u, mip);

        u8* srcPtr = GetTextureMipData(srcTex, mip) + reinterpret_cast<std::uintptr_t>(lockSrc.basePtr);
        u8* dstPtr = GetTextureMipData(dstTex, mip) + reinterpret_cast<std::uintptr_t>(lockDst.basePtr);
        (void)GetTextureMipData(baseTex, mip);

        const TextureMipRect& rect = desc.rects[desc.targetIndex];
        const u32 blocksX = rect.width >> 2;
        for (u32 y = 0; y < rect.height; ++y) {
            srcPtr += lockSrc.rowPitchExtra;
            dstPtr += lockDst.rowPitchExtra;
            for (u32 bx = 0; bx < blocksX; ++bx) {
                for (u32 p = 0; p < 4; ++p) {
                    const u8* s = srcPtr + p * 4;
                    u8* d = dstPtr + p * 4;
                    const u32 sa = s[3];
                    const u32 invA = 255u - sa;
                    for (u32 c = 0; c < 3; ++c) {
                        const u32 blended = OverlayBlendChannel(s[c], d[c]);
                        const u32 lo = (blended * sa + 127u) >> 8;
                        const u32 hi = (static_cast<u32>(d[c]) * invA + 127u) >> 8;
                        d[c] = static_cast<u8>(std::min(lo + hi, 255u));
                    }
                    d[3] = 0xFFu;
                }
                srcPtr += pixelStride;
                dstPtr += pixelStride;
            }
            srcPtr += lockSrc.slicePitchExtra;
            dstPtr += lockDst.slicePitchExtra;
        }
        ReleaseScaledMipDesc(desc);
    }
}

// 0x14068DCE0 (1231B)
void CompositeTextureMipAlphaOver(const TextureMipSpec* spec, const void* colorTex, const void* maskTex, void* dstTex) {
    const i32 mipSpan = static_cast<i32>(spec->endMip) - static_cast<i32>(spec->startMip);
    const u32 pixelStride = QueryTexturePixelStride(colorTex);
    if (mipSpan < 0) {
        return;
    }

    for (i32 step = 0; step <= mipSpan; ++step) {
        const u8 mip = static_cast<u8>(spec->startMip + step);
        TextureSurfaceDesc desc = {};
        InitScaledMipDesc(desc, spec, mip);

        TextureSurfaceLock lockColor = {};
        TextureSurfaceLock lockMask = {};
        TextureSurfaceLock lockDst = {};
        ComputeTextureMipLock(colorTex, &lockColor, &desc, 0u, mip);
        ComputeTextureMipLock(maskTex, &lockMask, &desc, 1u, mip);
        ComputeTextureMipLock(dstTex, &lockDst, &desc, 2u, mip);

        const u8* colPtr = GetTextureMipData(colorTex, mip) + reinterpret_cast<std::uintptr_t>(lockColor.basePtr);
        const u8* mskPtr = GetTextureMipData(maskTex, mip) + reinterpret_cast<std::uintptr_t>(lockMask.basePtr);
        u8* dstPtr = GetTextureMipData(dstTex, mip) + reinterpret_cast<std::uintptr_t>(lockDst.basePtr);

        const TextureMipRect& rect = desc.rects[desc.targetIndex];
        for (u32 y = 0; y < rect.height; ++y) {
            colPtr += lockColor.rowPitchExtra;
            mskPtr += lockMask.rowPitchExtra;
            dstPtr += lockDst.rowPitchExtra;
            for (u32 x = 0; x < rect.width; ++x) {
                const u32 m0 = mskPtr[0];
                const u32 srcA = mskPtr[3];
                const u32 dstA = dstPtr[3];
                const u32 srcR = std::min((static_cast<u32>(colPtr[0]) * m0 + 127u) >> 8, 255u);
                const u32 srcG = std::min((static_cast<u32>(colPtr[1]) * m0 + 127u) >> 8, 255u);
                const u32 srcB = std::min((static_cast<u32>(colPtr[2]) * m0 + 127u) >> 8, 255u);
                const u32 outA = ((static_cast<u32>(255u - srcA) * dstA + 127u) >> 8) + srcA;

                if (static_cast<u8>(outA) == 0) {
                    dstPtr[0] = 0;
                    dstPtr[1] = 0;
                    dstPtr[2] = 0;
                    dstPtr[3] = 0;
                } else {
                    const u32 invOutA = 0x10000u / static_cast<u8>(outA);
                    const u32 invSrcA = 255u - srcA;
                    const u32 outR = ((static_cast<u64>(dstPtr[0]) * invSrcA * dstA + (static_cast<u64>(srcR) * srcA << 8)) * invOutA) >> 24;
                    const u32 outG = ((static_cast<u64>(dstPtr[1]) * invSrcA * dstA + (static_cast<u64>(srcG) * srcA << 8)) * invOutA) >> 24;
                    const u32 outB = ((static_cast<u64>(dstPtr[2]) * invSrcA * dstA + (static_cast<u64>(srcB) * srcA << 8)) * invOutA) >> 24;
                    dstPtr[0] = static_cast<u8>(outR);
                    dstPtr[1] = static_cast<u8>(outG);
                    dstPtr[2] = static_cast<u8>(outB);
                    dstPtr[3] = static_cast<u8>(outA);
                }
                colPtr += pixelStride;
                mskPtr += pixelStride;
                dstPtr += pixelStride;
            }
            colPtr += lockColor.slicePitchExtra;
            mskPtr += lockMask.slicePitchExtra;
            dstPtr += lockDst.slicePitchExtra;
        }
        ReleaseScaledMipDesc(desc);
    }
}
