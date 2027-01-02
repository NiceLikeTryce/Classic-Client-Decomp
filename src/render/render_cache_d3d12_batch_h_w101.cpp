#include "wow/render.h"

#include <cstdint>
#include <cstring>
#include <intrin.h>

namespace wow {

namespace {

template <typename T>
inline T& w101rh_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

static inline void unlinkIntrusiveNode(uintptr_t node) {
    uintptr_t prev = w101rh_at<uintptr_t>(node);
    if (!prev) {
        return;
    }
    uintptr_t next = w101rh_at<uintptr_t>(node + 8);
    uintptr_t* slot;
    if ((next & 1u) != 0 || !next) {
        slot = reinterpret_cast<uintptr_t*>(next & ~1ULL);
    } else {
        slot = reinterpret_cast<uintptr_t*>(next + static_cast<int32_t>(node) - w101rh_at<int32_t>(prev + 8));
    }
    *slot = prev;
    w101rh_at<uintptr_t>(prev + 8) = next;
    w101rh_at<uintptr_t>(node) = 0;
    w101rh_at<uintptr_t>(node + 8) = 0;
}

using ReleasePayloadFn = void (__fastcall*)(uintptr_t ptr);
using GetRefCountFn = uint32_t (__fastcall*)(uintptr_t obj);
using PoolFreeIdxFn = uint64_t (__fastcall*)(uint32_t poolId, uint32_t elemIdx);

static uint64_t evictCacheEntry(uintptr_t entry) {
    reinterpret_cast<ReleasePayloadFn>(0x1414C6480ULL)(entry + 72);
    if (w101rh_at<uintptr_t>(entry + 8)) {
        unlinkIntrusiveNode(entry);
        unlinkIntrusiveNode(entry + 16);
        w101rh_at<uintptr_t>(entry + 32) = 0;
        w101rh_at<int32_t>(0x142B92DE0ULL) -= 1;
    }
    uintptr_t pool = w101rh_at<uintptr_t>(0x142D1F330ULL);
    unlinkIntrusiveNode(entry + 56);
    uintptr_t owner = w101rh_at<uintptr_t>(entry + 32);
    if (owner && w101rh_at<uintptr_t>(entry + 8)) {
        unlinkIntrusiveNode(entry);
        unlinkIntrusiveNode(entry + 16);
        w101rh_at<uintptr_t>(entry + 32) = 0;
        w101rh_at<int32_t>(owner + 32) -= 1;
    }
    unlinkIntrusiveNode(entry + 16);
    unlinkIntrusiveNode(entry);
    uint32_t elemSize = w101rh_at<uint32_t>(pool + 8);
    _InterlockedExchangeAdd64(reinterpret_cast<volatile int64_t*>(pool + 16), -1LL);
    return reinterpret_cast<PoolFreeIdxFn>(0x1411F7C40ULL)(
        w101rh_at<uint32_t>(pool + 40),
        w101rh_at<uint32_t>(entry + elemSize - 4));
}

struct Rect4i {
    int32_t top;
    int32_t left;
    int32_t bottom;
    int32_t right;
};

struct D3D12CopyDst {
    uintptr_t resource;
    uint32_t copyType;
    uint32_t pad0C;
    uint32_t subresource;
};

struct D3D12CopySrc {
    uintptr_t resource;
    uint32_t copyType;
    uint32_t pad0C;
    uint64_t offset;
    uint32_t dxgiFmt;
    uint32_t width;
    uint32_t height;
    uint32_t depth;
    uint32_t rowPitch;
};

using GetBlockBytesFn = uint32_t (__fastcall*)(uint8_t fmt);
using GetBitsPerPxFn = int32_t (__fastcall*)(uint8_t fmt);
using AcquireStagingFn = uintptr_t (__fastcall*)(uintptr_t* ctx);
using MapPixFmtFn = int32_t (__fastcall*)(uint8_t fmt);
using ConvertBlitFn = void (__fastcall*)(const uint32_t* dims, int32_t a2, uintptr_t src, int32_t srcPitch, int32_t srcFmt, uintptr_t dst, uint32_t dstPitch, int32_t dstFmt);

} // namespace

// 0x1408C4FF0 (2027B) - TextureCacheEvictEntries
uint64_t __fastcall TextureCacheEvictEntries(uint8_t flushAll) {
    uint64_t result = 0;
    int32_t activeOff = w101rh_at<int32_t>(0x142B92DC8ULL);

    if (flushAll) {
        uintptr_t node = w101rh_at<uintptr_t>(0x142B92DD8ULL);
        result = node;
        if ((node & 1u) != 0) node = 0;
        while ((node & 1u) == 0 && node != 0) {
            uintptr_t next = w101rh_at<uintptr_t>(node + activeOff + 8);
            if ((next & 1u) != 0) next = 0;
            result = evictCacheEntry(node);
            node = next;
        }
        return result;
    }

    uint32_t totalBytes = 0;
    uintptr_t node = w101rh_at<uintptr_t>(0x142B92DD8ULL);
    if ((node & 1u) != 0) node = 0;
    auto getRefCnt = reinterpret_cast<GetRefCountFn>(0x1403AAA90ULL);
    while ((node & 1u) == 0 && node != 0) {
        uintptr_t next = w101rh_at<uintptr_t>(node + activeOff + 8);
        if ((next & 1u) != 0) next = 0;
        if (w101rh_at<int32_t>(node + 80) <= 0 || getRefCnt(w101rh_at<uintptr_t>(node + 72)) > 1u) {
            evictCacheEntry(node);
        } else {
            totalBytes += w101rh_at<uint32_t>(node + 80);
        }
        node = next;
    }

    uintptr_t lru = w101rh_at<uintptr_t>(0x142B92E20ULL);
    result = lru;
    if ((lru & 1u) != 0) lru = 0;
    int32_t lruOff = w101rh_at<int32_t>(0x142B92E10ULL);
    while ((lru & 1u) == 0 && lru != 0) {
        result = static_cast<uint32_t>(lruOff);
        uintptr_t next = w101rh_at<uintptr_t>(lru + lruOff + 8);
        if (totalBytes <= w101rh_at<uint32_t>(0x142B92DBCULL)) {
            break;
        }
        totalBytes -= w101rh_at<uint32_t>(lru + 80);
        result = evictCacheEntry(lru);
        lru = next;
    }
    return result;
}

// 0x140440C70 (2023B) - GxD3D12UploadTextureSubresource
uint64_t __fastcall GxD3D12UploadTextureSubresource(
    uintptr_t* cmdCtx,
    uintptr_t texObj,
    const Rect4i* rect,
    int32_t arraySlice,
    int32_t mipCount,
    int32_t mipLevel,
    int32_t a7,
    uint32_t srcSliceHeight,
    int32_t a9,
    uintptr_t srcData,
    int32_t srcRowPitch
) {
    (void)a7; (void)a9;
    if (!w101rh_at<uint8_t>(0x142CB3109ULL)) {
        return 0;
    }

    uint32_t yStart = static_cast<uint32_t>(rect->top >> mipLevel);
    uint32_t xStart = static_cast<uint32_t>(rect->left >> mipLevel);
    uint32_t yEnd = static_cast<uint32_t>(rect->bottom >> mipLevel);
    uint32_t xEnd = static_cast<uint32_t>(rect->right >> mipLevel);

    uint32_t depthSlices = static_cast<uint32_t>(w101rh_at<int16_t>(texObj + 4)) >> mipLevel;
    if (depthSlices == 0) depthSlices = 1;

    if (xEnd <= xStart + 1) xEnd = xStart + 1;
    if (yEnd <= yStart + 1) yEnd = yStart + 1;

    uint32_t width = xEnd - xStart;
    uint32_t height = yEnd - yStart;
    uint8_t srcFmt = w101rh_at<uint8_t>(texObj + 9);
    bool isBlockCompressed = static_cast<uint8_t>(srcFmt - 7) <= 4u;

    if (isBlockCompressed) {
        width = ((xStart & 3u) + width + 3u) & ~3u;
        if (width < 4u) width = 4u;
        xStart &= ~3u;

        height = ((yStart & 3u) + height + 3u) & ~3u;
        if (height < 4u) height = 4u;
        yStart &= ~3u;
    }

    auto getBlockBytes = reinterpret_cast<GetBlockBytesFn>(0x1403F8EA0ULL);
    auto getBpp = reinterpret_cast<GetBitsPerPxFn>(0x1403F8D90ULL);
    auto acquireStaging = reinterpret_cast<AcquireStagingFn>(0x140434DC0ULL);
    auto mapFmt = reinterpret_cast<MapPixFmtFn>(0x1403E4180ULL);
    auto convertBlit = reinterpret_cast<ConvertBlitFn>(0x140A3AA80ULL);

    uintptr_t curSrc = srcData;
    if ((w101rh_at<uint32_t>(texObj + 20) & 0x04000000u) == 0) {
        uint64_t xOff;
        uint32_t yRows;
        if (isBlockCompressed) {
            xOff = static_cast<uint64_t>(getBlockBytes(srcFmt)) * (xStart >> 2);
            yRows = yStart >> 2;
        } else {
            xOff = (static_cast<uint64_t>(xStart) * static_cast<uint32_t>(getBpp(srcFmt))) >> 3;
            yRows = yStart;
        }
        curSrc = srcData + static_cast<uintptr_t>(srcRowPitch) * yRows + xOff;
    }

    uint8_t bcShift = isBlockCompressed ? 2 : 0;
    uint32_t rowAlign = 1u << bcShift;
    uint8_t dstFmt = w101rh_at<uint8_t>(texObj + 8);
    int32_t dstBpp = getBpp(dstFmt);

    uint32_t yLimit = yStart + height;
    uint32_t srcSlicePitch = static_cast<uint32_t>(srcRowPitch) * (srcSliceHeight >> bcShift);
    uint32_t dstRowPitch = ((((width << bcShift) * static_cast<uint32_t>(dstBpp)) >> 3) + 255u) & ~255u;
    uint32_t sliceBytes = dstRowPitch * (height >> bcShift);

    uintptr_t* cmdList = reinterpret_cast<uintptr_t*>(cmdCtx[0]);
    uintptr_t staging = cmdCtx[114];
    *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(cmdCtx) + 16) = 0;

