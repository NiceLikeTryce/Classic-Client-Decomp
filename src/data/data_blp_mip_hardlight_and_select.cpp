#include "wow/data.h"
#include "wow/types.h"
#include <cstdint>

namespace wow {

struct TextureSurfaceLock {
    u32 offset;
    u32 rowPitch;
    u32 pad08;
    u32 pad0C;
};

struct BlpMipRect {
    u32 width;
    u32 height;
    i32 dims[6];
};

struct TextureSurfaceDesc {
    u8 baseMip;
    u8 maxMip;
    u8 targetMip;
    u8 pad03[0x05];
    const BlpMipRect* rects;
    u64 rectCount;
};

extern const float g_blp_luma_b_1426ee198;
extern const float g_blp_luma_g_1426ee190;
extern const float g_blp_luma_r_1426ee194;
extern const char g_blp_rect_tag_142bed868[];

extern "C" void* w57a_AllocTagged(u64 sz, u32 tag, const char* file, u32 hash, i32 line, u64 flags); // 0x14020BCA0
extern "C" void w57a_SMemFree(void* ptr, const char* file, i32 line); // 0x14020BD90
extern "C" u32 QueryTexturePixelStride(const void* texture); // 0x1406C3AA0
extern "C" void ComputeTextureMipLock(const void* tex, TextureSurfaceLock* out, const TextureSurfaceDesc* desc, u32 slot, u8 mip); // 0x1406C3650
extern "C" u8* GetTextureMipData(const void* tex, u8 mip); // 0x1406C3A60

static u32 Fnv1aBlp(const char* s) {
    u32 h = 0x811C9DC5u;
    for (const char* p = s; *p; ++p) {
        h ^= static_cast<u8>(*p);
        h *= 0x01000193u;
    }
    return h;
}

static void ScaleMipRects(const TextureSurfaceDesc* src, TextureSurfaceDesc* dst, BlpMipRect* inlineBuf, u8 mip) {
    dst->baseMip = src->baseMip;
    dst->maxMip = src->maxMip;
    dst->targetMip = src->targetMip;
    dst->rectCount = src->rectCount;
    if (src->rectCount <= 8u) {
        dst->rects = inlineBuf;
    } else {
        const u32 hash = Fnv1aBlp(g_blp_rect_tag_142bed868);
        dst->rects = static_cast<const BlpMipRect*>(
            w57a_AllocTagged(src->rectCount * sizeof(BlpMipRect), 11u, g_blp_rect_tag_142bed868, hash, -6, 0));
    }
    auto* writable = const_cast<BlpMipRect*>(dst->rects);
    for (u64 i = 0; i < src->rectCount; ++i) {
        writable[i] = src->rects[i];
        const i32 w = static_cast<i32>(writable[i].width) >> mip;
        const i32 h = static_cast<i32>(writable[i].height) >> mip;
        writable[i].width = static_cast<u32>(w > 1 ? w : 1);
        writable[i].height = static_cast<u32>(h > 1 ? h : 1);
        for (int k = 0; k < 6; ++k) {
            writable[i].dims[k] >>= mip;
        }
    }
}

static u32 HardLightChannel(u32 dstC, u32 m) {
    if (m < 128u) {
        const u32 v = (dstC * m) >> 7;
        return v > 255u ? 255u : v;
    }
    const i32 inv = static_cast<i32>(255u - dstC) * static_cast<i32>(255u - m);
    const i32 v = 255 - (inv >> 7);
    if (v < 0) return 0u;
    return v > 255 ? 255u : static_cast<u32>(v);
}

// 0x140698DE4 (773B) - DataBlpBlendHardLightLuma
void DataBlpBlendHardLightLuma(const TextureSurfaceDesc* desc, const void* srcTex, const void* midTex, void* dstTex) {
    const u32 bpp = QueryTexturePixelStride(srcTex);
    const i32 levels = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->baseMip);
    if (levels < 0) {
        return;
    }

