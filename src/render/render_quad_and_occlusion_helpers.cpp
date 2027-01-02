#include "wow/render.h"

#include <cstdint>
#include <cstring>

extern const char g_minimapGlyphTable_1428C96E0[];       // 0x1428C96E0
extern const std::int16_t g_resampleKernel_14293C010[];  // 0x14293C010
extern std::uint32_t g_ddaSpanCount_142BC5440;           // 0x142BC5440
struct DdaSpanPoint {
    std::int32_t x;
    std::int32_t y;
};
extern DdaSpanPoint g_ddaSpanPoints_142BC5444[];         // 0x142BC5444

namespace wow::render::leaves {

struct MinimapChunkInfo {
    std::uint8_t pad00[0x40];
    float baseX;
    float baseY;
    std::uint8_t pad48[0x04];
    std::int32_t tileX;
    std::int32_t tileY;
};

struct MinimapChunkOwner {
    std::uint8_t pad00[0x10];
    const MinimapChunkInfo* info;
};

struct GlyphStampEntry {
    std::uint16_t pad00;
    std::uint16_t pad02;
    std::uint16_t x;
    std::uint16_t y;
    std::uint8_t pad08[0x18];
};

struct GlyphStampCtx {
    std::uint32_t flags;
    std::uint8_t pad04[0x1C];
    std::uint8_t* alphaBuf;
    std::uint32_t* rgbaBuf;
    std::int32_t pitch;
    std::uint32_t pad34;
    float scaleX;
    float scaleY;
    float centerX;
    float centerY;
    std::uint8_t pad48[0x18];
    const GlyphStampEntry* entries;
    std::uint8_t pad68[0x41C];
    std::int32_t activeIndex;
};

struct EdgeSpanNode {
    std::uint8_t pad00[0x18];
    std::uint16_t flags;
    std::uint16_t pad1A;
    std::int32_t dy;
    std::int32_t yVal;
    std::uint32_t pad24;
    const EdgeSpanNode* peer;
};

struct EdgeRasterGrid {
    std::int32_t shift;
    std::int32_t alignMask;
    std::int32_t bias;
    std::uint8_t pad0C[0x4C];
    std::uint8_t* bits;
    std::uint8_t pad60[0x40];
    std::int32_t rowCount;
    std::uint32_t padA4;
    std::int32_t rowStride;
};

struct FrustumCornerInput {
    std::uint8_t pad00[0xF0];
    float wScale;
    std::uint8_t padF4[0xAC];
    float zDepth;
    std::uint8_t pad1A4[0x20];
    float corners[8];
};

struct Float3 {
    float x;
    float y;
    float z;
};

struct Float4 {
    float x;
    float y;
    float z;
    float w;
};

struct ProjectedPolyBuf {
    Float3 verts[2][22];
    std::uint32_t counts[2];
    std::uint32_t activeBank;
};

struct ProjectedView {
    std::uint8_t pad00[0x2B4];
    float originX;
    float originY;
    float originZ;
    float width;
    float height;
    std::uint8_t pad2C8[0x1C];
    Float4 row0;
    Float4 row1;
    Float4 row2;
    Float4 row3;
};

struct NdcBounds {
    std::uint8_t pad00[0x10];
    float minY;
    float minX;
    float maxY;
    float maxX;
};

struct HiZPyramid {
    const float* data;
    std::uint8_t pad08[0x5C];
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t mipOffsets[16];
};

struct HiZContext {
    std::uint8_t pad00[0x454];
    std::int32_t testedTiles;
    const HiZPyramid* pyramid;
};

struct HiZRectQuery {
    float minU;
    float minV;
    float maxU;
    float maxV;
    float depth;
};

struct BlendAccumBlock {
    std::uint8_t pad00[0x1168];
    std::uint8_t* dstBuf;
    const std::uint8_t* srcBuf;
    std::uint32_t srcFrame;
    std::uint8_t pad117C[0x338];
    std::int32_t weights[64];
};

struct DdaEdgePair {
    std::int32_t x0;
    std::int32_t y0;
    std::int32_t x1;
    std::int32_t y1;
};

inline std::uint8_t ClampBlendByte(std::uint32_t val) {
    std::int32_t overflow = static_cast<std::int32_t>(0xFFu - val) >> 23;
    std::uint8_t zeroFlag = (val == 0u) ? 1u : 0u;
    return static_cast<std::uint8_t>(static_cast<std::uint32_t>(overflow) | zeroFlag | val);
}

inline std::int32_t ClampIndex(std::int32_t idx, std::int32_t maxIdx) {
    if (idx < 0) {
        return 0;
    }
    return (idx > maxIdx) ? maxIdx : idx;
}

} // namespace wow::render::leaves

