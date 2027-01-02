// WoW/Source/World/Actor.cpp
// Rebuilt 1-to-1 from 0x141413CF0 (4,915B)

#include "wow/animation.h"
#include <cmath>
#include <cstdint>
#include <immintrin.h>
#include <malloc.h>

namespace wow {

struct ActorVec3 {
    float x;
    float y;
    float z;
};

struct ActorVec4 {
    float x;
    float y;
    float z;
    float w;
};

struct ActorSplineKey {
    float time;      // +0x00
    ActorVec3 pos;   // +0x04
    ActorVec3 vel;   // +0x10
    float facing;    // +0x1C
    float pitch;     // +0x20
    float roll;      // +0x24
    float height;    // +0x28
};
static_assert(sizeof(ActorSplineKey) == 0x2C, "ActorSplineKey size mismatch");

struct ActorSplineSegCoeff {
    float c3;
    float c2;
    float c1;
    float c0;
};

struct ActorSplineHeader {
    u32 flags;                  // +0x00
    u32 mode;                   // +0x04
    u32 axisModeX;              // +0x08
    u32 axisModeY;              // +0x0C
    u32 axisModeZ;              // +0x10
    u32 channelMask;            // +0x14
    ActorSplineSegCoeff* coeffs;// +0x18
    u32 channelCount;           // +0x20
    u32 segmentCount;           // +0x24
    u8 pad28[0x0C];
    ActorVec3 startPos;         // +0x34
    float startFacing;          // +0x40
    float startPitch;           // +0x44
    float startRoll;            // +0x48
    float endFacing;            // +0x4C
    float endPitch;             // +0x50
    float endRoll;              // +0x54
    ActorVec3 dir;              // +0x58
    float startHeight;          // +0x64
    float totalDist;            // +0x68
    float distThreshold;        // +0x6C
    void* animKit;              // +0x70
};

struct ActorSplineSpec {
    u32 type;              // +0x00
    u32 flags;             // +0x04
    u32 animOverride;      // +0x08
    u32 keyCount;          // +0x0C
    const float* times;    // +0x10
    const ActorVec3* pts;  // +0x18
    const ActorVec3* vels; // +0x20
    u32 modeX;             // +0x28
    u32 modeY;             // +0x2C
    u32 modeZ;             // +0x30
};

struct ActorAnimOwner {
    u8 pad00[0x1B8];
    void* animMgr; // +0x1B8
};

struct ActorMoveState {
    u8 pad00[0x08];
    ActorAnimOwner* owner; // +0x08
    u8 pad10[0x60];
    ActorVec4 matX;        // +0x70
    ActorVec4 matY;        // +0x80
    ActorVec4 matZ;        // +0x90
    ActorVec4 pos;         // +0xA0
    u8 padB0[0x18];
    u32 moveFlags;         // +0xC8
    u8 padCC[0x54];
    float groundZ;         // +0x120
    float prevGroundZ;     // +0x124
    u8 pad128[0x08];
    ActorSplineHeader* spline; // +0x130
};

struct ActorRayBuf {
    u8 bytes[0x10];
};

extern "C" {
void* blz_alloc_tagged_14020a0e0(std::size_t sz, std::size_t align, const char* file, std::uint32_t hash, std::int32_t line); // 0x14020ACE0
float Crt_Asinf_140538EB4(float v); // 0x140538EB4
float Crt_Atan2f_140542A74(float y, float x); // 0x140542A74
void* w93a_missile_pos_14129ef70(void* outPos, void* rayStart, void* outNormal, i32 outHit, u64 outNoHit, i32 waterCheck, void* outFlags); // 0x14129EF70
void* w97x_anim_play_141315f70(void* mgr, std::uint32_t id, std::uint32_t bone, const void* params); // 0x141316B70
void w97x_anim_mode_14131a2c0(void* kit, std::int32_t a, std::uint32_t mode); // 0x14131AEC0
void actor_spline_clear_1414100e0(ActorMoveState* actor); // 0x1414100E0
void actor_spline_finish_14141b9a0(ActorMoveState* actor); // 0x14141B9A0
float Math_WrapAngle_141599710(float angle); // 0x141599710
void w97ak_vec_store_14159a530(float* out, const __m128* in); // 0x14159B130
void* w96e_pool_alloc_142363620(void* pool, std::int32_t a, const char* file, std::int32_t line, std::int32_t flags); // 0x142363620
}

static const char* kActorFile = "Actor.cpp";
static constexpr float kSplineEps = 1.0e-5f;
static constexpr float kMinStepTime = 0.001f;
static constexpr float kVelScale = 0.5f;
static constexpr float kGroundOffset = 1.0f;
static constexpr float kFacingDotThreshold = 0.0f;

static u32 HashTag(const char* s) {
    u32 h = 0x811C9DC5u;
    while (*s) {
        h ^= static_cast<u8>(*s++);
        h *= 0x01000193u;
    }
    return h;
}

static ActorVec3 TransformPoint(const ActorMoveState* a, const ActorVec3& v) {
    ActorVec3 out;
    out.x = v.x * a->matX.x + v.y * a->matY.x + v.z * a->matZ.x + a->pos.x;
    out.y = v.x * a->matX.y + v.y * a->matY.y + v.z * a->matZ.y + a->pos.y;
    out.z = v.x * a->matX.z + v.y * a->matY.z + v.z * a->matZ.z + a->pos.z;
    return out;
}

static float KeyChannelValue(const ActorSplineKey& k, i32 channel) {
    switch (channel) {
        case 1: return k.pos.x;
        case 2: return k.pos.y;
        case 3: return k.pos.z;
        case 4: return k.vel.x;
        case 5: return k.vel.y;
        case 6: return k.vel.z;
        case 7: return k.facing;
        case 8: return k.pitch;
        case 9: return k.roll;
        case 10: return k.height;
        default: return k.time;
    }
}

static void EvalCatmullRom(ActorSplineSegCoeff* dst, const ActorSplineKey& p0,
                           const ActorSplineKey& p1, const ActorSplineKey& p2,
                           const ActorSplineKey& p3, i32 ch) {
    const float v0 = KeyChannelValue(p0, ch);
    const float v1 = KeyChannelValue(p1, ch);
    const float v2 = KeyChannelValue(p2, ch);
    const float v3 = KeyChannelValue(p3, ch);
    dst->c3 = (3.0f * v1 - v0 - 3.0f * v2 + v3) * 0.5f;
    dst->c2 = (2.0f * v0 - 5.0f * v1 + 4.0f * v2 - v3) * 0.5f;
    dst->c1 = (v2 - v0) * 0.5f;
    dst->c0 = v1;
}

// 0x141413CF0 (4915B) - ActorBuildSplinePath_141413CF0
void ActorBuildSplinePath_141413CF0(ActorMoveState* actor, const ActorSplineSpec* spec) {
    actor_spline_clear_1414100e0(actor);

    const u32 allocCount = spec->keyCount + 1;
    ActorSplineKey* keys = static_cast<ActorSplineKey*>(
        _alloca(static_cast<std::size_t>(allocCount) * sizeof(ActorSplineKey)));

    i32 channels[12] = { 1, 2, 3, 0 };
    i32 channelCount = 4;
    bool hasRot = false;
    bool hasFullVec = false;
    bool hasVelX = false;
    bool hasVelY = false;
    bool hasVelZ = false;
    bool activeX = false;
    bool activeY = false;

    if (spec->vels != nullptr) {
        if (spec->modeX == 4) {
            hasFullVec = true;
            activeX = false;
        } else if (spec->modeX == 1 || spec->modeX == 2) {
            hasVelX = true;
            hasRot = true;
        }
        if (spec->modeY == 4) {
            hasFullVec = true;
            activeY = false;
        } else if (spec->modeY == 1 || spec->modeY == 2) {
            hasVelY = true;
            hasRot = true;
        }
        if (spec->modeZ == 4) {
            hasFullVec = true;
        } else if (spec->modeZ == 1 || spec->modeZ == 2) {
            hasVelZ = true;
            hasRot = true;
        }

        if (hasFullVec) {
            channels[4] = 7;
            channels[5] = 8;
            channels[6] = 9;
            channelCount = 7;
            hasRot = false;
        } else if (hasRot) {
            if (hasVelX) channels[channelCount++] = 4;
            if (hasVelY) channels[channelCount++] = 5;
            if (hasVelZ) channels[channelCount++] = 6;
        }
    }

    const float fx = actor->matX.x;
    const float fy = actor->matX.y;
    const float fz = actor->matX.z;
    float baseYaw = 0.0f;
    float basePitch = 0.0f;

    if (hasRot) {
        const float len = std::sqrt(fy * fy + fx * fx + fz * fz);
        if (len > kSplineEps) {
            baseYaw = Math_WrapAngle_141599710(Crt_Atan2f_140542A74(fy, fx));
            float sinPitch = fz / len;
            if (sinPitch >= -1.0f && sinPitch > 1.0f) {
                sinPitch = 1.0f;
            }
            basePitch = Crt_Asinf_140538EB4(sinPitch);
        }
    }

    const bool useGround = (spec->flags & 2u) != 0;
    if (useGround) {
        channels[channelCount++] = 10;
    }

    u32 outCount = 0;
    if ((spec->flags & 4u) == 0) {
        ActorSplineKey& k0 = keys[0];
        k0 = {};
        outCount = 1;
        if ((spec->type == 1 || spec->type == 2) && spec->keyCount != 0) {
            k0.time = spec->times[0] * 0.5f;
        }
        k0.pos = { actor->pos.x, actor->pos.y, actor->pos.z };
        if (hasRot) {
            k0.vel.y = basePitch;
            k0.vel.z = baseYaw;
        }
        if (hasFullVec) {
            k0.facing = fx * kVelScale;
            k0.pitch = fy * kVelScale;
            k0.roll = fz * kVelScale;
            if ((spec->flags & 1u) == 0) {
                k0.facing += k0.pos.x;
                k0.pitch += k0.pos.y;
                k0.roll += k0.pos.z;
            }
        }
        if (useGround) {
            k0.height = actor->groundZ;
        }
    }

    bool groundValid = false;
    float baseZ = 0.0f;
    float lastGroundZ = 0.0f;
    for (u32 i = 0; i < spec->keyCount; ++i) {
        ActorVec3 prevVel = {};
        ActorSplineKey* prevKey = (outCount > 0) ? &keys[outCount - 1] : nullptr;
        if (prevKey) {
            prevVel = prevKey->vel;
        }

        ActorSplineKey* dst = prevKey;
        if (spec->type != 0 || !prevKey || (prevKey->time + kSplineEps <= spec->times[i])) {
            dst = &keys[outCount++];
            *dst = {};
        }

        dst->time = spec->times[i];
        if (spec->type == 1 || spec->type == 2) {
            if (dst->time < kMinStepTime) {
                dst->time = kMinStepTime;
            }
        }

        dst->pos = spec->pts[i];
        if (hasFullVec) {
            dst->facing = spec->vels[i].x;
            dst->pitch = spec->vels[i].y;
            dst->roll = spec->vels[i].z;
        } else if (hasRot) {
            dst->vel = spec->vels[i];
        }

        if ((spec->flags & 1u) != 0) {
            ActorVec3 worldPt = TransformPoint(actor, dst->pos);
            __m128 tmp = _mm_set_ps(0.0f, worldPt.z, worldPt.y, worldPt.x);
            w97ak_vec_store_14159a530(&dst->pos.x, &tmp);

            if (hasFullVec) {
                ActorVec3 worldEnd = TransformPoint(actor, { dst->facing, dst->pitch, dst->roll });
                __m128 endTmp = _mm_set_ps(0.0f, worldEnd.z, worldEnd.y, worldEnd.x);
                w97ak_vec_store_14159a530(&dst->facing, &endTmp);
            } else if (hasRot) {
                dst->vel.y += basePitch;
                dst->vel.z += baseYaw;
            }
        }

        if (useGround) {
            if (i == 0) baseZ = dst->pos.z;
            if ((spec->flags & 8u) != 0) {
                dst->height = 0.0f;
            } else if ((spec->flags & 1u) != 0) {
                dst->height = spec->pts[i].z;
            } else {
                const float g = (i == 0) ? actor->groundZ : actor->prevGroundZ;
                dst->height = (dst->pos.z - baseZ) + g;
            }

            ActorVec3 rayStart = { dst->pos.x, dst->pos.y, dst->pos.z + kGroundOffset };
            ActorVec3 rayEnd = {};
            ActorRayBuf hitBuf = {};
            u8 hitFlag = 0;
            u8 okFlag = 0;
            ActorVec3* hitPos = static_cast<ActorVec3*>(
                w93a_missile_pos_14129ef70(&hitBuf, &rayStart, &rayEnd,
                                           static_cast<i32>(reinterpret_cast<std::uintptr_t>(&okFlag)),
                                           reinterpret_cast<u64>(&hitFlag), 0, &hitBuf));
            dst->pos = *hitPos;
            if (okFlag) {
                lastGroundZ = dst->pos.z;
                groundValid = true;
            } else if (groundValid) {
                ActorVec3 retryStart = { dst->pos.x, dst->pos.y, lastGroundZ + kGroundOffset };
                hitPos = static_cast<ActorVec3*>(
                    w93a_missile_pos_14129ef70(&hitBuf, &retryStart, &rayEnd,
                                               static_cast<i32>(reinterpret_cast<std::uintptr_t>(&okFlag)),
                                               reinterpret_cast<u64>(&hitFlag), 0, &hitBuf));
                dst->pos = *hitPos;
                if (okFlag) lastGroundZ = dst->pos.z;
            } else {
                dst->pos.x -= kGroundOffset;
                dst->pos.y -= kGroundOffset;
                dst->pos.z -= kGroundOffset;
            }
            dst->pos.z += dst->height;
        }

        if (hasRot) {
            if (spec->modeX != 2) dst->vel.x = Math_WrapAngle_141599710(dst->vel.x - prevVel.x) + prevVel.x;
            if (spec->modeY != 2) dst->vel.y = Math_WrapAngle_141599710(dst->vel.y - prevVel.y) + prevVel.y;
            if (spec->modeZ != 2) dst->vel.z = Math_WrapAngle_141599710(dst->vel.z - prevVel.z) + prevVel.z;
        }
    }

    if (outCount == 0) return;

    if (outCount == 1) {
        actor->pos.x = keys[0].pos.x;
        actor->pos.y = keys[0].pos.y;
        actor->pos.z = keys[0].pos.z;
        if ((actor->moveFlags & 4u) != 0) {
            actor->moveFlags |= 8u;
        }
        return;
    }

    ActorSplineHeader* hdr = static_cast<ActorSplineHeader*>(
        w96e_pool_alloc_142363620(nullptr, 0, kActorFile, -2, 1));
    *hdr = {};
    actor->spline = hdr;
    hdr->flags = spec->flags;
    hdr->mode = spec->type;
    hdr->axisModeX = spec->modeX;
    hdr->axisModeY = spec->modeY;
    hdr->axisModeZ = spec->modeZ;
    hdr->channelCount = static_cast<u32>(channelCount);
    hdr->segmentCount = outCount - 1;

    const std::size_t coeffCount = static_cast<std::size_t>(channelCount) * hdr->segmentCount;
    ActorSplineSegCoeff* coeffs = static_cast<ActorSplineSegCoeff*>(
        blz_alloc_tagged_14020a0e0(coeffCount * sizeof(ActorSplineSegCoeff), 3, kActorFile, HashTag(kActorFile), 0x82D));
    for (std::size_t i = 0; i < coeffCount; ++i) {
        coeffs[i] = {};
    }
    hdr->coeffs = coeffs;

    for (u32 seg = 0; seg < hdr->segmentCount; ++seg) {
        const u32 i0 = (seg > 0) ? (seg - 1) : 0;
        const u32 i1 = seg;
        const u32 i2 = (seg < hdr->segmentCount) ? (seg + 1) : hdr->segmentCount;
        const u32 i3 = (seg + 1 < hdr->segmentCount) ? (seg + 2) : hdr->segmentCount;
        for (i32 c = 0; c < channelCount; ++c) {
            hdr->channelMask |= (1u << channels[c]);
            EvalCatmullRom(&coeffs[seg * static_cast<u32>(channelCount) + static_cast<u32>(c)],
                           keys[i0], keys[i1], keys[i2], keys[i3], channels[c]);
        }
    }

    actor_spline_finish_14141b9a0(actor);

    hdr->startPos = { coeffs[1].c0, coeffs[2].c0, coeffs[3].c0 };
    i32 idx = 3;
    if (hasRot && activeX) {
        hdr->startFacing = coeffs[4].c0;
        idx = 4;
    } else {
        hdr->startFacing = 0.0f;
    }
    if (hasRot && activeY) {
        hdr->startPitch = coeffs[++idx].c0;
    } else {
        hdr->startPitch = 0.0f;
    }
    if (hasRot && hasVelZ) {
        hdr->startRoll = coeffs[++idx].c0;
    } else {
        hdr->startRoll = 0.0f;
    }
    if (hasFullVec) {
        hdr->endFacing = coeffs[++idx].c0;
        hdr->endPitch = coeffs[++idx].c0;
        hdr->endRoll = coeffs[++idx].c0;
    } else {
        hdr->endFacing = 0.0f;
        hdr->endPitch = 0.0f;
        hdr->endRoll = 0.0f;
    }
    hdr->startHeight = useGround ? coeffs[idx + 1].c0 : 0.0f;

    const float c3 = coeffs[0].c1;
    const float c2 = coeffs[1].c1;
    const float c1 = coeffs[2].c1;
    const float c0 = coeffs[3].c1;
    if (hdr->mode == 0) {
        if (coeffs[0].c2 > kSplineEps) {
            const float inv = 1.0f / coeffs[0].c2;
            hdr->dir.x *= inv;
            hdr->dir.y *= inv;
            hdr->dir.z *= inv;
        }
        hdr->totalDist = std::sqrt(hdr->dir.x * hdr->dir.x + hdr->dir.y * hdr->dir.y + hdr->dir.z * hdr->dir.z);
    } else if (hdr->mode == 1) {
        const float mag = std::sqrt(c1 * c1 + c2 * c2 + c0 * c0);
        if (mag > kSplineEps) {
            hdr->totalDist = c3;
            const float s = c3 / mag;
            hdr->dir = { c2 * s, c1 * s, c0 * s };
        }
    } else if (hdr->mode == 2) {
        const float mag2d = std::sqrt(c1 * c1 + c2 * c2);
        if (mag2d > kSplineEps) {
            hdr->totalDist = c3;
            const float s = c3 / mag2d;
            hdr->dir = { c2 * s, c1 * s, c0 * s };
        }
    }

    if (spec->animOverride != 0) {
        hdr->animKit = w97x_anim_play_141315f70(actor->owner->animMgr, spec->animOverride, static_cast<u32>(-1), nullptr);
    } else if ((spec->flags & 0x10u) == 0) {
        const float dot = fy * hdr->dir.y + fx * hdr->dir.x + fz * hdr->dir.z;
        const u32 animMode = (dot < kFacingDotThreshold) ? 13u : ((hdr->totalDist < hdr->distThreshold) ? 4u : 5u);
        hdr->animKit = w97x_anim_play_141315f70(actor->owner->animMgr, 0x29u, animMode, nullptr);
        w97x_anim_mode_14131a2c0(hdr->animKit, 0, 3u);
    }
}

} // namespace wow
