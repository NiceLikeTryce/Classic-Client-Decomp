#include "wow/render.h"

#include <cmath>
#include <cstddef>
#include <cstdint>

namespace wow {
namespace {

struct Vec3 {
    float x;
    float y;
    float z;
};

struct ParticleState {
    Vec3 position;
    float age;
    Vec3 velocity;
};

struct ParticleForceParams {
    Vec3 preAccel;
    Vec3 postAccel;
    Vec3 windStep;
    float dragFactor;
};

struct ParticleEmitterConfig {
    std::uint8_t pad0[0x1E0];
    std::uint32_t flags;
    std::uint8_t pad1[0x7C];
    Vec3 planeOrigin;
    std::uint8_t pad2[0x40];
    Vec3 respawnOffset;
};
static_assert(offsetof(ParticleEmitterConfig, flags) == 0x1E0, "flags offset");
static_assert(offsetof(ParticleEmitterConfig, planeOrigin) == 0x260, "planeOrigin offset");
static_assert(offsetof(ParticleEmitterConfig, respawnOffset) == 0x2AC, "respawnOffset offset");

struct TextureUvInfo {
    std::uint8_t flags[2];
};

struct EmitterAnimInfo {
    float reserved;
    float paramA;
    float paramB;
};

struct ParticleBatchKey {
    std::uint8_t pad0[0x80];
    std::uint32_t blendMode;
    std::uint8_t pad1[0x7C];
    std::uint32_t textureType;
    std::uint8_t pad2[0x18];
    std::uint8_t flagA;
    std::uint8_t flagB;
    std::uint8_t pad3[0x6A];
    float uvScaleX;
    float uvScaleY;
    std::uint8_t pad4[0x30];
    std::uint64_t textureHandles[3];
    std::uint8_t pad5[0x08];
    std::uint32_t emitterFlags;
    std::uint8_t pad6[0xFC];
    const TextureUvInfo* uvInfo;
    const EmitterAnimInfo* animInfo;
};
static_assert(offsetof(ParticleBatchKey, blendMode) == 0x80, "blendMode offset");
static_assert(offsetof(ParticleBatchKey, textureType) == 0x100, "textureType offset");
static_assert(offsetof(ParticleBatchKey, flagA) == 0x11C, "flagA offset");
static_assert(offsetof(ParticleBatchKey, uvScaleX) == 0x188, "uvScaleX offset");
static_assert(offsetof(ParticleBatchKey, textureHandles) == 0x1C0, "textureHandles offset");
static_assert(offsetof(ParticleBatchKey, emitterFlags) == 0x1E0, "emitterFlags offset");
static_assert(offsetof(ParticleBatchKey, uvInfo) == 0x2E0, "uvInfo offset");
static_assert(offsetof(ParticleBatchKey, animInfo) == 0x2E8, "animInfo offset");

struct Mat4x4Floats {
    float m[4][4];
};

struct LodBoundsObject {
    std::uint8_t pad0[0xAC];
    float minX;
    float minY;
    float minZ;
    float maxX;
    float maxY;
    float maxZ;
    std::uint8_t pad1[0x08];
    float baseAlpha;
};
static_assert(offsetof(LodBoundsObject, minX) == 0xAC, "minX offset");
static_assert(offsetof(LodBoundsObject, baseAlpha) == 0xCC, "baseAlpha offset");

struct SmoothStepState {
    float startVal;
    float currentA;
    float currentB;
    float targetVal;
    float remainingTime;
    std::uint32_t pad;
};

static inline float ClampTinyToZero(float value) {
    constexpr float kZeroSnap = 9.99999994e-9f;
    if (value != 0.0f && std::fabs(value) < kZeroSnap) {
        return 0.0f;
    }
    return value;
}

static inline bool HasAnimatedUv(const ParticleBatchKey* key) {
    if (key->textureType != 2u && !(key->textureType == 4u && key->textureHandles[1] != 0)) {
        return false;
    }
    if (key->uvInfo == nullptr) {
        return false;
    }
    return key->uvInfo->flags[0] > 0 || key->uvInfo->flags[1] > 0;
}

static inline float FloorFloat(float v) {
    const std::int32_t i = static_cast<std::int32_t>(v);
    if (i == static_cast<std::int32_t>(0x80000000u) || static_cast<float>(i) == v) {
        return static_cast<float>(i);
    }
    return static_cast<float>(i - (v < 0.0f ? 1 : 0));
}

} // namespace

// 0x141498D70 (677B)
bool RenderParticle_IntegrateStep(
    const ParticleEmitterConfig* cfg,
    ParticleState* state,
    float dt,
    const ParticleForceParams* force) {
    if ((cfg->flags & 0xC0000000u) != 0) {
        state->velocity.x = ClampTinyToZero(state->velocity.x + force->preAccel.x);
        state->velocity.y = ClampTinyToZero(state->velocity.y + force->preAccel.y);
        state->velocity.z = ClampTinyToZero(state->velocity.z + force->preAccel.z);
    }

    if ((cfg->flags & 0x80000u) != 0 && (dt * 2.0f) < state->age) {
        state->position.x += cfg->respawnOffset.x;
        state->position.y += cfg->respawnOffset.y;
        state->position.z += cfg->respawnOffset.z;
    }

    const float dx = state->velocity.x * dt;
    const float dy = state->velocity.y * dt;
    const float dz = state->velocity.z * dt;

    float vx = state->velocity.x + force->postAccel.x;
    float vy = state->velocity.y + force->postAccel.y;
    float vz = state->velocity.z + force->postAccel.z;

    state->position.x += dx + force->windStep.x;
    state->position.y += dy + force->windStep.y;
    state->position.z += dz + force->windStep.z;

    vx -= vx * force->dragFactor;
    vy -= vy * force->dragFactor;
    vz -= vz * force->dragFactor;

    state->velocity.x = ClampTinyToZero(vx);
    state->velocity.y = ClampTinyToZero(vy);
    state->velocity.z = ClampTinyToZero(vz);

    if ((cfg->flags & 0x1000u) != 0) {
        float dot;
        if ((cfg->flags & 0x200u) != 0) {
            dot = state->position.x * dx + state->position.y * dy + state->position.z * dz;
        } else {
            dot = (state->position.x - cfg->planeOrigin.x) * dx +
                  (state->position.y - cfg->planeOrigin.y) * dy +
                  (state->position.z - cfg->planeOrigin.z) * dz;
        }
        if (dot > 0.0f) {
            return false;
        }
    }
    return true;
}

// 0x141498740 (524B)
bool RenderParticle_BatchKeysEqual(const ParticleBatchKey* a, const ParticleBatchKey* b) {
    constexpr float kEps = 4.76837158e-7f;
    if (a->flagA != b->flagA || a->flagB != b->flagB) {
        return false;
    }
    if (a->textureType != b->textureType || a->blendMode != b->blendMode) {
        return false;
    }

    const std::uint32_t texCount =
        (a->textureType == 2u || (a->textureType == 4u && a->textureHandles[1] != 0)) ? 3u : 1u;
    for (std::uint32_t i = 0; i < texCount; ++i) {
        if (a->textureHandles[i] != b->textureHandles[i]) {
            return false;
        }
    }

    const bool hasUvA = HasAnimatedUv(a);
    const bool hasUvB = HasAnimatedUv(b);
    if (hasUvA != hasUvB) {
        return false;
    }

    if (a->animInfo != nullptr && b->animInfo != nullptr) {
        if (std::fabs(a->animInfo->paramA - b->animInfo->paramA) >= kEps) {
            return false;
        }
        if (std::fabs(a->animInfo->paramB - b->animInfo->paramB) >= kEps) {
            return false;
        }
    }

    if (hasUvA) {
        if (a->uvInfo->flags[0] != b->uvInfo->flags[0] ||
            a->uvInfo->flags[1] != b->uvInfo->flags[1]) {
            return false;
        }
        if (std::fabs(a->uvScaleX - b->uvScaleX) >= kEps) {
            return false;
        }
        if (std::fabs(a->uvScaleY - b->uvScaleY) >= kEps) {
            return false;
        }
    }

    return ((a->emitterFlags ^ b->emitterFlags) & 0x8000u) == 0;
}

// 0x14150C9F0 (531B)
void RenderSkin_BlendFourMatrices(
    Mat4x4Floats* out,
    std::uint32_t packedWeights,
    std::uint32_t packedIndices,
    const Mat4x4Floats* palette) {
    constexpr float kInv255 = 0.00392156886f;

    float w = static_cast<float>(packedWeights & 0xFFu) * kInv255;
    const Mat4x4Floats& m0 = palette[packedIndices & 0xFFu];
    for (int r = 0; r < 3; ++r) {
        out->m[r][0] = m0.m[r][0] * w;
        out->m[r][1] = m0.m[r][1] * w;
        out->m[r][2] = m0.m[r][2] * w;
    }

    for (int i = 1; i < 4; ++i) {
        packedWeights >>= 8;
        packedIndices >>= 8;
        const std::uint32_t wb = packedWeights & 0xFFu;
        if (wb == 0) {
            break;
        }
        w = static_cast<float>(wb) * kInv255;
        const Mat4x4Floats& mi = palette[packedIndices & 0xFFu];
        for (int r = 0; r < 3; ++r) {
            out->m[r][0] += mi.m[r][0] * w;
            out->m[r][1] += mi.m[r][1] * w;
            out->m[r][2] += mi.m[r][2] * w;
        }
    }

    out->m[0][3] = 0.0f;
    out->m[1][3] = 0.0f;
    out->m[2][3] = 0.0f;
    out->m[3][3] = 1.0f;
}

// 0x1414E2740 (466B)
std::int32_t RenderLod_ComputeAlphaLevel(const LodBoundsObject* obj, const Vec3* camPos) {
    constexpr float kNearDist = 5.0f;
    constexpr float kFarDist = 70.0f;
    constexpr float kMinScale = 0.100000001f;
    constexpr float kLenSqEps = 2.38418579e-7f;

    const float dx = obj->maxX - obj->minX;
    const float dy = obj->maxY - obj->minY;
    const float dz = obj->maxZ - obj->minZ;
    const float diagSq = dx * dx + dy * dy + dz * dz;
    const float radius = (diagSq > kLenSqEps) ? (std::sqrt(diagSq) * 0.5f) : 0.0f;

    const float cx = (obj->minX + obj->maxX) * 0.5f;
    const float cy = (obj->minY + obj->maxY) * 0.5f;
    const float cz = (obj->minZ + obj->maxZ) * 0.5f;
    const float vx = camPos->x - cx;
    const float vy = camPos->y - cy;
    const float vz = camPos->z - cz;
    const float distSq = vx * vx + vy * vy + vz * vz;
    const float dist = (distSq > kLenSqEps) ? std::sqrt(distSq) : 0.0f;

    const float edgeDist = (dist > radius) ? (dist - radius) : 0.0f;
    float alpha = obj->baseAlpha;
    if (edgeDist > kNearDist) {
        float t = (edgeDist - kNearDist) / (kFarDist - kNearDist);
        if (t > 1.0f) {
            t = 1.0f;
        }
        alpha *= (1.0f - t) + kMinScale * t;
        if (alpha < 1.0f) {
            alpha = 1.0f;
        }
    }

    const std::int32_t level = static_cast<std::int32_t>(FloorFloat(alpha));
    if (level < 2) {
        return 2;
    }
    if (level > 256) {
        return 256;
    }
    return level;
}

// 0x142540450 (443B)
bool RenderAnim_UpdateSmoothStep(
    SmoothStepState* state,
    const float* newTarget,
    float curDuration,
    float extraDuration,
    float factorA,
    float factorB) {
    constexpr float kEps = 1.1920929e-7f;
    constexpr float kTimeEps = 0.0f;
    const float target = *newTarget;
    const float diff = state->targetVal - target;

    float extra = 0.0f;
    if (std::fabs(diff) >= kEps && curDuration > kTimeEps) {
        const float sign = (diff > 0.0f) ? 1.0f : (diff < 0.0f ? -1.0f : 0.0f);
        const float invDur = 1.0f / curDuration;
        extra = (sign * diff) * invDur;
        const float scaled = sign * curDuration * sign + curDuration;
        if (scaled > curDuration) {
            float ratio = invDur * scaled;
            if (ratio > 2.0f) {
                ratio = 2.0f;
            }
            extra *= ratio;
        }
    }

    const float totalTime = extra + extraDuration;
    const float delta = target - state->targetVal;
    if (std::fabs(delta * delta) < kEps || totalTime <= kTimeEps) {
        state->startVal = target;
        state->currentA = target;
        state->currentB = target;
        state->targetVal = target;
        state->remainingTime = 0.0f;
        return false;
    }

    const float third = delta * 0.333333343f;
    state->startVal = target;
    state->currentA = target;
    state->currentB = state->targetVal;
    state->remainingTime = totalTime;
    state->pad = 0;

    if (std::fabs(factorA - 1.0f) >= kEps) {
        state->currentA = target + ((target + third) - target) * (1.0f - factorA);
    }
    if (std::fabs(factorB - 1.0f) >= kEps) {
        state->currentB = state->targetVal + ((state->targetVal - third) - state->targetVal) * (1.0f - factorB);
    }
    return true;
}

} // namespace wow
