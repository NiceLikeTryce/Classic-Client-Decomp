#include "wow/render.h"

#include <cstdint>
#include <emmintrin.h>
#include <intrin.h>

namespace wow {
namespace {

struct TriangleBatchInfo {
    std::uint8_t pad[0x06];
    std::uint16_t indexCount;
    std::uint32_t firstIndex;
};

struct MeshMaterialTable {
    std::uint8_t pad[0x2B0];
    const std::uint8_t* entries;
};

struct MeshMaterialSlot {
    std::uint32_t reserved;
    std::uint32_t flags;
    std::uint8_t pad[0x38];
};
static_assert(sizeof(MeshMaterialSlot) == 0x40, "MeshMaterialSlot size");

struct MeshTriangleSource {
    std::uint8_t pad0[0x18];
    MeshMaterialTable* materialTable;
    std::uint8_t pad1[0x0C];
    std::uint32_t renderFlags;
    std::uint8_t pad2[0x1E0];
    const std::uint16_t* batchIndices;
    std::uint8_t pad3[0x88];
    const std::uint8_t* triMeta;
    const std::uint16_t* triVerts;
};

struct MeshFilterMask {
    std::uint32_t reserved;
    std::uint32_t excludeMask;
};

struct MeshTriangleOutput {
    std::uint32_t count;
    std::uint8_t flags[0x400];
    std::uint16_t indices[1];
};

struct QuadBitmaskHeader {
    std::uint8_t pad[0x5C];
    std::uint32_t flags;
};

struct QuadBitmaskMesh {
    std::uint8_t pad0[0x20];
    QuadBitmaskHeader* header;
    std::uint8_t pad1[0x64];
    std::uint8_t rowMasks[8];
    std::uint8_t pad2[0x112];
    std::uint16_t baseVertex;
};

} // namespace

// 0x14233F600 (684B)
std::int32_t RenderBlock_Variance16x16(
    const std::uint8_t* src,
    std::int32_t srcStride,
    const std::uint8_t* ref,
    std::int32_t refStride,
    std::uint32_t* outSsd) {
    const __m128i zero = _mm_setzero_si128();
    __m128i ssdAcc = zero;
    __m128i sumAcc = zero;

    const std::int32_t srcBlockStep = srcStride * 16;
    const std::int32_t refBlockStep = refStride * 16;

    for (std::int32_t strip = 0; strip < 4; ++strip) {
        const std::uint8_t* sRow = src;
        const std::uint8_t* rRow = ref;
        __m128i stripSum = zero;

        for (std::int32_t y = 0; y < 16; ++y) {
            const auto* sVec = reinterpret_cast<const __m128i*>(sRow);
            const auto* rVec = reinterpret_cast<const __m128i*>(rRow);
            const __m128i s0 = _mm_loadu_si128(sVec);
            const __m128i s1 = _mm_loadu_si128(sVec + 1);
            const __m128i s2 = _mm_loadu_si128(sVec + 2);
            const __m128i s3 = _mm_loadu_si128(sVec + 3);

            const __m128i r0 = _mm_loadu_si128(rVec);
            const __m128i r1 = _mm_loadu_si128(rVec + 1);
            const __m128i r2 = _mm_loadu_si128(rVec + 2);
            const __m128i r3 = _mm_loadu_si128(rVec + 3);

            const __m128i d0l = _mm_sub_epi16(_mm_unpacklo_epi8(s0, zero), _mm_unpacklo_epi8(r0, zero));
            const __m128i d0h = _mm_sub_epi16(_mm_unpackhi_epi8(s0, zero), _mm_unpackhi_epi8(r0, zero));
            const __m128i d1l = _mm_sub_epi16(_mm_unpacklo_epi8(s1, zero), _mm_unpacklo_epi8(r1, zero));
            const __m128i d1h = _mm_sub_epi16(_mm_unpackhi_epi8(s1, zero), _mm_unpackhi_epi8(r1, zero));
            const __m128i d2l = _mm_sub_epi16(_mm_unpacklo_epi8(s2, zero), _mm_unpacklo_epi8(r2, zero));
            const __m128i d2h = _mm_sub_epi16(_mm_unpackhi_epi8(s2, zero), _mm_unpackhi_epi8(r2, zero));
            const __m128i d3l = _mm_sub_epi16(_mm_unpacklo_epi8(s3, zero), _mm_unpacklo_epi8(r3, zero));
            const __m128i d3h = _mm_sub_epi16(_mm_unpackhi_epi8(s3, zero), _mm_unpackhi_epi8(r3, zero));

            stripSum = _mm_add_epi16(stripSum, d0l);
            stripSum = _mm_add_epi16(stripSum, d0h);
            stripSum = _mm_add_epi16(stripSum, d1l);
            stripSum = _mm_add_epi16(stripSum, d1h);
            stripSum = _mm_add_epi16(stripSum, d2l);
            stripSum = _mm_add_epi16(stripSum, d2h);
            stripSum = _mm_add_epi16(stripSum, d3l);
            stripSum = _mm_add_epi16(stripSum, d3h);

            ssdAcc = _mm_add_epi32(ssdAcc, _mm_madd_epi16(d0l, d0l));
            ssdAcc = _mm_add_epi32(ssdAcc, _mm_madd_epi16(d0h, d0h));
            ssdAcc = _mm_add_epi32(ssdAcc, _mm_madd_epi16(d1l, d1l));
            ssdAcc = _mm_add_epi32(ssdAcc, _mm_madd_epi16(d1h, d1h));
            ssdAcc = _mm_add_epi32(ssdAcc, _mm_madd_epi16(d2l, d2l));
            ssdAcc = _mm_add_epi32(ssdAcc, _mm_madd_epi16(d2h, d2h));
            ssdAcc = _mm_add_epi32(ssdAcc, _mm_madd_epi16(d3l, d3l));
            ssdAcc = _mm_add_epi32(ssdAcc, _mm_madd_epi16(d3h, d3h));

            sRow += srcStride;
            rRow += refStride;
        }

        const __m128i lo = _mm_srai_epi32(_mm_unpacklo_epi16(stripSum, stripSum), 16);
        const __m128i hi = _mm_srai_epi32(_mm_unpackhi_epi16(stripSum, stripSum), 16);
        sumAcc = _mm_add_epi32(sumAcc, _mm_add_epi32(lo, hi));

        src += srcBlockStep;
        ref += refBlockStep;
    }

    __m128i ssdPair = _mm_add_epi32(ssdAcc, _mm_srli_si128(ssdAcc, 8));
    ssdPair = _mm_add_epi32(ssdPair, _mm_srli_si128(ssdPair, 4));
    const std::uint32_t ssd = static_cast<std::uint32_t>(_mm_cvtsi128_si32(ssdPair));
    *outSsd = ssd;

    __m128i sumPair = _mm_add_epi32(sumAcc, _mm_srli_si128(sumAcc, 8));
    sumPair = _mm_add_epi32(sumPair, _mm_srli_si128(sumPair, 4));
    const std::int64_t sum = _mm_cvtsi128_si32(sumPair);
    return static_cast<std::int32_t>(ssd - static_cast<std::uint32_t>((sum * sum) >> 12));
}

// 0x1422BF160 (689B)
void RenderTile_PadBorder16(
    std::int16_t* dst,
    std::int64_t dstStride,
    const std::int16_t* src,
    std::int64_t srcStride,
    const std::int16_t* leftSrc,
    std::int64_t leftStride,
    const std::int16_t* const topRows[2],
    std::int32_t width,
    std::int32_t height,
    std::uint32_t borderFlags) {
    std::int32_t startX = -2;
    std::int32_t endX = width + 2;
    std::int32_t startY = -2;
    std::int32_t endY = height + 2;

    if ((borderFlags & 4u) == 0) {
        std::int16_t* row = dst - 2 * dstStride - 2;
        for (std::int32_t y = 0; y < 2; ++y) {
            for (std::int32_t x = 0; x < width + 4; ++x) {
                row[x] = 0x7FFF;
            }
            row += dstStride;
        }
        startY = 0;
    }

    if ((borderFlags & 8u) == 0) {
        std::int16_t* row = dst + static_cast<std::int64_t>(height) * dstStride - 2;
        for (std::int32_t y = 0; y < 2; ++y) {
            for (std::int32_t x = 0; x < width + 4; ++x) {
                row[x] = 0x7FFF;
            }
            row += dstStride;
        }
        endY = height;
    }

    if ((borderFlags & 1u) == 0) {
        std::int16_t* row = dst + static_cast<std::int64_t>(startY) * dstStride - 2;
        for (std::int32_t y = startY; y < endY; ++y) {
            row[0] = 0x7FFF;
            row[1] = 0x7FFF;
            row += dstStride;
        }
        startX = 0;
    }

    if ((borderFlags & 2u) == 0) {
        std::int16_t* row = dst + static_cast<std::int64_t>(startY) * dstStride + width;
        for (std::int32_t y = startY; y < endY; ++y) {
            row[0] = 0x7FFF;
            row[1] = 0x7FFF;
            row += dstStride;
        }
        endX = width;
    }

    for (std::int32_t y = startY; y < 0; ++y) {
        std::int16_t* dstRow = dst + static_cast<std::int64_t>(y) * dstStride;
        const std::int16_t* refRow = topRows[y & 1];
        for (std::int32_t x = startX; x < endX; ++x) {
            dstRow[x] = refRow[x];
        }
    }

    for (std::int32_t y = 0; y < height; ++y) {
        std::int16_t* dstRow = dst + static_cast<std::int64_t>(y) * dstStride;
        const std::int16_t* refRow = leftSrc + static_cast<std::int64_t>(y) * leftStride + 2;
        for (std::int32_t x = startX; x < 0; ++x) {
            dstRow[x] = refRow[x];
        }
    }

    for (std::int32_t y = 0; y < endY; ++y) {
        std::int16_t* dstRow = dst + static_cast<std::int64_t>(y) * dstStride;
        const std::int16_t* srcRow = src + static_cast<std::int64_t>(y) * srcStride;
        const std::int32_t copyStart = (y < height) ? 0 : startX;
        for (std::int32_t x = copyStart; x < endX; ++x) {
            dstRow[x] = srcRow[x];
        }
    }
}

// 0x141AC7AF0 (685B)
void RenderMesh_EmitFilteredTriangles(
    const MeshTriangleSource* mesh,
    const TriangleBatchInfo* batch,
    const MeshFilterMask* filter,
    MeshTriangleOutput* out) {
    const std::uint32_t excludeMask = filter->excludeMask;
    const bool useMaterialAlpha = (mesh->renderFlags & 8u) != 0;
    const std::uint16_t* batchIndices = mesh->batchIndices + batch->firstIndex;
    const std::uint8_t* triMeta = mesh->triMeta;
    const std::uint16_t* triVerts = mesh->triVerts;
    const MeshMaterialSlot* materials = useMaterialAlpha
        ? reinterpret_cast<const MeshMaterialSlot*>(mesh->materialTable->entries)
        : nullptr;

    std::uint16_t* outVerts = out->indices;
    out->count = 0;

    for (std::uint32_t i = 0; i < batch->indexCount; ++i) {
        const std::uint16_t triIndex = batchIndices[i];
        const std::uint8_t metaFlag = triMeta[triIndex * 2];
        if (excludeMask != 0 && ((metaFlag & excludeMask) & 0x7Fu) != 0) {
            continue;
        }

        std::uint8_t packedFlag = metaFlag & 0x7Fu;
        if (useMaterialAlpha) {
            const std::uint8_t matIndex = triMeta[triIndex * 2 + 1];
            if (matIndex != 0xFFu && materials[matIndex].flags == 0x10u) {
                packedFlag |= 0x80u;
            }
        }

        out->flags[out->count] = packedFlag;
        const std::uint32_t vbase = static_cast<std::uint32_t>(triIndex) * 3u;
        outVerts[0] = triVerts[vbase];
        outVerts[1] = triVerts[vbase + 1u];
        outVerts[2] = triVerts[vbase + 2u];
        outVerts += 3;
        ++out->count;
    }
}

// 0x141B16D60 (306B)
void RenderMesh_EmitBitmaskQuads(
    const QuadBitmaskMesh* mesh,
    std::uint16_t* outIndices,
    std::uint32_t* outCount) {
    std::uint16_t base = mesh->baseVertex;
    const bool flipWinding = (mesh->header->flags & 0x20u) != 0;
    std::uint16_t emitted = 0;

    for (std::size_t row = 0; row < 8; ++row) {
        std::uint32_t mask = mesh->rowMasks[row];
        while (mask != 0) {
            unsigned long bit = 0;
            const std::uint16_t col = _BitScanForward(&bit, mask) ? static_cast<std::uint16_t>(bit + 1) : 0;
            const std::uint16_t idx = static_cast<std::uint16_t>(base + col);
            const std::uint16_t v0 = static_cast<std::uint16_t>(idx - 1u);
            const std::uint16_t v1 = static_cast<std::uint16_t>(v0 + 9u);
            const std::uint16_t v2 = static_cast<std::uint16_t>(v0 + 17u);
            const std::uint16_t v3 = static_cast<std::uint16_t>(v0 + 18u);

            if (flipWinding) {
                outIndices[0] = v2;
                outIndices[1] = v0;
                outIndices[2] = v1;
                outIndices[3] = v0;
                outIndices[4] = idx;
                outIndices[5] = v1;
                outIndices[6] = idx;
                outIndices[7] = v3;
                outIndices[8] = v1;
                outIndices[9] = v3;
                outIndices[10] = v2;
                outIndices[11] = v1;
            } else {
                outIndices[0] = v1;
                outIndices[1] = v0;
                outIndices[2] = v2;
                outIndices[3] = v1;
                outIndices[4] = idx;
                outIndices[5] = v0;
                outIndices[6] = v1;
                outIndices[7] = v3;
                outIndices[8] = idx;
                outIndices[9] = v1;
                outIndices[10] = v2;
                outIndices[11] = v3;
            }

            outIndices += 12;
            emitted = static_cast<std::uint16_t>(emitted + 12u);
            mask &= (mask - 1u);
        }
        base = static_cast<std::uint16_t>(base + 17u);
    }

    *outCount = emitted;
}

} // namespace wow
