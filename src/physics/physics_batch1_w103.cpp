#include "wow/core.h"
#include <cstdint>
#include <xmmintrin.h>

namespace {
using SupportFn = std::int32_t(__fastcall*)(std::uint64_t shape, __m128* dir, std::uint32_t hint);
using BuildManifoldFn = std::int64_t(__fastcall*)(
    __m128* ctx, __m128* out, std::int64_t featB, std::uint64_t shapeB,
    std::int32_t featA, std::uint64_t shapeA, __m128* extra);
using ClipPolyFn = std::int32_t(__fastcall*)(
    __m128* dst, __m128* src, std::int32_t count, __m128* nrm, __m128* planeD, std::int32_t idx);
using ReduceManifoldFn = void(__fastcall*)(__m128* out, __m128* pts, std::int32_t count);

inline __m128 SignMask() {
    return *reinterpret_cast<const __m128*>(0x1425E7740ULL);
}
inline __m128 HalfVec() {
    return *reinterpret_cast<const __m128*>(0x14296B4D0ULL);
}
inline __m128 EpsZero() {
    return *reinterpret_cast<const __m128*>(0x14296B6C0ULL);
}
inline float Dot3(__m128 a, __m128 b) {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    return (p.m128_f32[0] + s.m128_f32[0]) + _mm_shuffle_ps(s, s, 85).m128_f32[0];
}
inline __m128 MulMat3(__m128 v, const __m128* m) {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0), m[0]),
                   _mm_mul_ps(_mm_shuffle_ps(v, v, 85), m[1])),
        _mm_mul_ps(_mm_shuffle_ps(v, v, 170), m[2]));
}
} // namespace

// 0x142429500 (1938B) - Physics_Polytope_BuildClippedContacts
extern "C" std::int64_t __fastcall Physics_Polytope_BuildClippedContacts(
    __m128* a1, __m128* a2, std::uint64_t a3) {
    std::int64_t featB = *reinterpret_cast<const std::int32_t*>(a3 + 20);
    std::uint32_t hint = *reinterpret_cast<const std::uint32_t*>(a3 + 16);
    std::uint64_t shapeB = a1[8].m128_u64[1];
    std::uint64_t shapeA = a1[8].m128_u64[0];
    __m128 nrmLocal = *reinterpret_cast<const __m128*>(
        *reinterpret_cast<const std::uint64_t*>(shapeB + 24) + 16ULL * featB);
    __m128 negDir = _mm_xor_ps(MulMat3(nrmLocal, a1), SignMask());
    std::int32_t featA = reinterpret_cast<SupportFn>(0x142407810ULL)(shapeA, &negDir, hint);
    std::int64_t res = reinterpret_cast<BuildManifoldFn>(0x142427FE0ULL)(
        a1, a2, featB, shapeB, featA, shapeA, a1 + 4);
    a2[12] = _mm_xor_ps(MulMat3(a2[12], a1), SignMask());
    std::int32_t count = a2[15].m128_i16[3];
    for (std::int32_t i = 0; i < count; ++i) {
        __m128 p = *a2;
        std::uint64_t packed = a2[1].m128_u64[0];
        std::uint64_t swapped = 0;
        auto* sb = reinterpret_cast<std::uint8_t*>(&swapped);
        auto* pb = reinterpret_cast<const std::uint8_t*>(&packed);
        sb[0] = pb[1];
        sb[1] = pb[0];
        sb[2] = pb[3];
        sb[3] = pb[2];
        a2[1].m128_u64[0] = swapped;
        *a2 = _mm_add_ps(MulMat3(p, a1), a1[3]);
        a2 += 3;
    }
    return res;
}

