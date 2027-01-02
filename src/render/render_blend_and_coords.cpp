#include "wow/render.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace wow {
namespace {

struct Mat4RowMajor {
    float m[4][4];
};

struct Vec4Pack {
    float x;
    float y;
    float z;
    float w;
};

struct SkinPaletteBinding {
    const Mat4RowMajor* palette;
    std::uint8_t pad0[0x18];
    std::int32_t indexA;
    std::int32_t indexB;
    std::uint8_t pad1[0x10];
    Vec4Pack tintA;
    Vec4Pack tintB;
};
static_assert(offsetof(SkinPaletteBinding, indexA) == 0x20, "indexA offset");
static_assert(offsetof(SkinPaletteBinding, tintA) == 0x38, "tintA offset");

struct ShaderUniformTarget {
    std::uint8_t pad0[0x90];
    Vec4Pack matRows[6];
    std::uint8_t pad1[0x60];
    Vec4Pack tintA;
    Vec4Pack tintB;
};
static_assert(offsetof(ShaderUniformTarget, matRows) == 0x90, "matRows offset");
static_assert(offsetof(ShaderUniformTarget, tintA) == 0x150, "tintA offset");

struct RmsLayout {
    std::uint8_t pad0[0x08];
    std::int32_t outStride;
    std::uint8_t pad1[0x14];
    const std::int16_t* segmentOffsets;
    std::uint8_t pad2[0x50];
    std::int32_t frameStrideFactor;
};
static_assert(offsetof(RmsLayout, segmentOffsets) == 0x20, "segmentOffsets offset");
static_assert(offsetof(RmsLayout, frameStrideFactor) == 0x78, "frameStrideFactor offset");

struct TileIndex2D {
    std::int32_t x;
    std::int32_t y;
};

struct SphereChildNode {
    std::uint8_t pad0[0x10];
    float center[3];
    std::uint8_t pad1[0x54];
    float radius;
};
static_assert(offsetof(SphereChildNode, center) == 0x10, "center offset");
static_assert(offsetof(SphereChildNode, radius) == 0x70, "radius offset");

struct SphereGroupNode {
    std::uint8_t pad0[0x08];
    float center[3];
    float radius;
    std::uint16_t pad1;
    std::uint16_t childCount;
    std::uint8_t pad2[0x84];
    const SphereChildNode* children[1];
};
static_assert(offsetof(SphereGroupNode, childCount) == 0x1A, "childCount offset");
static_assert(offsetof(SphereGroupNode, children) == 0xA0, "children offset");

struct PackedTextureHeader {
    std::uint16_t widthMinus1;
    std::uint16_t heightMinus1;
    std::uint32_t shapeBits;
    std::uint32_t flags;
};

struct TextureDescriptor {
    std::uint8_t format;
    std::uint8_t pad0[3];
    std::uint32_t mipCount;
    std::uint8_t swizzle[10];
    std::uint8_t pad1[2];
    std::uint32_t width;
    std::uint32_t height;
    std::uint32_t depth;
    std::uint32_t arraySize;
    std::uint32_t sampleCount;
    std::uint8_t sampleQuality;
    std::uint8_t pad2[0x13];
    std::uint8_t flag5;
    std::uint8_t flag6;
    std::uint8_t flag7;
};
static_assert(offsetof(TextureDescriptor, width) == 0x14, "width offset");
static_assert(offsetof(TextureDescriptor, sampleQuality) == 0x28, "sampleQuality offset");
static_assert(offsetof(TextureDescriptor, flag5) == 0x3C, "flag5 offset");

struct OctreeCornerMasks {
    std::uint32_t masks[25];
};

static inline void PackMatColumns(const Mat4RowMajor& m, Vec4Pack& outCol0, Vec4Pack& outCol1) {
    outCol0 = Vec4Pack{m.m[0][0], m.m[1][0], m.m[2][0], m.m[3][0]};
    outCol1 = Vec4Pack{m.m[0][1], m.m[1][1], m.m[2][1], m.m[3][1]};
}

static inline std::uint8_t ClampAddU8(std::uint8_t a, std::uint8_t b) {
    const std::uint32_t sum = static_cast<std::uint32_t>(a) + static_cast<std::uint32_t>(b);
    return static_cast<std::uint8_t>((sum > 255u) ? 255u : sum);
}

static inline std::uint8_t LerpChannelU8(std::uint8_t dst, std::uint8_t src, std::uint8_t alpha) {
    const std::uint32_t invAlpha = static_cast<std::uint8_t>(~alpha);
    const std::uint32_t termA = (static_cast<std::uint32_t>(dst) * invAlpha + 0x7Fu) >> 8u;
    const std::uint32_t termB = (static_cast<std::uint32_t>(src) * static_cast<std::uint32_t>(alpha) + 0x7Fu) >> 8u;
    return static_cast<std::uint8_t>(termA + termB);
}

} // namespace

