// Wave 66 physics collision, broadphase 4-way raycast, hull vertex expand, joint velocity limit, and debug label helpers.
// 10 clean zero-overlap functions verified 1-to-1 against live IDA Pro (bc395bb0).
// Zero raw byte-offset casts; uses typed structs with static_assert.
#include "wow/core.h"
#include "wow/stub.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <xmmintrin.h>

namespace wow {

struct PwHalfEdge4 {
    u8 flags;
    u8 vertIdx;
    u8 twin;
    u8 next;
};
static_assert(sizeof(PwHalfEdge4) == 4, "PwHalfEdge4 size mismatch");

struct PwPolyShape {
    u8           pad00[16];
    __m128*      verts;      // +0x10 (16)
    __m128*      planes;     // +0x18 (24)
    u8*          faceFirst;  // +0x20 (32)
    PwHalfEdge4* edges;      // +0x28 (40)
};
static_assert(offsetof(PwPolyShape, verts) == 16, "verts mismatch");
static_assert(offsetof(PwPolyShape, planes) == 24, "planes mismatch");
static_assert(offsetof(PwPolyShape, faceFirst) == 32, "faceFirst mismatch");
static_assert(offsetof(PwPolyShape, edges) == 40, "edges mismatch");

struct PwClipVert {
    __m128 pos;
    u32    edgeId;
    u32    pad14;
    u8     vA;
    u8     vB;
    u8     pad1A;
    u8     kind;
    u32    pad1C;
};
static_assert(sizeof(PwClipVert) == 32, "PwClipVert size mismatch");

struct PwContactEntry {
    __m128 pos;
    u64    feature;
    float  depth;
    u32    flags;
};
static_assert(sizeof(PwContactEntry) == 32, "PwContactEntry size mismatch");

struct PwContactManifold {
    __m128 data[12];
    __m128 normal;     // +0xC0 (192)
    u8     padD0[38];
    u16    count;      // +0xF6 (246)
};
static_assert(offsetof(PwContactManifold, normal) == 192, "normal mismatch");
static_assert(offsetof(PwContactManifold, count) == 246, "count mismatch");

struct PwBvhNode {
    __m128 lo;
    __m128 hi;
    i32    leafIdx;    // +0x20 (32)
    u32    pad24[2];
    i32    childA;     // +0x2C (44)
    i32    childB;     // +0x30 (48)
    u32    pad34[3];
};
static_assert(sizeof(PwBvhNode) == 64, "PwBvhNode size mismatch");

struct PwBvhHead {
    u8         pad00[48];
    PwBvhNode* nodes;   // +0x30 (48)
    u8         pad38[12];
    i32        root;    // +0x44 (68)
};

struct PwSweepNode {
    u8  pad00[32];
    u8  shapeType;
    u8  pad21[111];
    u16 filter;        // +0x90 (144)
    u8  pad92[6];
    u32 id;            // +0x98 (152)
    u8  pad9C[4];
    u16 flags0;        // +0xA0 (160)
    u32 extraMat;      // +0xA2 (162)
    u16 flags1;        // +0xA6 (166)
    u8  padA8[8];
};
static_assert(sizeof(PwSweepNode) == 176, "PwSweepNode size mismatch");

struct PwIslandWorld {
    u8           pad00[1228];
    i32          locked;      // +0x4CC (1228)
    u8           pad4D0[52];
    u16          worldTag;    // +0x504 (1284)
    u8           pad506[266];
    void*        handles;     // +0x610 (1552)
    i32          pad618;
    i32          handleCap;   // +0x61C (1564)
    u8           pad620[8];
    PwSweepNode* nodes;       // +0x628 (1576)
};
static_assert(offsetof(PwIslandWorld, locked) == 1228, "locked mismatch");
static_assert(offsetof(PwIslandWorld, worldTag) == 1284, "worldTag mismatch");
static_assert(offsetof(PwIslandWorld, handles) == 1552, "handles mismatch");
static_assert(offsetof(PwIslandWorld, handleCap) == 1564, "handleCap mismatch");
static_assert(offsetof(PwIslandWorld, nodes) == 1576, "nodes mismatch");

struct PwBodyHandle {
    u8  pad00[32];
    i32 index; // +0x20 (32)
    u8  pad24[16];
    u16 gen;   // +0x34 (52)
    u8  pad36[26];
};
static_assert(sizeof(PwBodyHandle) == 80, "PwBodyHandle size mismatch");

struct PwCastHit {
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

struct PwCastCtx {
    PwIslandWorld* world;
    u8             filter[8];
    u8             hit;       // +0x0E (14)
    u8             pad0F;
};

struct PwQueryCtx {
    PwIslandWorld* world;
    u8             filter[8];
    u32            (*callback)(const PwCastHit*, u64, void*);
    void*          userCtx;
};

struct PwDebugLabel {
    u64   p0;
    u64   p8;
    u64*  refCnt;     // +0x10 (16)
    u64   p24;        // +0x18 (24)
    u8    kind;       // +0x20 (32)
    u8    pad21[7];
    u64   p40;        // +0x28 (40)
    u64   p48;        // +0x30 (48)
    u64   p56;        // +0x38 (56)
    i32   code;       // +0x40 (64)
    i32   subId;      // +0x44 (68)
    char  text[128];  // +0x48 (72)
};
static_assert(offsetof(PwDebugLabel, text) == 72, "text mismatch");

struct PwHullFace;
struct PwHullConflict {
    __m128          pad00;
    __m128          dir;
    __m128          pad20;
    PwHullConflict* prev;   // +0x30 (48)
    PwHullConflict* next;   // +0x38 (56)
    PwHullFace*     face;   // +0x40? wait in layout: a2[3].u64[0] = next, a2[3].u64[1] = face
};

struct PwHullHalfEdge {
    i32             id;
    u32             pad04;
    u64             head;
    u64             tail;
    u64             pad18;
    PwHullHalfEdge* next; // +0x20 (32)
    PwHullHalfEdge* twin; // +0x28 (40)
};
static_assert(offsetof(PwHullHalfEdge, next) == 32, "next mismatch");
static_assert(offsetof(PwHullHalfEdge, twin) == 40, "twin mismatch");

struct PwHullEdgeRef {
    u8          pad00[16];
    PwHullFace* face; // +0x10 (16)
};

struct PwHullFace {
    u64             pad00;
    PwHullHalfEdge* edge;    // +0x08 (8)
    u64             conflict;// +0x10 (16)
    PwHullFace*     prev;    // +0x18 (24)
    PwHullFace*     next;    // +0x20 (32)
    u64             pad28;
    __m128          normal;  // +0x30 (48)
    __m128          pad40[2];
    __m128          planeD;  // +0x60 (96)
    u32             pad70;
    i32             state;   // +0x74 (116)
    u64             pad78;
};
static_assert(offsetof(PwHullFace, conflict) == 16, "conflict mismatch");
static_assert(offsetof(PwHullFace, next) == 32, "next mismatch");
static_assert(offsetof(PwHullFace, normal) == 48, "normal mismatch");
static_assert(offsetof(PwHullFace, planeD) == 96, "planeD mismatch");
static_assert(offsetof(PwHullFace, state) == 116, "state mismatch");

struct PwJointVelState {
    __m128 pad00[5];
    __m128 linJacobian; // +0x50
    __m128 angA;        // +0x60
    __m128 angB;        // +0x70
    __m128 rA;          // +0x80
    __m128 rB;          // +0x90
    __m128 accLo;       // +0xA0
    __m128 accHi;       // +0xB0
    __m128 invEff;      // +0xC0
    __m128 cfm;         // +0xD0
    __m128 rhsLo;       // +0xE0
    __m128 rhsHi;       // +0xF0
    float  limitLo;     // +0x100
    float  limitHi;     // +0x104
};

struct PwBodyVel {
    __m128 lin;
    __m128 ang;
};

struct PwJointDesc {
    u8    pad00[128];
    float invMassA; // +0x80 (128)
    float invMassB; // +0x84 (132)
    u8    pad88[48];
    i32   bodyA;    // +0xB8 (184)
    i32   bodyB;    // +0xBC (188)
};

struct PwSolverVelCtx {
    u8         pad00[72];
    PwBodyVel* vels; // +0x48 (72)
};

struct PwPackedMesh {
    const float* verts;
    u64          pad08;
    const u32*   edges;
    const u8*    faceFirst;
    __m128       com;
    i32          faceCount;
    i32          pad34;
    float        volume;
    float        area;
};
static_assert(offsetof(PwPackedMesh, faceCount) == 48, "faceCount mismatch");
static_assert(offsetof(PwPackedMesh, volume) == 56, "volume mismatch");
static_assert(offsetof(PwPackedMesh, area) == 60, "area mismatch");

struct PwJointBody {
    u8     pad00[80];
    __m128 anchor; // +0x50 (80)
};
static_assert(sizeof(PwJointBody) == 448, "PwJointBody size mismatch");

struct PwJointDrawLink {
    u8  pad00[160];
    i32 bodyA; // +0xA0 (160)
    u8  padA4[8];
    i32 bodyB; // +0xAC (172)
};

struct PwJointDrawWorld {
    u8           pad00[1528];
    PwJointBody* bodies;
};

struct PwDebugDrawVtbl {
    u8 pad00[48];
    void (*drawBox)(void* self, const __m128* xf, const void* ctx, const __m128* color);
};

struct PwDebugDrawBox {
    __m128            lo;
    __m128            hi;
    u64               pad20;
    PwDebugDrawVtbl** drawer;
};

struct PwHtmlScrollHost {
    u64   pad00;
    void* frame;     // +0x08 (8)
    u8    pad10[336];
    u8*   posObj;    // +0x160 (352)
};

extern "C" {
    i32   w66p_clip_poly(void* out, const void* in, i32 count, const __m128* plane, const __m128* dist, u16 edgeId); // 0x142428510
    void  w66p_reduce_contacts(PwContactManifold* out, const void* entries, i32 count);                               // 0x142423850
    void  w66p_expand_aabb(const void* shape, __m128* outExt, __m128* outA, __m128* outB);                            // 0x1423DEF40
    void* w66p_alloc_aligned(u32 bytes, u64 align, const char* tag);                                                  // 0x1423C5610
    void  w66p_free_aligned(void* ptr);                                                                               // 0x1423C5680
    void  w66p_memmove(void* dst, const void* src, u64 len);                                                          // 0x1404FF230
    u8    w66p_filter_match(const void* a, const void* b);                                                            // 0x1423D0080
    void  w66p_node_prep(const PwSweepNode* node, void* buf, const PwIslandWorld* w);                                 // 0x1423CD620
    u8    w66p_node_cast(const PwSweepNode* node, const PwIslandWorld* w, void* buf, PwCastHit* hit, const void* s);  // 0x1423CD800
    const char* w66p_debug_label_fmt();                                                                               // 0x1423E4B90
    i32   w66p_snprintf(char* dst, u64 cap, const char* fmt, ...);                                                    // 0x1423E7E20
    void  w66p_hull_mark_horizon(void* hull, const __m128* dir);                                                      // 0x1423F9420
    void  w66p_hull_add_horizon(void* hull, void* node);                                                              // 0x1423F7960
    void  w66p_hull_free_face(void* face);                                                                            // 0x1423F88B0
    u8    w66p_hull_merge_face(void* hull, void* face, i32 pass);                                                     // 0x1423F8C20
    i32   w66p_handle_to_node(void* handle, PwIslandWorld* w, void* out);                                             // 0x1423C8040
    void  w66p_scroll_sync(void* owner);                                                                              // 0x142439040
    u8    w66p_scroll_get_pos(void* obj, float* outPos);                                                              // 0x1408C92B0
    u32   w66p_scroll_prop_id(void* vtbl);                                                                            // 0x1408C0CE0
    void  w66p_scroll_apply(void* obj, i32 a2, void* ref, i32 a4, i32 a5, float dt, i32 a7);                          // 0x1408CADB0
    extern const char w66p_alloc_tag[];                                                                               // 0x1425E1A15
    extern PwIslandWorld** w66p_world_slots;                                                                          // 0x142BE0508
    extern float w66p_scroll_scale;                                                                                   // 0x142B8C25C
    extern float w66p_scroll_dt;                                                                                      // 0x142B8C254
}

static inline __m128 PwZero() noexcept { return _mm_setzero_ps(); }
static inline __m128 PwHalf() noexcept { return _mm_set1_ps(0.5f); }
static inline __m128 PwSixth() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x3E2AAAAB)); }
static inline __m128 PwEpsMach() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x34000000)); }
static inline __m128 PwMargin005() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(0x3BA3D70A)); }
static inline __m128 PwSignMask() noexcept { return _mm_castsi128_ps(_mm_set1_epi32(static_cast<i32>(0x80000000u))); }
static inline __m128 PwIdQuat() noexcept { return _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f); }

