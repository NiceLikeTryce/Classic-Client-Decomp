#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct alignas(16) PhysicsPosVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct alignas(16) PhysicsPosMat4 {
    PhysicsPosVec4 cols[4];
};

struct PhysicsPosBodyPose {
    PhysicsPosVec4 position;
    PhysicsPosVec4 rotation;
};

static_assert(sizeof(PhysicsPosBodyPose) == 32, "PhysicsPosBodyPose size mismatch");

struct PhysicsPosSolverState {
    uint8_t pad00[64];
    PhysicsPosBodyPose* poses;
};

static_assert(offsetof(PhysicsPosSolverState, poses) == 64, "PhysicsPosSolverState::poses offset mismatch");

struct alignas(16) PhysicsPosConstraintData {
    PhysicsPosMat4 localInvInertiaA;
    PhysicsPosMat4 localInvInertiaB;
    float invMassA;
    float invMassB;
    uint8_t pad88[48];
    int32_t bodyIndexA;
    int32_t bodyIndexB;
};

static_assert(offsetof(PhysicsPosConstraintData, invMassA) == 128, "PhysicsPosConstraintData::invMassA offset mismatch");
static_assert(offsetof(PhysicsPosConstraintData, invMassB) == 132, "PhysicsPosConstraintData::invMassB offset mismatch");
static_assert(offsetof(PhysicsPosConstraintData, bodyIndexA) == 184, "PhysicsPosConstraintData::bodyIndexA offset mismatch");
static_assert(offsetof(PhysicsPosConstraintData, bodyIndexB) == 188, "PhysicsPosConstraintData::bodyIndexB offset mismatch");

struct alignas(16) PhysicsPosJoint {
    uint8_t pad00[16];
    PhysicsPosVec4 anchorLocalA;
    PhysicsPosVec4 frameRotLocalA;
    PhysicsPosVec4 anchorLocalB;
    PhysicsPosVec4 frameRotLocalB;
    PhysicsPosVec4 localComA;
    PhysicsPosVec4 localComB;
    uint8_t pad70[384];
    float angularLockedFlag;
    float pad1F4;
    float linearLockedFlag;
    float pad1FC;
};

static_assert(offsetof(PhysicsPosJoint, anchorLocalA) == 16, "PhysicsPosJoint::anchorLocalA offset mismatch");
static_assert(offsetof(PhysicsPosJoint, frameRotLocalA) == 32, "PhysicsPosJoint::frameRotLocalA offset mismatch");
static_assert(offsetof(PhysicsPosJoint, anchorLocalB) == 48, "PhysicsPosJoint::anchorLocalB offset mismatch");
static_assert(offsetof(PhysicsPosJoint, frameRotLocalB) == 64, "PhysicsPosJoint::frameRotLocalB offset mismatch");
static_assert(offsetof(PhysicsPosJoint, localComA) == 80, "PhysicsPosJoint::localComA offset mismatch");
static_assert(offsetof(PhysicsPosJoint, localComB) == 96, "PhysicsPosJoint::localComB offset mismatch");
static_assert(offsetof(PhysicsPosJoint, angularLockedFlag) == 496, "PhysicsPosJoint::angularLockedFlag offset mismatch");
static_assert(offsetof(PhysicsPosJoint, linearLockedFlag) == 504, "PhysicsPosJoint::linearLockedFlag offset mismatch");

PhysicsPosBodyPose* PhysicsJointSolvePositionError(const PhysicsPosJoint* joint,
                                                   PhysicsPosSolverState* state,
                                                   const PhysicsPosConstraintData* data);

} // namespace wow
