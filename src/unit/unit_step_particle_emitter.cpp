#include "wow/unit.h"

#include <algorithm>
#include <cmath>
#include <cstddef>
#include <cstdint>

namespace {

struct Vec3f {
    float x;
    float y;
    float z;
};

struct ParticleDef {
    std::uint8_t pad00[0x14];
    float life_scale;
    std::uint8_t pad18[0x08];
    float life_base;
    std::uint8_t pad24[0x28];
    float life_mul;
};

struct ParticleRecord {
    Vec3f pos;
    float age;
    Vec3f vel;
    std::int16_t life_raw;
    std::uint8_t pad1E[0x02];
    float uv_u;
    float uv_v;
    float uv_w;
    float uv_t;
    float du_dt;
    float dv_dt;
    float dw_dt;
    float dt_dt;
};

struct ParticleEmitter {
    std::uint8_t pad00[0x18];
    ParticleDef* def;
    std::uint8_t list_head[0x18];
    std::uint32_t* indices;
    std::uint32_t count;
    std::uint8_t pad44[0x24];
    std::uint8_t* pool;
    std::uint32_t stride;
    std::uint8_t pad74[0x3C];
    std::uint32_t child_count;
    ParticleEmitter* children[16];
    std::uint8_t pad138[0xA8];
    std::uint32_t flags;
    std::uint8_t pad1E4[0x4C];
    std::uint8_t emitter_state[0x30];
    Vec3f emit_origin;
    std::uint8_t pad26C[0x10];
    Vec3f saved_vel;
    std::uint8_t pad288[0x04];
    Vec3f saved_vel_alt;
};

static_assert(offsetof(ParticleEmitter, def) == 0x18);
static_assert(offsetof(ParticleEmitter, indices) == 0x38);
static_assert(offsetof(ParticleEmitter, count) == 0x40);
static_assert(offsetof(ParticleEmitter, pool) == 0x68);
static_assert(offsetof(ParticleEmitter, stride) == 0x70);
static_assert(offsetof(ParticleEmitter, child_count) == 0xB0);
static_assert(offsetof(ParticleEmitter, children) == 0xB8);
static_assert(offsetof(ParticleEmitter, flags) == 0x1E0);
static_assert(offsetof(ParticleEmitter, emit_origin) == 0x260);

inline float frac_wrap(float v) {
    return v - std::floor(v);
}

} // namespace

extern "C" {

extern void sub_14149B850(ParticleEmitter* em); // 0x14149b850
extern void sub_141495390(ParticleEmitter* em, float dt, void* out_box); // 0x141495390
extern void sub_141496A00(ParticleEmitter* em, float dt, void* state, float param); // 0x141496a00
extern void sub_1414A1890(void* list, std::uint32_t idx); // 0x1414a1890
extern bool sub_141498D70(ParticleEmitter* em, ParticleRecord* p, float dt, void* box); // 0x141498d70
extern void sub_141498170(ParticleEmitter* em, float dt, std::uint32_t flag, float param); // 0x141498170

// 0x141493B50 (776B) - unit_step_particle_emitter
void unit_step_particle_emitter(ParticleEmitter* em, float dt, std::uint32_t skip_spawn, std::uint32_t steps, float param) {
    if (dt <= 0.0f) {
        return;
    }
    if ((em->flags & 3U) == 3U || (em->flags & 0x42U) == 0x42U) {
        sub_14149B850(em);
    }

    std::uint8_t box[0x24]{};
    sub_141495390(em, dt, box);
    if (steps == 0) {
        return;
    }

    for (std::uint32_t step = 0; step < steps; ++step) {
        if (skip_spawn == 0) {
            sub_141496A00(em, dt, em->emitter_state, param);
        }

        for (std::uint32_t i = 0; i < em->count; ++i) {
            auto* p = reinterpret_cast<ParticleRecord*>(em->pool + (em->indices[i] * em->stride));
            p->age += dt;
            const float max_age = std::max(
                ((static_cast<float>(p->life_raw) * 3.0518509447574615e-05f) * em->def->life_scale + em->def->life_base) * em->def->life_mul,
                0.0010000000474974513f);
            if (p->age >= max_age) {
                sub_1414A1890(em->list_head, i);
                continue;
            }

            p->uv_u = frac_wrap(p->uv_u + p->du_dt * dt);
            p->uv_v = frac_wrap(p->uv_v + p->dv_dt * dt);
            p->uv_w = frac_wrap(p->uv_w + p->dw_dt * dt);
            p->uv_t = frac_wrap(p->uv_t + p->dt_dt * dt);

            if (!sub_141498D70(em, p, dt, box)) {
                sub_1414A1890(em->list_head, i);
                continue;
            }

            for (std::uint32_t c = 0; c < em->child_count; ++c) {
                ParticleEmitter* child = em->children[c];
                const Vec3f saved = em->emit_origin;
                em->emit_origin = p->pos;
                if ((child->flags & (1U << 11)) != 0) {
                    child->saved_vel_alt = p->vel;
                }
                if ((child->flags & (1U << 13)) != 0) {
                    child->saved_vel = p->pos;
                }
                sub_141496A00(child, dt, em->emitter_state, param);
                em->emit_origin = saved;
            }
        }

        for (std::uint32_t c = 0; c < em->child_count; ++c) {
            sub_141498170(em->children[c], dt, 1, param);
        }
    }
}

} // extern "C"
