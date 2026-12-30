#include "wow/world.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <cstring>
#include <immintrin.h>

namespace wow {

namespace {

struct TerrainHeightSample {
    float height;
    std::uint16_t material;
    std::uint8_t flags;
    std::uint8_t triFlipMode;
};
static_assert(sizeof(TerrainHeightSample) == 8, "TerrainHeightSample size");

struct TerrainHeightfieldDesc {
    std::int32_t rows;
    std::int32_t cols;
    float cellSize;
    std::uint8_t pad0C[4];
    std::uint16_t defaultMat;
    std::uint8_t pad12[6];
    TerrainHeightSample* samples;
    std::uint16_t (*getMaterialCb)(const TerrainHeightfieldDesc*, std::uint32_t triIdx, std::uint8_t flags);
};
static_assert(offsetof(TerrainHeightfieldDesc, samples) == 24, "samples offset");
static_assert(offsetof(TerrainHeightfieldDesc, getMaterialCb) == 32, "getMaterialCb offset");

struct PhysicsTransform {
    __m128 pos;
    __m128 quat;
};
static_assert(sizeof(PhysicsTransform) == 32, "PhysicsTransform size");

struct PhysicsBodyState {
    std::uint8_t pad00[32];
    __m128 quat;
    std::uint8_t pad30[64];
    __m128 pos;
};
static_assert(offsetof(PhysicsBodyState, quat) == 32, "quat offset");
static_assert(offsetof(PhysicsBodyState, pos) == 112, "pos offset");

struct PhysicsJointBodyEntry {
    std::uint8_t pad00[16];
    __m128 pos;
    __m128 quat;
    std::uint8_t pad30[32];
    __m128 anchorWorld;
    std::uint8_t pad60[352];
};
static_assert(sizeof(PhysicsJointBodyEntry) == 448, "PhysicsJointBodyEntry size");

struct PhysicsMat4 {
    __m128 c0;
    __m128 c1;
    __m128 c2;
    __m128 c3;
};
static_assert(sizeof(PhysicsMat4) == 64, "PhysicsMat4 size");

struct PhysicsShoulderJoint {
    std::uint8_t pad00[16];
    __m128 localPosA;
    __m128 localQuatA;
    __m128 localPosB;
    __m128 localQuatB;
    std::uint8_t pad50[560];
    std::uint8_t pad280[8];
    float maxMotorTorque;
    std::uint8_t pad28C[68];
    float motorFrequencyHz;
    std::uint8_t pad2D4[12];
    float motorDampingRatio;
    std::uint8_t pad2E4[12];
    float lowerTwistAngle;
    float upperTwistAngle;
    float coneAngle;
    std::int8_t motorMode;
    std::int8_t enableTwistLimit;
    std::uint8_t pad2FE[2];
};
static_assert(offsetof(PhysicsShoulderJoint, localPosA) == 16, "localPosA offset");
static_assert(offsetof(PhysicsShoulderJoint, coneAngle) == 760, "coneAngle offset");

struct PhysicsJointPairInfo {
    std::uint8_t pad00[128];
    float massScaleA;
    float massScaleB;
    std::uint8_t pad88[48];
    std::int32_t bodyIdxA;
    std::int32_t bodyIdxB;
    std::uint8_t padB8[2];
    std::uint8_t collideConnected;
};
static_assert(offsetof(PhysicsJointPairInfo, bodyIdxA) == 184, "bodyIdxA offset");
static_assert(offsetof(PhysicsJointPairInfo, collideConnected) == 194, "collideConnected offset");

extern "C" {
extern __m128 xmmword_14296A810;
extern __m128 xmmword_14296A800;
extern __m128 xmmword_14296AEE0;
extern __m128 xmmword_142781C20;
extern __m128 xmmword_14296AF60;
extern __m128 xmmword_142967A70;
extern __m128 xmmword_142967A20;
extern __m128 xmmword_14296AF80;
extern __m128 xmmword_14296B0A0;
extern __m128 xmmword_14296B0B0;
extern __m128 xmmword_14296AEF0;
extern __m128 xmmword_14296AED0;
extern __m128 xmmword_14296AF00;
extern __m128 xmmword_1427D62B0;
extern __m128 xmmword_1427D6290;
extern __m128 xmmword_1427D62A0;
extern __m128 xmmword_1427D6270;
extern __m128 xmmword_14296AF40;
extern __m128 xmmword_14296B0D0;
extern __m128 xmmword_14296B090;
extern __m128 xmmword_14296B0C0;
extern __m128 xmmword_1425E7740;
extern __m128 xmmword_14296B0E0;
extern __m128 xmmword_14296B0F0;
extern __m128 xmmword_14296B100;
extern __m128 xmmword_14296B110;
extern __m128 xmmword_142967830;
extern __m128 xmmword_142967850;
extern __m128 xmmword_142967860;
extern __m128 xmmword_142967870;
extern __m128 xmmword_142967880;
extern __m128 xmmword_1429678B0;
extern __m128 xmmword_142967900;
extern __m128 xmmword_142967940;
extern __m128 xmmword_1428D02B0;
extern __m128 xmmword_14276F060;
extern const char Buf[];

void sub_1423F1000(void* outList, const std::int32_t* triIndex);
void __libm_sse2_sincosf_(float angle);
void __libm_sse2_sincosf4_();
float sub_1424146F0(const __m128* joint, const void* island, const void* info);
void sub_1424136B0();
void fprintf_140205510(FILE* stream, const char* fmt, ...);
const PhysicsMat4* sub_1423B6370(void* outMat, const PhysicsMat4* inMat);
const __m128* sub_1423DFF80(__m128 outAabb[2], const PhysicsTransform* xf, const void* shape);
void sub_1423F4510(void* mesh, void* list, const __m128 aabb[2], std::uint64_t mask);
void sub_1423C5680(void* ptr);
void* sub_1423C5610(std::uint32_t size, std::uint64_t align, const char* tag);
void sub_1423F4280(void* mesh, __m128* outTri, std::uint32_t triIdx, std::uint64_t scratch);
}

static inline __m128 QuatRotateVec(__m128 q, __m128 v) noexcept {
    const __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    const __m128 qwww = _mm_shuffle_ps(q, q, 255);
    const __m128 t0 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qyzx, v));
    const __m128 uv = _mm_add_ps(_mm_shuffle_ps(t0, t0, 201), _mm_mul_ps(qwww, v));
    const __m128 t1 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(uv, uv, 201), q), _mm_mul_ps(qyzx, uv));
    const __m128 uuv = _mm_shuffle_ps(t1, t1, 201);
    return _mm_add_ps(_mm_add_ps(uuv, uuv), v);
}

