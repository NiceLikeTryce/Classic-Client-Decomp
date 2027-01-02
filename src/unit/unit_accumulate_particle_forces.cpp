#include "wow/unit.h"

#include <cstdint>

extern "C" void sub_1415964F0(const void* quat, float* mat4x4); // 0x1415964F0

// unit 0x141495390 (747B): accumulate gravity/wind force and velocity deltas for a particle emitter step.
namespace {

using WindCallback = void(__fastcall*)(const void* wind_ctx, float* out_dir, float* out_strength, std::uint8_t flag);

struct EmitterDef {
    std::uint8_t pad00[0x28];
    float base_vel[3];
};

struct WindHolder {
    std::uint8_t pad0000[0xD688];
    WindCallback query_wind;
};

struct ParticleForceOut {
    float wind_force[3];
    float gravity_step[3];
    float gravity_half_dt[3];
    float drag_factor;
};

struct ParticleEmitter {
    std::uint8_t pad000[0x18];
    const EmitterDef* def;
    std::uint8_t pad020[0xE0 - 0x20];
    const WindHolder* wind_holder;
    std::uint8_t pad0E8[0x1E0 - 0xE8];
    std::uint32_t flags;
    std::uint8_t pad1E4[0x210 - 0x1E4];
    float drag;
    float vel_bias[3];
    std::uint8_t pad220[0x230 - 0x220];
    float orientation[4];
    std::uint8_t pad240[0x260 - 0x240];
    std::uint8_t wind_ctx[0x2DC - 0x260];
    std::uint8_t wind_flag;
};

constexpr float kHalf = 0.5f;
constexpr float kOne = 1.0f;

} // namespace

// 0x141495390 (747B) - unit_accumulate_particle_forces
extern "C" void unit_accumulate_particle_forces_141495390(const void* emitter_raw, float dt, void* out_raw) {
    const auto* emitter = reinterpret_cast<const ParticleEmitter*>(emitter_raw);
    auto* out = reinterpret_cast<ParticleForceOut*>(out_raw);
    const std::uint32_t flags = emitter->flags;
    if ((flags & 0xC0000000U) == 0) {
        return;
    }

    if ((flags & 0x40000000U) != 0) {
        float dir[3] = { 0.0f, 0.0f, 0.0f };
        float strength = 0.0f;
        const WindCallback cb = emitter->wind_holder->query_wind;
        if (cb != nullptr) {
            cb(emitter->wind_ctx, dir, &strength, emitter->wind_flag);
        }

        if ((emitter->flags & 0x200U) != 0) {
            float m[16] = {};
            sub_1415964F0(emitter->orientation, m);
            const float x = dir[0];
            const float y = dir[1];
            const float z = dir[2];
            const float tx = m[0] * x + m[1] * y + m[2] * z + m[3];
            const float ty = m[4] * x + m[5] * y + m[6] * z + m[7];
            const float tz = m[8] * x + m[9] * y + m[10] * z + m[11];
            out->wind_force[0] = tx * strength * dt * kHalf;
            out->wind_force[1] = ty * strength * dt * kHalf;
            out->wind_force[2] = tz * strength * dt * kHalf;
        }
        return;
    }

    out->wind_force[0] = emitter->vel_bias[0] * dt * kHalf;
    out->wind_force[1] = emitter->vel_bias[1] * dt * kHalf;
    out->wind_force[2] = emitter->vel_bias[2] * dt * kHalf;

    const EmitterDef* def = emitter->def;
    out->gravity_step[0] = def->base_vel[0] * dt;
    out->gravity_step[1] = def->base_vel[1] * dt;
    out->gravity_step[2] = def->base_vel[2] * dt;

    out->gravity_half_dt[0] = out->gravity_step[0] * kHalf * dt;
    out->gravity_half_dt[1] = out->gravity_step[1] * kHalf * dt;
    out->gravity_half_dt[2] = out->gravity_step[2] * kHalf * dt;

    if (emitter->drag != 0.0f) {
        const float d = emitter->drag * dt;
        out->drag_factor = (d >= kOne) ? kOne : d;
    } else {
        out->drag_factor = 0.0f;
    }
}
