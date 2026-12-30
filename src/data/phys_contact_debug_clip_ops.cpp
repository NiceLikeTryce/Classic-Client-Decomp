#include "wow/data.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow {

namespace {

constexpr float kDebugEps = 1e-6f;

struct PhysDrawBody448 {
    u8 pad00[16];
    __m128 pos;
    __m128 rot;
    u8 pad30[32];
    __m128 comWorld;
    u8 pad60[352];
};
static_assert(sizeof(PhysDrawBody448) == 448, "PhysDrawBody448 size mismatch");

struct PhysDrawWorld {
    u8 pad00[1528];
    PhysDrawBody448* bodies;
};
static_assert(offsetof(PhysDrawWorld, bodies) == 1528, "PhysDrawWorld::bodies offset mismatch");

struct PhysJointDef {
    u8 pad00[160];
    i32 idxA;
    u8 padA4[8];
    i32 idxB;
};
static_assert(offsetof(PhysJointDef, idxA) == 160, "PhysJointDef::idxA offset mismatch");
static_assert(offsetof(PhysJointDef, idxB) == 172, "PhysJointDef::idxB offset mismatch");

struct PhysJointFrame {
    __m128 pad00;
    __m128 anchorA;
    __m128 axisQuat;
    __m128 anchorB;
    __m128 pad40[40];
    float swingLimit;
};
static_assert(offsetof(PhysJointFrame, anchorA) == 16, "PhysJointFrame::anchorA offset mismatch");
static_assert(offsetof(PhysJointFrame, axisQuat) == 32, "PhysJointFrame::axisQuat offset mismatch");
static_assert(offsetof(PhysJointFrame, anchorB) == 48, "PhysJointFrame::anchorB offset mismatch");
static_assert(offsetof(PhysJointFrame, swingLimit) == 704, "PhysJointFrame::swingLimit offset mismatch");

struct PhysDebugDrawerVtbl {
    void* slots[12];
};

struct PhysDebugDrawer {
    const PhysDebugDrawerVtbl* vtbl;
};

struct PhysDrawCtx {
    __m128 boxMin;
    __m128 boxMax;
    u8 pad20[8];
    PhysDebugDrawer* drawer;
};
static_assert(offsetof(PhysDrawCtx, drawer) == 40, "PhysDrawCtx::drawer offset mismatch");

struct PhysHullEdge4 {
    u8 pad00;
    u8 vertIdx;
    u8 twinIdx;
    u8 nextEdgeIdx;
};
static_assert(sizeof(PhysHullEdge4) == 4, "PhysHullEdge4 size mismatch");

struct PhysHullData {
    u8 pad00[16];
    const __m128* verts;
    const __m128* planes;
    const u8* faceFirstEdges;
    const PhysHullEdge4* edges;
};
static_assert(offsetof(PhysHullData, verts) == 16, "PhysHullData::verts offset mismatch");
static_assert(offsetof(PhysHullData, planes) == 24, "PhysHullData::planes offset mismatch");
static_assert(offsetof(PhysHullData, faceFirstEdges) == 32, "PhysHullData::faceFirstEdges offset mismatch");
static_assert(offsetof(PhysHullData, edges) == 40, "PhysHullData::edges offset mismatch");

struct PhysClipInput {
    __m128 hullCols[4];
    __m128 triCols[4];
    __m128 triVerts[3];
    u8 padB0[80];
    const PhysHullData* hull;
    u8 pad108[8];
    __m128 margin;
    i32 shapeId;
};
static_assert(offsetof(PhysClipInput, triVerts) == 128, "PhysClipInput::triVerts offset mismatch");
static_assert(offsetof(PhysClipInput, hull) == 256, "PhysClipInput::hull offset mismatch");
static_assert(offsetof(PhysClipInput, margin) == 272, "PhysClipInput::margin offset mismatch");
static_assert(offsetof(PhysClipInput, shapeId) == 288, "PhysClipInput::shapeId offset mismatch");

struct PhysFaceRef {
    u8 pad00[36];
    i32 faceIdx;
};
static_assert(offsetof(PhysFaceRef, faceIdx) == 36, "PhysFaceRef::faceIdx offset mismatch");

struct PhysClipVert32 {
    __m128 pos;
    u8 pad10[4];
    i32 vertId;
    u8 faceIdx;
    u8 edgeIdx;
    u16 featureFlag;
    i32 shapeId;
};
static_assert(sizeof(PhysClipVert32) == 32, "PhysClipVert32 size mismatch");

struct PhysContactPt48 {
    __m128 pos;
    u8 feat[8];
    float dist;
    u32 pad1C;
    u8 pad20[16];
};
static_assert(sizeof(PhysContactPt48) == 48, "PhysContactPt48 size mismatch");

struct PhysManifoldOut {
    PhysContactPt48 pts[4];
    __m128 normal;
    u8 padD0[38];
    std::int16_t count;
};
static_assert(offsetof(PhysManifoldOut, normal) == 192, "PhysManifoldOut::normal offset mismatch");
static_assert(offsetof(PhysManifoldOut, count) == 246, "PhysManifoldOut::count offset mismatch");

struct PhysSimplexVert80 {
    __m128 support;
    u8 meta[32];
    __m128 bary;
    u8 tail[16];
};
static_assert(sizeof(PhysSimplexVert80) == 80, "PhysSimplexVert80 size mismatch");

struct PhysSimplex {
    PhysSimplexVert80 v[4];
    i32 count;
};
static_assert(offsetof(PhysSimplex, count) == 320, "PhysSimplex::count offset mismatch");

__m128 Dot3(__m128 a, __m128 b) {
    const __m128 p = _mm_mul_ps(a, b);
    const __m128 y = _mm_shuffle_ps(p, p, 0x55);
    const __m128 z = _mm_shuffle_ps(p, p, 0xAA);
    const __m128 s = _mm_add_ss(_mm_add_ss(p, y), z);
    return _mm_shuffle_ps(s, s, 0);
}

__m128 Cross3(__m128 a, __m128 b) {
    return _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a, a, 201), _mm_shuffle_ps(b, b, 210)),
        _mm_mul_ps(_mm_shuffle_ps(a, a, 210), _mm_shuffle_ps(b, b, 201)));
}

