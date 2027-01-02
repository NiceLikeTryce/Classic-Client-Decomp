// Tier 1 core physics joint constraint solvers and triangle closest-edge normal helper.
#include "wow/core.h"
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct SolverBodyVel {
    __m128 linear;
    __m128 angular;
};

struct SolverBodyMass {
    __m128 invInertiaRow0;
    __m128 invInertiaRow1;
    __m128 invInertiaRow2;
    __m128 reserved;
};

struct SolverWork {
    __m128 stepScale;
    uint8_t pad10[0x38];
    SolverBodyVel* velocities;
    const SolverBodyMass* masses;
};

struct SolverPairDesc {
    uint8_t pad00[0x80];
    float invMassA;
    float invMassB;
    uint8_t pad88[0x30];
    int32_t bodyIndexA;
    int32_t bodyIndexB;
};

struct SliderConstraint {
    uint8_t pad00[0x70];
    __m128 linearJacobian;
    __m128 negLinearJacobian;
    __m128 linearAxis;
    __m128 padA0;
    __m128 angularJacobianA;
    __m128 angularJacobianB;
    __m128 perpRowA;
    __m128 perpRowB;
    __m128 biasWeights;
    __m128 accumLinear;
    __m128 invMassRow0;
    __m128 invMassRow1;
    __m128 invMassRow2;
    __m128 pad140;
    __m128 linearImpulse;
    __m128 pad160;
    float motorTarget;
    float motorDamping;
    float motorStiffness;
    uint8_t pad178[0x18];
    __m128 angAxisA;
    __m128 angAxisB;
    float motorImpulse;
    float limitImpulse;
    uint8_t limitMode;
    uint8_t pad1B9[0x0B];
    float frictionImpulse;
    float maxMotorForce;
};

struct AngularConstraint {
    uint8_t pad00[0x70];
    __m128 linearImpulse;
    __m128 coneOffset;
    float limitImpulse;
    float maxLimitImpulse;
    uint8_t pad98[0x08];
    __m128 rowB0;
    __m128 rowB1;
    __m128 rowB2;
    __m128 padD0;
    __m128 rowA0;
    __m128 rowA1;
    __m128 rowA2;
    __m128 pad110;
    __m128 torqueBias0;
    __m128 torqueBias1;
    __m128 torqueBias2;
    __m128 pad150;
    __m128 twistBias0;
    __m128 twistBias1;
    __m128 twistBias2;
    __m128 pad190;
    __m128 linearAxis;
    __m128 linScaleB;
    __m128 linScaleA;
    __m128 secondaryAxis;
    __m128 secScaleB;
    __m128 secScaleA;
    __m128 invMass0;
    __m128 invMass1;
    __m128 invMass2;
    __m128 pad230;
    __m128 invDelta0;
    __m128 invDelta1;
    __m128 invDelta2;
    __m128 pad270;
    float linearStiffness;
    float secondaryStiffness;
    uint8_t pad288[0x28];
    __m128 coneBias;
    __m128 coneScale;
    uint8_t pad2D0[0x2D];
    uint8_t linearLimitMode;
    uint8_t secondaryLimitMode;
    uint8_t pad2FF;
    __m128 maxConeRadius;
};

struct TriangleEdgeData {
    Vec3 faceNormal;
    uint32_t flags;
    Vec3 v0;
    Vec3 v1;
    Vec3 v2;
};

__forceinline __m128 Dot3Splat(__m128 a, __m128 b) noexcept {
    const __m128 p = _mm_mul_ps(a, b);
    const __m128 yz = _mm_shuffle_ps(p, p, _MM_SHUFFLE(2, 1, 2, 1));
    const __m128 z = _mm_shuffle_ps(yz, yz, _MM_SHUFFLE(1, 1, 1, 1));
    const __m128 sum = _mm_add_ss(_mm_add_ss(p, yz), z);
    return _mm_shuffle_ps(sum, sum, 0);
}

