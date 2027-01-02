#include "wow/world.h"

#include <cmath>
#include <cstdint>
#include <xmmintrin.h>

extern "C" {
void __fastcall fn_1423CE220(void* body, __m128* outXf, void* world);
void __fastcall fn_1423F0460(__m128* ctx, void* world, void* pair, void* lock);
void __fastcall fn_1423BEC00(void* world, void* ptr, uint32_t count);
void __fastcall fn_1404E1910(void* lock);
void __fastcall fn_1404E1940(void* lock);
uint8_t __fastcall fn_1423ED0E0(void* ctx, void* world, void* pair, void* bodyA, const void* capB, int16_t matB, const __m128* xfA, void* lock);
uint8_t __fastcall fn_1423ED5D0(void* ctx, void* world, void* pair, void* bodyA, const void* hullB, int16_t matB, const void* xfRel, const __m128* xfA, void* lock, char flag);
uint8_t __fastcall fn_1423EDAE0(void* ctx, void* world, void* pair, void* bodyA, const void* sphB, int16_t matB, const __m128* xfA, void* lock);
int32_t __fastcall fn_1423F12A0(const void* mesh, uint32_t triIdx);
}

static inline __m128 QuatRotateVec(__m128 q, __m128 v) {
    __m128 qxyz = _mm_shuffle_ps(q, q, 201);
    __m128 vxyz = _mm_shuffle_ps(v, v, 201);
    __m128 qw = _mm_shuffle_ps(q, q, 255);
    __m128 t = _mm_sub_ps(_mm_mul_ps(vxyz, q), _mm_mul_ps(qxyz, v));
    __m128 u = _mm_add_ps(_mm_shuffle_ps(t, t, 201), _mm_mul_ps(qw, v));
    __m128 c = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(u, u, 201), q), _mm_mul_ps(qxyz, u));
    __m128 d = _mm_shuffle_ps(c, c, 201);
    return _mm_add_ps(_mm_add_ps(d, d), v);
}

static inline __m128 QuatConjugate(__m128 q) {
    return _mm_xor_ps(q, _mm_set_ps(0.0f, -0.0f, -0.0f, -0.0f));
}

static inline __m128 QuatMul(__m128 a, __m128 b) {
    __m128 s1 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 0), _mm_shuffle_ps(b, b, 27)),
                           _mm_set_ps(-1.0f, -1.0f, 1.0f, 1.0f));
    __m128 s2 = _mm_mul_ps(_mm_shuffle_ps(a, a, 255), b);
    __m128 s3 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 85), _mm_shuffle_ps(b, b, 78)),
                           _mm_set_ps(-1.0f, 1.0f, 1.0f, -1.0f));
    __m128 s4 = _mm_mul_ps(_mm_mul_ps(_mm_shuffle_ps(a, a, 170), _mm_shuffle_ps(b, b, 177)),
                           _mm_set_ps(-1.0f, 1.0f, -1.0f, 1.0f));
    return _mm_add_ps(_mm_add_ps(_mm_add_ps(s1, s2), s3), s4);
}

static void FreePairContacts(uint8_t* world, uint8_t* pair, void* lock) {
    void* contacts = *reinterpret_cast<void**>(pair + 48);
    if (contacts) {
        if (lock) {
            fn_1404E1910(lock);
            fn_1423BEC00(world, *reinterpret_cast<void**>(pair + 48), *reinterpret_cast<const uint32_t*>(pair + 56));
            fn_1404E1940(lock);
        } else {
            fn_1423BEC00(world, contacts, *reinterpret_cast<const uint32_t*>(pair + 56));
        }
        *reinterpret_cast<void**>(pair + 48) = nullptr;
    }
    *reinterpret_cast<uint32_t*>(pair + 56) = 0;
}