using namespace wow::render::leaves;

// 0x141AC59D0 (1187B)
void Minimap_BuildChunkQuad(const MinimapChunkOwner* owner, std::uint8_t format, float* outVerts) {
    constexpr float kWorldHalf = 17066.666015625f;
    constexpr float kTileStep = 33.33333206176758f;
    constexpr float kTileScale = 0.05999999865889549f;
    constexpr float kCanvasSize = 1023.9999389648438f;
    constexpr float kPixelStep = 1.9999998807907104f;

    const MinimapChunkInfo* info = owner->info;
    float x0 = info->baseX;
    float y0 = info->baseY;
    float s0 = static_cast<float>((info->tileY + 1) << 4);
    float s1 = static_cast<float>((info->tileX + 1) << 4);
    float x1 = kWorldHalf - s0 * kTileStep;
    float y1 = kWorldHalf - s1 * kTileStep;
    float u0 = x0 * kTileScale;
    float v0 = y0 * kTileScale;
    float px1 = kCanvasSize - s0 * kPixelStep;
    float py1 = kCanvasSize - s1 * kPixelStep;

    if (format == 0x11) {
        outVerts[0] = x0; outVerts[1] = y0; outVerts[2] = 0.0f; outVerts[3] = u0; outVerts[4] = v0;
        outVerts[5] = x1; outVerts[6] = y0; outVerts[7] = 0.0f; outVerts[8] = px1; outVerts[9] = v0;
        outVerts[10] = x0; outVerts[11] = y1; outVerts[12] = 0.0f; outVerts[13] = u0; outVerts[14] = py1;
        outVerts[15] = x1; outVerts[16] = y1; outVerts[17] = 0.0f; outVerts[18] = px1; outVerts[19] = py1;
    } else if (format == 0x0C) {
        float wf = 0.0f;
        std::uint32_t white = 0xFFFFFFFFu;
        std::memcpy(&wf, &white, sizeof(wf));
        outVerts[0] = x0; outVerts[1] = y0; outVerts[2] = 0.0f; outVerts[3] = wf; outVerts[4] = u0; outVerts[5] = v0;
        outVerts[6] = x1; outVerts[7] = y0; outVerts[8] = 0.0f; outVerts[9] = wf; outVerts[10] = px1; outVerts[11] = v0;
        outVerts[12] = x0; outVerts[13] = y1; outVerts[14] = 0.0f; outVerts[15] = wf; outVerts[16] = u0; outVerts[17] = py1;
        outVerts[18] = x1; outVerts[19] = y1; outVerts[20] = 0.0f; outVerts[21] = wf; outVerts[22] = px1; outVerts[23] = py1;
    } else if (format == 0x12) {
        outVerts[0] = x0; outVerts[1] = y0; outVerts[2] = 0.0f; outVerts[3] = u0; outVerts[4] = v0; outVerts[5] = 0.0f; outVerts[6] = 0.0f;
        outVerts[7] = x1; outVerts[8] = y0; outVerts[9] = 0.0f; outVerts[10] = px1; outVerts[11] = v0; outVerts[12] = 0.0f; outVerts[13] = 1.0f;
        outVerts[14] = x0; outVerts[15] = y1; outVerts[16] = 0.0f; outVerts[17] = u0; outVerts[18] = py1; outVerts[19] = 1.0f; outVerts[20] = 0.0f;
        outVerts[21] = x1; outVerts[22] = y1; outVerts[23] = 0.0f; outVerts[24] = px1; outVerts[25] = py1; outVerts[26] = 1.0f; outVerts[27] = 1.0f;
    } else if (format == 0x0D) {
        float wf = 0.0f;
        std::uint32_t white = 0xFFFFFFFFu;
        std::memcpy(&wf, &white, sizeof(wf));
        outVerts[0] = x0; outVerts[1] = y0; outVerts[2] = 0.0f; outVerts[3] = wf; outVerts[4] = u0; outVerts[5] = v0; outVerts[6] = 0.0f; outVerts[7] = 0.0f;
        outVerts[8] = x1; outVerts[9] = y0; outVerts[10] = 0.0f; outVerts[11] = wf; outVerts[12] = px1; outVerts[13] = v0; outVerts[14] = 0.0f; outVerts[15] = 1.0f;
        outVerts[16] = x0; outVerts[17] = y1; outVerts[18] = 0.0f; outVerts[19] = wf; outVerts[20] = u0; outVerts[21] = py1; outVerts[22] = 1.0f; outVerts[23] = 0.0f;
        outVerts[24] = x1; outVerts[25] = y1; outVerts[26] = 0.0f; outVerts[27] = wf; outVerts[28] = px1; outVerts[29] = py1; outVerts[30] = 1.0f; outVerts[31] = 1.0f;
    }
}