__m128 RotateQuat(__m128 q, __m128 v) {
    const __m128 qv = Cross3(q, v);
    const __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    const __m128 t = _mm_add_ps(_mm_mul_ps(w, v), qv);
    const __m128 c = Cross3(q, t);
    return _mm_add_ps(_mm_add_ps(c, c), v);
}

__m128 MulQuat(__m128 a, __m128 b) {
    const __m128 aw = _mm_shuffle_ps(a, a, 0xFF);
    const __m128 bw = _mm_shuffle_ps(b, b, 0xFF);
    const __m128 xyz = _mm_add_ps(_mm_add_ps(_mm_mul_ps(aw, b), _mm_mul_ps(bw, a)), Cross3(a, b));
    const __m128 d = Dot3(a, b);
    const __m128 w = _mm_sub_ss(_mm_mul_ss(aw, bw), d);
    return _mm_shuffle_ps(xyz, _mm_shuffle_ps(xyz, w, 0x0A), 0xE4);
}

__m128 Normalize3(__m128 v) {
    const __m128 sq = Dot3(v, v);
    const __m128 r = _mm_rsqrt_ps(sq);
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 nr = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(sq, half), _mm_mul_ps(r, r))), r), r);
    return _mm_mul_ps(v, nr);
}

__m128 MulMat4Point(const __m128* cols, __m128 p) {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0x00), cols[0]),
                   _mm_mul_ps(_mm_shuffle_ps(p, p, 0x55), cols[1])),
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0xAA), cols[2]), cols[3]));
}