// 0x142422010 (1486B) - Physics_Polytope_ClipTriangleFace
extern "C" std::uint8_t __fastcall Physics_Polytope_ClipTriangleFace(
    __m128* a1, __m128* a2, std::uint64_t a3) {
    __m128 normal = a1[11];
    std::uint32_t hint = *reinterpret_cast<const std::uint32_t*>(a3 + 36);
    std::uint64_t shape = a1[16].m128_u64[0];
    __m128 negDir = _mm_xor_ps(MulMat3(normal, a1 + 4), SignMask());
    std::int32_t faceIdx = reinterpret_cast<SupportFn>(0x142407810ULL)(shape, &negDir, hint);

    const std::uint64_t* sh = reinterpret_cast<const std::uint64_t*>(shape);
    std::uint64_t vertsBase = sh[2];
    std::uint64_t faceMap = sh[4];
    std::uint64_t edgesBase = sh[5];
    std::uint32_t matId = a1[18].m128_u32[0];

    struct ClipVert {
        __m128 pos;
        std::uint32_t edgeKey;
        std::uint32_t pad0;
        std::uint8_t flag;
        std::uint8_t vertIdx;
        std::uint16_t tag;
        std::uint32_t matId;
    };
    ClipVert bufA[64];
    ClipVert bufB[64];

    std::uint32_t edge = *reinterpret_cast<const std::uint8_t*>(faceMap + faceIdx);
    std::uint32_t startNext = *reinterpret_cast<const std::uint8_t*>(edgesBase + 4ULL * edge + 3);
    std::uint32_t nextEdge = startNext;
    std::int32_t vertCount = 0;
    do {
        std::uint8_t vi = *reinterpret_cast<const std::uint8_t*>(edgesBase + 4ULL * edge + 1);
        ClipVert& cv = bufA[vertCount++];
        cv.flag = 0;
        cv.edgeKey = edge & 0xFFFEu;
        cv.tag = 512;
        cv.vertIdx = vi;
        cv.matId = matId;
        __m128 lv = *reinterpret_cast<const __m128*>(vertsBase + 16ULL * vi);
        cv.pos = _mm_add_ps(MulMat3(lv, a1), a1[3]);
        edge = nextEdge;
        nextEdge = *reinterpret_cast<const std::uint8_t*>(edgesBase + 4ULL * nextEdge + 3);
    } while (nextEdge != startNext && vertCount < 32);

    __m128* curSrc = reinterpret_cast<__m128*>(bufA);
    __m128* curDst = reinterpret_cast<__m128*>(bufB);
    __m128 planeW = _mm_shuffle_ps(normal, normal, 255);
    __m128 nCross = _mm_shuffle_ps(normal, normal, 201);
    __m128 prevV = a1[10];
    __m128 radius = a1[17];
    __m128 half = HalfVec();

    auto clipFn = reinterpret_cast<ClipPolyFn>(0x1424235A0ULL);
    for (std::int32_t i = 0; i < 3; ++i) {
        __m128 edgeV = _mm_sub_ps(a1[8 + i], prevV);
        __m128 cross = _mm_sub_ps(
            _mm_mul_ps(nCross, edgeV),
            _mm_mul_ps(_mm_shuffle_ps(edgeV, edgeV, 201), normal));
        cross = _mm_shuffle_ps(cross, cross, 201);
        float len2 = Dot3(cross, cross);
        __m128 lenSq = _mm_set1_ps(len2);
        __m128 rsq = _mm_rsqrt_ps(lenSq);
        __m128 unit = _mm_mul_ps(
            _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half,
                _mm_mul_ps(_mm_mul_ps(rsq, rsq), _mm_mul_ps(lenSq, half))), rsq), rsq),
            cross);
        __m128 planeD = _mm_add_ps(_mm_set1_ps(Dot3(unit, prevV)), radius);
        vertCount = clipFn(curDst, curSrc, vertCount, &unit, &planeD, i);
        prevV = a1[8 + i];
        __m128* tmp = curSrc;
        curSrc = curDst;
        curDst = tmp;
    }

    __m128 contacts[96];
    std::int32_t outCount = 0;
    for (std::int32_t i = 0; i < vertCount; ++i) {
        __m128 p = curSrc[2 * i];
        __m128 dist = _mm_sub_ps(_mm_set1_ps(Dot3(p, normal)), planeW);
        if (_mm_movemask_ps(_mm_cmple_ps(dist, radius)) == 15 && outCount < 32) {
            std::int32_t base = 3 * outCount++;
            contacts[base] = _mm_sub_ps(p, _mm_mul_ps(dist, normal));
            contacts[base + 1].m128_u64[0] = curSrc[2 * i + 1].m128_u64[1];
            contacts[base + 1].m128_f32[2] = dist.m128_f32[0] - radius.m128_f32[0];
            contacts[base + 1].m128_i32[3] = 0;
        }
    }

    a2[12] = normal;
    if (outCount <= 4) {
        for (std::int32_t i = 0; i < outCount; ++i) {
            a2[3 * i] = contacts[3 * i];
            a2[3 * i + 1].m128_u64[0] = contacts[3 * i + 1].m128_u64[0];
            a2[3 * i + 1].m128_i32[2] = contacts[3 * i + 1].m128_i32[2];
        }
        a2[15].m128_i16[3] = static_cast<std::int16_t>(outCount);
        return 1;
    }
    reinterpret_cast<ReduceManifoldFn>(0x142423850ULL)(a2, contacts, outCount);
    return 1;
}

