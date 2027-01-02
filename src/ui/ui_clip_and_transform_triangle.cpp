#include "wow/ui.h"

#include <cstdint>

// 0x141B2B1A0 (494B) - ui_clip_and_transform_triangle_141B2B1A0

namespace {

struct TriCache {
    float matrix[4][4];
    float bboxMin[4];
    float bboxMax[4];
    float cachedVerts[16][4];
    int32_t cachedIndices[16];
    const float* vertices;
};

void transform_cached(TriCache* cache, uint32_t idx, const float* v) {
    uint32_t slot = idx & 0x0Fu;
    if (cache->cachedIndices[slot] == static_cast<int32_t>(idx)) {
        return;
    }
    for (int c = 0; c < 4; ++c) {
        cache->cachedVerts[slot][c] =
            v[0] * cache->matrix[0][c] +
            v[1] * cache->matrix[1][c] +
            v[2] * cache->matrix[2][c] +
            cache->matrix[3][c];
    }
    cache->cachedIndices[slot] = static_cast<int32_t>(idx);
}

void copy_vec3(float* dst, const float* src) {
    dst[0] = src[0];
    dst[1] = src[1];
    dst[2] = src[2];
}

}  // namespace

uint8_t ui_clip_and_transform_triangle_141B2B1A0(TriCache* cache, uint32_t i0, uint32_t i1,
                                                 uint32_t i2, float* outTri) {
    const float* v0 = cache->vertices + static_cast<size_t>(i0) * 3u;
    const float* v1 = cache->vertices + static_cast<size_t>(i1) * 3u;
    const float* v2 = cache->vertices + static_cast<size_t>(i2) * 3u;

    for (int axis = 0; axis < 3; ++axis) {
        if (v0[axis] < cache->bboxMin[axis] && v1[axis] < cache->bboxMin[axis] &&
            v2[axis] < cache->bboxMin[axis]) {
            return 0;
        }
        if (v0[axis] > cache->bboxMax[axis] && v1[axis] > cache->bboxMax[axis] &&
            v2[axis] > cache->bboxMax[axis]) {
            return 0;
        }
    }

    transform_cached(cache, i0, v0);
    copy_vec3(outTri + 0, cache->cachedVerts[i0 & 0x0Fu]);

    transform_cached(cache, i1, v1);
    copy_vec3(outTri + 3, cache->cachedVerts[i1 & 0x0Fu]);

    transform_cached(cache, i2, v2);
    copy_vec3(outTri + 6, cache->cachedVerts[i2 & 0x0Fu]);
    return 1;
}
