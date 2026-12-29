#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct alignas(16) PhysicsConeVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct alignas(16) PhysicsConeMat4 {
    PhysicsConeVec4 cols[4];
};

struct PhysicsConeBody {
    uint8_t pad00[112];
    PhysicsConeVec4 localCenterOfMass;
};

static_assert(offsetof(PhysicsConeBody, localCenterOfMass) == 112, "PhysicsConeBody::localCenterOfMass offset mismatch");

struct PhysicsConeBodyPose {
    PhysicsConeVec4 position;
    PhysicsConeVec4 rotation;
};

static_assert(sizeof(PhysicsConeBodyPose) == 32, "PhysicsConeBodyPose size mismatch");

struct PhysicsConeBodyVelocity {
    PhysicsConeVec4 linearVelocity;
    PhysicsConeVec4 angularVelocity;
};

static_assert(sizeof(PhysicsConeBodyVelocity) == 32, "PhysicsConeBodyVelocity size mismatch");

struct PhysicsConeConstraintDesc {
    uint8_t pad00[128];
    float invMassA;
    float invMassB;
    uint8_t pad88[48];
    int32_t bodyIndexA;
    int32_t bodyIndexB;
};

static_assert(offsetof(PhysicsConeConstraintDesc, invMassA) == 128, "PhysicsConeConstraintDesc::invMassA offset mismatch");
static_assert(offsetof(PhysicsConeConstraintDesc, invMassB) == 132, "PhysicsConeConstraintDesc::invMassB offset mismatch");
static_assert(offsetof(PhysicsConeConstraintDesc, bodyIndexA) == 184, "PhysicsConeConstraintDesc::bodyIndexA offset mismatch");
static_assert(offsetof(PhysicsConeConstraintDesc, bodyIndexB) == 188, "PhysicsConeConstraintDesc::bodyIndexB offset mismatch");

struct PhysicsConeSolverContext {
    PhysicsConeVec4 stepTime;
    PhysicsConeVec4 invStepTime;
    PhysicsConeVec4 warmStartScale;
    uint8_t pad30[8];
    uint8_t enableWarmStart;
    uint8_t pad39[7];
    PhysicsConeBodyPose* poses;
    PhysicsConeBodyVelocity* velocities;
    const PhysicsConeMat4* worldInvInertias;
    uint64_t pad58;
};

static_assert(offsetof(PhysicsConeSolverContext, warmStartScale) == 32, "PhysicsConeSolverContext::warmStartScale offset mismatch");
static_assert(offsetof(PhysicsConeSolverContext, enableWarmStart) == 56, "PhysicsConeSolverContext::enableWarmStart offset mismatch");
static_assert(offsetof(PhysicsConeSolverContext, poses) == 64, "PhysicsConeSolverContext::poses offset mismatch");
static_assert(offsetof(PhysicsConeSolverContext, velocities) == 72, "PhysicsConeSolverContext::velocities offset mismatch");
static_assert(offsetof(PhysicsConeSolverContext, worldInvInertias) == 80, "PhysicsConeSolverContext::worldInvInertias offset mismatch");

struct alignas(16) PhysicsConeTwistJoint {
    uint8_t pad00[16];
    PhysicsConeVec4 anchorLocalA;
    PhysicsConeVec4 frameRotLocalA;
    PhysicsConeVec4 anchorLocalB;
    PhysicsConeVec4 frameRotLocalB;
    PhysicsConeVec4 cachedComA;
    PhysicsConeVec4 cachedComB;
    PhysicsConeVec4 linearImpulse;
    PhysicsConeVec4 motorAngularImpulse;
    float twistImpulse;
    float swingImpulse;
    uint64_t pad98;
    PhysicsConeMat4 skewA;
    PhysicsConeMat4 skewB;
    PhysicsConeMat4 invInertiaSkewA;
    PhysicsConeMat4 invInertiaSkewB;
    PhysicsConeVec4 twistAxis;
    PhysicsConeVec4 invIA_twistAxis;
    PhysicsConeVec4 invIB_twistAxis;
    PhysicsConeVec4 swingAxis;
    PhysicsConeVec4 invIA_swingAxis;
    PhysicsConeVec4 invIB_swingAxis;
    PhysicsConeMat4 linearEffectiveMass;
    PhysicsConeMat4 motorEffectiveMass;
    float twistEffectiveMass;
    float swingEffectiveMass;
    float motorMaxImpulse;
    uint32_t pad28C;
    PhysicsConeVec4 motorTargetVelocity;
    PhysicsConeVec4 motorTargetQuat;
    PhysicsConeVec4 motorBias;
    PhysicsConeVec4 motorSoftness;
    PhysicsConeVec4 motorFrequency;
    PhysicsConeVec4 motorDamping;
    float twistMinAngle;
    float twistMaxAngle;
    float swingLimitAngle;
    uint8_t motorMode;
    uint8_t twistLimitState;
    uint8_t swingLimitState;
    uint8_t pad2FF;
    PhysicsConeVec4 motorImpulseClamp;
};

static_assert(offsetof(PhysicsConeTwistJoint, anchorLocalA) == 16, "PhysicsConeTwistJoint::anchorLocalA offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, cachedComA) == 80, "PhysicsConeTwistJoint::cachedComA offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, linearImpulse) == 112, "PhysicsConeTwistJoint::linearImpulse offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, twistImpulse) == 144, "PhysicsConeTwistJoint::twistImpulse offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, skewA) == 160, "PhysicsConeTwistJoint::skewA offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, twistAxis) == 416, "PhysicsConeTwistJoint::twistAxis offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, swingAxis) == 464, "PhysicsConeTwistJoint::swingAxis offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, linearEffectiveMass) == 512, "PhysicsConeTwistJoint::linearEffectiveMass offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, motorEffectiveMass) == 576, "PhysicsConeTwistJoint::motorEffectiveMass offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, twistEffectiveMass) == 640, "PhysicsConeTwistJoint::twistEffectiveMass offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, motorMode) == 764, "PhysicsConeTwistJoint::motorMode offset mismatch");
static_assert(offsetof(PhysicsConeTwistJoint, motorImpulseClamp) == 768, "PhysicsConeTwistJoint::motorImpulseClamp offset mismatch");

PhysicsConeBodyVelocity* PhysicsConeTwistJointPreSolve(PhysicsConeTwistJoint* joint,
                                                       const PhysicsConeBody* bodyA,
                                                       const PhysicsConeBody* bodyB,
                                                       const PhysicsConeConstraintDesc* desc,
                                                       const PhysicsConeSolverContext* ctx);

} // namespace wow
