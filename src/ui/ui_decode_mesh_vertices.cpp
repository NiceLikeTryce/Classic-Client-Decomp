#include "wow/ui.h"

#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct Vec2f {
    float u;
    float v;
};

struct BatchMeta {
    uint8_t highStart;
    uint8_t highEnd;
    uint8_t pad02[0x10];
    uint16_t startIdx;
    uint16_t endIdx;
    uint8_t flags;
    uint8_t pad17;
};

static_assert(sizeof(BatchMeta) == 0x18, "BatchMeta size mismatch");

struct MeshVertexSrc {
    uint8_t pad00[0x90];
    const BatchMeta* batches;
    uint8_t pad98[0x104];
    uint32_t batchCount;
    uint8_t pad1A0[0x118];
    const Vec3f* positions;
    const Vec3f* normals;
    const Vec2f* texCoords;
    uint8_t pad2D0[0x28];
    const uint16_t* extraStarts;
    const uint8_t* extraData;
};

struct DecodedVertex {
    Vec3f pos;
    Vec3f normal;
    uint32_t colorA;
    uint32_t colorB;
    Vec2f uv;
    uint8_t extra[0x10];
};

static_assert(sizeof(DecodedVertex) == 0x38, "DecodedVertex size mismatch");

struct MeshDecodeCursor {
    const MeshVertexSrc* src;
    const uint8_t* alphaOrMask;
    const uint8_t** colorAPtrs;
    const uint8_t** colorBPtrs;
    const uint32_t* colorAStrides;
    const uint32_t* colorBStrides;
    uint8_t** extraPtrs;
    const uint32_t* extraStrides;
};

static inline uint32_t PackBgraWithAlpha(const uint8_t* c, uint8_t alphaOr) {
    return static_cast<uint32_t>(c[2]) |
        (static_cast<uint32_t>(c[1]) << 8) |
        (static_cast<uint32_t>(c[0]) << 16) |
        (static_cast<uint32_t>(c[3] | alphaOr) << 24);
}

static inline uint32_t PackBgra(const uint8_t* c) {
    return static_cast<uint32_t>(c[2]) |
        (static_cast<uint32_t>(c[1]) << 8) |
        (static_cast<uint32_t>(c[0]) << 16) |
        (static_cast<uint32_t>(c[3]) << 24);
}

}  // namespace

// 0x141B1C830 (516B) - ui_decode_mesh_vertices
void ui_decode_mesh_vertices(const MeshDecodeCursor* cur, DecodedVertex* outVerts) {
    const MeshVertexSrc* src = cur->src;
    for (uint32_t b = 0; b < src->batchCount; ++b) {
        const BatchMeta& batch = src->batches[b];
        uint32_t start = batch.startIdx;
        uint32_t end = batch.endIdx;
        if ((batch.flags & 4U) != 0) {
            start |= static_cast<uint32_t>(batch.highStart) << 16;
            end |= static_cast<uint32_t>(batch.highEnd) << 16;
        }
        if (start > end) {
            continue;
        }

        const uint16_t extraStart = src->extraStarts[b];
        uint32_t extraIdx = extraStart;
        for (uint32_t v = start; v <= end; ++v) {
            const MeshVertexSrc* s = cur->src;
            outVerts->pos = s->positions[v];
            outVerts->normal = s->normals[v];
            outVerts->colorA = PackBgraWithAlpha(*cur->colorAPtrs, *cur->alphaOrMask);
            outVerts->colorB = PackBgra(*cur->colorBPtrs);
            outVerts->uv = s->texCoords[v];

            if (extraStart == 0xFFFFU) {
                for (int i = 0; i < 0x10; ++i) {
                    outVerts->extra[i] = 0;
                }
            } else {
                const uint8_t* ex = s->extraData + static_cast<uint64_t>(extraIdx) * 0x10ULL;
                for (int i = 0; i < 0x10; ++i) {
                    outVerts->extra[i] = ex[i];
                }
                ++extraIdx;
            }

            ++outVerts;
            *cur->colorAPtrs += static_cast<uint64_t>(*cur->colorAStrides) * 4ULL;
            *cur->colorBPtrs += static_cast<uint64_t>(*cur->colorBStrides) * 4ULL;
            *cur->extraPtrs += static_cast<uint64_t>(*cur->extraStrides) * 8ULL;
        }
    }
}
