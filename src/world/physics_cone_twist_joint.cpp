#include "wow/physics_cone_twist_joint.h"

#include <cfloat>
#include <cmath>

namespace wow {

namespace {

constexpr float kPi = 3.1415927f;
constexpr float kTwoPi = 6.2831855f;
constexpr float kEpsilon = 1.0e-6f;
constexpr float kMaxFloat = FLT_MAX;
constexpr float kTwistLockEpsilon = 0.06981317f; // 4 degrees
constexpr float kTwistSingularityLimit = 2.9670599f; // 170 degrees

inline PhysicsConeVec4 MakeVec4(float x, float y, float z, float w = 0.0f) {
    return {x, y, z, w};
}

inline PhysicsConeVec4 Splat(float v) {
    return {v, v, v, v};
}

inline PhysicsConeVec4 Add(const PhysicsConeVec4& a, const PhysicsConeVec4& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
}

inline PhysicsConeVec4 Sub(const PhysicsConeVec4& a, const PhysicsConeVec4& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w};
}

inline PhysicsConeVec4 Mul(const PhysicsConeVec4& a, const PhysicsConeVec4& b) {
    return {a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w};
}

inline PhysicsConeVec4 Scale(const PhysicsConeVec4& a, float s) {
    return {a.x * s, a.y * s, a.z * s, a.w * s};
}

inline PhysicsConeVec4 Neg(const PhysicsConeVec4& a) {
    return {-a.x, -a.y, -a.z, -a.w};
}

inline float Dot3(const PhysicsConeVec4& a, const PhysicsConeVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

inline float Dot4(const PhysicsConeVec4& a, const PhysicsConeVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z + a.w * b.w;
}

inline PhysicsConeVec4 Cross3(const PhysicsConeVec4& a, const PhysicsConeVec4& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x, 0.0f};
}

inline PhysicsConeVec4 QuatConjugate(const PhysicsConeVec4& q) {
    return {-q.x, -q.y, -q.z, q.w};
}

inline PhysicsConeVec4 QuatMul(const PhysicsConeVec4& a, const PhysicsConeVec4& b) {
    return {
        a.w * b.x + a.x * b.w + a.y * b.z - a.z * b.y,
        a.w * b.y - a.x * b.z + a.y * b.w + a.z * b.x,
        a.w * b.z + a.x * b.y - a.y * b.x + a.z * b.w,
        a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z,
    };
}

inline PhysicsConeVec4 QuatRotateVec(const PhysicsConeVec4& q, const PhysicsConeVec4& v) {
    const PhysicsConeVec4 qv = Cross3(q, v);
    const PhysicsConeVec4 t = Add(Scale(v, q.w), qv);
    const PhysicsConeVec4 qqv = Cross3(q, t);
    return Add(v, Add(qqv, qqv));
}

inline PhysicsConeVec4 Mat3MulVec(const PhysicsConeMat4& m, const PhysicsConeVec4& v) {
    return Add(Add(Scale(m.cols[0], v.x), Scale(m.cols[1], v.y)), Scale(m.cols[2], v.z));
}

inline PhysicsConeMat4 Mat3Mul(const PhysicsConeMat4& a, const PhysicsConeMat4& b) {
    PhysicsConeMat4 out{};
    out.cols[0] = Mat3MulVec(a, b.cols[0]);
    out.cols[1] = Mat3MulVec(a, b.cols[1]);
    out.cols[2] = Mat3MulVec(a, b.cols[2]);
    out.cols[3] = MakeVec4(0.0f, 0.0f, 0.0f, 0.0f);
    return out;
}

inline PhysicsConeMat4 BuildSkewMatrix(const PhysicsConeVec4& r) {
    PhysicsConeMat4 m{};
    m.cols[0] = MakeVec4(0.0f, r.z, -r.y, 0.0f);
    m.cols[1] = MakeVec4(-r.z, 0.0f, r.x, 0.0f);
    m.cols[2] = MakeVec4(r.y, -r.x, 0.0f, 0.0f);
    m.cols[3] = MakeVec4(0.0f, 0.0f, 0.0f, 0.0f);
    return m;
}

inline PhysicsConeMat4 IdentityMat4() {
    PhysicsConeMat4 m{};
    m.cols[0] = MakeVec4(1.0f, 0.0f, 0.0f, 0.0f);
    m.cols[1] = MakeVec4(0.0f, 1.0f, 0.0f, 0.0f);
    m.cols[2] = MakeVec4(0.0f, 0.0f, 1.0f, 0.0f);
    m.cols[3] = MakeVec4(0.0f, 0.0f, 0.0f, 1.0f);
    return m;
}

inline float SafeRecip(float v) {
    return (std::fabs(v) > kEpsilon) ? (1.0f / v) : 0.0f;
}

} // namespace

