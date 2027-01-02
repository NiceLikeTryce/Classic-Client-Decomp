// Real 1-to-1 C++ rebuilds of core physics constraint & narrowphase collision routines:
//   0x142417D50 (1,343B) - PhysicsWeldConstraint_Prepare
//   0x1424287C0 (1,173B) - PhysicsPolytope_EvaluateSatContact
//   0x142344E20 (1,336B) - Sse4_Vec4TanApprox
#include "wow/core.h"
#include "wow/math.h"

#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <xmmintrin.h>

namespace wow {

struct PhysWeldBody {
    std::uint8_t pad00[0x20];
    __m128       rotationQuat; // +0x20
    std::uint8_t pad30[0x40];
    __m128       position;     // +0x70
};
static_assert(offsetof(PhysWeldBody, position) == 0x70, "position offset");

struct PhysWeldPair {
    std::uint8_t pad00[0x80];
    float        invMassA; // +0x80
    float        invMassB; // +0x84
    std::uint8_t pad88[0x30];
    std::int32_t idxA;     // +0xB8
    std::int32_t idxB;     // +0xBC
};

struct PhysWeldMat3x4 {
    __m128 c0;
    __m128 c1;
    __m128 c2;
    __m128 c3;
};
static_assert(sizeof(PhysWeldMat3x4) == 0x40, "PhysWeldMat3x4 size");

struct PhysWeldSolverCtx {
    std::uint8_t    pad00[0x50];
    PhysWeldMat3x4* invInertia; // +0x50
};

struct PhysWeldJoint {
    std::uint8_t   pad00[0x10];
    __m128         anchorA;      // +0x10
    __m128         anchorB;      // +0x20
    __m128         worldPosA;    // +0x30
    __m128         worldPosB;    // +0x40
    PhysWeldMat3x4 effMass;      // +0x50..+0x8F
    std::uint8_t   pad90[0x10];
    PhysWeldMat3x4 skewA;        // +0xA0..+0xDF
    PhysWeldMat3x4 skewB;        // +0xE0..+0x11F
    std::uint8_t   pad120[0x50];
    float          angScale;     // +0x170
};
static_assert(offsetof(PhysWeldJoint, effMass) == 0x50, "effMass offset");
static_assert(offsetof(PhysWeldJoint, skewA) == 0xA0, "skewA offset");
static_assert(offsetof(PhysWeldJoint, skewB) == 0xE0, "skewB offset");
static_assert(offsetof(PhysWeldJoint, angScale) == 0x170, "angScale offset");

struct PhysSatShape {
    std::uint8_t pad00[0x18];
    __m128*      facePlanes; // +0x18
};

struct PhysSatQuery {
    std::uint8_t pad00[0xF6];
    std::int16_t contactCount; // +0xF6
};

struct PhysSatCache {
    float        bestSep; // +0x00
    std::uint8_t idxA;    // +0x04
    std::uint8_t idxB;    // +0x05
    std::uint8_t axisType;// +0x06 (1=faceA, 2=faceB, 3=edgeEdge)
};

struct PhysSatTransform {
    __m128 position; // +0x00
    __m128 rotation; // +0x10
};

struct PhysSatWorkspace {
    PhysWeldMat3x4 relTransform; // +0x00..+0x3F
    PhysWeldMat3x4 invTransform; // +0x40..+0x7F
    PhysSatShape*  shapeA;       // +0x80
    PhysSatShape*  shapeB;       // +0x88
    __m128         margin;       // +0x90
    std::uint8_t   padA0[0x10];
    std::uint64_t  cachedEdge;   // +0xB0
    std::uint32_t  cachedFlag;   // +0xB8
};
static_assert(offsetof(PhysSatWorkspace, shapeA) == 0x80, "shapeA offset");
static_assert(offsetof(PhysSatWorkspace, margin) == 0x90, "margin offset");

// 0x1423B6370
extern "C" const PhysWeldMat3x4* phys_invert_mat3x4(PhysWeldMat3x4* out, const PhysWeldMat3x4* in) noexcept;
// 0x1423B65A0
extern "C" const PhysWeldMat3x4* phys_invert_rigid_transform(PhysWeldMat3x4* out, const PhysWeldMat3x4* in) noexcept;
// 0x142407760
extern "C" std::int32_t phys_shape_support_index(const PhysSatShape* shape, __m128* outSupport, const __m128* dir) noexcept;
// 0x142407810
extern "C" std::int32_t phys_shape_best_face(const PhysSatShape* shape, const __m128* dir) noexcept;
// 0x142427FE0
extern "C" void phys_sat_clip_face(
    PhysSatWorkspace* ws, PhysSatQuery* q, std::uint32_t idxA, PhysSatShape* shapeA,
    std::uint32_t faceB, PhysSatShape* shapeB, PhysSatWorkspace* ws2) noexcept;
// 0x142429490
extern "C" void phys_sat_record_face_b(PhysSatWorkspace* ws, PhysSatQuery* q, const __m128* sep) noexcept;
// 0x1424296F0
extern "C" bool phys_polytope_build_minkowski_gauss_face(PhysSatWorkspace* ws, const std::uint32_t* edgePair) noexcept;
// 0x142429900
extern "C" void phys_sat_eval_edge_sep(PhysSatWorkspace* ws, __m128* outSep, const std::uint32_t* edgePair) noexcept;
// 0x142429080
extern "C" void phys_sat_record_edge_contact(PhysSatWorkspace* ws, PhysSatQuery* q, const __m128* sep, std::uint8_t flip) noexcept;
// 0x142348D60
extern "C" void sse_tan_scalar_fallback(const float* inX, float* outY) noexcept;

// 0x14296B0E0..0x14296B110
extern "C" const __m128 g_phys_unit_w;
extern "C" const __m128 g_phys_id_col0;
extern "C" const __m128 g_phys_id_col1;
extern "C" const __m128 g_phys_id_col2;
// 0x143364CC4..0x143364CCC
extern "C" std::uint32_t g_sat_query_count;
extern "C" std::uint32_t g_sat_cache_hit_count;
extern "C" std::uint32_t g_sat_early_out_count;

static __forceinline __m128 quat_inv_rotate(__m128 q, __m128 v) noexcept {
    __m128 qyzx = _mm_shuffle_ps(q, q, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 vyzx = _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 qwww = _mm_shuffle_ps(q, q, _MM_SHUFFLE(3, 3, 3, 3));
    __m128 t = _mm_sub_ps(_mm_mul_ps(vyzx, q), _mm_mul_ps(qyzx, v));
    t = _mm_add_ps(_mm_shuffle_ps(t, t, _MM_SHUFFLE(3, 0, 2, 1)), _mm_mul_ps(qwww, v));
    __m128 tyzx = _mm_shuffle_ps(t, t, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 c = _mm_sub_ps(_mm_mul_ps(tyzx, q), _mm_mul_ps(qyzx, t));
    c = _mm_shuffle_ps(c, c, _MM_SHUFFLE(3, 0, 2, 1));
    return _mm_add_ps(_mm_add_ps(c, c), v);
}

static __forceinline void make_skew_matrix(__m128 v, PhysWeldMat3x4& out) noexcept {
    const __m128 neg = _mm_xor_ps(v, _mm_set1_ps(-0.0f));
    const float x = _mm_cvtss_f32(neg);
    const float y = _mm_cvtss_f32(_mm_shuffle_ps(neg, neg, _MM_SHUFFLE(1, 1, 1, 1)));
    const float z = _mm_cvtss_f32(_mm_shuffle_ps(neg, neg, _MM_SHUFFLE(2, 2, 2, 2)));
    out.c0 = _mm_set_ps(0.0f, -y, z, 0.0f);
    out.c1 = _mm_set_ps(0.0f, x, 0.0f, -z);
    out.c2 = _mm_set_ps(0.0f, 0.0f, -x, y);
    out.c3 = g_phys_unit_w;
}

static __forceinline __m128 mul_mat3_v(const PhysWeldMat3x4& m, __m128 v) noexcept {
    __m128 vx = _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0));
    __m128 vy = _mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1));
    __m128 vz = _mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2));
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(vy, m.c1), _mm_mul_ps(vx, m.c0)), _mm_mul_ps(vz, m.c2));
}

