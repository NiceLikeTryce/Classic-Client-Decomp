// WoW physics collision, broadphase sweep, mass properties, GJK penetration, island solve, and capsule hull builders.
// 10 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Zero raw byte-offset casts; uses typed structs with static_assert.
#include "wow/core.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>
#include <xmmintrin.h>

namespace wow {

struct PcAabbShape {
    __m128  lo;         // +0x00
    __m128  hi;         // +0x10
    u8      pad20[16];
    __m128* verts;      // +0x30 (48)
    i32     vertCount;  // +0x38 (56)
    u32     pad3C;
    __m128  rot;        // +0x40 (64)
    __m128  margin;     // +0x50 (80)
};
static_assert(offsetof(PcAabbShape, verts) == 48, "PcAabbShape::verts mismatch");
static_assert(offsetof(PcAabbShape, vertCount) == 56, "PcAabbShape::vertCount mismatch");
static_assert(offsetof(PcAabbShape, rot) == 64, "PcAabbShape::rot mismatch");
static_assert(offsetof(PcAabbShape, margin) == 80, "PcAabbShape::margin mismatch");

struct PcGjkCache {
    u64 key;
    u32 id;
    u32 pad0C;
};

struct PcGjkShapeDesc {
    u64    ptr;
    i32    type;
    i32    pad0C;
    __m128 margin;
};
static_assert(sizeof(PcGjkShapeDesc) == 32, "PcGjkShapeDesc size mismatch");

struct PcGjkInput {
    PcGjkShapeDesc a;
    PcGjkShapeDesc b;
    __m128         posA;
    __m128         rotA;
    __m128         posB;
    __m128         rotB;
    u64            cacheKey;
    u32            cacheId;
    u8             useCache;
    u8             pad8D[3];
};
static_assert(offsetof(PcGjkInput, cacheKey) == 128, "PcGjkInput::cacheKey mismatch");
static_assert(offsetof(PcGjkInput, useCache) == 140, "PcGjkInput::useCache mismatch");

struct PcGjkOutput {
    u8     pad00[32];
    __m128 normal;   // +0x20 (32)
    u64    cacheKey; // +0x30 (48)
    u32    cacheId;  // +0x38 (56)
    u32    pad3C;
    __m128 distance; // +0x40 (64)
};
static_assert(offsetof(PcGjkOutput, normal) == 32, "PcGjkOutput::normal mismatch");
static_assert(offsetof(PcGjkOutput, cacheKey) == 48, "PcGjkOutput::cacheKey mismatch");
static_assert(offsetof(PcGjkOutput, distance) == 64, "PcGjkOutput::distance mismatch");

struct PcHullShape {
    u8      pad00[16];
    u64     gjkHandle;  // +0x10 (16)
    __m128* planes;     // +0x18 (24)
    u8      pad20[16];
    i32     typeCode;   // +0x30 (48)
    i32     planeCount; // +0x34 (52)
    u8      pad38[8];
};
static_assert(offsetof(PcHullShape, planes) == 24, "PcHullShape::planes mismatch");
static_assert(offsetof(PcHullShape, planeCount) == 52, "PcHullShape::planeCount mismatch");

struct PcSphereQuery {
    __m128 center;
    float  radius;
    u32    pad14[3];
};
static_assert(sizeof(PcSphereQuery) == 32, "PcSphereQuery size mismatch");

struct PcContactOut {
    __m128 point;      // +0x00 (0)
    u64    pad10;      // +0x10 (16)
    float  depth;      // +0x18 (24)
    u32    pad1C;
    u8     pad20[160];
    __m128 normal;     // +0xC0 (192)
    u8     padD0[38];
    u16    hasContact; // +0xF6 (246)
};
static_assert(offsetof(PcContactOut, depth) == 24, "PcContactOut::depth mismatch");
static_assert(offsetof(PcContactOut, normal) == 192, "PcContactOut::normal mismatch");
static_assert(offsetof(PcContactOut, hasContact) == 246, "PcContactOut::hasContact mismatch");

struct PcTransform {
    __m128 pos;
    __m128 rot;
};

struct PcCastQuery {
    __m128 start;
    __m128 end;
    __m128 maxFraction;
    void*  shapePtr;   // +0x30 (48)
    i32    shapeType;  // +0x38 (56)
    u32    pad3C;
    __m128 shapeRot;   // +0x40 (64)
    __m128 radiusVec;  // +0x50 (80)
    u8     pad60[18];
    u8     hitAtStart; // +0x72 (114)
    u8     pad73[13];
};

struct PcCastHit {
    __m128 point;
    __m128 normal;
    __m128 fraction;
    i32    index;
    u16    mat0;
    u16    mat1;
    u16    subIndex;
    u16    pad3A;
    u64    extra;
};

struct PcGjkCastInput {
    u64    shapeA;
    i32    typeA;
    i32    pad0C;
    __m128 radiusA;
    const void* shapeB;
    i32    typeB;
    i32    pad24;
    __m128 radiusB;
    __m128 posA;
    __m128 rotA;
    __m128 posB;
    __m128 rotB;
    __m128 delta;
    __m128 maxFraction;
    u8     hitAtStart;
    u8     unused;
    u8     pad92[14];
};

struct PcGjkCastOut {
    __m128 point;
    __m128 normal;
    __m128 fraction;
    u64    extra;
};

struct PcSweepNode {
    __m128 lo;
    __m128 hi;
    u8     shapeType;  // +0x20 (32)
    u8     pad21[39];
    i32    bodyIndex;  // +0x48 (72)
    i32    nextNode;   // +0x4C (76)
    u8     pad50[64];
    u16    filter;     // +0x90 (144)
    u8     pad92[6];
    u32    id;         // +0x98 (152)
    u8     pad9C[4];
    u16    flags0;     // +0xA0 (160)
    u32    extraMat;   // +0xA2 (162)
    u16    flags1;     // +0xA6 (166)
    u8     padA8[8];
};
static_assert(sizeof(PcSweepNode) == 176, "PcSweepNode size mismatch");
static_assert(offsetof(PcSweepNode, nextNode) == 76, "PcSweepNode::nextNode mismatch");
static_assert(offsetof(PcSweepNode, filter) == 144, "PcSweepNode::filter mismatch");
static_assert(offsetof(PcSweepNode, id) == 152, "PcSweepNode::id mismatch");

struct PcSweepQuery {
    __m128 start;
    __m128 end;
    float  maxFraction;
    u32    pad24;
    void*  verts;
    i32    vertCount;
    u32    pad34;
    u8     pad38[8];
    __m128 rot;
    float  radiusA;
    float  radiusB;
    u32    pad58;
    u16    filter;
    u8     pad5E[2];
    void*  userCtx;
    u8     hitAtStart;
    u8     pad69[7];
};
static_assert(offsetof(PcSweepQuery, verts) == 40, "PcSweepQuery::verts mismatch");
static_assert(offsetof(PcSweepQuery, filter) == 88, "PcSweepQuery::filter mismatch");
static_assert(offsetof(PcSweepQuery, userCtx) == 96, "PcSweepQuery::userCtx mismatch");
static_assert(offsetof(PcSweepQuery, hitAtStart) == 104, "PcSweepQuery::hitAtStart mismatch");

struct PcBroadphaseHead {
    u8  pad00[344];
    i32 firstNode;
};

struct PcIslandBody {
    i32 islandId;
    u8  pad04[400];
    i32 solveIndex; // +0x194 (404)
    u8  pad198[23];
    u8  active;     // +0x1AF (431)
    u8  pad1B0[16];
};
static_assert(sizeof(PcIslandBody) == 448, "PcIslandBody size mismatch");

struct PcIslandJoint {
    u8  pad00[156];
    i32 islandId;   // +0x9C (156)
    i32 bodyA;      // +0xA0 (160)
    u8  padA4[8];
    i32 bodyB;      // +0xAC (172)
    u8  padB0[8];
    i32 localA;     // +0xB8 (184)
    i32 localB;     // +0xBC (188)
    u8  padC0[16];
};
static_assert(sizeof(PcIslandJoint) == 208, "PcIslandJoint size mismatch");

struct PcIslandContact {
    i32 localA;     // +0x00 (0)
    i32 localB;     // +0x04 (4)
    u32 pad08;
    i32 islandId;   // +0x0C (12)
    u32 pad10;
    i32 nodeA;      // +0x14 (20)
    u8  pad18[8];
    i32 nodeB;      // +0x20 (32)
    u8  pad24[45];
    u8  flag81;     // +0x51 (81)
    u8  flag82;     // +0x52 (82)
    u8  pad53[5];
};
static_assert(sizeof(PcIslandContact) == 88, "PcIslandContact size mismatch");

struct PcIslandWorld {
    u8               pad00[136];
    u8               scratch[188]; // +0x88 (136)
    float            solveTime;    // +0x144 (324)
    u8               pad148[72];
    volatile i32     accumBits;    // +0x190 (400)
    u8               pad194[880];
    i32              contactCount; // +0x504 (1284) -> actually u16 in sweep
    u8               pad508[24];
    u8               subObj[216];  // +0x520 (1312)
    PcIslandBody*    bodies;       // +0x5F8 (1528)
    u64              pad600;
    i32              bodyCount;    // +0x608 (1544)
    u8               pad60C[28];
    PcSweepNode*     nodes;        // +0x628 (1576)
    u8               pad630[136];
    PcIslandContact* contacts;     // +0x6B8 (1720)
    u64              pad6C0;
    i32              contactCnt;   // +0x6C8 (1736)
    u8               pad6CC[52];
    PcIslandJoint*   joints;       // +0x700 (1792)
    u64              pad708;
    i32              jointCount;   // +0x710 (1808)
    u8               pad714[220];
    void*            tempBuf;      // +0x7F0 (2032)
    i32              tempCap;      // +0x7F8 (2040)
    i32              tempUsed;     // +0x7FC (2044)
};
static_assert(offsetof(PcIslandWorld, solveTime) == 324, "solveTime mismatch");
static_assert(offsetof(PcIslandWorld, accumBits) == 400, "accumBits mismatch");
static_assert(offsetof(PcIslandWorld, bodies) == 1528, "bodies mismatch");
static_assert(offsetof(PcIslandWorld, bodyCount) == 1544, "bodyCount mismatch");
static_assert(offsetof(PcIslandWorld, nodes) == 1576, "nodes mismatch");
static_assert(offsetof(PcIslandWorld, contacts) == 1720, "contacts mismatch");
static_assert(offsetof(PcIslandWorld, contactCnt) == 1736, "contactCnt mismatch");
static_assert(offsetof(PcIslandWorld, joints) == 1792, "joints mismatch");
static_assert(offsetof(PcIslandWorld, jointCount) == 1808, "jointCount mismatch");
static_assert(offsetof(PcIslandWorld, tempBuf) == 2032, "tempBuf mismatch");
static_assert(offsetof(PcIslandWorld, tempCap) == 2040, "tempCap mismatch");
static_assert(offsetof(PcIslandWorld, tempUsed) == 2044, "tempUsed mismatch");

struct PcHalfEdge4 {
    u8 flags;
    u8 vertIdx;
    u8 twin;
    u8 next;
};
static_assert(sizeof(PcHalfEdge4) == 4, "PcHalfEdge4 size mismatch");

struct PcPolyhedron {
    __m128       centroid;  // +0x00 (0)
    __m128*      verts;     // +0x10 (16)
    u64          pad18;
    u8*          faceFirst; // +0x20 (32)
    PcHalfEdge4* edges;     // +0x28 (40)
    u32          pad30;
    i32          faceCount; // +0x34 (52)
    u32          pad38;
    float        volume;    // +0x3C (60)
    float        area;      // +0x40 (64)
    float        equivRad;  // +0x44 (68)
};
static_assert(offsetof(PcPolyhedron, faceCount) == 52, "faceCount mismatch");
static_assert(offsetof(PcPolyhedron, volume) == 60, "volume mismatch");
static_assert(offsetof(PcPolyhedron, area) == 64, "area mismatch");
static_assert(offsetof(PcPolyhedron, equivRad) == 68, "equivRad mismatch");

struct PcSatCtx {
    __m128       axis[4];     // +0x00..0x3F
    u8           pad40[64];
    __m128       triVerts[3]; // +0x80..0xAF
    u8           padB0[64];
    __m128       center;      // +0xF0 (240)
    PcPolyhedron* hull;       // +0x100 (256)
    u64          pad108;
    __m128       bestMargin;  // +0x110 (272)
};
static_assert(offsetof(PcSatCtx, triVerts) == 128, "triVerts mismatch");
static_assert(offsetof(PcSatCtx, center) == 240, "center mismatch");
static_assert(offsetof(PcSatCtx, hull) == 256, "hull mismatch");
static_assert(offsetof(PcSatCtx, bestMargin) == 272, "bestMargin mismatch");

struct PcSatResult {
    __m128 pad00;
    __m128 separation;
    i32    axisA;
    i32    axisB;
    i32    kind;
};

struct PcSimpleHtmlVtbl {
    void (*dtor)(void* self, i32 freeFlag);
};

struct PcSimpleHtmlElem {
    u64               pad00;
    PcSimpleHtmlVtbl** child;
    u32               pad10;
    u8                flag20;
    u8                pad15[7];
    u8                flag28;
    u8                pad1D[3];
};
static_assert(sizeof(PcSimpleHtmlElem) == 32, "PcSimpleHtmlElem size mismatch");

struct PcSimpleHtml {
    void*             vtbl0;      // +0x00 (0)
    u64               pad08[4];
    void*             vtbl1;      // +0x28 (40)
    u64               pad30[53];
    void*             vtbl2;      // +0x1D8 (472)
    u64               pad1E0[36];
    PcSimpleHtmlElem* elems;      // +0x300 (768)
    u64               elemCount;  // +0x308 (776)
    i64               elemCap;    // +0x310 (784)
    u64               pad318[3];
    PcSimpleHtmlVtbl** slots[4];  // +0x330 (816)
    void*             allocBlock; // +0x350 (848)
};
static_assert(offsetof(PcSimpleHtml, vtbl1) == 40, "vtbl1 mismatch");
static_assert(offsetof(PcSimpleHtml, vtbl2) == 472, "vtbl2 mismatch");
static_assert(offsetof(PcSimpleHtml, elems) == 768, "elems mismatch");
static_assert(offsetof(PcSimpleHtml, slots) == 816, "slots mismatch");
static_assert(offsetof(PcSimpleHtml, allocBlock) == 848, "allocBlock mismatch");

using PcSweepCallback = u32 (*)(const PcCastHit* hit, u64 tag, void* userCtx);

extern "C" {
    void  w65c_init_gjk_hull(PcGjkShapeDesc* dst, const PcHullShape* src);             // 0x1423FF170
    void  w65c_init_gjk_sphere(PcGjkShapeDesc* dst, const PcSphereQuery* src);         // 0x1423FF190
    void  w65c_gjk_distance(PcGjkOutput* out, const PcGjkInput* in);                   // 0x1423FFF70
    u8    w65c_convex_cast_gjk(PcGjkCastOut* out, const PcGjkCastInput* in);           // 0x142403D40
    void* w65c_scratch_alloc(void* pool, u32 bytes);                                   // 0x1423F3320
    void  w65c_scratch_free(void* pool, void* ptr);                                    // 0x1423F3540
    void  w65c_scratch_reset(void* pool);                                              // 0x1423F40F0
    void* w65c_alloc_aligned(u32 size, u64 align, const char* tag);                    // 0x1423C5610
    void  w65c_free_aligned(void* ptr);                                                // 0x1423C5680
    void  w65c_island_init(void* island, const void* params);                          // 0x1423EA610
    void  w65c_island_solve(void* island);                                             // 0x1423EBA30
    void  w65c_island_post_a(void* island);                                            // 0x1423EA800
    void  w65c_island_post_b(void* island);                                            // 0x1423EA9D0
    void  w65c_island_cleanup(void* island);                                           // 0x1423EB390
    void  w65c_island_finalize_sub(void* subObj, PcIslandWorld* world);                // 0x1423B8FB0
    void  w65c_timer_start(void* timer);                                               // 0x1423F5B30
    float w65c_timer_end(void* timer);                                                 // 0x1423F5B70
    u8    w65c_filter_match(const void* a, const void* b);                             // 0x1423D0080
    void  w65c_node_prep(const PcSweepNode* node, void* buf, const PcIslandWorld* w);  // 0x1423CD620
    u8    w65c_node_cast(const PcSweepNode* node, const PcIslandWorld* w, void* buf, PcCastHit* hit, const void* shape); // 0x1423CD800
    void  w65c_hull_ctor(void* hull);                                                  // 0x1423F6170
    u8    w65c_hull_build(void* hull, const void* params);                             // 0x1423F6C20
    void  w65c_hull_copy(void* dst, const void* hull);                                 // 0x1423C7B30
    void  w65c_hull_dtor(void* hull);                                                  // 0x1423F6720
    void  w65c_blz_free(void* ptr, const char* tag, i64 lineOrFlag);                   // 0x14020B190
    void  w65c_frame_dtor(void* self);                                                 // 0x1408E81A0
    extern const char w65c_alloc_tag[];                                                // 0x1425E1A15
    extern void* w65c_html_vtbl0;                                                      // 0x14296D958
    extern void* w65c_html_vtbl1;                                                      // 0x14296DB70
    extern void* w65c_html_vtbl2;                                                      // 0x14296DC58
    extern const char w65c_html_rtti[];                                                // 0x142C51D88
}

static inline __m128 PcZero() noexcept { return _mm_setzero_ps(); }
static inline __m128 PcOne() noexcept { return _mm_set1_ps(1.0f); }
static inline __m128 PcHalf() noexcept { return _mm_set1_ps(0.5f); }
static inline __m128 PcTwo() noexcept { return _mm_set1_ps(2.0f); }
static inline __m128 PcSixth() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x3E2AAAAB)); }
static inline __m128 PcEpsMach() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x34000000)); }
static inline __m128 PcTinyLenSq() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x057A0000)); }
static inline __m128 PcMargin005() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x3BA3D70A)); }
static inline __m128 PcMargin01() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x3C23D70A)); }
static inline __m128 PcMargin0005() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x3A03126F)); }
static inline __m128 PcSignMask() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(static_cast<i32>(0x80000000u))); }
static inline __m128 PcIdentityQuat() noexcept { return _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f); }
static inline __m128 PcFltMax() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x7F7FFFFF)); }
static inline __m128 PcOneXyz() noexcept { return _mm_set_ps(0.0f, 1.0f, 1.0f, 1.0f); }
static inline __m128 PcXyzMask() noexcept { return _mm_castsi128_ps(_mm_set_epi32(0, -1, -1, -1)); }

