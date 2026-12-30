// WoW physics GJK/collision, heightfield, convex hull, and quaternion TCB helpers.
// 11 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Zero raw byte-offset casts; uses typed structs with static_assert.
#include "wow/core.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <emmintrin.h>
#include <xmmintrin.h>

namespace wow {

struct PhysQuat {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PhysQuat) == 16, "PhysQuat size mismatch");

struct PhysTransform {
    __m128 pos;
    __m128 rot;
};
static_assert(sizeof(PhysTransform) == 32, "PhysTransform size mismatch");

struct PhysSphereShape {
    __m128 center;
    float  radius;
    u32    pad14[3];
};
static_assert(sizeof(PhysSphereShape) == 32, "PhysSphereShape size mismatch");

struct PhysCapsuleShape {
    __m128 center;
    float  radius;
    u32    pad14[3];
    u8     pad20[100];
    u16    filterMask; // +0x84 (132)
    u16    pad86;
};
static_assert(offsetof(PhysCapsuleShape, filterMask) == 132, "PhysCapsuleShape::filterMask mismatch");

struct PhysTriangleShape {
    __m128 v0;
    __m128 v1;
    __m128 v2;
    u8     pad30[80];
    u16    materialId0; // +0x80 (128)
    u16    materialId1; // +0x82 (130)
    u8     pad84[12];
};
static_assert(offsetof(PhysTriangleShape, materialId0) == 128, "PhysTriangleShape::materialId0 mismatch");

struct PhysCastQuery {
    __m128 start;
    __m128 end;
    __m128 maxFraction;
    void*  shapePtr;      // +0x30 (48)
    i32    shapeType;     // +0x38 (56)
    u32    pad3C;
    __m128 shapeRot;      // +0x40 (64)
    __m128 radiusVec;     // +0x50 (80)
    u8     pad60[18];
    u8     hitAtStart;    // +0x72 (114)
    u8     pad73[13];
};
static_assert(offsetof(PhysCastQuery, shapePtr) == 48, "PhysCastQuery::shapePtr mismatch");
static_assert(offsetof(PhysCastQuery, shapeType) == 56, "PhysCastQuery::shapeType mismatch");
static_assert(offsetof(PhysCastQuery, shapeRot) == 64, "PhysCastQuery::shapeRot mismatch");
static_assert(offsetof(PhysCastQuery, radiusVec) == 80, "PhysCastQuery::radiusVec mismatch");
static_assert(offsetof(PhysCastQuery, hitAtStart) == 114, "PhysCastQuery::hitAtStart mismatch");

struct PhysCastHit {
    __m128 point;
    __m128 normal;
    __m128 fraction;
    i32    index;         // +0x30 (48)
    u16    mat0;          // +0x34 (52)
    u16    mat1;          // +0x36 (54)
    u16    subIndex;      // +0x38 (56)
    u16    pad3A;
    u64    extra;         // +0x3C -> padded in original layout
};
static_assert(offsetof(PhysCastHit, index) == 48, "PhysCastHit::index mismatch");
static_assert(offsetof(PhysCastHit, mat0) == 52, "PhysCastHit::mat0 mismatch");
static_assert(offsetof(PhysCastHit, mat1) == 54, "PhysCastHit::mat1 mismatch");
static_assert(offsetof(PhysCastHit, subIndex) == 56, "PhysCastHit::subIndex mismatch");

struct PhysGjkCastInput {
    const void* shapeA;
    i32         typeA;
    i32         pad0C;
    __m128      radiusA;
    const void* shapeB;
    i32         typeB;
    i32         pad24;
    __m128      radiusB;
    __m128      posA;
    __m128      rotA;
    __m128      posB;
    __m128      rotB;
    __m128      delta;
    __m128      maxFraction;
    u8          hitAtStart;
    u8          unused;
    u8          pad92[14];
};
static_assert(offsetof(PhysGjkCastInput, typeA) == 8, "PhysGjkCastInput::typeA mismatch");
static_assert(offsetof(PhysGjkCastInput, shapeB) == 32, "PhysGjkCastInput::shapeB mismatch");
static_assert(offsetof(PhysGjkCastInput, typeB) == 40, "PhysGjkCastInput::typeB mismatch");

struct PhysGjkCastOut {
    __m128 point;
    __m128 normal;
    __m128 fraction;
    u64    extra;
    u64    pad38;
};
static_assert(sizeof(PhysGjkCastOut) == 64, "PhysGjkCastOut size mismatch");

struct PhysGjkDistInput {
    const void* shapeA;
    i32         typeA;
    i32         pad0C;
    __m128      radiusA;
    const void* shapeB;
    i32         typeB;
    i32         pad24;
    __m128      posA;
    __m128      rotA;
    __m128      posB;
    __m128      rotB;
    u32         pad70[5];
    i32         flags;
    u32         pad88;
    u8          useCache;
    u8          pad8D[3];
};

struct PhysGjkDistOut {
    __m128 data[4];
    __m128 distance;
};
static_assert(offsetof(PhysGjkDistOut, distance) == 64, "PhysGjkDistOut::distance mismatch");

struct PhysClampOut {
    __m128 clampedWorld;
    __m128 normalWorld;
    u8     inside;
    u8     pad21[15];
};
static_assert(sizeof(PhysClampOut) == 48, "PhysClampOut size mismatch");

struct PhysHeightCell {
    float height;
    u8    materialA;
    u8    materialB;
    u8    materialC;
    u8    flags;
};
static_assert(sizeof(PhysHeightCell) == 8, "PhysHeightCell size mismatch");

using PhysMaterialFn = u16 (*)(const void* hf, u32 triIdx, u16 matCode, u32 sentinel, const char* tag);

struct PhysHeightfield {
    i32                   rows;
    i32                   cols;
    float                 scale;
    i32                   triCount;
    u16                   defaultMat;
    u16                   pad12;
    u32                   pad14;
    const PhysHeightCell* cells;
    PhysMaterialFn        materialFn;
};
static_assert(offsetof(PhysHeightfield, cells) == 24, "PhysHeightfield::cells mismatch");
static_assert(offsetof(PhysHeightfield, materialFn) == 32, "PhysHeightfield::materialFn mismatch");

struct PhysTriOut {
    i32 i0;
    i32 i1;
    i32 i2;
    u16 mat0;
    u16 mat1;
    u16 flags;
    u16 pad12;
};
static_assert(sizeof(PhysTriOut) == 20, "PhysTriOut size mismatch");

struct PhysMeshDesc {
    __m128*     verts;
    PhysTriOut* tris;
    u32         triCount;
    u32         pad14;
};

struct PhysConvexHull2D {
    __m128 verts[16];
    __m128 normals[16];
    i32    count;
    i32    pad204[3];
};
static_assert(offsetof(PhysConvexHull2D, normals) == 256, "PhysConvexHull2D::normals mismatch");
static_assert(offsetof(PhysConvexHull2D, count) == 512, "PhysConvexHull2D::count mismatch");