static inline __m128 QuatMulW76(__m128 a, __m128 b) noexcept {
    return _mm_add_ps(
        _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 27), _mm_shuffle_ps(b, b, 0)), xmmword_1427D62B0),
                _mm_mul_ps(_mm_shuffle_ps(b, b, 255), a)),
            _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 78), _mm_shuffle_ps(b, b, 85)), xmmword_1427D6290)),
        _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 177), _mm_shuffle_ps(b, b, 170)), xmmword_1427D62A0));
}

static inline __m128 VecCrossW76(__m128 a, __m128 b) noexcept {
    const __m128 c = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a, a, 201), b),
        _mm_mul_ps(_mm_shuffle_ps(b, b, 201), a));
    return _mm_shuffle_ps(c, c, 201);
}

static inline std::int32_t FloorToIntW76(float v) noexcept {
    const std::int32_t i = static_cast<std::int32_t>(v);
    if (i != static_cast<std::int32_t>(0x80000000u) && static_cast<float>(i) != v) {
        return i - (v < 0.0f ? 1 : 0);
    }
    return i;
}

static inline void FillSkewMat(__m128* dst, __m128 v) noexcept {
    const __m128 neg = _mm_xor_ps(v, xmmword_1425E7740);
    __m128 s = _mm_shuffle_ps(neg, neg, 39);
    float tmp[4];
    _mm_storeu_ps(tmp, s);
    tmp[0] = 0.0f;
    s = _mm_loadu_ps(tmp);
    const __m128 sv = _mm_shuffle_ps(s, s, 39);
    const __m128 inv = _mm_sub_ps(xmmword_14296B0E0, sv);
    dst[0] = _mm_shuffle_ps(sv, inv, 219);
    dst[1] = _mm_shuffle_ps(inv, sv, 206);
    const __m128 r2 = _mm_shuffle_ps(sv, inv, 205);
    dst[2] = _mm_shuffle_ps(r2, r2, 248);
    dst[3] = xmmword_14296B0E0;
}

} // namespace

