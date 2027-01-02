// Physics contact cache updates, 64-byte introsort partitioning, and UV sphere mesh generation.
#include "wow/core.h"
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <xmmintrin.h>

namespace wow::core {

struct PhysVec4 {
    float x, y, z, w;
};
static_assert(sizeof(PhysVec4) == 0x10, "PhysVec4 size");

struct PhysTransform {
    PhysVec4 pos;
    PhysVec4 rot;
    uint64_t pad20;
};
static_assert(sizeof(PhysTransform) == 0x28, "PhysTransform size");

struct PhysContactEntry {
    uint8_t data[0x30];
};
static_assert(sizeof(PhysContactEntry) == 0x30, "PhysContactEntry size");

struct PhysContactManifold {
    PhysTransform relTransform;
    uint8_t pad28[0x08];
    PhysContactEntry points[4];
    uint8_t padF0[0x10];
};
static_assert(sizeof(PhysContactManifold) == 0x100, "PhysContactManifold size");

struct PhysBodyState {
    PhysVec4 aabbMin;
    PhysVec4 aabbMax;
    uint8_t pad20[0x82];
    uint16_t materialId;
    uint8_t padA4[0x0C];
};
static_assert(sizeof(PhysBodyState) == 0xB0, "PhysBodyState size");
static_assert(offsetof(PhysBodyState, materialId) == 0xA2, "PhysBodyState::materialId");

struct PhysContactPair {
    uint8_t pad00[0x14];
    int32_t bodyIndexA;
    uint8_t pad18[0x08];
    int32_t bodyIndexB;
    uint8_t pad24[0x0C];
    PhysContactManifold* manifold;
    int32_t hasManifold;
};
static_assert(offsetof(PhysContactPair, bodyIndexA) == 0x14, "PhysContactPair::bodyIndexA");
static_assert(offsetof(PhysContactPair, bodyIndexB) == 0x20, "PhysContactPair::bodyIndexB");
static_assert(offsetof(PhysContactPair, manifold) == 0x30, "PhysContactPair::manifold");
static_assert(offsetof(PhysContactPair, hasManifold) == 0x38, "PhysContactPair::hasManifold");

struct PhysWorldBodies {
    uint8_t pad00[0x628];
    PhysBodyState* bodies;
};
static_assert(offsetof(PhysWorldBodies, bodies) == 0x628, "PhysWorldBodies::bodies");

struct PhysPairRange {
    uint8_t* first;
    uint8_t* second;
};
static_assert(sizeof(PhysPairRange) == 0x10, "PhysPairRange size");

struct alignas(16) PhysSortElem64 {
    __m128 lanes[4];
};
static_assert(sizeof(PhysSortElem64) == 0x40, "PhysSortElem64 size");

struct PhysSphereMesh {
    uint8_t pad00[0x08];
    float* vertices;
    uint8_t pad10[0x08];
    uint8_t vec18[0x18];
    uint8_t vec30[0x18];
    uint32_t indexCount;
    uint32_t pad4C;
    uint16_t* indices;
    uint32_t indexCap;
    uint32_t pad5C;
    uint32_t segmentCount;
    uint16_t vertexCount;
    uint16_t storedIndexCount;
};
static_assert(offsetof(PhysSphereMesh, vertices) == 0x08, "PhysSphereMesh::vertices");
static_assert(offsetof(PhysSphereMesh, indexCount) == 0x48, "PhysSphereMesh::indexCount");
static_assert(offsetof(PhysSphereMesh, indices) == 0x50, "PhysSphereMesh::indices");
static_assert(offsetof(PhysSphereMesh, segmentCount) == 0x60, "PhysSphereMesh::segmentCount");
static_assert(offsetof(PhysSphereMesh, vertexCount) == 0x64, "PhysSphereMesh::vertexCount");
static_assert(offsetof(PhysSphereMesh, storedIndexCount) == 0x66, "PhysSphereMesh::storedIndexCount");

extern "C" {
extern const float kPhysDefaultQuat[4]; // 0x14296A690
void PhysLock_Acquire(void* lock); // 0x1404E0D10
void PhysLock_Release(void* lock); // 0x1404E0D40
void PhysManifold_Free(PhysWorldBodies* world, PhysContactManifold* m, int32_t count); // 0x1423BE000
PhysContactManifold* PhysManifold_Alloc(PhysWorldBodies* world, int32_t count); // 0x1423B95F0
void PhysBody_GetWorldTransform(const PhysBodyState* body, PhysTransform* outXform, PhysWorldBodies* world); // 0x1423CD620
bool PhysNarrowphase_GenerateManifold(
    PhysWorldBodies* world,
    const PhysContactManifold* prev,
    PhysContactManifold* next,
    void* outFlags,
    void* userData,
    const PhysBodyState* bodyA,
    const PhysBodyState* bodyB,
    const PhysTransform* xformA,
    const PhysTransform* xformB,
    uint8_t mode); // 0x1424086F0

using PhysElem64Cmp = bool (*)(const PhysSortElem64*, const PhysSortElem64*);
void PhysSort_Median3_64(PhysSortElem64* a, PhysSortElem64* b, PhysSortElem64* c, PhysElem64Cmp cmp); // 0x1423D0C90

void PhysVec_Reserve168(void* vec, uint32_t count); // 0x1414DFBC0
void PhysVec_ReserveOther168(void* vec, uint32_t count); // 0x1418C38D0
void* PhysMem_Alloc(size_t size, uint32_t align, const void* tag, int32_t line, uint32_t flags); // 0x14020B0A0
void PhysMem_Free(void* ptr, const void* tag, int32_t line, uint32_t flags); // 0x14020B190
extern const uint8_t kPhysIndexMemTag[]; // 0x142C28DF8
extern const float kSphereRingAngles[7]; // 0x142BDF8D0
extern const float kSphereTopOffset; // 0x142BDF8E4
float PhysMath_Sin(float x); // 0x1405384A0
float PhysMath_Cos(float x); // 0x141597BF0
float PhysMath_Sin2(float x); // 0x141598B80
__m128 PhysMath_SinCos(float x); // 0x142344D00
}

static void PhysSwap64(PhysSortElem64* a, PhysSortElem64* b) {
    PhysSortElem64 tmp = *a;
    *a = *b;
    *b = tmp;
}

static void PhysFreeManifoldLocked(PhysWorldBodies* world, PhysContactPair* pair, void* lock) {
    if (lock) {
        PhysLock_Acquire(lock);
        PhysManifold_Free(world, pair->manifold, 1);
        PhysLock_Release(lock);
    } else {
        PhysManifold_Free(world, pair->manifold, 1);
    }
    pair->manifold = nullptr;
}

static void PhysInitManifold(PhysContactManifold* m, const __m128 defQuat) {
    _mm_storeu_ps(&m->relTransform.pos.x, defQuat);
    _mm_storeu_ps(&m->relTransform.rot.x, defQuat);
    m->relTransform.pad20 = 0;
    for (int i = 0; i < 4; ++i) {
        *reinterpret_cast<uint64_t*>(m->points[i].data + 0x10) = 0;
        *reinterpret_cast<uint32_t*>(m->points[i].data + 0x1C) = 0;
        *reinterpret_cast<uint32_t*>(m->points[i].data + 0x20) = 0x10000;
    }
}

// 0x142409420 (1003B)
bool PhysicsContactPair_UpdateManifold(
    void* /*ctx*/,
    PhysWorldBodies* world,
    PhysContactPair* pair,
    void* lock,
    void* configData,
    uint8_t mode) {
    const PhysBodyState* bodyA = &world->bodies[pair->bodyIndexA];
    const PhysBodyState* bodyB = &world->bodies[pair->bodyIndexB];
    const __m128 defQuat = _mm_loadu_ps(kPhysDefaultQuat);

    PhysContactManifold prev{};
    PhysInitManifold(&prev, defQuat);
    if (pair->hasManifold == 1 && pair->manifold) {
        std::memcpy(&prev, pair->manifold, sizeof(prev));
        for (int i = 0; i < 4; ++i) {
            *reinterpret_cast<uint16_t*>(prev.points[i].data + 0x22) = 0;
        }
    }

    __m128 minA = _mm_loadu_ps(&bodyA->aabbMin.x);
    __m128 maxA = _mm_loadu_ps(&bodyA->aabbMax.x);
    __m128 minB = _mm_loadu_ps(&bodyB->aabbMin.x);
    __m128 maxB = _mm_loadu_ps(&bodyB->aabbMax.x);
    __m128 sep = _mm_or_ps(_mm_sub_ps(maxA, minB), _mm_sub_ps(maxB, minA));
    if ((_mm_movemask_ps(sep) & 7) != 0) {
        if (pair->manifold) {
            PhysFreeManifoldLocked(world, pair, lock);
        }
        pair->hasManifold = 0;
        return false;
    }

    PhysContactManifold next{};
    PhysInitManifold(&next, defQuat);
    PhysTransform xformA{};
    PhysTransform xformB{};
    PhysBody_GetWorldTransform(bodyA, &xformA, world);
    PhysBody_GetWorldTransform(bodyB, &xformB, world);

    uint8_t* cfgBytes = static_cast<uint8_t*>(configData);
    bool hit = PhysNarrowphase_GenerateManifold(
        world, &prev, &next, cfgBytes + 0x04, cfgBytes + 0x10,
        bodyA, bodyB, &xformA, &xformB, mode);
    if (!hit) {
        if (pair->manifold) {
            PhysFreeManifoldLocked(world, pair, lock);
        }
        pair->hasManifold = 0;
        return false;
    }

    if (!pair->manifold) {
        if (lock) {
            PhysLock_Acquire(lock);
            pair->manifold = PhysManifold_Alloc(world, 1);
            PhysLock_Release(lock);
        } else {
            pair->manifold = PhysManifold_Alloc(world, 1);
        }
    }
    uint16_t matA = bodyA->materialId;
    uint16_t matB = bodyB->materialId;
    *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(&next) + 0x24) = matB;
    for (int i = 0; i < 4; ++i) {
        *reinterpret_cast<uint16_t*>(next.points[i].data + 0x20) = matA;
    }
    std::memcpy(pair->manifold, &next, sizeof(next));
    pair->hasManifold = 1;
    return true;
}