// 0x141A761F0 (367B)
void RenderSkin_PackPaletteColumns(const SkinPaletteBinding* binding, ShaderUniformTarget* dst) {
    const Vec4Pack kId0{1.0f, 0.0f, 0.0f, 0.0f};
    const Vec4Pack kId1{0.0f, 1.0f, 0.0f, 0.0f};

    if (binding->indexA != -1) {
        PackMatColumns(binding->palette[binding->indexA], dst->matRows[0], dst->matRows[1]);
    } else {
        dst->matRows[0] = kId0;
        dst->matRows[1] = kId1;
    }

    if (binding->indexB != -1) {
        PackMatColumns(binding->palette[binding->indexB], dst->matRows[2], dst->matRows[3]);
    } else {
        dst->matRows[2] = kId0;
        dst->matRows[3] = kId1;
    }

    dst->matRows[4] = kId0;
    dst->matRows[5] = kId1;
    dst->tintA = binding->tintA;
    dst->tintB = binding->tintB;
}

// 0x141D5DBC0 (363B)
void RenderAudio_ComputeSegmentRms(
    const RmsLayout* layout,
    const float* samples,
    float* outRms,
    std::int32_t segmentCount,
    std::int32_t frameCount,
    std::int32_t channelScale) {
    constexpr float kRmsFloor = 1.0e-27f;
    const std::int32_t frameStep = channelScale * layout->frameStrideFactor;

    std::int32_t baseOffset = 0;
    for (std::int32_t frame = 0; frame < frameCount; ++frame) {
        for (std::int32_t seg = 0; seg < segmentCount; ++seg) {
            const std::int64_t start = static_cast<std::int64_t>(layout->segmentOffsets[seg]) * channelScale;
            const std::int64_t end = static_cast<std::int64_t>(layout->segmentOffsets[seg + 1]) * channelScale;
            float accum = kRmsFloor;
            for (std::int64_t i = start; i < end; ++i) {
                const float s = samples[baseOffset + i];
                accum += s * s;
            }
            outRms[frame * layout->outStride + seg] = std::sqrt(accum);
        }
        baseOffset += frameStep;
    }
}

// 0x141B19D10 (355B)
void RenderTerrain_ComputeTileSampleGrid(
    const TileIndex2D* tile,
    float outX[9],
    float outY[9]) {
    constexpr float kTileSize = 33.3333321f;
    constexpr float kOrigin = 17066.666f;
    static const float kOffsets[7] = {
        17062.5f,
        17058.332f,
        17054.166f,
        17050.0f,
        17045.832f,
        17041.666f,
        17037.5f
    };

    const float tx = static_cast<float>(tile->x) * kTileSize;
    const float ty = static_cast<float>(tile->y) * kTileSize;
    const float txNext = static_cast<float>(tile->x + 1) * kTileSize;
    const float tyNext = static_cast<float>(tile->y + 1) * kTileSize;

    outX[0] = kOrigin - ty;
    outY[0] = kOrigin - tx;
    for (int i = 0; i < 7; ++i) {
        outX[i + 1] = kOffsets[i] - ty;
        outY[i + 1] = kOffsets[i] - tx;
    }
    outX[8] = kOrigin - tyNext;
    outY[8] = kOrigin - txNext;
}

// 0x141150750 (332B)
void RenderBounds_RecomputeGroupSphere(SphereGroupNode* group) {
    if (group->childCount == 0u) {
        group->center[0] = 0.0f;
        group->center[1] = 0.0f;
        group->center[2] = 0.0f;
        group->radius = 0.0f;
        return;
    }

    float sumX = 0.0f;
    float sumY = 0.0f;
    float sumZ = 0.0f;
    for (std::uint16_t i = 0; i < group->childCount; ++i) {
        const SphereChildNode* child = group->children[i];
        sumX += child->center[0];
        sumY += child->center[1];
        sumZ += child->center[2];
    }

    const float invCount = 1.0f / static_cast<float>(group->childCount);
    const float cx = sumX * invCount;
    const float cy = sumY * invCount;
    const float cz = sumZ * invCount;
    group->center[0] = cx;
    group->center[1] = cy;
    group->center[2] = cz;

    float maxRadius = 0.0f;
    for (std::uint16_t i = 0; i < group->childCount; ++i) {
        const SphereChildNode* child = group->children[i];
        const float dx = child->center[0] - cx;
        const float dy = child->center[1] - cy;
        const float dz = child->center[2] - cz;
        const float reach = std::sqrt(dx * dx + dy * dy + dz * dz) + child->radius;
        if (reach > maxRadius) {
            maxRadius = reach;
        }
    }
    group->radius = maxRadius;
}