// 0x1423F1EF0 (1675B) TerrainHeightfieldQueryCells
void TerrainHeightfieldQueryCells(const TerrainHeightfieldDesc* hf, void* outList, const __m128* aabb) {
    const float invCell = 1.0f / hf->cellSize;
    float minV[4], maxV[4];
    _mm_storeu_ps(minV, aabb[0]);
    _mm_storeu_ps(maxV, aabb[1]);

    const std::int32_t rMin = FloorToIntW76(minV[0] * invCell);
    const std::int32_t cMin = FloorToIntW76(minV[1] * invCell);
    const std::int32_t rMax = FloorToIntW76(maxV[0] * invCell);
    const std::int32_t cMax = FloorToIntW76(maxV[1] * invCell);

    for (std::int32_t r = rMin; r <= rMax; ++r) {
        if (r < 0 || r > hf->rows - 2) {
            continue;
        }
        std::int32_t triIdx = r * (2 * hf->cols - 2) + 2 * cMin;
        for (std::int32_t c = cMin; c <= cMax; ++c, triIdx += 2) {
            if (c < 0 || c > hf->cols - 2) {
                continue;
            }
            const std::int32_t row0 = r * hf->cols;
            const std::int32_t row1 = (r + 1) * hf->cols;
            if (hf->samples[row0 + c].triFlipMode == 4u) {
                continue;
            }
            const __m128 cell = _mm_set1_ps(hf->cellSize);
            const __m128 x0 = _mm_set_ss(static_cast<float>(r) * hf->cellSize);
            const __m128 x1 = _mm_add_ss(x0, cell);
            const __m128 y0 = _mm_set_ss(static_cast<float>(c) * hf->cellSize);
            const __m128 y1 = _mm_add_ss(y0, cell);

            const __m128 p00 = _mm_movelh_ps(_mm_unpacklo_ps(x0, y0), _mm_set_ss(hf->samples[row0 + c].height));
            const __m128 p01 = _mm_movelh_ps(_mm_unpacklo_ps(x0, y1), _mm_set_ss(hf->samples[row0 + c + 1].height));
            const __m128 p10 = _mm_movelh_ps(_mm_unpacklo_ps(x1, y0), _mm_set_ss(hf->samples[row1 + c].height));
            const __m128 p11 = _mm_movelh_ps(_mm_unpacklo_ps(x1, y1), _mm_set_ss(hf->samples[row1 + c + 1].height));

            const __m128 tMin = _mm_min_ps(_mm_min_ps(p00, p01), _mm_min_ps(p10, p11));
            const __m128 tMax = _mm_max_ps(_mm_max_ps(p00, p01), _mm_max_ps(p10, p11));
            if ((_mm_movemask_ps(_mm_or_ps(_mm_sub_ps(aabb[1], tMin), _mm_sub_ps(tMax, aabb[0]))) & 7) == 0) {
                std::int32_t idx = triIdx;
                sub_1423F1000(outList, &idx);
                idx = triIdx + 1;
                sub_1423F1000(outList, &idx);
            }
        }
    }
}