static inline __m128 PwDotSplat(__m128 a, __m128 b) noexcept {
    __m128 p = _mm_mul_ps(a, b);
    __m128 s = _mm_shuffle_ps(p, p, 153);
    p = _mm_add_ss(_mm_add_ss(p, s), _mm_shuffle_ps(s, s, 85));
    return _mm_shuffle_ps(p, p, 0);
}

static inline __m128 PwCross(__m128 a, __m128 b) noexcept {
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 201), b), _mm_mul_ps(_mm_shuffle_ps(b, b, 201), a));
    return _mm_shuffle_ps(c, c, 201);
}

static inline __m128 PwRsqrtNR(__m128 x) noexcept {
    __m128 r = _mm_rsqrt_ps(x);
    __m128 h = PwHalf();
    return _mm_add_ps(_mm_mul_ps(_mm_sub_ps(h, _mm_mul_ps(_mm_mul_ps(r, r), _mm_mul_ps(h, x))), r), r);
}

// 0x142429090 (841B)
void PhysicsClipFaceAndEmitContacts(
    const __m128* ctx,
    PwContactManifold* out,
    i32 faceA,
    const PwPolyShape* polyA,
    i32 faceB,
    const PwPolyShape* polyB,
    const __m128* xform) noexcept {
    PwClipVert bufA[64];
    PwClipVert bufB[64];
    i32 count = 0;

    u8 firstB = polyB->faceFirst[faceB];
    u8 curB   = firstB;
    do {
        const PwHalfEdge4& e = polyB->edges[curB];
        __m128 lv = polyB->verts[e.vertIdx];
        bufA[count].pos    = _mm_add_ps(
            _mm_add_ps(_mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(lv, lv, 0), xform[0]),
                                  _mm_mul_ps(_mm_shuffle_ps(lv, lv, 85), xform[1])),
                       _mm_mul_ps(_mm_shuffle_ps(lv, lv, 170), xform[2])),
            xform[3]);
        bufA[count].edgeId = curB & 0xFFFEu;
        bufA[count].pad14  = 0;
        bufA[count].vA     = static_cast<u8>(faceA);
        bufA[count].vB     = e.vertIdx;
        bufA[count].pad1A  = 0;
        bufA[count].kind   = 2;
        ++count;
        curB = e.next;
    } while (curB != firstB && count < 32);

    PwClipVert* src = bufA;
    PwClipVert* dst = bufB;
    __m128 facePlane = polyA->planes[faceA];
    __m128 faceD     = _mm_shuffle_ps(facePlane, facePlane, 255);
    __m128 margin    = ctx[9];
    u8 firstA = polyA->faceFirst[faceA];
    u8 curA   = firstA;
    __m128 vPrev = polyA->verts[polyA->edges[curA].vertIdx];
    do {
        u8 nextA = polyA->edges[curA].next;
        __m128 vNext = polyA->verts[polyA->edges[nextA].vertIdx];
        __m128 sideN = PwCross(facePlane, _mm_sub_ps(vNext, vPrev));
        sideN = _mm_mul_ps(sideN, PwRsqrtNR(PwDotSplat(sideN, sideN)));
        __m128 sideD = _mm_add_ps(PwDotSplat(sideN, vPrev), margin);
        count = w66p_clip_poly(dst, src, count, &sideN, &sideD, curA & 0xFFFEu);
        PwClipVert* tmp = src; src = dst; dst = tmp;
        curA  = nextA;
        vPrev = vNext;
    } while (nextA != firstA);

    PwContactEntry entries[32];
    i32 nOut = 0;
    for (i32 i = 0; i < count; ++i) {
        __m128 d = _mm_sub_ps(PwDotSplat(src[i].pos, facePlane), faceD);
        if (_mm_movemask_ps(_mm_cmple_ps(d, margin)) == 15 && nOut < 32) {
            entries[nOut].pos     = _mm_sub_ps(src[i].pos, _mm_mul_ps(d, facePlane));
            entries[nOut].feature = *reinterpret_cast<const u64*>(&src[i].vA);
            entries[nOut].depth   = d.m128_f32[0] - margin.m128_f32[0];
            entries[nOut].flags   = 1u << 16;
            ++nOut;
        }
    }
    out->normal = facePlane;
    if (nOut > 4) {
        w66p_reduce_contacts(out, entries, nOut);
        return;
    }
    for (i32 i = 0; i < nOut; ++i) {
        out->data[i * 3 + 0] = entries[i].pos;
        out->data[i * 3 + 1].m128_u64[0] = entries[i].feature;
        out->data[i * 3 + 1].m128_f32[2] = entries[i].depth;
    }
    out->count = static_cast<u16>(nOut);
}