struct PhysHullVertex {
    i32    id;
    i32    pad04[3];
    __m128 pos;
    i32    index;
    i32    pad24[3];
    void*  next;
    void*  pad38;
    u8     marked;
    u8     pad41[15];
};
static_assert(sizeof(PhysHullVertex) == 80, "PhysHullVertex size mismatch");

struct PhysHullFace;

struct PhysHullHalfEdge {
    u8            pad00[8];
    void*         head;
    u8            pad10[16];
    PhysHullHalfEdge* next; // +0x20 (32)
    struct {
        u8            pad00[16];
        PhysHullFace* face; // +0x10 (16)
    }*            twin; // +0x28 (40)
};
static_assert(offsetof(PhysHullHalfEdge, next) == 32, "PhysHullHalfEdge::next mismatch");
static_assert(offsetof(PhysHullHalfEdge, twin) == 40, "PhysHullHalfEdge::twin mismatch");

struct PhysHullFace {
    u8                pad00[8];
    PhysHullHalfEdge* edge;    // +0x08 (8)
    u8                pad10[16];
    PhysHullFace*     next;    // +0x20 (32)
    u8                pad28[8];
    __m128            normal;  // +0x30 (48)
    __m128            center;  // +0x40 (64)
    u8                pad50[16];
    __m128            planeD;  // +0x60 (96)
    u32               pad70;
    i32               state;   // +0x74 (116)
    u32               pad78[2];
};
static_assert(offsetof(PhysHullFace, next) == 32, "PhysHullFace::next mismatch");
static_assert(offsetof(PhysHullFace, normal) == 48, "PhysHullFace::normal mismatch");
static_assert(offsetof(PhysHullFace, center) == 64, "PhysHullFace::center mismatch");
static_assert(offsetof(PhysHullFace, planeD) == 96, "PhysHullFace::planeD mismatch");
static_assert(offsetof(PhysHullFace, state) == 116, "PhysHullFace::state mismatch");

struct PhysConflictNode {
    u8                pad00[16];
    __m128            dir;      // +0x10 (16)
    i32               vertexId; // +0x20 (32)
    u32               pad24[3];
    PhysConflictNode* next;     // +0x30 (48)
    PhysHullFace*     face;     // +0x38 (56)
};
static_assert(offsetof(PhysConflictNode, next) == 48, "PhysConflictNode::next mismatch");
static_assert(offsetof(PhysConflictNode, face) == 56, "PhysConflictNode::face mismatch");

struct PhysHull3D {
    PhysHullVertex*   verts;           // +0x00 (0)
    i32               vertCount;       // +0x08 (8)
    i32               pad0C;
    PhysHullFace*     faceList;        // +0x10 (16)
    u64               pad18;
    PhysHullHalfEdge* horizon[255];    // +0x20 (32) ..
    u8                pad818[8];
    i32               horizonCount;    // +0x420 (1056)
    u8                pad424[1004];
    PhysHullFace*     visited[255];    // +0x820 (2080)
    u8                pad1018[12];
};

struct PhysHull3DLayout {
    PhysHullVertex*   verts;
    i32               vertCount;
    i32               pad0C;
    PhysHullFace*     faceList;
    u64               pad18;
    PhysHullHalfEdge* horizon[128];
    i32               horizonCount;
    i32               pad424[3];
    u8                pad430[1008];
    PhysHullFace*     visited[128];
    i32               padC20[2];
    i32               visitedCount;
    i32               padC2C;
    u64               padC30;
    PhysConflictNode* conflictHead;
    __m128            padC40;
    __m128            originOffset;
    __m128            bestPoint;
    i32               bestVertexId;
    i32               padC74[3];
    __m128            padC80;
    __m128            centroid;
    __m128            epsilon;
};
static_assert(offsetof(PhysHull3DLayout, horizonCount) == 1056, "horizonCount mismatch");
static_assert(offsetof(PhysHull3DLayout, visited) == 2080, "visited mismatch");
static_assert(offsetof(PhysHull3DLayout, visitedCount) == 3112, "visitedCount mismatch");
static_assert(offsetof(PhysHull3DLayout, conflictHead) == 3128, "conflictHead mismatch");
static_assert(offsetof(PhysHull3DLayout, originOffset) == 3152, "originOffset mismatch");
static_assert(offsetof(PhysHull3DLayout, bestPoint) == 3168, "bestPoint mismatch");
static_assert(offsetof(PhysHull3DLayout, bestVertexId) == 3184, "bestVertexId mismatch");
static_assert(offsetof(PhysHull3DLayout, centroid) == 3216, "centroid mismatch");
static_assert(offsetof(PhysHull3DLayout, epsilon) == 3232, "epsilon mismatch");

struct PhysHullParams {
    __m128* points;
    i32     count;
    i32     maxFaces;
    float   epsA;
    float   epsB;
    i32     maxVerts;
    float   simplifyTol;
};

struct PhysHullWorkParams {
    __m128* points;
    i32     count;
    float   epsA;
    float   epsB;
    i32     maxVerts;
};

extern "C" {
    void w65p_gjk_polytope_distance(PhysGjkDistOut* out, const PhysGjkDistInput* in); // 0x1423FFF70
    u8   w65p_convex_cast_gjk(PhysGjkCastOut* out, const PhysGjkCastInput* in);      // 0x142403D40
    void* w65p_alloc_aligned(u32 size, u64 align, const char* tag);                  // 0x1423C5610
    void  w65p_free_aligned(void* ptr);                                              // 0x1423C5680
    void  w65p_hf_commit_mesh(void* dst, const PhysMeshDesc* desc);                  // 0x142426000
    void  w65p_hull_init(PhysHull3DLayout* hull);                                    // 0x1423F7130
    void  w65p_hull_zero(void* dst, u8 val, u64 size);                               // 0x1404FFA10
    void  w65p_hull_set_eps(PhysHull3DLayout* hull, const __m128* a, const __m128* b); // 0x1423F6F60
    u8    w65p_hull_build_simplex(PhysHull3DLayout* hull);                           // 0x1423F7BB0
    PhysHullVertex* w65p_hull_next_vertex(PhysHull3DLayout* hull);                   // 0x1423F8AF0
    void  w65p_hull_add_vertex(PhysHull3DLayout* hull, PhysHullVertex* v);           // 0x1423F67A0
    void  w65p_hull_mark_horizon(PhysHull3DLayout* hull, const __m128* dir);         // 0x1423F9420
    void  w65p_hull_cleanup_conflict(PhysHull3DLayout* hull);                        // 0x1423F8740
    void  w65p_hull_finalize_faces(PhysHull3DLayout* hull);                          // 0x1423F71F0
    void  w65p_hull_ctor(PhysHull3DLayout* hull);                                    // 0x1423F6170
    void  w65p_hull_dtor(PhysHull3DLayout* hull);                                    // 0x1423F6720
    u8    w65p_hull_simplify(PhysHull3DLayout* dst, const PhysHull3DLayout* src, u32 maxFaces); // 0x1423F9B00
    PhysQuat* w65p_quat_mul(PhysQuat* out, const PhysQuat* a, const PhysQuat* b);    // 0x1409C9250
    extern const char w65p_alloc_tag[];                                              // 0x1425E1A15
}

