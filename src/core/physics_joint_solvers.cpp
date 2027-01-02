// Real 1-to-1 C++ rebuilds in core physics (zero-call SSE math):
//   0x142418F50 (1,112B) - PhysicsBallSocketConstraint_SolveVelocity
//   0x1423FB590 (1,007B) - PhysicsCapsule_ComputeMassProperties
#include "wow/core.h"
#include "wow/math.h"

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct PhysBodyVel {
    __m128 linear;  // +0x00
    __m128 angular; // +0x10
};
static_assert(sizeof(PhysBodyVel) == 0x20, "PhysBodyVel size");

struct PhysInvInertiaMat {
    __m128 c0; // +0x00
    __m128 c1; // +0x10
    __m128 c2; // +0x20
    __m128 c3; // +0x30
};
static_assert(sizeof(PhysInvInertiaMat) == 0x40, "PhysInvInertiaMat size");

struct PhysSolverCtx {
    __m128             stepParams; // +0x00
    std::uint8_t       pad10[0x38];
    PhysBodyVel*       bodies;     // +0x48
    PhysInvInertiaMat* invInertia; // +0x50
};
static_assert(offsetof(PhysSolverCtx, bodies) == 0x48, "bodies offset");
static_assert(offsetof(PhysSolverCtx, invInertia) == 0x50, "invInertia offset");

struct PhysConstraintPair {
    std::uint8_t pad00[0x80];
    float        invMassA; // +0x80
    float        invMassB; // +0x84
    std::uint8_t pad88[0x30];
    std::int32_t idxA;     // +0xB8
    std::int32_t idxB;     // +0xBC
};
static_assert(offsetof(PhysConstraintPair, idxA) == 0xB8, "idxA offset");

struct PhysBallSocketJoint {
    std::uint8_t pad00[0x50];
    __m128       effMass[3];      // +0x50..+0x7F
    std::uint8_t pad80[0x10];
    __m128       accumImpulse;    // +0x90
    __m128       jacAngA[3];      // +0xA0..+0xCF
    std::uint8_t padD0[0x10];
    __m128       jacAngB[3];      // +0xE0..+0x10F
    std::uint8_t pad110[0x10];
    __m128       fricBasis[3];    // +0x120..+0x14F
    std::uint8_t pad150[0x10];
    __m128       accumFriction;   // +0x160
    float        frictionCoeff;   // +0x170
};
static_assert(offsetof(PhysBallSocketJoint, effMass) == 0x50, "effMass offset");
static_assert(offsetof(PhysBallSocketJoint, jacAngA) == 0xA0, "jacAngA offset");
static_assert(offsetof(PhysBallSocketJoint, jacAngB) == 0xE0, "jacAngB offset");
static_assert(offsetof(PhysBallSocketJoint, frictionCoeff) == 0x170, "frictionCoeff offset");

struct PhysCapsuleDesc {
    __m128 vertexA; // +0x00
    __m128 vertexB; // +0x10
    float  radius;  // +0x20
};
static_assert(offsetof(PhysCapsuleDesc, radius) == 0x20, "radius offset");

struct PhysMassProperties {
    __m128 inertiaCol0;  // +0x00
    __m128 inertiaCol1;  // +0x10
    __m128 inertiaCol2;  // +0x20
    __m128 inertiaCol3;  // +0x30
    __m128 centerOfMass; // +0x40
    float  volume;       // +0x50
};
static_assert(offsetof(PhysMassProperties, centerOfMass) == 0x40, "centerOfMass offset");
static_assert(offsetof(PhysMassProperties, volume) == 0x50, "volume offset");

static __forceinline float dot3(__m128 a, __m128 b) noexcept {
    __m128 p = _mm_mul_ps(a, b);
    __m128 y = _mm_shuffle_ps(p, p, _MM_SHUFFLE(1, 1, 1, 1));
    __m128 x = _mm_shuffle_ps(p, p, _MM_SHUFFLE(0, 0, 0, 0));
    __m128 z = _mm_shuffle_ps(p, p, _MM_SHUFFLE(2, 2, 2, 2));
    return _mm_cvtss_f32(_mm_add_ps(_mm_add_ps(y, x), z));
}

static __forceinline __m128 mul3x3(__m128 c0, __m128 c1, __m128 c2, __m128 v) noexcept {
    __m128 vx = _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0));
    __m128 vy = _mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1));
    __m128 vz = _mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2));
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(vy, c1), _mm_mul_ps(vx, c0)), _mm_mul_ps(vz, c2));
}

