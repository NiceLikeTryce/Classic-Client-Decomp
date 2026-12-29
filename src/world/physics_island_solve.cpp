#include "wow/physics_island_solve.h"

#include <cfloat>
#include <cmath>
#include <cstring>
#include <intrin.h>
#include <xmmintrin.h>

namespace wow {

extern const __m128 g_physZeroVec;
extern const __m128 g_physOneVec;
extern const __m128 g_physHalfVec;
extern const __m128 g_physIdentRow0;
extern const __m128 g_physIdentRow1;
extern const __m128 g_physIdentRow2;
extern const __m128 g_physIdentRow3;
extern const __m128 g_physDiagOneVec;
extern const __m128 g_physXyzMaskVec;
extern const __m128 g_physNanMaskVec;
extern const __m128 g_physMaxLinStepVec;
extern const __m128 g_physMaxLinStepSqVec;
extern const __m128 g_physMaxAngStepVec;
extern const __m128 g_physMaxAngStepSqVec;
extern const __m128 g_physQuatMinNormSqVec;
extern const __m128 g_physPosSolveSlopVec;
extern const __m128 g_physSleepAngThreshSqVec;
extern const __m128 g_physSleepLinThreshSqVec;

extern void  PhysicsTimerStart(void* timer);
extern float PhysicsTimerStop(void* timer);
extern __m128 PhysicsIntegrateGyroscopic(const __m128* rot, const void* localInertia, const __m128* angVel, const __m128* dtVec);
extern void  PhysicsJointInitVelocity(void* joint, PhysicsIslandWorld* world, PhysicsIslandStepContext* ctx);
extern void  PhysicsContactInitVelocity(void* contactSolver, PhysicsIslandStepContext* ctx);
extern void  PhysicsJointSolveVelocity(void* joint, PhysicsIslandWorld* world, PhysicsIslandStepContext* ctx);
extern void  PhysicsContactSolveVelocity(void* contactSolver, PhysicsIslandStepContext* ctx);
extern void  PhysicsContactStoreImpulses(void* contactSolver);
extern void  PhysicsJointSolvePosition(void* joint, PhysicsIslandWorld* world, PhysicsIslandStepContext* ctx);
extern void  PhysicsContactSolvePosition(void* contactSolver, PhysicsIslandStepContext* ctx, const __m128* slopVec);
extern void  PhysicsBodySyncFixtures(PhysicsIslandRigidBody* body, PhysicsIslandWorld* world);

namespace {

static inline __m128 LoadV4(const PhysicsIslandVec4& v) {
    return _mm_loadu_ps(v.v);
}

static inline void StoreV4(PhysicsIslandVec4& dst, __m128 val) {
    _mm_storeu_ps(dst.v, val);
}

static inline __m128 Dot3Splat(__m128 a) {
    __m128 sq = _mm_mul_ps(a, a);
    __m128 shuf = _mm_shuffle_ps(sq, sq, 153);
    float sum = _mm_cvtss_f32(sq) + _mm_cvtss_f32(shuf) + _mm_cvtss_f32(_mm_shuffle_ps(shuf, shuf, 85));
    return _mm_set1_ps(sum);
}

static inline uint32_t AtomicFloatAdd(volatile int32_t* target, float delta) {
    int32_t oldBits = *target;
    for (;;) {
        float oldVal = 0.0f;
        std::memcpy(&oldVal, &oldBits, sizeof(float));
        float newVal = oldVal + delta;
        int32_t newBits = 0;
        std::memcpy(&newBits, &newVal, sizeof(float));
        int32_t prev = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(target), newBits, oldBits);
        if (prev == oldBits) {
            return static_cast<uint32_t>(prev);
        }
        oldBits = prev;
    }
}

static inline bool HasNanOrInfXyz(__m128 v) {
    return (_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(v, g_physNanMaskVec), g_physNanMaskVec)) & 7) != 0;
}

static inline bool HasNanOrInfXyzw(__m128 v) {
    return (_mm_movemask_ps(_mm_cmpeq_ps(_mm_and_ps(v, g_physNanMaskVec), g_physNanMaskVec)) & 0xF) != 0;
}

}  // namespace