    D3D12CopyDst dstLoc = {};
    dstLoc.resource = *w101rh_at<uintptr_t*>(texObj + 32);
    dstLoc.copyType = 0;
    dstLoc.subresource = static_cast<uint32_t>(mipLevel + mipCount * arraySlice);

    D3D12CopySrc srcLoc = {};
    srcLoc.copyType = 1;
    srcLoc.dxgiFmt = w101rh_at<uint32_t>(0x1426B9C20ULL + 4ULL * dstFmt);
    srcLoc.width = width;
    srcLoc.rowPitch = dstRowPitch;

    using CopyTexRegionVFn = uint64_t (__fastcall*)(uintptr_t*, const D3D12CopyDst*, uint32_t, uint32_t, uint32_t, const D3D12CopySrc*, uintptr_t);
    uint64_t result = srcLoc.dxgiFmt;

    if (sliceBytes > 0x200000u) {
        srcLoc.depth = 1;
        for (uint32_t z = 0; z < depthSlices; ++z) {
            uintptr_t sliceSrc = curSrc;
            uint32_t curY = yStart;
            while (curY < yLimit) {
                if (!staging) {
                    staging = acquireStaging(cmdCtx);
                    if (!staging) return 0;
                }
                if (!w101rh_at<uintptr_t>(staging + 8)) {
                    return result;
                }
                uint32_t alignedPos = (w101rh_at<uint32_t>(staging + 28) + 511u) & ~511u;
                w101rh_at<uint32_t>(staging + 28) = alignedPos;
                uint32_t availRows = static_cast<uint32_t>(((0x200000u - alignedPos) << bcShift) / dstRowPitch) & ~static_cast<uint32_t>(rowAlign - 1u);
                uint32_t chunkH = yLimit - curY;
                if (availRows < chunkH) chunkH = availRows;
                if (chunkH) {
                    srcLoc.resource = w101rh_at<uintptr_t>(staging);
                    srcLoc.offset = alignedPos;
                    srcLoc.height = chunkH;
                    uint32_t bcRows = chunkH >> bcShift;
                    uintptr_t dstMem = w101rh_at<uintptr_t>(staging + 8) + alignedPos;
                    w101rh_at<uint32_t>(staging + 24) = alignedPos;
                    w101rh_at<uint32_t>(staging + 28) = alignedPos + dstRowPitch * bcRows;
                    uint32_t dims[2] = { width, chunkH };
                    convertBlit(dims, 0, sliceSrc, srcRowPitch, mapFmt(srcFmt), dstMem, dstRowPitch, mapFmt(dstFmt));
                    sliceSrc += static_cast<uintptr_t>(srcRowPitch) * bcRows;
                    result = reinterpret_cast<CopyTexRegionVFn>(w101rh_at<uintptr_t>(*cmdList + 128))(
                        cmdList, &dstLoc, xStart, curY, z, &srcLoc, 0);
                }
                staging = 0;
                curY += chunkH;
            }
            curSrc += srcSlicePitch;
            result = srcSlicePitch;
        }
        return result;
    }