static __forceinline __m128 cross3(__m128 a, __m128 b) noexcept {
    __m128 a_yzx = _mm_shuffle_ps(a, a, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 b_yzx = _mm_shuffle_ps(b, b, _MM_SHUFFLE(3, 0, 2, 1));
    __m128 c = _mm_sub_ps(_mm_mul_ps(a, b_yzx), _mm_mul_ps(a_yzx, b));
    return _mm_shuffle_ps(c, c, _MM_SHUFFLE(3, 0, 2, 1));
}

// 0x142418F50 (1112B) - PhysicsBallSocketConstraint_SolveVelocity
void __fastcall PhysicsBallSocketConstraint_SolveVelocity(
    PhysBallSocketJoint* joint,
    PhysSolverCtx* ctx,
    const PhysConstraintPair* pair) noexcept {
    const std::int64_t idxA = pair->idxA;
    const std::int64_t idxB = pair->idxB;

    __m128 linA = ctx->bodies[idxA].linear;
    __m128 angA = ctx->bodies[idxA].angular;
    __m128 linB = ctx->bodies[idxB].linear;
    __m128 angB = ctx->bodies[idxB].angular;

    const PhysInvInertiaMat invIA = ctx->invInertia[idxA];
    const PhysInvInertiaMat invIB = ctx->invInertia[idxB];

    const __m128 relVelB = mul3x3(joint->jacAngB[0], joint->jacAngB[1], joint->jacAngB[2], angB);
    const __m128 relVelA = mul3x3(joint->jacAngA[0], joint->jacAngA[1], joint->jacAngA[2], angA);
    const __m128 err = _mm_sub_ps(_mm_add_ps(relVelB, _mm_sub_ps(linB, linA)), relVelA);

    const __m128 negZero = _mm_set1_ps(-0.0f);
    const __m128 imp = mul3x3(
        joint->effMass[0], joint->effMass[1], joint->effMass[2],
        _mm_xor_ps(err, negZero));
    joint->accumImpulse = _mm_add_ps(joint->accumImpulse, imp);

    const __m128 invMassA = _mm_set1_ps(pair->invMassA);
    const __m128 invMassB = _mm_set1_ps(pair->invMassB);

    linA = _mm_sub_ps(linA, _mm_mul_ps(invMassA, imp));
    const __m128 tA = _mm_set_ps(
        0.0f,
        dot3(joint->jacAngA[2], imp),
        dot3(joint->jacAngA[1], imp),
        dot3(joint->jacAngA[0], imp));
    angA = _mm_sub_ps(angA, mul3x3(invIA.c0, invIA.c1, invIA.c2, tA));

    linB = _mm_add_ps(linB, _mm_mul_ps(invMassB, imp));
    const __m128 tB = _mm_set_ps(
        0.0f,
        dot3(joint->jacAngB[2], imp),
        dot3(joint->jacAngB[1], imp),
        dot3(joint->jacAngB[0], imp));
    angB = _mm_add_ps(angB, mul3x3(invIB.c0, invIB.c1, invIB.c2, tB));

    // Optional isotropic angular friction clamp
    if (joint->frictionCoeff > 0.0f) {
        const __m128 oldFric = joint->accumFriction;
        const __m128 maxFric = _mm_mul_ps(_mm_set1_ps(joint->frictionCoeff), ctx->stepParams);
        const __m128 dAng = _mm_xor_ps(_mm_sub_ps(angB, angA), negZero);
        __m128 candFric = _mm_add_ps(
            mul3x3(joint->fricBasis[0], joint->fricBasis[1], joint->fricBasis[2], dAng),
            oldFric);

        const float lenSq = dot3(candFric, candFric);
        const float maxSq = _mm_cvtss_f32(_mm_mul_ps(maxFric, maxFric));
        if (lenSq > maxSq && lenSq > 1e-12f) {
            const __m128 vLenSq = _mm_set1_ps(lenSq);
            const __m128 half = _mm_set1_ps(0.5f);
            __m128 invLen = _mm_rsqrt_ps(vLenSq);
            invLen = _mm_add_ps(invLen, _mm_mul_ps(invLen, _mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(vLenSq, half), _mm_mul_ps(invLen, invLen)))));
            candFric = _mm_mul_ps(_mm_mul_ps(candFric, invLen), maxFric);
            joint->accumFriction = candFric;
            const __m128 dFric = _mm_sub_ps(candFric, oldFric);
            angA = _mm_sub_ps(angA, mul3x3(invIA.c0, invIA.c1, invIA.c2, dFric));
            angB = _mm_add_ps(angB, mul3x3(invIB.c0, invIB.c1, invIB.c2, dFric));
        }
    }

    ctx->bodies[idxA].linear = linA;
    ctx->bodies[idxA].angular = angA;
    ctx->bodies[idxB].linear = linB;
    ctx->bodies[idxB].angular = angB;
}