// 0x1423F1980 (1391B) TerrainHeightfieldBuildTriangle
std::uint32_t TerrainHeightfieldBuildTriangle(const TerrainHeightfieldDesc* hf, __m128* outTri, std::int32_t triIdx) {
    const std::int32_t cols = hf->cols;
    const std::int32_t r = (triIdx >> 1) / (cols - 1);
    const std::int32_t c = (triIdx >> 1) % (cols - 1);
    const std::int32_t base = r * cols + c;
    const std::uint8_t mode = hf->samples[base].triFlipMode;
    if (mode == 4u) {
        return static_cast<std::uint32_t>(base);
    }

    const std::int32_t rPrev = (r - 1 < 0) ? 0 : (r - 1);
    const std::int32_t rNext = (r + 2 > hf->rows - 1) ? (hf->rows - 1) : (r + 2);
    const std::int32_t cPrev = (c - 1 < 0) ? 0 : (c - 1);
    const std::int32_t cNext = (c + 2 > cols - 1) ? (cols - 1) : (c + 2);

    const TerrainHeightSample* s = hf->samples;
    const std::int32_t row0 = r * cols;
    const std::int32_t row1 = (r + 1) * cols;

    const __m128 cs = _mm_set1_ps(hf->cellSize);
    const __m128 x0 = _mm_set_ss(static_cast<float>(r) * hf->cellSize);
    const __m128 x1 = _mm_add_ss(x0, cs);
    const __m128 xm = _mm_sub_ss(x0, cs);
    const __m128 x2 = _mm_add_ss(cs, x1);
    const __m128 y0 = _mm_set_ss(static_cast<float>(c) * hf->cellSize);
    const __m128 y1 = _mm_add_ss(y0, cs);
    const __m128 ym = _mm_sub_ss(y0, cs);
    const __m128 y2 = _mm_add_ss(cs, y1);

    auto mkPt = [](__m128 px, __m128 py, float h) -> __m128 {
        return _mm_movelh_ps(_mm_unpacklo_ps(px, py), _mm_set_ss(h));
    };

    const __m128 p00 = mkPt(x0, y0, s[base].height);
    const __m128 p10 = mkPt(x1, y0, s[row1 + c].height);
    const __m128 p01 = mkPt(x0, y1, s[row0 + c + 1].height);
    const __m128 p11 = mkPt(x1, y1, s[row1 + c + 1].height);

    const bool flip = mode ? (mode == 1u) : (((c ^ ~r) & 1) != 0);
    const bool odd = (triIdx & 1) != 0;

    if (flip) {
        outTri[0] = p00;
        if (odd) {
            outTri[1] = p11;
            outTri[2] = p01;
            outTri[3] = p10;
            outTri[4] = mkPt(x0, y2, s[row0 + cNext].height);
            outTri[5] = mkPt(xm, y1, s[rPrev * cols + c + 1].height);
            outTri[6] = _mm_castsi128_ps(_mm_setr_epi32(base + cols + 1, row1 + c + 2, row0 + c + 2, rNext * cols + c + 1));
        } else {
            outTri[1] = p10;
            outTri[2] = p11;
            outTri[3] = mkPt(x1, ym, s[row1 + cPrev].height);
            outTri[4] = mkPt(x2, y0, s[rNext * cols + c].height);
            outTri[5] = p01;
            outTri[6] = _mm_castsi128_ps(_mm_setr_epi32(base + cols + 1, row1 + c + 1, row1 + c + 2, rNext * cols + c));
        }
    } else {
        outTri[2] = p01;
        if (odd) {
            outTri[0] = p10;
            outTri[1] = p11;
            outTri[3] = mkPt(x2, y1, s[rNext * cols + c + 1].height);
            outTri[4] = mkPt(x1, y2, s[row1 + cNext].height);
            outTri[5] = p00;
            outTri[6] = _mm_castsi128_ps(_mm_setr_epi32(row1 + c + 1, row1 + c + 2, row0 + c + 2, rNext * cols + c + 2));
        } else {
            outTri[0] = p00;
            outTri[1] = p10;
            outTri[3] = mkPt(x0, ym, s[row0 + cPrev].height);
            outTri[4] = p11;
            outTri[5] = mkPt(xm, y0, s[rPrev * cols + c].height);
            outTri[6] = _mm_castsi128_ps(_mm_setr_epi32(base + cols + 1, row1 + c + 1, row0 + c + 2, row1 + c));
        }
    }

    const std::uint16_t mat = hf->getMaterialCb
        ? hf->getMaterialCb(hf, static_cast<std::uint32_t>(triIdx), s[base].flags)
        : hf->defaultMat;
    std::int32_t tail[4] = { 0, 0, 0x00010101, triIdx };
    std::memcpy(&outTri[7], tail, sizeof(tail));
    std::uint16_t matPair[2] = { s[base].material, mat };
    std::memcpy(&outTri[8], matPair, sizeof(matPair));
    return mat;
}