// 0x142034140 (740B)
void GlyphStamp_BlitPattern(GlyphStampCtx* ctx) {
    const GlyphStampEntry& entry = ctx->entries[ctx->activeIndex];
    std::int32_t x = entry.x;
    std::int32_t y = entry.y;
    std::int32_t pitch = ctx->pitch;

    if ((ctx->flags & 2u) == 0u) {
        const char* src = g_minimapGlyphTable_1428C96E0;
        if (ctx->alphaBuf) {
            for (std::int32_t r = 0; r < 27; ++r) {
                std::uint8_t* dst = ctx->alphaBuf + (y + r) * pitch + x;
                for (std::int32_t c = 0; c < 108; ++c) {
                    dst[c] = (src[r * 108 + c] == '.') ? 0xFFu : 0x00u;
                }
            }
            for (std::int32_t r = 0; r < 27; ++r) {
                std::uint8_t* dst = ctx->alphaBuf + (y + r) * pitch + x + 109;
                for (std::int32_t c = 0; c < 108; ++c) {
                    dst[c] = (src[r * 108 + c] == 'X') ? 0xFFu : 0x00u;
                }
            }
        } else {
            for (std::int32_t r = 0; r < 27; ++r) {
                std::uint32_t* dst = ctx->rgbaBuf + (y + r) * pitch + x;
                for (std::int32_t c = 0; c < 108; ++c) {
                    dst[c] = (src[r * 108 + c] == '.') ? 0xFFFFFFFFu : 0u;
                }
            }
            for (std::int32_t r = 0; r < 27; ++r) {
                std::uint32_t* dst = ctx->rgbaBuf + (y + r) * pitch + x + 109;
                for (std::int32_t c = 0; c < 108; ++c) {
                    dst[c] = (src[r * 108 + c] == 'X') ? 0xFFFFFFFFu : 0u;
                }
            }
        }
    } else {
        std::int32_t idx0 = y * pitch + x;
        std::int32_t idx1 = idx0 + pitch;
        if (ctx->alphaBuf) {
            ctx->alphaBuf[idx0] = 0xFFu;
            ctx->alphaBuf[idx0 + 1] = 0xFFu;
            ctx->alphaBuf[idx1] = 0xFFu;
            ctx->alphaBuf[idx1 + 1] = 0xFFu;
        } else {
            ctx->rgbaBuf[idx0] = 0xFFFFFFFFu;
            ctx->rgbaBuf[idx0 + 1] = 0xFFFFFFFFu;
            ctx->rgbaBuf[idx1] = 0xFFFFFFFFu;
            ctx->rgbaBuf[idx1 + 1] = 0xFFFFFFFFu;
        }
    }

    ctx->centerX = (static_cast<float>(entry.x) + 0.5f) * ctx->scaleX;
    ctx->centerY = (static_cast<float>(entry.y) + 0.5f) * ctx->scaleY;
}

