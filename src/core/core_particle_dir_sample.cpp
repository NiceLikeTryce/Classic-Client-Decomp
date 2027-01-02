#include "wow/core.h"

#include <cmath>
#include <cstdint>
#include <cstring>

namespace wow {
namespace core {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;
using i32 = std::int32_t;

struct ParticleEmitterCtx {
    u8 pad0[0x08];
    void* rng; // +0x08
    u8 pad10[0x24];
    float verticalBias; // +0x34
    float minRadius; // +0x38
    float maxRadius; // +0x3c
    float spreadX; // +0x40
    float spreadY; // +0x44
    u8 pad48[0x18];
    u8 forceUpFlag; // +0x60
};

struct ParticleSampleOut {
    float posX; // +0x00
    float posY; // +0x04
    float posZ; // +0x08
    float pad0c;
    float velX; // +0x10
    float velY; // +0x14
    float velZ; // +0x18
};

struct Vec4f {
    float x;
    float y;
    float z;
    float w;
};

extern "C" {
void core_particle_prepare(ParticleEmitterCtx* ctx); // 0x1414a1e70
u32 core_particle_rng_next(void* rng); // 0x140617860
Vec4f core_sincos_pair(float a, float b); // 0x142344d43
float core_particle_get_speed(ParticleEmitterCtx* ctx); // 0x1414a1db0
extern const float g_particleTwo; // 0x1425e96c0
extern const float g_particleEpsA; // 0x1427d56f0
extern const float g_particleEpsB; // 0x1425e6d80
}

static inline float bitsToFloat(u32 bits) {
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f;
}

static inline float randUnitSigned(void* rng) {
    const i32 r = static_cast<i32>(core_particle_rng_next(rng));
    const float u = bitsToFloat((static_cast<u32>(r) & 0x7fffffu) | 0x3f800000u);
    return (r < 0) ? (g_particleTwo - u) : (u - g_particleTwo);
}

} // namespace

// 0x14149C690 (559B)
extern "C" void core_particle_dir_sample(ParticleEmitterCtx* ctx, ParticleSampleOut* out) {
    core_particle_prepare(ctx);

    const float rMin = ctx->minRadius;
    const float rSpan = ctx->maxRadius - rMin;
    const u32 rawR = core_particle_rng_next(ctx->rng);
    const float radius = (bitsToFloat((rawR & 0x7fffffu) | 0x3f800000u) - 1.0f) * rSpan + rMin;

    const float angleA = randUnitSigned(ctx->rng) * ctx->spreadX;
    const float angleB = randUnitSigned(ctx->rng) * ctx->spreadY;
    const Vec4f sc = core_sincos_pair(angleA, angleB);

    const float dirX = sc.w * sc.y;
    const float dirY = sc.z * sc.y;
    const float dirZ = sc.x;
    out->posX = dirX * radius;
    out->posY = dirY * radius;
    out->posZ = dirZ * radius;

    float vx = 0.0f;
    float vy = 0.0f;
    float vz = 0.0f;
    const float vBias = ctx->verticalBias;
    if (vBias > g_particleEpsA) {
        vx = out->posX;
        vy = out->posY;
        vz = out->posZ - vBias;
        const float lenSq = vx * vx + vy * vy + vz * vz;
        if (lenSq > g_particleEpsB) {
            const float invLen = 1.0f / std::sqrt(lenSq);
            vx *= invLen;
            vy *= invLen;
            vz *= invLen;
        }
    } else if (ctx->forceUpFlag != 0) {
        vx = 0.0f;
        vy = 0.0f;
        vz = 1.0f;
    } else {
        vx = dirX;
        vy = dirY;
        vz = dirZ;
    }

    const float speed = core_particle_get_speed(ctx);
    out->velX = vx * speed;
    out->velY = vy * speed;
    out->velZ = vz * speed;
}

} // namespace core
} // namespace wow