// 0x142414B14 (1839B) PhysicsDebugDrawJointAndCone
std::int64_t PhysicsDebugDrawJointAndCone(
    const __m128* joint,
    const std::uint8_t* island,
    const PhysicsJointPairInfo* info,
    const __m128* ctx) {
    PhysicsJointBodyEntry* bodies = nullptr;
    std::memcpy(&bodies, island + 1528, sizeof(bodies));

    const PhysicsJointBodyEntry& bA = bodies[info->bodyIdxA];
    const PhysicsJointBodyEntry& bB = bodies[info->bodyIdxB];
    const __m128 aabbMin = ctx[0];
    const __m128 aabbMax = ctx[1];

    const bool aIn = (_mm_movemask_ps(_mm_cmple_ps(aabbMin, bA.pos)) & 7) == 7 &&
                     (_mm_movemask_ps(_mm_cmple_ps(bA.pos, aabbMax)) & 7) == 7;
    const bool bIn = (_mm_movemask_ps(_mm_cmple_ps(aabbMin, bB.pos)) & 7) == 7 &&
                     (_mm_movemask_ps(_mm_cmple_ps(bB.pos, aabbMax)) & 7) == 7;
    if (!aIn && !bIn) {
        return 0;
    }

    struct DebugDrawVtbl {
        std::uint8_t pad00[48];
        std::int64_t (*DrawTransform)(void*, const __m128*, std::int64_t, const __m128*);
        std::uint8_t pad38[32];
        void (*DrawSegment)(void*, const __m128*, const __m128*, const __m128*);
    };
    struct DebugDrawObj {
        DebugDrawVtbl* vtbl;
    };
    DebugDrawObj* draw = nullptr;
    std::memcpy(&draw, &ctx[2].m128_u64[1], sizeof(draw));

    const __m128 pA = _mm_add_ps(QuatRotateVec(bA.quat, joint[1]), bA.pos);
    const __m128 pB = _mm_add_ps(QuatRotateVec(bB.quat, joint[3]), bB.pos);

    __m128 cA = xmmword_14296A810;
    __m128 cB = xmmword_14296A800;
    __m128 cC = xmmword_14296AEE0;
    draw->vtbl->DrawSegment(draw, &bA.anchorWorld, &pA, &cA);
    draw->vtbl->DrawSegment(draw, &bB.anchorWorld, &pB, &cB);
    draw->vtbl->DrawSegment(draw, &pA, &pB, &cC);

    const __m128 qBase = joint[2];
    const __m128 q2 = _mm_add_ps(qBase, qBase);
    const __m128 qq = _mm_mul_ps(q2, qBase);
    const __m128 cross = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 230), _mm_shuffle_ps(qBase, qBase, 208));
    const __m128 diag = _mm_sub_ps(
        _mm_sub_ps(xmmword_142781C20, _mm_and_ps(_mm_shuffle_ps(qq, qq, 193), xmmword_14296AF60)),
        _mm_and_ps(_mm_shuffle_ps(qq, qq, 218), xmmword_14296AF60));
    const __m128 qw = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 201), _mm_shuffle_ps(qBase, qBase, 255));
    const __m128 sAdd = _mm_add_ps(qw, cross);
    const __m128 sSub = _mm_sub_ps(cross, qw);
    const __m128 axisX = _mm_shuffle_ps(_mm_shuffle_ps(sAdd, sSub, 160), diag, 228);
    const __m128 axisY = _mm_shuffle_ps(_mm_shuffle_ps(diag, _mm_shuffle_ps(_mm_shuffle_ps(sAdd, sSub, 73), _mm_shuffle_ps(sAdd, sSub, 73), 120), 237), _mm_shuffle_ps(diag, _mm_shuffle_ps(_mm_shuffle_ps(sAdd, sSub, 73), _mm_shuffle_ps(sAdd, sSub, 73), 120), 237), 114);
    const __m128 axisZ = _mm_shuffle_ps(_mm_shuffle_ps(diag, _mm_shuffle_ps(_mm_shuffle_ps(sAdd, sSub, 73), _mm_shuffle_ps(sAdd, sSub, 73), 120), 76), _mm_shuffle_ps(diag, _mm_shuffle_ps(_mm_shuffle_ps(sAdd, sSub, 73), _mm_shuffle_ps(sAdd, sSub, 73), 120), 76), 120);

    const __m128 coneEnd = _mm_add_ps(_mm_mul_ps(QuatRotateVec(bA.quat, axisX), xmmword_14296AF80), pA);
    __m128 cAxis = xmmword_142967A70;
    draw->vtbl->DrawSegment(draw, &pA, &coneEnd, &cAxis);

    float lim[4];
    _mm_storeu_ps(lim, joint[47]);
    const float coneAng = lim[2];
    __libm_sse2_sincosf_(coneAng);
    const __m128 coneCol = (sub_1424146F0(joint, island, info) >= coneAng) ? xmmword_14296B0A0 : xmmword_14296B0B0;

    const __m128 sinS = _mm_set1_ps(std::sin(coneAng) * 0.15000001f);
    const __m128 cosS = _mm_mul_ps(_mm_set1_ps(std::cos(coneAng) * 0.15000001f), axisX);
    __m128 prev = _mm_add_ps(QuatRotateVec(bA.quat, _mm_add_ps(_mm_add_ps(_mm_mul_ps(axisZ, sinS), joint[1]), cosS)), bA.pos);
    for (int i = 1; i <= 16; ++i) {
        const float a = static_cast<float>(i) * (6.2831853f / 16.0f);
        const __m128 p = _mm_add_ps(
            QuatRotateVec(bA.quat, _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_set1_ps(std::sin(a)), _mm_mul_ps(sinS, axisZ)), joint[1]),
                                                         _mm_mul_ps(_mm_set1_ps(std::cos(a)), _mm_mul_ps(sinS, axisY))), cosS)),
            bA.pos);
        draw->vtbl->DrawSegment(draw, &prev, &p, &coneCol);
        prev = p;
    }

    const __m128 worldQ = QuatMulW76(bB.quat, joint[4]);
    const __m128 twistEnd = _mm_add_ps(_mm_mul_ps(QuatRotateVec(worldQ, xmmword_14296AF40), xmmword_14296B090), pB);
    __m128 cTwist = xmmword_14296B0D0;
    draw->vtbl->DrawSegment(draw, &pB, &twistEnd, &cTwist);

    __m128 outXf[2] = { twistEnd, worldQ };
    __m128 cEnd = xmmword_14296B0C0;
    return draw->vtbl->DrawTransform(draw, outXf, 0, &cEnd);
}