static inline __m128 PhysZero() noexcept { return _mm_setzero_ps(); }
static inline __m128 PhysOne() noexcept { return _mm_set1_ps(1.0f); }
static inline __m128 PhysHalf() noexcept { return _mm_set1_ps(0.5f); }
static inline __m128 PhysTwo() noexcept { return _mm_set1_ps(2.0f); }
static inline __m128 PhysSignMask() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(static_cast<i32>(0x80000000u))); }
static inline __m128 PhysTinyLenSq() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x057A0000)); }
static inline __m128 PhysEpsMach() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x34000000)); }
static inline __m128 PhysMargin005() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x3BA3D70A)); }
static inline __m128 PhysMargin01() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x3C23D70A)); }
static inline __m128 PhysDupEpsSq() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x36D1B717)); }
static inline __m128 PhysThird() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x3EAAAAAB)); }
static inline __m128 PhysSixth() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x3E2AAAAB)); }
static inline __m128 PhysIdentityQuat() noexcept { return _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f); }
static inline __m128 PhysFltMax() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x7F7FFFFF)); }

static inline __m128 PhysDotSplat(__m128 a, __m128 b) noexcept {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    p = _mm_add_ss(_mm_add_ss(p, s), _mm_shuffle_ps(s, s, 85));
    return _mm_shuffle_ps(p, p, 0);
}

static inline __m128 PhysCross(__m128 a, __m128 b) noexcept {
    __m128 c = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a, a, 201), b),
        _mm_mul_ps(_mm_shuffle_ps(b, b, 201), a));
    return _mm_shuffle_ps(c, c, 201);
}

static inline __m128 PhysQuatRotate(__m128 q, __m128 v) noexcept {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 qw   = _mm_shuffle_ps(q, q, 255);
    __m128 t    = _mm_add_ps(_mm_shuffle_ps(_mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qyzx, v)),
                                            _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qyzx, v)), 201),
                             _mm_mul_ps(qw, v));
    __m128 u = _mm_shuffle_ps(
        _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t, t, 201), q), _mm_mul_ps(t, qyzx)),
        _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t, t, 201), q), _mm_mul_ps(t, qyzx)),
        201);
    return _mm_add_ps(_mm_add_ps(u, u), v);
}

static inline __m128 PhysQuatInvRotate(__m128 q, __m128 v) noexcept {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 qw   = _mm_shuffle_ps(q, q, 255);
    __m128 t0   = _mm_sub_ps(_mm_mul_ps(qyzx, v), _mm_mul_ps(_mm_shuffle_ps(v, v, 201), q));
    __m128 t    = _mm_add_ps(_mm_shuffle_ps(t0, t0, 201), _mm_mul_ps(qw, v));
    __m128 u0   = _mm_sub_ps(_mm_mul_ps(t, qyzx), _mm_mul_ps(_mm_shuffle_ps(t, t, 201), q));
    __m128 u    = _mm_shuffle_ps(u0, u0, 201);
    return _mm_add_ps(_mm_add_ps(u, u), v);
}

static inline __m128 PhysRsqrtNR(__m128 x) noexcept {
    __m128 r = _mm_rsqrt_ps(x);
    __m128 h = PhysHalf();
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(h, _mm_mul_ps(_mm_mul_ps(r, r), _mm_mul_ps(h, x))), r), r);
}

static inline __m128 PhysRcpNR(__m128 x) noexcept {
    __m128 r = _mm_rcp_ps(x);
    return _mm_mul_ps(_mm_sub_ps(PhysTwo(), _mm_mul_ps(r, x)), r);
}

// 0x1423FF6D0 (1362B)
bool PhysicsGjkPolytopeDistanceTest(const PhysCapsuleShape* capsule, const PhysSphereShape* sphere, u16 mask) noexcept {
    if ((mask & capsule->filterMask) == 0u) return false;
    PhysGjkDistInput in{};
    in.shapeA   = capsule;
    in.typeA    = 3;
    in.radiusA  = PhysZero();
    in.shapeB   = sphere;
    in.typeB    = 2;
    in.posA     = PhysZero();
    in.rotA     = PhysIdentityQuat();
    in.posB     = PhysZero();
    in.rotB     = PhysIdentityQuat();
    in.flags    = -1;
    in.useCache = 0;

    __m128 r = _mm_set1_ps(sphere->radius);
    PhysGjkDistOut out{};
    w65p_gjk_polytope_distance(&out, &in);
    return _mm_movemask_ps(_mm_cmplt_ps(out.distance, r)) == 15;
}

// 0x1423FBEC0 (707B)
bool PhysicsSphereClampToWorld(const PhysSphereShape* sphere, PhysClampOut* out, const PhysTransform* xform, const __m128* worldPt) noexcept {
    __m128 local = PhysQuatInvRotate(xform->rot, _mm_sub_ps(*worldPt, xform->pos));
    __m128 diff  = _mm_sub_ps(local, sphere->center);
    __m128 r     = _mm_set1_ps(sphere->radius);
    __m128 distSq = PhysDotSplat(diff, diff);

    __m128 nLocal;
    if (_mm_movemask_ps(_mm_cmplt_ps(PhysTinyLenSq(), distSq)) == 15) {
        nLocal = _mm_mul_ps(PhysRsqrtNR(distSq), diff);
    } else {
        nLocal = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    }

    __m128 pLocal = _mm_add_ps(_mm_mul_ps(nLocal, r), sphere->center);
    bool inside = (_mm_movemask_ps(_mm_cmple_ps(distSq, _mm_mul_ps(r, r))) == 15);
    out->clampedWorld = _mm_add_ps(PhysQuatRotate(xform->rot, pLocal), xform->pos);
    out->normalWorld  = PhysQuatRotate(xform->rot, nLocal);
    out->inside       = inside ? 1u : 0u;
    return inside;
}

