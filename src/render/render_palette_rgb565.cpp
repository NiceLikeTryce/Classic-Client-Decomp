#include "wow/render.h"

#include <cstddef>
#include <cstdint>

namespace wow {
namespace {

struct TagPairNode {
    std::uint8_t pad0[0xE0];
    std::uint8_t skip;
    std::uint8_t pad1[0x1F];
    std::uint8_t hasSecond;
    std::uint8_t pad2[0x1F];
    std::int8_t tagA;
    std::uint8_t pad3[0x1F];
    std::int8_t tagB;
};
static_assert(offsetof(TagPairNode, hasSecond) == 0x100, "hasSecond offset");
static_assert(offsetof(TagPairNode, tagA) == 0x120, "tagA offset");
static_assert(offsetof(TagPairNode, tagB) == 0x140, "tagB offset");

struct PaletteSource {
    std::uint8_t pad0[0x9C];
    std::uint8_t rgba[256][4];
};
static_assert(offsetof(PaletteSource, rgba) == 0x9C, "rgba offset");

} // namespace

// 0x1422AD7C0 (179B)
std::int32_t RenderCodec_CompareTagsLt2(
    const std::uint8_t* baseA,
    const std::uint8_t* baseB,
    std::int32_t offB,
    std::int32_t offA,
    std::int32_t enableA,
    std::int32_t enableB) {
    std::int32_t counts[2] = {0, 0};

    if (enableA != 0) {
        const auto* node = reinterpret_cast<const TagPairNode*>(baseA + offA);
        if (node->skip == 0u) {
            if (node->tagA < 2) {
                counts[node->tagA]++;
            }
            if (node->hasSecond != 0u && node->tagB < 2) {
                counts[node->tagB]++;
            }
        }
    }

    if (enableB != 0) {
        const auto* node = reinterpret_cast<const TagPairNode*>(baseB + offB);
        if (node->skip == 0u) {
            if (node->tagA < 2) {
                counts[node->tagA]++;
            }
            if (node->hasSecond != 0u && node->tagB < 2) {
                counts[node->tagB]++;
            }
        }
    }

    if (counts[0] == counts[1]) {
        return 1;
    }
    return (counts[0] < counts[1]) ? 0 : 2;
}

// 0x1422ADA50 (178B)
std::int32_t RenderCodec_CompareTagsThreshold4(
    const std::uint8_t* baseA,
    const std::uint8_t* baseB,
    std::int32_t offB,
    std::int32_t offA,
    std::int32_t enableA,
    std::int32_t enableB) {
    std::int32_t counts[2] = {0, 0};

    if (enableA != 0) {
        const auto* node = reinterpret_cast<const TagPairNode*>(baseA + offA);
        if (node->skip == 0u) {
            counts[(node->tagA >= 4) ? 1 : 0]++;
            if (node->hasSecond != 0u) {
                counts[(node->tagB >= 4) ? 1 : 0]++;
            }
        }
    }

    if (enableB != 0) {
        const auto* node = reinterpret_cast<const TagPairNode*>(baseB + offB);
        if (node->skip == 0u) {
            counts[(node->tagA >= 4) ? 1 : 0]++;
            if (node->hasSecond != 0u) {
                counts[(node->tagB >= 4) ? 1 : 0]++;
            }
        }
    }

    if (counts[0] == counts[1]) {
        return 1;
    }
    return (counts[0] < counts[1]) ? 0 : 2;
}

// 0x142360990 (175B)
void RenderTex_BlitIndexedRgb565(
    const PaletteSource* source,
    std::uint16_t* dst,
    const std::uint8_t* indices,
    std::uint32_t count) {
    std::uint16_t palette565[256];
    for (std::size_t i = 0; i < 256u; ++i) {
        const std::uint16_t r = static_cast<std::uint16_t>(source->rgba[i][0] >> 3u);
        const std::uint16_t g = static_cast<std::uint16_t>(source->rgba[i][1] & 0xFCu);
        const std::uint16_t b = static_cast<std::uint16_t>(source->rgba[i][2] & 0xF8u);
        palette565[i] = static_cast<std::uint16_t>((((b << 5u) + g) << 3u) + r);
    }

    for (std::uint32_t i = 0u; i < count; ++i) {
        dst[i] = palette565[indices[i]];
    }
}

} // namespace wow
