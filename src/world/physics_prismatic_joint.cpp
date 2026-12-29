#include "wow/physics_prismatic_joint.h"

#include <cfloat>
#include <cmath>

namespace wow {

namespace {

PhysPrisVec4 AddV(const PhysPrisVec4& a, const PhysPrisVec4& b) {
    return { a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w };
}

PhysPrisVec4 SubV(const PhysPrisVec4& a, const PhysPrisVec4& b) {
    return { a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w };
}

PhysPrisVec4 ScaleV(const PhysPrisVec4& v, float s) {
    return { v.x * s, v.y * s, v.z * s, v.w * s };
}

float Dot3(const PhysPrisVec4& a, const PhysPrisVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

PhysPrisVec4 Cross3(const PhysPrisVec4& a, const PhysPrisVec4& b) {
    return {
        a.y * b.z - a.z * b.y,
        a.z * b.x - a.x * b.z,
        a.x * b.y - a.y * b.x,
        0.0f
    };
}

PhysPrisVec4 Neg3(const PhysPrisVec4& v) {
    return { -v.x, -v.y, -v.z, 0.0f };
}

PhysPrisVec4 QuatMulP(const PhysPrisVec4& q1, const PhysPrisVec4& q2) {
    return {
        q1.w * q2.x + q1.x * q2.w + q1.y * q2.z - q1.z * q2.y,
        q1.w * q2.y - q1.x * q2.z + q1.y * q2.w + q1.z * q2.x,
        q1.w * q2.z + q1.x * q2.y - q1.y * q2.x + q1.z * q2.w,
        q1.w * q2.w - q1.x * q2.x - q1.y * q2.y - q1.z * q2.z
    };
}

PhysPrisVec4 QuatRotateP(const PhysPrisVec4& q, const PhysPrisVec4& v) {
    const float tx = 2.0f * (q.y * v.z - q.z * v.y);
    const float ty = 2.0f * (q.z * v.x - q.x * v.z);
    const float tz = 2.0f * (q.x * v.y - q.y * v.x);
    return {
        v.x + q.w * tx + (q.y * tz - q.z * ty),
        v.y + q.w * ty + (q.z * tx - q.x * tz),
        v.z + q.w * tz + (q.x * ty - q.y * tx),
        0.0f
    };
}

PhysPrisVec4 MulMat3Vec(const PhysPrisMat4& m, const PhysPrisVec4& v) {
    return {
        m.cols[0].x * v.x + m.cols[1].x * v.y + m.cols[2].x * v.z,
        m.cols[0].y * v.x + m.cols[1].y * v.y + m.cols[2].y * v.z,
        m.cols[0].z * v.x + m.cols[1].z * v.y + m.cols[2].z * v.z,
        0.0f
    };
}

float SafeRecip(float x) {
    return (std::fabs(x) > 1.1920929e-7f) ? (1.0f / x) : 0.0f;
}

} // namespace

// PhysicsPrismaticJointPrepareSolve (REAL 0x14240D840, 3047B)
void PhysicsPrismaticJointPrepareSolve(
    PhysPrisJoint* joint,
    const PhysPrisBody* bodyA,
    const PhysPrisBody* bodyB,
    const PhysPrisPairMeta* pairMeta,
    const PhysPrisStepContext* stepCtx,
    const PhysPrisJointEnv* env) {
    if (joint == nullptr || bodyA == nullptr || bodyB == nullptr ||
        pairMeta == nullptr || stepCtx == nullptr || env == nullptr) {
        return;
    }

    const int32_t idxA = pairMeta->bodyIndexA;
    const int32_t idxB = pairMeta->bodyIndexB;
    const float invMassA = pairMeta->invMassA;
    const float invMassB = pairMeta->invMassB;
    const float invMassSum = invMassA + invMassB;

    const PhysPrisMat4& invIA = stepCtx->worldInvInertias[idxA];
    const PhysPrisMat4& invIB = stepCtx->worldInvInertias[idxB];
    const PhysPrisVec4& qA = stepCtx->poses[idxA].rotationQuat;
    const PhysPrisVec4& qB = stepCtx->poses[idxB].rotationQuat;

    joint->savedComA = bodyA->localCom;
    joint->savedComB = bodyB->localCom;

    const PhysPrisVec4 worldFrameQ = QuatMulP(qA, joint->localFrameQuatA);
    const float xx = worldFrameQ.x * worldFrameQ.x;
    const float yy = worldFrameQ.y * worldFrameQ.y;
    const float zz = worldFrameQ.z * worldFrameQ.z;
    const float xy = worldFrameQ.x * worldFrameQ.y;
    const float xz = worldFrameQ.x * worldFrameQ.z;
    const float yz = worldFrameQ.y * worldFrameQ.z;
    const float wx = worldFrameQ.w * worldFrameQ.x;
    const float wy = worldFrameQ.w * worldFrameQ.y;
    const float wz = worldFrameQ.w * worldFrameQ.z;

    joint->axisU = { 1.0f - 2.0f * (yy + zz), 2.0f * (xy + wz), 2.0f * (xz - wy), 0.0f };
    joint->axisV = { 2.0f * (xy - wz), 1.0f - 2.0f * (xx + zz), 2.0f * (yz + wx), 0.0f };
    joint->axisSlide = { 2.0f * (xz + wy), 2.0f * (yz - wx), 1.0f - 2.0f * (xx + yy), 0.0f };
    joint->zeroVecA0 = { 0.0f, 0.0f, 0.0f, 0.0f };

    const PhysPrisVec4 rA = QuatRotateP(qA, SubV(joint->localAnchorA, bodyA->localCom));
    const PhysPrisVec4 rB = QuatRotateP(qB, SubV(joint->localAnchorB, bodyB->localCom));
    const PhysPrisVec4 d = AddV(SubV(bodyB->position, bodyA->position), SubV(rB, rA));
    const PhysPrisVec4 rAPlusD = AddV(d, rA);

    const float currentTranslation = Dot3(d, joint->axisSlide);

    joint->jSlideA = Neg3(Cross3(rAPlusD, joint->axisSlide));
    joint->jSlideB = Cross3(rB, joint->axisSlide);

    const PhysPrisVec4 iSlideA = MulMat3Vec(invIA, joint->jSlideA);
    const PhysPrisVec4 iSlideB = MulMat3Vec(invIB, joint->jSlideB);
    const float kSlide = invMassSum + Dot3(joint->jSlideA, iSlideA) + Dot3(joint->jSlideB, iSlideB);
    const float effSlideMass = SafeRecip(kSlide);
    joint->slideEffMass = effSlideMass;

    const float dt = stepCtx->deltaTime.x;
    if (joint->motorMode == 1) {
        const float omega = joint->springFreqHz * 6.2831855f;
        const float stiffness = effSlideMass * omega * omega;
        const float damping = 2.0f * effSlideMass * joint->springDamping * omega;
        const float cfm = SafeRecip(dt * (damping + dt * stiffness));
        joint->motorCfm = cfm;
        joint->motorBias = (currentTranslation - joint->springTarget) * dt * stiffness * cfm;
        joint->motorEffMass = SafeRecip(kSlide + cfm);
        joint->activeMotorMaxImp = FLT_MAX;
    } else if (joint->motorMode != 0) {
        joint->motorBias = -joint->motorSpeed;
        joint->motorEffMass = effSlideMass;
        joint->motorCfm = 0.0f;
        joint->activeMotorMaxImp = joint->motorMaxImpulse;
    } else {
        joint->motorEffMass = 0.0f;
        joint->motorBias = 0.0f;
        joint->motorCfm = 0.0f;
        joint->accumMotorImp = 0.0f;
        joint->activeMotorMaxImp = 0.0f;
    }

    if (joint->limitState != 0) {
        if (std::fabs(joint->upperLimit - joint->lowerLimit) < 0.01f) {
            joint->limitState = 4;
        } else if (currentTranslation <= joint->lowerLimit) {
            if (joint->limitState != 2) {
                joint->limitState = 2;
                joint->accumLimitImp = 0.0f;
            }
        } else if (currentTranslation >= joint->upperLimit) {
            if (joint->limitState != 3) {
                joint->limitState = 3;
                joint->accumLimitImp = 0.0f;
            }
        } else {
            joint->limitState = 1;
            joint->accumLimitImp = 0.0f;
        }
    } else {
        joint->accumLimitImp = 0.0f;
    }

    PhysPrisMat4 sumInvI{};
    for (int32_t c = 0; c < 4; ++c) {
        sumInvI.cols[c] = AddV(invIA.cols[c], invIB.cols[c]);
    }
    uint8_t invScratch[224]{};
    joint->invMassRot3x3 = *env->InvertSym3x3(invScratch, &sumInvI);

    joint->jRotUA = Neg3(Cross3(rAPlusD, joint->axisU));
    joint->jRotUB = Cross3(rB, joint->axisU);
    joint->jRotVA = Neg3(Cross3(rAPlusD, joint->axisV));
    joint->jRotVB = Cross3(rB, joint->axisV);

    const PhysPrisVec4 iUA = MulMat3Vec(invIA, joint->jRotUA);
    const PhysPrisVec4 iVA = MulMat3Vec(invIA, joint->jRotVA);
    const PhysPrisVec4 iUB = MulMat3Vec(invIB, joint->jRotUB);
    const PhysPrisVec4 iVB = MulMat3Vec(invIB, joint->jRotVB);

    const float k00 = invMassSum + Dot3(joint->jRotUA, iUA) + Dot3(joint->jRotUB, iUB);
    const float k01 = Dot3(joint->jRotUA, iVA) + Dot3(joint->jRotUB, iVB);
    const float k11 = invMassSum + Dot3(joint->jRotVA, iVA) + Dot3(joint->jRotVB, iVB);
    const float invDet = SafeRecip(k00 * k11 - k01 * k01);
    joint->invMass2x2 = { invDet * k11, -invDet * k01, invDet * k00, 0.0f };

    if (stepCtx->warmStarting != 0) {
        const float ratio = stepCtx->dtRatio.x;
        joint->accumLinearImp = ScaleV(joint->accumLinearImp, ratio);
        joint->accumAngularImp = ScaleV(joint->accumAngularImp, ratio);
        joint->accumLimitImp *= ratio;
        joint->accumMotorImp *= ratio;

        const float slideImp = joint->accumLimitImp + joint->accumMotorImp;
        const PhysPrisVec4 pSlide = ScaleV(joint->axisSlide, slideImp);

        PhysPrisVelocityPair& velA = stepCtx->velocities[idxA];
        PhysPrisVelocityPair& velB = stepCtx->velocities[idxB];

        velA.linearVel = SubV(velA.linearVel, ScaleV(pSlide, invMassA));
        velB.linearVel = AddV(velB.linearVel, ScaleV(pSlide, invMassB));

        velA.angularVel = AddV(velA.angularVel, ScaleV(iSlideA, slideImp));
        velB.angularVel = AddV(velB.angularVel, ScaleV(iSlideB, slideImp));

        velA.angularVel = SubV(velA.angularVel, MulMat3Vec(invIA, joint->accumAngularImp));
        velB.angularVel = AddV(velB.angularVel, MulMat3Vec(invIB, joint->accumAngularImp));

        const float impU = joint->accumLinearImp.x;
        const float impV = joint->accumLinearImp.y;
        const PhysPrisVec4 pPerp = AddV(ScaleV(joint->axisU, impU), ScaleV(joint->axisV, impV));
        velA.linearVel = SubV(velA.linearVel, ScaleV(pPerp, invMassA));
        velB.linearVel = AddV(velB.linearVel, ScaleV(pPerp, invMassB));

        velA.angularVel = AddV(velA.angularVel, AddV(ScaleV(iUA, impU), ScaleV(iVA, impV)));
        velB.angularVel = AddV(velB.angularVel, AddV(ScaleV(iUB, impU), ScaleV(iVB, impV)));
    } else {
        joint->accumLinearImp = { 0.0f, 0.0f, 0.0f, 0.0f };
        joint->accumAngularImp = { 0.0f, 0.0f, 0.0f, 0.0f };
        joint->accumMotorImp = 0.0f;
        joint->accumLimitImp = 0.0f;
    }
}

} // namespace wow
