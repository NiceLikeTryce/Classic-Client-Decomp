#include "wow/world.h"

#include <cmath>
#include <cstdint>

namespace wow {
namespace world {
namespace {

using u8 = std::uint8_t;
using u32 = std::uint32_t;

struct Float3 {
    float x;
    float y;
    float z;
};

struct MoverVtable {
    u8 pad00[0x3e8];
    float (*getStepLimit)(void* self); // +0x3e8
};

struct MoverPhysicsVtable {
    u8 pad00[0x40];
    void* (*getCollisionWorld)(void* self); // +0x40
};

struct MoverPhysics {
    const MoverPhysicsVtable* vtable; // +0x00
};

struct WorldMover {
    const MoverVtable* vtable; // +0x00
    MoverPhysics* physics; // +0x08
    u8 pad10[0x1604];
    float currentPitch; // +0x1614
    u8 pad1618[0xd8];
    float heightOffset; // +0x16f0
};

extern "C" {
int world_collision_probe_height(void* colWorld, Float3* probeOut, float* outDist,
                                 void* hitInfo); // 0x141a51610
void world_log_movement(const char* tag, u32 channel, u32 level, u32 token,
                        u8 flagA, u8 flagB); // 0x14026f210
void world_mover_set_pitch(WorldMover* mover, float pitch, u32 token); // 0x1412f0f10
extern const char g_moveLogFmt[]; // 0x142b78de0
extern const float g_halfScale; // 0x1425e76a4
extern const float g_pitchTolerance; // 0x1425e4a54
extern const float g_doneThreshold; // 0x14277bf0c
}

} // namespace

// 0x1412D2E90 (438B)
extern "C" u8 world_mover_step_pitch(WorldMover* mover, float targetDist, float baseDist,
                                     float targetPitch, void* hitInfo, float /*unused*/,
                                     float maxStep, u32 token, u8* outChanged) {
    if (targetDist > baseDist) {
        void* colWorld = (mover->physics != nullptr)
            ? mover->physics->vtable->getCollisionWorld(mover->physics)
            : nullptr;
        Float3 probePos{};
        float hitDist = 0.0f;
        if (world_collision_probe_height(colWorld, &probePos, &hitDist, hitInfo) != 0 &&
            hitDist > baseDist) {
            const float diff = std::fabs((hitDist - baseDist) - (mover->heightOffset * g_halfScale));
            if (diff < g_pitchTolerance) {
                if (mover->vtable->getStepLimit(mover) == 0.0f) {
                    return 0;
                }
                world_log_movement(g_moveLogFmt, 0x400000u, 1u, token, 0, 1);
                world_mover_set_pitch(mover, 0.0f, token);
                return 0;
            }
        }
    }

    world_log_movement(g_moveLogFmt, 0x400000u, 1u, token, 0, 1);
    float current = mover->currentPitch;
    if (std::fabs(targetPitch - current) < g_pitchTolerance) {
        return 0;
    }

    if (targetPitch > current) {
        current += maxStep;
        if (current >= targetPitch) {
            current = targetPitch;
        }
    } else {
        current -= maxStep;
        if (current <= targetPitch) {
            current = targetPitch;
        }
    }

    world_mover_set_pitch(mover, current, token);
    *outChanged = (std::fabs(current - targetPitch) > g_doneThreshold) ? 1 : 0;
    return 1;
}

} // namespace world
} // namespace wow
