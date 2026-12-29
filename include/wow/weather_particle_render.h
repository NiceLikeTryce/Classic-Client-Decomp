#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct WeatherVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(WeatherVec3) == 12, "WeatherVec3 size");

struct WeatherVec4 {
    float x;
    float y;
    float z;
    float w;
};
static_assert(sizeof(WeatherVec4) == 16, "WeatherVec4 size");

struct WeatherParticle {
    uint32_t header00;
    float heightSamples[64];
    int32_t heightSampleCount;
    float posX;
    float posY;
    float posZ;
    float velX;
    float velY;
    float velZ;
    uint32_t spawnTimeMs;
    uint32_t expireTimeMs;
    float accelBias;
};
static_assert(offsetof(WeatherParticle, heightSampleCount) == 260, "WeatherParticle::heightSampleCount");
static_assert(offsetof(WeatherParticle, posX) == 264, "WeatherParticle::posX");
static_assert(offsetof(WeatherParticle, velX) == 276, "WeatherParticle::velX");
static_assert(offsetof(WeatherParticle, spawnTimeMs) == 288, "WeatherParticle::spawnTimeMs");
static_assert(offsetof(WeatherParticle, accelBias) == 296, "WeatherParticle::accelBias");
static_assert(sizeof(WeatherParticle) == 300, "WeatherParticle size");

struct WeatherParticleSystem {
    uint8_t pad00[32];
    float particleSize;
    float spawnRate;
    uint8_t pad28[8];
    float spawnAccumulator;
    float fadeDurationSec;
    uint8_t pad38[8];
    uint8_t stopping;
    uint8_t pad41[7];
    void* textureHandle;
    uint32_t maxParticles;
    uint32_t pad54;
    WeatherParticle* particles;
};
static_assert(offsetof(WeatherParticleSystem, particleSize) == 32, "WeatherParticleSystem::particleSize");
static_assert(offsetof(WeatherParticleSystem, spawnAccumulator) == 48, "WeatherParticleSystem::spawnAccumulator");
static_assert(offsetof(WeatherParticleSystem, stopping) == 64, "WeatherParticleSystem::stopping");
static_assert(offsetof(WeatherParticleSystem, textureHandle) == 72, "WeatherParticleSystem::textureHandle");
static_assert(offsetof(WeatherParticleSystem, maxParticles) == 80, "WeatherParticleSystem::maxParticles");
static_assert(offsetof(WeatherParticleSystem, particles) == 88, "WeatherParticleSystem::particles");

struct WeatherRenderContext {
    uint8_t pad00[40];
    void* lightTable;
    uint8_t pad30[112];
    uint8_t colorLookupKey[16];
};
static_assert(offsetof(WeatherRenderContext, lightTable) == 40, "WeatherRenderContext::lightTable");
static_assert(offsetof(WeatherRenderContext, colorLookupKey) == 160, "WeatherRenderContext::colorLookupKey");

struct WeatherParticleVertex {
    float x;
    float y;
    float z;
    uint32_t colorBgra;
    float u;
    float v;
};
static_assert(sizeof(WeatherParticleVertex) == 24, "WeatherParticleVertex size");

struct WeatherDrawUniforms {
    int32_t mode;
    uint32_t zero04;
    uint32_t zero08;
    int32_t zero0C;
    WeatherVec4 constant10;
    WeatherVec3 zero20;
    WeatherVec3 ones2C;
    WeatherVec3 zero38;
    float viewMatrix[16];
    float projMatrix[16];
    WeatherVec4 identityRows[4];
};
static_assert(offsetof(WeatherDrawUniforms, viewMatrix) == 68, "WeatherDrawUniforms::viewMatrix");
static_assert(offsetof(WeatherDrawUniforms, projMatrix) == 132, "WeatherDrawUniforms::projMatrix");
static_assert(offsetof(WeatherDrawUniforms, identityRows) == 196, "WeatherDrawUniforms::identityRows");

struct WeatherRenderDeviceVtable {
    uint64_t pad00[6];
    void (*SetTexture)(void* self, uint8_t stage, uint64_t slot, void* texture);
    uint64_t pad07[31];
    void (*SetIndexBuffer)(void* self, void* ib, uint8_t format);
    uint64_t pad27;
    int64_t (*DrawIndexed)(void* self, uint32_t indexCount, uint64_t start);
    uint64_t pad29[5];
    void* (*MapBuffer)(void* self, void* buffer);
    int64_t (*UnmapBuffer)(void* self, void* buffer, uint64_t flags);
};
static_assert(offsetof(WeatherRenderDeviceVtable, SetTexture) == 48, "SetTexture");
static_assert(offsetof(WeatherRenderDeviceVtable, SetIndexBuffer) == 304, "SetIndexBuffer");
static_assert(offsetof(WeatherRenderDeviceVtable, DrawIndexed) == 320, "DrawIndexed");
static_assert(offsetof(WeatherRenderDeviceVtable, MapBuffer) == 368, "MapBuffer");
static_assert(offsetof(WeatherRenderDeviceVtable, UnmapBuffer) == 376, "UnmapBuffer");

struct WeatherRenderDevice {
    const WeatherRenderDeviceVtable* vtable;
};

int64_t WeatherParticleSystemUpdateAndRender(WeatherParticleSystem* system, WeatherRenderContext* context,
                                             const float* viewMatrix, const float* projMatrix,
                                             const float* cameraPos);

} // namespace wow
