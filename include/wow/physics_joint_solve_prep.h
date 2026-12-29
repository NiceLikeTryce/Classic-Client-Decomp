#pragma once

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

struct PhysicsJointBodyState {
    __m128 pad00;           // +0
    __m128 position;        // +16
    __m128 orientation;     // +32
    __m128 pad30[4];        // +48..111
    __m128 localCenter;     // +112
    __m128 pad80[3];        // +128..175
    __m128 invInertiaCols[3];// +176, +192, +208
    uint8_t padE0[204];
    uint8_t motionType;     // +428 (0 = dynamic)
    uint8_t pad1AD[19];
};
static_assert(sizeof(PhysicsJointBodyState) == 448, "PhysicsJointBodyState size mismatch");
static_assert(offsetof(PhysicsJointBodyState, orientation) == 32, "PhysicsJointBodyState::orientation");
static_assert(offsetof(PhysicsJointBodyState, localCenter) == 112, "PhysicsJointBodyState::localCenter");
static_assert(offsetof(PhysicsJointBodyState, invInertiaCols) == 176, "PhysicsJointBodyState::invInertiaCols");
static_assert(offsetof(PhysicsJointBodyState, motionType) == 428, "PhysicsJointBodyState::motionType");

struct PhysicsJointLinkMeta {
    uint8_t pad00[128];
    float invMassA;      // +128
    float invMassB;      // +132
    uint8_t pad88[48];
    int32_t bodyIndexA;  // +184
    int32_t bodyIndexB;  // +188
};
static_assert(offsetof(PhysicsJointLinkMeta, invMassA) == 128, "PhysicsJointLinkMeta::invMassA");
static_assert(offsetof(PhysicsJointLinkMeta, bodyIndexA) == 184, "PhysicsJointLinkMeta::bodyIndexA");
static_assert(offsetof(PhysicsJointLinkMeta, bodyIndexB) == 188, "PhysicsJointLinkMeta::bodyIndexB");

struct PhysicsJointBodyPose {
    __m128 pos;
    __m128 quat;
};
static_assert(sizeof(PhysicsJointBodyPose) == 32, "PhysicsJointBodyPose size mismatch");

struct PhysicsJointBodyVel {
    __m128 linear;
    __m128 angular;
};
static_assert(sizeof(PhysicsJointBodyVel) == 32, "PhysicsJointBodyVel size mismatch");

struct PhysicsJointInvInertiaMat {
    __m128 cols[4];
};
static_assert(sizeof(PhysicsJointInvInertiaMat) == 64, "PhysicsJointInvInertiaMat size mismatch");

struct PhysicsJointSolverContext {
    __m128 dtVec;                        // +0 (a5[0])
    __m128 invDtVec;                     // +16 (a5[1])
    __m128 warmStartScale;               // +32 (a5[2])
    uint64_t pad30;                      // +48
    uint8_t warmStartEnabled;            // +56 (a5[3].i8[8])
    uint8_t pad39[7];
    PhysicsJointBodyPose* poses;         // +64 (a5[4].u64[0])
    PhysicsJointBodyVel* velocities;     // +72 (a5[4].u64[1])
    PhysicsJointInvInertiaMat* inertias; // +80 (a5[5].u64[0])
    uint64_t pad58;
};
static_assert(offsetof(PhysicsJointSolverContext, warmStartEnabled) == 56, "PhysicsJointSolverContext::warmStartEnabled");
static_assert(offsetof(PhysicsJointSolverContext, poses) == 64, "PhysicsJointSolverContext::poses");
static_assert(offsetof(PhysicsJointSolverContext, velocities) == 72, "PhysicsJointSolverContext::velocities");
static_assert(offsetof(PhysicsJointSolverContext, inertias) == 80, "PhysicsJointSolverContext::inertias");

struct PhysicsJointPrepState {
    __m128 pad00;              // +0
    __m128 localAnchorA;       // +16
    __m128 localRotA;          // +32
    __m128 localAnchorB;       // +48
    __m128 localRotB;          // +64
    __m128 centerA;            // +80
    __m128 centerB;            // +96
    __m128 angEffMass[4];      // +112..175
    __m128 angImpulse;         // +176
    __m128 maxTorqueLimit;     // +192
    __m128 maxTorqueLimitSq;   // +208
    __m128 linEffMass[4];      // +224..287
    __m128 linImpulse;         // +288
    __m128 skewMatA[4];        // +304..367
    __m128 skewMatB[4];        // +368..431
    __m128 angGamma;           // +432
    __m128 angBias;            // +448
    __m128 linGamma;           // +464
    __m128 linBias;            // +480
    float angFrequency;        // +496
    float angDamping;          // +500
    float linFrequency;        // +504
    float linDamping;          // +508
};
static_assert(offsetof(PhysicsJointPrepState, angEffMass) == 112, "PhysicsJointPrepState::angEffMass");
static_assert(offsetof(PhysicsJointPrepState, linEffMass) == 224, "PhysicsJointPrepState::linEffMass");
static_assert(offsetof(PhysicsJointPrepState, skewMatA) == 304, "PhysicsJointPrepState::skewMatA");
static_assert(offsetof(PhysicsJointPrepState, skewMatB) == 368, "PhysicsJointPrepState::skewMatB");
static_assert(offsetof(PhysicsJointPrepState, angFrequency) == 496, "PhysicsJointPrepState::angFrequency");
static_assert(offsetof(PhysicsJointPrepState, linDamping) == 508, "PhysicsJointPrepState::linDamping");

PhysicsJointBodyVel* PhysicsJointSolveVelocityPrep(
    PhysicsJointPrepState* joint,
    const PhysicsJointBodyState* bodyA,
    const PhysicsJointBodyState* bodyB,
    const PhysicsJointLinkMeta* meta,
    const PhysicsJointSolverContext* ctx);

} // namespace wow