extern PhysicsConeMat4* PhysicsInvertMat3x3(PhysicsConeMat4* outInv, const PhysicsConeMat4* src);
extern float PhysicsComputeSafeAtan2(float y, float x);

PhysicsConeBodyVelocity* PhysicsConeTwistJointPreSolve(PhysicsConeTwistJoint* joint,
                                                       const PhysicsConeBody* bodyA,
                                                       const PhysicsConeBody* bodyB,
                                                       const PhysicsConeConstraintDesc* desc,
                                                       const PhysicsConeSolverContext* ctx) {
    const int32_t idxA = desc->bodyIndexA;
    const int32_t idxB = desc->bodyIndexB;
    joint->cachedComA = bodyA->localCenterOfMass;
    joint->cachedComB = bodyB->localCenterOfMass;

    const PhysicsConeVec4 dt = ctx->stepTime;
    const float invMassA = desc->invMassA;
    const float invMassB = desc->invMassB;
    const PhysicsConeMat4 invIA = ctx->worldInvInertias[idxA];
    const PhysicsConeMat4 invIB = ctx->worldInvInertias[idxB];
    const PhysicsConeVec4 qA = ctx->poses[idxA].rotation;
    const PhysicsConeVec4 qB = ctx->poses[idxB].rotation;
    const PhysicsConeVec4 zeroVec = MakeVec4(0.0f, 0.0f, 0.0f, 0.0f);
    PhysicsConeMat4 scratchInv{};

    if (joint->motorMode == 0) {
        joint->motorEffectiveMass = IdentityMat4();
        joint->motorBias = zeroVec;
        joint->motorAngularImpulse = zeroVec;
        joint->motorImpulseClamp = zeroVec;
        joint->motorSoftness = zeroVec;
    } else {
        PhysicsConeMat4 sumInvI{};
        for (int c = 0; c < 4; ++c) {
            sumInvI.cols[c] = Add(invIA.cols[c], invIB.cols[c]);
        }
        joint->motorEffectiveMass = *PhysicsInvertMat3x3(&scratchInv, &sumInvI);

        if (joint->motorMode == 1) {
            PhysicsConeVec4 qRel = QuatMul(QuatConjugate(qA), qB);
            if (Dot4(joint->motorTargetQuat, qRel) < 0.0f) {
                qRel = Neg(qRel);
            }
            const PhysicsConeVec4 qDiff = Sub(joint->motorTargetQuat, qRel);
            const PhysicsConeVec4 omegaLocal = Scale(QuatMul(qDiff, QuatConjugate(qRel)), 2.0f);
            const PhysicsConeVec4 omegaWorld = Neg(QuatRotateVec(qA, omegaLocal));

            const PhysicsConeVec4 diagMass = MakeVec4(
                joint->motorEffectiveMass.cols[0].x,
                joint->motorEffectiveMass.cols[1].y,
                joint->motorEffectiveMass.cols[2].z,
                0.0f);
            const PhysicsConeVec4 freq = Scale(joint->motorFrequency, kTwoPi);
            const PhysicsConeVec4 stiffness = Mul(Mul(freq, freq), diagMass);
            const PhysicsConeVec4 dampTerm = Mul(Scale(Mul(joint->motorDamping, freq), 2.0f), diagMass);
            const PhysicsConeVec4 denom = Mul(Add(dampTerm, Mul(stiffness, dt)), dt);
            const PhysicsConeVec4 softness = MakeVec4(
                SafeRecip(denom.x), SafeRecip(denom.y), SafeRecip(denom.z), SafeRecip(denom.w));

            joint->motorSoftness = softness;
            joint->motorBias = Mul(omegaWorld, Mul(Mul(softness, dt), stiffness));
            sumInvI.cols[0].x += softness.x;
            sumInvI.cols[1].y += softness.y;
            sumInvI.cols[2].z += softness.z;
            joint->motorEffectiveMass = *PhysicsInvertMat3x3(&scratchInv, &sumInvI);
            joint->motorImpulseClamp = Splat(kMaxFloat);
        } else {
            joint->motorImpulseClamp = Splat(joint->motorMaxImpulse);
            joint->motorBias = Neg(QuatRotateVec(qA, joint->motorTargetVelocity));
            joint->motorSoftness = zeroVec;
        }
    }

    const PhysicsConeVec4 worldFrameA = QuatMul(qA, joint->frameRotLocalA);
    const PhysicsConeVec4 worldFrameB = QuatMul(qB, joint->frameRotLocalB);
    const PhysicsConeVec4 unitZ = MakeVec4(0.0f, 0.0f, 1.0f, 0.0f);
    const PhysicsConeVec4 axisA = QuatRotateVec(worldFrameA, unitZ);
    const PhysicsConeVec4 axisB = QuatRotateVec(worldFrameB, unitZ);
    PhysicsConeVec4 swingAxis = Cross3(axisA, axisB);
    const float swingAxisLenSq = Dot3(swingAxis, swingAxis);
    if (swingAxisLenSq > kEpsilon) {
        swingAxis = Scale(swingAxis, 1.0f / std::sqrt(swingAxisLenSq));
    }

    const float swingAngle = PhysicsComputeSafeAtan2(std::sqrt(swingAxisLenSq), Dot3(axisA, axisB));

    if (joint->twistLimitState != 0) {
        const PhysicsConeVec4 qRelFrame = QuatMul(QuatConjugate(worldFrameA), worldFrameB);
        float twistAngle = 2.0f * PhysicsComputeSafeAtan2(qRelFrame.z, qRelFrame.w);
        if (twistAngle < -kPi) {
            twistAngle += kTwoPi;
        } else if (twistAngle > kPi) {
            twistAngle -= kTwoPi;
        }

        bool twistActive = true;
        if (std::fabs(joint->twistMaxAngle - joint->twistMinAngle) < kTwistLockEpsilon) {
            joint->twistLimitState = 4;
        } else if (twistAngle <= joint->twistMinAngle) {
            if (joint->twistLimitState != 2) {
                joint->twistLimitState = 2;
                joint->twistImpulse = 0.0f;
            }
        } else if (twistAngle < joint->twistMaxAngle) {
            joint->twistLimitState = 1;
            joint->twistImpulse = 0.0f;
            twistActive = false;
        } else {
            if (joint->twistLimitState != 3) {
                joint->twistLimitState = 3;
                joint->twistImpulse = 0.0f;
            }
        }

        if (twistActive && swingAngle < kTwistSingularityLimit) {
            const PhysicsConeVec4 qz = Add(Scale(Add(Cross3(unitZ, qRelFrame), Scale(unitZ, qRelFrame.w)), qRelFrame.w),
                                           Scale(qRelFrame, qRelFrame.z));
            const float denom = qRelFrame.z * qRelFrame.z + qRelFrame.w * qRelFrame.w;
            const PhysicsConeVec4 worldTwistAxis = Scale(QuatRotateVec(worldFrameA, qz), SafeRecip(denom));
            joint->twistAxis = worldTwistAxis;

            const PhysicsConeVec4 invIBTwist = Mat3MulVec(invIB, worldTwistAxis);
            const PhysicsConeVec4 invIATwist = Mat3MulVec(invIA, worldTwistAxis);
            joint->invIB_twistAxis = invIBTwist;
            joint->invIA_twistAxis = invIATwist;
            joint->twistEffectiveMass = SafeRecip(Dot3(Add(invIBTwist, invIATwist), worldTwistAxis));
        }
    } else {
        joint->twistImpulse = 0.0f;
    }

    if (swingAngle < joint->swingLimitAngle) {
        joint->swingLimitState = 1;
        joint->swingImpulse = 0.0f;
    } else {
        if (joint->swingLimitState != 3) {
            joint->swingLimitState = 3;
            joint->swingImpulse = 0.0f;
        }
        joint->swingAxis = swingAxis;
        const PhysicsConeVec4 invIBSwing = Mat3MulVec(invIB, swingAxis);
        const PhysicsConeVec4 invIASwing = Mat3MulVec(invIA, swingAxis);
        joint->invIB_swingAxis = invIBSwing;
        joint->invIA_swingAxis = invIASwing;
        joint->swingEffectiveMass = SafeRecip(Dot3(Add(invIBSwing, invIASwing), swingAxis));
    }

    const PhysicsConeVec4 rA = Neg(QuatRotateVec(qA, Sub(joint->anchorLocalA, joint->cachedComA)));
    const PhysicsConeVec4 rB = Neg(QuatRotateVec(qB, Sub(joint->anchorLocalB, joint->cachedComB)));
    joint->skewA = BuildSkewMatrix(rA);
    joint->skewB = BuildSkewMatrix(rB);

    const PhysicsConeMat4 invIA_rA = Mat3Mul(invIA, joint->skewA);
    const PhysicsConeMat4 invIB_rB = Mat3Mul(invIB, joint->skewB);
    for (int c = 0; c < 4; ++c) {
        joint->invInertiaSkewA.cols[c] = Neg(invIA_rA.cols[c]);
        joint->invInertiaSkewB.cols[c] = Neg(invIB_rB.cols[c]);
    }

    const PhysicsConeMat4 kA = Mat3Mul(joint->skewA, joint->invInertiaSkewA);
    const PhysicsConeMat4 kB = Mat3Mul(joint->skewB, joint->invInertiaSkewB);
    const float invMassSum = invMassA + invMassB;
    for (int c = 0; c < 3; ++c) {
        joint->linearEffectiveMass.cols[c] = Add(kA.cols[c], kB.cols[c]);
    }
    joint->linearEffectiveMass.cols[3] = zeroVec;
    joint->linearEffectiveMass.cols[0].x += invMassSum;
    joint->linearEffectiveMass.cols[1].y += invMassSum;
    joint->linearEffectiveMass.cols[2].z += invMassSum;
    joint->linearEffectiveMass = *PhysicsInvertMat3x3(&scratchInv, &joint->linearEffectiveMass);

    PhysicsConeBodyVelocity* velocities = ctx->velocities;
    if (ctx->enableWarmStart) {
        const PhysicsConeVec4 warm = ctx->warmStartScale;
        joint->linearImpulse = Mul(warm, joint->linearImpulse);
        joint->motorAngularImpulse = Mul(warm, joint->motorAngularImpulse);
        joint->twistImpulse *= warm.x;
        joint->swingImpulse *= warm.x;

        velocities[idxA].linearVelocity = Sub(velocities[idxA].linearVelocity, Scale(joint->linearImpulse, invMassA));
        velocities[idxA].angularVelocity = Sub(
            velocities[idxA].angularVelocity,
            Add(Mat3MulVec(joint->invInertiaSkewA, joint->linearImpulse),
                Mat3MulVec(invIA, joint->motorAngularImpulse)));
        velocities[idxA].angularVelocity = Sub(
            velocities[idxA].angularVelocity,
            Add(Scale(joint->invIA_twistAxis, joint->twistImpulse),
                Scale(joint->invIA_swingAxis, joint->swingImpulse)));

        velocities[idxB].linearVelocity = Add(velocities[idxB].linearVelocity, Scale(joint->linearImpulse, invMassB));
        velocities[idxB].angularVelocity = Add(
            velocities[idxB].angularVelocity,
            Add(Mat3MulVec(joint->invInertiaSkewB, joint->linearImpulse),
                Mat3MulVec(invIB, joint->motorAngularImpulse)));
        velocities[idxB].angularVelocity = Add(
            velocities[idxB].angularVelocity,
            Add(Scale(joint->invIB_twistAxis, joint->twistImpulse),
                Scale(joint->invIB_swingAxis, joint->swingImpulse)));
    } else {
        joint->linearImpulse = zeroVec;
        joint->motorAngularImpulse = zeroVec;
        joint->twistImpulse = 0.0f;
        joint->swingImpulse = 0.0f;
    }

    return velocities;
}

} // namespace wow