// 0x1423FE2F0 (835B)
u8 PhysicsCastSphereVsShape(const PhysSphereShape* sphere, PhysCastHit* hit, const PhysCastQuery* query, const PhysTransform* xform) noexcept {
    __m128 rA = _mm_set1_ps(sphere->radius);
    if (query->shapeType > 0) {
        PhysGjkCastInput in{};
        in.shapeA      = sphere;
        in.typeA       = 1;
        in.radiusA     = rA;
        in.shapeB      = query->shapePtr;
        in.typeB       = query->shapeType;
        in.radiusB     = _mm_max_ps(PhysMargin01(), query->radiusVec);
        in.posA        = xform->pos;
        in.rotA        = xform->rot;
        in.posB        = query->start;
        in.rotB        = query->shapeRot;
        in.delta       = _mm_sub_ps(query->end, query->start);
        in.maxFraction = query->maxFraction;
        in.hitAtStart  = query->hitAtStart;
        in.unused      = 0;

        PhysGjkCastOut out{};
        out.point    = PhysZero();
        out.normal   = PhysZero();
        out.fraction = PhysOne();
        if (w65p_convex_cast_gjk(&out, &in)) {
            hit->point    = out.point;
            hit->normal   = out.normal;
            hit->fraction = out.fraction;
            hit->index    = -1;
            hit->mat0     = 0;
            hit->mat1     = 0;
            hit->subIndex = static_cast<u16>(-1);
            hit->extra    = 0;
            return 1u;
        }
        return 0u;
    }

    __m128 totalR = _mm_add_ps(rA, query->radiusVec);
    __m128 totalRSq = _mm_mul_ps(totalR, totalR);
    __m128 localStart = _mm_sub_ps(PhysQuatInvRotate(xform->rot, _mm_sub_ps(query->start, xform->pos)), sphere->center);
    __m128 distSq = PhysDotSplat(localStart, localStart);

    if (_mm_movemask_ps(_mm_cmplt_ps(distSq, totalRSq)) == 15) {
        if (query->hitAtStart) {
            __m128 dir = _mm_sub_ps(query->end, query->start);
            __m128 dSq = PhysDotSplat(dir, dir);
            if (_mm_movemask_ps(_mm_cmplt_ps(PhysTinyLenSq(), dSq)) == 15) {
                dir = _mm_mul_ps(dir, PhysRsqrtNR(dSq));
            }
            hit->point    = query->start;
            hit->normal   = dir;
            hit->fraction = PhysZero();
            hit->index    = -1;
            hit->mat0     = 0;
            hit->mat1     = 0;
            hit->subIndex = static_cast<u16>(-1);
            hit->extra    = 0;
            return 1u;
        }
        return 0u;
    }

    __m128 localDelta = PhysQuatInvRotate(xform->rot, _mm_sub_ps(query->end, query->start));
    __m128 dLenSq = PhysDotSplat(localDelta, localDelta);
    if (_mm_movemask_ps(_mm_cmplt_ps(PhysTinyLenSq(), dLenSq)) != 15) return 0u;

    __m128 dLen = _mm_sqrt_ps(dLenSq);
    __m128 dir  = _mm_mul_ps(PhysRsqrtNR(dLenSq), localDelta);
    __m128 proj = _mm_xor_ps(PhysDotSplat(dir, localStart), PhysSignMask());
    __m128 perp = _mm_add_ps(_mm_mul_ps(proj, dir), localStart);
    __m128 perpSq = PhysDotSplat(perp, perp);
    if (_mm_movemask_ps(_mm_cmplt_ps(totalRSq, perpSq)) == 15) return 0u;

    __m128 t = _mm_sub_ps(proj, _mm_sqrt_ps(_mm_sub_ps(totalRSq, perpSq)));
    if (_mm_movemask_ps(_mm_cmplt_ps(t, PhysZero())) == 15) return 0u;
    if (_mm_movemask_ps(_mm_cmplt_ps(_mm_mul_ps(dLen, query->maxFraction), t)) == 15) return 0u;

    __m128 hitLocal = _mm_add_ps(_mm_mul_ps(t, dir), localStart);
    __m128 hLenSq   = PhysDotSplat(hitLocal, hitLocal);
    __m128 nLocal = (_mm_movemask_ps(_mm_cmplt_ps(PhysTinyLenSq(), hLenSq)) == 15)
        ? _mm_mul_ps(hitLocal, PhysRsqrtNR(hLenSq))
        : _mm_xor_ps(PhysSignMask(), dir);

    __m128 pLocal = _mm_add_ps(_mm_mul_ps(nLocal, rA), sphere->center);
    __m128 mask = _mm_cmplt_ps(PhysTinyLenSq(), _mm_max_ps(_mm_sub_ps(PhysZero(), dLen), dLen));
    __m128 invLen = _mm_or_ps(_mm_and_ps(PhysRcpNR(dLen), mask), _mm_andnot_ps(mask, PhysZero()));
    hit->point    = _mm_add_ps(PhysQuatRotate(xform->rot, pLocal), xform->pos);
    hit->normal   = PhysQuatRotate(xform->rot, nLocal);
    hit->fraction = _mm_min_ps(_mm_mul_ps(invLen, t), query->maxFraction);
    hit->index    = -1;
    hit->mat0     = 0;
    hit->mat1     = 0;
    hit->subIndex = static_cast<u16>(-1);
    hit->extra    = 0;
    return 1u;
}