// 0x1423133F0 (703B)
void BlendAccum_UpdateTileBlock(BlendAccumBlock* blk, std::uint8_t lane, std::uint32_t limit, std::uint32_t scale) {
    std::uint32_t laneIdx = lane;
    std::uint8_t* dst = blk->dstBuf + laneIdx * 0x1B0u;
    const std::uint8_t* src = blk->srcBuf + blk->srcFrame * 0x7FCu + laneIdx * 0x1B0u;
    const std::int32_t* rowW = blk->weights + laneIdx * 64;
    const std::uint8_t* rowDst = dst + 0xAF;
    const std::uint8_t* rowSrc = src + 0xAF;

    for (int outer = 0; outer < 2; ++outer) {
        for (int inner = 0; inner < 2; ++inner) {
            for (int r = 0; r < 6; ++r) {
                int cols = (r == 0) ? 3 : 6;
                for (int c = 0; c < cols; ++c) {
                    std::uint32_t w0 = static_cast<std::uint32_t>(rowW[0]);
                    std::uint32_t w1 = static_cast<std::uint32_t>(rowW[1]);
                    std::uint32_t w2 = static_cast<std::uint32_t>(rowW[2]);
                    std::uint32_t w3 = static_cast<std::uint32_t>(rowW[3]);
                    std::uint32_t sum12 = w1 + w2;
                    std::uint32_t sum012 = w0 + sum12;

                    std::uint32_t alpha0 = (w0 < limit) ? w0 : limit;
                    std::uint32_t a0 = (alpha0 * scale) / limit;
                    std::uint8_t v0 = (w0 == 0u) ? 0x80u : ClampBlendByte(((static_cast<std::uint64_t>(w3) << 8) + (w0 >> 1)) / w0);
                    dst[0xAE + r * 18 + c * 3] = static_cast<std::uint8_t>((rowSrc[r * 18 + c * 3 - 1] * (256 - a0) + v0 * a0 + 128) >> 8);

                    std::uint32_t alpha1 = (sum012 < limit) ? sum012 : limit;
                    std::uint32_t a1 = (alpha1 * scale) / limit;
                    std::uint8_t v1 = (sum012 == 0u) ? 0x80u : ClampBlendByte(((static_cast<std::uint64_t>(w0) << 8) + (sum012 >> 1)) / sum012);
                    dst[0xAF + r * 18 + c * 3] = static_cast<std::uint8_t>((rowSrc[r * 18 + c * 3] * (256 - a1) + v1 * a1 + 128) >> 8);

                    std::uint32_t alpha2 = (sum12 < limit) ? sum12 : limit;
                    std::uint32_t a2 = (alpha2 * scale) / limit;
                    std::uint8_t v2 = (sum12 == 0u) ? 0x80u : ClampBlendByte(((static_cast<std::uint64_t>(w1) << 8) + (sum12 >> 1)) / sum12);
                    dst[0xB0 + r * 18 + c * 3] = static_cast<std::uint8_t>((rowSrc[r * 18 + c * 3 + 1] * (256 - a2) + v2 * a2 + 128) >> 8);
                    rowW += 4;
                }
            }
        }
    }
    (void)rowDst;
}

// 0x142330690 (545B)
void Image_Interleave8x8DualPlane(
    const std::uint8_t* planeA,
    const std::uint8_t* planeB,
    std::int32_t srcStride,
    std::uint8_t* dst,
    std::int32_t dstStride) {
    for (int r = 0; r < 8; ++r) {
        std::uint8_t* out = dst + r * dstStride;
        for (int c = 0; c < 8; ++c) {
            out[c * 2] = planeA[c * srcStride + r];
            out[c * 2 + 1] = planeB[c * srcStride + r];
        }
    }
}

// 0x1422E4CE0 (539B)
void Image_ResampleHorizontal8Tap(
    std::uint8_t* dst,
    std::int64_t dstStride,
    const std::uint8_t* src,
    std::int64_t srcStride,
    std::int32_t dstWidth,
    std::int32_t srcWidth,
    std::int32_t rows,
    std::int32_t stepQ14,
    std::int32_t startPhaseQ14) {
    std::int32_t maxSrc = srcWidth - 1;
    for (std::int32_t y = 0; y < rows; ++y) {
        std::int32_t phase = startPhaseQ14;
        std::int32_t baseX = -1;
        for (std::int32_t x = 0; x < dstWidth; ++x) {
            const std::int16_t* k = g_resampleKernel_14293C010 + ((phase >> 8) * 8);
            std::int32_t acc = 64;
            for (std::int32_t t = 0; t < 8; ++t) {
                std::int32_t sx = ClampIndex(baseX + (t - 3), maxSrc);
                acc += static_cast<std::int32_t>(src[sx]) * k[t];
            }
            std::int32_t val = acc >> 7;
            if (val < 0) {
                val = 0;
            } else if (val > 255) {
                val = 255;
            }
            dst[x] = static_cast<std::uint8_t>(val);
            phase += stepQ14;
            baseX += phase >> 14;
            phase &= 0x3FFF;
        }
        src += srcStride;
        dst += dstStride;
    }
}

