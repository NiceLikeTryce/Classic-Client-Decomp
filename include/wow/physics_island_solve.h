#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct alignas(16) PhysicsIslandVec4 {
    float v[4];
};
static_assert(sizeof(PhysicsIslandVec4) == 16, "PhysicsIslandVec4 size");

struct alignas(16) PhysicsIslandPose {
    PhysicsIslandVec4 center;
    PhysicsIslandVec4 rotation;
};
static_assert(sizeof(PhysicsIslandPose) == 32, "PhysicsIslandPose size");

struct alignas(16) PhysicsIslandVel {
    PhysicsIslandVec4 linear;
    PhysicsIslandVec4 angular;
};
static_assert(sizeof(PhysicsIslandVel) == 32, "PhysicsIslandVel size");

struct alignas(16) PhysicsIslandMat4 {
    PhysicsIslandVec4 cols[4];
};
static_assert(sizeof(PhysicsIslandMat4) == 64, "PhysicsIslandMat4 size");

struct alignas(16) PhysicsIslandRigidBody {
    PhysicsIslandVec4 reserved0;
    PhysicsIslandVec4 position;
    PhysicsIslandVec4 orientation;
    PhysicsIslandVec4 linearVelocity;
    PhysicsIslandVec4 angularVelocity;
    PhysicsIslandVec4 sweepCenter;
    PhysicsIslandVec4 sweepOrientation;
    PhysicsIslandVec4 localCenterOfMass;
    PhysicsIslandVec4 prevSweepCenter;
    PhysicsIslandVec4 prevSweepOrientation;
    PhysicsIslandVec4 impulseAccum;
    uint8_t           localInertiaBlock[64];
    PhysicsIslandVec4 localInvInertiaCols[3];
    PhysicsIslandVec4 reserved18;
    PhysicsIslandVec4 forceAccum;
    PhysicsIslandVec4 torqueAccum;
    uint8_t           pad150[20];
    float             mass;
    float             invMass;
    float             gravityScale;
    float             linearDamping;
    float             angularDamping;
    uint32_t          pad178;
    float             sleepTime;
    uint8_t           pad180[44];
    uint8_t           bodyType;
    uint8_t           allowSleep;
    uint8_t           pad1AE[7];
    uint8_t           disableAngularClamp;
    uint8_t           pad1B6[10];
};
static_assert(sizeof(PhysicsIslandRigidBody) == 448, "PhysicsIslandRigidBody size");
static_assert(offsetof(PhysicsIslandRigidBody, position) == 16, "position offset");
static_assert(offsetof(PhysicsIslandRigidBody, linearVelocity) == 48, "linearVelocity offset");
static_assert(offsetof(PhysicsIslandRigidBody, sweepCenter) == 80, "sweepCenter offset");
static_assert(offsetof(PhysicsIslandRigidBody, localCenterOfMass) == 112, "localCenterOfMass offset");
static_assert(offsetof(PhysicsIslandRigidBody, prevSweepCenter) == 128, "prevSweepCenter offset");
static_assert(offsetof(PhysicsIslandRigidBody, localInertiaBlock) == 176, "localInertiaBlock offset");
static_assert(offsetof(PhysicsIslandRigidBody, localInvInertiaCols) == 240, "localInvInertiaCols offset");
static_assert(offsetof(PhysicsIslandRigidBody, forceAccum) == 304, "forceAccum offset");
static_assert(offsetof(PhysicsIslandRigidBody, mass) == 356, "mass offset");
static_assert(offsetof(PhysicsIslandRigidBody, invMass) == 360, "invMass offset");
static_assert(offsetof(PhysicsIslandRigidBody, gravityScale) == 364, "gravityScale offset");
static_assert(offsetof(PhysicsIslandRigidBody, linearDamping) == 368, "linearDamping offset");
static_assert(offsetof(PhysicsIslandRigidBody, angularDamping) == 372, "angularDamping offset");
static_assert(offsetof(PhysicsIslandRigidBody, sleepTime) == 380, "sleepTime offset");
static_assert(offsetof(PhysicsIslandRigidBody, bodyType) == 428, "bodyType offset");
static_assert(offsetof(PhysicsIslandRigidBody, allowSleep) == 429, "allowSleep offset");
static_assert(offsetof(PhysicsIslandRigidBody, disableAngularClamp) == 437, "disableAngularClamp offset");

