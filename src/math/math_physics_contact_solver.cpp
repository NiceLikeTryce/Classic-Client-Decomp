#include "wow/math.h"

#include <cstddef>
#include <cstdint>

namespace wow {
namespace {

struct Vec4 {
    float x;
    float y;
    float z;
    float w;
};

struct BodyVelocity {
    Vec4 linear;
    Vec4 angular;
};
static_assert(sizeof(BodyVelocity) == 0x20, "BodyVelocity size");

struct SolverContext {
    std::uint8_t pad[0x48];
    BodyVelocity* velocities;
};

struct SolverJointIndex {
    std::uint8_t pad0[0x80];
    float invMassA;
    float invMassB;
    std::uint8_t pad1[0x30];
    std::int32_t bodyIndexA;
    std::int32_t bodyIndexB;
};

struct ContactConstraint {
    std::uint8_t pad0[0x50];
    Vec4 normal;
    Vec4 rAxN;
    Vec4 rBxN;
    Vec4 invIAxN;
    Vec4 invIBxN;
    float normalImpulse;
    std::uint8_t padNormal[0x0C];
    float tangentImpulse;
    std::uint8_t padTangent[0x0C];
    Vec4 invEffectiveMass;
    Vec4 damping;
    Vec4 biasNormal;
    Vec4 biasTangent;
    float stiffnessNormal;
    float stiffnessTangent;
};
static_assert(offsetof(ContactConstraint, normal) == 0x50, "normal offset");
static_assert(offsetof(ContactConstraint, normalImpulse) == 0xA0, "normalImpulse offset");
static_assert(offsetof(ContactConstraint, tangentImpulse) == 0xB0, "tangentImpulse offset");
static_assert(offsetof(ContactConstraint, invEffectiveMass) == 0xC0, "invEffectiveMass offset");
static_assert(offsetof(ContactConstraint, biasNormal) == 0xE0, "biasNormal offset");
static_assert(offsetof(ContactConstraint, stiffnessNormal) == 0x100, "stiffnessNormal offset");

static inline Vec4 Add4(const Vec4& a, const Vec4& b) {
    return Vec4{a.x + b.x, a.y + b.y, a.z + b.z, a.w + b.w};
}

static inline Vec4 Sub4(const Vec4& a, const Vec4& b) {
    return Vec4{a.x - b.x, a.y - b.y, a.z - b.z, a.w - b.w};
}

static inline Vec4 Mul4(const Vec4& a, const Vec4& b) {
    return Vec4{a.x * b.x, a.y * b.y, a.z * b.z, a.w * b.w};
}

static inline Vec4 Scale4(const Vec4& a, float s) {
    return Vec4{a.x * s, a.y * s, a.z * s, a.w * s};
}

static inline float Dot3(const Vec4& a, const Vec4& b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static inline Vec4 Splat3(float v) {
    return Vec4{v, v, v, v};
}

} // namespace

// 0x14240B7A0 (1008B)
void MathPhysics_SolveContactImpulse(
    ContactConstraint* constraint,
    SolverContext* ctx,
    const SolverJointIndex* joint) {
    BodyVelocity& velA = ctx->velocities[joint->bodyIndexA];
    BodyVelocity& velB = ctx->velocities[joint->bodyIndexB];

    Vec4 linA = velA.linear;
    Vec4 angA = velA.angular;
    Vec4 linB = velB.linear;
    Vec4 angB = velB.angular;

    const float invMassA = joint->invMassA;
    const float invMassB = joint->invMassB;

    if (constraint->stiffnessNormal > 0.0f) {
        if (constraint->stiffnessNormal == constraint->stiffnessTangent) {
            const float relVel =
                Dot3(Sub4(linB, linA), constraint->normal) +
                Dot3(angB, constraint->rBxN) -
                Dot3(angA, constraint->rAxN);
            const float delta =
                -(relVel + constraint->biasNormal.x + constraint->normalImpulse * constraint->damping.x) *
                constraint->invEffectiveMass.x;

            constraint->normalImpulse += delta;
            const Vec4 impulse = Scale4(constraint->normal, delta);
            linA = Sub4(linA, Scale4(impulse, invMassA));
            linB = Add4(linB, Scale4(impulse, invMassB));
            angA = Sub4(angA, Scale4(constraint->invIAxN, delta));
            angB = Add4(angB, Scale4(constraint->invIBxN, delta));
        } else {
            const float relVel =
                Dot3(Sub4(linB, linA), constraint->normal) +
                Dot3(angB, constraint->rBxN) -
                Dot3(angA, constraint->rAxN);
            const float prev = constraint->normalImpulse;
            const float raw =
                prev -
                (relVel + constraint->biasNormal.x + prev * constraint->damping.x) *
                constraint->invEffectiveMass.x;
            const float clamped = (raw < 0.0f) ? 0.0f : raw;
            const float delta = clamped - prev;
            constraint->normalImpulse = clamped;

            const Vec4 impulse = Scale4(constraint->normal, delta);
            linA = Sub4(linA, Scale4(impulse, invMassA));
            linB = Add4(linB, Scale4(impulse, invMassB));
            angA = Sub4(angA, Scale4(constraint->invIAxN, delta));
            angB = Add4(angB, Scale4(constraint->invIBxN, delta));
        }
    }

    if (constraint->stiffnessTangent > 0.0f) {
        const Vec4 negNormal = Scale4(constraint->normal, -1.0f);
        const float relVel =
            Dot3(Sub4(linB, linA), negNormal) -
            Dot3(angB, constraint->rBxN) +
            Dot3(angA, constraint->rAxN);
        const float prev = constraint->tangentImpulse;
        const float raw =
            prev -
            (relVel + constraint->biasTangent.x + prev * constraint->damping.x) *
            constraint->invEffectiveMass.x;
        const float clamped = (raw < 0.0f) ? 0.0f : raw;
        const float delta = clamped - prev;
        constraint->tangentImpulse = clamped;

        const Vec4 impulse = Scale4(negNormal, delta);
        linA = Sub4(linA, Scale4(impulse, invMassA));
        linB = Add4(linB, Scale4(impulse, invMassB));
        angA = Add4(angA, Scale4(constraint->invIAxN, delta));
        angB = Sub4(angB, Scale4(constraint->invIBxN, delta));
    }

    velA.linear = linA;
    velA.angular = angA;
    velB.linear = linB;
    velB.angular = angB;
}

} // namespace wow