__forceinline __m128 Mat3Vec(__m128 r0, __m128 r1, __m128 r2, __m128 v) noexcept {
    const __m128 vx = _mm_shuffle_ps(v, v, _MM_SHUFFLE(0, 0, 0, 0));
    const __m128 vy = _mm_shuffle_ps(v, v, _MM_SHUFFLE(1, 1, 1, 1));
    const __m128 vz = _mm_shuffle_ps(v, v, _MM_SHUFFLE(2, 2, 2, 2));
    return _mm_add_ps(_mm_add_ps(_mm_mul_ps(vx, r0), _mm_mul_ps(vy, r1)), _mm_mul_ps(vz, r2));
}

__forceinline __m128 NegateVec(__m128 v) noexcept {
    return _mm_xor_ps(v, _mm_set1_ps(-0.0f));
}

static void NormalizeIfLong(float& x, float& y, float& z, float minLenSq) noexcept {
    const float lenSq = x * x + y * y + z * z;
    if (lenSq > minLenSq) {
        const __m128 len = _mm_sqrt_ss(_mm_set_ss(lenSq));
        const float inv = 1.0f / _mm_cvtss_f32(len);
        x *= inv;
        y *= inv;
        z *= inv;
    }
}

static float PointToLineDistSq(
    const Vec3& p,
    const Vec3& origin,
    float dirX, float dirY, float dirZ) noexcept {
    const float proj = (p.x - origin.x) * dirX + (p.y - origin.y) * dirY + (p.z - origin.z) * dirZ;
    const float dx = p.x - (origin.x + dirX * proj);
    const float dy = p.y - (origin.y + dirY * proj);
    const float dz = p.z - (origin.z + dirZ * proj);
    return dx * dx + dy * dy + dz * dz;
}

} // namespace