__m128 MulMat3Vec(const __m128* cols, __m128 v) {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), cols[0]),
                   _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), cols[1])),
        _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), cols[2]));
}

void NegateSimplexOut(__m128* outDir, __m128 v) {
    *outDir = _mm_sub_ps(_mm_setzero_ps(), v);
}

__m128 OrientNormal(__m128 n, __m128 sumPts) {
    const __m128 zero = _mm_setzero_ps();
    const __m128 d = _mm_sub_ps(zero, Dot3(sumPts, n));
    const __m128 pos = _mm_cmplt_ps(zero, d);
    return _mm_or_ps(_mm_and_ps(pos, n), _mm_andnot_ps(pos, _mm_sub_ps(zero, n)));
}

} // namespace

extern "C" {
void w56b_DrawJointExtra(const void* joint, const void* world, const void* def);    // 0x1424111C0
i32 w56b_ClipPolyPlane(PhysClipVert32* outVerts, const PhysClipVert32* inVerts, i32 count, const __m128* normal, const __m128* planeDist, u16 edgeId); // 0x1424241A0
void w56b_ReduceManifold4(PhysManifoldOut* out, const PhysContactPt48* pts, u32 count); // 0x142424450
}

// 0x142410730 (1999B)
void PhysDrawJointDebug(const void* rawJoint, const void* rawWorld, const void* rawDef, const void* rawDrawCtx) {
    const auto* joint = static_cast<const PhysJointFrame*>(rawJoint);
    const auto* world = static_cast<const PhysDrawWorld*>(rawWorld);
    const auto* def = static_cast<const PhysJointDef*>(rawDef);
    const auto* ctx = static_cast<const PhysDrawCtx*>(rawDrawCtx);

    const PhysDrawBody448& bodyA = world->bodies[def->idxA];
    const PhysDrawBody448& bodyB = world->bodies[def->idxB];

    const bool aIn = (_mm_movemask_ps(_mm_cmple_ps(ctx->boxMin, bodyA.pos)) & 7) == 7 &&
                     (_mm_movemask_ps(_mm_cmple_ps(bodyA.pos, ctx->boxMax)) & 7) == 7;
    const bool bIn = (_mm_movemask_ps(_mm_cmple_ps(ctx->boxMin, bodyB.pos)) & 7) == 7 &&
                     (_mm_movemask_ps(_mm_cmple_ps(bodyB.pos, ctx->boxMax)) & 7) == 7;
    if (!aIn && !bIn) {
        return;
    }

    using DrawLineFn = void (*)(void*, const __m128*, const __m128*, const __m128*);
    auto drawLine = reinterpret_cast<DrawLineFn>(ctx->drawer->vtbl->slots[11]);

    const __m128 worldAnchorA = _mm_add_ps(RotateQuat(bodyA.rot, joint->anchorA), bodyA.pos);
    const __m128 worldAnchorB = _mm_add_ps(RotateQuat(bodyB.rot, joint->anchorB), bodyB.pos);

    const __m128 colA = _mm_set_ps(1.0f, 0.0f, 1.0f, 0.0f);
    const __m128 colB = _mm_set_ps(1.0f, 1.0f, 0.0f, 0.0f);
    const __m128 colC = _mm_set_ps(1.0f, 0.0f, 0.0f, 1.0f);
    const __m128 colAxis = _mm_set_ps(1.0f, 1.0f, 1.0f, 0.0f);
    const __m128 colArc = _mm_set_ps(1.0f, 0.5f, 0.5f, 1.0f);
    const __m128 colMin = _mm_set_ps(1.0f, 0.0f, 0.5f, 1.0f);
    const __m128 colMax = _mm_set_ps(1.0f, 1.0f, 0.5f, 0.0f);
    const __m128 colCur = _mm_set_ps(1.0f, 1.0f, 1.0f, 1.0f);

    drawLine(ctx->drawer, &bodyA.comWorld, &worldAnchorA, &colA);
    drawLine(ctx->drawer, &bodyB.comWorld, &worldAnchorB, &colB);
    drawLine(ctx->drawer, &worldAnchorB, &worldAnchorA, &colC);

    const __m128 worldAxisQ = MulQuat(bodyA.rot, joint->axisQuat);
    const __m128 axisDir = RotateQuat(worldAxisQ, _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f));
    const __m128 tanU = RotateQuat(joint->axisQuat, _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f));
    const __m128 tanV = RotateQuat(joint->axisQuat, _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f));

    const __m128 axisEnd = _mm_add_ps(_mm_mul_ps(axisDir, _mm_set1_ps(0.2f)), worldAnchorA);
    drawLine(ctx->drawer, &worldAnchorA, &axisEnd, &colAxis);

    const float radius = 0.1f;
    __m128 prevPt = _mm_add_ps(RotateQuat(bodyA.rot, _mm_add_ps(_mm_mul_ps(tanU, _mm_set1_ps(radius)), joint->anchorA)), bodyA.pos);
    for (i32 i = 1; i <= 16; ++i) {
        const float angle = static_cast<float>(i) * (6.2831853f / 16.0f);
        const float s = std::sin(angle) * radius;
        const float c = std::cos(angle) * radius;
        const __m128 local = _mm_add_ps(_mm_add_ps(_mm_mul_ps(tanU, _mm_set1_ps(c)), joint->anchorA), _mm_mul_ps(tanV, _mm_set1_ps(s)));
        const __m128 pt = _mm_add_ps(RotateQuat(bodyA.rot, local), bodyA.pos);
        drawLine(ctx->drawer, &prevPt, &pt, &colArc);
        prevPt = pt;
    }

    const __m128 pivot = _mm_add_ps(RotateQuat(bodyA.rot, joint->anchorA), bodyA.pos);
    const float swing = joint->swingLimit;
    const __m128 minLocal = _mm_add_ps(_mm_add_ps(_mm_mul_ps(tanU, _mm_set1_ps(std::cos(-swing) * radius)), joint->anchorA),
                                       _mm_mul_ps(tanV, _mm_set1_ps(std::sin(-swing) * radius)));
    const __m128 minPt = _mm_add_ps(RotateQuat(bodyA.rot, minLocal), bodyA.pos);
    drawLine(ctx->drawer, &pivot, &minPt, &colMin);

    const __m128 maxLocal = _mm_add_ps(_mm_add_ps(_mm_mul_ps(tanU, _mm_set1_ps(std::cos(swing) * radius)), joint->anchorA),
                                       _mm_mul_ps(tanV, _mm_set1_ps(std::sin(swing) * radius)));
    const __m128 maxPt = _mm_add_ps(RotateQuat(bodyA.rot, maxLocal), bodyA.pos);
    drawLine(ctx->drawer, &pivot, &maxPt, &colMax);

    w56b_DrawJointExtra(joint, world, def);
    const __m128 curLocal = _mm_add_ps(_mm_add_ps(_mm_mul_ps(tanU, _mm_set1_ps(std::cos(0.0f) * radius)), joint->anchorA),
                                       _mm_mul_ps(tanV, _mm_set1_ps(std::sin(0.0f) * radius)));
    const __m128 curPt = _mm_add_ps(RotateQuat(bodyA.rot, curLocal), bodyA.pos);
    drawLine(ctx->drawer, &pivot, &curPt, &colCur);
}