// 0x14208B510 (467B)
void EdgeRaster_MarkSpanBit(
    EdgeRasterGrid* grid,
    std::int16_t bitX,
    std::int32_t yStart,
    std::int32_t yEnd,
    const EdgeSpanNode* nodeA,
    const EdgeSpanNode* nodeB) {
    std::int32_t mask = -grid->alignMask;
    std::int32_t alignedStart = (yStart - 1 + grid->alignMask) & mask;
    std::int32_t alignedEnd = yEnd & mask;
    std::int32_t targetY = alignedStart;

    if (alignedStart > alignedEnd) {
        std::uint16_t flags = nodeA->flags;
        std::uint32_t mode = flags & 7u;
        if (alignedStart != alignedEnd + grid->alignMask) {
            return;
        }
        if (mode != 0u) {
            if (mode == 1u || mode == 5u) {
                if (nodeA->peer == nodeB && nodeA->dy <= 0) {
                    if ((flags & 0x10u) == 0u || (yEnd - yStart) < grid->bias) {
                        return;
                    }
                }
                if (nodeB->peer == nodeA && nodeA->yVal == bitX) {
                    if ((flags & 0x20u) == 0u || (yEnd - yStart) < grid->bias) {
                        return;
                    }
                }
                if (mode == 1u) {
                    targetY = alignedEnd;
                } else {
                    targetY = (((yEnd - 1 + yStart) / 2) + grid->bias) & mask;
                }
            } else if (mode == 4u) {
                targetY = (((yEnd - 1 + yStart) / 2) + grid->bias) & mask;
            } else {
                return;
            }
        } else {
            targetY = alignedEnd;
        }

        if (targetY < 0 || (targetY >> grid->shift) >= grid->rowCount) {
            targetY = (targetY < 0) ? alignedStart : alignedEnd;
        }
        std::int32_t testY = ((targetY == alignedStart) ? yEnd : (yStart - 1 + grid->alignMask)) & mask;
        std::int32_t testRow = testY >> grid->shift;
        if (testRow >= 0 && testRow < grid->rowCount) {
            std::uint8_t* ptr = grid->bits + (bitX >> 3) - testRow * grid->rowStride;
            if (grid->rowStride > 0) {
                ptr += (grid->rowCount - 1) * grid->rowStride;
            }
            if ((*ptr & (0x80u >> (bitX & 7))) != 0u) {
                return;
            }
        }
    }

    std::int32_t row = targetY >> grid->shift;
    if (row >= 0 && row < grid->rowCount) {
        std::uint8_t* ptr = grid->bits + (bitX >> 3) - row * grid->rowStride;
        if (grid->rowStride > 0) {
            ptr += (grid->rowCount - 1) * grid->rowStride;
        }
        *ptr |= static_cast<std::uint8_t>(0x80u >> (bitX & 7));
    }
}

// 0x1422C5980 (458B)
std::uint32_t Signal_WindowAverageU16(const std::uint16_t* center, std::int32_t rightCount, std::int32_t leftCount) {
    std::int32_t total = rightCount + leftCount;
    std::uint32_t sum = static_cast<std::uint32_t>(total >> 1);
    for (std::int32_t i = 0; i < rightCount; ++i) {
        sum += center[i + 1];
    }
    for (std::int32_t i = 0; i < leftCount; ++i) {
        sum += center[-(i + 1)];
    }
    unsigned long shift = 0;
    std::uint32_t tmp = static_cast<std::uint32_t>(total);
    while ((tmp & 1u) == 0u && shift < 31u) {
        tmp >>= 1;
        ++shift;
    }
    std::uint32_t avg = sum >> shift;
    if (rightCount == leftCount) {
        return avg;
    }
    std::uint32_t mul = (rightCount > leftCount * 2 || leftCount > rightCount * 2) ? 0x6667u : 0xAAABu;
    return (avg * mul) >> 17;
}