    for (i32 step = 0; step <= levels; ++step) {
        const u8 mip = static_cast<u8>(desc->baseMip + step);
        BlpMipRect inlineRects[8] = {};
        TextureSurfaceDesc scaled = {};
        ScaleMipRects(desc, &scaled, inlineRects, mip);

        TextureSurfaceLock srcLock = {};
        TextureSurfaceLock midLock = {};
        TextureSurfaceLock dstLock = {};
        ComputeTextureMipLock(srcTex, &srcLock, &scaled, 0u, mip);
        ComputeTextureMipLock(midTex, &midLock, &scaled, 1u, mip);
        ComputeTextureMipLock(dstTex, &dstLock, &scaled, 2u, mip);

        const u8* srcPtr = GetTextureMipData(srcTex, mip) + srcLock.offset;
        (void)GetTextureMipData(midTex, mip);
        u8* dstPtr = GetTextureMipData(dstTex, mip) + dstLock.offset;

        const BlpMipRect& rect = scaled.rects[scaled.targetMip];
        for (u32 y = 0; y < rect.height; ++y) {
            srcPtr += srcLock.rowPitch;
            dstPtr += dstLock.rowPitch;
            for (u32 x = 0; x < rect.width; ++x) {
                const i32 luma = static_cast<i32>(static_cast<float>(srcPtr[1]) * g_blp_luma_g_1426ee190) -
                                 static_cast<i32>(static_cast<float>(srcPtr[2]) * g_blp_luma_b_1426ee198) -
                                 static_cast<i32>(static_cast<float>(srcPtr[0]) * g_blp_luma_r_1426ee194);
                const u32 m = (luma < 0) ? 0u : (luma > 255 ? 255u : static_cast<u32>(luma));
                const u32 alpha = srcPtr[3];
                const u32 invA = static_cast<u8>(~srcPtr[3]);

                const u32 hr = HardLightChannel(dstPtr[0], m);
                const u32 hg = HardLightChannel(dstPtr[1], m);
                const u32 hb = HardLightChannel(dstPtr[2], m);

                dstPtr[0] = static_cast<u8>(((hr * alpha + 127u) >> 8) + ((dstPtr[0] * invA + 127u) >> 8));
                dstPtr[1] = static_cast<u8>(((hg * alpha + 127u) >> 8) + ((dstPtr[1] * invA + 127u) >> 8));
                dstPtr[2] = static_cast<u8>(((hb * alpha + 127u) >> 8) + ((dstPtr[2] * invA + 127u) >> 8));
                dstPtr[3] = 0xFFu;
                srcPtr += bpp;
                dstPtr += bpp;
            }
        }
        if (scaled.rects != inlineRects) {
            w57a_SMemFree(const_cast<BlpMipRect*>(scaled.rects), g_blp_rect_tag_142bed868, -6);
        }
    }
}

// 0x1406B2943 (564B) - DataBlpSelectByAlphaThreshold
void DataBlpSelectByAlphaThreshold(const TextureSurfaceDesc* desc, const void* srcTex, const void* midTex, void* dstTex) {
    const u32 bpp = QueryTexturePixelStride(srcTex);
    const i32 levels = static_cast<i32>(desc->maxMip) - static_cast<i32>(desc->baseMip);
    if (levels < 0) {
        return;
    }

    for (i32 step = 0; step <= levels; ++step) {
        const u8 mip = static_cast<u8>(desc->baseMip + step);
        BlpMipRect inlineRects[8] = {};
        TextureSurfaceDesc scaled = {};
        ScaleMipRects(desc, &scaled, inlineRects, mip);

        TextureSurfaceLock srcLock = {};
        TextureSurfaceLock midLock = {};
        TextureSurfaceLock dstLock = {};
        ComputeTextureMipLock(srcTex, &srcLock, &scaled, 0u, mip);
        ComputeTextureMipLock(midTex, &midLock, &scaled, 1u, mip);
        ComputeTextureMipLock(dstTex, &dstLock, &scaled, 2u, mip);

        const u8* srcPtr = GetTextureMipData(srcTex, mip) + srcLock.offset;
        const u8* midPtr = GetTextureMipData(midTex, mip) + midLock.offset;
        u8* dstPtr = GetTextureMipData(dstTex, mip) + dstLock.offset;

        const BlpMipRect& rect = scaled.rects[scaled.targetMip];
        for (u32 y = 0; y < rect.height; ++y) {
            srcPtr += srcLock.rowPitch;
            midPtr += midLock.rowPitch;
            dstPtr += dstLock.rowPitch;
            for (u32 x = 0; x < rect.width; ++x) {
                const u8* chosen = (midPtr[3] > 0x80u) ? midPtr : srcPtr;
                dstPtr[0] = chosen[0];
                dstPtr[1] = chosen[1];
                dstPtr[2] = chosen[2];
                dstPtr[3] = chosen[3];
                srcPtr += bpp;
                midPtr += bpp;
                dstPtr += bpp;
            }
        }
        if (scaled.rects != inlineRects) {
            w57a_SMemFree(const_cast<BlpMipRect*>(scaled.rects), g_blp_rect_tag_142bed868, -6);
        }
    }
}

} // namespace wow