// 0x1423FE7C0 (634B)
u8 PhysicsCastTriangleVsShape(const PhysTriangleShape* tri, PhysCastHit* hit, const PhysCastQuery* query) noexcept {
    if (_mm_movemask_ps(_mm_cmple_ps(query->radiusVec, PhysMargin005())) != 15 || query->shapeType != 0) {
        PhysGjkCastInput in{};
        in.shapeA      = tri;
        in.typeA       = 3;
        in.radiusA     = PhysMargin01();
        in.shapeB      = query->shapeType ? query->shapePtr : query;
        in.typeB       = query->shapeType ? query->shapeType : 1;
        in.radiusB     = _mm_max_ps(PhysMargin01(), query->radiusVec);
        in.posA        = PhysZero();
        in.rotA        = PhysIdentityQuat();
        in.posB        = query->start;
        in.rotB        = query->shapeType ? query->shapeRot : PhysIdentityQuat();
        in.delta       = _mm_sub_ps(query->end, query->start);
        in.maxFraction = query->maxFraction;
        in.hitAtStart  = query->hitAtStart;
        in.unused      = 0;

        PhysGjkCastOut out{};
        out.point    = PhysZero();
        out.normal   = PhysZero();
        out.fraction = PhysOne();
        if (w65p_convex_cast_gjk(&out, &in)) {
            hit->point    = out.point;
            hit->normal   = out.normal;
            hit->fraction = out.fraction;
            hit->index    = -1;
            hit->mat0     = 0;
            hit->mat1     = 0;
            hit->subIndex = static_cast<u16>(-1);
            hit->extra    = 0;
            return 1u;
        }
        return 0u;
    }

    __m128 start = query->start;
    __m128 dir   = _mm_sub_ps(query->end, start);
    __m128 a = _mm_sub_ps(tri->v0, start);
    __m128 b = _mm_sub_ps(tri->v1, start);
    __m128 c = _mm_sub_ps(tri->v2, start);

    __m128 bc = _mm_mul_ps(PhysCross(c, b), dir);
    __m128 ca = _mm_mul_ps(PhysCross(a, c), dir);
    __m128 ab = _mm_mul_ps(PhysCross(b, a), dir);
    __m128 s0 = _mm_add_ps(_mm_add_ps(_mm_shuffle_ps(bc, bc, 85), _mm_shuffle_ps(bc, bc, 0)), _mm_shuffle_ps(bc, bc, 170));
    __m128 s1 = _mm_add_ps(_mm_add_ps(_mm_shuffle_ps(ca, ca, 85), _mm_shuffle_ps(ca, ca, 0)), _mm_shuffle_ps(ca, ca, 170));
    __m128 s2 = _mm_add_ps(_mm_add_ps(_mm_shuffle_ps(ab, ab, 85), _mm_shuffle_ps(ab, ab, 0)), _mm_shuffle_ps(ab, ab, 170));
    if (_mm_movemask_ps(_mm_cmplt_ps(_mm_min_ps(_mm_min_ps(s0, s1), s2), PhysZero())) == 15) return 0u;

    __m128 n = PhysCross(_mm_sub_ps(tri->v2, tri->v0), _mm_sub_ps(tri->v1, tri->v0));
    __m128 denom = _mm_xor_ps(PhysDotSplat(n, dir), PhysSignMask());
    if (_mm_movemask_ps(_mm_cmplt_ps(denom, PhysEpsMach())) == 15) return 0u;

    __m128 t = _mm_div_ps(_mm_xor_ps(PhysDotSplat(n, a), PhysSignMask()), denom);
    if (_mm_movemask_ps(_mm_cmple_ps(PhysZero(), t)) != 15) return 0u;
    if (_mm_movemask_ps(_mm_cmple_ps(t, query->maxFraction)) != 15) return 0u;

    __m128 nLenSq = PhysDotSplat(n, n);
    hit->fraction = t;
    hit->point    = _mm_add_ps(_mm_mul_ps(t, dir), start);
    hit->normal   = _mm_mul_ps(PhysRsqrtNR(nLenSq), n);
    hit->mat0     = tri->materialId0;
    hit->mat1     = tri->materialId1;
    hit->index    = -1;
    hit->subIndex = static_cast<u16>(-1);
    hit->extra    = 0;
    return 1u;
}

// 0x1423F0B38 (820B)
void PhysicsBuildHeightfieldMesh(const PhysHeightfield* hf, void* outMesh) noexcept {
    u32 vertBytes = static_cast<u32>(16 * hf->cols * hf->rows);
    __m128* verts = static_cast<__m128*>(w65p_alloc_aligned(vertBytes, 16uLL, w65p_alloc_tag));
    for (i32 r = 0; r < hf->rows; ++r) {
        __m128 rx = _mm_set_ss(static_cast<float>(r) * hf->scale);
        for (i32 c = 0; c < hf->cols; ++c) {
            i32 idx = r * hf->cols + c;
            __m128 cy = _mm_set_ss(static_cast<float>(c) * hf->scale);
            __m128 hz = _mm_load_ss(&hf->cells[idx].height);
            verts[idx] = _mm_movelh_ps(_mm_unpacklo_ps(rx, cy), hz);
        }
    }

    u32 triBytes = static_cast<u32>(20 * hf->triCount);
    PhysTriOut* tris = static_cast<PhysTriOut*>(w65p_alloc_aligned(triBytes, 16uLL, w65p_alloc_tag));
    u32 outIdx = 0;
    for (i32 r = 0; r < hf->rows - 1; ++r) {
        i32 rNext = r + 1;
        for (i32 c = 0; c < hf->cols - 1; ++c) {
            const PhysHeightCell& cell = hf->cells[c + r * hf->cols];
            if (cell.flags == 4u) continue;
            u16 rawMat = static_cast<u16>(cell.materialA | (cell.materialB << 8));
            PhysTriOut& t0 = tris[outIdx];
            PhysTriOut& t1 = tris[outIdx + 1];
            t0.flags = static_cast<u16>(-1);
            t0.mat0  = rawMat;
            t1.mat0  = rawMat;
            t1.flags = static_cast<u16>(-1);
            if (hf->materialFn) {
                t0.mat1 = hf->materialFn(hf, outIdx, static_cast<u16>(cell.materialA | (cell.materialB << 8)), 0xFFFFu, w65p_alloc_tag);
                t1.mat1 = hf->materialFn(hf, outIdx + 1, cell.materialC, 0xFFFFu, w65p_alloc_tag);
            } else {
                t0.mat1 = hf->defaultMat;
                t1.mat1 = hf->defaultMat;
            }
            u16 baseId = static_cast<u16>(2 * (c + r * (hf->cols - 1)));
            t0.mat1 = baseId;
            t1.mat1 = static_cast<u16>(baseId + 1);

            bool flip = cell.flags ? (cell.flags == 1u) : (((c ^ ~r) & 1) != 0);
            t0.i0 = c + hf->cols * r;
            t0.i1 = c + hf->cols * rNext;
            t0.i2 = flip ? (c + 1 + hf->cols * rNext) : (c + 1 + hf->cols * r);
            t1.i0 = c + hf->cols * (flip ? r : rNext);
            t1.i1 = c + 1 + hf->cols * rNext;
            t1.i2 = c + 1 + hf->cols * r;
            outIdx += 2;
        }
    }

    PhysMeshDesc desc{verts, tris, outIdx, 0};
    w65p_hf_commit_mesh(outMesh, &desc);
    w65p_free_aligned(tris);
    w65p_free_aligned(verts);
}

// 0x1423F0EB0 (282B)
__m128* PhysicsComputeHeightfieldAabb(const PhysHeightfield* hf, __m128* outAabb, const __m128* xform) noexcept {
    __m128 lo = PhysFltMax();
    __m128 hi = _mm_xor_ps(PhysSignMask(), lo);
    for (i32 r = 0; r < hf->rows; ++r) {
        __m128 rx = _mm_set_ss(static_cast<float>(r) * hf->scale);
        for (i32 c = 0; c < hf->cols; ++c) {
            __m128 cy = _mm_set_ss(static_cast<float>(c) * hf->scale);
            __m128 hz = _mm_load_ss(&hf->cells[r * hf->cols + c].height);
            __m128 p  = _mm_movelh_ps(_mm_unpacklo_ps(rx, cy), hz);
            __m128 w  = _mm_add_ps(
                _mm_add_ps(
                    _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 0), xform[0]),
                               _mm_mul_ps(_mm_shuffle_ps(p, p, 85), xform[1])),
                    _mm_mul_ps(_mm_shuffle_ps(p, p, 170), xform[2])),
                xform[3]);
            lo = _mm_min_ps(lo, w);
            hi = _mm_max_ps(hi, w);
        }
    }
    outAabb[0] = _mm_sub_ps(lo, PhysMargin005());
    outAabb[1] = _mm_add_ps(hi, PhysMargin005());
    return outAabb;
}