struct PhysicsIslandWorld {
    uint8_t                 pad0[404];
    volatile int32_t        profilePrepTimeBits;
    volatile int32_t        profileVelSolveTimeBits;
    volatile int32_t        profilePosSolveTimeBits;
    uint8_t                 pad1A0[880];
    PhysicsIslandVec4       gravity;
    uint8_t                 pad520[216];
    PhysicsIslandRigidBody* bodies;
    uint8_t                 pad600[256];
    uint8_t*                jointsBase;
};
static_assert(offsetof(PhysicsIslandWorld, profilePrepTimeBits) == 404, "profilePrepTimeBits offset");
static_assert(offsetof(PhysicsIslandWorld, gravity) == 1296, "gravity offset");
static_assert(offsetof(PhysicsIslandWorld, bodies) == 1528, "bodies offset");
static_assert(offsetof(PhysicsIslandWorld, jointsBase) == 1792, "jointsBase offset");

struct PhysicsIslandStepContext {
    PhysicsIslandVec4 dtVec;
    PhysicsIslandVec4 invDtVec;
    PhysicsIslandVec4 dtRatioVec;
    int32_t           velocityIterations;
    int32_t           positionIterations;
    uint8_t           warmStarting;
    uint8_t           allowSleep;
    uint8_t           clearForces;
    uint8_t           pad3B[5];
    PhysicsIslandPose* poses;
    PhysicsIslandVel*  velocities;
    PhysicsIslandMat4* worldInvInertias;
};
static_assert(offsetof(PhysicsIslandStepContext, velocityIterations) == 48, "velocityIterations offset");
static_assert(offsetof(PhysicsIslandStepContext, poses) == 64, "poses offset");

struct PhysicsIslandSolver {
    PhysicsIslandWorld* world;
    uint8_t             contactSolver[72];
    PhysicsIslandVec4   dtVec;
    PhysicsIslandVec4   invDtVec;
    PhysicsIslandVec4   dtRatioVec;
    int32_t             velocityIterations;
    int32_t             positionIterations;
    uint8_t             warmStarting;
    uint8_t             allowSleep;
    uint8_t             clearForces;
    uint8_t             pad8B[5];
    int32_t*            bodyIndices;
    void*               pad98;
    int32_t*            jointIndices;
    PhysicsIslandPose*  poses;
    PhysicsIslandVel*   velocities;
    PhysicsIslandMat4*  worldInvInertias;
    int32_t             bodyCount;
    int32_t             jointCount;
    uint8_t             padC8[16];
    uint8_t             isAwake;
};
static_assert(offsetof(PhysicsIslandSolver, dtVec) == 80, "dtVec offset");
static_assert(offsetof(PhysicsIslandSolver, velocityIterations) == 128, "velocityIterations offset");
static_assert(offsetof(PhysicsIslandSolver, positionIterations) == 132, "positionIterations offset");
static_assert(offsetof(PhysicsIslandSolver, allowSleep) == 137, "allowSleep offset");
static_assert(offsetof(PhysicsIslandSolver, clearForces) == 138, "clearForces offset");
static_assert(offsetof(PhysicsIslandSolver, bodyIndices) == 144, "bodyIndices offset");
static_assert(offsetof(PhysicsIslandSolver, jointIndices) == 160, "jointIndices offset");
static_assert(offsetof(PhysicsIslandSolver, poses) == 168, "poses offset");
static_assert(offsetof(PhysicsIslandSolver, velocities) == 176, "velocities offset");
static_assert(offsetof(PhysicsIslandSolver, worldInvInertias) == 184, "worldInvInertias offset");
static_assert(offsetof(PhysicsIslandSolver, bodyCount) == 192, "bodyCount offset");
static_assert(offsetof(PhysicsIslandSolver, jointCount) == 196, "jointCount offset");
static_assert(offsetof(PhysicsIslandSolver, isAwake) == 216, "isAwake offset");

// Reconstructed from sub_1423EAD50 (REAL VA 0x1423EB950, 3295 bytes)
uint32_t PhysicsIslandSolveStep(PhysicsIslandSolver* solver);

}  // namespace wow