static __forceinline float dot3_sat(__m128 a, __m128 b) noexcept {
    __m128 p = _mm_mul_ps(a, b);
    __m128 y = _mm_shuffle_ps(p, p, _MM_SHUFFLE(1, 1, 1, 1));
    __m128 x = _mm_shuffle_ps(p, p, _MM_SHUFFLE(0, 0, 0, 0));
    __m128 z = _mm_shuffle_ps(p, p, _MM_SHUFFLE(2, 2, 2, 2));
    return _mm_cvtss_f32(_mm_add_ps(_mm_add_ps(y, x), z));
}

// 0x142417D50 (1343B) - PhysicsWeldConstraint_Prepare
void __fastcall PhysicsWeldConstraint_Prepare(
    PhysWeldJoint* joint,
    const PhysWeldBody* bodyA,
    const PhysWeldBody* bodyB,
    const PhysWeldPair* pair,
    const PhysWeldSolverCtx* ctx) noexcept {
    joint->worldPosA = bodyA->position;
    joint->worldPosB = bodyB->position;

    const __m128 rA = quat_inv_rotate(bodyA->rotationQuat, _mm_sub_ps(joint->anchorA, bodyA->position));
    const __m128 rB = quat_inv_rotate(bodyB->rotationQuat, _mm_sub_ps(joint->anchorB, bodyB->position));
    make_skew_matrix(rA, joint->skewA);
    make_skew_matrix(rB, joint->skewB);

    const PhysWeldMat3x4& invIA = ctx->invInertia[pair->idxA];
    const PhysWeldMat3x4& invIB = ctx->invInertia[pair->idxB];

    PhysWeldMat3x4 kA{};
    kA.c0 = mul_mat3_v(joint->skewA, mul_mat3_v(invIA, joint->skewA.c0));
    kA.c1 = mul_mat3_v(joint->skewA, mul_mat3_v(invIA, joint->skewA.c1));
    kA.c2 = mul_mat3_v(joint->skewA, mul_mat3_v(invIA, joint->skewA.c2));

    PhysWeldMat3x4 kB{};
    kB.c0 = mul_mat3_v(joint->skewB, mul_mat3_v(invIB, joint->skewB.c0));
    kB.c1 = mul_mat3_v(joint->skewB, mul_mat3_v(invIB, joint->skewB.c1));
    kB.c2 = mul_mat3_v(joint->skewB, mul_mat3_v(invIB, joint->skewB.c2));

    const __m128 invMassSum = _mm_set1_ps(pair->invMassA + pair->invMassB);
    PhysWeldMat3x4 eff{};
    eff.c0 = _mm_add_ps(_mm_add_ps(kA.c0, kB.c0), _mm_mul_ps(g_phys_id_col0, invMassSum));
    eff.c1 = _mm_add_ps(_mm_add_ps(kA.c1, kB.c1), _mm_mul_ps(g_phys_id_col1, invMassSum));
    eff.c2 = _mm_add_ps(_mm_add_ps(kA.c2, kB.c2), _mm_mul_ps(g_phys_id_col2, invMassSum));
    eff.c3 = _mm_add_ps(g_phys_unit_w, g_phys_unit_w);

    PhysWeldMat3x4 invEff{};
    joint->effMass = *phys_invert_mat3x4(&invEff, &eff);
    (void)joint->angScale;
}