// 0x1406BC8E0 (236B)
void RenderBlend_AdditiveAlphaRgb(
    const std::uint8_t dst[4],
    const std::uint8_t src[4],
    std::uint8_t out[4]) {
    const std::uint8_t sumR = ClampAddU8(dst[0], src[0]);
    const std::uint8_t sumG = ClampAddU8(dst[1], src[1]);
    const std::uint8_t sumB = ClampAddU8(dst[2], src[2]);
    const std::uint8_t alpha = src[3];

    out[0] = LerpChannelU8(dst[0], sumR, alpha);
    out[1] = LerpChannelU8(dst[1], sumG, alpha);
    out[2] = LerpChannelU8(dst[2], sumB, alpha);
    out[3] = 0xFFu;
}

// 0x1404C02A0 (215B)
void RenderTex_UnpackHeader(const PackedTextureHeader* packed, TextureDescriptor* out) {
    const std::uint8_t fmt = static_cast<std::uint8_t>(packed->shapeBits & 0x0Fu);
    out->format = fmt;
    out->swizzle[0] = static_cast<std::uint8_t>(packed->shapeBits >> 4u);
    for (int i = 1; i < 10; ++i) {
        out->swizzle[i] = 0u;
    }

    out->width = static_cast<std::uint32_t>(packed->widthMinus1) + 1u;
    out->height = static_cast<std::uint32_t>(packed->heightMinus1) + 1u;
    const std::uint32_t ext = ((packed->shapeBits >> 12u) & 0x7FFu) + 1u;
    out->depth = (fmt == 8u) ? ext : 1u;
    out->arraySize = (fmt == 8u) ? 1u : ext;
    out->sampleCount = ((packed->shapeBits >> 23u) & 0x0Fu) + 1u;
    out->sampleQuality = static_cast<std::uint8_t>((packed->shapeBits >> 27u) & 0x07u);
    out->mipCount = packed->flags & 0x1Fu;
    out->flag5 = static_cast<std::uint8_t>((packed->flags >> 5u) & 1u);
    out->flag6 = static_cast<std::uint8_t>((packed->flags >> 6u) & 1u);
    out->flag7 = static_cast<std::uint8_t>((packed->flags >> 7u) & 1u);
}

// 0x1422A4E00 (231B)
void RenderOctree_BuildCornerMasks(
    OctreeCornerMasks* out,
    std::int32_t dim,
    std::uint32_t baseMask) {
    const std::uint32_t hi = baseMask | 0x38u;
    const std::uint32_t lo = baseMask | 0x07u;
    const std::uint32_t lowBits = baseMask & 0x07u;
    const std::uint32_t highBits = baseMask & 0x38u;

    out->masks[0] = baseMask;
    out->masks[1] = hi;
    out->masks[3] = lo;

    if (dim == 4) {
        out->masks[2] = baseMask & 0x3Cu;
        out->masks[4] = baseMask & 0x37u;
        out->masks[5] = 0x3Fu;
        out->masks[6] = lowBits | 0x10u;
        out->masks[7] = baseMask | 0x01u;
        out->masks[8] = hi;
        return;
    }

    out->masks[4] = lowBits;
    out->masks[2] = highBits;
    out->masks[17] = hi;
    out->masks[19] = 0x38u;
    out->masks[18] = (dim == 3) ? ((baseMask & 0x04u) | 0x38u) : 0x38u;
    out->masks[20] = highBits;

    out->masks[21] = lo;
    out->masks[23] = 0x07u;
    out->masks[22] = (dim == 3) ? ((baseMask & 0x30u) | 0x07u) : 0x07u;
    out->masks[24] = lowBits;

    out->masks[11] = 0x3Fu;
    out->masks[16] = 0u;
    out->masks[10] = 0u;
    out->masks[12] = highBits;
    out->masks[13] = lowBits;
    out->masks[14] = lo;
    out->masks[15] = hi;
    out->masks[9] = lo;

    out->masks[5] = 0x3Fu;
    out->masks[6] = lowBits;
    out->masks[7] = highBits;
    out->masks[8] = hi;
}

} // namespace wow
