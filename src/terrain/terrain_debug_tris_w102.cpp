#include "wow/terrain.h"

#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

using GetFlagsFn = uint32_t (*)(int64_t);
using XformPtFn = void (*)(void*, const __m128*);
using BuildTriFn = void (*)(void*, const void*, const void*, const void*);
using PushDebugTriFn = void (*)(void*, uint32_t, uint32_t);

const auto fn_getFlags = reinterpret_cast<GetFlagsFn>(0x14020B5C0ULL);
const auto fn_xformPt = reinterpret_cast<XformPtFn>(0x14159B130ULL);
const auto fn_buildTri = reinterpret_cast<BuildTriFn>(0x1415A7660ULL);
const auto fn_pushDebugTri = reinterpret_cast<PushDebugTriFn>(0x141B39390ULL);

static const uint32_t* const g_cntA = reinterpret_cast<const uint32_t*>(0x14324DF30ULL);
static const uint16_t* const g_idxA = reinterpret_cast<const uint16_t*>(0x143249F30ULL);
static const uint32_t* const g_cntB = reinterpret_cast<const uint32_t*>(0x14324DF34ULL);
static const uint16_t* const g_idxB = reinterpret_cast<const uint16_t*>(0x14324DF40ULL);

static inline void xformVert(__m128* mat, const float* v, float* out) {
    __m128 p = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(v[1]), mat[16]),
                   _mm_mul_ps(_mm_set1_ps(v[0]), mat[15])),
        _mm_add_ps(_mm_mul_ps(_mm_set1_ps(v[2]), mat[17]), mat[18]));
    fn_xformPt(out, &p);
}

} // namespace

// 0x141B245A0 (1738B) - TerrainBatchDebugTriangles
uint16_t TerrainBatchDebugTriangles(int64_t obj, int64_t batch, int64_t /*unused*/, int64_t node, int32_t flagOr) {
    __m128* mat = *reinterpret_cast<__m128* const*>(node + 24);
    const auto* verts = *reinterpret_cast<const float* const*>(obj + 552);
    const auto* tris = *reinterpret_cast<const uint16_t* const*>(obj + 544);

    if (fn_getFlags(obj) & 0x4000000u) {
        uint32_t nA = *g_cntA;
        for (uint32_t i = 0; i < nA; ++i) {
            uint32_t base = 3u * g_idxA[i];
            float p0[3], p1[3], p2[3];
            xformVert(mat, verts + 3u * tris[base + 2], p0);
            xformVert(mat, verts + 3u * tris[base + 1], p1);
            xformVert(mat, verts + 3u * tris[base + 0], p2);
            float triBuf[15]{};
            triBuf[2] = 1.0f;
            fn_buildTri(triBuf, p2, p1, p0);
            fn_pushDebugTri(triBuf, 2147418112u, 0);
        }

        uint32_t nB = *g_cntB;
        for (uint32_t i = 0; i < nB; ++i) {
            uint32_t base = 3u * g_idxB[i];
            float p0[3], p1[3], p2[3];
            xformVert(mat, verts + 3u * tris[base + 2], p2);
            xformVert(mat, verts + 3u * tris[base + 1], p1);
            xformVert(mat, verts + 3u * tris[base + 0], p0);
            float triBuf[15]{};
            triBuf[2] = 1.0f;
            fn_buildTri(triBuf, p0, p1, p2);
            fn_pushDebugTri(triBuf, 2130771712u, 0);
        }
    }

    auto* b = reinterpret_cast<uint8_t*>(batch);
    *reinterpret_cast<uint32_t*>(b + 186400) |= static_cast<uint32_t>(flagOr);

    uint32_t count = *g_cntB;
    uint16_t ret = static_cast<uint16_t>(count - 1);
    if (count - 1 > 0x1FFFu) return ret;

    uint32_t entryIdx = *reinterpret_cast<uint32_t*>(b + 186396);
    uint32_t idxUsed = *reinterpret_cast<uint32_t*>(b + 186388);
    uint32_t triUsed = *reinterpret_cast<uint32_t*>(b + 186392);
    if (entryIdx + 1 >= 0x180u || idxUsed + 3u * count >= 0xC000u || triUsed + count >= 0x4000u) {
        *reinterpret_cast<uint32_t*>(b + 186400) |= 1u;
        return static_cast<uint16_t>(idxUsed + 3u * count);
    }

    *reinterpret_cast<uint32_t*>(b + 186396) = entryIdx + 1;
    uint8_t* dst = *reinterpret_cast<uint8_t**>(b + 186376) + 80ULL * entryIdx;
    std::memset(dst, 0, 80);
    *reinterpret_cast<uint16_t*>(dst + 60) = 0xFFFFu;
    *reinterpret_cast<int64_t*>(dst + 72) = node;

    uint16_t* dstIdx = nullptr;
    if (idxUsed + 3u * count >= 0xC000u) {
        *reinterpret_cast<uint32_t*>(b + 186400) |= 1u;
    } else {
        *reinterpret_cast<uint32_t*>(b + 186388) = idxUsed + 3u * count;
        dstIdx = reinterpret_cast<uint16_t*>(b + 2ULL * (idxUsed + 27652u));
    }

    uint16_t* dstTri = nullptr;
    if (triUsed + count >= 0x4000u) {
        *reinterpret_cast<uint32_t*>(b + 186400) |= 1u;
    } else {
        *reinterpret_cast<uint32_t*>(b + 186392) = triUsed + count;
        dstTri = reinterpret_cast<uint16_t*>(b + 2ULL * triUsed + 153608u);
    }

    *reinterpret_cast<const __m128**>(dst) = mat + 15;
    *reinterpret_cast<uint64_t*>(dst + 8) = *reinterpret_cast<const uint64_t*>(obj + 552);
    *reinterpret_cast<uint64_t*>(dst + 16) = *reinterpret_cast<const uint64_t*>(obj + 544);
    *reinterpret_cast<uint16_t*>(dst + 58) = static_cast<uint16_t>(count);
    *reinterpret_cast<uint16_t*>(dst + 56) = static_cast<uint16_t>(3u * count);

    uint16_t minV = *reinterpret_cast<uint16_t*>(dst + 60);
    uint16_t maxV = *reinterpret_cast<uint16_t*>(dst + 62);
    uint32_t out = 0;
    for (uint32_t i = 0; i < count; ++i) {
        uint16_t t = g_idxB[i];
        dstTri[i] = t;
        uint32_t base = 3u * t;
        for (int k = 0; k < 3; ++k) {
            uint16_t v = tris[base + k];
            dstIdx[out++] = v;
            if (v < minV) minV = v;
            if (v > maxV) maxV = v;
        }
    }
    *reinterpret_cast<uint16_t*>(dst + 60) = minV;
    *reinterpret_cast<uint16_t*>(dst + 62) = maxV;
    *reinterpret_cast<uint16_t**>(dst + 40) = dstIdx;
    *reinterpret_cast<uint16_t**>(dst + 48) = dstTri;
    return maxV;
}

} // namespace wow
