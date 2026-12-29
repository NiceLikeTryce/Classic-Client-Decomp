#include "wow/physics_joint_solve_prep.h"

#include <cfloat>

namespace wow {

extern __m128* PhysicsMat3x3Invert(__m128 outMat[4], const __m128 inMat[4]);

namespace {

inline __m128 QuatMul(__m128 a, __m128 b) {
    const __m128 s0 = _mm_set_ps(-1.0f, -1.0f, 1.0f, 1.0f);
    const __m128 s1 = _mm_set_ps(-1.0f, 1.0f, 1.0f, -1.0f);
    const __m128 s2 = _mm_set_ps(-1.0f, 1.0f, -1.0f, 1.0f);

    __m128 t0 = _mm_mul_ps(_mm_shuffle_ps(a, a, 27), _mm_shuffle_ps(b, b, 0));
    __m128 t1 = _mm_mul_ps(_mm_shuffle_ps(b, b, 255), a);
    __m128 t2 = _mm_mul_ps(_mm_shuffle_ps(b, b, 85), _mm_shuffle_ps(a, a, 78));
    __m128 t3 = _mm_mul_ps(_mm_shuffle_ps(b, b, 170), _mm_shuffle_ps(a, a, 177));
    return _mm_add_ps(_mm_add_ps(_mm_add_ps(_mm_mul_ps(t0, s0), t1), _mm_mul_ps(t2, s1)), _mm_mul_ps(t3, s2));
}

inline __m128 QuatConj(__m128 q) {
    return _mm_xor_ps(_mm_set_ps(0.0f, -0.0f, -0.0f, -0.0f), q);
}

inline __m128 QuatRotateVec(__m128 q, __m128 v) {
    __m128 qShuf = _mm_shuffle_ps(q, q, 201);
    __m128 c1 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 201), q), _mm_mul_ps(qShuf, v));
    __m128 t = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(q, q, 255), v), _mm_shuffle_ps(c1, c1, 201));
    __m128 c2 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(t, t, 201), q), _mm_mul_ps(t, qShuf));
    __m128 c2s = _mm_shuffle_ps(c2, c2, 201);
    return _mm_add_ps(_mm_add_ps(c2s, c2s), v);
}

inline __m128 MulMat3Vec(__m128 c0, __m128 c1, __m128 c2, __m128 v) {
    return _mm_add_ps(
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(v, v, 170), c2),
            _mm_mul_ps(_mm_shuffle_ps(v, v, 85), c1)),
        _mm_mul_ps(_mm_shuffle_ps(v, v, 0), c0));
}

inline void BuildSkewMatrix(__m128 v, __m128 outCols[4]) {
    __m128 zero = _mm_setzero_ps();
    __m128 negV = _mm_xor_ps(_mm_set1_ps(-0.0f), v);
    __m128 clearedW = _mm_shuffle_ps(negV, negV, 39);
    clearedW.m128_f32[0] = 0.0f;
    __m128 a = _mm_shuffle_ps(clearedW, clearedW, 39);
    __m128 b = _mm_sub_ps(zero, a);

    outCols[0] = _mm_shuffle_ps(a, b, 219);
    outCols[1] = _mm_shuffle_ps(b, a, 206);
    __m128 tmp = _mm_shuffle_ps(a, b, 205);
    outCols[2] = _mm_shuffle_ps(tmp, tmp, 248);
    outCols[3] = zero;
}

inline __m128 ComputeSoftnessGamma(__m128 freqBroadcast, __m128 twoDampBroadcast, __m128 diagMass, __m128 dt, __m128& outK) {
    const __m128 zero = _mm_setzero_ps();
    const __m128 two = _mm_set1_ps(2.0f);
    const __m128 eps = _mm_set1_ps(1e-6f);

    outK = _mm_mul_ps(_mm_mul_ps(freqBroadcast, freqBroadcast), diagMass);
    __m128 c = _mm_mul_ps(_mm_mul_ps(twoDampBroadcast, freqBroadcast), diagMass);
    __m128 denom = _mm_mul_ps(_mm_add_ps(c, _mm_mul_ps(outK, dt)), dt);
    __m128 rcp = _mm_rcp_ps(denom);
    __m128 valid = _mm_cmplt_ps(eps, _mm_max_ps(_mm_sub_ps(zero, denom), denom));
    __m128 refined = _mm_mul_ps(_mm_sub_ps(two, _mm_mul_ps(rcp, denom)), rcp);
    return _mm_or_ps(_mm_and_ps(refined, valid), _mm_andnot_ps(valid, zero));
}

} // namespace

