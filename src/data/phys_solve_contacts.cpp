#include "wow/data.h"

#include <cstddef>
#include <cstdint>
#include <xmmintrin.h>

namespace wow {

namespace {

struct PhysBodyVel32 {
    __m128 lin;
    __m128 ang;
};
static_assert(sizeof(PhysBodyVel32) == 32, "PhysBodyVel32 size mismatch");

struct PhysContactRow48 {
    __m128 rA;
    __m128 rB;
    __m128 biasParams;
};
static_assert(sizeof(PhysContactRow48) == 48, "PhysContactRow48 size mismatch");

struct PhysContactGroup176 {
    __m128 invInertiaA[3];
    __m128 pad30;
    __m128 invInertiaB[3];
    __m128 pad70;
    __m128 normal;
    __m128 massAndScale;
    i32 idxA;
    i32 idxB;
    i32 firstRow;
    i32 rowCount;
};
static_assert(sizeof(PhysContactGroup176) == 176, "PhysContactGroup176 size mismatch");
static_assert(offsetof(PhysContactGroup176, invInertiaB) == 64, "PhysContactGroup176::invInertiaB offset mismatch");
static_assert(offsetof(PhysContactGroup176, normal) == 128, "PhysContactGroup176::normal offset mismatch");
static_assert(offsetof(PhysContactGroup176, massAndScale) == 144, "PhysContactGroup176::massAndScale offset mismatch");
static_assert(offsetof(PhysContactGroup176, idxA) == 160, "PhysContactGroup176::idxA offset mismatch");
static_assert(offsetof(PhysContactGroup176, rowCount) == 172, "PhysContactGroup176::rowCount offset mismatch");

struct PhysPosSolverData {
    u8 pad00[32];
    PhysContactGroup176* groups;
    u8 pad28[8];
    PhysContactRow48* rows;
    i32 groupCount;
};
static_assert(offsetof(PhysPosSolverData, groups) == 32, "PhysPosSolverData::groups offset mismatch");
static_assert(offsetof(PhysPosSolverData, rows) == 48, "PhysPosSolverData::rows offset mismatch");
static_assert(offsetof(PhysPosSolverData, groupCount) == 56, "PhysPosSolverData::groupCount offset mismatch");

struct PhysPoseState {
    u8 pad00[64];
    PhysBodyVel32* poses;
};
static_assert(offsetof(PhysPoseState, poses) == 64, "PhysPoseState::poses offset mismatch");

__m128 Dot3(__m128 a, __m128 b) {
    const __m128 p = _mm_mul_ps(a, b);
    const __m128 y = _mm_shuffle_ps(p, p, 0x55);
    const __m128 z = _mm_shuffle_ps(p, p, 0xAA);
    const __m128 s = _mm_add_ss(_mm_add_ss(p, y), z);
    return _mm_shuffle_ps(s, s, 0);
}

__m128 Cross3(__m128 a, __m128 b) {
    return _mm_sub_ps(
        _mm_mul_ps(_mm_shuffle_ps(a, a, 201), _mm_shuffle_ps(b, b, 210)),
        _mm_mul_ps(_mm_shuffle_ps(a, a, 210), _mm_shuffle_ps(b, b, 201)));
}

__m128 RotateQuat(__m128 q, __m128 v) {
    const __m128 qv = Cross3(q, v);
    const __m128 w = _mm_shuffle_ps(q, q, 0xFF);
    const __m128 t = _mm_add_ps(_mm_mul_ps(w, v), qv);
    const __m128 c = Cross3(q, t);
    return _mm_add_ps(_mm_add_ps(c, c), v);
}

__m128 MulMat3Vec(__m128 c0, __m128 c1, __m128 c2, __m128 v) {
    return _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(v, v, 0x00), c0),
                   _mm_mul_ps(_mm_shuffle_ps(v, v, 0x55), c1)),
        _mm_mul_ps(_mm_shuffle_ps(v, v, 0xAA), c2));
}

__m128 IntegrateQuat(__m128 q, __m128 dTheta) {
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 negQ = _mm_sub_ps(_mm_setzero_ps(), q);
    const __m128 r0 = _mm_shuffle_ps(q, negQ, 27);
    const __m128 r1 = _mm_shuffle_ps(_mm_shuffle_ps(q, negQ, 108), _mm_shuffle_ps(q, negQ, 108), 198);
    const __m128 r2 = _mm_shuffle_ps(_mm_shuffle_ps(q, negQ, 141), _mm_shuffle_ps(q, negQ, 141), 216);
    const __m128 dq = _mm_add_ps(
        _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(dTheta, dTheta, 0x00), r0),
                   _mm_mul_ps(_mm_shuffle_ps(dTheta, dTheta, 0x55), r1)),
        _mm_mul_ps(_mm_shuffle_ps(dTheta, dTheta, 0xAA), r2));
    const __m128 next = _mm_add_ps(_mm_mul_ps(dq, half), q);
    const __m128 sq0 = _mm_mul_ps(next, next);
    const __m128 sq1 = _mm_add_ps(sq0, _mm_shuffle_ps(sq0, sq0, 177));
    const __m128 sq2 = _mm_add_ps(_mm_shuffle_ps(sq1, sq1, 78), sq1);
    const __m128 r = _mm_rsqrt_ps(sq2);
    const __m128 inv = _mm_add_ps(_mm_mul_ps(_mm_sub_ps(half, _mm_mul_ps(_mm_mul_ps(sq2, half), _mm_mul_ps(r, r))), r), r);
    return _mm_mul_ps(inv, next);
}

} // namespace

