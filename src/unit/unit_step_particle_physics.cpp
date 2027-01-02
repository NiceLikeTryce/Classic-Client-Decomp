#include "wow/unit.h"

#include <cmath>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct ParticleState {
    Vec3f pos;
    float age;
    Vec3f vel;
};

struct ParticleForces {
    Vec3f impulse;
    Vec3f accel;
    Vec3f drift;
    float drag;
};

struct ParticleEmitter {
    uint8_t pad00[0x1E0];
    uint32_t flags;
    uint8_t pad1E4[0x7C];
    Vec3f origin;
    uint8_t pad26C[0x40];
    Vec3f frameDelta;
};

void clamp_deadzone(float& v) {
    constexpr float kEps = 9.99999993922529e-09f;
    if (v != 0.0f && std::fabs(v) < kEps) {
        v = 0.0f;
    }
}

} // namespace

// 0x141498D70 (677B) - unit_step_particle_physics
extern "C" bool unit_step_particle_physics(
    const ParticleEmitter* emitter,
    ParticleState* state,
    float dt,
    const ParticleForces* forces) {
    if ((emitter->flags & 0xC0000000u) != 0u) {
        state->vel.x += forces->impulse.x;
        state->vel.y += forces->impulse.y;
        state->vel.z += forces->impulse.z;
        clamp_deadzone(state->vel.x);
        clamp_deadzone(state->vel.y);
        clamp_deadzone(state->vel.z);
    }

    if ((emitter->flags & 0x80000u) != 0u && dt * 2.0f < state->age) {
        state->pos.x += emitter->frameDelta.x;
        state->pos.y += emitter->frameDelta.y;
        state->pos.z += emitter->frameDelta.z;
    }

    float dx = state->vel.x * dt;
    float dy = state->vel.y * dt;
    float dz = state->vel.z * dt;

    float vx = state->vel.x + forces->accel.x;
    float vy = state->vel.y + forces->accel.y;
    float vz = state->vel.z + forces->accel.z;

    state->pos.x += dx + forces->drift.x;
    state->pos.y += dy + forces->drift.y;
    state->pos.z += dz + forces->drift.z;

    vx -= vx * forces->drag;
    vy -= vy * forces->drag;
    vz -= vz * forces->drag;

    clamp_deadzone(vx);
    clamp_deadzone(vy);
    clamp_deadzone(vz);

    state->vel.x = vx;
    state->vel.y = vy;
    state->vel.z = vz;

    if ((emitter->flags & 0x1000u) != 0u) {
        if ((emitter->flags & 0x200u) != 0u) {
            float dot = state->pos.x * dx + state->pos.y * dy + state->pos.z * dz;
            if (dot > 0.0f) {
                return false;
            }
        } else {
            float dot = (state->pos.x - emitter->origin.x) * dx +
                        (state->pos.y - emitter->origin.y) * dy +
                        (state->pos.z - emitter->origin.z) * dz;
            if (dot > 0.0f) {
                return false;
            }
        }
    }
    return true;
}