// 0x1424287C0 (1173B) - PhysicsPolytope_EvaluateSatContact
void __fastcall PhysicsPolytope_EvaluateSatContact(
    PhysSatWorkspace* ws,
    PhysSatQuery* query,
    const PhysSatCache* cache,
    PhysSatShape* shapeA,
    PhysSatShape* shapeB,
    const PhysSatTransform* xformA) noexcept {
    ++g_sat_query_count;
    query->contactCount = 0;
    ws->shapeA = shapeA;
    ws->shapeB = shapeB;
    ws->margin = _mm_setzero_ps();

    const __m128 q = xformA->rotation;
    const float qx = _mm_cvtss_f32(q);
    const float qy = _mm_cvtss_f32(_mm_shuffle_ps(q, q, _MM_SHUFFLE(1, 1, 1, 1)));
    const float qz = _mm_cvtss_f32(_mm_shuffle_ps(q, q, _MM_SHUFFLE(2, 2, 2, 2)));
    const float qw = _mm_cvtss_f32(_mm_shuffle_ps(q, q, _MM_SHUFFLE(3, 3, 3, 3)));
    ws->relTransform.c0 = _mm_set_ps(0.0f, 2.0f * (qx * qz - qw * qy), 2.0f * (qx * qy + qw * qz), 1.0f - 2.0f * (qy * qy + qz * qz));
    ws->relTransform.c1 = _mm_set_ps(0.0f, 2.0f * (qy * qz + qw * qx), 1.0f - 2.0f * (qx * qx + qz * qz), 2.0f * (qx * qy - qw * qz));
    ws->relTransform.c2 = _mm_set_ps(0.0f, 1.0f - 2.0f * (qx * qx + qy * qy), 2.0f * (qy * qz - qw * qx), 2.0f * (qx * qz + qw * qy));
    ws->relTransform.c3 = xformA->position;

    PhysWeldMat3x4 invTmp{};
    ws->invTransform = *phys_invert_rigid_transform(&invTmp, &ws->relTransform);

    const __m128 negZero = _mm_set1_ps(-0.0f);
    if (cache->axisType == 1u) {
        const __m128 plane = shapeA->facePlanes[cache->idxA];
        __m128 dirB = _mm_xor_ps(mul_mat3_v(ws->invTransform, plane), negZero);
        __m128 supB{};
        phys_shape_support_index(shapeB, &supB, &dirB);
        const __m128 pWorld = _mm_add_ps(mul_mat3_v(ws->relTransform, supB), ws->relTransform.c3);
        const float sep = dot3_sat(pWorld, plane) - _mm_cvtss_f32(_mm_shuffle_ps(plane, plane, _MM_SHUFFLE(3, 3, 3, 3)));
        if (sep > 0.0f) {
            ++g_sat_early_out_count;
            return;
        }
        const float diff = sep - cache->bestSep;
        if ((diff < 0.0f ? -diff : diff) < 1e-3f) {
            ++g_sat_cache_hit_count;
            const std::int32_t faceB = phys_shape_best_face(shapeB, &dirB);
            phys_sat_clip_face(ws, query, cache->idxA, shapeA, static_cast<std::uint32_t>(faceB), shapeB, ws);
        }
    } else if (cache->axisType == 2u) {
        const __m128 plane = shapeB->facePlanes[cache->idxB];
        __m128 dirA = _mm_xor_ps(mul_mat3_v(ws->relTransform, plane), negZero);
        __m128 supA{};
        phys_shape_support_index(shapeA, &supA, &dirA);
        const __m128 pWorld = _mm_add_ps(mul_mat3_v(ws->invTransform, supA), ws->invTransform.c3);
        const float sep = dot3_sat(pWorld, plane) - _mm_cvtss_f32(_mm_shuffle_ps(plane, plane, _MM_SHUFFLE(3, 3, 3, 3)));
        if (sep > 0.0f) {
            ++g_sat_early_out_count;
            return;
        }
        const float diff = sep - cache->bestSep;
        if ((diff < 0.0f ? -diff : diff) < 1e-3f) {
            ++g_sat_cache_hit_count;
            const __m128 sepV = _mm_set1_ps(sep);
            phys_sat_record_face_b(ws, query, &sepV);
        }
    } else if (cache->axisType == 3u) {
        std::uint32_t pairIdx[2]{cache->idxA, cache->idxB};
        if (phys_polytope_build_minkowski_gauss_face(ws, pairIdx)) {
            __m128 sepV = _mm_set1_ps(-1.0e30f);
            phys_sat_eval_edge_sep(ws, &sepV, pairIdx);
            const float sep = _mm_cvtss_f32(sepV);
            if (sep > 0.0f) {
                ++g_sat_early_out_count;
                return;
            }
            const float diff = sep - cache->bestSep;
            if ((diff < 0.0f ? -diff : diff) < 1e-3f) {
                ++g_sat_cache_hit_count;
                phys_sat_record_edge_contact(ws, query, &sepV, 1u);
            }
        }
    }
    if (query->contactCount <= 0) {
        ws->cachedEdge = static_cast<std::uint64_t>(-1);
        ws->cachedFlag = 0u;
    }
}