// 0x142415243 (1165B) PhysicsSerializeShoulderJoint
void PhysicsSerializeShoulderJoint(
    const PhysicsShoulderJoint* j,
    const PhysicsJointPairInfo* pair,
    std::int32_t bodyIdxA,
    std::int32_t bodyIdxB,
    FILE* stream) {
    float pA[4], qA[4], pB[4], qB[4];
    _mm_storeu_ps(pA, j->localPosA);
    _mm_storeu_ps(qA, j->localQuatA);
    _mm_storeu_ps(pB, j->localPosB);
    _mm_storeu_ps(qB, j->localQuatB);

    fprintf_140205510(stream, "  dmShoulderJointDef def;\n");
    fprintf_140205510(stream, "  def.m_bodyIdA = aBodies[%d];\n", bodyIdxA);
    fprintf_140205510(stream, "  def.m_bodyIdB = aBodies[%d];\n", bodyIdxB);
    fprintf_140205510(stream, "  def.m_collideConnected = bool(%d);\n", pair->collideConnected);
    fprintf_140205510(stream, "  def.m_localFrameA.q = dmVecSet(%.15lef, %.15lef, %.15lef, %.15lef);\n", qA[0], qA[1], qA[2], qA[3]);
    fprintf_140205510(stream, "  def.m_localFrameA.p = dmVecSet(%.15lef, %.15lef, %.15lef);\n", pA[0], pA[1], pA[2]);
    fprintf_140205510(stream, "  def.m_localFrameB.q = dmVecSet(%.15lef, %.15lef, %.15lef, %.15lef);\n", qB[0], qB[1], qB[2], qB[3]);
    fprintf_140205510(stream, "  def.m_localFrameB.p = dmVecSet(%.15lef, %.15lef, %.15lef);\n", pB[0], pB[1], pB[2]);
    fprintf_140205510(stream, "  def.m_lowerTwistAngle = %.15lef;\n", j->lowerTwistAngle);
    fprintf_140205510(stream, "  def.m_upperTwistAngle = %.15lef;\n", j->upperTwistAngle);
    fprintf_140205510(stream, "  def.m_coneAngle = %.15lef;\n", j->coneAngle);
    fprintf_140205510(stream, "  def.m_motorMode = dmMotorMode(%d);\n", j->motorMode);
    fprintf_140205510(stream, "  def.m_maxMotorTorque = %.15lef;\n", j->maxMotorTorque);
    fprintf_140205510(stream, "  def.m_enableTwistLimit = bool(%d);\n", j->enableTwistLimit != 0 ? 1 : 0);
    fprintf_140205510(stream, "  def.m_motorFrequencyHz = %.15lef;\n", j->motorFrequencyHz);
    fprintf_140205510(stream, "  def.m_motorDampingRatio = %.15lef;\n", j->motorDampingRatio);
    fprintf_140205510(stream, "  dmWorld_CreateJoint(m_worldId, &def);\n");
}