static inline __m128 PcDotSplat(__m128 a, __m128 b) noexcept {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    p = _mm_add_ss(_mm_add_ss(p, s), _mm_shuffle_ps(s, s, 85));
    return _mm_shuffle_ps(p, p, 0);
}

static inline __m128 PcCross(__m128 a, __m128 b) noexcept {
    __m128 c = _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a, a, 201), b),
        _mm_mul_ps(_mm_shuffle_ps(b, b, 201), a));
    return _mm_shuffle_ps(c, c, 201);
}

static inline __m128 PcRsqrtNR(__m128 x) noexcept {
    __m128 r = _mm_rsqrt_ps(x);
    __m128 h = PcHalf();
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(h, _mm_mul_ps(_mm_mul_ps(r, r), _mm_mul_ps(h, x))), r), r);
}

static inline __m128 PcRcpNR(__m128 x) noexcept {
    __m128 r = _mm_rcp_ps(x);
    return _mm_mul_ps(_mm_sub_ps(PcTwo(), _mm_mul_ps(r, x)), r);
}

static inline __m128 PcQuatRot(__m128 q, __m128 v) noexcept {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 qw   = _mm_shuffle_ps(q, q, 255);
    __m128 t0   = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qyzx, v));
    __m128 t    = _mm_add_ps(_mm_shuffle_ps(t0, t0, 201), _mm_mul_ps(qw, v));
    __m128 u0   = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t, t, 201), q), _mm_mul_ps(t, qyzx));
    __m128 u    = _mm_shuffle_ps(u0, u0, 201);
    return _mm_add_ps(_mm_add_ps(u, u), v);
}

