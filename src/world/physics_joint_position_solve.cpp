#include "wow/physics_joint_position_solve.h"

#include <cmath>

namespace wow {

namespace {

inline PhysicsPosVec4 Add(const PhysicsPosVec4& a, const PhysicsPosVec4& b) {
    return {a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
}

inline PhysicsPosVec4 Sub(const PhysicsPosVec4& a, const PhysicsPosVec4& b) {
    return {a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w};
}

inline PhysicsPosVec4 Scale(const PhysicsPosVec4& a, float s) {
    return {a.x * s, a.y * s, a.z * s, a.w * s};
}

inline PhysicsPosVec4 Neg(const PhysicsPosVec4& a) {
    return {-a.x, -a.y, -a.z, -a.w};
}

inline float Dot3(const PhysicsPosVec4& a, const PhysicsPosVec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

inline PhysicsPosVec4 Cross3(const PhysicsPosVec4& a, const PhysicsPosVec4& b) {
    return {a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x, 0.0f};
}

inline PhysicsPosVec4 QuatConj(const PhysicsPosVec4& q) {
    return {-q.x, -q.y, -q.z, q.w};
}

inline PhysicsPosVec4 QuatMul(const PhysicsPosVec4& a, const PhysicsPosVec4& b) {
    return {
        a.w * b.x + a.x * b.w + a.y * b.z - a.z * b.y,
        a.w * b.y - a.x * b.z + a.y * b.w + a.z * b.x,
        a.w * b.z + a.x * b.y - a.y * b.x + a.z * b.w,
        a.w * b.w - a.x * b.x - a.y * b.y - a.z * b.z,
    };
}

inline PhysicsPosVec4 QuatNormalize(const PhysicsPosVec4& q) {
    const float lenSq = q.x * q.x + q.y * q.y + q.z * q.z + q.w * q.w;
    const float invLen = 1.0f / std::sqrt(lenSq);
    return Scale(q, invLen);
}

inline PhysicsPosVec4 QuatRotateVec(const PhysicsPosVec4& q, const PhysicsPosVec4& v) {
    const PhysicsPosVec4 qv = Cross3(q, v);
    const PhysicsPosVec4 t = Add(Scale(v, q.w), qv);
    const PhysicsPosVec4 qqv = Cross3(q, t);
    return Add(v, Add(qqv, qqv));
}

inline PhysicsPosMat4 QuatToMat3(const PhysicsPosVec4& q) {
    const float x2 = q.x + q.x;
    const float y2 = q.y + q.y;
    const float z2 = q.z + q.z;
    const float xx = q.x * x2;
    const float yy = q.y * y2;
    const float zz = q.z * z2;
    const float xy = q.x * y2;
    const float xz = q.x * z2;
    const float yz = q.y * z2;
    const float wx = q.w * x2;
    const float wy = q.w * y2;
    const float wz = q.w * z2;

    PhysicsPosMat4 m{};
    m.cols[0] = {1.0f - (yy + zz), xy + wz, xz - wy, 0.0f};
    m.cols[1] = {xy - wz, 1.0f - (xx + zz), yz + wx, 0.0f};
    m.cols[2] = {xz + wy, yz - wx, 1.0f - (xx + yy), 0.0f};
    m.cols[3] = {0.0f, 0.0f, 0.0f, 1.0f};
    return m;
}

inline PhysicsPosVec4 Mat3MulVec(const PhysicsPosMat4& m, const PhysicsPosVec4& v) {
    return Add(Add(Scale(m.cols[0], v.x), Scale(m.cols[1], v.y)), Scale(m.cols[2], v.z));
}

inline PhysicsPosVec4 Mat3MulTransposeVec(const PhysicsPosMat4& m, const PhysicsPosVec4& v) {
    return {Dot3(m.cols[0], v), Dot3(m.cols[1], v), Dot3(m.cols[2], v), 0.0f};
}

inline PhysicsPosMat4 Mat3Mul(const PhysicsPosMat4& a, const PhysicsPosMat4& b) {
    PhysicsPosMat4 out{};
    out.cols[0] = Mat3MulVec(a, b.cols[0]);
    out.cols[1] = Mat3MulVec(a, b.cols[1]);
    out.cols[2] = Mat3MulVec(a, b.cols[2]);
    out.cols[3] = {0.0f, 0.0f, 0.0f, 0.0f};
    return out;
}

inline PhysicsPosMat4 Mat3Transpose(const PhysicsPosMat4& m) {
    PhysicsPosMat4 t{};
    t.cols[0] = {m.cols[0].x, m.cols[1].x, m.cols[2].x, 0.0f};
    t.cols[1] = {m.cols[0].y, m.cols[1].y, m.cols[2].y, 0.0f};
    t.cols[2] = {m.cols[0].z, m.cols[1].z, m.cols[2].z, 0.0f};
    t.cols[3] = {0.0f, 0.0f, 0.0f, 0.0f};
    return t;
}

inline PhysicsPosMat4 BuildSkew(const PhysicsPosVec4& v) {
    PhysicsPosMat4 m{};
    m.cols[0] = {0.0f, v.z, -v.y, 0.0f};
    m.cols[1] = {-v.z, 0.0f, v.x, 0.0f};
    m.cols[2] = {v.y, -v.x, 0.0f, 0.0f};
    m.cols[3] = {0.0f, 0.0f, 0.0f, 0.0f};
    return m;
}

inline PhysicsPosVec4 QuatIntegrateWorld(const PhysicsPosVec4& q, const PhysicsPosVec4& deltaOmega, float sign) {
    const PhysicsPosVec4 wq = {deltaOmega.x, deltaOmega.y, deltaOmega.z, 0.0f};
    const PhysicsPosVec4 dq = Scale(QuatMul(wq, q), 0.5f * sign);
    return QuatNormalize(Add(q, dq));
}

inline PhysicsPosVec4 QuatIntegrateLocal(const PhysicsPosVec4& q, const PhysicsPosVec4& localDeltaOmega, float sign) {
    const PhysicsPosVec4 wq = {localDeltaOmega.x, localDeltaOmega.y, localDeltaOmega.z, 0.0f};
    const PhysicsPosVec4 dq = Scale(QuatMul(q, wq), 0.5f * sign);
    return QuatNormalize(Add(q, dq));
}

} // namespace

extern PhysicsPosVec4 PhysicsSolveLinearSystem3x3(const PhysicsPosMat4* matrix, const PhysicsPosVec4* rhs);

PhysicsPosBodyPose* PhysicsJointSolvePositionError(const PhysicsPosJoint* joint,
                                                   PhysicsPosSolverState* state,
                                                   const PhysicsPosConstraintData* data) {
    const int32_t idxA = data->bodyIndexA;
    const int32_t idxB = data->bodyIndexB;
    const float invMassA = data->invMassA;
    const float invMassB = data->invMassB;

    PhysicsPosVec4 posA = state->poses[idxA].position;
    PhysicsPosVec4 rotA = state->poses[idxA].rotation;
    PhysicsPosVec4 posB = state->poses[idxB].position;
    PhysicsPosVec4 rotB = state->poses[idxB].rotation;

    if (joint->angularLockedFlag == 0.0f) {
        const PhysicsPosMat4 matA = QuatToMat3(rotA);
        const PhysicsPosMat4 matB = QuatToMat3(rotB);
        const PhysicsPosVec4 worldFrameA = QuatMul(rotA, joint->frameRotLocalA);
        const PhysicsPosVec4 worldFrameB = QuatMul(rotB, joint->frameRotLocalB);

        PhysicsPosVec4 qRel = QuatMul(QuatConj(worldFrameA), worldFrameB);
        if (qRel.w < 0.0f) {
            qRel = Neg(qRel);
        }

        const PhysicsPosVec4 qId = {0.0f, 0.0f, 0.0f, 1.0f};
        const PhysicsPosVec4 qDiff = Sub(qId, qRel);
        const PhysicsPosVec4 angErrLocal = Scale(QuatMul(qDiff, QuatConj(qRel)), 2.0f);
        const PhysicsPosVec4 angErrWorld = QuatRotateVec(worldFrameA, angErrLocal);

        const PhysicsPosMat4 worldInvIA = Mat3Mul(Mat3Mul(matA, data->localInvInertiaA), Mat3Transpose(matA));
        const PhysicsPosMat4 worldInvIB = Mat3Mul(Mat3Mul(matB, data->localInvInertiaB), Mat3Transpose(matB));

        PhysicsPosMat4 effInvI{};
        for (int c = 0; c < 3; ++c) {
            effInvI.cols[c] = Add(worldInvIA.cols[c], worldInvIB.cols[c]);
        }
        effInvI.cols[3] = {0.0f, 0.0f, 0.0f, 0.0f};

        const PhysicsPosVec4 lambda = PhysicsSolveLinearSystem3x3(&effInvI, &angErrWorld);
        const PhysicsPosVec4 deltaAngleA = Mat3MulVec(worldInvIA, lambda);
        const PhysicsPosVec4 deltaAngleB = Mat3MulVec(worldInvIB, lambda);

        rotA = QuatIntegrateWorld(rotA, deltaAngleA, -1.0f);
        rotB = QuatIntegrateWorld(rotB, deltaAngleB, 1.0f);
    }

    if (joint->linearLockedFlag == 0.0f) {
        const PhysicsPosMat4 matA = QuatToMat3(rotA);
        const PhysicsPosMat4 matB = QuatToMat3(rotB);
        const PhysicsPosVec4 localLeverA = Sub(joint->anchorLocalA, joint->localComA);
        const PhysicsPosVec4 localLeverB = Sub(joint->anchorLocalB, joint->localComB);

        const PhysicsPosMat4 worldSkewA = Mat3Mul(matA, BuildSkew(localLeverA));
        const PhysicsPosMat4 worldSkewB = Mat3Mul(matB, BuildSkew(localLeverB));

        const PhysicsPosMat4 kA = Mat3Mul(Mat3Mul(worldSkewA, data->localInvInertiaA), Mat3Transpose(worldSkewA));
        const PhysicsPosMat4 kB = Mat3Mul(Mat3Mul(worldSkewB, data->localInvInertiaB), Mat3Transpose(worldSkewB));
        const float invMassSum = invMassA + invMassB;

        PhysicsPosMat4 kMat{};
        for (int c = 0; c < 3; ++c) {
            kMat.cols[c] = Add(kA.cols[c], kB.cols[c]);
        }
        kMat.cols[3] = {0.0f, 0.0f, 0.0f, 0.0f};
        kMat.cols[0].x += invMassSum;
        kMat.cols[1].y += invMassSum;
        kMat.cols[2].z += invMassSum;

        const PhysicsPosVec4 worldAnchorA = Add(posA, Mat3MulVec(matA, localLeverA));
        const PhysicsPosVec4 worldAnchorB = Add(posB, Mat3MulVec(matB, localLeverB));
        const PhysicsPosVec4 posError = Neg(Sub(worldAnchorB, worldAnchorA));

        const PhysicsPosVec4 lambda = PhysicsSolveLinearSystem3x3(&kMat, &posError);
        posA = Sub(posA, Scale(lambda, invMassA));
        posB = Add(posB, Scale(lambda, invMassB));

        const PhysicsPosVec4 torqueLocalA = Neg(Mat3MulVec(data->localInvInertiaA, Mat3MulTransposeVec(worldSkewA, lambda)));
        const PhysicsPosVec4 torqueLocalB = Neg(Mat3MulVec(data->localInvInertiaB, Mat3MulTransposeVec(worldSkewB, lambda)));

        rotA = QuatIntegrateLocal(rotA, torqueLocalA, -1.0f);
        rotB = QuatIntegrateLocal(rotB, torqueLocalB, 1.0f);
    }

    PhysicsPosBodyPose* poses = state->poses;
    poses[idxA].position = posA;
    poses[idxA].rotation = rotA;
    poses[idxB].position = posB;
    poses[idxB].rotation = rotB;
    return poses;
}

} // namespace wow
