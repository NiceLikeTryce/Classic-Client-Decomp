#include "wow/texcomp_composite_area_blit.h"

#include <cstring>
#include <emmintrin.h>

namespace wow {

extern uint8_t g_texCompUseSimd;
extern const __m128i g_texCompAlphaThreshold128;
extern const __m128i g_texCompAllOnes128;

extern uint8_t TexCompGetMaxMip(void* tex);
extern uint32_t TexCompGetBytesPerPixel(void* tex);
extern void* TexCompAllocAreaMemory(uint32_t size, int32_t category, const char* typeTag, int32_t hash, int32_t line, int32_t flags);
extern int64_t TexCompFreeAreaMemory(void* ptr, const char* typeTag, uint64_t line);
extern void TexCompComputeBlitSpan(
    void* tex,
    TexCompSurfaceBlitSpan* outSpan,
    const TexCompLocalAreaSet* localSet,
    int32_t surfaceSlot,
    uint8_t mipLevel);
extern uint8_t* TexCompGetMipData(void* tex, uint8_t mipLevel);

namespace {

constexpr const char* kTexOpAreaTypeTag = ".?AUTexOpArea@texture_composition@@";

inline int32_t ComputeFnv1aTagHash(const char* str) {
    uint32_t h = 2166136261u;
    while (*str != '\0') {
        h = 16777619u * (h ^ static_cast<uint8_t>(*str));
        ++str;
    }
    return static_cast<int32_t>(h);
}

inline void PrepareScaledLocalAreaSet(TexCompLocalAreaSet& local, const TexCompAreaSet* src, uint8_t mip) {
    local.minMip = src->minMip;
    local.maxMip = src->maxMip;
    local.activeAreaIndex = src->activeAreaIndex;
    local.areas = local.inlineAreas;
    local.areaCount = 0;
    local.capAndFlags = static_cast<int64_t>(0x8000000000000008ULL);

    uint64_t count = src->areaCount;
    if (count != 0) {
        if (count > 8) {
            int32_t tagHash = ComputeFnv1aTagHash(kTexOpAreaTypeTag);
            local.areas = static_cast<TexCompAreaRect*>(
                TexCompAllocAreaMemory(static_cast<uint32_t>(32 * count), 11, kTexOpAreaTypeTag, tagHash, -6, 0));
            local.capAndFlags = static_cast<int64_t>(count & 0x7FFFFFFFFFFFFFFFULL);
        }
        std::memcpy(local.areas, src->areas, static_cast<size_t>(count) * sizeof(TexCompAreaRect));
        local.areaCount = count;
    }

    for (uint64_t i = 0; i < local.areaCount; ++i) {
        TexCompAreaRect& r = local.areas[i];
        int32_t w = r.width >> mip;
        int32_t h = r.height >> mip;
        r.width = (w > 1) ? w : 1;
        r.height = (h > 1) ? h : 1;
        r.x0 >>= mip;
        r.y0 >>= mip;
        r.x1 >>= mip;
        r.y1 >>= mip;
        r.x2 >>= mip;
        r.y2 >>= mip;
    }
}

inline int64_t ReleaseLocalAreaSet(TexCompLocalAreaSet& local) {
    int64_t result = static_cast<int64_t>(0x8000000000000000ULL);
    if (local.capAndFlags >= 0) {
        result = TexCompFreeAreaMemory(local.areas, kTexOpAreaTypeTag, 0xFFFFFFFAULL);
    }
    return result;
}

} // namespace

int64_t TexCompCompositeAreaBlit(
    const TexCompAreaSet* areaSet,
    void* baseTex,
    void* layerTex,
    void* dstTex,
    uint8_t alphaTest) {
    uint8_t mip = areaSet->minMip;
    uint8_t maxMip = TexCompGetMaxMip(dstTex);
    if (areaSet->maxMip < maxMip) {
        maxMip = areaSet->maxMip;
    }

    int64_t result = static_cast<int64_t>(TexCompGetBytesPerPixel(baseTex));
    uint32_t bpp = static_cast<uint32_t>(result);

    if (alphaTest != 0) {
        if (g_texCompUseSimd != 0) {
            uint32_t simdStride = 4u * bpp;
            for (; mip <= maxMip; ++mip) {
                TexCompLocalAreaSet local{};
                PrepareScaledLocalAreaSet(local, areaSet, mip);

                TexCompSurfaceBlitSpan baseSpan{};
                TexCompSurfaceBlitSpan layerSpan{};
                TexCompSurfaceBlitSpan dstSpan{};
                TexCompComputeBlitSpan(baseTex, &baseSpan, &local, 0, mip);
                TexCompComputeBlitSpan(layerTex, &layerSpan, &local, 1, mip);
                TexCompComputeBlitSpan(dstTex, &dstSpan, &local, 2, mip);

                uint8_t* basePtr = TexCompGetMipData(baseTex, mip) + baseSpan.baseOffset;
                uint8_t* layerPtr = TexCompGetMipData(layerTex, mip) + layerSpan.baseOffset;
                uint8_t* dstPtr = TexCompGetMipData(dstTex, mip) + dstSpan.baseOffset;

                uint32_t height = static_cast<uint32_t>(local.areas[local.activeAreaIndex].height);
                for (uint32_t row = 0; row < height; ++row) {
                    auto* bPx = reinterpret_cast<__m128i*>(basePtr + baseSpan.rowPreSkip);
                    auto* lPx = reinterpret_cast<__m128i*>(layerPtr + layerSpan.rowPreSkip);
                    auto* dPx = reinterpret_cast<__m128i*>(dstPtr + dstSpan.rowPreSkip);
                    uint32_t quads = static_cast<uint32_t>(local.areas[local.activeAreaIndex].width) >> 2;
                    for (uint32_t col = 0; col < quads; ++col) {
                        __m128i lVal = _mm_loadu_si128(lPx);
                        __m128i mask = _mm_cmpgt_epi32(_mm_srli_epi32(lVal, 24), g_texCompAlphaThreshold128);
                        __m128i layerKeep = _mm_and_si128(mask, _mm_loadu_si128(lPx));
                        __m128i baseKeep = _mm_and_si128(_mm_xor_si128(mask, g_texCompAllOnes128), _mm_loadu_si128(bPx));
                        _mm_storeu_si128(dPx, _mm_or_si128(baseKeep, layerKeep));
                        lPx = reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(lPx) + simdStride);
                        bPx = reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(bPx) + simdStride);
                        dPx = reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(dPx) + simdStride);
                    }
                    basePtr = reinterpret_cast<uint8_t*>(bPx) + baseSpan.rowPostSkip;
                    layerPtr = reinterpret_cast<uint8_t*>(lPx) + layerSpan.rowPostSkip;
                    dstPtr = reinterpret_cast<uint8_t*>(dPx) + dstSpan.rowPostSkip;
                }
                result = ReleaseLocalAreaSet(local);
            }
        } else {
            for (; mip <= maxMip; ++mip) {
                TexCompLocalAreaSet local{};
                PrepareScaledLocalAreaSet(local, areaSet, mip);

                TexCompSurfaceBlitSpan baseSpan{};
                TexCompSurfaceBlitSpan layerSpan{};
                TexCompSurfaceBlitSpan dstSpan{};
                TexCompComputeBlitSpan(baseTex, &baseSpan, &local, 0, mip);
                TexCompComputeBlitSpan(layerTex, &layerSpan, &local, 1, mip);
                TexCompComputeBlitSpan(dstTex, &dstSpan, &local, 2, mip);

                uint8_t* basePtr = TexCompGetMipData(baseTex, mip) + baseSpan.baseOffset;
                uint8_t* layerPtr = TexCompGetMipData(layerTex, mip) + layerSpan.baseOffset;
                uint8_t* dstPtr = TexCompGetMipData(dstTex, mip) + dstSpan.baseOffset;

                uint32_t height = static_cast<uint32_t>(local.areas[local.activeAreaIndex].height);
                for (uint32_t row = 0; row < height; ++row) {
                    uint8_t* bPx = basePtr + baseSpan.rowPreSkip;
                    uint8_t* lPx = layerPtr + layerSpan.rowPreSkip;
                    uint8_t* dPx = dstPtr + dstSpan.rowPreSkip;
                    uint32_t width = static_cast<uint32_t>(local.areas[local.activeAreaIndex].width);
                    for (uint32_t col = 0; col < width; ++col) {
                        uint32_t pixel = (lPx[3] > 0x80u)
                            ? *reinterpret_cast<const uint32_t*>(lPx)
                            : *reinterpret_cast<const uint32_t*>(bPx);
                        *reinterpret_cast<uint32_t*>(dPx) = pixel;
                        lPx += bpp;
                        bPx += bpp;
                        dPx += bpp;
                    }
                    basePtr = bPx + baseSpan.rowPostSkip;
                    layerPtr = lPx + layerSpan.rowPostSkip;
                    dstPtr = dPx + dstSpan.rowPostSkip;
                }
                result = ReleaseLocalAreaSet(local);
            }
        }
    } else if (g_texCompUseSimd != 0) {
        uint32_t simdStride = 4u * bpp;
        for (; mip <= maxMip; ++mip) {
            TexCompLocalAreaSet local{};
            PrepareScaledLocalAreaSet(local, areaSet, mip);

            TexCompSurfaceBlitSpan baseSpan{};
            TexCompSurfaceBlitSpan layerSpan{};
            TexCompSurfaceBlitSpan dstSpan{};
            TexCompComputeBlitSpan(baseTex, &baseSpan, &local, 0, mip);
            TexCompComputeBlitSpan(layerTex, &layerSpan, &local, 1, mip);
            TexCompComputeBlitSpan(dstTex, &dstSpan, &local, 2, mip);

            (void)TexCompGetMipData(baseTex, mip);
            uint8_t* layerPtr = TexCompGetMipData(layerTex, mip) + layerSpan.baseOffset;
            uint8_t* dstPtr = TexCompGetMipData(dstTex, mip) + dstSpan.baseOffset;

            uint32_t height = static_cast<uint32_t>(local.areas[local.activeAreaIndex].height);
            for (uint32_t row = 0; row < height; ++row) {
                auto* lPx = reinterpret_cast<const __m128i*>(layerPtr + layerSpan.rowPreSkip);
                auto* dPx = reinterpret_cast<__m128i*>(dstPtr + dstSpan.rowPreSkip);
                uint32_t quads = static_cast<uint32_t>(local.areas[local.activeAreaIndex].width) >> 2;
                for (uint32_t col = 0; col < quads; ++col) {
                    _mm_storeu_si128(dPx, _mm_loadu_si128(lPx));
                    lPx = reinterpret_cast<const __m128i*>(reinterpret_cast<const uint8_t*>(lPx) + simdStride);
                    dPx = reinterpret_cast<__m128i*>(reinterpret_cast<uint8_t*>(dPx) + simdStride);
                }
                layerPtr = const_cast<uint8_t*>(reinterpret_cast<const uint8_t*>(lPx)) + layerSpan.rowPostSkip;
                dstPtr = reinterpret_cast<uint8_t*>(dPx) + dstSpan.rowPostSkip;
            }
            result = ReleaseLocalAreaSet(local);
        }
    } else {
        for (; mip <= maxMip; ++mip) {
            TexCompLocalAreaSet local{};
            PrepareScaledLocalAreaSet(local, areaSet, mip);

            TexCompSurfaceBlitSpan baseSpan{};
            TexCompSurfaceBlitSpan layerSpan{};
            TexCompSurfaceBlitSpan dstSpan{};
            TexCompComputeBlitSpan(baseTex, &baseSpan, &local, 0, mip);
            TexCompComputeBlitSpan(layerTex, &layerSpan, &local, 1, mip);
            TexCompComputeBlitSpan(dstTex, &dstSpan, &local, 2, mip);

            (void)TexCompGetMipData(baseTex, mip);
            uint8_t* layerPtr = TexCompGetMipData(layerTex, mip) + layerSpan.baseOffset;
            uint8_t* dstPtr = TexCompGetMipData(dstTex, mip) + dstSpan.baseOffset;

            uint32_t height = static_cast<uint32_t>(local.areas[local.activeAreaIndex].height);
            for (uint32_t row = 0; row < height; ++row) {
                uint8_t* lPx = layerPtr + layerSpan.rowPreSkip;
                uint8_t* dPx = dstPtr + dstSpan.rowPreSkip;
                uint32_t width = static_cast<uint32_t>(local.areas[local.activeAreaIndex].width);
                for (uint32_t col = 0; col < width; ++col) {
                    *reinterpret_cast<uint32_t*>(dPx) = *reinterpret_cast<const uint32_t*>(lPx);
                    lPx += bpp;
                    dPx += bpp;
                }
                layerPtr = lPx + layerSpan.rowPostSkip;
                dstPtr = dPx + dstSpan.rowPostSkip;
            }
            result = ReleaseLocalAreaSet(local);
        }
    }

    return result;
}

} // namespace wow