// 0x1423FB350 (564B)
u8 PhysicsBuildConvexHull2D(PhysConvexHull2D* hull, const __m128* pts, i32 count, float margin) noexcept {
    if (count > 16) count = 16;
    __m128 unique[16];
    i32 n = 0;
    for (i32 i = 0; i < count; ++i) {
        __m128 p = pts[i];
        bool dup = false;
        for (i32 j = 0; j < n; ++j) {
            __m128 d = _mm_sub_ps(p, unique[j]);
            if (_mm_movemask_ps(_mm_cmplt_ps(PhysDotSplat(d, d), PhysDupEpsSq())) == 15) {
                dup = true;
                break;
            }
        }
        if (!dup) unique[n++] = p;
    }
    if (n < 3) return 0u;

    i32 start = 0;
    __m128 bestX = _mm_shuffle_ps(unique[0], unique[0], 0);
    for (i32 i = 1; i < n; ++i) {
        __m128 x = _mm_shuffle_ps(unique[i], unique[i], 0);
        if (_mm_movemask_ps(_mm_cmplt_ps(bestX, x)) == 15 ||
            (_mm_movemask_ps(_mm_cmpeq_ps(x, bestX)) == 15 &&
             _mm_movemask_ps(_mm_cmplt_ps(_mm_shuffle_ps(unique[i], unique[i], 85),
                                          _mm_shuffle_ps(unique[start], unique[start], 85))) == 15)) {
            start = i;
            bestX = x;
        }
    }

    i32 order[20];
    i32 m = 0;
    i32 cur = start;
    do {
        order[m++] = cur;
        i32 next = 0;
        for (i32 i = 1; i < n; ++i) {
            if (next == cur) {
                next = i;
                continue;
            }
            __m128 e1 = _mm_sub_ps(unique[next], unique[cur]);
            __m128 e2 = _mm_sub_ps(unique[i], unique[cur]);
            __m128 cr = _mm_shuffle_ps(
                _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(e2, e2, 201), e1),
                           _mm_mul_ps(_mm_shuffle_ps(e1, e1, 201), e2)),
                _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(e2, e2, 201), e1),
                           _mm_mul_ps(_mm_shuffle_ps(e1, e1, 201), e2)),
                0);
            if (_mm_movemask_ps(_mm_cmplt_ps(cr, PhysZero())) == 15 ||
                (_mm_movemask_ps(_mm_cmpeq_ps(cr, PhysZero())) == 15 &&
                 _mm_movemask_ps(_mm_cmplt_ps(PhysDotSplat(e2, e2), PhysDotSplat(e1, e1))) == 15)) {
                next = i;
            }
        }
        cur = next;
    } while (cur != start && m < n);

    if (m < 3) return 0u;
    hull->count = m;
    for (i32 i = 0; i < m; ++i) hull->verts[i] = unique[order[i]];
    for (i32 i = 0; i < m; ++i) {
        i32 ni = (i + 1 < m) ? (i + 1) : 0;
        __m128 e = _mm_sub_ps(hull->verts[ni], hull->verts[i]);
        __m128 nrm = _mm_movelh_ps(
            _mm_unpacklo_ps(_mm_shuffle_ps(e, e, 85),
                            _mm_xor_ps(_mm_shuffle_ps(e, e, 0), PhysSignMask())),
            PhysZero());
        __m128 lenSq = PhysDotSplat(nrm, nrm);
        hull->normals[i] = _mm_mul_ps(PhysRsqrtNR(lenSq), nrm);
    }
    if (margin == 0.0f) return 1u;

    __m128 area = PhysZero();
    __m128 cent = PhysZero();
    for (i32 i = 0; i < m; ++i) {
        i32 ni = (i + 1 < m) ? (i + 1) : 0;
        __m128 a = hull->verts[i];
        __m128 b = hull->verts[ni];
        __m128 ay = _mm_shuffle_ps(a, a, 85);
        __m128 by = _mm_shuffle_ps(b, b, 85);
        __m128 d  = _mm_sub_ps(b, a);
        __m128 dx = _mm_shuffle_ps(d, d, 0);
        __m128 dy = _mm_shuffle_ps(d, d, 85);
        __m128 da = _mm_mul_ps(_mm_mul_ps(_mm_add_ps(by, ay), PhysHalf()), dx);
        area = _mm_sub_ps(area, da);
        __m128 cx = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(PhysThird(), dy), _mm_mul_ps(ay, PhysHalf())), _mm_mul_ps(dx, dx)),
                               _mm_mul_ps(_mm_shuffle_ps(a, a, 0), da));
        __m128 cy = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_mul_ps(_mm_add_ps(dy, ay), dx), PhysHalf()), ay),
                               _mm_mul_ps(_mm_mul_ps(_mm_mul_ps(dy, dx), dy), PhysSixth()));
        cent = _mm_sub_ps(cent, _mm_movelh_ps(_mm_unpacklo_ps(cx, cy), PhysZero()));
    }

    __m128 minArea = _mm_mul_ps(PhysMargin005(), PhysMargin005());
    if (_mm_movemask_ps(_mm_cmplt_ps(area, minArea)) != 15) {
        __m128 c = _mm_div_ps(cent, area);
        __m128 mv = _mm_set1_ps(margin);
        __m128 dual[16];
        for (i32 i = 0; i < m; ++i) {
            __m128 denom = _mm_add_ps(PhysDotSplat(_mm_sub_ps(hull->verts[i], c), hull->normals[i]), mv);
            if (_mm_movemask_ps(_mm_cmplt_ps(denom, PhysMargin005())) == 15) {
                hull->count = 0;
                return 0u;
            }
            dual[i] = _mm_div_ps(hull->normals[i], denom);
        }
        if (!PhysicsBuildConvexHull2D(hull, dual, m, 0.0f)) return 0u;
        i32 dm = hull->count;
        for (i32 i = 0; i < dm; ++i) {
            dual[i] = _mm_add_ps(_mm_div_ps(hull->normals[i], PhysDotSplat(hull->normals[i], hull->verts[i])), c);
        }
        return PhysicsBuildConvexHull2D(hull, dual, dm, 0.0f);
    }
    hull->count = 0;
    return 0u;
}