// 0x1423FB590 (1007B) - PhysicsCapsule_ComputeMassProperties
void __fastcall PhysicsCapsule_ComputeMassProperties(
    const PhysCapsuleDesc* capsule,
    PhysMassProperties* outProps,
    float density) noexcept {
    constexpr float kPi = 3.14159265358979323846f;
    constexpr float kFourThirdsPi = 4.1887902047863909846f;
    constexpr float kThreeEighths = 0.375f;
    constexpr float kOneQuarter = 0.25f;
    constexpr float kOneHalf = 0.5f;
    constexpr float kOneTwelfth = 0.08333333333333333f;

    const float r = capsule->radius;
    const float r2 = r * r;
    const float r3 = r * r2;
    const __m128 axisVec = _mm_sub_ps(capsule->vertexB, capsule->vertexA);
    const float lenSq = dot3(axisVec, axisVec);
    const float height = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(lenSq)));

    const float hemiMass = kFourThirdsPi * r3 * density * 0.5f;
    const float cylMass = kPi * r2 * height * density;
    const float totalMass = hemiMass * 2.0f + cylMass;
    outProps->volume = totalMass;

    // Center of mass is midpoint of capsule segment
    outProps->centerOfMass = _mm_mul_ps(_mm_add_ps(capsule->vertexA, capsule->vertexB), _mm_set1_ps(kOneHalf));

    // Axial and transverse moments of inertia
    const float iAxial = (cylMass * kOneHalf + hemiMass * 0.4f * 2.0f) * r2;
    const float hemiOff = height * kOneHalf + r * kThreeEighths;
    const float iTrans = cylMass * (height * height * kOneTwelfth + r2 * kOneQuarter)
        + 2.0f * hemiMass * (hemiOff * hemiOff + r2 * (2.0f / 5.0f - 9.0f / 64.0f));

    // Rotate diagonal local inertia tensor to align X axis with capsule axis
    const float invLen = lenSq > 1e-12f ? (1.0f / height) : 0.0f;
    const __m128 dir = _mm_mul_ps(axisVec, _mm_set1_ps(invLen));
    const __m128 refX = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    const __m128 axisCross = cross3(refX, dir);
    const float w = 1.0f + dot3(refX, dir);

    __m128 q = _mm_set_ps(w, _mm_cvtss_f32(_mm_shuffle_ps(axisCross, axisCross, _MM_SHUFFLE(2, 2, 2, 2))),
        _mm_cvtss_f32(_mm_shuffle_ps(axisCross, axisCross, _MM_SHUFFLE(1, 1, 1, 1))),
        _mm_cvtss_f32(axisCross));
    const float qLenSq = dot3(q, q) + w * w;
    if (qLenSq > 1e-12f) {
        const float qInv = 1.0f / _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(qLenSq)));
        q = _mm_mul_ps(q, _mm_set1_ps(qInv));
    } else {
        q = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    }

    const float qx = _mm_cvtss_f32(q);
    const float qy = _mm_cvtss_f32(_mm_shuffle_ps(q, q, _MM_SHUFFLE(1, 1, 1, 1)));
    const float qz = _mm_cvtss_f32(_mm_shuffle_ps(q, q, _MM_SHUFFLE(2, 2, 2, 2)));
    const float qw = _mm_cvtss_f32(_mm_shuffle_ps(q, q, _MM_SHUFFLE(3, 3, 3, 3)));

    const __m128 col0 = _mm_set_ps(0.0f, 2.0f * (qx * qz - qw * qy), 2.0f * (qx * qy + qw * qz), 1.0f - 2.0f * (qy * qy + qz * qz));
    const __m128 col1 = _mm_set_ps(0.0f, 2.0f * (qy * qz + qw * qx), 1.0f - 2.0f * (qx * qx + qz * qz), 2.0f * (qx * qy - qw * qz));
    const __m128 col2 = _mm_set_ps(0.0f, 1.0f - 2.0f * (qx * qx + qy * qy), 2.0f * (qy * qz - qw * qx), 2.0f * (qx * qz + qw * qy));

    const __m128 d0 = _mm_set_ps(0.0f, 0.0f, 0.0f, iAxial);
    const __m128 d1 = _mm_set_ps(0.0f, 0.0f, iTrans, 0.0f);
    const __m128 d2 = _mm_set_ps(0.0f, iTrans, 0.0f, 0.0f);
    outProps->inertiaCol0 = mul3x3(col0, col1, col2, d0);
    outProps->inertiaCol1 = mul3x3(col0, col1, col2, d1);
    outProps->inertiaCol2 = mul3x3(col0, col1, col2, d2);
    outProps->inertiaCol3 = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
}

} // namespace wow