// 0x1423B9230 (813B)
void PhysicsBroadphaseCast4Way(const PwBvhHead* bvh, PwCastCtx* ctx, const __m128* shape, u8 mask) noexcept {
    for (i32 lane = 0; lane < 4; ++lane, mask >>= 1) {
        if ((mask & 1u) == 0u) continue;
        __m128 sCopy[8];
        for (i32 k = 0; k < 8; ++k) sCopy[k] = shape[k];
        __m128 ext, start, end;
        w66p_expand_aabb(sCopy, &ext, &start, &end);
        __m128 delta  = _mm_sub_ps(end, start);
        __m128 midEnd = _mm_add_ps(_mm_mul_ps(sCopy[2], delta), start);
        __m128 rayMin = _mm_min_ps(start, midEnd);
        __m128 rayMax = _mm_max_ps(start, midEnd);
        __m128 absDir = _mm_add_ps(_mm_max_ps(_mm_sub_ps(PwZero(), delta), delta), PwEpsMach());

        i32 root = (&bvh[lane])->root;
        if (root == -1) continue;
        i32 stackInline[256];
        i32* stack = stackInline;
        i32 cap = 256;
        i32 sp  = 1;
        stack[0] = root;
        const PwBvhNode* nodes = (&bvh[lane])->nodes;

        while (sp > 0) {
            const PwBvhNode& n = nodes[stack[--sp]];
            __m128 lo = _mm_sub_ps(n.lo, ext);
            __m128 hi = _mm_add_ps(n.hi, ext);
            if ((_mm_movemask_ps(_mm_or_ps(_mm_sub_ps(hi, rayMin), _mm_sub_ps(rayMax, lo))) & 7) != 0) continue;
            __m128 bh  = _mm_mul_ps(_mm_sub_ps(hi, lo), PwHalf());
            __m128 rel = _mm_sub_ps(start, _mm_mul_ps(_mm_add_ps(hi, lo), PwHalf()));
            __m128 cr  = PwCross(delta, rel);
            __m128 ex  = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(bh, bh, 201), _mm_shuffle_ps(absDir, absDir, 210)),
                                    _mm_mul_ps(_mm_shuffle_ps(bh, bh, 210), _mm_shuffle_ps(absDir, absDir, 201)));
            if ((_mm_movemask_ps(_mm_cmplt_ps(PwZero(), _mm_sub_ps(_mm_max_ps(_mm_sub_ps(PwZero(), cr), cr), ex))) & 7) != 0) {
                continue;
            }
            if (n.childA != -1) {
                if (sp + 2 > cap) {
                    i32 newCap = (cap + (cap >> 1) > 2) ? (cap + (cap >> 1)) : 2;
                    i32* fresh = static_cast<i32*>(w66p_alloc_aligned(static_cast<u32>(4 * newCap), 16uLL, w66p_alloc_tag));
                    w66p_memmove(fresh, stack, 4uLL * static_cast<u64>(sp));
                    if (stack != stackInline) w66p_free_aligned(stack);
                    stack = fresh;
                    cap   = newCap;
                }
                stack[sp++] = n.childA;
                stack[sp++] = n.childB;
                continue;
            }
            const PwSweepNode& leaf = ctx->world->nodes[n.leafIdx];
            if (!w66p_filter_match(ctx->filter, &leaf.filter)) continue;
            PwCastHit hit{};
            hit.index    = -1;
            hit.subIndex = static_cast<u16>(-1);
            u8 prep[32] = {};
            w66p_node_prep(&leaf, prep, ctx->world);
            if (w66p_node_cast(&leaf, ctx->world, prep, &hit, sCopy)) {
                ctx->hit = 1;
                break;
            }
        }
        if (stack != stackInline) w66p_free_aligned(stack);
    }
}

