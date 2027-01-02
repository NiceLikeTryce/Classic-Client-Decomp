#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {

namespace {

template <typename T>
inline T& w101wn_at(uintptr_t addr) {
    return *reinterpret_cast<T*>(addr);
}

using CheckLiquidModeFn = uint8_t (__fastcall*)();
using TranslateFrustumFn = void (__fastcall*)(void* frustum, const float* delta);
using BoxFromPointsFn = void (__fastcall*)(float* outBox, const void* pts, uint64_t count);
using FrustumTestPtFn = uint16_t (__fastcall*)(const void* frustum, uintptr_t ptPtr);
using ResolveParentGrpFn = uintptr_t (__fastcall*)(uintptr_t wmoRoot, uint64_t a2, uint16_t parentIdx, uint64_t a4);

} // namespace

// 0x141B23510 (2024B) - WmoLiquidFrustumCullAndEmit
uint8_t __fastcall WmoLiquidFrustumCullAndEmit(
    uintptr_t grp,
    const void* frustum,
    int32_t queryFlags,
    uintptr_t outBatch,
    uintptr_t instanceCtx
) {
    uint32_t grpFlags = w101wn_at<uint32_t>(grp + 44);
    if ((grpFlags & 0x80u) != 0) {
        uint16_t parentIdx = w101wn_at<uint16_t>(grp + 36);
        uintptr_t parentGrp = reinterpret_cast<ResolveParentGrpFn>(0x141A8AEE0ULL)(
            w101wn_at<uintptr_t>(grp + 24), 0, parentIdx, 0);
        uintptr_t parentInst = 0;
        if (instanceCtx) {
            uintptr_t instRoot = w101wn_at<uintptr_t>(instanceCtx + 24);
            if (instRoot) {
                parentInst = w101wn_at<uintptr_t>(w101wn_at<uintptr_t>(instRoot + 384) + 8ULL * parentIdx);
            }
        }
        return WmoLiquidFrustumCullAndEmit(parentGrp, frustum, queryFlags, outBatch, parentInst);
    }

    if (!w101wn_at<uint32_t>(grp + 896) ||
        !w101wn_at<uint32_t>(grp + 864) ||
        !w101wn_at<uint32_t>(grp + 868) ||
        ((queryFlags & 0x30000) == 0x10000 && !reinterpret_cast<CheckLiquidModeFn>(0x141B252F0ULL)())) {
        return 0;
    }

    uint8_t localFrustum[192];
    std::memcpy(localFrustum, frustum, sizeof(localFrustum));
    float negOrigin[3] = {
        -w101wn_at<float>(grp + 872),
        -w101wn_at<float>(grp + 876),
        -w101wn_at<float>(grp + 880)
    };
    reinterpret_cast<TranslateFrustumFn>(0x14159E3E0ULL)(localFrustum, negOrigin);

    float box[6] = {};
    reinterpret_cast<BoxFromPointsFn>(0x1415A6F80ULL)(box, localFrustum + 96, 8);

    constexpr float kInvTileSize = 0.23999999f;
    int32_t minX = static_cast<int32_t>(std::floor(box[0] * kInvTileSize));
    int32_t minY = static_cast<int32_t>(std::floor(box[1] * kInvTileSize));
    int32_t maxX = static_cast<int32_t>(std::floor(box[3] * kInvTileSize));
    int32_t maxY = static_cast<int32_t>(std::floor(box[4] * kInvTileSize));

    int32_t tileCols = w101wn_at<int32_t>(grp + 864);
    int32_t tileRows = w101wn_at<int32_t>(grp + 868);
    if (maxX < 0 || maxY < 0 || minX >= tileCols || minY >= tileRows) {
        return 0;
    }

    if (maxX >= tileCols - 1) maxX = tileCols - 1;
    if (maxY >= tileRows - 1) maxY = tileRows - 1;
    if (minX < 0) minX = 0;
    if (minY < 0) minY = 0;

    int32_t vertCols = w101wn_at<int32_t>(grp + 856);
    int32_t spanX = maxX - minX;
    int32_t spanY = maxY - minY;
    uint32_t sampleCount = static_cast<uint32_t>((spanX + 2) * (spanY + 2));
    if (sampleCount > 0x2000u) {
        return 0;
    }

    uint16_t clipMasks[0x2000];
    uintptr_t vertsBase = w101wn_at<uintptr_t>(grp + 840);
    auto testPt = reinterpret_cast<FrustumTestPtFn>(0x14159D690ULL);

    uint32_t maskStride = static_cast<uint32_t>(spanX + 2);
    for (int32_t y = minY; y <= maxY + 1; ++y) {
        for (int32_t x = minX; x <= maxX + 1; ++x) {
            uint32_t vertIdx = static_cast<uint32_t>(x + vertCols * y);
            uint32_t localIdx = static_cast<uint32_t>(y - minY) * maskStride + static_cast<uint32_t>(x - minX);
            clipMasks[localIdx] = testPt(frustum, vertsBase + 12ULL * vertIdx);
        }
    }

    uint8_t emittedAny = 0;
    uintptr_t curDrawEntry = 0;
    uintptr_t curIdxBuf = 0;
    const uint8_t* tileFlags = w101wn_at<const uint8_t*>(grp + 792);

    const uint32_t triMaskOff[2][3] = {
        { 0u, maskStride + 1u, maskStride },
        { 0u, 1u, maskStride + 1u }
    };
    const uint16_t triVertOff[2][3] = {
        { 0u, static_cast<uint16_t>(vertCols + 1), static_cast<uint16_t>(vertCols) },
        { 0u, 1u, static_cast<uint16_t>(vertCols + 1) }
    };

    for (int32_t y = minY; y <= maxY; ++y) {
        for (int32_t x = minX; x <= maxX; ++x) {
            if ((tileFlags[x + tileCols * y] & 0x0Fu) == 0x0Fu) {
                continue;
            }
            uint32_t localBase = static_cast<uint32_t>(y - minY) * maskStride + static_cast<uint32_t>(x - minX);
            uint16_t vertBase = static_cast<uint16_t>(x + vertCols * y);

            for (int t = 0; t < 2; ++t) {
                uint16_t m0 = clipMasks[localBase + triMaskOff[t][0]];
                uint16_t m1 = clipMasks[localBase + triMaskOff[t][1]];
                uint16_t m2 = clipMasks[localBase + triMaskOff[t][2]];
                if ((m0 & m1 & m2) != 0) {
                    continue;
                }

                if (!emittedAny) {
                    uint32_t drawCount = w101wn_at<uint32_t>(outBatch + 186396);
                    if (drawCount + 1 < 0x180u) {
                        w101wn_at<uint32_t>(outBatch + 186396) = drawCount + 1;
                        curDrawEntry = w101wn_at<uintptr_t>(outBatch + 186376) + 80ULL * drawCount;
                        std::memset(reinterpret_cast<void*>(curDrawEntry), 0, 80);
                        w101wn_at<uint16_t>(curDrawEntry + 60) = 0xFFFFu;
                        w101wn_at<uintptr_t>(curDrawEntry) = w101wn_at<uintptr_t>(instanceCtx + 24) + 240ULL;
                        w101wn_at<uintptr_t>(curDrawEntry + 8) = vertsBase;

                        uint32_t usedIdx = w101wn_at<uint32_t>(outBatch + 186388);
                        uint32_t needed = usedIdx + 6u * static_cast<uint32_t>(spanX + 1) * static_cast<uint32_t>(spanY + 1);
                        if (needed >= 0xC000u) {
                            w101wn_at<uint32_t>(outBatch + 186400) |= 1u;
                            curIdxBuf = 0;
                        } else {
                            w101wn_at<uint32_t>(outBatch + 186388) = needed;
                            curIdxBuf = outBatch + 2ULL * (usedIdx + 27652u);
                        }
                        w101wn_at<uintptr_t>(curDrawEntry + 40) = curIdxBuf;
                    } else {
                        w101wn_at<uint32_t>(outBatch + 186400) |= 1u;
                        curDrawEntry = 0;
                    }
                    emittedAny = 1;
                }

                if (curDrawEntry && w101wn_at<uintptr_t>(curDrawEntry + 40)) {
                    for (int v = 0; v < 3; ++v) {
                        uint16_t idx = static_cast<uint16_t>(vertBase + triVertOff[t][v]);
                        uint16_t outPos = w101wn_at<uint16_t>(curDrawEntry + 56)++;
                        w101wn_at<uint16_t>(curIdxBuf + 2ULL * outPos) = idx;
                        if (idx < w101wn_at<uint16_t>(curDrawEntry + 60)) {
                            w101wn_at<uint16_t>(curDrawEntry + 60) = idx;
                        }
                        if (idx > w101wn_at<uint16_t>(curDrawEntry + 62)) {
                            w101wn_at<uint16_t>(curDrawEntry + 62) = idx;
                        }
                    }
                    w101wn_at<uint16_t>(curDrawEntry + 58) += 1;
                }
            }
        }
    }

    return emittedAny;
}

} // namespace wow