// 0x142423010 (1486B)
char PhysClipTriAgainstHull(const void* rawTri, void* rawOutManifold, const void* rawFace) {
    const auto* input = static_cast<const PhysClipInput*>(rawTri);
    auto* out = static_cast<PhysManifoldOut*>(rawOutManifold);
    const auto* faceRef = static_cast<const PhysFaceRef*>(rawFace);

    const i32 faceIdx = faceRef->faceIdx;
    const PhysHullData* hull = input->hull;
    const __m128 facePlane = hull->planes[faceIdx];
    const __m128 faceDist = _mm_shuffle_ps(facePlane, facePlane, 0xFF);
    const __m128 margin = input->margin;

    PhysClipVert32 polyA[64]{};
    PhysClipVert32 polyB[64]{};
    for (i32 i = 0; i < 3; ++i) {
        polyA[i].pos = MulMat4Point(input->triCols, input->triVerts[i]);
        polyA[i].vertId = i;
        polyA[i].faceIdx = static_cast<u8>(faceIdx);
        polyA[i].edgeIdx = static_cast<u8>(i);
        polyA[i].featureFlag = 512;
        polyA[i].shapeId = input->shapeId;
    }

    const u8 firstEdge = hull->faceFirstEdges[faceIdx];
    u8 curEdge = firstEdge;
    i32 polyCount = 3;
    PhysClipVert32* curIn = polyA;
    PhysClipVert32* curOut = polyB;
    __m128 vPrev = hull->verts[hull->edges[firstEdge].vertIdx];

    do {
        const u8 nextEdge = hull->edges[curEdge].nextEdgeIdx;
        const __m128 vNext = hull->verts[hull->edges[nextEdge].vertIdx];
        const __m128 edgeDir = _mm_sub_ps(vNext, vPrev);
        const __m128 sideNormal = Normalize3(Cross3(facePlane, edgeDir));
        const __m128 sideDist = _mm_add_ps(Dot3(sideNormal, vPrev), margin);
        polyCount = w56b_ClipPolyPlane(curOut, curIn, polyCount, &sideNormal, &sideDist, static_cast<u16>(curEdge & 0xFFFE));
        PhysClipVert32* tmp = curIn;
        curIn = curOut;
        curOut = tmp;
        curEdge = nextEdge;
        vPrev = vNext;
    } while (curEdge != firstEdge);

    PhysContactPt48 contacts[32]{};
    i32 contactCount = 0;
    for (i32 i = 0; i < polyCount; ++i) {
        const __m128 dist = _mm_sub_ps(Dot3(curIn[i].pos, facePlane), faceDist);
        if (_mm_movemask_ps(_mm_cmple_ps(dist, margin)) == 15 && contactCount < 32) {
            PhysContactPt48& cp = contacts[contactCount++];
            cp.pos = _mm_sub_ps(curIn[i].pos, _mm_mul_ps(dist, facePlane));
            std::memcpy(cp.feat, &curIn[i].faceIdx, 8);
            cp.dist = dist.m128_f32[0] - margin.m128_f32[0];
        }
    }

    out->normal = facePlane;
    if (contactCount > 4) {
        w56b_ReduceManifold4(out, contacts, static_cast<u32>(contactCount));
    } else {
        for (i32 i = 0; i < contactCount; ++i) {
            out->pts[i] = contacts[i];
        }
        out->count = static_cast<std::int16_t>(contactCount);
    }

    out->normal = _mm_sub_ps(_mm_setzero_ps(), MulMat3Vec(input->hullCols, out->normal));
    for (i32 i = 0; i < out->count; ++i) {
        const u8 f0 = out->pts[i].feat[0];
        const u8 f1 = out->pts[i].feat[1];
        const u8 f2 = out->pts[i].feat[2];
        const u8 f3 = out->pts[i].feat[3];
        out->pts[i].feat[0] = f1;
        out->pts[i].feat[1] = f0;
        out->pts[i].feat[2] = f3;
        out->pts[i].feat[3] = f2;
        out->pts[i].pos = MulMat4Point(input->hullCols, out->pts[i].pos);
    }
    return 1;
}