// 0x14240F2C0 (1786B)
void Physics_SolveSliderJoint(
    SliderConstraint* joint,
    SolverWork* work,
    const SolverPairDesc* pair) noexcept {
    const __m128 invMassA = _mm_set1_ps(pair->invMassA);
    const __m128 invMassB = _mm_set1_ps(pair->invMassB);
    const int32_t idxA = pair->bodyIndexA;
    const int32_t idxB = pair->bodyIndexB;

    const SolverBodyMass& mA = work->masses[idxA];
    const SolverBodyMass& mB = work->masses[idxB];
    __m128 linA = work->velocities[idxA].linear;
    __m128 angA = work->velocities[idxA].angular;
    __m128 linB = work->velocities[idxB].linear;
    __m128 angB = work->velocities[idxB].angular;

    const __m128 jAngA = joint->angAxisA;
    const __m128 jAngB = joint->angAxisB;
    const __m128 effA = Mat3Vec(mA.invInertiaRow0, mA.invInertiaRow1, mA.invInertiaRow2, jAngA);
    const __m128 effB = Mat3Vec(mB.invInertiaRow0, mB.invInertiaRow1, mB.invInertiaRow2, jAngB);

    const __m128 motorLimit = _mm_mul_ps(_mm_set1_ps(joint->maxMotorForce), work->stepScale);
    const __m128 negMotorLimit = NegateVec(motorLimit);
    const __m128 relLin = Dot3Splat(_mm_sub_ps(linB, linA), joint->linearAxis);
    const __m128 relAngA = Dot3Splat(jAngA, angA);
    const __m128 relAngB = Dot3Splat(jAngB, angB);
    const __m128 curMotor = _mm_set1_ps(joint->motorImpulse);
    const __m128 bias = _mm_set1_ps(joint->motorImpulse * joint->motorStiffness + joint->motorDamping);
    const __m128 invDenom = NegateVec(_mm_set1_ps(joint->motorTarget));

    __m128 nextMotor = _mm_add_ps(curMotor, _mm_mul_ps(_mm_add_ps(_mm_add_ps(_mm_add_ps(relLin, relAngA), relAngB), bias), invDenom));
    nextMotor = _mm_max_ps(negMotorLimit, _mm_min_ps(nextMotor, motorLimit));
    _mm_store_ss(&joint->motorImpulse, nextMotor);

    __m128 deltaMotor = _mm_sub_ps(nextMotor, curMotor);
    __m128 linImp = _mm_mul_ps(deltaMotor, joint->linearAxis);
    linA = _mm_sub_ps(linA, _mm_mul_ps(linImp, invMassA));
    linB = _mm_add_ps(linB, _mm_mul_ps(linImp, invMassB));
    angA = _mm_add_ps(angA, _mm_mul_ps(deltaMotor, effA));
    angB = _mm_add_ps(angB, _mm_mul_ps(deltaMotor, effB));

    const uint8_t mode = joint->limitMode;
    if (mode > 1) {
        const __m128 curLimit = _mm_set1_ps(joint->frictionImpulse);
        const __m128 negLimitScale = NegateVec(_mm_set1_ps(joint->limitImpulse));
        const __m128 rel = _mm_add_ps(
            _mm_add_ps(Dot3Splat(_mm_sub_ps(linB, linA), joint->linearAxis), Dot3Splat(jAngA, angA)),
            Dot3Splat(jAngB, angB));
        __m128 deltaLim = _mm_mul_ps(rel, negLimitScale);
        __m128 nextLim = curLimit;
        if (mode == 4) {
            nextLim = _mm_add_ps(curLimit, deltaLim);
        } else if (mode == 2) {
            nextLim = _mm_max_ps(_mm_add_ps(curLimit, deltaLim), _mm_setzero_ps());
            deltaLim = _mm_sub_ps(nextLim, curLimit);
        } else if (mode == 3) {
            nextLim = _mm_min_ps(_mm_add_ps(curLimit, deltaLim), _mm_setzero_ps());
            deltaLim = _mm_sub_ps(nextLim, curLimit);
        }
        _mm_store_ss(&joint->frictionImpulse, nextLim);

        const __m128 limLin = _mm_mul_ps(deltaLim, joint->linearAxis);
        linA = _mm_sub_ps(linA, _mm_mul_ps(limLin, invMassA));
        linB = _mm_add_ps(linB, _mm_mul_ps(limLin, invMassB));
        angA = _mm_add_ps(angA, _mm_mul_ps(deltaLim, effA));
        angB = _mm_add_ps(angB, _mm_mul_ps(deltaLim, effB));
    }

    const __m128 angDiff = _mm_sub_ps(angA, angB);
    const __m128 solveLin = Mat3Vec(joint->invMassRow0, joint->invMassRow1, joint->invMassRow2, angDiff);
    joint->linearImpulse = _mm_add_ps(joint->linearImpulse, solveLin);
    angA = _mm_sub_ps(angA, Mat3Vec(mA.invInertiaRow0, mA.invInertiaRow1, mA.invInertiaRow2, solveLin));
    angB = _mm_add_ps(angB, Mat3Vec(mB.invInertiaRow0, mB.invInertiaRow1, mB.invInertiaRow2, solveLin));

    const __m128 linDiff = _mm_sub_ps(linB, linA);
    const __m128 termA = _mm_add_ps(
        _mm_add_ps(Dot3Splat(linDiff, joint->linearJacobian), Dot3Splat(joint->angularJacobianA, angA)),
        Dot3Splat(joint->angularJacobianB, angB));
    const __m128 termB = _mm_add_ps(
        _mm_add_ps(Dot3Splat(linDiff, joint->negLinearJacobian), Dot3Splat(joint->perpRowA, angA)),
        Dot3Splat(joint->perpRowB, angB));

    const __m128 bx = _mm_shuffle_ps(joint->biasWeights, joint->biasWeights, _MM_SHUFFLE(0, 0, 0, 0));
    const __m128 by = _mm_shuffle_ps(joint->biasWeights, joint->biasWeights, _MM_SHUFFLE(1, 1, 1, 1));
    const __m128 bz = _mm_shuffle_ps(joint->biasWeights, joint->biasWeights, _MM_SHUFFLE(2, 2, 2, 2));
    const __m128 corr0 = NegateVec(_mm_add_ps(_mm_mul_ps(bx, termA), _mm_mul_ps(by, termB)));
    const __m128 corr1 = NegateVec(_mm_add_ps(_mm_mul_ps(by, termA), _mm_mul_ps(bz, termB)));

    const __m128 w0 = _mm_set_ps(0.0f, 0.0f, 0.0f, 1.0f);
    const __m128 w1 = _mm_set_ps(0.0f, 0.0f, 1.0f, 0.0f);
    joint->accumLinear = _mm_add_ps(_mm_add_ps(_mm_mul_ps(corr0, w0), _mm_mul_ps(corr1, w1)), joint->accumLinear);

    const __m128 impLin = _mm_add_ps(_mm_mul_ps(corr0, joint->linearJacobian), _mm_mul_ps(corr1, joint->negLinearJacobian));
    linA = _mm_sub_ps(linA, _mm_mul_ps(impLin, invMassA));
    linB = _mm_add_ps(linB, _mm_mul_ps(impLin, invMassB));

    const __m128 rowA = _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(joint->perpRowA, joint->perpRowA, _MM_SHUFFLE(0, 0, 0, 0)), mA.invInertiaRow0),
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(joint->perpRowA, joint->perpRowA, _MM_SHUFFLE(1, 1, 1, 1)), mA.invInertiaRow1),
            _mm_mul_ps(_mm_shuffle_ps(joint->perpRowA, joint->perpRowA, _MM_SHUFFLE(2, 2, 2, 2)), mA.invInertiaRow2)));
    const __m128 rowB = _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(joint->angularJacobianA, joint->angularJacobianA, _MM_SHUFFLE(0, 0, 0, 0)), mA.invInertiaRow0),
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(joint->angularJacobianA, joint->angularJacobianA, _MM_SHUFFLE(1, 1, 1, 1)), mA.invInertiaRow1),
            _mm_mul_ps(_mm_shuffle_ps(joint->angularJacobianA, joint->angularJacobianA, _MM_SHUFFLE(2, 2, 2, 2)), mA.invInertiaRow2)));
    angA = _mm_add_ps(_mm_add_ps(_mm_mul_ps(rowA, corr1), _mm_mul_ps(rowB, corr0)), angA);

    const __m128 rowC = _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(joint->perpRowB, joint->perpRowB, _MM_SHUFFLE(0, 0, 0, 0)), mB.invInertiaRow0),
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(joint->perpRowB, joint->perpRowB, _MM_SHUFFLE(1, 1, 1, 1)), mB.invInertiaRow1),
            _mm_mul_ps(_mm_shuffle_ps(joint->perpRowB, joint->perpRowB, _MM_SHUFFLE(2, 2, 2, 2)), mB.invInertiaRow2)));
    const __m128 rowD = _mm_add_ps(
        _mm_mul_ps(_mm_shuffle_ps(joint->angularJacobianB, joint->angularJacobianB, _MM_SHUFFLE(0, 0, 0, 0)), mB.invInertiaRow0),
        _mm_add_ps(
            _mm_mul_ps(_mm_shuffle_ps(joint->angularJacobianB, joint->angularJacobianB, _MM_SHUFFLE(1, 1, 1, 1)), mB.invInertiaRow1),
            _mm_mul_ps(_mm_shuffle_ps(joint->angularJacobianB, joint->angularJacobianB, _MM_SHUFFLE(2, 2, 2, 2)), mB.invInertiaRow2)));
    angB = _mm_add_ps(_mm_add_ps(_mm_mul_ps(rowC, corr1), _mm_mul_ps(rowD, corr0)), angB);

    work->velocities[idxA].linear = linA;
    work->velocities[idxA].angular = angA;
    work->velocities[idxB].linear = linB;
    work->velocities[idxB].angular = angB;
}

