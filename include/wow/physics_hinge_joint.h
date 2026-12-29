#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct alignas(16) PhysicsHingeVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(PhysicsHingeVec4) == 16, "PhysicsHingeVec4 size mismatch");

struct alignas(16) PhysicsHingeMat4 {
    PhysicsHingeVec4 col0;
    PhysicsHingeVec4 col1;
    PhysicsHingeVec4 col2;
    PhysicsHingeVec4 col3;
};
static_assert(sizeof(PhysicsHingeMat4) == 64, "PhysicsHingeMat4 size mismatch");

struct alignas(16) PhysicsHingeBodyState {
    uint8_t pad00[32];
    PhysicsHingeVec4 orientation;        // 0x20 (32)
    uint8_t pad30[64];
    PhysicsHingeVec4 localCenterOfMass;  // 0x70 (112)
};
static_assert(offsetof(PhysicsHingeBodyState, orientation) == 32, "PhysicsHingeBodyState::orientation");
static_assert(offsetof(PhysicsHingeBodyState, localCenterOfMass) == 112, "PhysicsHingeBodyState::localCenterOfMass");

struct PhysicsHingeBodyPair {
    uint8_t pad00[128];
    float invMassA;                      // 0x80 (128)
    float invMassB;                      // 0x84 (132)
    uint8_t pad88[48];
    int32_t bodyIndexA;                  // 0xB8 (184)
    int32_t bodyIndexB;                  // 0xBC (188)
};
static_assert(offsetof(PhysicsHingeBodyPair, invMassA) == 128, "PhysicsHingeBodyPair::invMassA");
static_assert(offsetof(PhysicsHingeBodyPair, invMassB) == 132, "PhysicsHingeBodyPair::invMassB");
static_assert(offsetof(PhysicsHingeBodyPair, bodyIndexA) == 184, "PhysicsHingeBodyPair::bodyIndexA");
static_assert(offsetof(PhysicsHingeBodyPair, bodyIndexB) == 188, "PhysicsHingeBodyPair::bodyIndexB");

struct alignas(16) PhysicsHingeVelocityPair {
    PhysicsHingeVec4 linearVelocity;
    PhysicsHingeVec4 angularVelocity;
};
static_assert(sizeof(PhysicsHingeVelocityPair) == 32, "PhysicsHingeVelocityPair size mismatch");

struct alignas(16) PhysicsHingeSolverContext {
    PhysicsHingeVec4 stepDt;             // 0x00 (0)
    PhysicsHingeVec4 pad10;              // 0x10 (16)
    PhysicsHingeVec4 warmStartScale;     // 0x20 (32)
    uint8_t pad30[8];                    // 0x30 (48)
    uint8_t enableWarmStart;             // 0x38 (56)
    uint8_t pad39[15];                   // 0x39 (57)
    PhysicsHingeVelocityPair* velocities;// 0x48 (72)
    PhysicsHingeMat4* worldInvInertias;  // 0x50 (80)
};
static_assert(offsetof(PhysicsHingeSolverContext, warmStartScale) == 32, "PhysicsHingeSolverContext::warmStartScale");
static_assert(offsetof(PhysicsHingeSolverContext, enableWarmStart) == 56, "PhysicsHingeSolverContext::enableWarmStart");
static_assert(offsetof(PhysicsHingeSolverContext, velocities) == 72, "PhysicsHingeSolverContext::velocities");
static_assert(offsetof(PhysicsHingeSolverContext, worldInvInertias) == 80, "PhysicsHingeSolverContext::worldInvInertias");

enum class PhysicsHingeLimitState : uint8_t {
    Disabled = 0,
    Free = 1,
    AtLower = 2,
    AtUpper = 3,
    Locked = 4,
};

enum class PhysicsHingeMotorMode : uint8_t {
    Off = 0,
    Spring = 1,
    Velocity = 2,
};

