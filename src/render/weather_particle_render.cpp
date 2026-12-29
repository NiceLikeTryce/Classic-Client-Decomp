#include "wow/weather_particle_render.h"

#include <cmath>
#include <cstring>

namespace wow {

extern "C" {
void* weather_resolve_texture(void* textureHandle);
const uint32_t* weather_lookup_tint_color(void* lightTable, const void* key, uint64_t reserved);
uint32_t weather_get_time_ms();
int32_t weather_get_delta_ms();
float weather_get_delta_sec();
void* weather_alloc_dynamic_buffer(WeatherRenderDevice* device, uint8_t isIndexBuffer, uint64_t elemStride);
float weather_random_unit(uint32_t* rngState);
void weather_spawn_particle(WeatherParticleSystem* system, const float* cameraPos,
                            WeatherParticle* particle, uint32_t spawnTimeMs);
void weather_bind_vertex_buffer(WeatherRenderDevice* device, void* vb, uint8_t formatId);
void weather_setup_draw_state(const WeatherDrawUniforms* uniforms, int32_t a2, int32_t a3,
                              uint64_t shaderA, uint32_t shaderB, uint32_t shaderC,
                              int32_t blendMode, int32_t depthMode, int32_t vertFmt, int32_t passId);

extern WeatherRenderDevice* g_weatherRenderDevice;
extern uint32_t g_weatherRngState;
extern uint64_t g_weatherShaderHandle;
extern uint32_t g_weatherShaderParamA;
extern uint32_t g_weatherShaderParamB;
extern const WeatherVec4 g_weatherIdentityRow0;
extern const WeatherVec4 g_weatherIdentityRow1;
extern const WeatherVec4 g_weatherIdentityRow2;
extern const WeatherVec4 g_weatherIdentityRow3;
extern const float g_weatherQuadUv0[4];
extern const float g_weatherQuadUv1[4];
}

namespace {

uint32_t PackWeatherVertexColor(uint32_t tint, float nearFade, float lifeAlpha) {
    const uint8_t r = static_cast<uint8_t>((tint >> 16) & 0xFFu);
    const uint8_t g = static_cast<uint8_t>((tint >> 8) & 0xFFu);
    const uint8_t b = static_cast<uint8_t>(tint & 0xFFu);
    const uint8_t a = static_cast<uint8_t>(static_cast<int32_t>((1.0f - nearFade) * lifeAlpha * 255.0f));
    return static_cast<uint32_t>(r) |
           (static_cast<uint32_t>(g) << 8) |
           (static_cast<uint32_t>(b) << 16) |
           (static_cast<uint32_t>(a) << 24);
}

float ComputeNearFade(float dx, float dy, float dz) {
    const float distScaled = std::sqrt(dx * dx + dy * dy + dz * dz) * 0.083333336f;
    const float t = 1.5f - distScaled;
    if (t < 0.0f) {
        return 0.0f;
    }
    return (t < 1.0f) ? t : 1.0f;
}

} // namespace

int64_t WeatherParticleSystemUpdateAndRender(WeatherParticleSystem* system, WeatherRenderContext* context,
                                             const float* viewMatrix, const float* projMatrix,
                                             const float* cameraPos) {
    void* texture = weather_resolve_texture(system->textureHandle);
    if (texture == nullptr) {
        return 0;
    }

    const uint32_t* tintPtr = weather_lookup_tint_color(context->lightTable, context->colorLookupKey, 0u);

    const float halfSize = system->particleSize * 0.5f;
    const float rx = halfSize * viewMatrix[0];
    const float ry = halfSize * viewMatrix[4];
    const float rz = halfSize * viewMatrix[8];
    const float ux = halfSize * viewMatrix[1];
    const float uy = halfSize * viewMatrix[5];
    const float uz = halfSize * viewMatrix[9];

    const WeatherVec3 corners[4] = {
        {ux - rx, uy - ry, uz - rz},
        {ux + rx, uy + ry, uz + rz},
        {rx - ux, ry - uy, rz - uz},
        {-(ux + rx), -(uy + ry), -(uz + rz)},
    };

    const float uvs[4][2] = {
        {g_weatherQuadUv0[0], g_weatherQuadUv0[1]},
        {g_weatherQuadUv0[2], g_weatherQuadUv0[3]},
        {g_weatherQuadUv1[0], g_weatherQuadUv1[1]},
        {g_weatherQuadUv1[2], g_weatherQuadUv1[3]},
    };

    const uint32_t nowMs = weather_get_time_ms();
    const int32_t deltaMs = weather_get_delta_ms();
    const uint32_t prevMs = nowMs - static_cast<uint32_t>(deltaMs);
    const float dt = weather_get_delta_sec();
    const float dtSq = dt * dt;

    const float maxParticlesF = static_cast<float>(static_cast<int32_t>(system->maxParticles));
    system->spawnAccumulator = std::fmin(dt * system->spawnRate + system->spawnAccumulator, maxParticlesF);

    WeatherRenderDevice* device = g_weatherRenderDevice;
    void* vb = weather_alloc_dynamic_buffer(device, 0, sizeof(WeatherParticleVertex));
    auto* vertOut = static_cast<WeatherParticleVertex*>(device->vtable->MapBuffer(device, vb));
    void* ib = weather_alloc_dynamic_buffer(device, 1, sizeof(uint16_t));
    auto* idxOut = static_cast<uint16_t*>(device->vtable->MapBuffer(device, ib));

    uint32_t vertexCount = 0;
    for (uint32_t i = 0; i < system->maxParticles; ++i) {
        WeatherParticle& p = system->particles[i];
        uint32_t spawnMs = p.spawnTimeMs;
        if (spawnMs != 0 && nowMs > p.expireTimeMs) {
            p.spawnTimeMs = 0;
            spawnMs = 0;
        }
        if (system->stopping != 0 && nowMs <= spawnMs) {
            p.spawnTimeMs = 0;
            spawnMs = 0;
        }

        if (spawnMs == 0) {
            if (system->spawnAccumulator >= 1.0f && system->stopping == 0) {
                system->spawnAccumulator -= 1.0f;
                const float randFrac = weather_random_unit(&g_weatherRngState);
                const uint32_t jitteredSpawn = prevMs + static_cast<uint32_t>(static_cast<int32_t>(randFrac * static_cast<float>(deltaMs)));
                weather_spawn_particle(system, cameraPos, &p, jitteredSpawn);
                spawnMs = p.spawnTimeMs;
            }
        }

        if (spawnMs == 0) {
            continue;
        }

        const float accelStep = (p.accelBias * 0.5f) * dtSq;
        const float lifetimeSec = static_cast<float>(static_cast<int32_t>(p.expireTimeMs - spawnMs)) * 0.001f;
        p.posX += p.velX * dt + accelStep;
        p.posY += p.velY * dt + accelStep;
        p.posZ += p.velZ * dt + accelStep;

        const float ageSec = static_cast<float>(static_cast<int32_t>(nowMs - p.spawnTimeMs)) * 0.001f;
        const float prevAgeSec = (prevMs <= p.spawnTimeMs)
                                     ? 0.0f
                                     : static_cast<float>(static_cast<int32_t>(prevMs - p.spawnTimeMs)) * 0.001f;

        const float invLife = 1.0f / lifetimeSec;
        const float prevNorm = prevAgeSec * invLife;
        float curNorm = ageSec * invLife;
        if (curNorm >= 1.0f) {
            curNorm = 1.0f;
        }

        const float sampleCountF = static_cast<float>(p.heightSampleCount);
        const float fIdx0 = prevNorm * sampleCountF;
        const int32_t idx0 = static_cast<int32_t>(fIdx0);
        const float fIdx1 = curNorm * sampleCountF;
        int32_t idx1 = (fIdx1 == fIdx0) ? (idx0 + 1) : static_cast<int32_t>(fIdx1);
        const int32_t maxIdx = p.heightSampleCount - 1;
        if (idx1 > maxIdx) {
            idx1 = maxIdx;
        }

        const float h0 = p.heightSamples[idx0];
        const float h1 = p.heightSamples[idx1];
        const float groundZ = ((h1 - h0) * (fIdx0 - static_cast<float>(idx0)) + h0) + halfSize;
        if (p.posZ < groundZ) {
            p.accelBias += 1.6666666f;
            p.posZ += std::fmin(groundZ - p.posZ, system->particleSize * 0.25f);
        }

        const float invFade = 1.0f / system->fadeDurationSec;
        const float negAgeScaled = -invFade * ageSec;
        float fadeIn = system->fadeDurationSec * invFade + negAgeScaled;
        fadeIn = (fadeIn >= 0.0f) ? std::fmin(fadeIn, 1.0f) : 0.0f;
        float fadeOut = invFade * lifetimeSec + negAgeScaled;
        fadeOut = (fadeOut >= 0.0f) ? std::fmin(fadeOut, 1.0f) : 0.0f;
        const float lifeAlpha = (1.0f - fadeIn) * fadeOut;

        const uint32_t tint = *tintPtr;
        for (int c = 0; c < 4; ++c) {
            const float dx = (p.posX + corners[c].x) - cameraPos[0];
            const float dy = (p.posY + corners[c].y) - cameraPos[1];
            const float dz = (p.posZ + corners[c].z) - cameraPos[2];
            const float nearFade = ComputeNearFade(dx, dy, dz);
            vertOut[c].x = dx;
            vertOut[c].y = dy;
            vertOut[c].z = dz;
            vertOut[c].colorBgra = PackWeatherVertexColor(tint, nearFade, lifeAlpha);
            vertOut[c].u = uvs[c][0];
            vertOut[c].v = uvs[c][1];
        }
        vertOut += 4;

        idxOut[0] = static_cast<uint16_t>(vertexCount);
        idxOut[1] = static_cast<uint16_t>(vertexCount + 1u);
        idxOut[2] = static_cast<uint16_t>(vertexCount + 2u);
        idxOut[3] = static_cast<uint16_t>(vertexCount);
        idxOut[4] = static_cast<uint16_t>(vertexCount + 2u);
        idxOut[5] = static_cast<uint16_t>(vertexCount + 3u);
        idxOut += 6;
        vertexCount += 4u;
    }

    device->vtable->UnmapBuffer(device, ib, 0u);
    int64_t result = device->vtable->UnmapBuffer(device, vb, 0u);
    if (vertexCount == 0) {
        return result;
    }

    device->vtable->SetTexture(device, 2, 0u, texture);
    weather_bind_vertex_buffer(device, vb, 12);
    device->vtable->SetIndexBuffer(device, ib, 1);

    WeatherDrawUniforms uniforms{};
    uniforms.mode = 5;
    uniforms.constant10 = g_weatherIdentityRow3;
    uniforms.ones2C = {1.0f, 1.0f, 1.0f};
    std::memcpy(uniforms.viewMatrix, viewMatrix, sizeof(uniforms.viewMatrix));
    std::memcpy(uniforms.projMatrix, projMatrix, sizeof(uniforms.projMatrix));
    uniforms.identityRows[0] = g_weatherIdentityRow0;
    uniforms.identityRows[1] = g_weatherIdentityRow1;
    uniforms.identityRows[2] = g_weatherIdentityRow2;
    uniforms.identityRows[3] = g_weatherIdentityRow3;

    weather_setup_draw_state(&uniforms, 1, 0, g_weatherShaderHandle,
                             g_weatherShaderParamA, g_weatherShaderParamB,
                             3, 6, 12, 41);
    return device->vtable->DrawIndexed(device, (6u * vertexCount) >> 2, 1u);
}

} // namespace wow