// 0x1424174E0 (1216B)
void Physics_SolveAngularLinearJoint(
    AngularConstraint* joint,
    SolverWork* work,
    const SolverPairDesc* pair) noexcept {
    const int32_t idxA = pair->bodyIndexA;
    const int32_t idxB = pair->bodyIndexB;
    const __m128 invMassA = _mm_set1_ps(pair->invMassA);
    const __m128 invMassB = _mm_set1_ps(pair->invMassB);
    const __m128 maxCone = _mm_mul_ps(joint->maxConeRadius, work->stepScale);

    const SolverBodyMass& mA = work->masses[idxA];
    const SolverBodyMass& mB = work->masses[idxB];
    __m128 linA = work->velocities[idxA].linear;
    __m128 angA = work->velocities[idxA].angular;
    __m128 linB = work->velocities[idxB].linear;
    __m128 angB = work->velocities[idxB].angular;

    const __m128 oldCone = joint->coneOffset;
    const __m128 rel = _mm_add_ps(
        _mm_add_ps(_mm_sub_ps(angB, angA), joint->coneBias),
        _mm_mul_ps(oldCone, joint->coneScale));
    __m128 newCone = _mm_add_ps(NegateVec(Mat3Vec(joint->invDelta0, joint->invDelta1, joint->invDelta2, rel)), oldCone);

    const __m128 lenSq = Dot3Splat(newCone, newCone);
    const __m128 maxSq = _mm_mul_ps(maxCone, maxCone);
    if (_mm_movemask_ps(_mm_cmplt_ps(maxSq, lenSq)) == 0xF) {
        const __m128 half = _mm_set1_ps(0.5f);
        const __m128 est = _mm_rsqrt_ps(lenSq);
        const __m128 invLen = _mm_add_ps(est, _mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(est, est), _mm_mul_ps(half, lenSq))), est));
        newCone = _mm_mul_ps(_mm_mul_ps(newCone, invLen), maxCone);
    }

    joint->coneOffset = newCone;
    const __m128 dCone = _mm_sub_ps(newCone, oldCone);
    angB = _mm_add_ps(angB, Mat3Vec(mB.invInertiaRow0, mB.invInertiaRow1, mB.invInertiaRow2, dCone));
    angA = _mm_sub_ps(angA, Mat3Vec(mA.invInertiaRow0, mA.invInertiaRow1, mA.invInertiaRow2, dCone));

    const __m128 zero = _mm_setzero_ps();
    const uint8_t linMode = joint->linearLimitMode;
    if (linMode > 1) {
        const __m128 scale = NegateVec(_mm_set1_ps(joint->linearStiffness));
        __m128 delta = _mm_mul_ps(scale, Dot3Splat(_mm_sub_ps(angB, angA), joint->linearAxis));
        if (linMode == 4) {
            joint->limitImpulse += _mm_cvtss_f32(delta);
        } else if (linMode == 2) {
            const __m128 cur = _mm_set1_ps(joint->limitImpulse);
            const __m128 next = _mm_max_ps(_mm_add_ps(cur, delta), zero);
            _mm_store_ss(&joint->limitImpulse, next);
            delta = _mm_sub_ps(next, cur);
        } else if (linMode == 3) {
            const __m128 cur = _mm_set1_ps(joint->limitImpulse);
            const __m128 next = _mm_min_ps(_mm_add_ps(cur, delta), zero);
            _mm_store_ss(&joint->limitImpulse, next);
            delta = _mm_sub_ps(next, cur);
        }
        angB = _mm_add_ps(angB, _mm_mul_ps(delta, joint->linScaleB));
        angA = _mm_sub_ps(angA, _mm_mul_ps(delta, joint->linScaleA));
    }

    if (joint->secondaryLimitMode == 3) {
        const __m128 scale = NegateVec(_mm_set1_ps(joint->secondaryStiffness));
        const __m128 cur = _mm_set1_ps(joint->maxLimitImpulse);
        const __m128 delta0 = _mm_mul_ps(scale, Dot3Splat(_mm_sub_ps(angB, angA), joint->secondaryAxis));
        const __m128 next = _mm_min_ps(_mm_add_ps(cur, delta0), zero);
        _mm_store_ss(&joint->maxLimitImpulse, next);
        const __m128 delta = _mm_sub_ps(next, cur);
        angB = _mm_add_ps(angB, _mm_mul_ps(delta, joint->secScaleB));
        angA = _mm_sub_ps(angA, _mm_mul_ps(delta, joint->secScaleA));
    }

    const __m128 errLin = _mm_add_ps(Mat3Vec(joint->rowA0, joint->rowA1, joint->rowA2, angB), _mm_sub_ps(linB, linA));
    const __m128 errAng = Mat3Vec(joint->rowB0, joint->rowB1, joint->rowB2, angA);
    const __m128 rhs = NegateVec(_mm_sub_ps(errLin, errAng));
    const __m128 dLin = Mat3Vec(joint->invMass0, joint->invMass1, joint->invMass2, rhs);
    joint->linearImpulse = _mm_add_ps(joint->linearImpulse, dLin);

    linA = _mm_sub_ps(linA, _mm_mul_ps(dLin, invMassA));
    linB = _mm_add_ps(linB, _mm_mul_ps(dLin, invMassB));
    angA = _mm_sub_ps(angA, Mat3Vec(joint->torqueBias0, joint->torqueBias1, joint->torqueBias2, dLin));
    angB = _mm_add_ps(angB, Mat3Vec(joint->twistBias0, joint->twistBias1, joint->twistBias2, dLin));

    work->velocities[idxA].linear = linA;
    work->velocities[idxA].angular = angA;
    work->velocities[idxB].linear = linB;
    work->velocities[idxB].angular = angB;
}