// 0x1423FB054 (330B)
u8 PhysicsOffsetConvexHull2D(PhysConvexHull2D* hull, const float* offsets) noexcept {
    i32 m = hull->count;
    if (m >= 3) {
        __m128 area = PhysZero();
        __m128 cent = PhysZero();
        for (i32 i = 0; i < m; ++i) {
            i32 ni = (i + 1 < m) ? (i + 1) : 0;
            __m128 a = hull->verts[i];
            __m128 b = hull->verts[ni];
            __m128 ay = _mm_shuffle_ps(a, a, 85);
            __m128 by = _mm_shuffle_ps(b, b, 85);
            __m128 d  = _mm_sub_ps(b, a);
            __m128 dx = _mm_shuffle_ps(d, d, 0);
            __m128 dy = _mm_shuffle_ps(d, d, 85);
            __m128 da = _mm_mul_ps(_mm_mul_ps(_mm_add_ps(by, ay), PhysHalf()), dx);
            area = _mm_sub_ps(area, da);
            __m128 cx = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(dy, PhysThird()), _mm_mul_ps(PhysHalf(), ay)), _mm_mul_ps(dx, dx)),
                                   _mm_mul_ps(_mm_shuffle_ps(a, a, 0), da));
            __m128 cy = _mm_add_ps(_mm_mul_ps(_mm_mul_ps(_mm_mul_ps(_mm_add_ps(dy, ay), dx), PhysHalf()), ay),
                                   _mm_mul_ps(_mm_mul_ps(_mm_mul_ps(dy, dx), dy), PhysSixth()));
            cent = _mm_sub_ps(cent, _mm_movelh_ps(_mm_unpacklo_ps(cx, cy), PhysZero()));
        }
        __m128 minArea = _mm_mul_ps(PhysMargin005(), PhysMargin005());
        if (_mm_movemask_ps(_mm_cmplt_ps(area, minArea)) != 15) {
            __m128 c = _mm_div_ps(cent, area);
            __m128 dual[16];
            for (i32 i = 0; i < m; ++i) {
                __m128 denom = _mm_add_ps(PhysDotSplat(_mm_sub_ps(hull->verts[i], c), hull->normals[i]),
                                          _mm_set1_ps(offsets[i]));
                if (_mm_movemask_ps(_mm_cmplt_ps(denom, PhysMargin005())) == 15) {
                    hull->count = 0;
                    return 0u;
                }
                dual[i] = _mm_div_ps(hull->normals[i], denom);
            }
            if (!PhysicsBuildConvexHull2D(hull, dual, m, 0.0f)) return 0u;
            i32 dm = hull->count;
            for (i32 i = 0; i < dm; ++i) {
                dual[i] = _mm_add_ps(_mm_div_ps(hull->normals[i], PhysDotSplat(hull->normals[i], hull->verts[i])), c);
            }
            return PhysicsBuildConvexHull2D(hull, dual, dm, 0.0f);
        }
    }
    hull->count = 0;
    return 0u;
}

// 0x1423F7997 (432B)
u8 PhysicsBuildHull3D(PhysHull3DLayout* hull, const PhysHullWorkParams* params) noexcept {
    w65p_hull_init(hull);
    hull->vertCount = params->count;
    hull->verts = static_cast<PhysHullVertex*>(
        w65p_alloc_aligned(static_cast<u32>(sizeof(PhysHullVertex) * params->count), 16uLL, w65p_alloc_tag));
    w65p_hull_zero(hull->verts, 0u, static_cast<u64>(sizeof(PhysHullVertex)) * static_cast<u64>(hull->vertCount));
    for (i32 i = 0; i < hull->vertCount; ++i) {
        hull->verts[i].id     = i;
        hull->verts[i].index  = i;
        hull->verts[i].pos    = params->points[i];
        hull->verts[i].marked = 0;
        hull->verts[i].next   = nullptr;
    }

    __m128 epsA = _mm_set1_ps(params->epsA);
    __m128 epsB = _mm_set1_ps(params->epsB);
    w65p_hull_set_eps(hull, &epsB, &epsA);
    if (!w65p_hull_build_simplex(hull)) return 0u;

    i32 maxAdd = (params->maxVerts - 4 > 0) ? (params->maxVerts - 4) : 0;
    for (i32 i = 0; i < maxAdd; ++i) {
        PhysHullVertex* v = w65p_hull_next_vertex(hull);
        if (!v) break;
        w65p_hull_add_vertex(hull, v);
    }

    PhysConflictNode* bestNode = nullptr;
    __m128 bestDist = PhysZero();
    for (PhysConflictNode* cur = hull->conflictHead; cur; cur = cur->next) {
        PhysHullFace* face = cur->face;
        if (!face) break;
        __m128 d = _mm_sub_ps(PhysDotSplat(cur->dir, face->normal), face->planeD);
        if (_mm_movemask_ps(_mm_cmplt_ps(bestDist, d)) == 15) {
            bestDist = d;
            bestNode = cur;
        }
    }

    if (bestNode) {
        hull->bestPoint    = _mm_add_ps(hull->originOffset, bestNode->dir);
        hull->bestVertexId = bestNode->vertexId;
        hull->visitedCount = 0;
        hull->horizonCount = 0;
        PhysHullFace* f = bestNode->face;
        f->state = 2;
        hull->visited[++hull->visitedCount] = f;
        PhysHullHalfEdge* e = f->edge;
        PhysHullHalfEdge* it = e;
        do {
            PhysHullFace* nf = it->twin->face;
            if (!nf->state) {
                __m128 d = _mm_sub_ps(PhysDotSplat(bestNode->dir, nf->normal), nf->planeD);
                if (_mm_movemask_ps(_mm_cmplt_ps(hull->epsilon, d)) == 15) {
                    w65p_hull_mark_horizon(hull, &bestNode->dir);
                } else {
                    hull->horizon[hull->horizonCount++] = it;
                }
            }
            it = it->next;
        } while (it != e);
    } else {
        hull->bestPoint    = PhysZero();
        hull->bestVertexId = -1;
    }

    w65p_hull_cleanup_conflict(hull);
    w65p_hull_finalize_faces(hull);
    for (i32 i = 0; i < hull->vertCount; ++i) {
        hull->verts[i].pos = _mm_add_ps(hull->verts[i].pos, hull->originOffset);
    }
    hull->centroid = _mm_add_ps(hull->originOffset, hull->centroid);
    for (PhysHullFace* f = hull->faceList; f; f = f->next) {
        f->center = _mm_add_ps(hull->originOffset, f->center);
        f->planeD = PhysDotSplat(f->center, f->normal);
    }
    return 1u;
}

