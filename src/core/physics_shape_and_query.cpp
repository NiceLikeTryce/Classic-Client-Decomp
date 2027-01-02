// Real 1-to-1 C++ rebuilds of core physics fixture allocation, CCD impulse sweep,
// and triangle-mesh narrowphase contact collection:
//   0x1423CA1D0 (3,441B) - PhysicsFixture_EvaluateImpulse
//   0x1423CC1E0 (2,044B) - PhysicsFixture_AttachShape
//   0x1423EE180 (2,012B) - PhysicsMesh_CollectTriangleContacts
#include "wow/core.h"

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <emmintrin.h>
#include <intrin.h>
#include <xmmintrin.h>

namespace wow {

struct PhysVec4 {
    float x, y, z, w;
};
static_assert(sizeof(PhysVec4) == 0x10, "PhysVec4 size");

struct PhysTransform {
    __m128 pos;  // +0x00
    __m128 quat; // +0x10
};
static_assert(sizeof(PhysTransform) == 0x20, "PhysTransform size");

struct PhysSphereShape {
    __m128       center; // +0x00
    float        radius; // +0x10
    std::int32_t next;   // +0x14
    std::uint8_t pad18[0x08];
};
static_assert(sizeof(PhysSphereShape) == 0x20, "PhysSphereShape size");
static_assert(offsetof(PhysSphereShape, radius) == 0x10, "PhysSphereShape::radius");
static_assert(offsetof(PhysSphereShape, next) == 0x14, "PhysSphereShape::next");

struct PhysCapsuleShape {
    __m128       a;      // +0x00
    __m128       b;      // +0x10
    float        radius; // +0x20
    std::int32_t next;   // +0x24
    std::uint8_t pad28[0x08];
};
static_assert(sizeof(PhysCapsuleShape) == 0x30, "PhysCapsuleShape size");
static_assert(offsetof(PhysCapsuleShape, radius) == 0x20, "PhysCapsuleShape::radius");
static_assert(offsetof(PhysCapsuleShape, next) == 0x24, "PhysCapsuleShape::next");

struct PhysConvexShape {
    std::uint8_t pad00[0x4C];
    std::int32_t next; // +0x4C
};
static_assert(sizeof(PhysConvexShape) == 0x50, "PhysConvexShape size");
static_assert(offsetof(PhysConvexShape, next) == 0x4C, "PhysConvexShape::next");

struct PhysMeshShape {
    std::uint8_t pad00[0x20];
    std::uint8_t* triData; // +0x20
    std::uint8_t pad28[0x24];
    std::int32_t next;     // +0x4C
};
static_assert(sizeof(PhysMeshShape) == 0x50, "PhysMeshShape size");
static_assert(offsetof(PhysMeshShape, next) == 0x4C, "PhysMeshShape::next");

struct PhysHeightfieldShape {
    std::uint8_t pad00[0x28];
    std::int32_t next; // +0x28
    std::uint8_t pad2C[0x04];
};
static_assert(sizeof(PhysHeightfieldShape) == 0x30, "PhysHeightfieldShape size");
static_assert(offsetof(PhysHeightfieldShape, next) == 0x28, "PhysHeightfieldShape::next");

struct PhysShapeBody {
    std::uint8_t pad00[0x10];
    __m128       pos;        // +0x10
    __m128       quat;       // +0x20
    __m128       linVel;     // +0x30
    __m128       angVel;     // +0x40
    std::uint8_t pad50[0x118];
    float        invMass;    // +0x168
    std::uint8_t pad16C[0x40];
    std::uint8_t isStatic;   // +0x1AC
    std::uint8_t pad1AD[0x13];
};
static_assert(sizeof(PhysShapeBody) == 0x1C0, "PhysShapeBody size");
static_assert(offsetof(PhysShapeBody, isStatic) == 0x1AC, "PhysShapeBody::isStatic");

struct PhysFixture {
    __m128        aabbMin;     // +0x00
    __m128        aabbMax;     // +0x10
    std::int8_t   shapeType;   // +0x20
    std::uint8_t  pad21[0x03];
    std::int32_t  shapeIndex;  // +0x24
    std::uint8_t  userData[24];// +0x28..+0x3F
    std::int32_t  handle;      // +0x40
    std::int32_t  flags;       // +0x44
    std::int32_t  bodyIndex;   // +0x48
    std::uint8_t  pad4C[0x04];
    std::int32_t  groupId;     // +0x50
    float         density;     // +0x54
    float         boundRadius; // +0x58
    std::uint32_t props[9];    // +0x5C..+0x7F
    std::uint32_t filterA;     // +0x80
    std::uint32_t filterB;     // +0x84
    float         friction;    // +0x88
    float         restitution; // +0x8C
    std::uint32_t materialId;  // +0x90
    std::uint16_t extraFlags;  // +0x94
    std::uint8_t  pad96[0x06];
    std::int32_t  nextLink;    // +0x9C
    std::uint8_t  padA0[0x02];
    std::uint16_t maskA;       // +0xA2
    std::uint16_t maskB;       // +0xA4
    std::uint16_t maskC;       // +0xA6
    std::uint8_t  isDynamic;   // +0xA8
    std::uint8_t  tagA;        // +0xA9
    std::uint8_t  tagB;        // +0xAA
    std::uint8_t  tagC;        // +0xAB
};
static_assert(offsetof(PhysFixture, shapeIndex) == 0x24, "PhysFixture::shapeIndex");
static_assert(offsetof(PhysFixture, bodyIndex) == 0x48, "PhysFixture::bodyIndex");
static_assert(offsetof(PhysFixture, isDynamic) == 0xA8, "PhysFixture::isDynamic");

struct PhysFixtureDesc {
    std::uint8_t  userData[24]; // +0x00
    std::uint32_t props[9];     // +0x18
    std::int32_t  groupId;      // +0x3C
    std::uint32_t filterA;      // +0x40
    std::uint32_t filterB;      // +0x44
    float         friction;     // +0x48
    float         restitution;  // +0x4C
    std::uint32_t materialId;   // +0x50
    std::uint16_t extraFlags;   // +0x54
    std::uint16_t maskA;        // +0x56
    std::uint16_t maskB;        // +0x58
    std::uint16_t maskC;        // +0x5A
    std::uint8_t  tagA;         // +0x5C
    std::uint8_t  tagB;         // +0x5D
    std::uint8_t  tagC;         // +0x5E
    std::int8_t   shapeType;    // +0x5F
    std::uint8_t  shapeArgs[0x40]; // +0x60
};
static_assert(offsetof(PhysFixtureDesc, shapeType) == 0x5F, "PhysFixtureDesc::shapeType");

struct PhysWorldPools {
    std::uint8_t          pad00[0x5F8];
    PhysShapeBody*        bodies;        // +0x5F8
    std::uint8_t          pad600[0x28];
    std::uint8_t*         insts;         // +0x628
    std::uint8_t          pad630[0x10];
    PhysSphereShape*      spheres;       // +0x640
    std::int32_t          sphereCount;   // +0x648
    std::int32_t          sphereCap;     // +0x64C
    std::int32_t          spherePeak;    // +0x650
    std::int32_t          sphereFree;    // +0x654
    PhysCapsuleShape*     capsules;      // +0x658
    std::int32_t          capCount;      // +0x660
    std::int32_t          capCap;        // +0x664
    std::int32_t          capPeak;       // +0x668
    std::int32_t          capFree;       // +0x66C
    PhysConvexShape*      convexes;      // +0x670
    std::int32_t          convexCount;   // +0x678
    std::int32_t          convexCap;     // +0x67C
    std::int32_t          convexPeak;    // +0x680
    std::int32_t          convexFree;    // +0x684
    PhysMeshShape*        meshes;        // +0x688
    std::int32_t          meshCount;     // +0x690
    std::int32_t          meshCap;       // +0x694
    std::int32_t          meshPeak;      // +0x698
    std::int32_t          meshFree;      // +0x69C
    PhysHeightfieldShape* hfields;       // +0x6A0
    std::int32_t          hfCount;       // +0x6A8
    std::int32_t          hfCap;         // +0x6AC
    std::int32_t          hfPeak;        // +0x6B0
    std::int32_t          hfFree;        // +0x6B4
};
static_assert(offsetof(PhysWorldPools, spheres) == 0x640, "PhysWorldPools::spheres");
static_assert(offsetof(PhysWorldPools, capsules) == 0x658, "PhysWorldPools::capsules");
static_assert(offsetof(PhysWorldPools, convexes) == 0x670, "PhysWorldPools::convexes");
static_assert(offsetof(PhysWorldPools, meshes) == 0x688, "PhysWorldPools::meshes");
static_assert(offsetof(PhysWorldPools, hfields) == 0x6A0, "PhysWorldPools::hfields");

struct PhysImpulseQuery {
    __m128       axis;         // +0x00
    __m128       origin;       // +0x10
    __m128       baseImpulse;  // +0x20
    float        minScale;     // +0x30
    float        innerRadius;  // +0x34
    float        outerRadius;  // +0x38
    float        maxScale;     // +0x3C
    float        damping;      // +0x40
    float        coneAngle;    // +0x44
    std::int32_t mode;         // +0x48
    std::int32_t scaleByVol;   // +0x4C
};
static_assert(sizeof(PhysImpulseQuery) == 0x50, "PhysImpulseQuery size");

struct PhysTriangleOut {
    __m128       v[3];     // +0x00..+0x2F
    std::uint8_t pad30[0x30];
    std::int32_t idxA;     // +0x60
    std::int32_t idxB;     // +0x64
    std::int32_t idxC;     // +0x68
    std::int32_t idxD;     // +0x6C
    std::int32_t idxE;     // +0x70
    std::int32_t idxF;     // +0x74
    std::uint16_t flags;   // +0x78
    std::uint8_t matFlag;  // +0x7A
    std::uint8_t pad7B;
    std::int32_t edgeId;   // +0x7C
    std::int32_t tag;      // +0x80
    std::uint16_t mask;    // +0x84
};

struct PhysMeshPairNode {
    std::uint8_t pad00[0x30];
    __m128       status;   // +0x30
    std::int32_t ready;    // +0x40
};

struct PhysContactBatch {
    std::uint8_t   pad00[0x30];
    std::int32_t   entryCount; // +0x30
    std::uint8_t   pad34[0x04];
    std::uint8_t*  entries;    // +0x38
};

struct PhysContactPairDesc {
    std::uint8_t pad00[0x14];
    std::int32_t instA; // +0x14
    std::uint8_t pad18[0x08];
    std::int32_t instB; // +0x20
};

struct PhysXformMat {
    __m128 pos;
    __m128 quat;
    __m128 scale;
    __m128 col0;
    __m128 col1;
    __m128 col2;
};

struct PhysInstShapeHeader {
    std::uint8_t pad00[0x20];
    std::uint8_t shapeType;  // +0x20
    std::uint8_t pad21[0x03];
    std::int32_t shapeIndex; // +0x24
};

static inline __m128 PhysQuatRotate(__m128 q, __m128 v) {
    __m128 qyzx = _mm_shuffle_ps(q, q, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 vyzx = _mm_shuffle_ps(v, v, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 t = _mm_sub_ps(_mm_mul_ps(q, vyzx), _mm_mul_ps(qyzx, v));
    t = _mm_shuffle_ps(t, t, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 qw = _mm_shuffle_ps(q, q, _MM_SHUFFLE(3, 3, 3, 3));
    t = _mm_add_ps(t, _mm_mul_ps(qw, v));
    __m128 tyzx = _mm_shuffle_ps(t, t, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 c = _mm_sub_ps(_mm_mul_ps(q, tyzx), _mm_mul_ps(qyzx, t));
    c = _mm_shuffle_ps(c, c, _MM_SHUFFLE(3, 0, 2, 1));
    return _mm_add_ps(v, _mm_add_ps(c, c));
}

static inline __m128 PhysDot3(__m128 a, __m128 b) {
    __m128 m = _mm_mul_ps(a, b);
    __m128 yz = _mm_shuffle_ps(m, m, _MM_SHUFFLE(2, 1, 2, 1));
    m = _mm_add_ss(m, yz);
    yz = _mm_shuffle_ps(yz, yz, _MM_SHUFFLE(1, 1, 1, 1));
    m = _mm_add_ss(m, yz);
    return _mm_shuffle_ps(m, m, 0);
}

static inline __m128 PhysCross3(__m128 a, __m128 b) {
    __m128 ayzx = _mm_shuffle_ps(a, a, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 byzx = _mm_shuffle_ps(b, b, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 c = _mm_sub_ps(_mm_mul_ps(ayzx, b), _mm_mul_ps(byzx, a));
    return _mm_shuffle_ps(c, c, _MM_SHUFFLE(3, 0, 2, 1));
}

static inline __m128 PhysRsqrtNewton(__m128 lenSq) {
    const __m128 half = _mm_set1_ps(0.5f);
    __m128 est = _mm_rsqrt_ps(lenSq);
    __m128 halfLen = _mm_mul_ps(lenSq, half);
    __m128 corr = _mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(est, est), halfLen));
    return _mm_add_ps(est, _mm_mul_ps(corr, est));
}

// External helpers linked in the physics subsystem.
extern "C" void* PhysPool_Alloc(std::size_t bytes, std::uint32_t align, const char* tag, std::uint32_t flags); // 0x1423C5610
extern "C" void  PhysPool_Free(void* ptr); // 0x1423C5680
extern "C" void  PhysConvex_BuildGjkProxy(void* outProxy, const PhysConvexShape* shape); // 0x1423FF170
extern "C" void  PhysPoint_BuildGjkProxy(void* outProxy, const __m128* point); // 0x1423FF190
extern "C" void  PhysGjk_ClosestPoints(__m128* outPos, const void* proxyA, const void* proxyB); // 0x1423FFF70
extern "C" void  PhysSegment_ClosestPoint(__m128* outPt, const __m128* queryPt, const __m128* segAB, const void* segMeta); // 0x1423FFC30
extern "C" void  PhysConvex_SupportPoint(const PhysConvexShape* shape, __m128* outPt, const __m128* dir); // 0x142407610
extern "C" float PhysSphere_Volume(const PhysSphereShape* shape); // 0x1423FC720
extern "C" float PhysCapsule_SurfaceArea(const PhysCapsuleShape* shape); // 0x1423FC9F0
extern "C" float PhysConvex_Volume(const PhysConvexShape* shape); // 0x1424075A0
extern "C" void  PhysBody_ApplyImpulse(PhysShapeBody* body, PhysWorldPools* world, const __m128* impulse, const __m128* point, std::uint8_t wake); // 0x1423D48E0
extern "C" void  PhysHfield_Init(PhysHeightfieldShape* dst, const void* desc, std::uint16_t flags); // 0x1423EFEB0
extern "C" void  PhysMesh_Init(PhysMeshShape* dst, const void* desc, float scale); // 0x1423F3D80
extern "C" void  PhysConvex_Init(PhysConvexShape* dst, const void* desc, const void* verts, float margin, PhysWorldPools* world); // 0x142407040
extern "C" float PhysConvex_ComputeDensity(const PhysConvexShape* shape); // 0x142406380
extern "C" float PhysConvex_ComputeRadius(const PhysConvexShape* shape); // 0x142406210
extern "C" void  PhysInst_PrepareBounds(const void* inst, PhysWorldPools* world, const void* pair); // 0x1423EF860
extern "C" const PhysTransform* PhysInst_GetWorldAabb(const void* inst, __m128* outBuf, PhysWorldPools* world); // 0x1423CD330
extern "C" void  PhysInst_UpdateBroadphase(const void* inst, __m128* outCenter, PhysWorldPools* world); // 0x1423CD480
extern "C" void  PhysMesh_GetTriangle(const PhysMeshShape* mesh, PhysTriangleOut* outTri, std::int32_t triIdx); // 0x1423F4200
extern "C" void  PhysHfield_GetTriangle(const PhysHeightfieldShape* hf, PhysTriangleOut* outTri, std::int32_t triIdx); // 0x1423F06D0
extern "C" void  PhysTri_BuildGjkProxy(void* outProxy, const PhysTriangleOut* tri); // 0x1423FF1B0
extern "C" void  PhysTri_TransformPoint(const void* proxy, __m128* outWorld, const __m128* localPt); // 0x1423FF0A0

// 0x1423CA1D0 (3441B)
float PhysicsFixture_EvaluateImpulse(PhysFixture* fixture, PhysWorldPools* world, const PhysImpulseQuery* query) {
    const std::int32_t shapeType = fixture->shapeType;
    if (static_cast<std::uint8_t>(shapeType - 3) <= 1) {
        return 0.0f;
    }
    if (fixture->isDynamic != 1) {
        return 0.0f;
    }
    if (fixture->density == 0.0f) {
        return 0.0f;
    }

    PhysShapeBody* body = &world->bodies[fixture->bodyIndex];
    if (body->isStatic != 0) {
        return 0.0f;
    }

    __m128 origin = query->origin;
    float reach = query->innerRadius + query->outerRadius;
    __m128 reachVec = _mm_set1_ps(reach);
    __m128 qMin = _mm_sub_ps(origin, reachVec);
    __m128 qMax = _mm_add_ps(origin, reachVec);
    __m128 miss = _mm_or_ps(_mm_sub_ps(fixture->aabbMax, qMin), _mm_sub_ps(qMax, fixture->aabbMin));
    if ((_mm_movemask_ps(miss) & 7) != 0) {
        return 0.0f;
    }

    __m128 hitPoint = origin;
    __m128 dirNeg = _mm_set1_ps(1.0f);
    __m128 bodyPos = body->pos;
    __m128 bodyQuat = body->quat;
    __m128 falloff = _mm_setzero_ps();
    const __m128 one = _mm_set1_ps(1.0f);
    const __m128 eps = _mm_set1_ps(1e-6f);
    const __m128 signMask = _mm_set1_ps(-0.0f);

    if (query->mode == 1) {
        if (shapeType == 0) {
            const PhysSphereShape* sp = &world->spheres[fixture->shapeIndex];
            __m128 worldCenter = _mm_add_ps(bodyPos, PhysQuatRotate(bodyQuat, sp->center));
            __m128 rVec = _mm_set1_ps(sp->radius);
            __m128 r2 = _mm_mul_ps(rVec, rVec);
            if ((_mm_movemask_ps(_mm_cmplt_ps(eps, _mm_set1_ps(3.0f * sp->radius * sp->radius))) & 0xF) != 0xF) {
                hitPoint = worldCenter;
            } else {
                __m128 d = _mm_sub_ps(origin, worldCenter);
                __m128 d2 = PhysDot3(d, d);
                if ((_mm_movemask_ps(_mm_cmplt_ps(r2, d2)) & 0xF) == 0xF) {
                    __m128 inv = PhysRsqrtNewton(d2);
                    hitPoint = _mm_add_ps(worldCenter, _mm_mul_ps(_mm_mul_ps(inv, d), rVec));
                }
            }
        } else if (shapeType == 1) {
            const PhysCapsuleShape* cap = &world->capsules[fixture->shapeIndex];
            __m128 seg[2];
            seg[0] = _mm_add_ps(bodyPos, PhysQuatRotate(bodyQuat, cap->a));
            seg[1] = _mm_add_ps(bodyPos, PhysQuatRotate(bodyQuat, cap->b));
            struct { __m128 pt; std::int32_t a, b; } qMeta = { origin, 0, -1 };
            __m128 closest;
            PhysSegment_ClosestPoint(&closest, &origin, seg, &qMeta);
            __m128 rVec = _mm_set1_ps(cap->radius);
            __m128 r2 = _mm_mul_ps(rVec, rVec);
            if ((_mm_movemask_ps(_mm_cmplt_ps(eps, _mm_set1_ps(3.0f * cap->radius * cap->radius))) & 0xF) != 0xF) {
                hitPoint = closest;
            } else {
                __m128 d = _mm_sub_ps(query->origin, closest);
                __m128 d2 = PhysDot3(d, d);
                if ((_mm_movemask_ps(_mm_cmplt_ps(r2, d2)) & 0xF) == 0xF) {
                    __m128 inv = PhysRsqrtNewton(d2);
                    hitPoint = _mm_add_ps(closest, _mm_mul_ps(_mm_mul_ps(inv, d), rVec));
                }
            }
        } else {
            const PhysConvexShape* cx = &world->convexes[fixture->shapeIndex];
            std::uint8_t proxyA[0x20] = {};
            std::uint8_t proxyB[0x20] = {};
            PhysConvex_BuildGjkProxy(proxyA, cx);
            PhysPoint_BuildGjkProxy(proxyB, &origin);
            __m128 result[5] = {};
            PhysGjk_ClosestPoints(result, proxyA, proxyB);
            if ((_mm_movemask_ps(_mm_cmplt_ps(_mm_set1_ps(0.005f), result[4])) & 0xF) == 0xF) {
                hitPoint = result[0];
            }
        }

        __m128 diff = _mm_sub_ps(hitPoint, query->origin);
        __m128 dist = _mm_sqrt_ps(PhysDot3(diff, diff));
        __m128 rIn = _mm_set1_ps(query->innerRadius);
        __m128 rOut = _mm_set1_ps(query->outerRadius);
        __m128 rSum = _mm_add_ps(rIn, rOut);
        if ((_mm_movemask_ps(_mm_cmple_ps(dist, rIn)) & 0xF) == 0xF) {
            falloff = one;
        } else if ((_mm_movemask_ps(_mm_cmple_ps(dist, rSum)) & 0xF) == 0xF) {
            falloff = _mm_div_ps(_mm_sub_ps(rSum, dist), rOut);
        } else {
            falloff = _mm_setzero_ps();
        }
        dirNeg = query->axis;
    } else if (query->mode == 2) {
        if (shapeType == 0) {
            const PhysSphereShape* sp = &world->spheres[fixture->shapeIndex];
            __m128 worldCenter = _mm_add_ps(bodyPos, PhysQuatRotate(bodyQuat, sp->center));
            __m128 d = _mm_sub_ps(origin, worldCenter);
            __m128 d2 = PhysDot3(d, d);
            if ((_mm_movemask_ps(_mm_cmplt_ps(eps, d2)) & 0xF) == 0xF) {
                __m128 inv = PhysRsqrtNewton(d2);
                __m128 n = _mm_mul_ps(inv, d);
                dirNeg = _mm_xor_ps(n, signMask);
                __m128 rVec = _mm_set1_ps(sp->radius);
                if ((_mm_movemask_ps(_mm_cmplt_ps(_mm_mul_ps(rVec, rVec), d2)) & 0xF) == 0xF) {
                    hitPoint = _mm_add_ps(worldCenter, _mm_mul_ps(rVec, n));
                }
            }
        } else if (shapeType == 1) {
            const PhysCapsuleShape* cap = &world->capsules[fixture->shapeIndex];
            __m128 seg[2];
            seg[0] = _mm_add_ps(bodyPos, PhysQuatRotate(bodyQuat, cap->a));
            seg[1] = _mm_add_ps(bodyPos, PhysQuatRotate(bodyQuat, cap->b));
            struct { __m128 pt; std::int32_t a, b; } qMeta = { origin, 0, -1 };
            __m128 closest;
            PhysSegment_ClosestPoint(&closest, &origin, seg, &qMeta);
            __m128 d = _mm_sub_ps(query->origin, closest);
            __m128 d2 = PhysDot3(d, d);
            if ((_mm_movemask_ps(_mm_cmplt_ps(eps, d2)) & 0xF) == 0xF) {
                __m128 inv = PhysRsqrtNewton(d2);
                __m128 n = _mm_mul_ps(inv, d);
                dirNeg = _mm_xor_ps(n, signMask);
                __m128 rVec = _mm_set1_ps(cap->radius);
                if ((_mm_movemask_ps(_mm_cmplt_ps(_mm_mul_ps(rVec, rVec), d2)) & 0xF) == 0xF) {
                    hitPoint = _mm_add_ps(closest, _mm_mul_ps(rVec, n));
                }
            }
        } else {
            const PhysConvexShape* cx = &world->convexes[fixture->shapeIndex];
            std::uint8_t proxyA[0x20] = {};
            std::uint8_t proxyB[0x20] = {};
            PhysConvex_BuildGjkProxy(proxyA, cx);
            PhysPoint_BuildGjkProxy(proxyB, &origin);
            __m128 result[5] = {};
            PhysGjk_ClosestPoints(result, proxyA, proxyB);
            if ((_mm_movemask_ps(_mm_cmplt_ps(_mm_set1_ps(0.005f), result[4])) & 0xF) == 0xF) {
                hitPoint = result[0];
                __m128 d = _mm_sub_ps(hitPoint, query->origin);
                __m128 d2 = PhysDot3(d, d);
                dirNeg = _mm_mul_ps(d, PhysRsqrtNewton(d2));
            } else {
                __m128 localDir = PhysQuatRotate(_mm_xor_ps(bodyQuat, _mm_set_ps(0.0f, -0.0f, -0.0f, -0.0f)), _mm_sub_ps(query->origin, bodyPos));
                __m128 supLocal;
                PhysConvex_SupportPoint(cx, &supLocal, &localDir);
                dirNeg = _mm_xor_ps(PhysQuatRotate(bodyQuat, supLocal), signMask);
            }
        }

        __m128 diff = _mm_sub_ps(hitPoint, query->origin);
        __m128 dist = _mm_sqrt_ps(PhysDot3(diff, diff));
        __m128 rIn = _mm_set1_ps(query->innerRadius);
        __m128 rOut = _mm_set1_ps(query->outerRadius);
        __m128 rSum = _mm_add_ps(rIn, rOut);
        if ((_mm_movemask_ps(_mm_cmple_ps(dist, rIn)) & 0xF) == 0xF) {
            falloff = one;
        } else if ((_mm_movemask_ps(_mm_cmple_ps(dist, rSum)) & 0xF) == 0xF) {
            falloff = _mm_div_ps(_mm_sub_ps(rSum, dist), rOut);
        } else {
            falloff = _mm_setzero_ps();
        }
    } else {
        if (shapeType != 0) {
            return 0.0f;
        }
        const PhysSphereShape* sp = &world->spheres[fixture->shapeIndex];
        __m128 worldCenter = _mm_add_ps(bodyPos, PhysQuatRotate(bodyQuat, sp->center));
        __m128 d = _mm_sub_ps(worldCenter, origin);
        __m128 d2 = PhysDot3(d, d);
        __m128 dir = _mm_setzero_ps();
        if ((_mm_movemask_ps(_mm_cmplt_ps(eps, d2)) & 0xF) == 0xF) {
            dir = _mm_mul_ps(PhysRsqrtNewton(d2), d);
        }
        __m128 spRadius = _mm_set1_ps(sp->radius);
        __m128 dist = _mm_sqrt_ps(d2);
        if ((_mm_movemask_ps(_mm_cmplt_ps(dist, spRadius)) & 0xF) == 0xF) {
            falloff = one;
            hitPoint = origin;
            dirNeg = dir;
        } else {
            __m128 proj = PhysDot3(query->axis, d);
            __m128 perp = _mm_sub_ps(d, _mm_mul_ps(proj, query->axis));
            __m128 projLen = _mm_sqrt_ps(PhysDot3(proj, proj));
            __m128 perpLen = _mm_sqrt_ps(PhysDot3(perp, perp));
            float halfSin = std::sin(query->coneAngle * 0.5f);
            __m128 coneDist = _mm_sub_ps(_mm_mul_ps(projLen, _mm_set1_ps(halfSin)), perpLen);
            if ((_mm_movemask_ps(_mm_cmple_ps(spRadius, coneDist)) & 0xF) == 0xF) {
                falloff = one;
            } else if ((_mm_movemask_ps(_mm_cmple_ps(coneDist, _mm_xor_ps(signMask, spRadius))) & 0xF) == 0xF) {
                return 0.0f;
            } else {
                falloff = _mm_div_ps(_mm_sub_ps(_mm_add_ps(projLen, spRadius), perpLen), _mm_mul_ps(spRadius, _mm_set1_ps(2.0f)));
            }
            __m128 rDiff = _mm_sub_ps(reachVec, dist);
            if ((_mm_movemask_ps(_mm_cmple_ps(spRadius, rDiff)) & 0xF) != 0xF) {
                if ((_mm_movemask_ps(_mm_cmple_ps(rDiff, _mm_xor_ps(signMask, spRadius))) & 0xF) == 0xF) {
                    return 0.0f;
                }
                falloff = _mm_mul_ps(falloff, _mm_div_ps(_mm_sub_ps(_mm_add_ps(spRadius, reachVec), dist), _mm_mul_ps(spRadius, _mm_set1_ps(2.0f))));
            }
            hitPoint = _mm_sub_ps(worldCenter, _mm_mul_ps(spRadius, dir));
            dirNeg = dir;
        }
    }

    __m128 minS = _mm_set1_ps(query->minScale);
    __m128 span = _mm_max_ps(_mm_sub_ps(one, minS), minS);
    __m128 scaled = _mm_mul_ps(span, _mm_set1_ps(fixture->density * query->maxScale));
    __m128 impulse = _mm_add_ps(_mm_mul_ps(query->baseImpulse, scaled), _mm_mul_ps(minS, dirNeg));
    impulse = _mm_mul_ps(impulse, _mm_mul_ps(_mm_set1_ps(fixture->density), falloff));

    if (query->scaleByVol == 1) {
        float vol = 0.0f;
        if (fixture->shapeType == 0) {
            vol = PhysSphere_Volume(&world->spheres[fixture->shapeIndex]);
        } else if (fixture->shapeType == 1) {
            float sa = PhysCapsule_SurfaceArea(&world->capsules[fixture->shapeIndex]);
            vol = std::pow(sa * 0.23873241f, 0.33333334f);
        } else {
            vol = PhysConvex_Volume(&world->convexes[fixture->shapeIndex]);
        }
        __m128 v = _mm_min_ps(_mm_set1_ps(vol), reachVec);
        impulse = _mm_mul_ps(impulse, _mm_mul_ps(_mm_mul_ps(v, _mm_set1_ps(3.1415927f)), v));
    }

    float mag = _mm_cvtss_f32(_mm_sqrt_ps(PhysDot3(impulse, impulse))) * body->invMass;
    if (mag <= 0.05f) {
        return 0.0f;
    }

    __m128 damp = _mm_add_ps(one, _mm_mul_ps(_mm_sub_ps(_mm_set1_ps(query->damping), one), falloff));
    body->linVel = _mm_mul_ps(damp, body->linVel);
    body->angVel = _mm_mul_ps(damp, body->angVel);
    PhysBody_ApplyImpulse(body, world, &impulse, &hitPoint, 1);
    return mag;
}

template <typename T>
static inline T* PhysGrowFreeListPool(T*& pool, std::int32_t& cap, std::int32_t& freeHead, std::int32_t T::*nextField, const char* tag) {
    if (freeHead == -1) {
        std::int32_t grown = cap + cap / 2;
        std::int32_t newCap = (grown > 2) ? grown : 2;
        T* mem = static_cast<T*>(PhysPool_Alloc(static_cast<std::size_t>(newCap) * sizeof(T), 16, tag, 0));
        std::memset(mem, 0, static_cast<std::size_t>(newCap) * sizeof(T));
        if (cap > 0) {
            std::memcpy(mem, pool, static_cast<std::size_t>(cap) * sizeof(T));
        }
        freeHead = cap;
        for (std::int32_t i = cap; i < newCap - 1; ++i) {
            mem[i].*nextField = i + 1;
        }
        mem[newCap - 1].*nextField = -1;
        PhysPool_Free(pool);
        pool = mem;
        cap = newCap;
    }
    return pool;
}

// 0x1423CC1E0 (2044B)
void PhysicsFixture_AttachShape(PhysFixture* fixture, PhysWorldPools* world, const PhysFixtureDesc* desc) {
    std::memcpy(fixture->userData, desc->userData, 24);
    for (int i = 0; i < 9; ++i) {
        fixture->props[i] = desc->props[i];
    }
    fixture->groupId = desc->groupId;
    fixture->maskA = desc->maskA;
    fixture->maskB = desc->maskB;
    fixture->maskC = desc->maskC;
    fixture->filterA = desc->filterA;
    fixture->filterB = desc->filterB;
    fixture->friction = (desc->friction > 0.0f) ? desc->friction : 0.0f;
    fixture->restitution = (desc->restitution > 0.0f) ? desc->restitution : 0.0f;
    fixture->bodyIndex = -1;
    fixture->nextLink = -1;
    fixture->handle = -1;
    fixture->flags = 0;
    fixture->density = 0.0f;
    fixture->boundRadius = 0.0f;
    fixture->materialId = desc->materialId;
    fixture->extraFlags = desc->extraFlags;
    fixture->tagA = desc->tagA;
    fixture->tagB = desc->tagB;
    fixture->tagC = desc->tagC;
    fixture->shapeType = desc->shapeType;

    const char* kPoolTag = "PhysShapePool";
    switch (desc->shapeType) {
    case 0: {
        struct SphereArgs { float center[4]; float radius; };
        const auto* args = reinterpret_cast<const SphereArgs*>(desc->shapeArgs);
        PhysSphereShape* pool = PhysGrowFreeListPool(world->spheres, world->sphereCap, world->sphereFree, &PhysSphereShape::next, kPoolTag);
        std::int32_t idx = world->sphereFree;
        world->sphereFree = pool[idx].next;
        pool[idx].next = idx;
        ++world->sphereCount;
        if (idx + 1 > world->spherePeak) world->spherePeak = idx + 1;
        fixture->shapeIndex = idx;
        __m128 c = _mm_loadu_ps(args->center);
        float r = args->radius;
        pool[idx].center = c;
        pool[idx].radius = r;
        fixture->density = r;
        fixture->boundRadius = r + _mm_cvtss_f32(_mm_sqrt_ps(PhysDot3(c, c)));
        break;
    }
    case 1: {
        struct CapsuleArgs { float a[4]; float b[4]; float radius; };
        const auto* args = reinterpret_cast<const CapsuleArgs*>(desc->shapeArgs);
        PhysCapsuleShape* pool = PhysGrowFreeListPool(world->capsules, world->capCap, world->capFree, &PhysCapsuleShape::next, kPoolTag);
        std::int32_t idx = world->capFree;
        world->capFree = pool[idx].next;
        pool[idx].next = idx;
        ++world->capCount;
        if (idx + 1 > world->capPeak) world->capPeak = idx + 1;
        fixture->shapeIndex = idx;
        __m128 a = _mm_loadu_ps(args->a);
        __m128 b = _mm_loadu_ps(args->b);
        float r = args->radius;
        pool[idx].a = a;
        pool[idx].b = b;
        pool[idx].radius = r;
        fixture->density = r;
        float da = _mm_cvtss_f32(_mm_sqrt_ps(PhysDot3(a, a)));
        float db = _mm_cvtss_f32(_mm_sqrt_ps(PhysDot3(b, b)));
        fixture->boundRadius = (da > db) ? da : db;
        break;
    }
    case 2: {
        struct ConvexArgs { const void* meshDesc; std::uint8_t pad08[8]; std::uint8_t verts[0x20]; float margin; };
        const auto* args = reinterpret_cast<const ConvexArgs*>(desc->shapeArgs);
        PhysConvexShape* pool = PhysGrowFreeListPool(world->convexes, world->convexCap, world->convexFree, &PhysConvexShape::next, kPoolTag);
        std::int32_t idx = world->convexFree;
        world->convexFree = pool[idx].next;
        pool[idx].next = idx;
        ++world->convexCount;
        if (idx + 1 > world->convexPeak) world->convexPeak = idx + 1;
        fixture->shapeIndex = idx;
        PhysConvex_Init(&pool[idx], args->meshDesc, args->verts, args->margin, world);
        fixture->density = PhysConvex_ComputeDensity(&pool[idx]);
        fixture->boundRadius = PhysConvex_ComputeRadius(&pool[idx]);
        break;
    }
    case 3: {
        struct MeshArgs { float scale; std::uint32_t pad04; const void* meshDesc; };
        struct MeshTriHeader { std::uint8_t pad00[0x1C]; std::uint16_t flags; };
        const auto* args = reinterpret_cast<const MeshArgs*>(desc->shapeArgs);
        PhysMeshShape* pool = PhysGrowFreeListPool(world->meshes, world->meshCap, world->meshFree, &PhysMeshShape::next, kPoolTag);
        std::int32_t idx = world->meshFree;
        world->meshFree = pool[idx].next;
        pool[idx].next = idx;
        ++world->meshCount;
        if (idx + 1 > world->meshPeak) world->meshPeak = idx + 1;
        fixture->shapeIndex = idx;
        PhysMesh_Init(&pool[idx], args->meshDesc, args->scale);
        fixture->density = 0.01f;
        fixture->extraFlags = pool[idx].triData ? reinterpret_cast<const MeshTriHeader*>(pool[idx].triData)->flags : 0;
        break;
    }
    default: {
        PhysHeightfieldShape* pool = PhysGrowFreeListPool(world->hfields, world->hfCap, world->hfFree, &PhysHeightfieldShape::next, kPoolTag);
        std::int32_t idx = world->hfFree;
        world->hfFree = pool[idx].next;
        pool[idx].next = idx;
        ++world->hfCount;
        if (idx + 1 > world->hfPeak) world->hfPeak = idx + 1;
        fixture->shapeIndex = idx;
        PhysHfield_Init(&pool[idx], *reinterpret_cast<const void* const*>(desc->shapeArgs), desc->maskB);
        break;
    }
    }
}

static volatile long g_triTested = 0;
static volatile long g_triCulled = 0;

// 0x1423EE180 (2012B)
void PhysicsMesh_CollectTriangleContacts(
    PhysContactBatch* batch,
    PhysMeshPairNode* outNode,
    PhysWorldPools* world,
    const PhysContactPairDesc* pair,
    const PhysXformMat* xformA,
    const PhysXformMat* xformB,
    const void* extraCtx) {
    (void)extraCtx;
    const auto* instA = reinterpret_cast<const PhysInstShapeHeader*>(world->insts + static_cast<std::ptrdiff_t>(pair->instA) * 0xB0);
    const auto* instB = reinterpret_cast<const PhysInstShapeHeader*>(world->insts + static_cast<std::ptrdiff_t>(pair->instB) * 0xB0);
    std::uint8_t meshType = instA->shapeType;
    std::int32_t meshIdx = instA->shapeIndex;

    PhysInst_PrepareBounds(batch, world, pair);
    __m128 aabbBuf[4] = {};
    const PhysTransform* worldXf = PhysInst_GetWorldAabb(instB, aabbBuf, world);
    __m128 bPos = worldXf->pos;
    __m128 bQuat = worldXf->quat;

    __m128 centerA = _mm_sub_ps(xformA->pos, _mm_add_ps(PhysQuatRotate(xformA->col1, xformA->col2), xformA->col2));
    __m128 centerB = _mm_sub_ps(xformB->pos, _mm_add_ps(PhysQuatRotate(xformB->col1, xformB->col2), xformB->col2));
    __m128 localQuery;
    PhysInst_UpdateBroadphase(instB, &localQuery, world);
    outNode->ready = 1;
    outNode->status = _mm_setzero_ps();

    __m128 qWorld = _mm_add_ps(PhysQuatRotate(xformB->col2, localQuery), _mm_sub_ps(centerB, centerA));
    qWorld = PhysQuatRotate(xformA->col2, qWorld);
    (void)bPos; (void)bQuat;

    const std::int32_t entryCount = batch->entryCount;
    const std::uint8_t* ptr = batch->entries;
    for (std::int32_t i = 0; i < entryCount; ++i, ptr += 0x20) {
        _InterlockedExchangeAdd(&g_triTested, 1);
        PhysTriangleOut tri = {};
        tri.idxA = -1;
        tri.idxB = -1;
        tri.idxC = -1;
        tri.idxD = -1;
        tri.idxE = -1;
        tri.idxF = -1;
        tri.edgeId = -1;
        tri.mask = 0xFFFF;

        std::int32_t triIdx = *reinterpret_cast<const std::int32_t*>(ptr);
        if (meshType == 3) {
            PhysMesh_GetTriangle(&world->meshes[meshIdx], &tri, triIdx);
        } else {
            PhysHfield_GetTriangle(&world->hfields[meshIdx], &tri, triIdx);
        }

        __m128 e1 = _mm_sub_ps(tri.v[1], tri.v[0]);
        __m128 e2 = _mm_sub_ps(tri.v[2], tri.v[0]);
        __m128 n = PhysCross3(e2, e1);
        __m128 n2 = PhysDot3(n, n);
        n = _mm_mul_ps(n, PhysRsqrtNewton(n2));
        __m128 d = _mm_mul_ps(_mm_sub_ps(qWorld, tri.v[0]), n);
        float side = _mm_cvtss_f32(d)
                   + _mm_cvtss_f32(_mm_shuffle_ps(d, d, _MM_SHUFFLE(1, 1, 1, 1)))
                   + _mm_cvtss_f32(_mm_shuffle_ps(d, d, _MM_SHUFFLE(2, 2, 2, 2)));
        if (side <= 0.0f) {
            _InterlockedExchangeAdd(&g_triCulled, 1);
            continue;
        }

        std::uint8_t triProxy[0x40] = {};
        PhysTri_BuildGjkProxy(triProxy, &tri);
        struct PackedTriPoint { std::uint8_t pad00[0x18]; std::int16_t xyz[3]; };
        const auto* packed = reinterpret_cast<const PackedTriPoint*>(ptr);
        const float kUnpack = 1.0f / 32767.0f;
        __m128 ptA = _mm_set_ps(0.0f, packed->xyz[2] * kUnpack, packed->xyz[1] * kUnpack, packed->xyz[0] * kUnpack);
        __m128 ptB = PhysQuatRotate(xformA->col1, ptA);
        __m128 outA, outB;
        PhysTri_TransformPoint(triProxy, &outA, &ptA);
        PhysTri_TransformPoint(triProxy, &outB, &ptB);
        (void)outA; (void)outB;
    }
}

} // namespace wow