// 0x1423D0DB0 (946B)
PhysPairRange* PhysicsSort_Partition3Way64(
    PhysPairRange* outRange,
    PhysSortElem64* first,
    PhysSortElem64* last,
    PhysElem64Cmp cmp) {
    PhysSortElem64* mid = first + ((last - first) >> 1);
    ptrdiff_t count = last - first - 1;
    if (count > 0x28) {
        ptrdiff_t step = (count + 1) >> 3;
        PhysSort_Median3_64(first, first + step, first + step * 2, cmp);
        PhysSort_Median3_64(mid - step, mid, mid + step, cmp);
        PhysSort_Median3_64(last - 1 - step * 2, last - 1 - step, last - 1, cmp);
        PhysSort_Median3_64(first + step, mid, last - 1 - step, cmp);
    } else {
        PhysSort_Median3_64(first, mid, last - 1, cmp);
    }

    PhysSortElem64* eqFirst = mid;
    PhysSortElem64* eqLast = mid + 1;
    while (first < eqFirst && !cmp(eqFirst - 1, eqFirst) && !cmp(eqFirst, eqFirst - 1)) {
        --eqFirst;
    }
    while (eqLast < last && !cmp(eqLast, eqFirst) && !cmp(eqFirst, eqLast)) {
        ++eqLast;
    }

    PhysSortElem64* gFirst = eqLast;
    PhysSortElem64* gLast = eqFirst;
    for (;;) {
        for (; gFirst < last; ++gFirst) {
            if (cmp(eqFirst, gFirst)) {
                continue;
            }
            if (cmp(gFirst, eqFirst)) {
                break;
            }
            if (eqLast != gFirst) {
                PhysSwap64(eqLast, gFirst);
            }
            ++eqLast;
        }
        for (; first < gLast; --gLast) {
            if (cmp(gLast - 1, eqFirst)) {
                continue;
            }
            if (cmp(eqFirst, gLast - 1)) {
                break;
            }
            --eqFirst;
            if (eqFirst != gLast - 1) {
                PhysSwap64(eqFirst, gLast - 1);
            }
        }
        if (gLast == first && gFirst == last) {
            break;
        }
        if (gLast == first) {
            if (eqLast != gFirst) {
                PhysSwap64(eqFirst, eqLast);
            }
            ++eqLast;
            PhysSwap64(eqFirst, gFirst);
            ++eqFirst;
            ++gFirst;
        } else if (gFirst == last) {
            --gLast;
            --eqFirst;
            if (gLast != eqFirst) {
                PhysSwap64(eqFirst, gLast);
            }
            --eqLast;
            PhysSwap64(eqFirst, eqLast);
        } else {
            --gLast;
            PhysSwap64(gFirst, gLast);
            ++gFirst;
        }
    }

    outRange->first = reinterpret_cast<uint8_t*>(eqFirst);
    outRange->second = reinterpret_cast<uint8_t*>(eqLast);
    return outRange;
}

