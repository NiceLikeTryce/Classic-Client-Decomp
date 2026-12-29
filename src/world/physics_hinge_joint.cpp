#include "wow/physics_hinge_joint.h"

#include <cfloat>
#include <cmath>

namespace wow {

extern PhysicsHingeMat4* PhysicsInvertMat2x2Embedded(PhysicsHingeMat4* outInv, const PhysicsHingeMat4* inMat);
extern PhysicsHingeMat4* PhysicsInvertMat3x3Embedded(PhysicsHingeMat4* outInv, const PhysicsHingeMat4* inMat);
extern float PhysicsComputeHingeHalfAngle(float zComponent, float wComponent);

namespace {

constexpr float kHingeEpsilon = 1.1920929e-7f;
constexpr float kTwoPi = 6.2831854820251465f;
constexpr float kFourPi = 12.566370964050293f;
constexpr float kLockedLimitThresholdRad = 0.034906585f;

PhysicsHingeVec4 VecAdd(const PhysicsHingeVec4& a, const PhysicsHingeVec4& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
}

PhysicsHingeVec4 VecSub(const PhysicsHingeVec4& a, const PhysicsHingeVec4& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w};
}

PhysicsHingeVec4 VecScale(const PhysicsHingeVec4& v, float s) {
    return {v.x * s, v.y * s, v.z * s, v.w * s};
}

PhysicsHingeVec4 VecCross(const PhysicsHingeVec4& a, const PhysicsHingeVec4& b) {
    return {
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x,
        0.0f
    };
}

float VecDot3(const PhysicsHingeVec4& a, const PhysicsHingeVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

PhysicsHingeVec4 QuatMul(const PhysicsHingeVec4& q1, const PhysicsHingeVec4& q2) {
    return {
        q1.w * q2.x + q1.x * q2.w + q1.y * q2.z - q1.z * q2.y,
        q1.w * q2.y - q1.x * q2.z + q1.y * q2.w + q1.z * q2.x,
        q1.w * q2.z + q1.x * q2.y - q1.y * q2.x + q1.z * q2.w,
        q1.w * q2.w - q1.x * q2.x - q1.y * q2.y - q1.z * q2.z
    };
}

PhysicsHingeVec4 QuatConjugate(const PhysicsHingeVec4& q) {
    return {-q.x, -q.y, -q.z, q.w};
}

PhysicsHingeVec4 QuatRotateVec(const PhysicsHingeVec4& q, const PhysicsHingeVec4& v) {
    PhysicsHingeVec4 t = VecScale(VecCross(q, v), 2.0f);
    return VecAdd(v, VecAdd(VecScale(t, q.w), VecCross(q, t)));
}

PhysicsHingeVec4 Mat3MulVec(const PhysicsHingeMat4& m, const PhysicsHingeVec4& v) {
    return {
        m.col0.x * v.x + m.col1.x * v.y + m.col2.x * v.z,
        m.col0.y * v.x + m.col1.y * v.y + m.col2.y * v.z,
        m.col0.z * v.x + m.col1.z * v.y + m.col2.z * v.z,
        0.0f
    };
}

PhysicsHingeVec4 Mat3TransposeMulVec(const PhysicsHingeMat4& m, const PhysicsHingeVec4& v) {
    return {
        VecDot3(m.col0, v),
        VecDot3(m.col1, v),
        VecDot3(m.col2, v),
        0.0f
    };
}

PhysicsHingeMat4 Mat3MulMat3(const PhysicsHingeMat4& a, const PhysicsHingeMat4& b) {
    PhysicsHingeMat4 out{};
    out.col0 = Mat3MulVec(a, b.col0);
    out.col1 = Mat3MulVec(a, b.col1);
    out.col2 = Mat3MulVec(a, b.col2);
    out.col3 = {0.0f, 0.0f, 0.0f, 0.0f};
    return out;
}

PhysicsHingeMat4 BuildNegSkewMatrix(const PhysicsHingeVec4& r) {
    PhysicsHingeMat4 m{};
    m.col0 = {0.0f, -r.z, r.y, 0.0f};
    m.col1 = {r.z, 0.0f, -r.x, 0.0f};
    m.col2 = {-r.y, r.x, 0.0f, 0.0f};
    m.col3 = {0.0f, 0.0f, 0.0f, 0.0f};
    return m;
}

PhysicsHingeMat4 NegateMat3(const PhysicsHingeMat4& m) {
    return {
        {-m.col0.x, -m.col0.y, -m.col0.z, -m.col0.w},
        {-m.col1.x, -m.col1.y, -m.col1.z, -m.col1.w},
        {-m.col2.x, -m.col2.y, -m.col2.z, -m.col2.w},
        {-m.col3.x, -m.col3.y, -m.col3.z, -m.col3.w}
    };
}

float SafeReciprocal(float v) {
    return (std::fabs(v) > kHingeEpsilon) ? (1.0f / v) : 0.0f;
}

} // namespace

uint64_t PhysicsHingeJointPreSolve(
    PhysicsHingeJoint* joint,
    const PhysicsHingeBodyState* bodyA,
    const PhysicsHingeBodyState* bodyB,
    const PhysicsHingeBodyPair* pair,
    const PhysicsHingeSolverContext* solver)
{
    const int32_t idxA = pair->bodyIndexA;
    const int32_t idxB = pair->bodyIndexB;
    const float invMassA = pair->invMassA;
    const float invMassB = pair->invMassB;

    const PhysicsHingeMat4 invInertiaA = solver->worldInvInertias[idxA];
    const PhysicsHingeMat4 invInertiaB = solver->worldInvInertias[idxB];

    joint->cachedComA = bodyA->localCenterOfMass;
    joint->cachedComB = bodyB->localCenterOfMass;

    const PhysicsHingeVec4 worldOrientA = QuatMul(bodyA->orientation, joint->localOrientA);
    const PhysicsHingeVec4 worldOrientB = QuatMul(bodyB->orientation, joint->localOrientB);
    const PhysicsHingeVec4 relOrient = QuatMul(QuatConjugate(worldOrientA), worldOrientB);

    const PhysicsHingeVec4 unitZ{0.0f, 0.0f, 1.0f, 0.0f};
    const PhysicsHingeVec4 worldAxis = QuatRotateVec(worldOrientA, unitZ);
    joint->worldHingeAxis = worldAxis;

    const PhysicsHingeVec4 invIAxisA = Mat3MulVec(invInertiaA, worldAxis);
    const PhysicsHingeVec4 invIAxisB = Mat3MulVec(invInertiaB, worldAxis);
    joint->invInertiaAxisA = invIAxisA;
    joint->invInertiaAxisB = invIAxisB;

    const float axisAngularDenom = VecDot3(VecAdd(invIAxisA, invIAxisB), worldAxis);
    joint->axisAngularEffectiveMass = SafeReciprocal(axisAngularDenom);

    const PhysicsHingeVec4 unitX{1.0f, 0.0f, 0.0f, 0.0f};
    const PhysicsHingeVec4 unitY{0.0f, 1.0f, 0.0f, 0.0f};
    const PhysicsHingeVec4 perpX = VecScale(
        QuatRotateVec(worldOrientA, QuatRotateVec(relOrient, unitX)), 0.5f);
    const PhysicsHingeVec4 perpY = VecScale(
        QuatRotateVec(worldOrientA, QuatRotateVec(relOrient, unitY)), 0.5f);

    joint->perpAngularBasis.col0 = {perpX.x, perpY.x, 0.0f, 0.0f};
    joint->perpAngularBasis.col1 = {perpX.y, perpY.y, 0.0f, 0.0f};
    joint->perpAngularBasis.col2 = {perpX.z, perpY.z, 0.0f, 0.0f};
    joint->perpAngularBasis.col3 = {0.0f, 0.0f, 0.0f, 0.0f};

    PhysicsHingeMat4 sumInvInertia{};
    sumInvInertia.col0 = VecAdd(invInertiaA.col0, invInertiaB.col0);
    sumInvInertia.col1 = VecAdd(invInertiaA.col1, invInertiaB.col1);
    sumInvInertia.col2 = VecAdd(invInertiaA.col2, invInertiaB.col2);

    PhysicsHingeMat4 tempAng = Mat3MulMat3(sumInvInertia, joint->perpAngularBasis);
    PhysicsHingeMat4 kPerp{};
    kPerp.col0 = Mat3MulVec(joint->perpAngularBasis, tempAng.col0);
    kPerp.col1 = Mat3MulVec(joint->perpAngularBasis, tempAng.col1);
    kPerp.col2 = Mat3MulVec(joint->perpAngularBasis, tempAng.col2);
    kPerp.col3 = {0.0f, 0.0f, 0.0f, 0.0f};

    PhysicsHingeMat4 invPerpScratch{};
    PhysicsHingeMat4* invPerp = PhysicsInvertMat2x2Embedded(&invPerpScratch, &kPerp);
    joint->invPerpAngularMass = *invPerp;

    const PhysicsHingeVec4 armA = QuatRotateVec(bodyA->orientation, VecSub(joint->localAnchorA, joint->cachedComA));
    const PhysicsHingeVec4 armB = QuatRotateVec(bodyB->orientation, VecSub(joint->localAnchorB, joint->cachedComB));

    joint->skewArmA = BuildNegSkewMatrix(armA);
    joint->skewArmB = BuildNegSkewMatrix(armB);

    joint->negSkewInvInertiaA = NegateMat3(Mat3MulMat3(invInertiaA, joint->skewArmA));
    joint->negSkewInvInertiaB = NegateMat3(Mat3MulMat3(invInertiaB, joint->skewArmB));

    PhysicsHingeMat4 rotTermA = Mat3MulMat3(joint->skewArmA, joint->negSkewInvInertiaA);
    PhysicsHingeMat4 rotTermB = Mat3MulMat3(joint->skewArmB, joint->negSkewInvInertiaB);

    const float sumInvMass = invMassA + invMassB;
    PhysicsHingeMat4 kLinear{};
    kLinear.col0 = VecAdd(VecAdd(rotTermA.col0, rotTermB.col0), {sumInvMass, 0.0f, 0.0f, 0.0f});
    kLinear.col1 = VecAdd(VecAdd(rotTermA.col1, rotTermB.col1), {0.0f, sumInvMass, 0.0f, 0.0f});
    kLinear.col2 = VecAdd(VecAdd(rotTermA.col2, rotTermB.col2), {0.0f, 0.0f, sumInvMass, 0.0f});
    kLinear.col3 = {0.0f, 0.0f, 0.0f, 0.0f};

    PhysicsHingeMat4 invLinScratch{};
    PhysicsHingeMat4* invLin = PhysicsInvertMat3x3Embedded(&invLinScratch, &kLinear);
    joint->invEffectiveMassLinear = *invLin;

    float halfAngle = PhysicsComputeHingeHalfAngle(relOrient.z, relOrient.w);
    float hingeAngle = (halfAngle + halfAngle) - joint->referenceAngle;
    if (hingeAngle < -kTwoPi) {
        hingeAngle += kFourPi;
    } else if (hingeAngle > kTwoPi) {
        hingeAngle -= kFourPi;
    }

    bool resetLimitImpulse = true;
    if (joint->limitState != PhysicsHingeLimitState::Disabled) {
        const float halfLim = joint->halfAngleLimit;
        if (halfLim < kLockedLimitThresholdRad) {
            joint->limitState = PhysicsHingeLimitState::Locked;
            resetLimitImpulse = false;
        } else if (hingeAngle > -halfLim) {
            if (hingeAngle < halfLim) {
                joint->limitState = PhysicsHingeLimitState::Free;
            } else {
                if (joint->limitState == PhysicsHingeLimitState::AtUpper) {
                    resetLimitImpulse = false;
                } else {
                    joint->limitState = PhysicsHingeLimitState::AtUpper;
                }
            }
        } else {
            if (joint->limitState == PhysicsHingeLimitState::AtLower) {
                resetLimitImpulse = false;
            } else {
                joint->limitState = PhysicsHingeLimitState::AtLower;
            }
        }
    }
    if (resetLimitImpulse) {
        joint->warmLimitImpulse = 0.0f;
    }

    float activeMaxImpulse = 0.0f;
    if (joint->motorMode == PhysicsHingeMotorMode::Spring) {
        const float dt = solver->stepDt.x;
        const float angleError = hingeAngle - joint->targetSpringAngle;
        const float omega = kTwoPi * joint->springFrequencyHz;
        const float stiffness = omega * omega * joint->axisAngularEffectiveMass;
        const float damping = 2.0f * joint->springDampingRatio * omega * joint->axisAngularEffectiveMass;
        const float denom = dt * (damping + dt * stiffness);
        const float softness = SafeReciprocal(denom);

        joint->motorSoftness = softness;
        joint->motorBias = (softness * dt * stiffness) * angleError;
        joint->motorEffectiveMass = SafeReciprocal(softness + axisAngularDenom);
        activeMaxImpulse = FLT_MAX;
    } else if (joint->motorMode != PhysicsHingeMotorMode::Off) {
        joint->motorEffectiveMass = joint->axisAngularEffectiveMass;
        joint->motorBias = -joint->targetMotorVelocity;
        joint->motorSoftness = 0.0f;
        activeMaxImpulse = joint->maxMotorTorque;
    } else {
        joint->motorEffectiveMass = 0.0f;
        joint->motorBias = 0.0f;
        joint->motorSoftness = 0.0f;
        joint->warmMotorImpulse = 0.0f;
        activeMaxImpulse = 0.0f;
    }
    joint->activeMaxMotorImpulse = activeMaxImpulse;

    if (solver->enableWarmStart) {
        const float scale = solver->warmStartScale.x;
        joint->warmLinearImpulse = VecScale(joint->warmLinearImpulse, scale);
        joint->warmPerpAngularImpulse = VecScale(joint->warmPerpAngularImpulse, scale);
        joint->warmMotorImpulse *= scale;
        joint->warmLimitImpulse *= scale;

        const PhysicsHingeVec4 perpWorldImpulse = Mat3TransposeMulVec(
            joint->perpAngularBasis, joint->warmPerpAngularImpulse);
        const float combinedAxisImpulse = joint->warmLimitImpulse + joint->warmMotorImpulse;

        PhysicsHingeVelocityPair& velA = solver->velocities[idxA];
        velA.linearVelocity = VecSub(velA.linearVelocity, VecScale(joint->warmLinearImpulse, invMassA));
        velA.angularVelocity = VecSub(velA.angularVelocity, Mat3MulVec(joint->negSkewInvInertiaA, joint->warmLinearImpulse));
        velA.angularVelocity = VecSub(velA.angularVelocity, Mat3MulVec(invInertiaA, perpWorldImpulse));
        velA.angularVelocity = VecSub(velA.angularVelocity, VecScale(joint->invInertiaAxisA, combinedAxisImpulse));

        PhysicsHingeVelocityPair& velB = solver->velocities[idxB];
        velB.linearVelocity = VecAdd(velB.linearVelocity, VecScale(joint->warmLinearImpulse, invMassB));
        velB.angularVelocity = VecAdd(velB.angularVelocity, Mat3MulVec(joint->negSkewInvInertiaB, joint->warmLinearImpulse));
        velB.angularVelocity = VecAdd(velB.angularVelocity, Mat3MulVec(invInertiaB, perpWorldImpulse));
        velB.angularVelocity = VecAdd(velB.angularVelocity, VecScale(joint->invInertiaAxisB, combinedAxisImpulse));
        return reinterpret_cast<uint64_t>(solver->velocities);
    }

    joint->warmLinearImpulse = {0.0f, 0.0f, 0.0f, 0.0f};
    joint->warmPerpAngularImpulse = {0.0f, 0.0f, 0.0f, 0.0f};
    joint->warmMotorImpulse = 0.0f;
    joint->warmLimitImpulse = 0.0f;
    return static_cast<uint64_t>(joint->motorMode);
}

} // namespace wow