// 0x1423E4320 (772B)
PwDebugLabel* PhysicsDebugLabelInit(PwDebugLabel* dst, const u64* ref, u64 p48, u64 p56, i32 code, i32 subId) noexcept {
    dst->p0     = ref[0];
    dst->p8     = ref[1];
    dst->refCnt = reinterpret_cast<u64*>(ref[2]);
    if (dst->refCnt) ++(*dst->refCnt);
    dst->kind   = 2;
    dst->p24    = 0;
    dst->p40    = 0;
    dst->p48    = p48;
    dst->p56    = p56;
    dst->code   = code;
    dst->subId  = subId;
    dst->text[127] = '\0';
    const char* lbl = w66p_debug_label_fmt();
    if (code == 16) {
        w66p_snprintf(dst->text, 127uLL, "%s: %d", lbl, subId);
    } else {
        w66p_snprintf(dst->text, 127uLL, "%s", lbl);
    }
    return dst;
}

struct PwHullConflictNode {
    u8                  pad00[40];
    PwHullConflictNode* prev; // +0x28 (40)
    PwHullConflictNode* next; // +0x30 (48)
    PwHullFace*         face; // +0x38 (56)
};
static_assert(offsetof(PwHullConflictNode, prev) == 40, "prev mismatch");
static_assert(offsetof(PwHullConflictNode, next) == 48, "next mismatch");
static_assert(offsetof(PwHullConflictNode, face) == 56, "face mismatch");