// 0x1411B5E90 (1214B)
Vec3* Triangle_ComputeClosestEdgeNormal(
    const TriangleEdgeData* triTable,
    Vec3* outNormal,
    const Vec3* queryPoint,
    const Vec3* refDir,
    uint32_t triIndex) noexcept {
    constexpr float kMinEdgeLenSq = 2.384185791015625e-07f;
    const TriangleEdgeData& tri = triTable[triIndex];

    float e0x = tri.v1.x - tri.v0.x;
    float e0y = tri.v1.y - tri.v0.y;
    float e0z = tri.v1.z - tri.v0.z;
    NormalizeIfLong(e0x, e0y, e0z, kMinEdgeLenSq);
    float bestDistSq = PointToLineDistSq(*queryPoint, tri.v0, e0x, e0y, e0z);
    float bx = e0x;
    float by = e0y;
    float bz = e0z;

    float e1x = tri.v2.x - tri.v1.x;
    float e1y = tri.v2.y - tri.v1.y;
    float e1z = tri.v2.z - tri.v1.z;
    NormalizeIfLong(e1x, e1y, e1z, kMinEdgeLenSq);
    const float d1 = PointToLineDistSq(*queryPoint, tri.v1, e1x, e1y, e1z);
    if (d1 < bestDistSq) {
        bestDistSq = d1;
        bx = e1x;
        by = e1y;
        bz = e1z;
    }

    float e2x = tri.v0.x - tri.v2.x;
    float e2y = tri.v0.y - tri.v2.y;
    float e2z = tri.v0.z - tri.v2.z;
    NormalizeIfLong(e2x, e2y, e2z, kMinEdgeLenSq);
    const float d2 = PointToLineDistSq(*queryPoint, tri.v2, e2x, e2y, e2z);
    if (d2 < bestDistSq) {
        bx = e2x;
        by = e2y;
        bz = e2z;
    }

    float nx = tri.faceNormal.z * by - tri.faceNormal.y * bz;
    float ny = tri.faceNormal.x * bz - bx * tri.faceNormal.z;
    float nz = bx * tri.faceNormal.y - tri.faceNormal.x * by;

    if (nx * refDir->x + ny * refDir->y + nz * refDir->z < 0.0f) {
        nx = -nx;
        ny = -ny;
        nz = -nz;
    }

    outNormal->x = nx;
    outNormal->y = ny;
    outNormal->z = nz;
    return outNormal;
}

} // namespace wow