// 0x142402B80 (5825B)
char PhysContactTriTetraSolver(void* rawOutDir, void* rawSimplex) {
    auto* outDir = static_cast<__m128*>(rawOutDir);
    auto* s = static_cast<PhysSimplex*>(rawSimplex);
    const __m128 zero = _mm_setzero_ps();
    const __m128 one = _mm_set1_ps(1.0f);

    const __m128 a = s->v[0].support;
    __m128 b = s->v[1].support;
    __m128 c = s->v[2].support;
    const __m128 d = s->v[3].support;

    const __m128 abcNorm = Cross3(_mm_sub_ps(c, a), _mm_sub_ps(b, a));
    if (_mm_movemask_ps(_mm_cmplt_ps(Dot3(abcNorm, _mm_sub_ps(a, d)), zero)) == 15) {
        const PhysSimplexVert80 tmp = s->v[1];
        s->v[1] = s->v[2];
        s->v[2] = tmp;
        b = s->v[1].support;
        c = s->v[2].support;
    }

    const __m128 ab = _mm_sub_ps(b, a);
    const __m128 ac = _mm_sub_ps(c, a);
    const __m128 ad = _mm_sub_ps(d, a);
    const __m128 bc = _mm_sub_ps(c, b);
    const __m128 bd = _mm_sub_ps(d, b);
    const __m128 cd = _mm_sub_ps(d, c);

    const __m128 d_ab_a = _mm_sub_ps(zero, Dot3(ab, a));
    const __m128 d_ab_b = Dot3(ab, b);
    const __m128 d_ac_a = _mm_sub_ps(zero, Dot3(ac, a));
    const __m128 d_ac_c = Dot3(ac, c);
    const __m128 d_ad_a = _mm_sub_ps(zero, Dot3(ad, a));
    const __m128 d_ad_d = Dot3(ad, d);
    const __m128 d_bc_b = _mm_sub_ps(zero, Dot3(bc, b));
    const __m128 d_bc_c = Dot3(bc, c);
    const __m128 d_bd_b = _mm_sub_ps(zero, Dot3(bd, b));
    const __m128 d_bd_d = Dot3(bd, d);
    const __m128 d_cd_c = _mm_sub_ps(zero, Dot3(cd, c));
    const __m128 d_cd_d = Dot3(cd, d);

    const __m128 nBCD = Cross3(bc, bd);
    const __m128 va_BCD = Dot3(Cross3(c, d), nBCD);
    const __m128 vb_BCD = Dot3(Cross3(b, c), nBCD);
    const __m128 vc_BCD = Dot3(Cross3(d, b), nBCD);

    const __m128 nACD = Cross3(ad, ac);
    const __m128 va_ACD = Dot3(Cross3(d, c), nACD);
    const __m128 vb_ACD = Dot3(Cross3(a, d), nACD);
    const __m128 vc_ACD = Dot3(Cross3(c, a), nACD);

    const __m128 nABD = Cross3(ab, ad);
    const __m128 va_ABD = Dot3(Cross3(b, d), nABD);
    const __m128 vb_ABD = Dot3(Cross3(a, b), nABD);
    const __m128 vc_ABD = Dot3(Cross3(d, a), nABD);

    const __m128 nABC = Cross3(ac, ab);
    const __m128 va_ABC = Dot3(Cross3(c, b), nABC);
    const __m128 vb_ABC = Dot3(Cross3(b, a), nABC);
    const __m128 vc_ABC = Dot3(Cross3(a, c), nABC);

    const __m128 wBCD = Dot3(_mm_add_ps(_mm_add_ps(c, b), d), nBCD);
    const __m128 wACD = Dot3(_mm_add_ps(_mm_add_ps(c, a), d), nACD);
    const __m128 wABD = Dot3(_mm_add_ps(_mm_add_ps(d, a), b), nABD);
    const __m128 wABC = Dot3(_mm_add_ps(_mm_add_ps(b, a), c), nABC);

    auto le0 = [&](__m128 v) { return _mm_movemask_ps(_mm_cmple_ps(v, zero)) == 15; };
    auto gt0 = [&](__m128 v) { return _mm_movemask_ps(_mm_cmplt_ps(zero, v)) == 15; };

    if (le0(d_ab_a) && le0(d_ac_a) && le0(d_ad_a)) {
        s->v[0].bary = one;
        s->count = 1;
        NegateSimplexOut(outDir, a);
        return 1;
    }
    if (le0(d_ab_b) && le0(d_bc_b) && le0(d_bd_b)) {
        s->v[1].bary = one;
        s->v[0] = s->v[1];
        s->count = 1;
        NegateSimplexOut(outDir, b);
        return 1;
    }
    if (le0(d_ac_c) && le0(d_bc_c) && le0(d_cd_c)) {
        s->v[2].bary = one;
        s->v[0] = s->v[2];
        s->count = 1;
        NegateSimplexOut(outDir, c);
        return 1;
    }
    if (le0(d_ad_d) && le0(d_bd_d) && le0(d_cd_d)) {
        s->v[3].bary = one;
        s->v[0] = s->v[3];
        s->count = 1;
        NegateSimplexOut(outDir, d);
        return 1;
    }

    if (gt0(d_ab_b) && gt0(d_ab_a) && le0(vc_ABC) && le0(vb_ABD)) {
        s->count = 2;
        const __m128 inv = _mm_div_ps(one, _mm_add_ps(d_ab_a, d_ab_b));
        s->v[1].bary = _mm_mul_ps(inv, d_ab_a);
        s->v[0].bary = _mm_mul_ps(inv, d_ab_b);
        *outDir = Cross3(Cross3(_mm_add_ps(b, a), ab), ab);
        return 1;
    }
    if (gt0(d_ac_c) && gt0(d_ac_a) && le0(va_ACD) && le0(vc_ABC)) {
        s->count = 2;
        const __m128 inv = _mm_div_ps(one, _mm_add_ps(d_ac_a, d_ac_c));
        s->v[2].bary = _mm_mul_ps(inv, d_ac_a);
        s->v[0].bary = _mm_mul_ps(inv, d_ac_c);
        s->v[1] = s->v[2];
        *outDir = Cross3(Cross3(_mm_add_ps(c, a), ac), ac);
        return 1;
    }
    if (gt0(d_ad_d) && gt0(d_ad_a) && le0(vb_ACD) && le0(vc_ABD)) {
        s->count = 2;
        const __m128 inv = _mm_div_ps(one, _mm_add_ps(d_ad_a, d_ad_d));
        s->v[3].bary = _mm_mul_ps(inv, d_ad_a);
        s->v[0].bary = _mm_mul_ps(inv, d_ad_d);
        s->v[1] = s->v[3];
        *outDir = Cross3(Cross3(_mm_add_ps(d, a), ad), ad);
        return 1;
    }
    if (gt0(d_bc_c) && gt0(d_bc_b) && le0(vb_BCD) && le0(va_ABC)) {
        s->count = 2;
        const __m128 inv = _mm_div_ps(one, _mm_add_ps(d_bc_b, d_bc_c));
        s->v[2].bary = _mm_mul_ps(inv, d_bc_b);
        s->v[1].bary = _mm_mul_ps(inv, d_bc_c);
        s->v[0] = s->v[2];
        *outDir = Cross3(Cross3(_mm_add_ps(c, b), bc), bc);
        return 1;
    }
    if (gt0(d_bd_d) && gt0(d_bd_b) && le0(vc_BCD) && le0(va_ABD)) {
        s->count = 2;
        const __m128 inv = _mm_div_ps(one, _mm_add_ps(d_bd_b, d_bd_d));
        s->v[3].bary = _mm_mul_ps(inv, d_bd_b);
        s->v[1].bary = _mm_mul_ps(inv, d_bd_d);
        s->v[0] = s->v[3];
        *outDir = Cross3(Cross3(_mm_add_ps(d, b), bd), bd);
        return 1;
    }
    if (gt0(d_cd_d) && gt0(d_cd_c) && le0(va_BCD) && le0(vc_ACD)) {
        s->count = 2;
        const __m128 inv = _mm_div_ps(one, _mm_add_ps(d_cd_c, d_cd_d));
        s->v[3].bary = _mm_mul_ps(inv, d_cd_c);
        s->v[2].bary = _mm_mul_ps(inv, d_cd_d);
        s->v[0] = s->v[2];
        s->v[1] = s->v[3];
        *outDir = Cross3(Cross3(_mm_add_ps(d, c), cd), cd);
        return 1;
    }

    if (le0(wBCD) && gt0(va_BCD) && gt0(vb_BCD) && gt0(vc_BCD)) {
        const __m128 inv = _mm_div_ps(one, _mm_add_ps(_mm_add_ps(va_BCD, vb_BCD), vc_BCD));
        s->v[2].bary = _mm_mul_ps(inv, vc_BCD);
        s->v[1].bary = _mm_mul_ps(inv, va_BCD);
        s->v[3].bary = _mm_mul_ps(inv, vb_BCD);
        s->v[0] = s->v[3];
        s->count = 3;
        *outDir = OrientNormal(nBCD, _mm_add_ps(_mm_add_ps(c, b), d));
        return 1;
    }
    if (le0(wACD) && gt0(va_ACD) && gt0(vb_ACD) && gt0(vc_ACD)) {
        const __m128 inv = _mm_div_ps(one, _mm_add_ps(_mm_add_ps(va_ACD, vb_ACD), vc_ACD));
        s->v[0].bary = _mm_mul_ps(inv, va_ACD);
        s->v[3].bary = _mm_mul_ps(inv, vc_ACD);
        s->v[2].bary = _mm_mul_ps(inv, vb_ACD);
        s->v[1] = s->v[3];
        s->count = 3;
        *outDir = OrientNormal(nACD, _mm_add_ps(_mm_add_ps(c, a), d));
        return 1;
    }
    if (le0(wABD) && gt0(va_ABD) && gt0(vb_ABD) && gt0(vc_ABD)) {
        const __m128 inv = _mm_div_ps(one, _mm_add_ps(_mm_add_ps(va_ABD, vb_ABD), vc_ABD));
        s->v[0].bary = _mm_mul_ps(inv, va_ABD);
        s->v[3].bary = _mm_mul_ps(inv, vb_ABD);
        s->v[1].bary = _mm_mul_ps(inv, vc_ABD);
        s->v[2] = s->v[3];
        s->count = 3;
        *outDir = OrientNormal(nABD, _mm_add_ps(_mm_add_ps(d, a), b));
        return 1;
    }
    if (le0(wABC) && gt0(va_ABC) && gt0(vb_ABC) && gt0(vc_ABC)) {
        const __m128 inv = _mm_div_ps(one, _mm_add_ps(_mm_add_ps(va_ABC, vb_ABC), vc_ABC));
        s->v[0].bary = _mm_mul_ps(inv, va_ABC);
        s->v[1].bary = _mm_mul_ps(inv, vb_ABC);
        s->v[2].bary = _mm_mul_ps(inv, vc_ABC);
        s->count = 3;
        *outDir = OrientNormal(nABC, _mm_add_ps(_mm_add_ps(b, a), c));
        return 1;
    }

    const __m128 sum = _mm_add_ps(_mm_add_ps(_mm_add_ps(wACD, wBCD), wABD), wABC);
    if (le0(sum)) {
        return 0;
    }
    const __m128 inv = _mm_div_ps(one, sum);
    s->count = 4;
    s->v[0].bary = _mm_mul_ps(inv, wBCD);
    s->v[1].bary = _mm_mul_ps(inv, wACD);
    s->v[2].bary = _mm_mul_ps(inv, wABD);
    s->v[3].bary = _mm_mul_ps(inv, wABC);
    *outDir = zero;
    return 1;
}

} // namespace wow