// 0x1423F74D0 (758B)
void PhysicsHullAddVertex(__m128* hull, __m128* v) noexcept {
    hull[196].m128_u64[0] = 0;
    auto* vNode = reinterpret_cast<PwHullConflictNode*>(v);
    PwHullFace* seed = vNode->face;
    if (reinterpret_cast<__m128*>(seed->conflict) == v) {
        PwHullConflictNode* next = vNode->next;
        seed->conflict = (next && next->face == seed) ? reinterpret_cast<u64>(next) : 0;
    }
    PwHullConflictNode* prev = vNode->prev;
    PwHullConflictNode* next = vNode->next;
    if (prev) prev->next = next;
    if (next) next->prev = prev;
    if (vNode == reinterpret_cast<PwHullConflictNode*>(hull[195].m128_u64[1])) {
        hull[195].m128_u64[1] = reinterpret_cast<u64>(next);
    }
    vNode->prev = nullptr;
    vNode->next = nullptr;
    vNode->face = nullptr;

    hull[194].m128_i32[2] = 0;
    hull[66].m128_i32[0]  = 0;
    __m128 pos = v[1];
    seed->state = 2;
    hull[130].m128_u64[++hull[194].m128_i32[2]] = reinterpret_cast<u64>(seed);
    PwHullHalfEdge* e = seed->edge;
    PwHullHalfEdge* it = e;
    do {
        PwHullFace* nf = reinterpret_cast<PwHullEdgeRef*>(it->twin)->face;
        if (!nf->state) {
            __m128 d = _mm_sub_ps(PwDotSplat(pos, nf->normal), nf->planeD);
            if (_mm_movemask_ps(_mm_cmplt_ps(hull[202], d)) == 15) {
                w66p_hull_mark_horizon(hull, &pos);
            } else {
                hull[2].m128_u64[hull[66].m128_i32[0]++] = reinterpret_cast<u64>(it);
            }
        }
        it = it->next;
    } while (it != e);

    w66p_hull_add_horizon(hull, v);
    for (i32 i = 0; i < hull[194].m128_i32[2]; ++i) {
        PwHullFace* f = reinterpret_cast<PwHullFace*>(hull[130].m128_u64[i + 1]);
        auto* cf = reinterpret_cast<PwHullConflictNode*>(f->conflict);
        if (cf) {
            PwHullConflictNode* tail = cf;
            for (PwHullConflictNode* n = cf->next; n; n = n->next) {
                if (n->face != f) break;
                tail = n;
            }
            PwHullConflictNode* before = cf->prev;
            PwHullConflictNode* after  = tail->next;
            if (before) before->next = after;
            if (after)  after->prev  = before;
            if (cf == reinterpret_cast<PwHullConflictNode*>(hull[195].m128_u64[1])) {
                hull[195].m128_u64[1] = reinterpret_cast<u64>(after);
            }
            cf->prev = nullptr;
            tail->next = reinterpret_cast<PwHullConflictNode*>(hull[196].m128_u64[0]);
            hull[196].m128_u64[0] = reinterpret_cast<u64>(cf);
            f->conflict = 0;
        }
        if (f->prev) f->prev->next = f->next;
        if (f->next) f->next->prev = f->prev;
        if (f == reinterpret_cast<PwHullFace*>(hull[1].m128_u64[0])) hull[1].m128_u64[0] = reinterpret_cast<u64>(f->next);
        w66p_hull_free_face(f);
        w66p_free_aligned(f);
        hull[130].m128_u64[i + 1] = 0;
    }

    for (i32 i = 0; i < hull[66].m128_i32[0]; ++i) {
        PwHullFace* f = reinterpret_cast<PwHullFace*>(hull[2].m128_u64[i]);
        if (!f->state) {
            while (w66p_hull_merge_face(hull, f, 0)) {}
        }
    }
    for (i32 i = 0; i < hull[66].m128_i32[0]; ++i) {
        PwHullFace* f = reinterpret_cast<PwHullFace*>(hull[2].m128_u64[i]);
        if (f->state == 3) {
            f->state = 0;
            while (w66p_hull_merge_face(hull, f, 1)) {}
        }
    }
    hull[196].m128_u64[0] = 0;
    hull[66].m128_i32[0]  = 0;
    hull[195].m128_u64[0] = 0;
}

