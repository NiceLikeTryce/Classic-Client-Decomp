// 0x14149C690 (559B) - Unit_SampleParticleBurst  [real=0x14149D290]
#include "wow/unit.h"
#include <cmath>
#include <cstdint>
#include <cstring>

extern "C" {
extern void sub_1414A2A70(void* emitter); // 0x1414A2A70
extern uint32_t sub_140618460(void* rngState); // 0x140618460
extern void sub_142345943(float yaw, float pitch, float* outTrig); // 0x142345943
extern float sub_1414A29B0(void* emitter); // 0x1414A29B0

extern float g_unitEpsLenSq_1425E76F0; // 0x1425E76F0
}

namespace {

struct ParticleEmitter {
    uint8_t  pad00[0x8];
    void*    rngState;
    uint8_t  pad10[0x24];
    float    originZ;
    float    speedMin;
    float    speedMax;
    float    latSpread;
    float    elevSpread;
    uint8_t  pad48[0x18];
    uint8_t  useUpAxis;
};

struct ParticleSample {
    float posX;
    float posY;
    float posZ;
    float pad0C;
    float velX;
    float velY;
    float velZ;
};

static inline float RandUnit(void* rng) {
    uint32_t bits = (sub_140618460(rng) & 0x7FFFFFu) | 0x3F800000u;
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return f - 1.0f;
}

static inline float RandSigned(void* rng) {
    uint32_t r = sub_140618460(rng);
    uint32_t bits = (r & 0x7FFFFFu) | 0x3F800000u;
    float f = 0.0f;
    std::memcpy(&f, &bits, sizeof(f));
    return (static_cast<int32_t>(r) < 0) ? (1.5f - f) : (f - 1.5f);
}

} // namespace

// 0x14149C690 (559B) - Unit_SampleParticleBurst
extern "C" void Unit_SampleParticleBurst(uint8_t* emitterPtr, uint8_t* outPtr) {
    auto* em = reinterpret_cast<ParticleEmitter*>(emitterPtr);
    auto* out = reinterpret_cast<ParticleSample*>(outPtr);
    sub_1414A2A70(em);

    float radius = RandUnit(em->rngState) * (em->speedMax - em->speedMin) + em->speedMin;
    float yaw = RandSigned(em->rngState) * em->latSpread;
    float pitch = RandSigned(em->rngState) * em->elevSpread;

    float trig[4]{};
    sub_142345943(yaw, pitch, trig);
    float sinYaw = trig[0];
    float cosYaw = trig[1];
    float sinPitch = trig[2];
    float cosPitch = trig[3];

    float dirX = cosPitch * cosYaw;
    float dirY = sinPitch * cosYaw;
    float dirZ = sinYaw;

    out->posX = dirX * radius;
    out->posY = dirY * radius;
    out->posZ = dirZ * radius;

    float vx = 0.0f;
    float vy = 0.0f;
    float vz = 0.0f;
    if (em->originZ > 0.0f) {
        vx = out->posX;
        vy = out->posY;
        vz = out->posZ - em->originZ;
        float lenSq = vx * vx + vy * vy + vz * vz;
        if (lenSq > g_unitEpsLenSq_1425E76F0) {
            float inv = 1.0f / std::sqrt(lenSq);
            vx *= inv;
            vy *= inv;
            vz *= inv;
        }
    } else if (em->useUpAxis != 0) {
        vz = 1.0f;
    } else {
        vx = dirX;
        vy = dirY;
        vz = dirZ;
    }

    float speed = sub_1414A29B0(em);
    out->velX = vx * speed;
    out->velY = vy * speed;
    out->velZ = vz * speed;
}