    uint32_t curZ = 0;
    uint32_t curY = yStart;
    uintptr_t partialSrc = curSrc;

    while (curZ < depthSlices) {
        if (!staging) {
            staging = acquireStaging(cmdCtx);
            if (!staging) return 0;
        }
        if (!w101rh_at<uintptr_t>(staging + 8)) {
            break;
        }
        srcLoc.resource = w101rh_at<uintptr_t>(staging);

        if (curY != yStart) {
            uint32_t remH = yLimit - curY;
            uint32_t pos = w101rh_at<uint32_t>(staging + 28);
            srcLoc.offset = pos;
            srcLoc.height = remH;
            srcLoc.depth = 1;
            uintptr_t dstMem = w101rh_at<uintptr_t>(staging + 8);
            w101rh_at<uint32_t>(staging + 24) = pos;
            w101rh_at<uint32_t>(staging + 28) = pos + dstRowPitch * (remH >> bcShift);
            uint32_t dims[2] = { width, remH };
            convertBlit(dims, 0, partialSrc, srcRowPitch, mapFmt(srcFmt), dstMem, dstRowPitch, mapFmt(dstFmt));
            result = reinterpret_cast<CopyTexRegionVFn>(w101rh_at<uintptr_t>(*cmdList + 128))(
                cmdList, &dstLoc, xStart, curY, curZ, &srcLoc, 0);
            ++curZ;
            curSrc += srcSlicePitch;
            curY = yStart;
            if (curZ >= depthSlices) return result;
        }

        uint32_t alignedPos = (w101rh_at<uint32_t>(staging + 28) + 511u) & ~511u;
        w101rh_at<uint32_t>(staging + 28) = alignedPos;
        uint32_t fitSlices = static_cast<uint32_t>((0x200000u - alignedPos) / sliceBytes);
        uint32_t batchSlices = depthSlices - curZ;
        if (fitSlices < batchSlices) batchSlices = fitSlices;

        if (batchSlices) {
            srcLoc.offset = alignedPos;
            srcLoc.height = height;
            srcLoc.depth = batchSlices;
            for (uint32_t i = 0; i < batchSlices; ++i) {
                uint32_t pos = w101rh_at<uint32_t>(staging + 28);
                w101rh_at<uint32_t>(staging + 24) = pos;
                uintptr_t dstMem = w101rh_at<uintptr_t>(staging + 8) + pos;
                w101rh_at<uint32_t>(staging + 28) = pos + sliceBytes;
                uint32_t dims[2] = { width, height };
                convertBlit(dims, 0, curSrc, srcRowPitch, mapFmt(srcFmt), dstMem, dstRowPitch, mapFmt(dstFmt));
                curSrc += srcSlicePitch;
            }
            result = reinterpret_cast<CopyTexRegionVFn>(w101rh_at<uintptr_t>(*cmdList + 128))(
                cmdList, &dstLoc, xStart, yStart, curZ, &srcLoc, 0);
            curZ += batchSlices;
            if (curZ >= depthSlices) break;
        }

        uint32_t tailPos = (w101rh_at<uint32_t>(staging + 28) + 511u) & ~511u;
        w101rh_at<uint32_t>(staging + 28) = tailPos;
        uint32_t tailRows = static_cast<uint32_t>(((0x200000u - tailPos) << bcShift) / dstRowPitch) & ~static_cast<uint32_t>(rowAlign - 1u);
        result = tailRows;
        if (tailRows) {
            srcLoc.offset = tailPos;
            srcLoc.height = tailRows;
            srcLoc.depth = 1;
            uint32_t bcRows = tailRows >> bcShift;
            uintptr_t dstMem = w101rh_at<uintptr_t>(staging + 8) + tailPos;
            w101rh_at<uint32_t>(staging + 24) = tailPos;
            w101rh_at<uint32_t>(staging + 28) = tailPos + dstRowPitch * bcRows;
            uint32_t dims[2] = { width, tailRows };
            convertBlit(dims, 0, curSrc, srcRowPitch, mapFmt(srcFmt), dstMem, dstRowPitch, mapFmt(dstFmt));
            partialSrc = curSrc + static_cast<uintptr_t>(srcRowPitch) * bcRows;
            result = reinterpret_cast<CopyTexRegionVFn>(w101rh_at<uintptr_t>(*cmdList + 128))(
                cmdList, &dstLoc, xStart, yStart, curZ, &srcLoc, 0);
            curY += tailRows;
        }
        staging = 0;
    }

    return result;
}

} // namespace wow