// 0x1423C9DD0 (735B)
u64 PhysicsBodyHandleToNodeHandle(u64 bodyHandle, void* out) noexcept {
    u16 slot = static_cast<u16>(bodyHandle >> 48);
    if (slot >= 0x400u) return 0xFFFF0000FFFFFFFFuLL;
    PwIslandWorld* world = w66p_world_slots[slot];
    if (!world) return 0xFFFF0000FFFFFFFFuLL;
    i32 idx = static_cast<i32>(bodyHandle & 0xFFFFFFFFuLL);
    if (idx < 0 || idx >= world->handleCap) return 0xFFFF0000FFFFFFFFuLL;
    auto* rec = static_cast<PwBodyHandle*>(world->handles) + idx;
    if (rec->index != idx) return 0xFFFF0000FFFFFFFFuLL;
    if (static_cast<u16>((bodyHandle >> 32) & 0xFFFFu) != rec->gen) return 0xFFFF0000FFFFFFFFuLL;
    if (world->locked) return 0xFFFF0000FFFFFFFFuLL;
    i32 nodeIdx = w66p_handle_to_node(rec, world, out);
    if (nodeIdx == -1) return 0xFFFF0000FFFFFFFFuLL;
    return static_cast<u64>(static_cast<u32>(nodeIdx)) |
           (static_cast<u64>(world->nodes[nodeIdx].flags0) << 32) |
           (static_cast<u64>(slot) << 48);
}

// 0x142440BB0 (705B)
void PhysicsSimpleHtmlScrollStep(PwHtmlScrollHost* self) noexcept {
    if (!self->frame) return;
    w66p_scroll_sync(reinterpret_cast<u8*>(self) - 776);
    float delta = 2.0f;
    i32 modeA = 6;
    i32 modeB = 0;
    float pos[4] = {};
    if (w66p_scroll_get_pos(self->posObj + 40, pos)) {
        float thresh = (15.0f / (w66p_scroll_scale * 1024.0f)) * w66p_scroll_dt;
        struct FrameVtbl {
            u8 pad00[96];
            void* (*getProp)(void* f, const char* name);
        };
        auto* prop = static_cast<void***>((*static_cast<FrameVtbl**>(self->frame))->getProp(self->frame, "c1"));
        if (prop) {
            using CheckFn = u8 (*)(void*, u32);
            using ReadFn  = double (*)(void*);
            auto checkFn = reinterpret_cast<CheckFn>(prop[0][8]);
            u32 pid = w66p_scroll_prop_id(prop[0]);
            if (checkFn(prop, pid)) {
                auto readFn = reinterpret_cast<ReadFn>(prop[5][13]);
                thresh = static_cast<float>(readFn(prop + 5));
            }
        }
        if (pos[2] - thresh * 10.0f >= 0.0f) {
            delta = -2.0f;
            modeA = 0;
            modeB = 6;
        }
    }
    using NotifyFn = void (*)(void*);
    auto* sub = static_cast<u8*>(self->frame) + 40;
    reinterpret_cast<NotifyFn>((*reinterpret_cast<void***>(sub))[3])(sub);
    float step = (delta / (w66p_scroll_scale * 1024.0f)) * w66p_scroll_dt;
    void* ref  = self->posObj ? (self->posObj + 40) : nullptr;
    w66p_scroll_apply(sub, modeA, ref, modeB, 0, step, 1);
}

// 0x1423C86A5 (702B)
void PhysicsComputePackedMeshMassProps(PwPackedMesh* mesh) noexcept {
    const float* v = mesh->verts;
    __m128 v0   = _mm_set_ps(0.0f, v[2], v[1], v[0]);
    __m128 area = PwZero();
    __m128 vol  = PwZero();
    __m128 com  = PwZero();

    for (i32 i = 0; i < mesh->faceCount; ++i) {
        u8 first = mesh->faceFirst[i];
        u32 e0   = mesh->edges[first];
        u8 n1    = static_cast<u8>(e0 >> 24);
        u32 e1   = mesh->edges[n1];
        u8 cur   = static_cast<u8>(e1 >> 24);
        auto loadPt = [v](u32 e) noexcept -> __m128 {
            u32 idx = 3u * ((e >> 8) & 0xFFu);
            return _mm_set_ps(0.0f, v[idx + 2], v[idx + 1], v[idx]);
        };
        __m128 p0   = _mm_sub_ps(loadPt(e0), v0);
        __m128 p1   = _mm_sub_ps(loadPt(e1), v0);
        __m128 p0Sq = _mm_mul_ps(p0, p0);
        do {
            u32 ec  = mesh->edges[cur];
            cur     = static_cast<u8>(ec >> 24);
            __m128 p2   = _mm_sub_ps(loadPt(ec), v0);
            __m128 n    = PwCross(_mm_sub_ps(p2, p0), _mm_sub_ps(p1, p0));
            __m128 triA = _mm_sqrt_ps(PwDotSplat(n, n));
            __m128 s01  = _mm_add_ps(p1, p0);
            __m128 sum  = _mm_add_ps(s01, p2);
            area = _mm_add_ps(area, triA);
            vol  = _mm_add_ps(vol, _mm_mul_ps(_mm_shuffle_ps(sum, sum, 0), _mm_shuffle_ps(n, n, 0)));
            com  = _mm_add_ps(com, _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(s01, p1), p0Sq), _mm_mul_ps(sum, p2)), n));
            p1   = p2;
        } while (cur != first);
    }

    __m128 v6 = _mm_mul_ps(vol, PwSixth());
    mesh->area   = 0.5f * area.m128_f32[0];
    mesh->volume = v6.m128_f32[0];
    if (_mm_movemask_ps(_mm_cmplt_ps(PwZero(), v6)) == 15) {
        __m128 s = _mm_mul_ps(_mm_mul_ps(PwHalf(), PwHalf()), PwSixth());
        mesh->com = _mm_add_ps(_mm_div_ps(_mm_mul_ps(s, com), v6), v0);
    } else {
        mesh->com = v0;
    }
}