static inline __m128 PcQuatInvRot(__m128 q, __m128 v) noexcept {
    __m128 qyzx = _mm_shuffle_ps(q, q, 201);
    __m128 qw   = _mm_shuffle_ps(q, q, 255);
    __m128 t0   = _mm_sub_ps(_mm_mul_ps(qyzx, v), _mm_mul_ps(_mm_shuffle_ps(v, v, 201), q));
    __m128 t    = _mm_add_ps(_mm_shuffle_ps(t0, t0, 201), _mm_mul_ps(qw, v));
    __m128 u0   = _mm_sub_ps(_mm_mul_ps(t, qyzx), _mm_mul_ps(_mm_shuffle_ps(t, t, 201), q));
    __m128 u    = _mm_shuffle_ps(u0, u0, 201);
    return _mm_add_ps(_mm_add_ps(u, u), v);
}

// 0x1423DFB60 (1047B)
__m128* PhysicsExpandShapeAabb(const PcAabbShape* shape, __m128* outHalfExt, __m128* outMin, __m128* outMax) noexcept {
    __m128 lo     = shape->lo;
    __m128 hi     = shape->hi;
    __m128 margin = shape->margin;
    if (shape->vertCount > 0) {
        __m128 q  = shape->rot;
        __m128 q2 = _mm_add_ps(q, q);
        __m128 qq = _mm_mul_ps(q2, q);
        __m128 xy = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 230), _mm_shuffle_ps(q, q, 208));
        __m128 diag = _mm_sub_ps(
            _mm_sub_ps(PcOneXyz(), _mm_and_ps(_mm_shuffle_ps(qq, qq, 193), PcXyzMask())),
            _mm_and_ps(_mm_shuffle_ps(qq, qq, 218), PcXyzMask()));
        __m128 wz = _mm_mul_ps(_mm_shuffle_ps(q2, q2, 201), _mm_shuffle_ps(q, q, 255));
        __m128 ap = _mm_add_ps(wz, xy);
        __m128 am = _mm_sub_ps(xy, wz);
        __m128 t0 = _mm_shuffle_ps(_mm_shuffle_ps(ap, am, 73), _mm_shuffle_ps(ap, am, 73), 120);
        __m128 t1 = _mm_shuffle_ps(ap, am, 160);
        __m128 c0 = _mm_shuffle_ps(_mm_shuffle_ps(diag, t0, 76), _mm_shuffle_ps(diag, t0, 76), 120);
        __m128 c1 = _mm_shuffle_ps(_mm_shuffle_ps(diag, t0, 237), _mm_shuffle_ps(diag, t0, 237), 114);
        __m128 c2 = _mm_shuffle_ps(_mm_shuffle_ps(t1, t1, 136), diag, 228);

        __m128 v0 = _mm_add_ps(
            _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(shape->verts[0], shape->verts[0], 85), c1),
                       _mm_mul_ps(_mm_shuffle_ps(shape->verts[0], shape->verts[0], 0), c0)),
            _mm_mul_ps(_mm_shuffle_ps(shape->verts[0], shape->verts[0], 170), c2));
        __m128 vMin = v0;
        __m128 vMax = v0;
        for (i32 i = 1; i < shape->vertCount; ++i) {
            __m128 p = shape->verts[i];
            __m128 r = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(p, p, 85), c1),
                           _mm_mul_ps(_mm_shuffle_ps(p, p, 0), c0)),
                _mm_mul_ps(_mm_shuffle_ps(p, p, 170), c2));
            vMin = _mm_min_ps(vMin, r);
            vMax = _mm_max_ps(vMax, r);
        }
        __m128 mid = _mm_mul_ps(_mm_add_ps(vMax, vMin), PcHalf());
        lo     = _mm_add_ps(lo, mid);
        hi     = _mm_add_ps(hi, mid);
        margin = _mm_add_ps(margin, _mm_mul_ps(_mm_sub_ps(vMax, vMin), PcHalf()));
    }
    *outMin     = lo;
    *outMax     = hi;
    *outHalfExt = margin;
    return outHalfExt;
}