// 0x1423FA5E0 (260B)
u8 PhysicsBuildNormalizedHull(PhysHull3DLayout* hull, const PhysHullParams* params) noexcept {
    __m128 lo = PhysFltMax();
    __m128 hi = _mm_xor_ps(PhysSignMask(), lo);
    for (i32 i = 0; i < params->count; ++i) {
        lo = _mm_min_ps(lo, params->points[i]);
        hi = _mm_max_ps(hi, params->points[i]);
    }
    __m128 ext    = _mm_mul_ps(_mm_sub_ps(hi, lo), PhysHalf());
    __m128 center = _mm_mul_ps(_mm_add_ps(hi, lo), PhysHalf());
    __m128 scale  = _mm_sqrt_ps(PhysDotSplat(ext, ext));
    if (_mm_movemask_ps(_mm_cmplt_ps(PhysTinyLenSq(), PhysDotSplat(scale, scale))) != 15) return 0u;

    __m128 mask = _mm_cmplt_ps(PhysTinyLenSq(), _mm_max_ps(_mm_sub_ps(PhysZero(), scale), scale));
    __m128 invScale = _mm_or_ps(_mm_and_ps(PhysRcpNR(scale), mask), _mm_andnot_ps(mask, PhysZero()));
    __m128* normPts = static_cast<__m128*>(
        w65p_alloc_aligned(static_cast<u32>(16 * params->count), 16uLL, w65p_alloc_tag));
    for (i32 i = 0; i < params->count; ++i) {
        normPts[i] = _mm_mul_ps(_mm_sub_ps(params->points[i], center), invScale);
    }

    PhysHullWorkParams wp{normPts, params->count, params->epsA, params->epsB, 0x7FFFFFFF};
    u8 ok = PhysicsBuildHull3D(hull, &wp);
    w65p_free_aligned(normPts);
    if (!ok) return 0u;

    PhysHull3DLayout simplified;
    w65p_hull_ctor(&simplified);
    const PhysHull3DLayout* src = hull;
    if (params->simplifyTol > 0.0f) {
        u32 limit = params->maxFaces ? static_cast<u32>(params->maxFaces) : 0x7FFFFFFFu;
        if (w65p_hull_simplify(&simplified, hull, limit) == 1u) src = &simplified;
    }

    __m128* worldPts = static_cast<__m128*>(
        w65p_alloc_aligned(static_cast<u32>(16 * src->vertCount), 16uLL, w65p_alloc_tag));
    for (i32 i = 0; i < src->vertCount; ++i) {
        worldPts[i] = _mm_add_ps(_mm_mul_ps(scale, src->verts[i].pos), center);
    }

    PhysHullWorkParams wp2{worldPts, src->vertCount, params->epsA, params->epsB, 0};
    PhysicsBuildHull3D(hull, &wp2);
    w65p_free_aligned(worldPts);
    w65p_hull_dtor(&simplified);
    return 1u;
}

static inline PhysQuat PhysQuatLog(const PhysQuat& q) noexcept {
    PhysQuat out{};
    if (std::fabs(q.w) >= 1.0f) {
        out.x = q.x;
        out.y = q.y;
        out.z = q.z;
    } else {
        float ang = std::acos(q.w);
        float s   = std::sin(ang);
        if (std::fabs(s) < 4.7683716e-7f) {
            out.x = q.x;
            out.y = q.y;
            out.z = q.z;
        } else {
            float k = ang / s;
            out.x = q.x * k;
            out.y = q.y * k;
            out.z = q.z * k;
        }
    }
    out.w = 0.0f;
    return out;
}

static inline PhysQuat PhysQuatExp(float x, float y, float z) noexcept {
    float ang = std::sqrt(x * x + y * y + z * z);
    float s   = std::sin(ang);
    float c   = std::cos(ang);
    PhysQuat out{x, y, z, c};
    if (std::fabs(s) >= 4.7683716e-7f) {
        float k = s / ang;
        out.x *= k;
        out.y *= k;
        out.z *= k;
    }
    return out;
}

// 0x1415A4E06 (1184B)
PhysQuat* GeomQuatTcbTangents(
    const PhysQuat* prev,
    const PhysQuat* cur,
    const PhysQuat* next,
    float tPrev,
    float tCur,
    float tNext,
    float tension,
    float continuity,
    float bias,
    PhysQuat* outIn,
    PhysQuat* outOut) noexcept {
    PhysQuat logIn{0.0f, 0.0f, 0.0f, 0.0f};
    PhysQuat logOut{0.0f, 0.0f, 0.0f, 0.0f};

    if (tPrev <= tCur) {
        float d = prev->x * cur->x + prev->y * cur->y + prev->z * cur->z + prev->w * cur->w;
        PhysQuat p = (d >= 0.0f) ? *prev : PhysQuat{-prev->x, -prev->y, -prev->z, -prev->w};
        PhysQuat pInv{-p.x, -p.y, -p.z, p.w};
        PhysQuat rel;
        w65p_quat_mul(&rel, &pInv, cur);
        logIn = PhysQuatLog(rel);
    }

    if (tCur <= tNext) {
        float d = cur->x * next->x + cur->y * next->y + cur->z * next->z + cur->w * next->w;
        PhysQuat n = (d >= 0.0f) ? *next : PhysQuat{-next->x, -next->y, -next->z, -next->w};
        PhysQuat cInv{-cur->x, -cur->y, -cur->z, cur->w};
        PhysQuat rel;
        w65p_quat_mul(&rel, &cInv, &n);
        logOut = PhysQuatLog(rel);
    }

    if (tPrev > tCur) logIn = logOut;
    if (tCur > tNext) logOut = logIn;

    float sIn = 1.0f;
    float sOut = 1.0f;
    if (tNext > tPrev) {
        float span = tNext - tPrev;
        float ac   = std::fabs(continuity);
        float a    = (tCur - tPrev) * (2.0f / span);
        float b    = (tNext - tCur) * (2.0f / span);
        sIn  = a + (1.0f - a) * ac;
        sOut = b + (1.0f - b) * ac;
    }

    float t1 = (1.0f - tension) * (1.0f + continuity);
    float t2 = (1.0f - tension) * (1.0f - continuity);
    float kOutB = 0.5f * (t2 * (1.0f - bias) * sOut) - 1.0f;
    float kOutA = 0.5f * (t1 * (1.0f + bias) * sOut);
    float kInB  = 1.0f - 0.5f * (t2 * (1.0f + bias) * sIn);
    float kInA  = 0.5f * (t1 * (bias - 1.0f) * sIn);

    float ox = 0.5f * (logIn.x * kOutA + logOut.x * kOutB);
    float oy = 0.5f * (logIn.y * kOutA + logOut.y * kOutB);
    float oz = 0.5f * (logIn.z * kOutA + logOut.z * kOutB);
    PhysQuat eOut = PhysQuatExp(ox, oy, oz);
    w65p_quat_mul(outIn, cur, &eOut);

    float ix = 0.5f * (logIn.x * kInB + logOut.x * kInA);
    float iy = 0.5f * (logIn.y * kInB + logOut.y * kInA);
    float iz = 0.5f * (logIn.z * kInB + logOut.z * kInA);
    PhysQuat eIn = PhysQuatExp(ix, iy, iz);
    return w65p_quat_mul(outOut, cur, &eIn);
}

} // namespace wow