// 0x1423EFD30 (1835B) - PhysicsNarrowphaseDispatch
bool __fastcall PhysicsNarrowphaseDispatch(__m128* ctx, uint8_t* world, uint8_t* pair, void* lock, char flag) {
    uint8_t* bodies = *reinterpret_cast<uint8_t**>(world + 1576);
    uint8_t* bodyA = bodies + 176LL * *reinterpret_cast<const int32_t*>(pair + 20);
    uint8_t* bodyB = bodies + 176LL * *reinterpret_cast<const int32_t*>(pair + 32);

    uint8_t typeA = bodyA[32];
    uint8_t typeB = bodyB[32];
    int32_t shapeA = *reinterpret_cast<const int32_t*>(bodyA + 36);
    int32_t shapeB = *reinterpret_cast<const int32_t*>(bodyB + 36);
    int16_t matB = *reinterpret_cast<const int16_t*>(bodyB + 162);

    alignas(16) __m128 xfA[2];
    alignas(16) __m128 xfB[2];
    fn_1423CE220(bodyA, xfA, world);
    fn_1423CE220(bodyB, xfB, world);

    if (static_cast<uint8_t>(typeA - 3) > 1) {
        *reinterpret_cast<uint32_t*>(pair + 56) = 0;
        return false;
    }

    uint8_t hit = 0;
    if (typeB == 0) {
        fn_1423F0460(ctx, world, pair, lock);
        if (!ctx[3].m128_i32[0]) {
            FreePairContacts(world, pair, lock);
            return false;
        }
        const __m128* sph = reinterpret_cast<const __m128*>(*reinterpret_cast<const uint8_t**>(world + 1600) + 32LL * shapeB);
        __m128 delta = _mm_sub_ps(_mm_add_ps(QuatRotateVec(xfB[1], sph[0]), xfB[0]), xfA[0]);
        struct SphLocal {
            __m128 center;
            float radius;
            int32_t tag;
        } loc = {QuatRotateVec(QuatConjugate(xfA[1]), delta), sph[1].m128_f32[0], -1};
        hit = fn_1423EDAE0(ctx, world, pair, bodyA, &loc, matB, xfA, lock);
    } else if (typeB == 1) {
        fn_1423F0460(ctx, world, pair, lock);
        if (!ctx[3].m128_i32[0]) {
            FreePairContacts(world, pair, lock);
            return false;
        }
        const uint8_t* cap = *reinterpret_cast<const uint8_t**>(world + 1624) + 48LL * shapeB;
        __m128 p0 = _mm_loadu_ps(reinterpret_cast<const float*>(cap));
        __m128 p1 = _mm_loadu_ps(reinterpret_cast<const float*>(cap + 16));
        __m128 invQ = QuatConjugate(xfA[1]);
        struct CapLocal {
            __m128 a;
            __m128 b;
            float radius;
            int32_t tag;
        } loc = {
            QuatRotateVec(invQ, _mm_sub_ps(_mm_add_ps(QuatRotateVec(xfB[1], p0), xfB[0]), xfA[0])),
            QuatRotateVec(invQ, _mm_sub_ps(_mm_add_ps(QuatRotateVec(xfB[1], p1), xfB[0]), xfA[0])),
            *reinterpret_cast<const float*>(cap + 32),
            -1
        };
        hit = fn_1423ED0E0(ctx, world, pair, bodyA, &loc, matB, xfA, lock);
    } else if (typeB == 2) {
        fn_1423F0460(ctx, world, pair, lock);
        if (!ctx[3].m128_i32[0]) {
            FreePairContacts(world, pair, lock);
            return false;
        }
        const void* hull = *reinterpret_cast<const uint8_t**>(world + 1648) + 80LL * shapeB;
        __m128 invQ = QuatConjugate(xfA[1]);
        __m128 rel[2] = {
            QuatRotateVec(invQ, _mm_sub_ps(xfB[0], xfA[0])),
            QuatMul(xfB[1], invQ)
        };
        hit = fn_1423ED5D0(ctx, world, pair, bodyA, hull, matB, rel, xfA, lock, flag);
    } else {
        *reinterpret_cast<uint32_t*>(pair + 56) = 0;
        return false;
    }

    if (!hit) {
        FreePairContacts(world, pair, lock);
        return false;
    }

    if (typeA == 4 && *reinterpret_cast<const int32_t*>(world + 2072) > 0) {
        int32_t count = 0;
        float sumA = 0.0f;
        float sumB = 0.0f;
        const void* mesh = *reinterpret_cast<const uint8_t**>(world + 1696) + 48LL * shapeA;
        int32_t numManifolds = *reinterpret_cast<const int32_t*>(pair + 56);
        const uint8_t* manifolds = *reinterpret_cast<const uint8_t* const*>(pair + 48);
        const float* matTable = *reinterpret_cast<const float* const*>(world + 2064);
        int32_t matCount = *reinterpret_cast<const int32_t*>(world + 2072);

        for (int32_t m = 0; m < numManifolds; ++m) {
            const uint8_t* man = manifolds + 256LL * m;
            int16_t nPts = *reinterpret_cast<const int16_t*>(man + 246);
            for (int32_t p = 0; p < nPts; ++p) {
                uint32_t triIdx = *reinterpret_cast<const uint32_t*>(man + 20 + 48LL * p);
                int32_t matIdx = fn_1423F12A0(mesh, triIdx);
                if (matIdx < matCount) {
                    ++count;
                    sumA += matTable[2LL * matIdx];
                    sumB += matTable[2LL * matIdx + 1];
                }
            }
        }
        if (count > 0) {
            float inv = 1.0f / static_cast<float>(count);
            *reinterpret_cast<float*>(pair + 64) = std::sqrt((inv * *reinterpret_cast<const float*>(bodyB + 92)) * sumA);
            *reinterpret_cast<float*>(pair + 68) = std::fmax(*reinterpret_cast<const float*>(bodyB + 96), inv * sumB);
        }
    }
    return *reinterpret_cast<const int32_t*>(pair + 56) > 0;
}