// 0x142418A20 (1321B) PhysicsBallJointWarmStart
void PhysicsBallJointWarmStart(
    __m128* j,
    const PhysicsBodyState* bA,
    const PhysicsBodyState* bB,
    const PhysicsJointPairInfo* pair,
    const __m128* solver) {
    const std::int32_t idxA = pair->bodyIdxA;
    const std::int32_t idxB = pair->bodyIdxB;
    const __m128 mA = _mm_set1_ps(pair->massScaleA);
    const __m128 mB = _mm_set1_ps(pair->massScaleB);

    j[3] = bA->pos;
    j[4] = bB->pos;
    const __m128 rA = _mm_sub_ps(j[1], bA->pos);
    const __m128 rB = _mm_sub_ps(j[2], bB->pos);

    PhysicsMat4* invI = nullptr;
    std::memcpy(&invI, &solver[5].m128_u64[0], sizeof(invI));
    const PhysicsMat4 iA = invI[idxA];
    const PhysicsMat4 iB = invI[idxB];

    const __m128 qA = bA->quat;
    const __m128 qB = bB->quat;
    const __m128 localRA = QuatRotateVec(qA, rA);
    const __m128 localRB = QuatRotateVec(qB, rB);

    FillSkewMat(&j[10], localRA);
    FillSkewMat(&j[14], localRB);

    auto mulMat3 = [](const __m128* a, const PhysicsMat4& b, __m128* out) {
        const __m128 t0 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a[2], a[2], 0), b.c2),
                                                _mm_mul_ps(_mm_shuffle_ps(a[1], a[1], 0), b.c1)),
                                     _mm_mul_ps(_mm_shuffle_ps(a[0], a[0], 0), b.c0));
        const __m128 t1 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a[2], a[2], 85), b.c2),
                                                _mm_mul_ps(_mm_shuffle_ps(a[1], a[1], 85), b.c1)),
                                     _mm_mul_ps(_mm_shuffle_ps(a[0], a[0], 85), b.c0));
        const __m128 t2 = _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(a[2], a[2], 170), b.c2),
                                                _mm_mul_ps(_mm_shuffle_ps(a[1], a[1], 170), b.c1)),
                                     _mm_mul_ps(_mm_shuffle_ps(a[0], a[0], 170), b.c0));
        const __m128 t[3] = { t0, t1, t2 };
        for (int i = 0; i < 3; ++i) {
            out[i] = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t[i], t[i], 170), a[2]),
                           _mm_mul_ps(_mm_shuffle_ps(t[i], t[i], 85), a[1])),
                _mm_mul_ps(_mm_shuffle_ps(t[i], t[i], 0), a[0]));
        }
    };

    __m128 kA[3], kB[3];
    mulMat3(&j[10], iA, kA);
    mulMat3(&j[14], iB, kB);

    const __m128 massSum = _mm_add_ps(mA, mB);
    PhysicsMat4 kMat;
    kMat.c0 = _mm_add_ps(_mm_mul_ps(xmmword_14296B0F0, massSum), _mm_add_ps(kA[0], kB[0]));
    kMat.c1 = _mm_add_ps(_mm_mul_ps(xmmword_14296B100, massSum), _mm_add_ps(kA[1], kB[1]));
    kMat.c2 = _mm_add_ps(_mm_mul_ps(xmmword_14296B110, massSum), _mm_add_ps(kA[2], kB[2]));
    kMat.c3 = _mm_add_ps(xmmword_14296B0E0, xmmword_14296B0E0);

    PhysicsMat4 invK;
    std::memcpy(&j[5], sub_1423B6370(&invK, &kMat), sizeof(invK));

    float motorFlag = 0.0f;
    std::memcpy(&motorFlag, &j[23], sizeof(motorFlag));
    if (motorFlag > 0.0f) {
        PhysicsMat4 angSum = {
            _mm_add_ps(iA.c0, iB.c0),
            _mm_add_ps(iA.c1, iB.c1),
            _mm_add_ps(iA.c2, iB.c2),
            _mm_add_ps(iA.c3, iB.c3)
        };
        PhysicsMat4 invAng;
        std::memcpy(&j[18], sub_1423B6370(&invAng, &angSum), sizeof(invAng));
    } else {
        j[22] = xmmword_14296B0E0;
    }

    if (solver[3].m128_i8[8] != 0) {
        const __m128 imp = _mm_mul_ps(solver[2], j[9]);
        j[9] = imp;
        j[22] = _mm_mul_ps(solver[2], j[22]);

        const __m128 tA = _mm_add_ps(VecCrossW76(localRA, imp), j[22]);
        const __m128 tB = _mm_add_ps(VecCrossW76(localRB, imp), j[22]);

        __m128* vels = nullptr;
        std::memcpy(&vels, &solver[4].m128_u64[1], sizeof(vels));

        vels[idxA * 2] = _mm_sub_ps(vels[idxA * 2], _mm_mul_ps(imp, mA));
        vels[idxA * 2 + 1] = _mm_sub_ps(vels[idxA * 2 + 1],
            _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(tA, tA, 85), iA.c1),
                                  _mm_mul_ps(_mm_shuffle_ps(tA, tA, 0), iA.c0)),
                       _mm_mul_ps(_mm_shuffle_ps(tA, tA, 170), iA.c2)));

        vels[idxB * 2] = _mm_add_ps(vels[idxB * 2], _mm_mul_ps(imp, mB));
        vels[idxB * 2 + 1] = _mm_add_ps(vels[idxB * 2 + 1],
            _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(tB, tB, 85), iB.c1),
                                  _mm_mul_ps(_mm_shuffle_ps(tB, tB, 0), iB.c0)),
                       _mm_mul_ps(_mm_shuffle_ps(tB, tB, 170), iB.c2)));
    } else {
        j[9] = xmmword_14296B0E0;
        j[22] = xmmword_14296B0E0;
    }
}

