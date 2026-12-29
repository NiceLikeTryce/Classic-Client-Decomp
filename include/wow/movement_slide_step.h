#pragma once

#include <cstddef>
#include <cstdint>

namespace wow {

struct MovementSlideVec3 {
    float x;
    float y;
    float z;
};
static_assert(sizeof(MovementSlideVec3) == 12, "MovementSlideVec3 size mismatch");

struct MovementSlideGuid {
    uint64_t lo;
    uint64_t hi;
};
static_assert(sizeof(MovementSlideGuid) == 16, "MovementSlideGuid size mismatch");

struct MovementSlideState {
    uint8_t pad00[32];
    MovementSlideVec3 position;   // 0x20 (32)
    uint8_t pad2C[44];
    uint32_t moveFlags;           // 0x58 (88)
    uint32_t moveFlags2;          // 0x5C (92)
    uint8_t pad60[24];
    int32_t jumpStartTimeMs;      // 0x78 (120)
    MovementSlideVec3 velocityDir;// 0x7C (124)
    float moveDirX;               // 0x88 (136)
    float moveDirY;               // 0x8C (140)
    uint8_t pad90[8];
    uint32_t fallTimeMs;          // 0x98 (152)
    float fallStartZ;             // 0x9C (156)
    uint32_t padA0;               // 0xA0 (160)
    float horizSpeed;             // 0xA4 (164)
    uint8_t padA8[40];
    float verticalVelocity;       // 0xD0 (208)
};
static_assert(offsetof(MovementSlideState, position) == 32, "MovementSlideState::position");
static_assert(offsetof(MovementSlideState, moveFlags) == 88, "MovementSlideState::moveFlags");
static_assert(offsetof(MovementSlideState, moveFlags2) == 92, "MovementSlideState::moveFlags2");
static_assert(offsetof(MovementSlideState, jumpStartTimeMs) == 120, "MovementSlideState::jumpStartTimeMs");
static_assert(offsetof(MovementSlideState, velocityDir) == 124, "MovementSlideState::velocityDir");
static_assert(offsetof(MovementSlideState, moveDirX) == 136, "MovementSlideState::moveDirX");
static_assert(offsetof(MovementSlideState, fallTimeMs) == 152, "MovementSlideState::fallTimeMs");
static_assert(offsetof(MovementSlideState, fallStartZ) == 156, "MovementSlideState::fallStartZ");
static_assert(offsetof(MovementSlideState, horizSpeed) == 164, "MovementSlideState::horizSpeed");
static_assert(offsetof(MovementSlideState, verticalVelocity) == 208, "MovementSlideState::verticalVelocity");

uint32_t MovementSlideAndCollideStep(
    MovementSlideState* state,
    int32_t timestampMs,
    int32_t deltaTimeMs,
    MovementSlideVec3* inOutDelta,
    bool commitLanding,
    bool ignoreDynamic);

} // namespace wow