// 0x142344E20 (1336B) - Sse4_Vec4TanApprox
__m128 __fastcall Sse4_Vec4TanApprox(__m128 x) noexcept {
    const __m128 absMask = _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF));
    const __m128 ax = _mm_and_ps(x, absMask);
    const __m128 signBit = _mm_andnot_ps(absMask, x);

    // Cody-Waite range reduction by pi/2
    const __m128 invPiOver2 = _mm_set1_ps(0.6366197723675814f);
    const __m128 magic = _mm_set1_ps(12582912.0f);
    __m128 fn = _mm_add_ps(_mm_mul_ps(ax, invPiOver2), magic);
    __m128i octant = _mm_slli_epi32(_mm_castps_si128(fn), 31);
    fn = _mm_sub_ps(fn, magic);

    __m128 r = _mm_sub_ps(ax, _mm_mul_ps(fn, _mm_set1_ps(1.5703125f)));
    r = _mm_sub_ps(r, _mm_mul_ps(fn, _mm_set1_ps(4.8351287841796875e-4f)));
    r = _mm_sub_ps(r, _mm_mul_ps(fn, _mm_set1_ps(3.1385570764541626e-7f)));
    r = _mm_sub_ps(r, _mm_mul_ps(fn, _mm_set1_ps(6.077100506506192e-11f)));

    const __m128 r2 = _mm_mul_ps(r, r);
    const __m128 trig = _mm_xor_ps(r, _mm_castsi128_ps(octant));

    // Degree-9 minimax polynomial for tan(r)
    __m128 p = _mm_set1_ps(0.009272458031773567f);
    p = _mm_add_ps(_mm_mul_ps(p, r2), _mm_set1_ps(0.003319849958643317f));
    p = _mm_add_ps(_mm_mul_ps(p, r2), _mm_set1_ps(0.024565089493989944f));
    p = _mm_add_ps(_mm_mul_ps(p, r2), _mm_set1_ps(0.05337406039237976f));
    __m128 out = _mm_xor_ps(_mm_add_ps(trig, _mm_mul_ps(_mm_mul_ps(r2, p), trig)), signBit);

    // Fallback scalar handler for large arguments
    const __m128 hugeMask = _mm_cmpgt_ps(ax, _mm_set1_ps(8192.0f));
    const int mask = _mm_movemask_ps(hugeMask);
    if (mask != 0) {
        alignas(16) float inArr[4];
        alignas(16) float outArr[4];
        _mm_store_ps(inArr, x);
        _mm_store_ps(outArr, out);
        for (int i = 0; i < 4; ++i) {
            if (mask & (1 << i)) {
                sse_tan_scalar_fallback(&inArr[i], &outArr[i]);
            }
        }
        out = _mm_load_ps(outArr);
    }
    return out;
}

} // namespace wow