PhysicsJointBodyVel* PhysicsJointSolveVelocityPrep(
    PhysicsJointPrepState* joint,
    const PhysicsJointBodyState* bodyA,
    const PhysicsJointBodyState* bodyB,
    const PhysicsJointLinkMeta* meta,
    const PhysicsJointSolverContext* ctx) {
    const __m128 zero = _mm_setzero_ps();
    const __m128 axisX = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    const __m128 axisY = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    const __m128 axisZ = _mm_set_ps(0.0f, 1.0f, 0.0f, 0.0f);
    const __m128 negSign = _mm_set1_ps(-0.0f);

    int64_t idxA = meta->bodyIndexA;
    int64_t idxB = meta->bodyIndexB;

    joint->centerA = bodyA->localCenter;
    joint->centerB = bodyB->localCenter;

    __m128 dt = ctx->dtVec;
    const PhysicsJointInvInertiaMat& invIA = ctx->inertias[idxA];
    const PhysicsJointInvInertiaMat& invIB = ctx->inertias[idxB];

    __m128 sumI[4] = {
        _mm_add_ps(invIA.cols[0], invIB.cols[0]),
        _mm_add_ps(invIA.cols[1], invIB.cols[1]),
        _mm_add_ps(invIA.cols[2], invIB.cols[2]),
        _mm_add_ps(invIA.cols[3], invIB.cols[3])
    };
    __m128 invTmp[4];
    __m128* invOut = PhysicsMat3x3Invert(invTmp, sumI);
    for (int i = 0; i < 4; ++i) {
        joint->angEffMass[i] = invOut[i];
    }

    if (joint->angFrequency <= 0.0f) {
        joint->angGamma = zero;
        joint->angBias = zero;
        joint->maxTorqueLimit = _mm_set1_ps(FLT_MAX);
        joint->maxTorqueLimitSq = _mm_set1_ps(FLT_MAX);
    } else {
        __m128 worldQA = QuatMul(ctx->poses[idxA].quat, joint->localRotA);
        __m128 worldQB = QuatMul(ctx->poses[idxB].quat, joint->localRotB);
        __m128 relQ = QuatMul(QuatConj(worldQA), worldQB);

        __m128 identityQ = _mm_set_ps(1.0f, 0.0f, 0.0f, 0.0f);
        __m128 dot4 = _mm_mul_ps(identityQ, relQ);
        __m128 sum2 = _mm_add_ps(dot4, _mm_shuffle_ps(dot4, dot4, 177));
        __m128 flipMask = _mm_cmplt_ps(_mm_add_ps(_mm_shuffle_ps(sum2, sum2, 78), sum2), zero);
        __m128 alignedQ = _mm_or_ps(_mm_and_ps(_mm_xor_ps(negSign, relQ), flipMask), _mm_andnot_ps(flipMask, relQ));

        __m128 errQ = _mm_mul_ps(QuatMul(_mm_sub_ps(identityQ, alignedQ), QuatConj(alignedQ)), _mm_set1_ps(2.0f));
        __m128 worldErr = QuatRotateVec(worldQA, errQ);

        __m128 omega = _mm_set1_ps(joint->angFrequency * 6.2831855f);
        __m128 twoDamp = _mm_set1_ps(joint->angDamping * 2.0f);
        __m128 diagM = _mm_movelh_ps(
            _mm_unpacklo_ps(joint->angEffMass[0], _mm_shuffle_ps(joint->angEffMass[1], joint->angEffMass[1], 85)),
            _mm_unpacklo_ps(_mm_set_ss(joint->angEffMass[2].m128_f32[2]), zero));

        __m128 kVec{};
        __m128 gamma = ComputeSoftnessGamma(omega, twoDamp, diagM, dt, kVec);
        joint->angGamma = gamma;
        joint->angBias = _mm_mul_ps(_mm_xor_ps(worldErr, negSign), _mm_mul_ps(_mm_mul_ps(gamma, dt), kVec));

        sumI[0] = _mm_add_ps(sumI[0], _mm_mul_ps(gamma, axisX));
        sumI[1] = _mm_add_ps(sumI[1], _mm_mul_ps(gamma, axisY));
        sumI[2] = _mm_add_ps(sumI[2], _mm_mul_ps(gamma, axisZ));
        invOut = PhysicsMat3x3Invert(invTmp, sumI);
        for (int i = 0; i < 4; ++i) {
            joint->angEffMass[i] = invOut[i];
        }

        if (bodyA->motionType != 0 && bodyB->motionType != 0) {
            joint->maxTorqueLimit = _mm_set1_ps(FLT_MAX);
            joint->maxTorqueLimitSq = _mm_set1_ps(FLT_MAX);
        } else {
            auto traceInertia = [](const PhysicsJointBodyState* b) {
                return _mm_add_ps(
                    _mm_add_ps(
                        _mm_shuffle_ps(b->invInertiaCols[1], b->invInertiaCols[1], 85),
                        _mm_shuffle_ps(b->invInertiaCols[0], b->invInertiaCols[0], 0)),
                    _mm_shuffle_ps(b->invInertiaCols[2], b->invInertiaCols[2], 170));
            };
            __m128 traceVal = (bodyA->motionType == 0 && bodyB->motionType != 0)
                ? traceInertia(bodyA)
                : (bodyA->motionType != 0 ? traceInertia(bodyB) : _mm_min_ps(traceInertia(bodyA), traceInertia(bodyB)));
            __m128 maxT = _mm_mul_ps(_mm_mul_ps(traceVal, ctx->invDtVec), _mm_set1_ps(1.0f));
            __m128 maxTSq = _mm_mul_ps(maxT, maxT);
            joint->maxTorqueLimit = maxT;
            joint->maxTorqueLimitSq = maxTSq;
            if (_mm_movemask_ps(_mm_cmple_ps(maxTSq, _mm_set1_ps(1e-6f))) == 15) {
                joint->maxTorqueLimit = _mm_set1_ps(FLT_MAX);
                joint->maxTorqueLimitSq = _mm_set1_ps(FLT_MAX);
            }
        }
    }

    __m128 rA = QuatRotateVec(bodyA->orientation, _mm_sub_ps(joint->localAnchorA, joint->centerA));
    __m128 rB = QuatRotateVec(bodyB->orientation, _mm_sub_ps(joint->localAnchorB, joint->centerB));

    BuildSkewMatrix(rA, joint->skewMatA);
    BuildSkewMatrix(rB, joint->skewMatB);

    __m128 totalInvMass = _mm_set1_ps(meta->invMassA + meta->invMassB);
    __m128 negOne = _mm_set1_ps(-1.0f);

    __m128 tB0 = MulMat3Vec(invIB.cols[0], invIB.cols[1], invIB.cols[2], joint->skewMatB[0]);
    __m128 tB1 = MulMat3Vec(invIB.cols[0], invIB.cols[1], invIB.cols[2], joint->skewMatB[1]);
    __m128 tB2 = MulMat3Vec(invIB.cols[0], invIB.cols[1], invIB.cols[2], joint->skewMatB[2]);

    __m128 tA0 = MulMat3Vec(invIA.cols[0], invIA.cols[1], invIA.cols[2], joint->skewMatA[0]);
    __m128 tA1 = MulMat3Vec(invIA.cols[0], invIA.cols[1], invIA.cols[2], joint->skewMatA[1]);
    __m128 tA2 = MulMat3Vec(invIA.cols[0], invIA.cols[1], invIA.cols[2], joint->skewMatA[2]);

    __m128 linK[4];
    linK[0] = _mm_add_ps(
        _mm_mul_ps(_mm_add_ps(MulMat3Vec(joint->skewMatB[0], joint->skewMatB[1], joint->skewMatB[2], tB0),
                              MulMat3Vec(joint->skewMatA[0], joint->skewMatA[1], joint->skewMatA[2], tA0)), negOne),
        _mm_mul_ps(totalInvMass, axisX));
    linK[1] = _mm_add_ps(
        _mm_mul_ps(_mm_add_ps(MulMat3Vec(joint->skewMatB[0], joint->skewMatB[1], joint->skewMatB[2], tB1),
                              MulMat3Vec(joint->skewMatA[0], joint->skewMatA[1], joint->skewMatA[2], tA1)), negOne),
        _mm_mul_ps(totalInvMass, axisY));
    linK[2] = _mm_add_ps(
        _mm_mul_ps(_mm_add_ps(MulMat3Vec(joint->skewMatB[0], joint->skewMatB[1], joint->skewMatB[2], tB2),
                              MulMat3Vec(joint->skewMatA[0], joint->skewMatA[1], joint->skewMatA[2], tA2)), negOne),
        _mm_mul_ps(totalInvMass, axisZ));
    linK[3] = zero;

    __m128 invLinTmp[4];
    __m128* invLinOut = PhysicsMat3x3Invert(invLinTmp, linK);
    for (int i = 0; i < 4; ++i) {
        joint->linEffMass[i] = invLinOut[i];
    }

    if (joint->linFrequency <= 0.0f) {
        joint->linGamma = zero;
        joint->linBias = zero;
    } else {
        __m128 omega = _mm_set1_ps(joint->linFrequency * 6.2831855f);
        __m128 twoDamp = _mm_set1_ps(joint->linDamping * 2.0f);
        __m128 diagLin = _mm_movelh_ps(
            _mm_unpacklo_ps(joint->linEffMass[0], _mm_shuffle_ps(joint->linEffMass[1], joint->linEffMass[1], 85)),
            _mm_unpacklo_ps(_mm_set_ss(joint->linEffMass[2].m128_f32[2]), zero));

        __m128 kLin{};
        __m128 gammaLin = ComputeSoftnessGamma(omega, twoDamp, diagLin, dt, kLin);
        joint->linGamma = gammaLin;

        __m128 posDiff = _mm_add_ps(_mm_sub_ps(rB, rA), _mm_sub_ps(ctx->poses[idxB].pos, ctx->poses[idxA].pos));
        joint->linBias = _mm_mul_ps(posDiff, _mm_mul_ps(_mm_mul_ps(gammaLin, dt), kLin));

        linK[0] = _mm_add_ps(linK[0], _mm_mul_ps(gammaLin, axisX));
        linK[1] = _mm_add_ps(linK[1], _mm_mul_ps(gammaLin, axisY));
        linK[2] = _mm_add_ps(linK[2], _mm_mul_ps(gammaLin, axisZ));
        invLinOut = PhysicsMat3x3Invert(invLinTmp, linK);
        for (int i = 0; i < 4; ++i) {
            joint->linEffMass[i] = invLinOut[i];
        }
    }

    if (ctx->warmStartEnabled != 0) {
        __m128 scale = ctx->warmStartScale;
        __m128 pLin = _mm_mul_ps(scale, joint->linImpulse);
        __m128 pAng = _mm_mul_ps(scale, joint->angImpulse);
        joint->linImpulse = pLin;
        joint->angImpulse = pAng;

        PhysicsJointBodyVel* vels = ctx->velocities;
        vels[idxA].linear = _mm_sub_ps(vels[idxA].linear, _mm_mul_ps(_mm_set1_ps(meta->invMassA), pLin));
        __m128 torqueA = _mm_sub_ps(pAng, MulMat3Vec(joint->skewMatA[0], joint->skewMatA[1], joint->skewMatA[2], pLin));
        vels[idxA].angular = _mm_sub_ps(vels[idxA].angular, MulMat3Vec(invIA.cols[0], invIA.cols[1], invIA.cols[2], torqueA));

        vels[idxB].linear = _mm_add_ps(_mm_mul_ps(_mm_set1_ps(meta->invMassB), pLin), vels[idxB].linear);
        __m128 torqueB = _mm_sub_ps(pAng, MulMat3Vec(joint->skewMatB[0], joint->skewMatB[1], joint->skewMatB[2], pLin));
        vels[idxB].angular = _mm_add_ps(MulMat3Vec(invIB.cols[0], invIB.cols[1], invIB.cols[2], torqueB), vels[idxB].angular);
        return vels;
    }

    joint->linImpulse = zero;
    joint->angImpulse = zero;
    return nullptr;
}

} // namespace wow