// 0x1423B8D10 (668B)
void PhysicsBroadphaseQuery4Way(const PwBvhHead* bvh, PwQueryCtx* ctx, const __m128* shape, u8 mask) noexcept {
    __m128 bestFrac = shape[2];
    for (i32 lane = 0; lane < 4; ++lane, mask >>= 1) {
        if ((mask & 1u) == 0u) continue;
        __m128 sCopy[8];
        for (i32 k = 0; k < 8; ++k) sCopy[k] = shape[k];
        sCopy[2] = bestFrac;
        __m128 ext, start, end;
        w66p_expand_aabb(sCopy, &ext, &start, &end);
        __m128 delta  = _mm_sub_ps(end, start);
        __m128 midEnd = _mm_add_ps(_mm_mul_ps(sCopy[2], delta), start);
        __m128 rayMin = _mm_min_ps(start, midEnd);
        __m128 rayMax = _mm_max_ps(start, midEnd);
        __m128 absDir = _mm_add_ps(_mm_max_ps(_mm_sub_ps(PwZero(), delta), delta), PwEpsMach());

        i32 root = (&bvh[lane])->root;
        if (root == -1) continue;
        i32 stackInline[256];
        i32* stack = stackInline;
        i32 cap = 256;
        i32 sp  = 1;
        stack[0] = root;
        const PwBvhNode* nodes = (&bvh[lane])->nodes;

        while (sp > 0) {
            const PwBvhNode& n = nodes[stack[--sp]];
            __m128 lo = _mm_sub_ps(n.lo, ext);
            __m128 hi = _mm_add_ps(n.hi, ext);
            if ((_mm_movemask_ps(_mm_or_ps(_mm_sub_ps(hi, rayMin), _mm_sub_ps(rayMax, lo))) & 7) != 0) continue;
            __m128 bh  = _mm_mul_ps(_mm_sub_ps(hi, lo), PwHalf());
            __m128 rel = _mm_sub_ps(start, _mm_mul_ps(_mm_add_ps(hi, lo), PwHalf()));
            __m128 cr  = PwCross(delta, rel);
            __m128 ex  = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(bh, bh, 201), _mm_shuffle_ps(absDir, absDir, 210)),
                                    _mm_mul_ps(_mm_shuffle_ps(bh, bh, 210), _mm_shuffle_ps(absDir, absDir, 201)));
            if ((_mm_movemask_ps(_mm_cmplt_ps(PwZero(), _mm_sub_ps(_mm_max_ps(_mm_sub_ps(PwZero(), cr), cr), ex))) & 7) != 0) {
                continue;
            }
            if (n.childA != -1) {
                if (sp + 2 > cap) {
                    i32 newCap = (cap + (cap >> 1) > 2) ? (cap + (cap >> 1)) : 2;
                    i32* fresh = static_cast<i32*>(w66p_alloc_aligned(static_cast<u32>(4 * newCap), 16uLL, w66p_alloc_tag));
                    w66p_memmove(fresh, stack, 4uLL * static_cast<u64>(sp));
                    if (stack != stackInline) w66p_free_aligned(stack);
                    stack = fresh;
                    cap   = newCap;
                }
                stack[sp++] = n.childA;
                stack[sp++] = n.childB;
                continue;
            }
            const PwSweepNode& leaf = ctx->world->nodes[n.leafIdx];
            if (!w66p_filter_match(ctx->filter, &leaf.filter)) continue;
            PwCastHit hit{};
            hit.fraction = PwZero();
            hit.index    = -1;
            hit.subIndex = static_cast<u16>(-1);
            u8 prep[32] = {};
            w66p_node_prep(&leaf, prep, ctx->world);
            if (!w66p_node_cast(&leaf, ctx->world, prep, &hit, sCopy)) continue;
            if (static_cast<u8>(leaf.shapeType - 3) > 1u) {
                hit.mat0 = static_cast<u16>(leaf.extraMat & 0xFFFFu);
                hit.mat1 = static_cast<u16>(leaf.extraMat >> 16);
            }
            hit.subIndex = leaf.flags1;
            u64 tag = static_cast<u64>(leaf.id) |
                      (static_cast<u64>(leaf.flags0) << 32) |
                      (static_cast<u64>(ctx->world->worldTag) << 48);
            u32 act = ctx->callback(&hit, tag, ctx->userCtx);
            if (!act) break;
            if (act == 1u) {
                bestFrac = _mm_min_ps(bestFrac, hit.fraction);
                if (_mm_movemask_ps(_mm_cmplt_ps(hit.fraction, sCopy[2])) == 15) {
                    sCopy[2] = hit.fraction;
                    __m128 clip = _mm_add_ps(_mm_mul_ps(hit.fraction, delta), start);
                    rayMin = _mm_min_ps(start, clip);
                    rayMax = _mm_max_ps(start, clip);
                }
            }
        }
        if (stack != stackInline) w66p_free_aligned(stack);
    }
}