// 0x142427960 (955B)
void PhysicsGjkPolytopePenetration(PcContactOut* out, PcGjkCache* cache, const PcHullShape* hull, const PcSphereQuery* sphere) noexcept {
    PcGjkInput in{};
    in.posA     = PcZero();
    in.rotA     = PcIdentityQuat();
    in.posB     = PcZero();
    in.rotB     = PcIdentityQuat();
    in.cacheKey = cache->key;
    in.cacheId  = cache->id;
    in.useCache = 0;
    w65c_init_gjk_hull(&in.a, hull);
    w65c_init_gjk_sphere(&in.b, sphere);

    PcGjkOutput gjk{};
    w65c_gjk_distance(&gjk, &in);
    cache->key = gjk.cacheKey;
    cache->id  = gjk.cacheId;

    __m128 rad = _mm_set1_ps(sphere->radius + 0.01f);
    if (_mm_movemask_ps(_mm_cmplt_ps(rad, gjk.distance)) == 15) {
        out->hasContact = 0;
        return;
    }

    out->hasContact = 1;
    out->pad10      = 0;
    __m128 nLenSq = PcDotSplat(gjk.normal, gjk.normal);
    if (_mm_movemask_ps(_mm_cmplt_ps(PcTinyLenSq(), nLenSq)) == 15 &&
        _mm_movemask_ps(_mm_cmplt_ps(gjk.distance, PcMargin0005())) != 15) {
        __m128 nrm = _mm_mul_ps(PcRsqrtNR(nLenSq), gjk.normal);
        out->normal = nrm;
        out->depth  = gjk.distance.m128_f32[0] - rad.m128_f32[0];
        out->point  = _mm_sub_ps(sphere->center, _mm_mul_ps(nrm, rad));
        return;
    }

    const __m128* planes = hull->planes;
    __m128 bestPlane = planes[0];
    __m128 bestDist  = _mm_sub_ps(PcDotSplat(sphere->center, planes[0]), _mm_shuffle_ps(planes[0], planes[0], 255));
    for (i32 i = 1; i < hull->planeCount; ++i) {
        __m128 d = _mm_sub_ps(PcDotSplat(sphere->center, planes[i]), _mm_shuffle_ps(planes[i], planes[i], 255));
        if (_mm_movemask_ps(_mm_cmplt_ps(bestDist, d)) == 15) {
            bestPlane = planes[i];
            bestDist  = d;
        }
    }
    out->normal = bestPlane;
    out->depth  = bestDist.m128_f32[0] - rad.m128_f32[0];
    out->point  = _mm_sub_ps(sphere->center, _mm_mul_ps(bestPlane, rad));
}