// 0x141A71430 (452B)
void Frustum_BuildNearFarCorners(const FrustumCornerInput* src, Float3 outCorners[8]) {
    float z = src->zDepth / src->wScale;
    for (int i = 0; i < 4; ++i) {
        float x = src->corners[i * 2];
        float y = src->corners[i * 2 + 1];
        outCorners[i] = { x, y, -z };
        outCorners[i + 4] = { x, y, z };
    }
}

// 0x14233EFC0 (450B)
std::uint32_t Block_Variance32x64(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::uint32_t* outSse) {
    std::uint32_t sse = 0;
    std::int32_t sum = 0;
    for (int y = 0; y < 64; ++y) {
        const std::uint8_t* s = src + y * srcStride;
        const std::uint8_t* r = ref + y * refStride;
        for (int x = 0; x < 32; ++x) {
            std::int32_t diff = static_cast<std::int32_t>(s[x]) - static_cast<std::int32_t>(r[x]);
            sum += diff;
            sse += static_cast<std::uint32_t>(diff * diff);
        }
    }
    *outSse = sse;
    std::int64_t sumSq = static_cast<std::int64_t>(sum) * static_cast<std::int64_t>(sum);
    return sse - static_cast<std::uint32_t>(sumSq >> 11);
}

// 0x141B7A110 (441B)
bool Poly_ProjectToViewport(const ProjectedView* view, ProjectedPolyBuf* poly, NdcBounds* bounds) {
    std::uint32_t srcIdx = poly->activeBank;
    std::uint32_t dstIdx = (srcIdx - 1u) & 1u;
    std::uint32_t count = poly->counts[srcIdx];

    for (std::uint32_t i = 0; i < count; ++i) {
        float lx = poly->verts[srcIdx][i].x - view->originX;
        float ly = poly->verts[srcIdx][i].y - view->originY;
        float lz = poly->verts[srcIdx][i].z - view->originZ;

        float cx = lx * view->row0.x + ly * view->row1.x + lz * view->row2.x + view->row3.x;
        float cy = lx * view->row0.y + ly * view->row1.y + lz * view->row2.y + view->row3.y;
        float cz = lx * view->row0.z + ly * view->row1.z + lz * view->row2.z + view->row3.z;
        float cw = lx * view->row0.w + ly * view->row1.w + lz * view->row2.w + view->row3.w;

        if (cw < 1.0e-6f) {
            bounds->minX = -1.0f;
            bounds->minY = -1.0f;
            bounds->maxX = 1.0f;
            bounds->maxY = 1.0f;
            return false;
        }
        float invW = 1.0f / cw;
        float nx = cx * invW;
        float ny = cy * invW;
        if (nx < bounds->minX) bounds->minX = nx;
        if (ny < bounds->minY) bounds->minY = ny;
        if (nx > bounds->maxX) bounds->maxX = nx;
        if (ny > bounds->maxY) bounds->maxY = ny;

        poly->verts[dstIdx][i].x = (nx + 1.0f) * 0.5f * view->width;
        poly->verts[dstIdx][i].y = (ny + 1.0f) * 0.5f * view->height;
        poly->verts[dstIdx][i].z = cz * invW;
    }
    return true;
}

// 0x1414B6650 (376B)
std::int32_t HiZ_TestRectVisibility(HiZContext* ctx, const HiZRectQuery* q, std::uint32_t mip) {
    const HiZPyramid* pyr = ctx->pyramid;
    std::int32_t w = static_cast<std::int32_t>(pyr->width >> mip);
    std::int32_t h = static_cast<std::int32_t>(pyr->height >> mip);
    const float* plane = pyr->data + pyr->mipOffsets[mip];

    std::int32_t x0 = ClampIndex(static_cast<std::int32_t>(static_cast<float>(w) * q->minU), w - 1);
    std::int32_t y0 = ClampIndex(static_cast<std::int32_t>(static_cast<float>(h) * q->minV), h - 1);
    std::int32_t x1 = ClampIndex(static_cast<std::int32_t>(static_cast<float>(w) * q->maxU + 0.5f), w - 1);
    std::int32_t y1 = ClampIndex(static_cast<std::int32_t>(static_cast<float>(h) * q->maxV + 0.5f), h - 1);

    for (std::int32_t y = y0; y <= y1; ++y) {
        const float* row = plane + y * w;
        for (std::int32_t x = x0; x <= x1; ++x) {
            if (q->depth < row[x]) {
                ctx->testedTiles += (y - y0) * (x1 - x0 + 1) + (x - x0) + 1;
                return 1;
            }
        }
    }
    ctx->testedTiles += (y1 - y0 + 1) * (x1 - x0 + 1);
    return 0;
}

