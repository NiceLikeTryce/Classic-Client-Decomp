#include "wow/ui.h"

#include <cmath>
#include <cstdint>
#include <cstring>

// 0x141AF9960 (492B) - ui_sample_random_hemisphere_particle_141AF9960

extern "C" {
int32_t sub_140617860(void* rngState);
void sub_142344D43(float* outSinCos, float angle);
}

namespace {

struct ParticleSampleHost {
    uint8_t pad00[0xFA30];
    float dirX;
    float dirY;
    float dirZ;
    float life;
    uint32_t age;
    float speed;
    uint8_t rngState[0x20];
};

float rand_signed_unit(void* rngState, float scale) {
    int32_t raw = sub_140617860(rngState);
    uint32_t mant = (static_cast<uint32_t>(raw) & 0x7FFFFFu) | 0x3F800000u;
    float f = 0.0f;
    std::memcpy(&f, &mant, sizeof(f));
    float val = (raw < 0) ? (1.0f - f) : (f - 1.0f);
    return val * scale;
}

float rand_unit(void* rngState, float scale) {
    int32_t raw = sub_140617860(rngState);
    uint32_t mant = (static_cast<uint32_t>(raw) & 0x7FFFFFu) | 0x3F800000u;
    float f = 0.0f;
    std::memcpy(&f, &mant, sizeof(f));
    return (f - 1.0f + 1.0f) * scale;
}

}  // namespace

void ui_sample_random_hemisphere_particle_141AF9960(ParticleSampleHost* host) {
    float yaw = rand_signed_unit(host->rngState, 3.1415927f);
    float pitch = rand_signed_unit(host->rngState, 3.1415927f);
    float sc[4]{};
    sub_142344D43(sc, yaw + pitch);

    float dx = sc[2] * sc[0];
    float dy = sc[3] * sc[0];
    float dz = std::fabs(sc[1] * 0.5f);
    float invLen = 1.0f / std::sqrt(dx * dx + dy * dy + dz * dz);

    host->dirX = dx * invLen;
    host->dirY = dy * invLen;
    host->dirZ = dz * invLen;
    host->age = 0u;
    host->life = rand_unit(host->rngState, 2.0f);
    host->speed = rand_unit(host->rngState, 0.5f);
}