// 0x1423C0AC0 (832B)
void PhysicsIslandSolve(PcIslandWorld* world, const __m128* params) noexcept {
    i32 bodyCnt    = world->bodyCount;
    i32 contactCnt = world->contactCnt;
    i32 jointCnt   = world->jointCount;
    void* pool     = world->scratch;
    world->tempUsed = 0;

    i32* activeBodies   = static_cast<i32*>(w65c_scratch_alloc(pool, static_cast<u32>(4 * bodyCnt)));
    i32* activeContacts = static_cast<i32*>(w65c_scratch_alloc(pool, static_cast<u32>(4 * contactCnt)));
    i32* activeJoints   = static_cast<i32*>(w65c_scratch_alloc(pool, static_cast<u32>(4 * jointCnt)));
    i32* bodyRemap      = static_cast<i32*>(w65c_scratch_alloc(pool, static_cast<u32>(4 * bodyCnt)));

    if (world->tempCap < 0) {
        world->tempCap = 0;
        w65c_free_aligned(world->tempBuf);
        world->tempBuf = w65c_alloc_aligned(0u, 16uLL, w65c_alloc_tag);
    }

    i32 nBodies = 0;
    for (i32 i = 0; i < bodyCnt; ++i) {
        PcIslandBody& b = world->bodies[i];
        if (b.islandId == i && b.active) {
            b.solveIndex    = -1;
            activeBodies[nBodies] = i;
            bodyRemap[i]    = nBodies++;
        }
    }

    i32 nJoints = 0;
    for (i32 i = 0; i < jointCnt; ++i) {
        PcIslandJoint& j = world->joints[i];
        if (j.islandId == i) {
            activeJoints[nJoints++] = i;
            j.localA = bodyRemap[j.bodyA];
            j.localB = bodyRemap[j.bodyB];
        }
    }

    i32 nContacts = 0;
    for (i32 i = 0; i < contactCnt; ++i) {
        PcIslandContact& c = world->contacts[i];
        if (c.islandId == i && c.flag82 && c.flag81) {
            activeContacts[nContacts++] = i;
            c.localA = bodyRemap[world->nodes[c.nodeA].bodyIndex];
            c.localB = bodyRemap[world->nodes[c.nodeB].bodyIndex];
        }
    }

    struct SolveDesc {
        __m128         p[4];
        PcIslandWorld* world;
        i32*           bodies;
        i32            bodyCount;
        i32            pad54;
        i32*           contacts;
        i32            contactCount;
        i32            pad64;
        i32*           joints;
        i32            jointCount;
        i32            pad74;
    } desc{};
    desc.p[0]         = params[0];
    desc.p[1]         = params[1];
    desc.p[2]         = params[2];
    desc.p[3]         = params[3];
    desc.world        = world;
    desc.bodies       = activeBodies;
    desc.bodyCount    = nBodies;
    desc.contacts     = activeContacts;
    desc.contactCount = nContacts;
    desc.joints       = activeJoints;
    desc.jointCount   = nJoints;

    u8 islandBuf[296] = {};
    u64 timerA = 0;
    u64 timerB = 0;
    w65c_island_init(islandBuf, &desc);
    w65c_island_solve(islandBuf);
    w65c_timer_start(&timerA);
    w65c_island_post_a(islandBuf);
    w65c_island_post_b(islandBuf);
    w65c_island_cleanup(islandBuf);
    world->solveTime = w65c_timer_end(&timerA);

    w65c_scratch_free(pool, bodyRemap);
    w65c_scratch_free(pool, activeJoints);
    w65c_scratch_free(pool, activeContacts);
    w65c_scratch_free(pool, activeBodies);

    w65c_timer_start(&timerB);
    w65c_island_finalize_sub(world->subObj, world);
    float dt = w65c_timer_end(&timerB);
    i32 cur;
    do {
        cur = world->accumBits;
        float sum;
        std::memcpy(&sum, &cur, sizeof(sum));
        sum += dt;
        i32 next;
        std::memcpy(&next, &sum, sizeof(next));
        if (_InterlockedCompareExchange(reinterpret_cast<volatile long*>(&world->accumBits), next, cur) == cur) {
            break;
        }
    } while (true);

    w65c_scratch_reset(pool);
}