struct alignas(16) PhysicsHingeJoint {
    uint8_t pad00[16];
    PhysicsHingeVec4 localAnchorA;           // 0x10 (16)
    PhysicsHingeVec4 localOrientA;           // 0x20 (32)
    PhysicsHingeVec4 localAnchorB;           // 0x30 (48)
    PhysicsHingeVec4 localOrientB;           // 0x40 (64)
    PhysicsHingeVec4 cachedComA;             // 0x50 (80)
    PhysicsHingeVec4 cachedComB;             // 0x60 (96)
    PhysicsHingeMat4 invEffectiveMassLinear; // 0x70 (112)
    PhysicsHingeVec4 worldHingeAxis;         // 0xB0 (176)
    PhysicsHingeVec4 invInertiaAxisA;        // 0xC0 (192)
    PhysicsHingeVec4 invInertiaAxisB;        // 0xD0 (208)
    PhysicsHingeMat4 skewArmA;               // 0xE0 (224)
    PhysicsHingeMat4 skewArmB;               // 0x120 (288)
    PhysicsHingeMat4 negSkewInvInertiaA;     // 0x160 (352)
    PhysicsHingeMat4 negSkewInvInertiaB;     // 0x1A0 (416)
    PhysicsHingeMat4 perpAngularBasis;       // 0x1E0 (480)
    PhysicsHingeMat4 invPerpAngularMass;     // 0x220 (544)
    float motorEffectiveMass;                // 0x260 (608)
    uint8_t pad264[12];
    PhysicsHingeVec4 warmPerpAngularImpulse; // 0x270 (624)
    PhysicsHingeVec4 warmLinearImpulse;      // 0x280 (640)
    float warmMotorImpulse;                  // 0x290 (656)
    float warmLimitImpulse;                  // 0x294 (660)
    float motorBias;                         // 0x298 (664)
    float motorSoftness;                     // 0x29C (668)
    float springFrequencyHz;                 // 0x2A0 (672)
    float springDampingRatio;                // 0x2A4 (676)
    PhysicsHingeMotorMode motorMode;         // 0x2A8 (680)
    uint8_t pad2A9[3];
    float maxMotorTorque;                    // 0x2AC (684)
    float targetMotorVelocity;               // 0x2B0 (688)
    float targetSpringAngle;                 // 0x2B4 (692)
    float axisAngularEffectiveMass;          // 0x2B8 (696)
    PhysicsHingeLimitState limitState;       // 0x2BC (700)
    uint8_t pad2BD[11];
    float referenceAngle;                    // 0x2C8 (712)
    float halfAngleLimit;                    // 0x2CC (716)
    float activeMaxMotorImpulse;             // 0x2D0 (720)
};
static_assert(offsetof(PhysicsHingeJoint, localAnchorA) == 16, "PhysicsHingeJoint::localAnchorA");
static_assert(offsetof(PhysicsHingeJoint, cachedComA) == 80, "PhysicsHingeJoint::cachedComA");
static_assert(offsetof(PhysicsHingeJoint, invEffectiveMassLinear) == 112, "PhysicsHingeJoint::invEffectiveMassLinear");
static_assert(offsetof(PhysicsHingeJoint, worldHingeAxis) == 176, "PhysicsHingeJoint::worldHingeAxis");
static_assert(offsetof(PhysicsHingeJoint, skewArmA) == 224, "PhysicsHingeJoint::skewArmA");
static_assert(offsetof(PhysicsHingeJoint, negSkewInvInertiaA) == 352, "PhysicsHingeJoint::negSkewInvInertiaA");
static_assert(offsetof(PhysicsHingeJoint, perpAngularBasis) == 480, "PhysicsHingeJoint::perpAngularBasis");
static_assert(offsetof(PhysicsHingeJoint, invPerpAngularMass) == 544, "PhysicsHingeJoint::invPerpAngularMass");
static_assert(offsetof(PhysicsHingeJoint, motorEffectiveMass) == 608, "PhysicsHingeJoint::motorEffectiveMass");
static_assert(offsetof(PhysicsHingeJoint, warmPerpAngularImpulse) == 624, "PhysicsHingeJoint::warmPerpAngularImpulse");
static_assert(offsetof(PhysicsHingeJoint, warmLinearImpulse) == 640, "PhysicsHingeJoint::warmLinearImpulse");
static_assert(offsetof(PhysicsHingeJoint, warmMotorImpulse) == 656, "PhysicsHingeJoint::warmMotorImpulse");
static_assert(offsetof(PhysicsHingeJoint, motorMode) == 680, "PhysicsHingeJoint::motorMode");
static_assert(offsetof(PhysicsHingeJoint, axisAngularEffectiveMass) == 696, "PhysicsHingeJoint::axisAngularEffectiveMass");
static_assert(offsetof(PhysicsHingeJoint, limitState) == 700, "PhysicsHingeJoint::limitState");
static_assert(offsetof(PhysicsHingeJoint, referenceAngle) == 712, "PhysicsHingeJoint::referenceAngle");
static_assert(offsetof(PhysicsHingeJoint, activeMaxMotorImpulse) == 720, "PhysicsHingeJoint::activeMaxMotorImpulse");

uint64_t PhysicsHingeJointPreSolve(
    PhysicsHingeJoint* joint,
    const PhysicsHingeBodyState* bodyA,
    const PhysicsHingeBodyState* bodyB,
    const PhysicsHingeBodyPair* pair,
    const PhysicsHingeSolverContext* solver);

} // namespace wow