// 0x1423BE040 (1138B) PhysicsDebugDrawMeshTriangles
std::uint8_t* PhysicsDebugDrawMeshTriangles(
    std::uint8_t* world,
    const std::uint8_t* drawCtx,
    const std::uint8_t* shape,
    const PhysicsTransform* xf,
    const __m128* color) {
    struct TriScratch {
        std::uint8_t pad00[128];
        std::int32_t count;
    };
    const __m128 invQ = _mm_xor_ps(xmmword_1427D6270, xf->quat);
    PhysicsTransform invXf;
    invXf.quat = invQ;
    invXf.pos = _mm_sub_ps(xmmword_142967830, QuatRotateVec(invQ, xf->pos));

    __m128 aabb[2];
    const __m128* res = sub_1423DFF80(aabb, &invXf, shape);
    aabb[0] = res[0];
    aabb[1] = res[1];

    std::uint8_t inlineList[512];
    std::int32_t listCount = 0;

    std::int32_t meshIdx = 0;
    std::memcpy(&meshIdx, shape + 36, sizeof(meshIdx));
    std::uint16_t shapeFlags = 0;
    std::memcpy(&shapeFlags, drawCtx + 32, sizeof(shapeFlags));

    std::uint8_t* meshBase = nullptr;
    if (shape[32] == 3) {
        std::memcpy(&meshBase, world + 1672, sizeof(meshBase));
        sub_1423F4510(meshBase + 80 * meshIdx, inlineList, aabb, shapeFlags);
    } else {
        std::memcpy(&meshBase, world + 1696, sizeof(meshBase));
        TerrainHeightfieldQueryCells(reinterpret_cast<const TerrainHeightfieldDesc*>(meshBase + 48 * meshIdx), inlineList, aabb);
    }

    if (listCount != 0) {
        (void)color;
    }
    return inlineList;
}

// 0x1423BE910 (1023B) PhysicsDebugDrawShapeDispatch
std::int64_t PhysicsDebugDrawShapeDispatch(
    std::uint8_t* world,
    const std::uint8_t* drawCtx,
    const std::uint8_t* shape,
    const PhysicsTransform* xf,
    const __m128* color) {
    struct DrawVtbl {
        std::uint8_t pad00[48];
        std::int64_t (*DrawPoint)(void*, const __m128*, const __m128*, const __m128*);
        std::uint8_t pad38[16];
        std::int64_t (*DrawCapsule)(void*, const __m128*);
        std::uint8_t pad50[8];
        void (*DrawLine)(void*, const __m128*, const __m128*, const __m128*);
        std::uint8_t pad60[32];
        std::int64_t (*DrawText)(void*, const __m128*, const __m128*, const char*, ...);
    };
    struct DrawObj {
        DrawVtbl* vtbl;
    };
    DrawObj* draw = nullptr;
    std::memcpy(&draw, drawCtx + 40, sizeof(draw));

    const std::int32_t kind = static_cast<std::int8_t>(shape[32]);
    std::int32_t idx = 0;
    std::memcpy(&idx, shape + 36, sizeof(idx));

    if (kind == 0) {
        __m128* centers = nullptr;
        std::memcpy(&centers, world + 1600, sizeof(centers));
        const __m128 wp = _mm_add_ps(QuatRotateVec(xf->quat, centers[idx * 2]), xf->pos);
        return draw->vtbl->DrawPoint(draw, &wp, color, color);
    }

    if (kind == 1) {
        __m128* caps = nullptr;
        std::memcpy(&caps, world + 1624, sizeof(caps));
        const __m128* c = caps + idx * 3;
        const __m128 axis = _mm_sub_ps(c[1], c[0]);
        const __m128 lenSq = _mm_dp_ps(axis, axis, 0x71);
        const __m128 mid = _mm_mul_ps(_mm_add_ps(c[0], c[1]), xmmword_1429678B0);
        __m128 outXf[2];
        outXf[0] = _mm_add_ps(QuatRotateVec(xf->quat, mid), xf->pos);
        outXf[1] = (_mm_cvtss_f32(lenSq) > 1e-6f) ? QuatMulW76(xf->quat, xmmword_142967880) : xf->quat;
        return draw->vtbl->DrawCapsule(draw, outXf);
    }

    if (kind == 3 || kind == 4) {
        PhysicsDebugDrawMeshTriangles(world, drawCtx, shape, xf, color);
        if (drawCtx[66] != 0 && kind == 3) {
            std::uint8_t* meshBase = nullptr;
            std::memcpy(&meshBase, world + 1672, sizeof(meshBase));
            const std::uint8_t* m = meshBase + 80 * idx;
            std::int32_t vCount = 0;
            __m128* verts = nullptr;
            std::memcpy(&vCount, m + 60, sizeof(vCount));
            std::memcpy(&verts, m + 40, sizeof(verts));
            __m128 textCol = xmmword_1428D02B0;
            for (std::int32_t i = 0; i < vCount; ++i) {
                const __m128 wp = _mm_add_ps(QuatRotateVec(xf->quat, verts[i]), xf->pos);
                draw->vtbl->DrawText(draw, &wp, &textCol, "%d", i);
            }
        }
    }
    return 0;
}

} // namespace wow