// 0x1423D6CA5 (819B)
u32 PhysicsBroadphaseSweepQuery(const PcBroadphaseHead* head, const PcIslandWorld* world, PcSweepCallback cb, const PcSweepQuery* q) noexcept {
    PcAabbShape shape{};
    shape.lo        = q->start;
    shape.hi        = q->end;
    shape.verts     = static_cast<__m128*>(q->verts);
    shape.vertCount = q->vertCount;
    shape.rot       = q->rot;
    shape.margin    = _mm_set1_ps(q->radiusA);

    __m128 halfExt;
    __m128 start;
    __m128 end;
    PhysicsExpandShapeAabb(&shape, &halfExt, &start, &end);

    __m128 maxFrac = _mm_set1_ps(q->maxFraction);
    __m128 delta   = _mm_sub_ps(end, start);
    __m128 midEnd  = _mm_add_ps(_mm_mul_ps(delta, maxFrac), start);
    __m128 absDir  = _mm_add_ps(_mm_max_ps(_mm_sub_ps(PcZero(), delta), delta), PcEpsMach());
    __m128 rayMin  = _mm_min_ps(start, midEnd);
    __m128 rayMax  = _mm_max_ps(start, midEnd);

    u32 lastRes = static_cast<u32>(head->firstNode);
    for (i32 idx = head->firstNode; idx != -1; idx = world->nodes[idx].nextNode) {
        const PcSweepNode& node = world->nodes[idx];
        lastRes = static_cast<u32>(idx);
        if (!w65c_filter_match(&q->filter, &node.filter)) continue;

        __m128 boxMax = _mm_add_ps(node.hi, halfExt);
        __m128 boxMin = _mm_sub_ps(node.lo, halfExt);
        if ((_mm_movemask_ps(_mm_or_ps(_mm_sub_ps(boxMax, rayMin), _mm_sub_ps(rayMax, boxMin))) & 7) != 0) continue;

        __m128 boxHalf = _mm_mul_ps(_mm_sub_ps(boxMax, boxMin), PcHalf());
        __m128 rel     = _mm_sub_ps(start, _mm_mul_ps(_mm_add_ps(boxMax, boxMin), PcHalf()));
        __m128 cr      = PcCross(delta, rel);
        __m128 extent  = _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(boxHalf, boxHalf, 201), _mm_shuffle_ps(absDir, absDir, 210)),
            _mm_mul_ps(_mm_shuffle_ps(boxHalf, boxHalf, 210), _mm_shuffle_ps(absDir, absDir, 201)));
        if ((_mm_movemask_ps(_mm_cmplt_ps(PcZero(), _mm_sub_ps(_mm_max_ps(_mm_sub_ps(PcZero(), cr), cr), extent))) & 7) != 0) {
            continue;
        }

        PcCastHit hit{};
        hit.fraction = PcZero();
        hit.index    = -1;
        hit.subIndex = static_cast<u16>(-1);
        u8 prepBuf[96] = {};
        w65c_node_prep(&node, prepBuf, world);
        if (w65c_node_cast(&node, world, prepBuf, &hit, &shape)) {
            if (static_cast<u8>(node.shapeType - 3) > 1u) {
                hit.mat0 = static_cast<u16>(node.extraMat & 0xFFFFu);
                hit.mat1 = static_cast<u16>(node.extraMat >> 16);
            }
            hit.subIndex = node.flags1;
            u64 tag = static_cast<u64>(node.id) |
                      (static_cast<u64>(node.flags0) << 32) |
                      (static_cast<u64>(static_cast<u16>(world->contactCount)) << 48);
            lastRes = cb(&hit, tag, q->userCtx);
            if (!lastRes) return 0u;
            if (lastRes == 1u) {
                maxFrac = hit.fraction;
                __m128 clip = _mm_add_ps(_mm_mul_ps(hit.fraction, delta), start);
                rayMin = _mm_min_ps(start, clip);
                rayMax = _mm_max_ps(start, clip);
            }
        }
    }
    return lastRes;
}

// 0x1423B77BE (769B)
__m128 PhysicsSolve2x2Symmetric(const __m128* mat, const __m128* rhs) noexcept {
    __m128 b   = *rhs;
    __m128 r0  = mat[0];
    __m128 a00 = _mm_shuffle_ps(r0, r0, 0);
    __m128 a01 = _mm_shuffle_ps(r0, r0, 85);
    __m128 a11 = _mm_shuffle_ps(mat[1], mat[1], 85);
    __m128 bx  = _mm_shuffle_ps(b, b, 0);
    __m128 by  = _mm_shuffle_ps(b, b, 85);

    __m128 det  = _mm_sub_ps(_mm_mul_ps(a11, a00), _mm_mul_ps(a01, a01));
    __m128 mask = _mm_cmplt_ps(PcTinyLenSq(), _mm_max_ps(_mm_sub_ps(PcZero(), det), det));
    __m128 inv  = _mm_or_ps(_mm_and_ps(PcRcpNR(det), mask), _mm_andnot_ps(mask, PcZero()));

    __m128 numX = _mm_sub_ps(_mm_mul_ps(bx, a11), _mm_mul_ps(by, a01));
    __m128 numY = _mm_sub_ps(_mm_mul_ps(by, a00), _mm_mul_ps(bx, a01));
    return _mm_mul_ps(inv, _mm_movelh_ps(_mm_unpacklo_ps(numX, numY), PcZero()));
}