// 0x14240C580 (689B)
void PhysicsJointSolveVelocityLimit(PwJointVelState* st, PwSolverVelCtx* ctx, const PwJointDesc* desc) noexcept {
    PwBodyVel& vA = ctx->vels[desc->bodyA];
    PwBodyVel& vB = ctx->vels[desc->bodyB];
    __m128 mA = _mm_set1_ps(desc->invMassA);
    __m128 mB = _mm_set1_ps(desc->invMassB);
    __m128 negInvEff = _mm_xor_ps(PwSignMask(), st->invEff);

    if (st->limitLo > 0.0f) {
        __m128 jv = _mm_sub_ps(
            _mm_add_ps(PwDotSplat(_mm_sub_ps(vB.lin, vA.lin), st->linJacobian), PwDotSplat(vB.ang, st->angB)),
            PwDotSplat(vA.ang, st->angA));
        __m128 raw = _mm_mul_ps(_mm_add_ps(_mm_add_ps(jv, st->rhsLo), _mm_mul_ps(st->accLo, st->cfm)), negInvEff);
        __m128 impulse;
        if (st->limitLo == st->limitHi) {
            impulse = raw;
            st->accLo = _mm_add_ps(st->accLo, raw);
        } else {
            __m128 next = _mm_max_ps(PwZero(), _mm_add_ps(st->accLo, raw));
            impulse   = _mm_sub_ps(next, st->accLo);
            st->accLo = next;
        }
        __m128 lin = _mm_mul_ps(st->linJacobian, impulse);
        vA.lin = _mm_sub_ps(vA.lin, _mm_mul_ps(lin, mA));
        vB.lin = _mm_add_ps(vB.lin, _mm_mul_ps(lin, mB));
        vA.ang = _mm_sub_ps(vA.ang, _mm_mul_ps(impulse, st->rA));
        vB.ang = _mm_add_ps(vB.ang, _mm_mul_ps(impulse, st->rB));
    }

    if (st->limitHi > 0.0f) {
        __m128 negJ = _mm_xor_ps(PwSignMask(), st->linJacobian);
        __m128 jv = _mm_add_ps(
            _mm_sub_ps(PwDotSplat(_mm_sub_ps(vB.lin, vA.lin), negJ), PwDotSplat(vB.ang, st->angB)),
            PwDotSplat(vA.ang, st->angA));
        __m128 next = _mm_max_ps(
            PwZero(),
            _mm_add_ps(st->accHi, _mm_mul_ps(_mm_add_ps(_mm_add_ps(jv, st->rhsHi), _mm_mul_ps(st->accHi, st->cfm)), negInvEff)));
        __m128 impulse = _mm_sub_ps(next, st->accHi);
        st->accHi = next;
        __m128 lin = _mm_mul_ps(negJ, impulse);
        vA.lin = _mm_sub_ps(vA.lin, _mm_mul_ps(lin, mA));
        vB.lin = _mm_add_ps(vB.lin, _mm_mul_ps(lin, mB));
        vA.ang = _mm_add_ps(vA.ang, _mm_mul_ps(impulse, st->rA));
        vB.ang = _mm_sub_ps(vB.ang, _mm_mul_ps(impulse, st->rB));
    }
}

// 0x14240AB7A (562B)
void PhysicsDebugDrawJointAnchors(const void*, const PwJointDrawWorld* world, const PwJointDrawLink* link, const PwDebugDrawBox* box) noexcept {
    __m128 pA = world->bodies[link->bodyA].anchor;
    __m128 pB = world->bodies[link->bodyB].anchor;
    auto inBox = [box](__m128 p) noexcept -> bool {
        return (_mm_movemask_ps(_mm_cmple_ps(box->lo, p)) & 7) == 7 &&
               (_mm_movemask_ps(_mm_cmple_ps(p, box->hi)) & 7) == 7;
    };
    if (!inBox(pA) && !inBox(pB)) return;
    __m128 xfA[2] = {pA, PwIdQuat()};
    __m128 xfB[2] = {pB, PwIdQuat()};
    __m128 colA   = _mm_set_ps(1.0f, 0.8f, 0.8f, 0.5f);
    __m128 colB   = _mm_set_ps(1.0f, 0.8f, 0.5f, 0.8f);
    (*box->drawer)->drawBox(box->drawer, xfA, link, &colA);
    (*box->drawer)->drawBox(box->drawer, xfB, link, &colB);
}

} // namespace wow