// 0x1424296F0 (1442B) - Physics_Polytope_BuildMinkowskiGaussFace
extern "C" std::uint8_t __fastcall Physics_Polytope_BuildMinkowskiGaussFace(
    __m128* a1, const std::int32_t* a2) {
    const std::uint64_t* shA = reinterpret_cast<const std::uint64_t*>(a1[8].m128_u64[0]);
    const std::uint64_t* shB = reinterpret_cast<const std::uint64_t*>(a1[8].m128_u64[1]);
    const std::uint8_t* edgeA = reinterpret_cast<const std::uint8_t*>(shA[5] + 4ULL * a2[0]);
    const std::uint8_t* edgeB = reinterpret_cast<const std::uint8_t*>(shB[5] + 4ULL * a2[1]);

    __m128 nB0 = *reinterpret_cast<const __m128*>(shB[3] + 16ULL * edgeB[2]);
    __m128 nB1 = *reinterpret_cast<const __m128*>(shB[3] + 16ULL * edgeB[6]);

    __m128 dirB = _mm_sub_ps(
        *reinterpret_cast<const __m128*>(shB[2] + 16ULL * edgeB[4 * static_cast<std::int8_t>(edgeB[0]) + 1]),
        *reinterpret_cast<const __m128*>(shB[2] + 16ULL * edgeB[1]));
    __m128 dirA = _mm_sub_ps(
        *reinterpret_cast<const __m128*>(shA[2] + 16ULL * edgeA[4 * static_cast<std::int8_t>(edgeA[0]) + 1]),
        *reinterpret_cast<const __m128*>(shA[2] + 16ULL * edgeA[1]));

    __m128 dB_inA = MulMat3(dirB, a1);
    __m128 nB0_inA = MulMat3(nB0, a1);
    __m128 nB1_inA = MulMat3(nB1, a1);

    __m128 v15 = _mm_set1_ps(Dot3(nB0_inA, dirA));
    __m128 v16 = _mm_set1_ps(Dot3(nB1_inA, dirA));

    __m128 nA0 = _mm_xor_ps(SignMask(), *reinterpret_cast<const __m128*>(shA[3] + 16ULL * edgeA[2]));
    __m128 nA1 = _mm_xor_ps(SignMask(), *reinterpret_cast<const __m128*>(shA[3] + 16ULL * edgeA[6]));

    __m128 v23 = _mm_set1_ps(Dot3(nA0, dB_inA));
    __m128 v24 = _mm_set1_ps(Dot3(nA1, dB_inA));
    __m128 eps = EpsZero();

    return _mm_movemask_ps(_mm_cmple_ps(eps, _mm_mul_ps(v16, v15))) != 15 &&
           _mm_movemask_ps(_mm_cmple_ps(eps, _mm_mul_ps(v23, v24))) != 15 &&
           _mm_movemask_ps(_mm_cmple_ps(_mm_mul_ps(v24, v15), eps)) != 15;
}