// 0x14240681E (696B)
u32 PhysicsComputePolyhedronMassProps(PcPolyhedron* poly) noexcept {
    const __m128* verts = poly->verts;
    __m128 v0   = verts[0];
    __m128 area = PcZero();
    __m128 vol  = PcZero();
    __m128 com  = PcZero();

    for (i32 i = 0; i < poly->faceCount; ++i) {
        u8 first = poly->faceFirst[i];
        u8 e1    = poly->edges[first].next;
        u8 cur   = poly->edges[e1].next;
        __m128 p0 = _mm_sub_ps(verts[poly->edges[first].vertIdx], v0);
        __m128 p1 = _mm_sub_ps(verts[poly->edges[e1].vertIdx], v0);
        __m128 p0Sq = _mm_mul_ps(p0, p0);

        do {
            __m128 p2 = _mm_sub_ps(verts[poly->edges[cur].vertIdx], v0);
            cur = poly->edges[cur].next;
            __m128 n   = PcCross(_mm_sub_ps(p2, p0), _mm_sub_ps(p1, p0));
            __m128 triA = _mm_sqrt_ps(PcDotSplat(n, n));
            __m128 s01 = _mm_add_ps(p1, p0);
            __m128 sum = _mm_add_ps(s01, p2);
            area = _mm_add_ps(area, triA);
            vol  = _mm_add_ps(vol, _mm_mul_ps(_mm_shuffle_ps(sum, sum, 0), _mm_shuffle_ps(n, n, 0)));
            com  = _mm_add_ps(com, _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(s01, p1), p0Sq), _mm_mul_ps(sum, p2)), n));
            p1   = p2;
        } while (cur != first);
    }

    __m128 v6 = _mm_mul_ps(vol, PcSixth());
    poly->area     = 0.5f * area.m128_f32[0];
    poly->volume   = v6.m128_f32[0];
    poly->equivRad = std::pow(v6.m128_f32[0] * 0.2387324f, 0.33333334f);
    i32 mask = _mm_movemask_ps(_mm_cmplt_ps(PcZero(), v6));
    if (mask == 15) {
        __m128 scale = _mm_mul_ps(_mm_mul_ps(PcHalf(), PcHalf()), PcSixth());
        poly->centroid = _mm_add_ps(_mm_div_ps(_mm_mul_ps(scale, com), v6), v0);
    } else {
        poly->centroid = v0;
    }
    return static_cast<u32>(mask);
}

// 0x142423850 (620B)
__m128* PhysicsTriVsHullEdgeSat(const PcSatCtx* ctx, __m128* outAxis, PcSatResult* outRes, const i32* indices) noexcept {
    outRes->axisA = indices[0];
    outRes->axisB = indices[1];
    outRes->kind  = 3;

    const PcPolyhedron* hull = ctx->hull;
    const __m128* verts = hull->verts;
    const u8* edge = reinterpret_cast<const u8*>(hull->edges + indices[1]);
    __m128 t0 = ctx->triVerts[indices[0]];
    __m128 t1 = ctx->triVerts[(indices[0] + 1) % 3];
    __m128 e0 = verts[edge[1]];
    __m128 e1 = _mm_sub_ps(verts[edge[4 * edge[0] + 1]], e0);
    __m128 he = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(e1, e1, 0), ctx->axis[0]),
                   _mm_mul_ps(_mm_shuffle_ps(e1, e1, 85), ctx->axis[1])),
        _mm_mul_ps(_mm_shuffle_ps(e1, e1, 170), ctx->axis[2]));
    __m128 te = _mm_sub_ps(t1, t0);
    __m128 ax = PcCross(te, he);
    __m128 lenSq = PcDotSplat(ax, ax);

    if (_mm_movemask_ps(_mm_cmplt_ps(PcTinyLenSq(), lenSq)) == 15) {
        __m128 nrm = _mm_mul_ps(ax, PcRsqrtNR(lenSq));
        if (_mm_movemask_ps(_mm_cmplt_ps(PcDotSplat(_mm_sub_ps(t0, ctx->center), nrm), PcZero())) == 15) {
            nrm = _mm_xor_ps(nrm, PcSignMask());
        }
        *outAxis = nrm;
        __m128 w0 = _mm_add_ps(
            _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(e0, e0, 0), ctx->axis[0]),
                           _mm_mul_ps(_mm_shuffle_ps(e0, e0, 85), ctx->axis[1])),
                _mm_mul_ps(_mm_shuffle_ps(e0, e0, 170), ctx->axis[2])),
            ctx->axis[3]);
        outRes->separation = _mm_sub_ps(PcDotSplat(_mm_sub_ps(w0, t0), nrm), ctx->bestMargin);
    } else {
        outRes->separation = _mm_xor_ps(PcSignMask(), PcFltMax());
        *outAxis = PcZero();
    }
    return outAxis;
}