// 0x14233EE50 (368B)
std::uint32_t Block_Variance32x32(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::uint32_t* outSse) {
    std::uint32_t sse = 0;
    std::int32_t sum = 0;
    for (int y = 0; y < 32; ++y) {
        const std::uint8_t* s = src + y * srcStride;
        const std::uint8_t* r = ref + y * refStride;
        for (int x = 0; x < 32; ++x) {
            std::int32_t diff = static_cast<std::int32_t>(s[x]) - static_cast<std::int32_t>(r[x]);
            sum += diff;
            sse += static_cast<std::uint32_t>(diff * diff);
        }
    }
    *outSse = sse;
    std::int64_t sumSq = static_cast<std::int64_t>(sum) * static_cast<std::int64_t>(sum);
    return sse - static_cast<std::uint32_t>(sumSq >> 10);
}

// 0x14233ECE0 (364B)
std::uint32_t Block_Variance32x16(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::uint32_t* outSse) {
    std::uint32_t sse = 0;
    std::int32_t sum = 0;
    for (int y = 0; y < 16; ++y) {
        const std::uint8_t* s = src + y * srcStride;
        const std::uint8_t* r = ref + y * refStride;
        for (int x = 0; x < 32; ++x) {
            std::int32_t diff = static_cast<std::int32_t>(s[x]) - static_cast<std::int32_t>(r[x]);
            sum += diff;
            sse += static_cast<std::uint32_t>(diff * diff);
        }
    }
    *outSse = sse;
    std::int64_t sumSq = static_cast<std::int64_t>(sum) * static_cast<std::int64_t>(sum);
    return sse - static_cast<std::uint32_t>(sumSq >> 9);
}

// 0x141B03A50 (347B)
void Raster_TraceDdaEdgeSpans(
    void*,
    const float p0[2],
    const float p1[2],
    const DdaEdgePair* edge) {
    std::int32_t step = (edge->x1 > edge->x0) ? 1 : -1;
    std::int32_t sampleX = (edge->x1 > edge->x0) ? (edge->x0 + 1) : edge->x0;
    std::int32_t curY = edge->y0;
    std::int32_t x = edge->x0;

    float slope = (p1[1] - p0[1]) / (p1[0] - p0[0]);
    float intercept = p0[1] - p0[0] * slope;
    float invSlope = 1.0f / slope;

    std::uint32_t idx = g_ddaSpanCount_142BC5440++;
    g_ddaSpanPoints_142BC5444[idx] = { curY, x };

    std::int32_t endX = edge->x1 + step;
    float fx = static_cast<float>(sampleX) * 4.166666507720947f;
    while (x != endX) {
        if (g_ddaSpanCount_142BC5440 > 0x3FEu) {
            return;
        }
        std::int32_t nextY = static_cast<std::int32_t>((fx - intercept) * invSlope * 0.23999999463558197f);
        if (nextY != curY) {
            g_ddaSpanPoints_142BC5444[g_ddaSpanCount_142BC5440++] = { nextY, x };
        }
        x += step;
        curY = nextY;
        g_ddaSpanPoints_142BC5444[g_ddaSpanCount_142BC5440++] = { nextY, x };
        fx += static_cast<float>(step) * 4.166666507720947f;
    }

    if (curY != edge->y1 && g_ddaSpanCount_142BC5440 < 0x400u) {
        g_ddaSpanPoints_142BC5444[g_ddaSpanCount_142BC5440++] = { edge->y1, edge->x1 };
    }
}