// 0x14241E570 (1497B)
u8 PhysSolvePositionContacts(void* rawSolver, void* rawPoseState, const float* rawStepScale) {
    const auto* solver = static_cast<const PhysPosSolverData*>(rawSolver);
    auto* poseState = static_cast<PhysPoseState*>(rawPoseState);
    const __m128 stepScale = _mm_loadu_ps(rawStepScale);
    const __m128 slop = _mm_set1_ps(0.005f);
    const __m128 half = _mm_set1_ps(0.5f);
    const __m128 zero = _mm_setzero_ps();
    __m128 minSep = zero;

    for (i32 g = 0; g < solver->groupCount; ++g) {
        const PhysContactGroup176& grp = solver->groups[g];
        const __m128 invMassA = _mm_shuffle_ps(grp.massAndScale, grp.massAndScale, 0x00);
        const __m128 invMassB = _mm_shuffle_ps(grp.massAndScale, grp.massAndScale, 0x55);
        const __m128 angScaleA = _mm_shuffle_ps(grp.massAndScale, grp.massAndScale, 0xAA);
        const __m128 angScaleB = _mm_shuffle_ps(grp.massAndScale, grp.massAndScale, 0xFF);

        const __m128 iA0 = _mm_mul_ps(angScaleA, grp.invInertiaA[0]);
        const __m128 iA1 = _mm_mul_ps(angScaleA, grp.invInertiaA[1]);
        const __m128 iA2 = _mm_mul_ps(angScaleA, grp.invInertiaA[2]);
        const __m128 iB0 = _mm_mul_ps(angScaleB, grp.invInertiaB[0]);
        const __m128 iB1 = _mm_mul_ps(angScaleB, grp.invInertiaB[1]);
        const __m128 iB2 = _mm_mul_ps(angScaleB, grp.invInertiaB[2]);

        const __m128 linScaleA = _mm_mul_ps(invMassA, angScaleA);
        const __m128 linScaleB = _mm_mul_ps(invMassB, angScaleB);

        PhysBodyVel32 poseA = poseState->poses[grp.idxA];
        PhysBodyVel32 poseB = poseState->poses[grp.idxB];

        for (i32 r = 0; r < grp.rowCount; ++r) {
            const PhysContactRow48& row = solver->rows[grp.firstRow + r];
            const __m128 rAWorld = RotateQuat(poseA.ang, row.rA);
            const __m128 rBWorld = RotateQuat(poseB.ang, row.rB);
            const __m128 delta = _mm_sub_ps(_mm_add_ps(rBWorld, poseB.lin), _mm_add_ps(rAWorld, poseA.lin));
            const __m128 sep = _mm_add_ps(Dot3(delta, grp.normal), _mm_shuffle_ps(row.biasParams, row.biasParams, 0x00));
            minSep = _mm_min_ps(minSep, sep);

            const __m128 corr = _mm_min_ps(_mm_mul_ps(_mm_add_ps(sep, slop), stepScale), zero);
            if (_mm_movemask_ps(_mm_cmplt_ps(corr, zero)) == 15) {
                const __m128 impulseMag = _mm_mul_ps(
                    _mm_sub_ps(zero, _mm_shuffle_ps(row.biasParams, row.biasParams, 0x55)),
                    corr);
                const __m128 impulse = _mm_mul_ps(impulseMag, grp.normal);

                poseA.lin = _mm_sub_ps(poseA.lin, _mm_mul_ps(impulse, linScaleA));
                poseB.lin = _mm_add_ps(poseB.lin, _mm_mul_ps(impulse, linScaleB));

                const __m128 dTauA = MulMat3Vec(iA0, iA1, iA2, Cross3(impulse, rAWorld));
                const __m128 dTauB = MulMat3Vec(iB0, iB1, iB2, Cross3(impulse, rBWorld));
                poseA.ang = IntegrateQuat(poseA.ang, _mm_sub_ps(zero, dTauA));
                poseB.ang = IntegrateQuat(poseB.ang, dTauB);
            }
        }

        poseState->poses[grp.idxA] = poseA;
        poseState->poses[grp.idxB] = poseB;
    }

    const __m128 thresh = _mm_sub_ps(zero, _mm_add_ps(_mm_mul_ps(half, slop), slop));
    return _mm_movemask_ps(_mm_cmple_ps(thresh, minSep)) == 15 ? 1 : 0;
}

} // namespace wow
