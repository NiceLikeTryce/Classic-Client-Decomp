#include "wow/render.h"

#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

namespace {

using ClipQuadFn = uint64_t (*)(__m128*, uint32_t);
using EmitTriFn = uint64_t (*)(int64_t, const __m128*, const __m128*, const __m128*, int32_t, int32_t);

const auto fn_clipQuad = reinterpret_cast<ClipQuadFn>(0x1414B5370ULL);
const auto fn_emitTri = reinterpret_cast<EmitTriFn>(0x14252DBC0ULL);

static const uint16_t* const g_faceIndices = reinterpret_cast<const uint16_t*>(0x1427D703CULL);
static const __m128* const g_fallbackVert = reinterpret_cast<const __m128*>(0x1425E8320ULL);

static inline __m128 projectVert(__m128 v, float* minZ) {
    float p[4];
    _mm_storeu_ps(p, v);
    __m128 out;
    if (std::fabs(p[3]) > 1.1754944e-35f) {
        float iw = 1.0f / p[3];
        out = _mm_set_ps(iw, iw * p[2], 0.5f - (iw * p[1]) * 0.5f, (iw * p[0]) * 0.5f + 0.5f);
    } else {
        out = *g_fallbackVert;
    }
    float z = _mm_shuffle_ps(out, out, 0xAA).m128_f32[0];
    if (z < *minZ) *minZ = z;
    return out;
}

} // namespace

// 0x14252CD50 (1743B) - RenderFrustumClipAndProjectBox
uint64_t __fastcall RenderFrustumClipAndProjectBox(int64_t* ctx, const __m128* verts, const uint32_t* masks) {
    const uint16_t* idx = g_faceIndices;
    uint64_t res = 0;

    for (int32_t face = 0; face < 6; ++face, idx += 4) {
        uint8_t buf[336]{};
        auto* poly = reinterpret_cast<__m128*>(buf);
        auto* counts = reinterpret_cast<uint32_t*>(buf + 320);
        uint32_t& activeIdx = *reinterpret_cast<uint32_t*>(buf + 328);
        activeIdx = 0;
        counts[0] = 4;

        uint32_t m0 = masks[idx[-2]], m1 = masks[idx[-1]], m2 = masks[idx[0]], m3 = masks[idx[1]];
        poly[0] = verts[idx[-2]];
        poly[1] = verts[idx[-1]];
        poly[2] = verts[idx[0]];
        poly[3] = verts[idx[1]];

        uint32_t allAnd = (m0 & m1 & m2 & m3) & 0x1Fu;
        uint32_t anyOr = m0 | m1 | m2 | m3;
        if (allAnd) continue;
        if (anyOr) {
            res = fn_clipQuad(poly, anyOr);
            if (counts[activeIdx] < 3u) continue;
        }

        uint32_t n = counts[activeIdx];
        __m128* dst = poly + 10ULL * activeIdx;
        int64_t target = *ctx;
        auto* minZ = reinterpret_cast<float*>(target + 124);
        for (uint32_t i = 0; i < n; ++i) {
            dst[i] = projectVert(dst[i], minZ);
        }

        if (n != 2u) {
            const __m128* fan = dst + (n - 1u);
            for (uint32_t i = 0; i + 2u < n; ++i) {
                res = fn_emitTri(reinterpret_cast<int64_t>(ctx), fan, dst + i, dst + i + 1, 0, face);
            }
        }
    }
    return res;
}

} // namespace wow
