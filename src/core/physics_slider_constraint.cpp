// Real 1-to-1 C++ rebuild of 0x1424131B0 (1,272B, core):
// 3D physics prismatic/slider joint constraint velocity solver step.
#include "wow/core.h"
#include "wow/math.h"

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct PhysicsBodyState {
    __m128 linearVel;  // +0x00
    __m128 angularVel; // +0x10
};
static_assert(sizeof(PhysicsBodyState) == 0x20, "PhysicsBodyState size");

struct PhysicsMat3x4 {
    __m128 col0; // +0x00
    __m128 col1; // +0x10
    __m128 col2; // +0x20
    __m128 col3; // +0x30
};
static_assert(sizeof(PhysicsMat3x4) == 0x40, "PhysicsMat3x4 size");

struct PhysicsSolverContext {
    __m128            stepLimitVec; // +0x00
    std::uint8_t      pad10[0x38];
    PhysicsBodyState* bodies;       // +0x48
    PhysicsMat3x4*    invInertia;   // +0x50
};
static_assert(offsetof(PhysicsSolverContext, bodies) == 0x48, "bodies offset");
static_assert(offsetof(PhysicsSolverContext, invInertia) == 0x50, "invInertia offset");

struct PhysicsPairEntry {
    std::uint8_t pad00[0x80];
    float        invMassA; // +0x80
    float        invMassB; // +0x84
    std::uint8_t pad88[0x30];
    std::int32_t bodyIdxA; // +0xB8
    std::int32_t bodyIdxB; // +0xBC
};
static_assert(offsetof(PhysicsPairEntry, invMassA) == 0x80, "invMassA offset");
static_assert(offsetof(PhysicsPairEntry, bodyIdxA) == 0xB8, "bodyIdxA offset");

struct PhysicsSliderJoint {
    std::uint8_t pad00[0x70];
    __m128       angularEffMass[3];  // +0x70..+0x9F
    std::uint8_t padA0[0x10];
    __m128       axisWorld;          // +0xB0
    __m128       angularJacA;        // +0xC0
    __m128       angularJacB;        // +0xD0
    __m128       perpJacA[3];        // +0xE0..+0x10F
    std::uint8_t pad110[0x10];
    __m128       perpJacB[3];        // +0x120..+0x14F
    std::uint8_t pad150[0x10];
    __m128       linAngCouplingA[3]; // +0x160..+0x18F
    std::uint8_t pad190[0x10];
    __m128       linAngCouplingB[3]; // +0x1A0..+0x1CF
    std::uint8_t pad1D0[0x10];
    __m128       motorJac[3];        // +0x1E0..+0x20F
    std::uint8_t pad210[0x10];
    __m128       motorEffMass[3];    // +0x220..+0x24F
    std::uint8_t pad250[0x10];
    float        invEffMassAxis;     // +0x260
    std::uint8_t pad264[0x0C];
    __m128       accumMotorImpulse;  // +0x270
    __m128       accumPerpImpulse;   // +0x280
    float        accumAxisImpulse;   // +0x290
    float        accumLimitImpulse;  // +0x294
    float        axisBias;           // +0x298
    float        axisCfm;            // +0x29C
    std::uint8_t pad2A0[0x18];
    float        invLimitEffMass;    // +0x2B8
    std::uint8_t limitMode;          // +0x2BC (0/1=off, 2=min0, 3=max0, 4=free)
    std::uint8_t pad2BD[0x13];
    float        maxImpulseScale;    // +0x2D0
};
static_assert(offsetof(PhysicsSliderJoint, axisWorld) == 0xB0, "axisWorld offset");
static_assert(offsetof(PhysicsSliderJoint, accumAxisImpulse) == 0x290, "accumAxisImpulse offset");
static_assert(offsetof(PhysicsSliderJoint, limitMode) == 0x2BC, "limitMode offset");
static_assert(offsetof(PhysicsSliderJoint, maxImpulseScale) == 0x2D0, "maxImpulseScale offset");

static __forceinline float dot3_sse(__m128 a, __m128 b) noexcept {
    __m128 p = _mm_mul_ps(a, b);
    __m128 py = _mm_shuffle_ps(p, p, _MM_SHUFFLE(1, 1, 1, 1));
    __m128 px = _mm_shuffle_ps(p, p, _MM_SHUFFLE(0, 0, 0, 0));
    __m128 pz = _mm_shuffle_ps(p, p, _MM_SHUFFLE(2, 2, 2, 2));
    return _mm_cvtss_f32(_mm_add_ps(_mm_add_ps(py, px), pz));
}

static __forceinline __m128 mul_mat3_vec(__m128 c0, __m128 c1, __m128 c2, __m128 v) noexcept {
    __m128 vx = _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0));
    __m128 vy = _mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1));
    __m128 vz = _mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2));
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(vy, c1), _mm_mul_ps(vx, c0)), _mm_mul_ps(vz, c2));
}