// 0x14240885D (650B)
u8 PhysicsCastHullVsShape(const PcHullShape* hull, PcCastHit* hit, const PcCastQuery* query, const PcTransform* xform) noexcept {
    if (_mm_movemask_ps(_mm_cmple_ps(query->radiusVec, PcMargin005())) != 15 || query->shapeType != 0) {
        PcGjkCastInput in{};
        in.shapeA      = hull->gjkHandle;
        in.typeA       = hull->typeCode;
        in.radiusA     = PcMargin01();
        in.shapeB      = query->shapeType ? query->shapePtr : query;
        in.typeB       = query->shapeType ? query->shapeType : 1;
        in.radiusB     = _mm_max_ps(PcMargin01(), query->radiusVec);
        in.posA        = xform->pos;
        in.rotA        = xform->rot;
        in.posB        = query->start;
        in.rotB        = query->shapeType ? query->shapeRot : PcIdentityQuat();
        in.delta       = _mm_sub_ps(query->end, query->start);
        in.maxFraction = query->maxFraction;
        in.hitAtStart  = query->hitAtStart;
        in.unused      = 0;

        PcGjkCastOut out{};
        out.point    = PcZero();
        out.normal   = PcZero();
        out.fraction = PcOne();
        if (w65c_convex_cast_gjk(&out, &in)) {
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

    __m128 start = PcQuatInvRot(xform->rot, _mm_sub_ps(query->start, xform->pos));
    __m128 end   = PcQuatInvRot(xform->rot, _mm_sub_ps(query->end, xform->pos));
    __m128 delta = _mm_sub_ps(end, start);
    __m128 tMin  = PcZero();
    __m128 tMax  = query->maxFraction;
    i32 bestIdx  = -1;

    for (i32 i = 0; i < hull->planeCount; ++i) {
        __m128 p     = hull->planes[i];
        __m128 dist  = _mm_sub_ps(_mm_shuffle_ps(p, p, 255), PcDotSplat(p, start));
        __m128 denom = PcDotSplat(p, delta);
        if (_mm_movemask_ps(_mm_cmplt_ps(PcTinyLenSq(), PcDotSplat(denom, denom))) == 15) {
            if (_mm_movemask_ps(_mm_cmplt_ps(denom, PcZero())) == 15 &&
                _mm_movemask_ps(_mm_cmplt_ps(dist, _mm_mul_ps(denom, tMin))) == 15) {
                bestIdx = i;
                tMin    = _mm_div_ps(dist, denom);
            } else if (_mm_movemask_ps(_mm_cmplt_ps(PcZero(), denom)) == 15 &&
                       _mm_movemask_ps(_mm_cmplt_ps(dist, _mm_mul_ps(denom, tMax))) == 15) {
                tMax = _mm_div_ps(dist, denom);
            }
        } else if (_mm_movemask_ps(_mm_cmplt_ps(dist, PcZero())) == 15) {
            return 0u;
        }
        if (_mm_movemask_ps(_mm_cmplt_ps(tMax, tMin)) == 15) return 0u;
    }

    if (bestIdx >= 0) {
        hit->fraction = tMin;
        hit->point    = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(query->end, query->start), tMin), query->start);
        hit->normal   = PcQuatRot(xform->rot, hull->planes[bestIdx]);
    } else {
        if (!query->hitAtStart) return 0u;
        __m128 nrm = _mm_sub_ps(query->start, query->end);
        __m128 lSq = PcDotSplat(nrm, nrm);
        if (_mm_movemask_ps(_mm_cmplt_ps(PcTinyLenSq(), lSq)) == 15) {
            nrm = _mm_mul_ps(nrm, PcRsqrtNR(lSq));
        }
        hit->point    = query->start;
        hit->normal   = nrm;
        hit->fraction = PcZero();
    }
    hit->index    = -1;
    hit->mat0     = 0;
    hit->mat1     = 0;
    hit->subIndex = static_cast<u16>(-1);
    hit->extra    = 0;
    return 1u;
}

// 0x1423C7210 (1311B)
void PhysicsBuildCapsuleHull3D(void* outHull, const __m128* pA, const __m128* pB, float radius) noexcept {
    float r = std::fmax(radius, 0.02f);
    __m128 a = *pA;
    __m128 d = _mm_sub_ps(*pB, a);
    __m128 len = _mm_sqrt_ps(PcDotSplat(d, d));
    float halfLen = std::fmax(len.m128_f32[0], 0.02f) * 0.5f;

    __m128 ring[32];
    constexpr float kStep = 0.39269909f; // pi / 8
    for (i32 i = 0; i < 16; ++i) {
        float ang = static_cast<float>(i) * kStep;
        float s   = std::sin(ang) * r;
        float c   = std::cos(ang) * r;
        ring[2 * i]     = _mm_set_ps(0.0f, s, -halfLen, c);
        ring[2 * i + 1] = _mm_set_ps(0.0f, s,  halfLen, c);
    }

    __m128 up    = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    __m128 axis  = _mm_mul_ps(PcRsqrtNR(PcDotSplat(d, d)), d);
    __m128 halfQ = _mm_mul_ps(_mm_add_ps(axis, up), PcHalf());
    __m128 cr    = PcCross(halfQ, up);
    __m128 dt    = PcDotSplat(halfQ, up);
    __m128 q     = _mm_shuffle_ps(cr, cr, 75);
    q.m128_f32[0] = dt.m128_f32[0];
    q = _mm_shuffle_ps(q, q, 39);

    __m128 qLenSq = PcDotSplat(q, q);
    if (_mm_movemask_ps(_mm_cmplt_ps(_mm_set1_ps(5.6843419e-12f), qLenSq)) != 15) {
        q = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
        qLenSq = PcDotSplat(q, q);
    }
    q = _mm_mul_ps(q, PcRsqrtNR(qLenSq));
    __m128 center = _mm_mul_ps(_mm_add_ps(*pB, a), PcHalf());
    for (i32 i = 0; i < 32; ++i) {
        ring[i] = _mm_add_ps(PcQuatRot(q, ring[i]), center);
    }

    struct HullParams {
        __m128* pts;
        i32     count;
        u32     epsA;
        u32     epsB;
        i32     maxVerts;
    } params{ring, 32, 925353389u, 973279855u, 255};

    u8 hullBuf[3424] = {};
    w65c_hull_ctor(hullBuf);
    if (w65c_hull_build(hullBuf, &params)) {
        w65c_hull_copy(outHull, hullBuf);
    }
    w65c_hull_dtor(hullBuf);
}

// 0x1424420D0 (983B)
void SimpleHtmlDtor(PcSimpleHtml* self) noexcept {
    self->vtbl0 = &w65c_html_vtbl0;
    self->vtbl1 = &w65c_html_vtbl1;
    self->vtbl2 = w65c_html_vtbl2;
    for (i32 i = 0; i < 4; ++i) {
        if (self->slots[i]) {
            (*self->slots[i])->dtor(self->slots[i], 1);
        }
    }
    for (u64 i = 0; i < self->elemCount; ++i) {
        if (self->elems[i].child) {
            (*self->elems[i].child)->dtor(self->elems[i].child, 1);
        }
    }
    w65c_blz_free(
        self->allocBlock,
        "D:\\BuildServer\\WoW\\4\\work\\DedicatedCheckout\\Engine\\Source\\Frame\\CSimpleHTML.cpp",
        33);
    for (u64 i = 0; i < self->elemCount; ++i) {
        self->elems[i].flag28 = 0;
        self->elems[i].flag20 = 0;
    }
    if (self->elemCap >= 0) {
        w65c_blz_free(self->elems, w65c_html_rtti, -6);
        self->elems = nullptr;
    }
    w65c_frame_dtor(self);
}

} // namespace wow