uint32_t PhysicsIslandSolveStep(PhysicsIslandSolver* solver) {
    uint64_t timerPrep = 0;
    uint64_t timerVel = 0;
    uint64_t timerPos = 0;
    PhysicsTimerStart(&timerPrep);

    __m128 dtVec = LoadV4(solver->dtVec);
    PhysicsIslandWorld* world = solver->world;
    __m128 gravity = LoadV4(world->gravity);
    PhysicsIslandRigidBody* bodies = world->bodies;
    uint8_t* jointsBase = world->jointsBase;

    for (int32_t b = 0; b < solver->bodyCount; ++b) {
        PhysicsIslandRigidBody& body = bodies[solver->bodyIndices[b]];
        __m128 center = LoadV4(body.sweepCenter);
        __m128 rot = LoadV4(body.sweepOrientation);

        StoreV4(solver->poses[b].center, center);
        StoreV4(solver->poses[b].rotation, rot);

        if (body.bodyType == 2) {
            StoreV4(solver->velocities[b].linear, g_physZeroVec);
            StoreV4(solver->velocities[b].angular, g_physZeroVec);
            StoreV4(solver->worldInvInertias[b].cols[0], g_physIdentRow0);
            StoreV4(solver->worldInvInertias[b].cols[1], g_physIdentRow1);
            StoreV4(solver->worldInvInertias[b].cols[2], g_physIdentRow2);
            StoreV4(solver->worldInvInertias[b].cols[3], g_physIdentRow3);
        } else if (body.bodyType == 1) {
            StoreV4(solver->velocities[b].linear, LoadV4(body.linearVelocity));
            StoreV4(solver->velocities[b].angular, LoadV4(body.angularVelocity));
            StoreV4(solver->worldInvInertias[b].cols[0], g_physIdentRow0);
            StoreV4(solver->worldInvInertias[b].cols[1], g_physIdentRow1);
            StoreV4(solver->worldInvInertias[b].cols[2], g_physIdentRow2);
            StoreV4(solver->worldInvInertias[b].cols[3], g_physIdentRow3);
            StoreV4(body.prevSweepCenter, center);
            StoreV4(body.prevSweepOrientation, rot);
        } else {
            __m128 q2 = _mm_add_ps(rot, rot);
            __m128 q2Shuf1 = _mm_shuffle_ps(q2, q2, 230);
            __m128 q2Shuf2 = _mm_shuffle_ps(q2, q2, 201);
            __m128 q2MulQ = _mm_mul_ps(q2, rot);
            __m128 offDiagA = _mm_mul_ps(q2Shuf1, _mm_shuffle_ps(rot, rot, 208));
            __m128 diag = _mm_sub_ps(
                _mm_sub_ps(
                    g_physDiagOneVec,
                    _mm_and_ps(_mm_shuffle_ps(q2MulQ, q2MulQ, 193), g_physXyzMaskVec)),
                _mm_and_ps(_mm_shuffle_ps(q2MulQ, q2MulQ, 218), g_physXyzMaskVec));
            __m128 offDiagB = _mm_mul_ps(q2Shuf2, _mm_shuffle_ps(rot, rot, 255));
            __m128 sumOff = _mm_add_ps(offDiagB, offDiagA);
            __m128 subOff = _mm_sub_ps(offDiagA, offDiagB);

            __m128 mix0 = _mm_shuffle_ps(sumOff, subOff, 73);
            __m128 mix1 = _mm_shuffle_ps(mix0, mix0, 120);
            __m128 r1 = _mm_shuffle_ps(_mm_shuffle_ps(diag, mix1, 237), _mm_shuffle_ps(diag, mix1, 237), 114);
            __m128 r0 = _mm_shuffle_ps(_mm_shuffle_ps(diag, mix1, 76), _mm_shuffle_ps(diag, mix1, 76), 120);
            __m128 mix2 = _mm_shuffle_ps(sumOff, subOff, 160);
            __m128 r2 = _mm_shuffle_ps(_mm_shuffle_ps(mix2, mix2, 136), diag, 228);

            __m128 iCol0 = LoadV4(body.localInvInertiaCols[0]);
            __m128 iCol1 = LoadV4(body.localInvInertiaCols[1]);
            __m128 iCol2 = LoadV4(body.localInvInertiaCols[2]);

            __m128 t0 = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 0), iCol2), _mm_mul_ps(_mm_shuffle_ps(r1, r1, 0), iCol1)),
                _mm_mul_ps(_mm_shuffle_ps(r0, r0, 0), iCol0));
            __m128 t1 = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 85), iCol2), _mm_mul_ps(_mm_shuffle_ps(r1, r1, 85), iCol1)),
                _mm_mul_ps(_mm_shuffle_ps(r0, r0, 85), iCol0));
            __m128 t2 = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(r2, r2, 170), iCol2), _mm_mul_ps(_mm_shuffle_ps(r1, r1, 170), iCol1)),
                _mm_mul_ps(_mm_shuffle_ps(r0, r0, 170), iCol0));

            __m128 wCol0 = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t0, t0, 170), r2), _mm_mul_ps(_mm_shuffle_ps(t0, t0, 85), r1)),
                _mm_mul_ps(_mm_shuffle_ps(t0, t0, 0), r0));
            __m128 wCol1 = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t1, t1, 170), r2), _mm_mul_ps(_mm_shuffle_ps(t1, t1, 85), r1)),
                _mm_mul_ps(_mm_shuffle_ps(t1, t1, 0), r0));
            __m128 wCol2 = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(t2, t2, 170), r2), _mm_mul_ps(_mm_shuffle_ps(t2, t2, 85), r1)),
                _mm_mul_ps(_mm_shuffle_ps(t2, t2, 0), r0));

            StoreV4(solver->worldInvInertias[b].cols[0], wCol0);
            StoreV4(solver->worldInvInertias[b].cols[1], wCol1);
            StoreV4(solver->worldInvInertias[b].cols[2], wCol2);
            StoreV4(solver->worldInvInertias[b].cols[3], g_physZeroVec);

            __m128 gravMass = _mm_set1_ps(body.gravityScale * body.mass);
            __m128 invMassDt = _mm_mul_ps(_mm_set1_ps(body.invMass), dtVec);
            __m128 linVel = _mm_add_ps(
                _mm_mul_ps(_mm_add_ps(_mm_mul_ps(gravMass, gravity), LoadV4(body.forceAccum)), invMassDt),
                LoadV4(body.linearVelocity));

            __m128 torque = LoadV4(body.torqueAccum);
            __m128 angAccel = _mm_add_ps(
                _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(torque, torque, 0), wCol0),
                           _mm_mul_ps(_mm_shuffle_ps(torque, torque, 85), wCol1)),
                _mm_mul_ps(_mm_shuffle_ps(torque, torque, 170), wCol2));
            __m128 angVelIn = _mm_add_ps(_mm_mul_ps(angAccel, dtVec), LoadV4(body.angularVelocity));
            __m128 angVel = PhysicsIntegrateGyroscopic(&rot, body.localInertiaBlock, &angVelIn, &dtVec);

            if (solver->clearForces) {
                StoreV4(body.forceAccum, g_physZeroVec);
                StoreV4(body.torqueAccum, g_physZeroVec);
            }

            __m128 linDamp = _mm_max_ps(
                g_physZeroVec,
                _mm_min_ps(_mm_sub_ps(g_physOneVec, _mm_mul_ps(_mm_set1_ps(body.linearDamping), dtVec)), g_physOneVec));
            __m128 angDamp = _mm_max_ps(
                g_physZeroVec,
                _mm_min_ps(_mm_sub_ps(g_physOneVec, _mm_mul_ps(_mm_set1_ps(body.angularDamping), dtVec)), g_physOneVec));

            StoreV4(solver->velocities[b].linear, _mm_mul_ps(linDamp, linVel));
            StoreV4(solver->velocities[b].angular, _mm_mul_ps(angDamp, angVel));

            StoreV4(body.impulseAccum, g_physZeroVec);
            StoreV4(body.prevSweepOrientation, rot);
            StoreV4(body.prevSweepCenter, center);
        }
    }

    PhysicsIslandStepContext stepCtx = {};
    stepCtx.dtVec = solver->dtVec;
    stepCtx.invDtVec = solver->invDtVec;
    stepCtx.dtRatioVec = solver->dtRatioVec;
    stepCtx.velocityIterations = solver->velocityIterations;
    stepCtx.positionIterations = solver->positionIterations;
    stepCtx.warmStarting = solver->warmStarting;
    stepCtx.allowSleep = solver->allowSleep;
    stepCtx.clearForces = solver->clearForces;
    stepCtx.poses = solver->poses;
    stepCtx.velocities = solver->velocities;
    stepCtx.worldInvInertias = solver->worldInvInertias;

    for (int32_t j = 0; j < solver->jointCount; ++j) {
        PhysicsJointInitVelocity(jointsBase + 208LL * solver->jointIndices[j], world, &stepCtx);
    }
    PhysicsContactInitVelocity(solver->contactSolver, &stepCtx);

    float prepElapsed = PhysicsTimerStop(&timerPrep);
    AtomicFloatAdd(&world->profilePrepTimeBits, prepElapsed);

    PhysicsTimerStart(&timerVel);
    for (int32_t iter = 0; iter < solver->velocityIterations; ++iter) {
        for (int32_t j = 0; j < solver->jointCount; ++j) {
            PhysicsJointSolveVelocity(jointsBase + 208LL * solver->jointIndices[j], world, &stepCtx);
        }
        PhysicsContactSolveVelocity(solver->contactSolver, &stepCtx);
    }
    PhysicsContactStoreImpulses(solver->contactSolver);

    for (int32_t b = 0; b < solver->bodyCount; ++b) {
        PhysicsIslandRigidBody& body = bodies[solver->bodyIndices[b]];
        if (body.bodyType == 2) {
            continue;
        }

        __m128 linVel = LoadV4(solver->velocities[b].linear);
        __m128 angVel = LoadV4(solver->velocities[b].angular);
        if (HasNanOrInfXyz(linVel) || HasNanOrInfXyz(angVel)) {
            linVel = g_physZeroVec;
            angVel = g_physZeroVec;
        }

        __m128 clampScale = g_physOneVec;
        __m128 linStepSq = Dot3Splat(_mm_mul_ps(linVel, dtVec));
        if (_mm_movemask_ps(_mm_cmplt_ps(g_physMaxLinStepSqVec, linStepSq)) == 15) {
            clampScale = _mm_div_ps(g_physMaxLinStepVec, _mm_sqrt_ps(linStepSq));
        }

        if (!body.disableAngularClamp) {
            __m128 angStepSq = Dot3Splat(_mm_mul_ps(angVel, dtVec));
            if (_mm_movemask_ps(_mm_cmplt_ps(g_physMaxAngStepSqVec, angStepSq)) == 15) {
                clampScale = _mm_min_ps(clampScale, _mm_div_ps(g_physMaxAngStepVec, _mm_sqrt_ps(angStepSq)));
            }
        }

        linVel = _mm_mul_ps(linVel, clampScale);
        angVel = _mm_mul_ps(angVel, clampScale);

        __m128 newCenter = _mm_add_ps(_mm_mul_ps(linVel, dtVec), LoadV4(solver->poses[b].center));
        StoreV4(solver->poses[b].center, newCenter);

        __m128 q = LoadV4(solver->poses[b].rotation);
        __m128 negQ = _mm_sub_ps(g_physZeroVec, q);
        __m128 qMixZ = _mm_shuffle_ps(q, negQ, 147);
        __m128 qMixX = _mm_shuffle_ps(q, negQ, 39);
        __m128 dq = _mm_add_ps(
            _mm_add_ps(
                _mm_mul_ps(_mm_shuffle_ps(q, negQ, 78), _mm_shuffle_ps(angVel, angVel, 85)),
                _mm_mul_ps(_mm_shuffle_ps(angVel, angVel, 0), _mm_shuffle_ps(qMixX, qMixX, 216))),
            _mm_mul_ps(_mm_shuffle_ps(angVel, angVel, 170), _mm_shuffle_ps(qMixZ, qMixZ, 198)));
        __m128 newQ = _mm_add_ps(q, _mm_mul_ps(dq, _mm_mul_ps(g_physHalfVec, dtVec)));

        __m128 qSq = _mm_mul_ps(newQ, newQ);
        __m128 qSum1 = _mm_add_ps(qSq, _mm_shuffle_ps(qSq, qSq, 177));
        __m128 qNormSq = _mm_add_ps(_mm_shuffle_ps(qSum1, qSum1, 78), qSum1);
        if (_mm_movemask_ps(_mm_cmplt_ps(g_physQuatMinNormSqVec, qNormSq)) == 15) {
            __m128 rsqrt = _mm_rsqrt_ps(qNormSq);
            __m128 refined = _mm_add_ps(
                _mm_mul_ps(_mm_sub_ps(g_physHalfVec, _mm_mul_ps(_mm_mul_ps(qNormSq, g_physHalfVec), _mm_mul_ps(rsqrt, rsqrt))), rsqrt),
                rsqrt);
            StoreV4(solver->poses[b].rotation, _mm_mul_ps(refined, newQ));
        }

        StoreV4(solver->velocities[b].linear, linVel);
        StoreV4(solver->velocities[b].angular, angVel);
    }

    float velElapsed = PhysicsTimerStop(&timerVel);
    AtomicFloatAdd(&world->profileVelSolveTimeBits, velElapsed);

    PhysicsTimerStart(&timerPos);
    for (int32_t iter = 0; iter < solver->positionIterations; ++iter) {
        for (int32_t j = 0; j < solver->jointCount; ++j) {
            PhysicsJointSolvePosition(jointsBase + 208LL * solver->jointIndices[j], world, &stepCtx);
        }
        __m128 slop = g_physPosSolveSlopVec;
        PhysicsContactSolvePosition(solver->contactSolver, &stepCtx, &slop);
    }

    for (int32_t b = 0; b < solver->bodyCount; ++b) {
        PhysicsIslandRigidBody& body = bodies[solver->bodyIndices[b]];
        if (body.bodyType == 2) {
            continue;
        }

        __m128 center = LoadV4(solver->poses[b].center);
        __m128 rot = LoadV4(solver->poses[b].rotation);
        if (!HasNanOrInfXyz(center) && !HasNanOrInfXyzw(rot)) {
            __m128 com = LoadV4(body.localCenterOfMass);
            __m128 qYzx = _mm_shuffle_ps(rot, rot, 201);
            StoreV4(body.sweepCenter, center);
            StoreV4(body.sweepOrientation, rot);
            StoreV4(body.orientation, rot);

            __m128 cross1 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(com, com, 201), rot), _mm_mul_ps(com, qYzx));
            __m128 tmp = _mm_add_ps(_mm_mul_ps(_mm_shuffle_ps(rot, rot, 255), com), _mm_shuffle_ps(cross1, cross1, 201));
            __m128 cross2 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(tmp, tmp, 201), rot), _mm_mul_ps(tmp, qYzx));
            __m128 cross2Shuf = _mm_shuffle_ps(cross2, cross2, 201);
            StoreV4(body.position, _mm_sub_ps(center, _mm_add_ps(_mm_add_ps(cross2Shuf, cross2Shuf), com)));
        }

        __m128 linVel = LoadV4(solver->velocities[b].linear);
        __m128 angVel = LoadV4(solver->velocities[b].angular);
        if (!HasNanOrInfXyz(linVel) && !HasNanOrInfXyz(angVel)) {
            StoreV4(body.linearVelocity, linVel);
            StoreV4(body.angularVelocity, angVel);
        }

        PhysicsBodySyncFixtures(&body, world);
    }

    solver->isAwake = 1;
    if (solver->allowSleep) {
        float minSleepTime = FLT_MAX;
        if (solver->bodyCount <= 0) {
            solver->isAwake = 0;
        } else {
            for (int32_t b = 0; b < solver->bodyCount; ++b) {
                PhysicsIslandRigidBody& body = bodies[solver->bodyIndices[b]];
                if (body.bodyType == 2) {
                    continue;
                }
                if (!body.allowSleep ||
                    _mm_movemask_ps(_mm_cmplt_ps(g_physSleepAngThreshSqVec, Dot3Splat(LoadV4(body.angularVelocity)))) == 15 ||
                    _mm_movemask_ps(_mm_cmplt_ps(g_physSleepLinThreshSqVec, Dot3Splat(LoadV4(body.linearVelocity)))) == 15) {
                    body.sleepTime = 0.0f;
                    minSleepTime = 0.0f;
                } else {
                    body.sleepTime += _mm_cvtss_f32(dtVec);
                    minSleepTime = std::fmin(minSleepTime, body.sleepTime);
                }
            }

            if (minSleepTime >= 0.5f) {
                for (int32_t b = 0; b < solver->bodyCount; ++b) {
                    PhysicsIslandRigidBody& body = bodies[solver->bodyIndices[b]];
                    StoreV4(body.linearVelocity, g_physZeroVec);
                    StoreV4(body.angularVelocity, g_physZeroVec);
                    StoreV4(body.forceAccum, g_physZeroVec);
                    StoreV4(body.torqueAccum, g_physZeroVec);
                }
                solver->isAwake = 0;
            }
        }
    }

    float posElapsed = PhysicsTimerStop(&timerPos);
    return AtomicFloatAdd(&world->profilePosSolveTimeBits, posElapsed);
}

}  // namespace wow