// 0x1424131B0 (1272B) - PhysicsSliderConstraint_SolveVelocity
void __fastcall PhysicsSliderConstraint_SolveVelocity(
    PhysicsSliderJoint* joint,
    PhysicsSolverContext* ctx,
    const PhysicsPairEntry* pair) noexcept {
    const std::int64_t idxA = pair->bodyIdxA;
    const std::int64_t idxB = pair->bodyIdxB;
    const __m128 invMassAV = _mm_set1_ps(pair->invMassA);
    const __m128 invMassBV = _mm_set1_ps(pair->invMassB);

    __m128 linA = ctx->bodies[idxA].linearVel;
    __m128 angA = ctx->bodies[idxA].angularVel;
    __m128 linB = ctx->bodies[idxB].linearVel;
    __m128 angB = ctx->bodies[idxB].angularVel;

    const PhysicsMat3x4 inertiaA = ctx->invInertia[idxA];
    const PhysicsMat3x4 inertiaB = ctx->invInertia[idxB];

    // Axis motor / friction constraint solve
    const float oldAxisImpulse = joint->accumAxisImpulse;
    const float maxImp = _mm_cvtss_f32(ctx->stepLimitVec) * joint->maxImpulseScale;
    const float relAxisVel = dot3_sse(joint->axisWorld, _mm_sub_ps(angB, angA));
    const float axisDelta = (relAxisVel + joint->axisBias + oldAxisImpulse * joint->axisCfm) * joint->invEffMassAxis;
    float newAxisImpulse = oldAxisImpulse - axisDelta;
    if (newAxisImpulse > maxImp) newAxisImpulse = maxImp;
    if (newAxisImpulse < -maxImp) newAxisImpulse = -maxImp;
    joint->accumAxisImpulse = newAxisImpulse;

    const __m128 dAxis = _mm_set1_ps(newAxisImpulse - oldAxisImpulse);
    angB = _mm_add_ps(angB, _mm_mul_ps(dAxis, joint->angularJacB));
    angA = _mm_sub_ps(angA, _mm_mul_ps(dAxis, joint->angularJacA));

    // Optional angular limit solve
    if (joint->limitMode > 1) {
        const float relLimitVel = dot3_sse(joint->axisWorld, _mm_sub_ps(angB, angA));
        const float delta = -(relLimitVel * joint->invLimitEffMass);
        if (joint->limitMode == 4) {
            joint->accumLimitImpulse += delta;
        } else {
            const float oldLim = joint->accumLimitImpulse;
            float newLim = oldLim + delta;
            if (joint->limitMode == 2) {
                if (newLim < 0.0f) newLim = 0.0f;
            } else if (joint->limitMode == 3) {
                if (newLim > 0.0f) newLim = 0.0f;
            }
            joint->accumLimitImpulse = newLim;
            const __m128 dLim = _mm_set1_ps(newLim - oldLim);
            angB = _mm_add_ps(angB, _mm_mul_ps(dLim, joint->angularJacB));
            angA = _mm_sub_ps(angA, _mm_mul_ps(dLim, joint->angularJacA));
        }
    }

    // 3-DOF motor angular impulse solve
    const __m128 motorErr = mul_mat3_vec(joint->motorJac[0], joint->motorJac[1], joint->motorJac[2], _mm_sub_ps(angB, angA));
    const __m128 negZero = _mm_set1_ps(-0.0f);
    const __m128 motorImp = mul_mat3_vec(joint->motorEffMass[0], joint->motorEffMass[1], joint->motorEffMass[2], _mm_xor_ps(motorErr, negZero));
    joint->accumMotorImpulse = _mm_add_ps(joint->accumMotorImpulse, motorImp);

    const float t0 = dot3_sse(joint->motorJac[0], motorImp);
    const float t1 = dot3_sse(joint->motorJac[1], motorImp);
    const float t2 = dot3_sse(joint->motorJac[2], motorImp);
    const __m128 torqueVec = _mm_set_ps(0.0f, t2, t1, t0);
    angB = _mm_add_ps(angB, mul_mat3_vec(inertiaB.col0, inertiaB.col1, inertiaB.col2, torqueVec));
    angA = _mm_sub_ps(angA, mul_mat3_vec(inertiaA.col0, inertiaA.col1, inertiaA.col2, torqueVec));

    // 3-DOF perpendicular constraint impulse solve
    const __m128 perpTermB = mul_mat3_vec(joint->perpJacB[0], joint->perpJacB[1], joint->perpJacB[2], angB);
    const __m128 perpTermA = mul_mat3_vec(joint->perpJacA[0], joint->perpJacA[1], joint->perpJacA[2], angA);
    const __m128 perpErr = _mm_sub_ps(_mm_add_ps(perpTermB, _mm_sub_ps(linB, linA)), perpTermA);
    const __m128 perpImp = mul_mat3_vec(
        joint->angularEffMass[0], joint->angularEffMass[1], joint->angularEffMass[2],
        _mm_xor_ps(perpErr, negZero));
    joint->accumPerpImpulse = _mm_add_ps(joint->accumPerpImpulse, perpImp);

    linA = _mm_sub_ps(linA, _mm_mul_ps(perpImp, invMassAV));
    angA = _mm_sub_ps(angA, mul_mat3_vec(joint->linAngCouplingA[0], joint->linAngCouplingA[1], joint->linAngCouplingA[2], perpImp));
    linB = _mm_add_ps(linB, _mm_mul_ps(perpImp, invMassBV));
    angB = _mm_add_ps(angB, mul_mat3_vec(joint->linAngCouplingB[0], joint->linAngCouplingB[1], joint->linAngCouplingB[2], perpImp));

    ctx->bodies[idxA].linearVel = linA;
    ctx->bodies[idxA].angularVel = angA;
    ctx->bodies[idxB].linearVel = linB;
    ctx->bodies[idxB].angularVel = angB;
}

} // namespace wow