// 0x1423A9E30 (891B)
void PhysicsMesh_BuildSphere(PhysSphereMesh* mesh, float radius) {
    constexpr uint32_t kSegments = 24;
    constexpr uint32_t kVertReserve = 168;
    constexpr uint32_t kIndexCount = 300;
    constexpr float kTwoPi = 6.2831853f;
    constexpr float kStepAngle = kTwoPi / 24.0f;
    constexpr float kEps = 1.0e-5f;

    mesh->segmentCount = kSegments;
    PhysVec_Reserve168(mesh, kVertReserve);
    PhysVec_ReserveOther168(mesh->vec18, kVertReserve);
    PhysVec_ReserveOther168(mesh->vec30, kVertReserve);

    if (mesh->indexCount != kIndexCount) {
        uint16_t* oldIdx = mesh->indices;
        mesh->indexCap = kIndexCount;
        mesh->indices = nullptr;
        uint16_t* newIdx = static_cast<uint16_t*>(PhysMem_Alloc(kIndexCount * 2, 8, nullptr, -7, 0));
        mesh->indices = newIdx;
        if (oldIdx) {
            uint32_t copyCnt = (mesh->indexCount < kIndexCount) ? mesh->indexCount : kIndexCount;
            for (uint32_t i = 0; i < copyCnt; ++i) {
                newIdx[i] = oldIdx[i];
            }
            PhysMem_Free(oldIdx, kPhysIndexMemTag, -6, 0);
        }
        mesh->indexCount = kIndexCount;
    }

    float topOffset = PhysMath_Sin(kSphereTopOffset * kTwoPi);
    float* outVert = mesh->vertices;
    uint16_t* outIdx = mesh->indices;
    float prevAngle = 0.0f;
    uint32_t prevRingStart = 0;

    for (int ring = 0; ring < 7; ++ring) {
        float angle = kSphereRingAngles[ring] * kTwoPi;
        float z = (ring == 5) ? -1.0f : (PhysMath_Cos(angle) * radius - topOffset);
        float ringRadius = PhysMath_Sin2(angle) * radius;
        uint32_t ringStart = static_cast<uint32_t>((outVert - mesh->vertices) / 3);
        bool atPole = (std::fabs(angle) < kEps) || (std::fabs(angle - kTwoPi) < kEps);

        for (uint32_t seg = 0; seg < kSegments; ++seg) {
            __m128 sc = PhysMath_SinCos(static_cast<float>(seg) * kStepAngle);
            float sv = _mm_cvtss_f32(sc);
            float cv = _mm_cvtss_f32(_mm_shuffle_ps(sc, sc, 1));
            outVert[0] = sv * ringRadius;
            outVert[1] = cv * ringRadius;
            outVert[2] = z;
            outVert += 3;
            if (atPole) {
                break;
            }
        }

        if (ring > 0) {
            bool prevPole = (std::fabs(prevAngle) < kEps);
            for (uint32_t i = 0; i <= kSegments; ++i) {
                uint32_t a = prevPole ? 0u : (i % kSegments);
                uint32_t b = atPole ? 0u : (i % kSegments);
                outIdx[0] = static_cast<uint16_t>(prevRingStart + a);
                outIdx[1] = static_cast<uint16_t>(ringStart + b);
                outIdx += 2;
            }
        }
        prevAngle = angle;
        prevRingStart = ringStart;
    }

    mesh->vertexCount = static_cast<uint16_t>((outVert - mesh->vertices) / 3);
    mesh->storedIndexCount = static_cast<uint16_t>(kIndexCount);
}

} // namespace wow::core
